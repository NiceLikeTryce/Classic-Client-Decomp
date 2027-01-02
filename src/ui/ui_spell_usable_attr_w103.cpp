#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct EffectArray {
    uint32_t count;
    uint32_t pad;
    uint8_t** items;
};

using GetSpellAttrFn = void* (*)(uint32_t spellId);
using HasAttrFn = uint8_t (*)(void* attr, uint32_t bank, uint32_t bit);
using GetEffectsFn = EffectArray* (*)(uint32_t spellId, uint32_t* outCount);
using GetEffTypeFn = uint16_t (*)(void* eff);
using GetDb2MetaFn = uint8_t* (*)();
using GetBitfield64Fn = uint32_t (*)(void* meta, void* rec);
using LookupKeyFn = uint8_t* (*)(void* tbl, void* outIt, uint32_t* key);
using CheckFilterFn = uint8_t (*)(uint32_t val);
using GetActivePlayerGuidFn = const Guid128* (*)();
using GetTargetGuidFn = Guid128* (*)(Guid128* out, uint32_t zero);
using GetSpellMiscFn = void* (*)(uint32_t spellId);
using GetReqStanceFn = uint8_t (*)(void* misc);
using GetLocalPlayerFn = uint8_t* (*)();

const auto fn_getSpellAttr = reinterpret_cast<GetSpellAttrFn>(0x1423765E0ULL);
const auto fn_hasAttr = reinterpret_cast<HasAttrFn>(0x142376580ULL);
const auto fn_getEffects = reinterpret_cast<GetEffectsFn>(0x1411077E0ULL);
const auto fn_getEffType = reinterpret_cast<GetEffTypeFn>(0x14027D020ULL);
const auto fn_getDb2Meta = reinterpret_cast<GetDb2MetaFn>(0x14071DB80ULL);
const auto fn_getBitfield64 = reinterpret_cast<GetBitfield64Fn>(0x140864340ULL);
const auto fn_lookupKey = reinterpret_cast<LookupKeyFn>(0x14022E4A0ULL);
const auto fn_checkFilter = reinterpret_cast<CheckFilterFn>(0x142525880ULL);
const auto fn_getActiveGuid = reinterpret_cast<GetActivePlayerGuidFn>(0x141269370ULL);
const auto fn_getTargetGuid = reinterpret_cast<GetTargetGuidFn>(0x1416F4210ULL);
const auto fn_getSpellMisc = reinterpret_cast<GetSpellMiscFn>(0x14083E760ULL);
const auto fn_getReqStance = reinterpret_cast<GetReqStanceFn>(0x1410B1190ULL);
const auto fn_getLocalPlayer = reinterpret_cast<GetLocalPlayerFn>(0x1412696F0ULL);

