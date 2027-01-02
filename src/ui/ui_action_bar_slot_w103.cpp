#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using FindMacroFn = int32_t (*)(uint32_t id);
using GetMacroInfoFn = uint8_t* (*)(uint32_t id);
using GetSlotItemIdFn = uint32_t (*)(int32_t slot);
using GetItemSpellFn = uint32_t (*)(uint32_t itemId);
using GetBagItemFn = uint8_t* (*)(uint32_t itemId);
using GetItemEquipSlotFn = uint32_t (*)(uint8_t* item, uint32_t zero);
using GetActionSpellRawFn = uint32_t (*)(int32_t slot);
using IsFlyoutSpellFn = uint8_t (*)(uint32_t spellId, uint32_t zero);
using ResolveSpellFn = uint32_t (*)(uint32_t id, uint32_t zero, uint8_t one);
using GetSpellBookInfoFn = void (*)(uint32_t id, uint8_t* outInfo);
using GetAutoSpellAFn = uint32_t (*)();
using GetAutoSpellBFn = uint32_t (*)();
using GetItemRecFn = uint8_t* (*)(void* db, uint32_t itemId, uint32_t zero, uint32_t* outFlag);
using TouchItemRecFn = void (*)(uint8_t* rec);
using ReleaseItemRecFn = void (*)(uint8_t* rec);
using CheckItemUsableFn = int32_t (*)(uint8_t* item);
using CheckItemIdUsableFn = int32_t (*)(uint32_t itemId);
using GetSpellDbRecFn = uint8_t* (*)(uint32_t spellId);
using GetSpellEffTypeFn = int32_t (*)(uint8_t* rec, intptr_t idx);
using GetSpellEffValFn = int16_t (*)(uint8_t* rec, intptr_t idx);

const auto fn_findMacro = reinterpret_cast<FindMacroFn>(0x141696330ULL);
const auto fn_getMacroInfo = reinterpret_cast<GetMacroInfoFn>(0x141695D30ULL);
const auto fn_getSlotItemId = reinterpret_cast<GetSlotItemIdFn>(0x141765C10ULL);
const auto fn_getItemSpell = reinterpret_cast<GetItemSpellFn>(0x14132FC10ULL);
const auto fn_getBagItem = reinterpret_cast<GetBagItemFn>(0x141765880ULL);
const auto fn_getItemEquip = reinterpret_cast<GetItemEquipSlotFn>(0x14132F8F0ULL);
const auto fn_getActionSpell = reinterpret_cast<GetActionSpellRawFn>(0x141766220ULL);
const auto fn_isFlyoutSpell = reinterpret_cast<IsFlyoutSpellFn>(0x1416567E0ULL);
const auto fn_resolveSpell = reinterpret_cast<ResolveSpellFn>(0x1416508D0ULL);
const auto fn_getSpellInfo = reinterpret_cast<GetSpellBookInfoFn>(0x141650D30ULL);
const auto fn_getAutoA = reinterpret_cast<GetAutoSpellAFn>(0x1410CAE20ULL);
const auto fn_getAutoB = reinterpret_cast<GetAutoSpellBFn>(0x1410CAE00ULL);
const auto fn_getItemRec = reinterpret_cast<GetItemRecFn>(0x140885B80ULL);
const auto fn_touchItem = reinterpret_cast<TouchItemRecFn>(0x1407E5860ULL);
const auto fn_releaseItem = reinterpret_cast<ReleaseItemRecFn>(0x1407E5A60ULL);
const auto fn_checkItemA = reinterpret_cast<CheckItemUsableFn>(0x141332010ULL);
const auto fn_checkItemB = reinterpret_cast<CheckItemIdUsableFn>(0x141332080ULL);
const auto fn_getSpellRec = reinterpret_cast<GetSpellDbRecFn>(0x1407CF590ULL);
const auto fn_getEffType = reinterpret_cast<GetSpellEffTypeFn>(0x1410AE140ULL);
const auto fn_getEffVal = reinterpret_cast<GetSpellEffValFn>(0x1410ADFB0ULL);

