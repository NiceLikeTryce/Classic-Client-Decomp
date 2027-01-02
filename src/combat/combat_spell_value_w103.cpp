#include "wow/combat.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

using GetSpellLvlFn = uint32_t (*)(uint32_t);
using GetMaskFn = uint64_t (*)(uint32_t);
using GetScaleRecFn = uint8_t* (*)(uint32_t, uint32_t);
using GetEffIdFn = uint32_t (*)(uint8_t*);
using CheckAuraFn = uint8_t (*)(uint8_t*, uint32_t, uint64_t*, uint64_t);
using GetSchoolFn = uint8_t (*)(uint8_t*);
using GetEffValFn = int32_t (*)(uint8_t*);
using GetEffModFn = int32_t (*)(uint8_t*, uint32_t, uint8_t, uint32_t);
using GetEffMultFn = float (*)(uint8_t*);
using GetPctModFn = int32_t (*)(uint8_t*, uint8_t);
using HasBitFn = uint8_t (*)(uint64_t, uint32_t, uint32_t);
using GetBaseStatFn = int32_t (*)(uint8_t*, uint32_t, uint32_t, uint32_t);
using GetLvlForUnitFn = uint32_t (*)(uint8_t*, uint32_t);
using CalcScaleFn = int32_t (*)(uint32_t, uint32_t, uint32_t);
using GetBonusModFn = uint32_t (*)(uint8_t*, uint32_t, uint32_t);
using GetFlatBonusFn = int32_t (*)(void*, uint32_t);
using GetMultBonusFn = float (*)(void*, uint32_t);
using GetAuraModFn = uint8_t (*)(uint32_t, uint32_t, float*, float*);
using GetU16Fn = uint16_t (*)(uint8_t*);
using HasTriggerFn = uint8_t (*)(uint32_t, uint32_t);
using GetSetItemsFn = uint8_t* (*)(uint32_t, uint32_t*);
using GetEffTypeFn = uint32_t (*)(uint8_t*);
using GetMiscValFn = int32_t (*)(uint8_t*, uint32_t);
using GetLinkedSpellFn = uint32_t (*)(uint32_t, uint8_t*, uint32_t, uint32_t, uint64_t, uint64_t, uint64_t, uint64_t);
using FillLinkedFn = void (*)(uint32_t, uint32_t, uint8_t*);

const auto fn_getSpellLvl = reinterpret_cast<GetSpellLvlFn>(0x14110CEE0ULL);
const auto fn_getMask = reinterpret_cast<GetMaskFn>(0x1423765E0ULL);
const auto fn_getScaleRec = reinterpret_cast<GetScaleRecFn>(0x1423749F0ULL);
const auto fn_getEffSpell = reinterpret_cast<GetEffIdFn>(0x1410B8560ULL);
const auto fn_checkAura = reinterpret_cast<CheckAuraFn>(0x1412D3EA0ULL);
const auto fn_getSchool = reinterpret_cast<GetSchoolFn>(0x1410AD920ULL);
const auto fn_getEffBaseA = reinterpret_cast<GetEffValFn>(0x1410B9B30ULL);
const auto fn_getEffMod = reinterpret_cast<GetEffModFn>(0x1412CCF60ULL);
const auto fn_getEffBaseB = reinterpret_cast<GetEffValFn>(0x1410B4DB0ULL);
const auto fn_getEffMult = reinterpret_cast<GetEffMultFn>(0x1410BA6D0ULL);
const auto fn_getPctMod = reinterpret_cast<GetPctModFn>(0x1412B76A0ULL);
const auto fn_getPerLvl = reinterpret_cast<GetEffValFn>(0x1410B56B0ULL);
const auto fn_hasBit = reinterpret_cast<HasBitFn>(0x142376580ULL);
const auto fn_getUnitStat = reinterpret_cast<GetBaseStatFn>(0x141243C6CULL);
const auto fn_getLvlForUnit = reinterpret_cast<GetLvlForUnitFn>(0x1412CEB20ULL);
const auto fn_calcScale = reinterpret_cast<CalcScaleFn>(0x142374670ULL);
const auto fn_getBonusMod = reinterpret_cast<GetBonusModFn>(0x1412CEC10ULL);
const auto fn_getFlatBonus = reinterpret_cast<GetFlatBonusFn>(0x1410BEF20ULL);
const auto fn_getMultBonus = reinterpret_cast<GetMultBonusFn>(0x1410BF010ULL);
const auto fn_getAuraMod = reinterpret_cast<GetAuraModFn>(0x1410D0500ULL);
const auto fn_getScaleFlag = reinterpret_cast<GetU16Fn>(0x1410B22A0ULL);
const auto fn_hasTrigger = reinterpret_cast<HasTriggerFn>(0x141110AE0ULL);
const auto fn_getSetItems = reinterpret_cast<GetSetItemsFn>(0x1411077E0ULL);
const auto fn_getEffType = reinterpret_cast<GetEffTypeFn>(0x1410B9060ULL);
const auto fn_getMiscVal = reinterpret_cast<GetMiscValFn>(0x14027EB70ULL);
const auto fn_getLinkedSpell = reinterpret_cast<GetLinkedSpellFn>(0x141766070ULL);
const auto fn_fillLinked = reinterpret_cast<FillLinkedFn>(0x142374AA0ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);

} // namespace

