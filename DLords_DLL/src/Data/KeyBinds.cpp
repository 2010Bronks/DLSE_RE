#include "precompiled.hpp"

#ifndef DIRECTINPUT_VERSION
#define DIRECTINPUT_VERSION 0x0800
#endif
#include <dinput.h>

static keybind_t** s_pKBD_List = nullptr;
static uint8_t* s_pKeysPressed = nullptr;
static command_t* s_pCmds = nullptr;

namespace Binds
{
	// Match the first bindtrans entry in d6iosys.c for each DirectInput code.
	// GetKeyName handles Windows virtual keys, a different numbering scheme.
	std::string GetBindingName(uint8_t key)
	{
		switch (key)
		{
		case 0xF0: return "MOUSE1";
		case 0xF1: return "MOUSE2";
		case 0xF2: return "MOUSE3";
		case DIK_BACK: return "K_BACKSPACE";
		case DIK_TAB: return "K_TAB";
		case DIK_LSHIFT: return "K_LSHIFT";
		case DIK_RSHIFT: return "K_RSHIFT";
		case DIK_RETURN: return "K_RETURN";
		case DIK_SPACE: return "K_SPACE";
		case DIK_PRIOR: return "K_PGUP";
		case DIK_NEXT: return "K_PGDN";
		case DIK_END: return "K_END";
		case DIK_HOME: return "K_HOME";
		case DIK_LEFT: return "K_LEFT";
		case DIK_UP: return "K_UP";
		case DIK_RIGHT: return "K_RIGHT";
		case DIK_DOWN: return "K_DOWN";
		case DIK_INSERT: return "K_INS";
		case DIK_DELETE: return "K_DEL";
		case DIK_NUMPAD0: return "K_NUMPAD0";
		case DIK_NUMPAD1: return "K_NUMPAD1";
		case DIK_NUMPAD2: return "K_NUMPAD2";
		case DIK_NUMPAD3: return "K_NUMPAD3";
		case DIK_NUMPAD4: return "K_NUMPAD4";
		case DIK_NUMPAD5: return "K_NUMPAD5";
		case DIK_NUMPAD6: return "K_NUMPAD6";
		case DIK_NUMPAD7: return "K_NUMPAD7";
		case DIK_NUMPAD8: return "K_NUMPAD8";
		case DIK_NUMPAD9: return "K_NUMPAD9";
		case DIK_SUBTRACT: return "K_SUBTRACT";
		case DIK_ADD: return "K_ADD";
		case DIK_MULTIPLY: return "K_MULTIPLY";
		case DIK_DECIMAL: return "K_DECIMAL";
		case DIK_DIVIDE: return "K_DIVIDE";
		case DIK_F1: return "K_F1";
		case DIK_F2: return "K_F2";
		case DIK_F3: return "K_F3";
		case DIK_F4: return "K_F4";
		case DIK_F5: return "K_F5";
		case DIK_F6: return "K_F6";
		case DIK_F7: return "K_F7";
		case DIK_F8: return "K_F8";
		case DIK_F9: return "K_F9";
		case DIK_F10: return "K_F10";
		case DIK_F11: return "K_F11";
		case DIK_F12: return "K_F12";
		case DIK_RCONTROL: return "K_RCONTROL";
		case DIK_LCONTROL: return "K_LCONTROL";
		case DIK_A: return "a";
		case DIK_B: return "b";
		case DIK_C: return "c";
		case DIK_D: return "d";
		case DIK_E: return "e";
		case DIK_F: return "f";
		case DIK_G: return "g";
		case DIK_H: return "h";
		case DIK_I: return "i";
		case DIK_J: return "j";
		case DIK_K: return "k";
		case DIK_L: return "l";
		case DIK_M: return "m";
		case DIK_N: return "n";
		case DIK_O: return "o";
		case DIK_P: return "p";
		case DIK_Q: return "q";
		case DIK_R: return "r";
		case DIK_S: return "s";
		case DIK_T: return "t";
		case DIK_U: return "u";
		case DIK_V: return "v";
		case DIK_W: return "w";
		case DIK_X: return "x";
		case DIK_Y: return "y";
		case DIK_Z: return "z";
		case DIK_1: return "1";
		case DIK_2: return "2";
		case DIK_3: return "3";
		case DIK_4: return "4";
		case DIK_5: return "5";
		case DIK_6: return "6";
		case DIK_7: return "7";
		case DIK_8: return "8";
		case DIK_9: return "9";
		case DIK_0: return "0";
		case DIK_MINUS: return "-";
		case DIK_EQUALS: return "=";
		case DIK_NUMPADENTER: return "K_ENTER";
		case DIK_SLASH: return "?";
		case DIK_BACKSLASH: return "K_BACKSLASH";
		case DIK_CAPITAL: return "K_CAPSLOCK";
		case DIK_GRAVE: return "K_TILDE";
		case DIK_ESCAPE: return "K_ESCAPE";
		case DIK_COMMA: return "K_COMMA";
		case DIK_PERIOD: return "K_PERIOD";
		case DIK_LBRACKET: return "K_LBRACKET";
		case DIK_RBRACKET: return "K_RBRACKET";
		case DIK_APOSTROPHE: return "K_APOSTROPHE";
		case DIK_SEMICOLON: return "K_SEMICOLON";
		case DIK_LMENU: return "K_LALT";
		case DIK_RMENU: return "K_RALT";
		default: return std::to_string(key);
		}
	}

