#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using GetU8Fn = uint8_t (*)(void*);
using GetDmgFn = float (*)(void*, uint32_t, uint32_t);
using FmtIntFn = void (*)(char*, int64_t, int32_t);
using FmtFltFn = void (*)(char*, int64_t, float);
using FmtStrFn = void (*)(char*, const char*, ...);
using GetTextFn = void (*)(const char*, char*, int32_t, int32_t, uint32_t, uint8_t);
using PrintfFn = void (*)(char*, int64_t, const char*, ...);
using StripZeroFn = void (*)(char*);
using AddLineFn = void (*)(void*, const char*, const char*, uint8_t, const void*, const void*, float);

const auto fn_getU8 = reinterpret_cast<GetU8Fn>(0x14070BFD0ULL);
const auto fn_getMinDmg = reinterpret_cast<GetDmgFn>(0x14070DF40ULL);
const auto fn_getMaxDmg = reinterpret_cast<GetDmgFn>(0x14070DEA0ULL);
const auto fn_fmtInt = reinterpret_cast<FmtIntFn>(0x1413F5380ULL);
const auto fn_fmtAvg = reinterpret_cast<FmtFltFn>(0x1413F5390ULL);
const auto fn_fmtStr = reinterpret_cast<FmtStrFn>(0x14191B970ULL);
const auto fn_getText = reinterpret_cast<GetTextFn>(0x140963940ULL);
const auto fn_printf = reinterpret_cast<PrintfFn>(0x14020CF90ULL);
const auto fn_printfSimple = reinterpret_cast<PrintfFn>(0x14020D130ULL);
const auto fn_stripTrailing = reinterpret_cast<StripZeroFn>(0x14058F620ULL);
const auto fn_addLine = reinterpret_cast<AddLineFn>(0x141A0ABD0ULL);

static const void* const g_whiteColor = reinterpret_cast<const void*>(0x142BC1740ULL);

static inline int32_t roundMin(float v) {
    return (v > 0.0f) ? static_cast<int32_t>(v) : -static_cast<int32_t>(0.99995f - v);
}

static inline int32_t roundMax(float v) {
    return (v > 0.0f) ? static_cast<int32_t>(v + 0.99995f) : -static_cast<int32_t>(-v);
}

} // namespace

// 0x141A0DA10 (1469B) - TooltipAppendWeaponDamageLines
uint8_t TooltipAppendWeaponDamageLines(void* tip, const uint8_t* itemCtx) {
    uint8_t* desc = *reinterpret_cast<uint8_t* const*>(itemCtx + 0x30);
    if (!desc) return 0;
    void* proto = *reinterpret_cast<void* const*>(itemCtx + 0x28);
    uint32_t cls = fn_getU8(proto);
    uint8_t added = 0;
    bool first = true;
    float totalAvg = 0.0f;

    char minBuf[0x400]{}, maxBuf[0x400]{}, avgBuf[0x400]{}, lineBuf[0x800]{}, tmpBuf[0x800]{}, schoolBuf[0x1000]{}, speedBuf[0x800]{};
    for (uint32_t i = 0; i < 5; ++i) {
        int32_t lo = roundMin(fn_getMinDmg(desc, i, cls));
        int32_t hi = roundMax(fn_getMaxDmg(desc, i, cls));
        fn_fmtInt(minBuf, sizeof(minBuf), lo);
        fn_fmtInt(maxBuf, sizeof(maxBuf), hi);
        float avg = static_cast<float>(lo + hi) * 0.5f;
        fn_fmtAvg(avgBuf, sizeof(avgBuf), avg);
        if (lo == 0 && hi == 0) continue;

        uint8_t school = desc[0x150 + i];
        bool isAmmo = (fn_getU8(proto) == 6);
        if (school) {
            fn_fmtStr(tmpBuf, "SPELL_SCHOOL%d_CAP", static_cast<int32_t>(school));
            fn_getText(tmpBuf, schoolBuf, sizeof(schoolBuf), -1, 0, 0);
            if (isAmmo) {
                fn_getText(first ? "AMMO_SCHOOL_DAMAGE_TEMPLATE" : "PLUS_AMMO_SCHOOL_DAMAGE_TEMPLATE", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
                fn_printf(lineBuf, sizeof(lineBuf), tmpBuf, avgBuf, schoolBuf);
            } else if (lo == hi) {
                fn_getText(first ? "SINGLE_DAMAGE_TEMPLATE_WITH_SCHOOL" : "PLUS_SINGLE_DAMAGE_TEMPLATE_WITH_SCHOOL", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
                fn_printf(lineBuf, sizeof(lineBuf), tmpBuf, minBuf, schoolBuf);
            } else {
                fn_getText(first ? "DAMAGE_TEMPLATE_WITH_SCHOOL" : "PLUS_DAMAGE_TEMPLATE_WITH_SCHOOL", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
                fn_printf(lineBuf, sizeof(lineBuf), tmpBuf, minBuf, maxBuf, schoolBuf);
            }
        } else {
            if (isAmmo) {
                fn_getText(first ? "AMMO_DAMAGE_TEMPLATE" : "PLUS_AMMO_DAMAGE_TEMPLATE", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
                fn_printf(lineBuf, sizeof(lineBuf), tmpBuf, avgBuf);
            } else if (lo == hi) {
                fn_getText(first ? "SINGLE_DAMAGE_TEMPLATE" : "PLUS_SINGLE_DAMAGE_TEMPLATE", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
                fn_printf(lineBuf, sizeof(lineBuf), tmpBuf, minBuf);
            } else {
                fn_getText(first ? "DAMAGE_TEMPLATE" : "PLUS_DAMAGE_TEMPLATE", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
                fn_printf(lineBuf, sizeof(lineBuf), tmpBuf, minBuf, maxBuf);
            }
        }

        if (first && fn_getU8(proto) == 2) {
            fn_getText("SPEED", tmpBuf, sizeof(tmpBuf), -1, 0, 0);
            uint16_t delay = *reinterpret_cast<const uint16_t*>(desc + 0x110);
            uint32_t ms = delay ? delay : 1000u;
            fn_fmtStr(speedBuf, "%s %.2f", tmpBuf, static_cast<double>(static_cast<float>(ms) * 0.001f));
            fn_stripTrailing(speedBuf);
        } else {
            speedBuf[0] = '\0';
        }
        fn_addLine(tip, lineBuf, speedBuf, 0, g_whiteColor, g_whiteColor, 0.0f);
        added = 1;
        first = false;
        totalAvg += avg;
    }

    if (!first && fn_getU8(proto) == 2) {
        fn_getText("DPS_TEMPLATE", speedBuf, sizeof(speedBuf), -1, 0, 0);
        uint16_t delay = *reinterpret_cast<const uint16_t*>(desc + 0x110);
        float dps = delay ? (1000.0f / static_cast<float>(delay)) * totalAvg : 0.0f;
        fn_printfSimple(maxBuf, sizeof(maxBuf), "%.1f", static_cast<double>(dps));
        fn_fmtStr(lineBuf, speedBuf, maxBuf);
        fn_addLine(tip, lineBuf, nullptr, 0, g_whiteColor, g_whiteColor, 0.0f);
        added = 1;
    }
    return added;
}

} // namespace wow
