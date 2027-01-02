#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

using GetLabelFn = const char* (*)(uint32_t);
using FormatFn = void (*)(char*, int64_t, const char*, ...);
using LookupTextFn = void (*)(const char*, char*, uint32_t, int32_t, int32_t, uint8_t);
using AppendFn = void (*)(uint32_t, char*);
using GetObjFn = uint8_t* (*)(uint32_t, uint32_t);
using GetScaleFn = float (*)(uint8_t*);
using GetModFn = uint8_t (*)(uint32_t, uint32_t, float*, float*);
using GetMaskFn = uint64_t (*)(uint32_t);
using HasBitFn = uint8_t (*)(uint64_t, uint32_t, uint32_t);
using GetStatAFn = int32_t (*)(uint8_t*, uint32_t, uint32_t);
using GetStatBFn = int32_t (*)(uint8_t*, uint32_t);
using GetDb2MgrFn = SpellDbMgr* (*)();
using GetRecFn = uint8_t* (*)(uint32_t);
using FormatIntFn = void (*)(char*, const char*, int32_t);
using ApplyCvarFn = void (*)(SpellCvar400*, const char*, uint8_t, uint8_t, uint8_t, uint8_t);
using NotifyCvarFn = void (*)(SpellCvar400*);

const auto fn_getLabel = reinterpret_cast<GetLabelFn>(0x1410BF290ULL);
const auto fn_format = reinterpret_cast<FormatFn>(0x14020D130ULL);
const auto fn_lookupText = reinterpret_cast<LookupTextFn>(0x140963940ULL);
const auto fn_appendFmt = reinterpret_cast<AppendFn>(0x1415D9A00ULL);
const auto fn_getSpellEff = reinterpret_cast<GetObjFn>(0x141107630ULL);
const auto fn_getEffScale = reinterpret_cast<GetScaleFn>(0x1410BA8D0ULL);
const auto fn_getAuraMod = reinterpret_cast<GetModFn>(0x1410D0500ULL);
const auto fn_getMask = reinterpret_cast<GetMaskFn>(0x1423765E0ULL);
const auto fn_hasBit = reinterpret_cast<HasBitFn>(0x142376580ULL);
const auto fn_getEffScaleB = reinterpret_cast<GetScaleFn>(0x1410BB0D0ULL);
const auto fn_getStatA = reinterpret_cast<GetStatAFn>(0x14126A900ULL);
const auto fn_getStatB = reinterpret_cast<GetStatBFn>(0x14126AD80ULL);
const auto fn_getSpellDbRec = reinterpret_cast<GetRecFn>(0x1407D9600ULL);
const auto fn_getSpellDbMgr = reinterpret_cast<GetDb2MgrFn>(0x1407D95F0ULL);
const auto fn_formatInt = reinterpret_cast<FormatIntFn>(0x1408CC570ULL);
const auto fn_setCvarStr = reinterpret_cast<ApplyCvarFn>(0x1406CEE60ULL);
const auto fn_notifyCvar = reinterpret_cast<NotifyCvarFn>(0x14109C4E0ULL);
const auto fn_getReagentRec = reinterpret_cast<GetRecFn>(0x1407CF590ULL);
const auto fn_getReagentMgr = reinterpret_cast<GetDb2MgrFn>(0x1407CF580ULL);

static inline uint32_t readPackedField(const uint8_t* rec, uint32_t bitOff, uint32_t bitSz) {
    uint32_t sh = 64 - bitSz;
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
    return static_cast<uint32_t>((raw << (sh - (bitOff & 7))) >> sh);
}

static inline bool isInSparseTable(const uint8_t* rec, const SpellDbSparseTable* tbl) {
    if (!tbl) return false;
    uint64_t span = static_cast<uint64_t>(tbl->count) * static_cast<uint64_t>(tbl->stride);
    return static_cast<uint64_t>(reinterpret_cast<intptr_t>(rec) - tbl->base_addr) < span;
}

static uint8_t readSpellMaskBit(uint32_t spellId, uint32_t bitIndex, uint32_t metaOff, uint32_t palOff, uint32_t rawOff) {
    uint8_t* rec = fn_getSpellDbRec(spellId);
    if (!rec) return 0;
    uint32_t idx = bitIndex - 1;
    uint32_t wordIdx = idx >> 5;
    SpellDbMgr* mgr = fn_getSpellDbMgr();
    uint32_t word = 0;
    if (isInSparseTable(rec, mgr->sparse)) {
        const auto* f = reinterpret_cast<const SpellDbFieldMeta*>(fn_getSpellDbMgr()->meta + metaOff);
        if (f->kind == 4) {
            uint32_t p = readPackedField(rec, f->bit_off, f->bit_size);
            const auto* pal = *reinterpret_cast<const uint32_t* const*>(fn_getSpellDbMgr()->palettes + palOff);
            word = pal[static_cast<uint64_t>(p) * 2 + wordIdx];
        }
    } else {
        int32_t off = *reinterpret_cast<const int32_t*>(fn_getSpellDbMgr()->meta + rawOff);
        word = reinterpret_cast<const uint32_t*>(rec + off)[wordIdx];
    }
    return ((word >> (idx & 31)) & 1u) ? 1 : 0;
}

} // namespace

