#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using LuaToIntFn = int32_t (*)(void* L, int32_t idx);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushNilFn = void (*)(void* L);
using QuerySpellFn = int32_t (*)(void* db, uint32_t id, const void* ctx, uint32_t a, uint32_t b);
using GetSpellEffFn = uint8_t* (*)(uint32_t spellId, int32_t idx);
using GetEffTypeFn = uint32_t (*)(const void* eff);
using GetEffTriggerFn = uint32_t (*)(const void* eff);
using GetEffItemFn = uint32_t (*)(const void* eff);
using GetSpellAttrFn = void* (*)(uint32_t spellId);
using HasAttrFn = uint8_t (*)(void* attr, uint32_t bank, uint32_t bit);
using FormatDescFn = void (*)(uint32_t spellId, char* out, uint32_t size,
                              uint8_t a, uint32_t b, uint8_t c, uint32_t d, uint8_t e,
                              uint64_t f, uint64_t g, uint32_t h, uint32_t i,
                              uint32_t j, int32_t k, uint64_t l);

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaToInt = reinterpret_cast<LuaToIntFn>(0x1405914A0ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_querySpell = reinterpret_cast<QuerySpellFn>(0x1412CE0A0ULL);
const auto fn_getEff = reinterpret_cast<GetSpellEffFn>(0x141107630ULL);
const auto fn_getEffType = reinterpret_cast<GetEffTypeFn>(0x1410B9060ULL);
const auto fn_getEffTrigger = reinterpret_cast<GetEffTriggerFn>(0x1410B8180ULL);
const auto fn_getEffItem = reinterpret_cast<GetEffItemFn>(0x1415D3010ULL);
const auto fn_getSpellAttr = reinterpret_cast<GetSpellAttrFn>(0x1423765E0ULL);
const auto fn_hasAttr = reinterpret_cast<HasAttrFn>(0x142376580ULL);
const auto fn_queryItem = reinterpret_cast<QuerySpellFn>(0x1409ABBC0ULL);
const auto fn_formatDesc = reinterpret_cast<FormatDescFn>(0x1417FB160ULL);

static const uint32_t* const g_serviceCount = reinterpret_cast<const uint32_t*>(0x1431C2D0CULL);
static const uint8_t* const* const* const g_services = reinterpret_cast<const uint8_t* const* const*>(0x1431C3548ULL);
static const int32_t* const g_trainerType = reinterpret_cast<const int32_t*>(0x1431C2D04ULL);
static void* const g_spellDb = reinterpret_cast<void*>(0x142CCD020ULL);
static void* const g_itemDb = reinterpret_cast<void*>(0x142CFD0B0ULL);
static void* const g_spellCtxVtbl = reinterpret_cast<void*>(0x14280D480ULL);
static void* const g_itemCtxVtbl = reinterpret_cast<void*>(0x14280D4B0ULL);

} // namespace

// 0x14182B480 (894B) - Script_GetTrainerServiceDescription
int32_t Script_GetTrainerServiceDescription(void* L) {
    if (!fn_luaIsNum(L, 1)) {
        fn_luaError(L, "Usage: GetTrainerServiceDescription(index)");
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(fn_luaToInt(L, 1) - 1);
    if (idx >= *g_serviceCount) {
        fn_luaPushNil(L);
        return 1;
    }
    const uint8_t* svc = (*g_services)[idx];
    if (!svc) {
        fn_luaPushNil(L);
        return 1;
    }
    uint32_t spellId = *reinterpret_cast<const uint32_t*>(svc);
    const char* desc = nullptr;
    struct {
        void* vtbl;
        const char** out;
    } sctx{g_spellCtxVtbl, &desc};
    if (fn_querySpell(g_spellDb, spellId, &sctx, 0, 0) != 0) {
        fn_luaPushNil(L);
        return 1;
    }

    uint8_t* chosenEff = nullptr;
    for (int32_t i = 0; i < 0x20; ++i) {
        uint8_t* eff = fn_getEff(spellId, i);
        if (!eff) {
            continue;
        }
        uint32_t t = fn_getEffType(eff);
        if (t == 0x24u) {
            chosenEff = eff;
            break;
        }
        if (t == 0x39u && !chosenEff) {
            chosenEff = eff;
        }
    }

    char outBuf[0x400]{};
    uint32_t fmtSpell = spellId;
    uint8_t isFlag57 = 0;
    if (*g_trainerType == 1) {
        if (svc[0x24] != 0 && desc && desc[0] != '\0') {
            isFlag57 = (chosenEff && fn_getEffType(chosenEff) == 0x39u) ? 1u : 0u;
        } else if (chosenEff) {
            const char* subDesc = nullptr;
            sctx.vtbl = g_spellCtxVtbl;
            sctx.out = &subDesc;
            if (fn_querySpell(g_spellDb, spellId, &sctx, 0, 0) != 0) {
                fn_luaPushNil(L);
                return 1;
            }
            if (subDesc && subDesc[0] != '\0') {
                isFlag57 = (fn_getEffType(chosenEff) == 0x39u) ? 1u : 0u;
                fmtSpell = fn_getEffTrigger(chosenEff);
            } else {
                uint32_t trig = fn_getEffTrigger(chosenEff);
                if (!fn_hasAttr(fn_getSpellAttr(trig), 0, 0x20u)) {
                    fn_luaPushNil(L);
                    return 1;
                }
                uint8_t* teff = fn_getEff(trig, 0);
                if (fn_getEffType(teff) != 0x18u) {
                    fn_luaPushNil(L);
                    return 1;
                }
                uint32_t itemId = fn_getEffItem(teff);
                struct {
                    void* vtbl;
                    void* L;
                } ictx{g_itemCtxVtbl, L};
                if (fn_queryItem(g_itemDb, itemId, &ictx, 0, 0) == 0) {
                    return 1;
                }
                if (!desc || desc[0] == '\0') {
                    fn_luaPushNil(L);
                    return 1;
                }
                isFlag57 = (fn_getEffType(fn_getEff(spellId, 0)) == 0x39u) ? 1u : 0u;
            }
        } else {
            fn_luaPushNil(L);
            return 1;
        }
    } else {
        if (!chosenEff) {
            fn_luaPushNil(L);
            return 1;
        }
        const char* subDesc = nullptr;
        sctx.vtbl = g_spellCtxVtbl;
        sctx.out = &subDesc;
        if (fn_querySpell(g_spellDb, spellId, &sctx, 0, 0) != 0) {
            fn_luaPushNil(L);
            return 1;
        }
        if (subDesc && subDesc[0] != '\0') {
            isFlag57 = (fn_getEffType(chosenEff) == 0x39u) ? 1u : 0u;
            fmtSpell = fn_getEffTrigger(chosenEff);
        } else {
            fn_luaPushNil(L);
            return 1;
        }
    }
    fn_formatDesc(fmtSpell, outBuf, sizeof(outBuf), isFlag57, 0, 0, 1, 0, 0, 0, 0, 1, 0, -2, 0);
    fn_luaPushStr(L, outBuf);
    return 1;
}

} // namespace wow
