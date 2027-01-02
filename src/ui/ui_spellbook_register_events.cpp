#include "wow/ui.h"

// 0x1431A58C0
extern uint8_t g_spellBookTabState_1431A58C0[];
// 0x1431A5990
extern uint8_t g_spellBookCache_1431A5990[];

// 0x14027EF90
extern "C" void sub_14027EF90(void* entry);
// 0x14164C730
extern "C" void sub_14164C730(void* cache);
// 0x1416F3610
extern "C" const void* sub_1416F3610(void* outGuid, uint32_t slot);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1412D7DA0
extern "C" void sub_1412D7DA0(void* unit, uint32_t eventId, void* handler, uint32_t extra);
// 0x141656300
extern "C" void sub_141656300();
// 0x14164C460
extern "C" void sub_14164C460();
// 0x14164C5A0
extern "C" void sub_14164C5A0();
// 0x141655F10
extern "C" void sub_141655F10();

// 0x141659750 (213B) - ui_spellbook_register_events
extern "C" void sub_141659750(bool isPet) {
    size_t idx = isPet ? 1u : 0u;
    sub_14027EF90(g_spellBookTabState_1431A58C0 + idx * 0x68u);
    sub_14164C730(g_spellBookCache_1431A5990 + idx * 0x18u);

    void* unit = nullptr;
    if (isPet) {
        static constexpr const char kFile[] =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpellBookFrame.cpp";
        uint8_t guidBuf[16]{};
        unit = sub_141484770(sub_1416F3610(guidBuf, 0), 8u, kFile, 0xB3Cu);
    } else {
        unit = sub_141268AF0();
    }
    if (unit == nullptr) {
        return;
    }

    sub_1412D7DA0(unit, 0x19Bu, reinterpret_cast<void*>(&sub_141656300), 0);
    sub_1412D7DA0(unit, 0x1C5u, reinterpret_cast<void*>(&sub_14164C460), 0);
    sub_1412D7DA0(unit, 0x1C6u, reinterpret_cast<void*>(&sub_14164C5A0), 0);
    sub_1412D7DA0(unit, 0x0ADu, reinterpret_cast<void*>(&sub_141655F10), 0);
}
