#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t g_tbl_142BB56E0[];
extern uint8_t g_tbl_142BB6450[];
extern uint8_t g_tbl_142BB68F0[];
extern uint8_t g_tbl_142BB6A50[];
extern uint8_t g_tbl_142BB6CE0[];
extern uint8_t g_tbl_142BB6E60[];
extern uint8_t g_tbl_142BB7200[];
extern uint8_t g_tbl_142BB7990[];
extern uint8_t g_tbl_142BB7D88[];
extern uint8_t g_tbl_142BB8160[];
extern uint8_t g_tbl_142BB88E0[];
extern uint8_t g_tbl_142BB8D80[];
extern uint8_t g_tbl_142BB98A0[];
extern uint8_t g_tbl_142BB9B90[];
extern uint8_t g_tbl_142BBAB60[];
extern uint8_t g_tbl_142BBBDF0[];
extern uint8_t g_tbl_142BBC1D0[];
extern uint8_t g_tbl_142BBC580[];
extern uint8_t g_tbl_142BBC700[];
extern uint8_t g_tbl_142BBC900[];
extern uint8_t g_tbl_142BBCC90[];
extern uint8_t g_tbl_142BBCD80[];
extern uint8_t g_tbl_142BBCEF0[];
extern uint8_t g_tbl_142BBD4B0[];
extern uint8_t g_tbl_142BBD590[];
extern uint8_t g_tbl_142BBD6E0[];
extern uint8_t g_tbl_142BBD740[];
extern uint8_t g_tbl_142BBEE80[];
void sub_14095F3C0(void* entry);
}

