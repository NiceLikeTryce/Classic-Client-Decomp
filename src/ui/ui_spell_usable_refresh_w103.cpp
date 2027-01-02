#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct SpellUsableEntry {
    uint32_t spellId;
    uint8_t usable;
    uint8_t noMana;
    uint8_t pad[2];
};
static_assert(sizeof(SpellUsableEntry) == 0x08, "SpellUsableEntry size");

using RefreshVoidFn = void (*)();
using GetActivePlayerFn = uint8_t* (*)();
using HasSpellDb2Fn = uint8_t (*)(void* db, uint32_t spellId);
using SpellUsableFn = uint8_t (*)(uint8_t* player, uint32_t spellId, void* outCtx, uint32_t a,
                                  uint8_t b, uint8_t c, uint8_t d, uint8_t e);
using CheckManaFn = uint8_t (*)(uint8_t* player, uint32_t spellId, uint32_t* outA, uint32_t* outB);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using FireSpellEvtFn = void (*)(uint32_t evtId, const char* name);
using GetActiveSpecFn = uint32_t (*)();
using ResolveSpellFn = uint32_t (*)(uint32_t spellId, uint32_t spec, uint8_t one);
using FindOverrideFn = uint8_t* (*)(void* tbl, uint64_t* key);
using GetSpellAttrFn = void* (*)(uint32_t spellId);
using HasAttrFn = uint8_t (*)(void* attr, uint32_t bank, uint32_t bit);

const auto fn_preRefresh = reinterpret_cast<RefreshVoidFn>(0x14176AA90ULL);
const auto fn_getActivePlayer = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL);
const auto fn_hasDb2 = reinterpret_cast<HasSpellDb2Fn>(0x1408870C0ULL);
const auto fn_spellUsable = reinterpret_cast<SpellUsableFn>(0x1410DA690ULL);
const auto fn_checkMana = reinterpret_cast<CheckManaFn>(0x1410D48A0ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_fireSpellEvt = reinterpret_cast<FireSpellEvtFn>(0x141280490ULL);
const auto fn_getActiveSpec = reinterpret_cast<GetActiveSpecFn>(0x1416E1CC0ULL);
const auto fn_resolveSpell = reinterpret_cast<ResolveSpellFn>(0x1416508D0ULL);
const auto fn_findOverride = reinterpret_cast<FindOverrideFn>(0x141657A70ULL);
const auto fn_getSpellAttr = reinterpret_cast<GetSpellAttrFn>(0x1423765E0ULL);
const auto fn_hasAttr = reinterpret_cast<HasAttrFn>(0x142376580ULL);
const auto fn_notifyA = reinterpret_cast<RefreshVoidFn>(0x14109C5B0ULL);
const auto fn_notifyB = reinterpret_cast<RefreshVoidFn>(0x14109C570ULL);

static const uint32_t* const g_cntA = reinterpret_cast<const uint32_t*>(0x1431A6400ULL);
static SpellUsableEntry* const* const g_arrA = reinterpret_cast<SpellUsableEntry* const*>(0x1431A6408ULL);
static const uint32_t* const g_cntB = reinterpret_cast<const uint32_t*>(0x1431A63C0ULL);
static SpellUsableEntry* const* const g_arrB = reinterpret_cast<SpellUsableEntry* const*>(0x1431A63C8ULL);
static void* const g_spellDb = reinterpret_cast<void*>(0x142CCD020ULL);
static void* const g_spellNameDb = reinterpret_cast<void*>(0x142CCD3B0ULL);
static void* const g_overrideTbl = reinterpret_cast<void*>(0x142BB6B50ULL);

inline uint32_t CurrentSpecId() {
    uint32_t spec = fn_getActiveSpec();
    if (spec != 0) {
        return spec;
    }
    uint8_t* p = fn_getActivePlayer();
    if (!p) {
        return 0;
    }
    return *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(p + 0xE9A0) + 0x738);
}

} // namespace

// 0x14165BED0 (899B) - SpellBook_RefreshUsableStates
void SpellBook_RefreshUsableStates() {
    fn_preRefresh();
    uint8_t* player = fn_getActivePlayer();
    if (!player) {
        return;
    }

    for (uint32_t i = 0; i < *g_cntA; ++i) {
        SpellUsableEntry& e = (*g_arrA)[i];
        if (!fn_hasDb2(g_spellDb, e.spellId)) {
            continue;
        }
        uint8_t ctx[0x10]{};
        uint8_t usable = fn_spellUsable(player, e.spellId, ctx, 0, 0, 0, 0, 0);
        uint32_t mA = 0;
        uint32_t mB = 0;
        uint8_t noMana = fn_checkMana(player, e.spellId, &mA, &mB) ? 0u : 1u;
        bool nowReady = (usable != 0 && noMana == 0);
        bool wasReady = (e.usable != 0 && e.noMana == 0);
        if (nowReady != wasReady && nowReady) {
            uint32_t tmp = 0;
            uint8_t* rec = fn_getDb2Rec(g_spellNameDb, e.spellId, 0, &tmp);
            const char* name = "UNKNOWN";
            if (rec) {
                int32_t off = *reinterpret_cast<const int32_t*>(rec);
                name = off ? reinterpret_cast<const char*>(rec + off) : "";
            }
            fn_fireSpellEvt(0x20, name);
        }
        e.usable = usable;
        e.noMana = noMana;
    }

    bool anyChanged = false;
    for (uint32_t i = 0; i < *g_cntB; ++i) {
        SpellUsableEntry& e = (*g_arrB)[i];
        uint32_t sp = e.spellId;
        bool ignoreMana = false;
        if (sp != 0) {
            uint32_t spec = CurrentSpecId();
            if (sp != fn_resolveSpell(sp, spec, 1)) {
                sp = fn_resolveSpell(sp, 0, 1);
                spec = CurrentSpecId();
                uint64_t base = fn_resolveSpell(fn_resolveSpell(sp, 0, 1), 0, 1);
                if (spec < 0x3E8u) {
                    if (spec == 0) {
                        spec = CurrentSpecId();
                    }
                    uint64_t key = base * 0x3E8ULL + spec;
                    if (uint8_t* ov = fn_findOverride(g_overrideTbl, &key)) {
                        void* attr = fn_getSpellAttr(*reinterpret_cast<const uint32_t*>(ov + 0x38));
                        ignoreMana = fn_hasAttr(attr, 8, 0x40000u) != 0;
                    }
                }
            }
        }
        if (!fn_hasDb2(g_spellDb, sp)) {
            continue;
        }
        uint8_t ctx[0x10]{};
        uint8_t usable = fn_spellUsable(player, sp, ctx, 0, 0, 0, 0, 0);
        uint8_t noMana = 0;
        if (!ignoreMana) {
            uint32_t mA = 0;
            uint32_t mB = 0;
            noMana = fn_checkMana(player, sp, &mA, &mB) ? 0u : 1u;
        }
        bool nowReady = (usable != 0 && noMana == 0);
        bool wasReady = (e.usable != 0 && e.noMana == 0);
        e.usable = usable;
        e.noMana = noMana;
        if (nowReady != wasReady) {
            anyChanged = true;
        }
    }
    if (anyChanged) {
        fn_notifyA();
        fn_notifyB();
    }
}

} // namespace wow
