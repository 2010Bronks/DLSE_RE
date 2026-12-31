#pragma once

namespace Props
{
	extern bool bLog;

	extern DLords::DEEP6::d6prop_t* GetById(int propId);
	extern dl_object_t* GetObjectById(int propId);
	extern int GetPropObjId(int objId);
}