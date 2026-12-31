#include "precompiled.hpp"
using namespace DLords::DEEP6;

namespace Props
{
	bool bLog = true;

	d6prop_t* GetById(int propId);
	dl_object_t* GetObjectById(int propId);
	int GetPropObjId(int objId);
}

static d6prop_t** s_pProps = nullptr; // 640
static int* s_pPropObjIds = nullptr;

using CreatePropObject_t = int(__fastcall*)(int propId, vector3* pos, vector3* rot, int hasBspNum);
static CreatePropObject_t pfnCreatePropObject = nullptr;
static int __fastcall CreatePropObject(int propId, vector3* pos, vector3* rot, int hasBspNum)
{
	if (!pfnCreatePropObject)
		return 0;

	int lastObj = pfnCreatePropObject(propId, pos, rot, hasBspNum);

	if (Props::bLog)
	{
		if (auto pProp = Props::GetById(propId))
		{
			LOG("[CreatePropObject] Prop[{}][{}] with objId[{}] created.", propId, pProp->name, lastObj);
			// [CreatePropObject] Prop[253][Campfire] with objId[2036] created.
		}
		else
		{
			LOG("[CreatePropObject] Prop[{}] with objId[{}] created.", propId, lastObj);
		}
	}

	return lastObj;
}

d6prop_t* Props::GetById(int propId)
{
	if (!s_pProps)
		return nullptr;

	if (propId < 0 || propId >= 640)
		return nullptr;

	return s_pProps[propId];
}

dl_object_t* Props::GetObjectById(int propId)
{
	auto pProp = GetById(propId);
	if (!pProp)
		return nullptr;

	if (!s_pPropObjIds)
		return nullptr;

	auto pList = Objects::GetObjList();
	if (!pList)
		return nullptr;

	auto cnt = Objects::GetObjCount();
	if (cnt == -1)
		return nullptr;

	for (int i = 0; i < cnt; i++)
	{
		auto pObj = Objects::GetObjById(i);
		auto objPropId = s_pPropObjIds[i];
		if (!pObj || !objPropId)
			continue;

		if (propId == objPropId)
			return pObj;
	}

	return nullptr;
}

int Props::GetPropObjId(int objId)
{
	if (!s_pPropObjIds)
		return -1;

	auto objCount = Objects::GetObjCount();
	if (objId < 0 || objCount == -1 || objId > objCount)
		return -1;

	return s_pPropObjIds[objId];
}

static void Init(HookChain_Init::ICallback* chain, CHookChainArgs_Init& args)
{
	CREATE_GES("BE ?? ?? ?? ?? 8B 06 85 C0 74 09", s_pProps, 1);
	CREATE_GES("BF ?? ?? ?? ?? F3 AB B9 00 10 00 00 BF ?? ?? ?? ?? F3 AB B9 64 00 00 00", s_pPropObjIds, 1);
	CREATE_GEH("E8 ?? ?? ?? ?? 8B F8 83 FF FF 0F 84 AE 00 00 00", pfnCreatePropObject, CreatePropObject);

	chain->callNext(args);
}

REGISTER_CALLBACK(Init, Init);