#pragma once
// WoW Classic GameUI CVar registration table (Classic/Source/Ui/GameUI.cpp).
// Covers CGGameUI::RegisterCVars: IDA 0x1415E90F0 -> REAL_VA 0x1415E9CF0 (19,598B, prot=0).
#include "wow/types.h"
#include <cstddef>

namespace wow {

struct GameUiCVar;
using GameUiCVarCallback = u8 (*)(GameUiCVar* cvar, const char* old_val, const char* new_val, void* user_data);

struct GameUiBlzString {
    char*  data;
    size_t length;
    size_t capacity_bits;
    char   inline_buf[16];
};
static_assert(sizeof(GameUiBlzString) == 40, "GameUiBlzString size");

enum GameUiCVarCategory : u32 {
    kCVarCatDebug = 0,
    kCVarCatGame  = 4,
};

GameUiCVar* gameui_register_cvars_1415E9CF0();

} // namespace wow
