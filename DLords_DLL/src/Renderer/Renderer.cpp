#include "precompiled.hpp"
#include "imgui.h"
#include "imgui_impl_dx9.h"
#include "imgui_impl_win32.h"
#include <d3d9.h>

CGameRendererStates gRenderStates;

HWND* g_pGameHWND = nullptr;

renderer_data_t* g_pGameRenderer = nullptr;
renderer_states_t* g_pGameRendererStates = nullptr;

D3DMATRIX* g_pProjectionMatrix = nullptr;
D3DMATRIX* g_pViewMatrix = nullptr;

static bool IsImguiInited = false;
static bool IsImguiOpened = false;

static HWND GetGameWindow()
{
	return g_pGameHWND ? *g_pGameHWND : NULL;
}

CSimpleUI gSimpleUI("DLords");

using Before_BeginScene_t = void(*)();
static Before_BeginScene_t pfnBefore_BeginScene = nullptr;;
static void Before_BeginScene()
{
	if (!pfnBefore_BeginScene)
		return;

	pfnBefore_BeginScene();
}

using Card_RenderScene_t = void(*)();
static Card_RenderScene_t pfnCard_RenderScene = nullptr;;
static void Card_RenderScene()
{
	if (!pfnCard_RenderScene)
		return;

	if (!g_pGameRenderer || !g_pGameRenderer->IsReady() || !g_pGameHWND)
		return pfnCard_RenderScene();

	if (!gSimpleUI.IsInited())
	{
		gSimpleUI.Init(g_pGameRenderer->GetDevice(), GetGameWindow());
		CCallbackMgr::OnMenuInit().Run();
		return pfnCard_RenderScene();
	}

	gSimpleUI.Render();
	pfnCard_RenderScene();
}

WNDPROC gPrevWndProc{};
static LRESULT WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	if (gSimpleUI.WindowProc(hwnd, uMsg, wParam, lParam))
		return TRUE;

	//CHookChainArgs_WindowProc args{};
	//args.emplace_back(hwnd);
	//args.emplace_back(uMsg);
	//args.emplace_back(wParam);
	//args.emplace_back(lParam);
	//
	//return CCallbackMgr::WindowProc().callChain(WindowProc_internal, args);

	return CallWindowProc(gPrevWndProc, hwnd, uMsg, wParam, lParam);
}

bool WorldToScreen(const vector3& pos, int& out_x, int& out_y, bool clamp)
{
	world_to_screen_t result;

	const bool onScreen = WorldToScreen(pos, result, clamp);

	out_x = static_cast<int>(result.x);
	out_y = static_cast<int>(result.y);

	return onScreen;
}

bool WorldToScreen(const vector3& pos, world_to_screen_t& out, bool clamp)
{
	out.x = 0.0f;
	out.y = 0.0f;
	out.depth = 0.0f;
	out.onScreen = false;
	out.behind = false;

	if (!g_pViewMatrix || !g_pProjectionMatrix || !g_pGameRenderer)
		return false;

	const D3DMATRIX& view = *g_pViewMatrix;
	const D3DMATRIX& proj = *g_pProjectionMatrix;

	const float vx = pos.x * view.m[0][0] + pos.y * view.m[1][0] + pos.z * view.m[2][0] + view.m[3][0];
	const float vy = pos.x * view.m[0][1] + pos.y * view.m[1][1] + pos.z * view.m[2][1] + view.m[3][1];
	const float vz = pos.x * view.m[0][2] + pos.y * view.m[1][2] + pos.z * view.m[2][2] + view.m[3][2];
	const float vw = pos.x * view.m[0][3] + pos.y * view.m[1][3] + pos.z * view.m[2][3] + view.m[3][3];

	const float cx = vx * proj.m[0][0] + vy * proj.m[1][0] + vz * proj.m[2][0] + vw * proj.m[3][0];
	const float cy = vx * proj.m[0][1] + vy * proj.m[1][1] + vz * proj.m[2][1] + vw * proj.m[3][1];
	const float cw = vx * proj.m[0][3] + vy * proj.m[1][3] + vz * proj.m[2][3] + vw * proj.m[3][3];

	if (cw <= 0.00001f)
	{
		out.behind = true;
		return false;
	}

	const int iWidth = g_pGameRenderer->sCurDisplayMode.iWidth;
	const int iHeight = g_pGameRenderer->sCurDisplayMode.iHeight;

	if (iWidth <= 0 || iHeight <= 0)
		return false;

	const float invW = 1.0f / cw;

	float x = (float)iWidth * (cx * invW * 0.5f + 0.5f);
	float y = (float)iHeight * (0.5f - cy * invW * 0.5f);

	bool onScreen = true;

	const float maxX = (float)(iWidth - 1);
	const float maxY = (float)(iHeight - 1);

	if (x < 0.0f)
	{
		onScreen = false;

		if (clamp)
			x = 0.0f;
	}
	else if (x > maxX)
	{
		onScreen = false;

		if (clamp)
			x = maxX;
	}

	if (y < 0.0f)
	{
		onScreen = false;

		if (clamp)
			y = 0.0f;
	}
	else if (y > maxY)
	{
		onScreen = false;

		if (clamp)
			y = maxY;
	}

	out.x = x;
	out.y = y;
	out.depth = cw;
	out.onScreen = onScreen;
	out.behind = false;

	return onScreen;
}