	keybind_t* GetList()
	{
		if (!s_pKBD_List)
			return nullptr;

		return *s_pKBD_List;
	}

	void LogAll()
	{
		if (!s_pKBD_List)
		{
			LOG_IMPORTANT("[Binds::LogAll] List is not ready yet.");
			return;
		}

		LOG("=======BINDS START=======");
		auto cur = GetList();
		for (size_t i = 0; cur && i < 128; i++, cur = cur->pNext)
		{
			LOG("Key: {:10}\t Cmd: {:16}\t IsPlus: {:4}", GetBindingName(cur->key), std::string_view(cur->command, strnlen(cur->command, sizeof(cur->command))), cur->mode != 0);
		}
		LOG("=======BINDS END=======");
	}

	const uint8_t* GetKeyStates()
	{
		return s_pKeysPressed;
	}

	bool IsKeyPressed(size_t keyNum)
	{
		return s_pKeysPressed && keyNum < KeyCount && (s_pKeysPressed[keyNum] & Pressed) != 0;
	}

	bool IsKeyDown(size_t keyNum)
	{
		return s_pKeysPressed && keyNum < KeyCount && (s_pKeysPressed[keyNum] & Down) != 0;
	}
}

namespace Commands
{
	command_t* GetList()
	{
		if (!s_pCmds)
			return nullptr;

		return s_pCmds;
	}

	void LogAll()
	{
		if (!s_pCmds)
		{
			LOG_WARNING("[Commands::LogAll] CMD list is not ready.");
			return;
		}

		for (size_t i = 0; i < CommandCount && s_pCmds[i].name[0]; i++)
		{
			const auto& name = s_pCmds[i].name;
			LOG("[Commands::LogAll] cmd -> {}", std::string_view(name, strnlen(name, sizeof(name))));
		}
	}
}

static void Init(HookChain_Init::ICallback* chain, CHookChainArgs_Init& args)
{
	CREATE_GES("8B 1D ? ? ? ? 85 DB 0F 84 ? ? ? ? 55", s_pKBD_List, 2);
	CREATE_GES("68 ? ? ? ? E8 ? ? ? ? A1 ? ? ? ? 83 C4 ? 85 C0 74 ? EB", s_pKeysPressed, 1);
	CREATE_GES("74 49 B8 ?? ?? ?? ?? 8B D0", s_pCmds, 3);

	chain->callNext(args);
}

REGISTER_CALLBACK(Init, Init);
