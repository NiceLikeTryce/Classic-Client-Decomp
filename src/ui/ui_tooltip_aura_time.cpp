#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1402012B0(char*, const char*, ...); // 0x1402012B0
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern void sub_1408F1490(void* frame); // 0x1408F1490
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_141A0ABD0(void* frame, const char* text, uint32_t zero, const void* tag, uint8_t flag, float extra); // 0x141A0ABD0
extern void sub_141A1BBC0(void*, uint32_t, uint32_t, uint32_t, uint8_t, uint8_t, const void*, const void*); // 0x141A1BBC0
extern uint8_t g_data_1425E7980[]; // 0x1425E7980
extern uint8_t g_data_142825D50[]; // 0x142825D50
extern uint8_t g_data_142826150[]; // 0x142826150
extern uint8_t g_data_142828D28[]; // 0x142828D28
extern uint8_t g_data_142828D30[]; // 0x142828D30
extern uint8_t g_data_142828D3C[]; // 0x142828D3C
extern uint8_t g_data_142828D44[]; // 0x142828D44
extern uint8_t g_data_142BC1734[]; // 0x142BC1734
extern uint8_t g_data_14320A2B0[]; // 0x14320A2B0
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct AuraEntry {
    uint8_t pad00[0x98];
    int32_t durationMs;
    int32_t expireTimeMs;
    uint32_t padA0;
    float timeMod;
    uint8_t padA8[0x08];
};
static_assert(sizeof(AuraEntry) == 0xB0, "AuraEntry size");
static_assert(offsetof(AuraEntry, durationMs) == 0x98, "AuraEntry::durationMs");
static_assert(offsetof(AuraEntry, expireTimeMs) == 0x9C, "AuraEntry::expireTimeMs");
static_assert(offsetof(AuraEntry, timeMod) == 0xA4, "AuraEntry::timeMod");

struct AuraDisplaySlot {
    uint32_t spellId;
    uint8_t pad04[0x06];
    uint8_t slotFlag;
    uint8_t pad0B;
    uint16_t slotParam;
    uint8_t pad0E[0xA2];
};
static_assert(sizeof(AuraDisplaySlot) == 0xB0, "AuraDisplaySlot size");

struct AuraUnitObj {
    uint8_t pad00[0x10];
    const WowGuid128* guid;
    uint8_t pad18[0x1B60];
    uint32_t auraCount;
    uint8_t pad1B7C[0x8C];
    AuraDisplaySlot displaySlots[1];
};
static_assert(offsetof(AuraUnitObj, guid) == 0x10, "AuraUnitObj::guid");
static_assert(offsetof(AuraUnitObj, auraCount) == 0x1B78, "AuraUnitObj::auraCount");
static_assert(offsetof(AuraUnitObj, displaySlots) == 0x1C08, "AuraUnitObj::displaySlots");

struct AuraTooltipCb {
    const void* tag;
    void* tooltip;
    WowGuid128 guid;
};

}  // namespace

