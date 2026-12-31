#pragma once
#include <cstddef>
#include <stdint.h>

#pragma pack(push, 4)
// camera.h and canvas.h. Used by the world renderer and effect draw callbacks.
struct dl_canvas_t
{
	int width;
	int height;
	float floatWidth;
	float floatHeight;
	float halfWidth;
	float halfHeight;
	int pitch;
	int x;
	int y;
	int clipTop;
	int clipLeft;
	int clipBottom;
	int clipRight;
	uint8_t* pSurface;
};
static_assert(sizeof(dl_canvas_t) == 0x38);

enum EFrustumPlane : int
{
	FRUSTUM_NEAR = 0,
	FRUSTUM_FAR = 1,
	FRUSTUM_LEFT = 2,
	FRUSTUM_RIGHT = 3,
	FRUSTUM_TOP = 4,
	FRUSTUM_BOTTOM = 5,
	FRUSTUM_NUMOF = 6
};

struct dl_frustum_plane_t
{
	vector3 local;
	float localDist;
	vector3 normal;
	float dist;
	float slope;
};
static_assert(sizeof(dl_frustum_plane_t) == 0x24);

struct dl_camera_t
{
	vector3 pos;
	m3x3_t basis;
	m3x3_t transpose;
	vector3 angle;
	dl_canvas_t* pCanvas;
	dl_canvas_t* pDepth;
	dl_frustum_plane_t planes[FRUSTUM_NUMOF];
	float fov;
	float scale;
	float yScale;
	float xScale;
	vector2 center;
	float centerX;
	float centerY;
	float invScale;
	int width;
	int height;
	int x;
	int y;
	float waterHeight;
};
static_assert(sizeof(dl_camera_t) == 0x178);
static_assert(offsetof(dl_camera_t, planes) == 0x68);
static_assert(offsetof(dl_camera_t, fov) == 0x140);
static_assert(offsetof(dl_camera_t, waterHeight) == 0x174);

// Separate wi_Gx camera. These are Win32 memory views, including the
// vtable pointers of embedded TRefPtr objects. They do not own references.
struct gx_rotation_t
{
	int axis;
	float limit;
	float speed;
	float angle;
	uint32_t delay;
	bool done;
};
static_assert(sizeof(gx_rotation_t) == 0x18);

struct gx_rotations_t
{
	uint32_t count;
	uint32_t freeCount;
	uint32_t grow;
	gx_rotation_t* pData;
	bool bitwise;
};
static_assert(sizeof(gx_rotations_t) == 0x14);

struct CViewVec;
struct CCameraMovement;

struct CViewVec_VTable
{
	void (__thiscall* Update)(CViewVec* that, uint32_t time);
};

struct CViewVec
{
	CViewVec_VTable* vtbl;
	vector3 right;
	float unk010;
	vector3 up;
	float unk020;
	vector3 forward;
	float unk030;
	vector3 position;
	float unk040;
	vector3* pRight;
	vector3* pForward;
	vector3* pUp;
	vector3* pPosition;
	vector3 origin;
	vector3 speed;
	vector3 limit;
	vector3 angle;
	float zoom;
	float rangeMin;
	float rangeMax;
	uint32_t last;
	uint32_t delay;
	gx_rotations_t rotations;
	int current;
	bool loop;
	bool orbit;
	float distance;
};
static_assert(sizeof(CViewVec) == 0xB8);
static_assert(offsetof(CViewVec, position) == 0x34);
static_assert(offsetof(CViewVec, pRight) == 0x44);
static_assert(offsetof(CViewVec, rotations) == 0x98);
static_assert(offsetof(CViewVec, distance) == 0xB4);

struct gx_camera_time_t
{
	uint32_t unk000;
	float time;
};

struct CCameraMovement_VTable
{
	void* pDestructor;
	void (__thiscall* Update)(CCameraMovement* that, gx_camera_time_t& time, uint32_t flags);
};

struct CCameraMovement
{
	CCameraMovement_VTable* vtbl;
	int mode;
	void* pModelRefVTable;
	void* pGeMeshModel;
	float last;
	vector3 velocity;
	vector3 rotation;
	float height;
	float speed;
	vector3 direction;
	float yaw;
	float pitch;
	float moveTime;
	float turnScale;
	float heightChange;
	void* pTargetRefVTable;
	void* pTarget;
	void* pParentRefVTable;
	void* pParent;
	bool orbit;
	bool collision;
	vector3 origin;
	CViewVec view;	// embedded at +0x74
	float (*GetHeight)(const vector3& position, float radius);
	int (*Move)(const vector3& start, vector3& end, float radius, float height, float elapsed);
};
static_assert(sizeof(CCameraMovement) == 0x134);
static_assert(offsetof(CCameraMovement, pGeMeshModel) == 0x0C);
static_assert(offsetof(CCameraMovement, height) == 0x2C);
static_assert(offsetof(CCameraMovement, pTarget) == 0x58);
static_assert(offsetof(CCameraMovement, origin) == 0x68);
static_assert(offsetof(CCameraMovement, view) == 0x74);
static_assert(offsetof(CCameraMovement, GetHeight) == 0x12C);
#pragma pack(pop)
