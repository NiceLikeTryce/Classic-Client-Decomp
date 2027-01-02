#include "wow/sound.h"

#include <cstdint>
#include <cstring>

struct UnitGuid128;

extern "C" {
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern uint8_t sub_14155DC90(void* rec); // 0x14155dc90
extern void sub_140A0A3F0(void* params); // 0x140a0a3f0
extern uint8_t sub_14157A8D0(uint32_t busIndex); // 0x14157a8d0
extern void sub_1409C4F40(void* params); // 0x1409c4f40
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void* sub_1416B4720(); // 0x1416b4720
extern void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags); // 0x1416b4470
extern uint8_t sub_1416B52E0(void* mgr, const UnitGuid128* guid); // 0x1416b52e0
extern void* sub_141268AF0(); // 0x141268af0
extern bool sub_1412D62B0(void* unit, void* player); // 0x1412d62b0
extern void sub_1409C5250(void* table, const void* guid); // 0x1409c5250

extern uint8_t g_sndAmbienceDbc_142CE5CA0[]; // 0x142ce5ca0
extern uint8_t g_sndFocusTable_142D24720[]; // 0x142d24720
}

// 0x1415655c0 (154B) - sound_stop_ambience_entry
extern "C" void sub_1415655C0(const uint8_t* obj) {
    const int32_t id = *reinterpret_cast<const int32_t*>(obj + 0xdc);
    if (id == 0) {
        return;
    }
    uint64_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_sndAmbienceDbc_142CE5CA0, id, 0u, &handle);
    if (rec == nullptr) {
        return;
    }
    if (obj[0xe0] != 0u && (sub_14155DC90(rec) & 4u) == 0u) {
        return;
    }
    uint8_t params[0x170] = {};
    sub_140A0A3F0(params);
    const uint8_t bus = sub_14157A8D0(0u);
    params[0] = (bus == 0xffu) ? 0x16u : bus;
    *reinterpret_cast<uint32_t*>(params + 0x138) = 0x0au;
    *reinterpret_cast<uint32_t*>(params + 0x144) = 0x0au;
    params[0x155] = 1u;
    sub_1409C4F40(params);
}

// 0x1415e5ff0 (154B) - sound_clear_focus_if_not_friendly
extern "C" void sub_1415E5FF0(const uint8_t* msg) {
    uint8_t guid[16];
    memcpy(guid, msg + 0x20, 16u);
    void* unit = sub_141484770(
        guid,
        8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp",
        0x4637u);
    void* mgr = sub_1416B4720();
    bool inGroup = false;
    if (mgr != nullptr) {
        if (sub_1416B4470(mgr, guid, 0u) != nullptr ||
            sub_1416B52E0(mgr, reinterpret_cast<const UnitGuid128*>(guid)) != 0u) {
            inGroup = true;
        }
    }
    if (!inGroup || (unit != nullptr && sub_1412D62B0(unit, sub_141268AF0()))) {
        sub_1409C5250(g_sndFocusTable_142D24720, guid);
    }
}

// 0x14159ca90 (145B) - sound_frustum_test_sphere
extern "C" int32_t sub_14159CA90(const float* planes, const float* center, float radius) {
    const float negR = -radius;
    const float cx = center[0];
    const float cy = center[1];
    const float cz = center[2];
    for (int i = 0; i < 6; ++i) {
        const float* p = planes + i * 4;
        const float d = p[0] * cx + p[1] * cy + p[2] * cz + p[3];
        if (d < negR) {
            return 0;
        }
    }
    return 3;
}