// 0x141A2A580 (655B) - Tooltip_SetUnitAuraByIndex
extern "C" void __cdecl Tooltip_SetUnitAuraByIndex(
    uint32_t index,
    const AuraUnitObj* unit,
    void* tooltip,
    uint8_t flagA,
    uint8_t flagB) {
    using PopulateAuraFn = void(__cdecl*)(
        void*, uint32_t, uint32_t, uint32_t, uint8_t, uint8_t, const AuraEntry*, const AuraTooltipCb*);
    using GetTimeMsFn = int32_t(__cdecl*)();
    using FormatKeyFn = void(__cdecl*)(char*, const char*, const char*);
    using GetLocStrFn = const char*(__cdecl*)(const char*, int32_t, uint32_t, uint32_t);
    using SnprintfFn = int32_t(__cdecl*)(char*, size_t, const char*, uint32_t);
    using SetTextFn = void(__cdecl*)(void*, const char*, uint32_t, const void*, uint8_t, float);
    using FinishTooltipFn = void(__cdecl*)(void*);

    const auto populateAura = reinterpret_cast<PopulateAuraFn>(&sub_141A1BBC0);
    const auto getTimeMs = reinterpret_cast<GetTimeMsFn>(&w98b_now_ms_14097aa80);
    const auto formatKey = reinterpret_cast<FormatKeyFn>(&sub_1402012B0);
    const auto getLocStr = reinterpret_cast<GetLocStrFn>(&w98b_loc_str_140962a00);
    const auto snprintfFn = reinterpret_cast<SnprintfFn>(&w98b_snprintf_14020c530);
    const auto setText = reinterpret_cast<SetTextFn>(&sub_141A0ABD0);
    const auto finishTooltip = reinterpret_cast<FinishTooltipFn>(&sub_1408F1490);

    auto* const lastAuraIdx = reinterpret_cast<uint32_t*>(g_data_14320A2B0);
    const auto* cbTag = reinterpret_cast<const void*>(g_data_142825D50);
    const float eps = *reinterpret_cast<const float*>(g_data_1425E7980);
    const char* prefix = reinterpret_cast<const char*>(g_data_142826150);
    const char* fmtDays = reinterpret_cast<const char*>(g_data_142828D28);
    const char* fmtHours = reinterpret_cast<const char*>(g_data_142828D30);
    const char* fmtMin = reinterpret_cast<const char*>(g_data_142828D3C);
    const char* fmtSec = reinterpret_cast<const char*>(g_data_142828D44);
    const auto* textTag = reinterpret_cast<const void*>(g_data_142BC1734);

    if (index >= unit->auraCount) {
        return;
    }

    *lastAuraIdx = index;
    const auto* aura = reinterpret_cast<const AuraEntry*>(
        reinterpret_cast<const uint8_t*>(unit) + (static_cast<size_t>(index) + 0x28U) * sizeof(AuraEntry));
    const AuraDisplaySlot& slot = unit->displaySlots[index];

    AuraTooltipCb cb{cbTag, tooltip, *unit->guid};
    populateAura(tooltip, slot.spellId, slot.slotParam, slot.slotFlag, flagA, flagB, aura, &cb);

    if (aura == nullptr || aura->durationMs <= 0) {
        return;
    }

    int32_t remMs = aura->expireTimeMs - getTimeMs();
    if (std::fabs(aura->timeMod) >= eps) {
        remMs = static_cast<int32_t>(static_cast<float>(remMs) / aura->timeMod);
    }
    const uint64_t ms = (remMs > 0) ? static_cast<uint64_t>(remMs) : 0ULL;

    uint32_t val = 0U;
    const char* fmt = fmtSec;
    if (ms >= 86400000ULL) {
        val = static_cast<uint32_t>((ms - 1ULL) / 86400000ULL + 1ULL);
        fmt = fmtDays;
    } else if (ms >= 3600000ULL) {
        const uint64_t h = (ms - 1ULL) / 3600000ULL + 1ULL;
        if (h == 24ULL) {
            val = 1U;
            fmt = fmtDays;
        } else {
            val = static_cast<uint32_t>(h);
            fmt = fmtHours;
        }
    } else if (ms >= 60000ULL) {
        const uint64_t m = (ms - 1ULL) / 60000ULL + 1ULL;
        if (m == 60ULL) {
            val = 1U;
            fmt = fmtHours;
        } else {
            val = static_cast<uint32_t>(m);
            fmt = fmtMin;
        }
    } else if (ms != 0ULL) {
        val = static_cast<uint32_t>((ms - 1ULL) / 1000ULL + 1ULL);
    }

    char keyBuf[0x100];
    char textBuf[0x400]{};
    formatKey(keyBuf, fmt, prefix);
    const char* locFmt = getLocStr(keyBuf, -1, 0U, 0U);
    snprintfFn(textBuf, sizeof(textBuf), locFmt, val);
    setText(tooltip, textBuf, 0U, textTag, 0U, 0.0f);
    finishTooltip(tooltip);
}