static void Init(HookChain_Init::ICallback* chain, CHookChainArgs_Init& args)
{
	CREATE_GES("B9 ? ? ? ? E8 ? ? ? ? 85 C0 75 ? B9", g_pGameRenderer, 1);
	CREATE_GES("8B 0D ?? ?? ?? ?? 51 68 ?? ?? ?? ?? 68", g_pGameHWND, 2);
	CREATE_GES("89 1D ?? ?? ?? ?? 89 1D ?? ?? ?? ?? C7 05 ?? ?? ?? ?? ?? ?? ?? ?? C7 05 ?? ?? ?? ?? ?? ?? ?? ?? 89 3D", g_pGameRendererStates, 2);
	CREATE_GES("68 ?? ?? ?? ?? 68 ?? ?? ?? ?? 68 ?? ?? ?? ?? E8 ?? ?? ?? ?? 8B 44 24 7C", g_pProjectionMatrix, 1);
	CREATE_GES("68 ?? ?? ?? ?? 68 ?? ?? ?? ?? 68 ?? ?? ?? ?? E8 ?? ?? ?? ?? 8B 44 24 7C", g_pViewMatrix, 6);

	if (g_pGameHWND)
	{
		gPrevWndProc = (WNDPROC)SetWindowLongPtrW(*g_pGameHWND, GWLP_WNDPROC, (LONG_PTR)WindowProc);
		if (!gPrevWndProc)
		{
			LOG_ERROR("[gpGameHWND] Could not hook WindowProc!");
		}
	}

	CREATE_GEH("E8 ? ? ? ? 39 35 ? ? ? ? 74 ? 89 35", pfnCard_RenderScene, Card_RenderScene);
	CREATE_GEH("E8 ?? ?? ?? ?? 83 3D ?? ?? ?? ?? ?? 75 0E 8B 46 04", pfnBefore_BeginScene, Before_BeginScene);

	gRenderStates.Init(g_pGameRendererStates);

	chain->callNext(args);
}

static void Done(HookChain_Done::ICallback* chain, CHookChainArgs_Done& args)
{
	if (g_pGameHWND)
	{
		SetWindowLongPtrW(*g_pGameHWND, GWLP_WNDPROC, (LONG_PTR)gPrevWndProc);
	}
	else
	{
		assert(!"obosr");
	}

	chain->callNext(args);
}

REGISTER_CALLBACK(Init, Init, HC_PRIORITY_LOW + 1);
REGISTER_CALLBACK(Done, Done);

CGameRendererStates::CGameRendererStates() :
	m_pData(nullptr), m_bInited(false),
	m_internalData{}
{
	
}

void CGameRendererStates::Init(renderer_states_t* pStates)
{
	if (!pStates)
		return;

	if (m_bInited)
	{
		assert(!"[CGameRendererState::Init] Trying to init while already inited.");
		return;
	}

	m_pData = pStates;
	m_bInited = true;

	memcpy_s(&m_internalData, sizeof(renderer_states_t), m_pData, sizeof(renderer_states_t));
}

renderer_states_t& CGameRendererStates::GetData()
{
	return m_internalData;
}

bool CGameRendererStates::SetData()
{
	if (!m_bInited)
		return false;

	if (*m_pData == m_internalData)
		return false;

	memcpy_s(m_pData, sizeof(renderer_states_t), &m_internalData, sizeof(renderer_states_t));
	return true;
}