// 0x1410CF5A0 (1487B) - CalculateSpellEffectValue
int32_t CalculateSpellEffectValue(uint32_t spellId, uint8_t* unit, uint8_t* eff, uint8_t isFlat) {
    uint32_t spellLvl = fn_getSpellLvl(spellId);
    uint64_t mask = fn_getMask(spellId);
    uint8_t* scaleRec = fn_getScaleRec(spellId, spellLvl);
    bool neg = false;
    bool pctApplied = false;
    uint8_t school = 0;
    int32_t val = 0;

    if (eff) {
        if (unit) {
            uint32_t effSpell = fn_getEffSpell(eff);
            if (effSpell) {
                uint64_t tmp[2]{};
                if (!fn_checkAura(unit, effSpell, tmp, 0)) return 0;
            }
        }
        school = fn_getSchool(eff);
        float mult = 0.0f;
        int32_t base = 0;
        if (isFlat) {
            int32_t a = fn_getEffBaseA(eff);
            base = unit ? (a + fn_getEffMod(unit, spellId, school, a)) : a;
        } else {
            base = fn_getEffBaseB(eff);
            mult = fn_getEffMult(eff);
        }
        neg = (base < 0) || (mult < 0.0f);
        val = neg ? -base : base;

        if (unit && std::fabs(mult) >= 1e-6f) {
            if (neg) mult = -mult;
            pctApplied = true;
            val -= static_cast<int32_t>(static_cast<float>(fn_getPctMod(unit, school)) * mult * -0.01f);
        }

        if (!isFlat) {
            int32_t perLvl = fn_getPerLvl(eff);
            if (neg) perLvl = -perLvl;
            if (unit) {
                uint32_t lvl = fn_getLvlForUnit(unit, spellId);
                val += fn_calcScale(spellId, lvl, spellLvl) * perLvl;
            }
        }

        if (unit) {
            if (((g_typeFlags[unit[0x20]] >> 4) & 1u) && fn_hasBit(mask, 4, 0x400) &&
                ((g_typeFlags[unit[0x20]] >> 5) & 1u) && !isFlat) {
                uint32_t alt = (fn_hasBit(mask, 3, 0x1000000) && !fn_hasBit(mask, 3, 0x400)) ? 1u : 0u;
                val += fn_getUnitStat(unit, alt, 0, 0) / 100;
            }
            uint32_t bonusMod = fn_getBonusMod(unit, spellId, spellLvl);
            if (!school) {
                val += fn_getFlatBonus(unit + 0x180, bonusMod);
                val = static_cast<int32_t>(fn_getMultBonus(unit + 0x180, bonusMod) * static_cast<float>(val));
            }
            float add = 0.0f, mul = 0.0f;
            if (fn_getAuraMod(spellId, 0x0E, &add, &mul)) {
                val = static_cast<int32_t>((static_cast<float>(val) + add) * mul);
            }
            if (scaleRec && !((g_typeFlags[unit[0x20]] >> 4) & 1u) && !pctApplied &&
                fn_hasBit(mask, 0, 0x80000) && !school && fn_getScaleFlag(scaleRec)) {
                val = static_cast<int32_t>(static_cast<float>(val));
            }
        }
    }

    int32_t total = neg ? -val : val;
    if (unit && ((g_typeFlags[unit[0x20]] >> 4) & 1u) && fn_hasTrigger(spellId, 0x61)) {
        uint32_t cnt = 0;
        uint8_t* arr = fn_getSetItems(spellId, &cnt);
        uint8_t* const* recs = *reinterpret_cast<uint8_t* const* const*>(arr + 8);
        for (uint32_t i = 0; i < cnt; ++i) {
            uint8_t* rec = recs[i];
            if (!rec || fn_getEffType(rec) != 0x61) continue;
            int32_t start = fn_getMiscVal(rec, 0);
            int32_t num = fn_getMiscVal(rec, 1);
            if (static_cast<uint32_t>(start) >= 12 || static_cast<uint32_t>(start + num) > 12 || num <= 0) continue;
            for (int32_t j = 0; j < num; ++j) {
                uint8_t tmpFlag = 0;
                uint32_t linked = fn_getLinkedSpell(static_cast<uint32_t>(start + 0x78 + j), &tmpFlag, 0, 0, 0, 0, 0, 0);
                if (!linked || (linked & 0xF0000000u)) continue;
                if (!fn_hasBit(fn_getMask(linked), 7, 0x20)) continue;
                struct { uint32_t count; uint32_t pad; uint8_t* effs[8]; } list{ 8, 0, {} };
                fn_fillLinked(spellId, spellLvl, reinterpret_cast<uint8_t*>(&list));
                for (uint32_t k = 0; k < list.count; ++k) {
                    if (fn_getSchool(list.effs[k]) == school) {
                        total += CalculateSpellEffectValue(linked, unit, list.effs[k], 0);
                    }
                }
            }
        }
    }

    if (neg) return (total < 0) ? total : 0;
    return (total > 0) ? total : 0;
}

} // namespace wow