// 0x141608D90 (51B) - ui_unregister_table_141608D90
extern "C" void ui_unregister_table_141608D90() {
    const uint8_t* cursor = g_tbl_142BB56E0;
    for (uint32_t i = 0; i < 0x47u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416680D0 (51B) - ui_unregister_table_1416680D0
extern "C" void ui_unregister_table_1416680D0() {
    const uint8_t* cursor = g_tbl_142BB6450;
    for (uint32_t i = 0; i < 0x4u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x14167A0F0 (51B) - ui_unregister_table_14167A0F0
extern "C" void ui_unregister_table_14167A0F0() {
    const uint8_t* cursor = g_tbl_142BB68F0;
    for (uint32_t i = 0; i < 0x9u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416981D0 (51B) - ui_unregister_table_1416981D0
extern "C" void ui_unregister_table_1416981D0() {
    const uint8_t* cursor = g_tbl_142BB6A50;
    for (uint32_t i = 0; i < 0x16u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x14169A7F0 (51B) - ui_unregister_table_14169A7F0
extern "C" void ui_unregister_table_14169A7F0() {
    const uint8_t* cursor = g_tbl_142BB6CE0;
    for (uint32_t i = 0; i < 0xFu; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416B81A0 (51B) - ui_unregister_table_1416B81A0
extern "C" void ui_unregister_table_1416B81A0() {
    const uint8_t* cursor = g_tbl_142BB6E60;
    for (uint32_t i = 0; i < 0x30u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416BDCF0 (51B) - ui_unregister_table_1416BDCF0
extern "C" void ui_unregister_table_1416BDCF0() {
    const uint8_t* cursor = g_tbl_142BB7200;
    for (uint32_t i = 0; i < 0x21u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416DC7B0 (51B) - ui_unregister_table_1416DC7B0
extern "C" void ui_unregister_table_1416DC7B0() {
    const uint8_t* cursor = g_tbl_142BB7990;
    for (uint32_t i = 0; i < 0x37u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416E6CB0 (51B) - ui_unregister_table_1416E6CB0
extern "C" void ui_unregister_table_1416E6CB0() {
    const uint8_t* cursor = g_tbl_142BB7D88;
    for (uint32_t i = 0; i < 0x2u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1416FDD70 (51B) - ui_unregister_table_1416FDD70
extern "C" void ui_unregister_table_1416FDD70() {
    const uint8_t* cursor = g_tbl_142BB8160;
    for (uint32_t i = 0; i < 0x15u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141728E70 (51B) - ui_unregister_table_141728E70
extern "C" void ui_unregister_table_141728E70() {
    const uint8_t* cursor = g_tbl_142BB88E0;
    for (uint32_t i = 0; i < 0x1Cu; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141746F30 (51B) - ui_unregister_table_141746F30
extern "C" void ui_unregister_table_141746F30() {
    const uint8_t* cursor = g_tbl_142BB8D80;
    for (uint32_t i = 0; i < 0x30u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141763D70 (51B) - ui_unregister_table_141763D70
extern "C" void ui_unregister_table_141763D70() {
    const uint8_t* cursor = g_tbl_142BB98A0;
    for (uint32_t i = 0; i < 0x21u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x14177B8F0 (51B) - ui_unregister_table_14177B8F0
extern "C" void ui_unregister_table_14177B8F0() {
    const uint8_t* cursor = g_tbl_142BB9B90;
    for (uint32_t i = 0; i < 0xDu; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1417CA730 (51B) - ui_unregister_table_1417CA730
extern "C" void ui_unregister_table_1417CA730() {
    const uint8_t* cursor = g_tbl_142BBAB60;
    for (uint32_t i = 0; i < 0x4u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x14181FD40 (51B) - ui_unregister_table_14181FD40
extern "C" void ui_unregister_table_14181FD40() {
    const uint8_t* cursor = g_tbl_142BBBDF0;
    for (uint32_t i = 0; i < 0x1Cu; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141827830 (51B) - ui_unregister_table_141827830
extern "C" void ui_unregister_table_141827830() {
    const uint8_t* cursor = g_tbl_142BBC1D0;
    for (uint32_t i = 0; i < 0xCu; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141839C40 (51B) - ui_unregister_table_141839C40
extern "C" void ui_unregister_table_141839C40() {
    const uint8_t* cursor = g_tbl_142BBC580;
    for (uint32_t i = 0; i < 0x17u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141846B20 (51B) - ui_unregister_table_141846B20
extern "C" void ui_unregister_table_141846B20() {
    const uint8_t* cursor = g_tbl_142BBC700;
    for (uint32_t i = 0; i < 0x20u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141849160 (51B) - ui_unregister_table_141849160
extern "C" void ui_unregister_table_141849160() {
    const uint8_t* cursor = g_tbl_142BBC900;
    for (uint32_t i = 0; i < 0xAu; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141851F10 (51B) - ui_unregister_table_141851F10
extern "C" void ui_unregister_table_141851F10() {
    const uint8_t* cursor = g_tbl_142BBCC90;
    for (uint32_t i = 0; i < 0x6u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141860ED0 (51B) - ui_unregister_table_141860ED0
extern "C" void ui_unregister_table_141860ED0() {
    const uint8_t* cursor = g_tbl_142BBCD80;
    for (uint32_t i = 0; i < 0x8u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x14186A4E0 (51B) - ui_unregister_table_14186A4E0
extern "C" void ui_unregister_table_14186A4E0() {
    const uint8_t* cursor = g_tbl_142BBCEF0;
    for (uint32_t i = 0; i < 0x31u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1418778D0 (51B) - ui_unregister_table_1418778D0
extern "C" void ui_unregister_table_1418778D0() {
    const uint8_t* cursor = g_tbl_142BBD4B0;
    for (uint32_t i = 0; i < 0x7u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x14187D6A0 (51B) - ui_unregister_table_14187D6A0
extern "C" void ui_unregister_table_14187D6A0() {
    const uint8_t* cursor = g_tbl_142BBD590;
    for (uint32_t i = 0; i < 0x9u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141881CD0 (51B) - ui_unregister_table_141881CD0
extern "C" void ui_unregister_table_141881CD0() {
    const uint8_t* cursor = g_tbl_142BBD6E0;
    for (uint32_t i = 0; i < 0x6u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x141882510 (51B) - ui_unregister_table_141882510
extern "C" void ui_unregister_table_141882510() {
    const uint8_t* cursor = g_tbl_142BBD740;
    for (uint32_t i = 0; i < 0x4u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}

// 0x1419145D0 (51B) - ui_unregister_table_1419145D0
extern "C" void ui_unregister_table_1419145D0() {
    const uint8_t* cursor = g_tbl_142BBEE80;
    for (uint32_t i = 0; i < 0x36u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}
