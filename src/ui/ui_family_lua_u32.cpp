#include "wow/ui.h"

extern "C" {
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern uint32_t g_u32_1431A57C0; // 0x1431a57c0
extern uint32_t g_u32_1431A6F9C; // 0x1431a6f9c
extern uint32_t g_u32_1431AD120; // 0x1431ad120
extern uint32_t g_u32_1431AD3D4; // 0x1431ad3d4
extern uint32_t g_u32_1431ADC98; // 0x1431adc98
extern uint32_t g_u32_1431B9504; // 0x1431b9504
extern uint32_t g_u32_1431EE1F0; // 0x1431ee1f0
extern uint32_t g_u32_1431EE438; // 0x1431ee438
extern uint32_t g_u32_1431F1990; // 0x1431f1990
}

// 0x14163c240 (33B) - ui_lua_push_u32_3c240
extern "C" int32_t sub_14163C240(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431A57C0)); return 1; }

// 0x1416c0970 (33B) - ui_lua_push_u32_c0970
extern "C" int32_t sub_1416C0970(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431A6F9C)); return 1; }

// 0x1416cb8c0 (33B) - ui_lua_push_u32_cb8c0
extern "C" int32_t sub_1416CB8C0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431AD120)); return 1; }

// 0x1416cbc50 (33B) - ui_lua_push_u32_cbc50
extern "C" int32_t sub_1416CBC50(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431AD3D4)); return 1; }

// 0x1416ccec0 (33B) - ui_lua_push_u32_ccec0
extern "C" int32_t sub_1416CCEC0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431ADC98)); return 1; }

// 0x1417d3c80 (33B) - ui_lua_push_u32_d3c80
extern "C" int32_t sub_1417D3C80(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431B9504)); return 1; }

// 0x141865f80 (33B) - ui_lua_push_u32_65f80
extern "C" int32_t sub_141865F80(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431EE1F0)); return 1; }

// 0x14187d860 (33B) - ui_lua_push_u32_7d860
extern "C" int32_t sub_14187D860(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431EE438)); return 1; }

// 0x14190a5a0 (33B) - ui_lua_push_u32_a5a0
extern "C" int32_t sub_14190A5A0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u32_1431F1990)); return 1; }
