#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void* sub_1413CF520(void*, void*, void*, void*, uint32_t, uint8_t); // 0x1413CF520
extern uint8_t g_data_1415DAB20[]; // 0x1415DAB20
extern uint8_t g_data_1415DAE70[]; // 0x1415DAE70
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_1427E0EE0[]; // 0x1427E0EE0
extern uint8_t g_data_142CCD3B0[]; // 0x142CCD3B0
}

namespace wow {

struct ArgSpan_w266 {
    const char* begin;
    const char* end;
};
static_assert(sizeof(ArgSpan_w266) == 0x10, "ArgSpan_w266");

struct ArgList_w266 {
    uint32_t      count;
    uint32_t      pad;
    ArgSpan_w266* items;
};

struct PlayerBag_w266 {
    uint8_t  pad0000[0x1A70];
    uint32_t classOrZoneId; // +0x1A70
    uint8_t  pad1A74[0x08];
    int32_t  maxLevel;      // +0x1A7C
    uint8_t  pad1A80[0x28FE0 - 0x1A80];
    uint8_t  bagBase;       // +0x28FE0
};
static_assert(offsetof(PlayerBag_w266, classOrZoneId) == 0x1A70, "classOrZoneId");
static_assert(offsetof(PlayerBag_w266, maxLevel) == 0x1A7C, "maxLevel");
static_assert(offsetof(PlayerBag_w266, bagBase) == 0x28FE0, "bagBase");

// 0x1418D84D0 (351B) - Cond_HasItemClassArg
int Cond_HasItemClassArg_w266(void*, ArgList_w266* args) {
    using GetPlayerFn = PlayerBag_w266*(__fastcall*)();
    using MemmoveFn   = void(__fastcall*)(void*, const void*, size_t);
    using StricmpFn   = int(__fastcall*)(const char*, const char*);
    using GetLocFn    = const char*(__fastcall*)(const char*, int, int, int);
    using CmpFn       = int(__fastcall*)(const char*, const char*, int);
    using FindItemFn  = void*(__fastcall*)(void*, const void*, const void*, void*, uint32_t, uint8_t);

    PlayerBag_w266* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player || args->count == 0) {
        return 0;
    }

    const auto* table = reinterpret_cast<const char* const*>(g_data_1427E0EE0);
    for (uint32_t idx = args->count; idx != 0; ) {
        --idx;
        const ArgSpan_w266& sp = args->items[idx];
        uint32_t len = static_cast<uint32_t>(sp.end - sp.begin);
        if (len > 0x3FFu) len = 0x3FFu;
        char buf[0x400];
        reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(buf, sp.begin, len);
        buf[len] = '\0';

        int matched = -1;
        for (uint32_t i = 0; i < 0x1Du; ++i) {
            if (reinterpret_cast<StricmpFn>(&sub_14050F884)(buf, table[i]) == 0) {
                matched = static_cast<int>(i);
                break;
            }
            const char* loc = reinterpret_cast<GetLocFn>(&w98b_loc_str_140962a00)(table[i], -1, 0, 0);
            if (reinterpret_cast<CmpFn>(&sub_14020C4F0)(buf, loc, 0x7FFFFFFF) == 0) {
                matched = static_cast<int>(i);
                break;
            }
        }

        uint8_t outSlot[0x10]{};
        const void* pred = (matched > 0)
            ? reinterpret_cast<const void*>(g_data_1415DAE70)
            : reinterpret_cast<const void*>(g_data_1415DAB20);
        const void* key = (matched > 0)
            ? static_cast<const void*>(&matched)
            : static_cast<const void*>(buf);
        if (reinterpret_cast<FindItemFn>(&sub_1413CF520)(&player->bagBase, pred, key, outSlot, 1, 1)) {
            return 1;
        }
    }
    return 0;
}

// 0x1418D8630 (225B) - Cond_HasZoneNameArg
int Cond_HasZoneNameArg_w266(void*, ArgList_w266* args) {
    using GetPlayerFn = PlayerBag_w266*(__fastcall*)();
    using GetCurLvlFn = int32_t(__fastcall*)();
    using GetDb2RecFn = const uint8_t*(__fastcall*)(void*, uint32_t, int, int*);
    using MemmoveFn   = void(__fastcall*)(void*, const void*, size_t);
    using CmpFn       = int(__fastcall*)(const char*, const char*, int);

    PlayerBag_w266* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player) {
        return 0;
    }
    int32_t curLvl = reinterpret_cast<GetCurLvlFn>(&w98b_now_ms_14097aa80)();
    int dummy = 0;
    const uint8_t* rec = reinterpret_cast<GetDb2RecFn>(&w98b_db2_get_1408638b0)(
        reinterpret_cast<void*>(g_data_142CCD3B0), player->classOrZoneId, 0, &dummy);
    if (!rec || curLvl >= player->maxLevel) {
        return 0;
    }
    if (args->count == 0) {
        return 1;
    }

    int32_t strOff = *reinterpret_cast<const int32_t*>(rec);
    const char* name = (strOff != 0)
        ? reinterpret_cast<const char*>(rec + strOff)
        : reinterpret_cast<const char*>(g_data_1425E2615);

    for (uint32_t idx = args->count; idx != 0; ) {
        --idx;
        const ArgSpan_w266& sp = args->items[idx];
        uint32_t len = static_cast<uint32_t>(sp.end - sp.begin);
        if (len > 0x3FFu) len = 0x3FFu;
        char buf[0x400];
        reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(buf, sp.begin, len);
        buf[len] = '\0';
        if (reinterpret_cast<CmpFn>(&sub_14020C4F0)(buf, name, 0x7FFFFFFF) == 0) {
            return 1;
        }
    }
    return 0;
}

} // namespace wow
