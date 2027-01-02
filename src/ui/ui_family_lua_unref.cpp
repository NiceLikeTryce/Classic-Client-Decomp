#include "wow/ui.h"

extern "C" {
extern void* sub_14095DB00(); // 0x14095db00
extern void sub_140592820(void* L, int32_t tbl, int32_t ref); // 0x140592820
extern int32_t g_ref_142BB8820; // 0x142bb8820
extern int32_t g_ref_142BB8824; // 0x142bb8824
extern int32_t g_ref_142BB8CF0; // 0x142bb8cf0
extern int32_t g_ref_142BBC9A8; // 0x142bbc9a8
extern int32_t g_ref_142BBDA20; // 0x142bbda20
extern int32_t g_ref_142BBE0C0; // 0x142bbe0c0
extern int32_t g_ref_142BC0B30; // 0x142bc0b30
}

// 0x14171ed00 (44B) - ui_lua_unref_global_1ed00
extern "C" void sub_14171ED00() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BB8820); g_ref_142BB8820 = -2; }

// 0x141720160 (44B) - ui_lua_unref_global_20160
extern "C" void sub_141720160() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BB8824); g_ref_142BB8824 = -2; }

// 0x141742af0 (44B) - ui_lua_unref_global_42af0
extern "C" void sub_141742AF0() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BB8CF0); g_ref_142BB8CF0 = -2; }

// 0x1418500e0 (44B) - ui_lua_unref_global_500e0
extern "C" void sub_1418500E0() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BBC9A8); g_ref_142BBC9A8 = -2; }

// 0x1418aed30 (44B) - ui_lua_unref_global_aed30
extern "C" void sub_1418AED30() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BBDA20); g_ref_142BBDA20 = -2; }

// 0x1418c3130 (44B) - ui_lua_unref_global_c3130
extern "C" void sub_1418C3130() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BBE0C0); g_ref_142BBE0C0 = -2; }

// 0x141a10d00 (44B) - ui_lua_unref_global_10d00
extern "C" void sub_141A10D00() { sub_140592820(sub_14095DB00(), -10000, g_ref_142BC0B30); g_ref_142BC0B30 = -2; }