inline uint32_t ExtractEffField(uint8_t* eff) {
    uint8_t* meta = fn_getDb2Meta();
    uint8_t* table = reinterpret_cast<uint8_t*>(reinterpret_cast<UiSpellUsableAttr_MetaLayout*>(meta)->off_0x140_void);
    if (table) {
        uint64_t span = static_cast<uint64_t>(reinterpret_cast<const UiSpellUsableAttr_TableLayout*>(table)->off_0x40_uint32_t) *
                        reinterpret_cast<const UiSpellUsableAttr_TableLayout*>(table)->off_0x30_uint32_t;
        if (static_cast<uint64_t>(eff - reinterpret_cast<uint8_t*>(reinterpret_cast<UiSpellUsableAttr_TableLayout*>(table)->off_0x8_void)) < span) {
            uint8_t* col = *reinterpret_cast<uint8_t**>(fn_getDb2Meta() + 0x10);
            uint32_t kind = reinterpret_cast<const UiSpellUsableAttr_ColLayout*>(col)->off_0x38_uint32_t;
            uint32_t bitOff = reinterpret_cast<const UiSpellUsableAttr_ColLayout*>(col)->off_0x3C_uint32_t;
            uint32_t bitWid = reinterpret_cast<const UiSpellUsableAttr_ColLayout*>(col)->off_0x40_uint32_t;
            uint32_t shift = 0x40u - bitWid;
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(eff + (bitOff >> 3));
                uint32_t v = static_cast<uint32_t>((raw << (shift - (bitOff & 7u))) >> shift);
                uint32_t sign = 1u << (bitWid - 1u);
                return (v ^ sign) - sign;
            }
            if (kind == 2) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(eff + (bitOff >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (shift - (bitOff & 7u))) >> shift);
                uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(fn_getDb2Meta() + 0x28) + 0x30);
                return *reinterpret_cast<const uint32_t*>(pal + static_cast<size_t>(idx) * 4);
            }
            if (kind == 3) {
                uint32_t id = fn_getBitfield64(fn_getDb2Meta(), eff);
                uint8_t* dense = *reinterpret_cast<uint8_t**>(fn_getDb2Meta() + 0x58);
                uint8_t* it = nullptr;
                fn_lookupKey(dense + 0x50, &it, &id);
                uint8_t* end = reinterpret_cast<uint8_t*>(reinterpret_cast<UiSpellUsableAttr_DenseLayout*>(dense)->off_0x58_void) + reinterpret_cast<const UiSpellUsableAttr_DenseLayout*>(dense)->off_0x50_uint64_t * 8;
                return (it != end) ? reinterpret_cast<const UiSpellUsableAttr_ItLayout*>(it)->off_0x4_uint32_t : bitOff;
            }
            if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(eff + (bitOff >> 3));
                return static_cast<uint32_t>((raw << (shift - (bitOff & 7u))) >> shift);
            }
            return 0;
        }
    }
    uint8_t* s = *reinterpret_cast<uint8_t**>(fn_getDb2Meta() + 0x08);
    uint8_t* info = reinterpret_cast<uint8_t*>(reinterpret_cast<UiSpellUsableAttr_SLayout*>(s)->off_0x20_void);
    return *reinterpret_cast<const uint32_t*>(eff + reinterpret_cast<const UiSpellUsableAttr_InfoLayout*>(info)->off_0x8_uint32_t);
}

} // namespace

// 0x14164C880 (1009B) - Spell_ValidateUsabilityAttributes
bool Spell_ValidateUsabilityAttributes(uint32_t spellId, const Guid128* targetGuid, uint8_t checkFlags) {
    void* attr = fn_getSpellAttr(spellId);
    if (fn_hasAttr(attr, 0, 0x80u)) {
        return true;
    }
    if (fn_hasAttr(attr, 1, 0x10000000u)) {
        if (!checkFlags || !fn_hasAttr(attr, 0x0D, 0x80u)) {
            return true;
        }
    }
    uint32_t effCount = 0;
    EffectArray* effs = fn_getEffects(spellId, &effCount);
    for (uint32_t i = 0; i < effCount; ++i) {
        uint8_t* eff = effs->items[i];
        if (!eff) {
            continue;
        }
        uint16_t t = fn_getEffType(eff);
        if (t == 0x2C || t == 0x2D || t == 0x97) {
            return true;
        }
    }
    if (fn_hasAttr(attr, 0, 0x40u)) {
        effs = fn_getEffects(spellId, &effCount);
        for (uint32_t i = 0; i < effCount; ++i) {
            if (effs->items[i] && fn_checkFilter(ExtractEffField(effs->items[i]))) {
                goto check_target;
            }
        }
        return false;
    }

check_target:
    if (checkFlags) {
        if (!fn_hasAttr(attr, 5, 0x08000000u)) {
            return true;
        }
    } else if (fn_hasAttr(attr, 5, 0x10000000u)) {
        return true;
    }
    if (fn_hasAttr(attr, 6, 0x00100000u)) {
        if ((targetGuid->hi >> 58) == 0) {
            return true;
        }
        const Guid128* self = fn_getActiveGuid();
        if (self->lo != targetGuid->lo || self->hi != targetGuid->hi) {
            Guid128 tgt{};
            fn_getTargetGuid(&tgt, 0);
            if (tgt.lo != targetGuid->lo || tgt.hi != targetGuid->hi) {
                return true;
            }
        }
    }
    void* misc = fn_getSpellMisc(spellId);
    if (!misc) {
        return false;
    }
    uint8_t req = fn_getReqStance(misc);
    if (!req) {
        return false;
    }
    uint8_t* player = fn_getLocalPlayer();
    if (!player) {
        return true;
    }
    uint8_t bit = static_cast<uint8_t>(1u << (fn_getReqStance(misc) - 1u));
    uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<UiSpellUsableAttr_PlayerLayout*>(player)->off_0x11EB8_void);
    return (sub[0x21A1] & bit) == 0;
}

} // namespace wow