// 0x1410DE4E0 (128B) - CombatFormatSpellStatString
void CombatFormatSpellStatString(char* dst, uint32_t spellId, int32_t idx) {
    char key[64]{};
    fn_format(key, sizeof(key), "%s_%d", fn_getLabel(0xD3), idx);
    fn_lookupText(key, dst, spellId, -1, 0, 0);
    fn_appendFmt(0x31, dst);
}

// 0x1410DE560 (168B) - SpellCalcScaledBonusA
float SpellCalcScaledBonusA(void* unit, uint32_t spellId, uint32_t effIdx) {
    uint8_t* eff = fn_getSpellEff(spellId, effIdx);
    if (!eff) return 0.0f;
    float s = fn_getEffScale(eff);
    if (s <= 0.0f || !unit) return 0.0f;
    float add = 0.0f, mul = 0.0f;
    if (!fn_getAuraMod(spellId, 0x18, &add, &mul)) return 0.0f;
    return (add + s * 100.0f) * mul * 0.01f;
}

// 0x1410DE610 (356B) - SpellCalcScaledBonusB
float SpellCalcScaledBonusB(uint8_t* unit, uint32_t spellId, uint8_t* eff, int32_t mode, uint8_t useAlt) {
    if (!eff || fn_hasBit(fn_getMask(spellId), 3, 0x20000000) || !unit) return 0.0f;
    float s = fn_getEffScaleB(eff);
    if (s <= 0.0f) return 0.0f;
    float add = 0.0f, mul = 0.0f;
    if (!fn_getAuraMod(spellId, 0x18, &add, &mul)) return 0.0f;
    float factor = (add + s * 100.0f) * mul;
    float base = 0.0f;
    if (mode == 3) {
        base = static_cast<float>(fn_getStatB(unit, 0));
    } else {
        uint32_t alt = (useAlt && fn_hasBit(fn_getMask(spellId), 3, 0x1000000) && !fn_hasBit(fn_getMask(spellId), 3, 0x400)) ? 1u : 0u;
        float a = static_cast<float>(fn_getStatA(unit, alt, 0));
        if (mode == 2) base = a;
        else {
            float b = static_cast<float>(fn_getStatB(unit, 0));
            base = (b > a) ? b : a;
        }
    }
    return base * factor * 0.01f;
}

// 0x1410DE780 (217B) - SpellHasMaskBitA
uint8_t SpellHasMaskBitA(uint32_t spellId, uint32_t bitIndex) {
    return readSpellMaskBit(spellId, bitIndex, 0x38, 0x10, 8);
}

// 0x1410DE860 (217B) - SpellHasMaskBitB
uint8_t SpellHasMaskBitB(uint32_t spellId, uint32_t bitIndex) {
    return readSpellMaskBit(spellId, bitIndex, 0x50, 0x18, 0x0C);
}

// 0x1410DE960 (106B) - CombatClampCvar400
uint8_t CombatClampCvar400(SpellCvar400* cvar) {
    int32_t v = cvar->value;
    if (static_cast<uint32_t>(v) > 400u) {
        int32_t clamped = (v < 0) ? 0 : 400;
        if (clamped != v) {
            char buf[32]{};
            fn_formatInt(buf, "%i", clamped);
            fn_setCvarStr(cvar, buf, 1, 0, 1, 0);
            return 1;
        }
    }
    fn_notifyCvar(cvar);
    return 1;
}

// 0x1410DE9D0 (393B) - SpellHasRequiredReagent
uint8_t SpellHasRequiredReagent(uint32_t spellId, int32_t itemId) {
    uint8_t* rec = fn_getReagentRec(spellId);
    if (!rec) return 0;
    for (uint32_t i = 0; i < 8; ++i) {
        bool sparse = isInSparseTable(rec, fn_getReagentMgr()->sparse);
        int32_t rid = 0;
        if (sparse) {
            const auto* f = reinterpret_cast<const SpellDbFieldMeta*>(fn_getReagentMgr()->meta + 0x20);
            if (f->kind == 4) {
                uint32_t p = readPackedField(rec, f->bit_off, f->bit_size);
                const auto* pal = *reinterpret_cast<const int32_t* const*>(fn_getReagentMgr()->palettes + 8);
                rid = pal[static_cast<uint64_t>(p) * 8 + i];
            }
        } else {
            int32_t off = *reinterpret_cast<const int32_t*>(fn_getReagentMgr()->meta + 4);
            rid = reinterpret_cast<const int32_t*>(rec + off)[i];
        }
        if (rid != itemId) continue;

        int16_t cnt = 0;
        if (sparse) {
            const auto* f = reinterpret_cast<const SpellDbFieldMeta*>(fn_getReagentMgr()->meta + 0x38);
            if (f->kind == 4) {
                uint32_t p = readPackedField(rec, f->bit_off, f->bit_size);
                const auto* pal = *reinterpret_cast<const uint8_t* const*>(fn_getReagentMgr()->palettes + 0x10);
                cnt = *reinterpret_cast<const int16_t*>(pal + (static_cast<uint64_t>(p) * 8 + i) * 4);
            } else {
                continue;
            }
        } else {
            int32_t off = *reinterpret_cast<const int32_t*>(fn_getReagentMgr()->meta + 8);
            cnt = reinterpret_cast<const int16_t*>(rec + off)[i];
        }
        if (cnt > 0) return 1;
    }
    return 0;
}

} // namespace wow
