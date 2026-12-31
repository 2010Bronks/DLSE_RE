#include "precompiled.hpp"

static int* s_pObjCount = nullptr;
// scenload.h declares GraphObj *gTerrObj[MAX_WORLDOBJECTS].
static dl_object_t** s_pObjList = nullptr;

namespace Objects
{
	bool bLog = true;

	size_t GetObjCount()
	{
		if (!s_pObjCount || *s_pObjCount <= 0 || *s_pObjCount > DLords::DEEP6::MAX_WORLDOBJECTS)
			return 0;

		return *s_pObjCount;
	}

	dl_object_t* const* GetObjList()
	{
		return s_pObjList;
	}

	dl_object_t* GetObjById(size_t objId)
	{
		return Lookup(GetObjList(), GetObjCount(), objId);
	}

	static void Find()
	{
		CREATE_GES("3B 3D ? ? ? ? 0F 8D ? ? ? ? BB", s_pObjCount, 2);
		CREATE_GES("8B 04 B5 ? ? ? ? 85 C0 0F 84 ? ? ? ? F7 80", s_pObjList, 3);
	}
}

static void Init(HookChain_Init::ICallback* chain, CHookChainArgs_Init& args)
{
	Objects::Find();

	chain->callNext(args);
}

REGISTER_CALLBACK(Init, Init);