static const uint32_t* const g_actionSlots = reinterpret_cast<const uint32_t*>(0x1431B5350ULL);
static void* const g_itemDb = reinterpret_cast<void*>(0x142CFD0B0ULL);

inline uint32_t ResolveActionSpellId(int32_t slot, bool* outIsMacroItem, uint8_t* outFlag) {
    uint32_t raw = g_actionSlots[slot];
    *outIsMacroItem = false;
    if (outFlag) {
        *outFlag = 0;
    }
    if (raw != 0 && (raw & 0xF0000000u) == 0x40000000u && fn_findMacro(raw & ~0x40000000u) != -1) {
        uint8_t* info = fn_getMacroInfo(raw & ~0x40000000u);
        if (!info) {
            return 0;
        }
        if (*reinterpret_cast<const uint32_t*>(info + 0x588) != 0) {
            *outIsMacroItem = (info[0x590] != 0);
            return *reinterpret_cast<const uint32_t*>(info + 0x580);
        }
        uint32_t itemId = fn_getSlotItemId(slot);
        uint32_t sp = fn_getItemSpell(itemId);
        if (sp != 0) {
            return sp;
        }
        uint8_t* bagItem = fn_getBagItem(itemId);
        return bagItem ? fn_getItemEquip(bagItem, 0) : 0;
    }
    if (raw == 0 || (raw & 0xF0000000u) == 0) {
        return raw;
    }
    if ((raw & 0xF0000000u) != 0x80000000u) {
        return 0;
    }
    uint32_t sp = fn_getActionSpell(slot);
    if (!fn_isFlyoutSpell(sp, 0)) {
        return sp;
    }
    uint8_t buf[0x20]{};
    fn_getSpellInfo(fn_resolveSpell(sp, 0, 1), buf);
    if (outFlag) {
        *outFlag = buf[0x0B];
    }
    return *reinterpret_cast<const uint32_t*>(buf);
}

} // namespace

// 0x141766A90 (374B) - ActionBar_IsCurrentAttackOrAuto
int32_t ActionBar_IsCurrentAttackOrAuto(int32_t slot) {
    if (slot < 0 || slot >= 0xB4) {
        return 0;
    }
    bool isMacroItem = false;
    uint32_t sp = ResolveActionSpellId(slot, &isMacroItem, nullptr);
    if (sp == 0 || isMacroItem) {
        return 0;
    }
    if (fn_getAutoA() == sp || fn_getAutoB() == sp) {
        return 1;
    }
    return 0;
}

// 0x141766C10 (572B) - ActionBar_IsUsableItemAction
int32_t ActionBar_IsUsableItemAction(int32_t slot) {
    if (slot < 0 || slot >= 0xB4) {
        return 0;
    }
    uint32_t itemId = fn_getSlotItemId(slot);
    uint32_t tmpFlag = 0;
    uint8_t* rec = fn_getItemRec(g_itemDb, itemId, 0, &tmpFlag);
    int32_t ok = 0;
    if (rec) {
        fn_touchItem(rec);
        uint8_t cls = static_cast<uint8_t>(rec[0x15F] - 0x18u);
        if (cls <= 1) {
            ok = 1;
            fn_releaseItem(rec);
            return ok;
        }
    }
    uint8_t* bagItem = fn_getBagItem(itemId);
    int32_t res = bagItem ? fn_checkItemA(bagItem) : fn_checkItemB(itemId);
    if (res < 0) {
        ok = 1;
    } else {
        bool isMacroItem = false;
        uint8_t flyFlag = 0;
        uint32_t sp = ResolveActionSpellId(slot, &isMacroItem, &flyFlag);
        if (sp != 0 && !isMacroItem && !flyFlag) {
            if (uint8_t* srec = fn_getSpellRec(sp)) {
                for (intptr_t i = 0; i < 8; ++i) {
                    if (fn_getEffType(srec, i) != 0 && fn_getEffVal(srec, i) > 0) {
                        ok = 1;
                        break;
                    }
                }
            }
        }
    }
    if (rec) {
        fn_releaseItem(rec);
    }
    return ok;
}

} // namespace wow
