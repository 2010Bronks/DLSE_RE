#pragma once

namespace Binds
{
	extern keybind_t* GetList();
	extern void LogAll();

	inline constexpr size_t KeyCount = 256;
	inline constexpr uint8_t Pressed = 0x01;
	inline constexpr uint8_t Down = 0x80;

	extern std::string GetBindingName(uint8_t key);
	extern const uint8_t* GetKeyStates();
	extern bool IsKeyDown(size_t keyNum);
	extern bool IsKeyPressed(size_t keyNum);
}

namespace Commands
{
	inline constexpr size_t CommandCount = 46;
	extern command_t* GetList();
	extern void LogAll();
}