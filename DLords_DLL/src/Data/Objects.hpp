#pragma once

namespace Objects
{
	// gTerrObj contains pointers, including empty slots.
	inline constexpr dl_object_t* Lookup(dl_object_t* const* objects, size_t count, size_t index)
	{
		if (!objects || count > DLords::DEEP6::MAX_WORLDOBJECTS || index >= count)
			return nullptr;

		return objects[index];
	}

	extern size_t GetObjCount();
	extern dl_object_t* const* GetObjList();
	extern dl_object_t* GetObjById(size_t objId);

	extern bool bLog;
}
