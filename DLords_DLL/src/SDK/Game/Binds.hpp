#pragma once

struct keybind_t
{
	keybind_t* pNext;
	unsigned char key;
	union { uint8_t state; bool unk1; };
	union { uint8_t mode; bool isPlusCommand; };
	char command[128];
};
static_assert(offsetof(keybind_t, command) == 7);
static_assert(sizeof(keybind_t) == 136, "Invalid keybind_t size");

using CommandCb_t = void(*)();
struct command_t
{
	char name[32];
	union { CommandCb_t down; CommandCb_t callback1; };
	union { CommandCb_t up; CommandCb_t callback2; };
};
static_assert(sizeof(command_t) == 40, "Invalid command_t size");

extern const std::unordered_map<unsigned char, std::string>& GetKeys();
extern bool IsKeyRegistered(unsigned char key);
extern std::string GetKeyName(unsigned char key);
