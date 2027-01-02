#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_1402012B0(char*, const char*, ...); // 0x1402012B0
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1408F1490(void* frame); // 0x1408F1490
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern void* sub_140964320(const void*, void*, uint32_t, uint32_t, uint8_t, uint8_t); // 0x140964320
extern uint32_t sub_1415DE7D0(void* totem); // 0x1415DE7D0
extern void* sub_1415DE920(int32_t slotIdx); // 0x1415DE920
extern uint8_t sub_14191A360(uint32_t cap); // 0x14191A360
extern void sub_141A0ABD0(void* frame, const char* text, uint32_t zero, const void* tag, uint8_t flag, float extra); // 0x141A0ABD0
extern void sub_141A10980(void* frame); // 0x141A10980
extern uint32_t sub_141A17730(); // 0x141A17730
extern uint8_t g_data_1425ECDF8[]; // 0x1425ECDF8
extern uint8_t g_data_142826150[]; // 0x142826150
extern uint8_t g_data_142826430[]; // 0x142826430
extern uint8_t g_data_142828D28[]; // 0x142828D28
extern uint8_t g_data_142828D30[]; // 0x142828D30
extern uint8_t g_data_142828D3C[]; // 0x142828D3C
extern uint8_t g_data_142828D44[]; // 0x142828D44
extern uint8_t g_data_142BC1734[]; // 0x142BC1734
extern uint8_t g_data_142BC1740[]; // 0x142BC1740
}

namespace wow {

namespace {

struct TotemSlot {
    uint8_t pad0[0x10];
    uint64_t guidHi;     // +0x10
    const char* name;    // +0x18
};

struct TotemFrame {
    void** vtable;
};

using CheckCapFn = uint8_t (*)(uint32_t cap);
using GetSelfFn = TotemFrame* (*)();
using LuaErrorCheckFn = void (*)(const char** outErr, void* L, uint32_t cap, uint32_t idx, uint8_t a, uint8_t b);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToNumFn = double (*)(void* L, int32_t idx);
using GetTotemFn = TotemSlot* (*)(int32_t slotIdx);
using GetRemainingMsFn = uint32_t (*)(void* totem);
using ClearFrameFn = void (*)(void* frame);
using SetTextFn = void (*)(void* frame, const char* text, uint32_t zero, const void* tag, uint8_t flag, float extra);
using FormatKeyFn = void (*)(char* dst, const char* fmt, const char* prefix);
using GetLocStrFn = const char* (*)(const char* key, int32_t flags, uint32_t a, uint32_t b);
using SnprintfFn = int32_t (*)(char* dst, size_t cap, const char* fmt, uint32_t val);
using FinishFrameFn = void (*)(void* frame);

const auto fn_checkCap = reinterpret_cast<CheckCapFn>(&sub_14191A360);
const auto fn_getSelf = reinterpret_cast<GetSelfFn>(&sub_141A17730);
const auto fn_checkSelf = reinterpret_cast<LuaErrorCheckFn>(&sub_140964320);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(&sub_1405915C0);
const auto fn_getTotem = reinterpret_cast<GetTotemFn>(&sub_1415DE920);
const auto fn_getRemMs = reinterpret_cast<GetRemainingMsFn>(&sub_1415DE7D0);
const auto fn_clearFrame = reinterpret_cast<ClearFrameFn>(&sub_141A10980);
const auto fn_setText = reinterpret_cast<SetTextFn>(&sub_141A0ABD0);
const auto fn_formatKey = reinterpret_cast<FormatKeyFn>(&sub_1402012B0);
const auto fn_getLocStr = reinterpret_cast<GetLocStrFn>(&w98b_loc_str_140962a00);
const auto fn_snprintf = reinterpret_cast<SnprintfFn>(&w98b_snprintf_14020c530);
const auto fn_finishFrame = reinterpret_cast<FinishFrameFn>(&sub_1408F1490);

static const void* const g_tagA = reinterpret_cast<const void*>(g_data_142BC1734);
static const void* const g_tagB = reinterpret_cast<const void*>(g_data_142BC1740);
static const char* const g_prefix = reinterpret_cast<const char*>(g_data_142826150);
static const char* const g_fmtDays = reinterpret_cast<const char*>(g_data_142828D28);
static const char* const g_fmtHours = reinterpret_cast<const char*>(g_data_142828D30);
static const char* const g_fmtMin = reinterpret_cast<const char*>(g_data_142828D3C);
static const char* const g_fmtSec = reinterpret_cast<const char*>(g_data_142828D44);
static const char* const g_unnamed = reinterpret_cast<const char*>(g_data_1425ECDF8);
static const char* const g_usage = reinterpret_cast<const char*>(g_data_142826430);

} // namespace

// 0x1419F86C0 (716B) - Script_SetTotem
int32_t Script_SetTotem(void* L) {
    if (!fn_checkCap(1)) {
        return 0;
    }
    const char* err = nullptr;
    fn_checkSelf(&err, L, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fn_getSelf())), 1, 0, 0);
    TotemFrame* self = fn_getSelf();
    if (err) {
        fn_luaError(L, err);
    }
    if (!fn_luaIsNum(L, 2)) {
        const char* name = reinterpret_cast<const char* (*)(void*)>(self->vtable[8 / 8])(self);
        fn_luaError(L, g_usage, name ? name : g_unnamed);
        return 0;
    }

    const int32_t slot = static_cast<int32_t>(fn_luaToNum(L, 2)) - 1;
    TotemSlot* totem = fn_getTotem(slot);
    if (!totem || (totem->guidHi >> 58) == 0) {
        return 0;
    }

    fn_clearFrame(self);
    fn_setText(self, totem->name, 0, g_tagA, 0, 0.0f);

    uint64_t ms = fn_getRemMs(totem);
    uint32_t val = 0;
    const char* fmt = g_fmtSec;
    if (ms >= 86400000u) {
        val = static_cast<uint32_t>((ms - 1) / 86400000u + 1);
        fmt = g_fmtDays;
    } else if (ms >= 3600000u) {
        const uint64_t h = (ms - 1) / 3600000u + 1;
        if (h == 24) {
            val = 1;
            fmt = g_fmtDays;
        } else {
            val = static_cast<uint32_t>(h);
            fmt = g_fmtHours;
        }
    } else if (ms >= 60000u) {
        const uint64_t m = (ms - 1) / 60000u + 1;
        if (m == 60) {
            val = 1;
            fmt = g_fmtHours;
        } else {
            val = static_cast<uint32_t>(m);
            fmt = g_fmtMin;
        }
    } else if (ms != 0) {
        val = static_cast<uint32_t>((ms - 1) / 1000u + 1);
    }

    char keyBuf[0x100]{};
    char outBuf[0x400]{};
    fn_formatKey(keyBuf, fmt, g_prefix);
    const char* locFmt = fn_getLocStr(keyBuf, -1, 0, 0);
    fn_snprintf(outBuf, sizeof(outBuf), locFmt, val);
    fn_setText(self, outBuf, 0, g_tagB, 0, 0.0f);
    fn_finishFrame(self);
    return 0;
}

} // namespace wow
