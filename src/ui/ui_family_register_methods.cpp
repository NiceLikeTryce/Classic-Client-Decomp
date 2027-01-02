#include "wow/ui.h"

extern "C" {
extern void sub_140963500(void* obj, const void* tbl, uint32_t cnt); // 0x140963500
extern void sub_14094FA40(void* obj); // 0x14094fa40
extern void sub_14095A600(void* obj); // 0x14095a600
extern void sub_1417181E0(void* obj); // 0x1417181e0
extern void sub_142450BE0(void* obj); // 0x142450be0
extern const uint8_t g_tbl_142BB8330[]; // 0x142bb8330
extern const uint8_t g_tbl_142BBCBC0[]; // 0x142bbcbc0
extern const uint8_t g_tbl_142BBDA30[]; // 0x142bbda30
extern const uint8_t g_tbl_142BBDB60[]; // 0x142bbdb60
extern const uint8_t g_tbl_142BBDE80[]; // 0x142bbde80
extern const uint8_t g_tbl_142BBE1A0[]; // 0x142bbe1a0
extern const uint8_t g_tbl_142BBE5C0[]; // 0x142bbe5c0
extern const uint8_t g_tbl_142BBE870[]; // 0x142bbe870
extern const uint8_t g_tbl_142BC0D20[]; // 0x142bc0d20
}

// 0x1417181e0 (40B) - ui_register_methods_181e0
extern "C" void sub_1417181E0(void* obj) { sub_142450BE0(obj); sub_140963500(obj, g_tbl_142BB8330, 24u); }

// 0x141854540 (40B) - ui_register_methods_54540
extern "C" void sub_141854540(void* obj) { sub_14094FA40(obj); sub_140963500(obj, g_tbl_142BBCBC0, 13u); }

// 0x1418af970 (40B) - ui_register_methods_af970
extern "C" void sub_1418AF970(void* obj) { sub_1417181E0(obj); sub_140963500(obj, g_tbl_142BBDA30, 18u); }

// 0x1418b3530 (40B) - ui_register_methods_b3530
extern "C" void sub_1418B3530(void* obj) { sub_14094FA40(obj); sub_140963500(obj, g_tbl_142BBDB60, 30u); }

// 0x1418b6350 (40B) - ui_register_methods_b6350
extern "C" void sub_1418B6350(void* obj) { sub_1417181E0(obj); sub_140963500(obj, g_tbl_142BBDE80, 8u); }

// 0x1418d41b0 (40B) - ui_register_methods_d41b0
extern "C" void sub_1418D41B0(void* obj) { sub_14094FA40(obj); sub_140963500(obj, g_tbl_142BBE1A0, 14u); }

// 0x1418dbcd0 (40B) - ui_register_methods_dbcd0
extern "C" void sub_1418DBCD0(void* obj) { sub_14094FA40(obj); sub_140963500(obj, g_tbl_142BBE5C0, 43u); }

// 0x1418dcfe0 (40B) - ui_register_methods_dcfe0
extern "C" void sub_1418DCFE0(void* obj) { sub_14095A600(obj); sub_140963500(obj, g_tbl_142BBE870, 43u); }

// 0x141a19c90 (40B) - ui_register_methods_19c90
extern "C" void sub_141A19C90(void* obj) { sub_14094FA40(obj); sub_140963500(obj, g_tbl_142BC0D20, 72u); }
