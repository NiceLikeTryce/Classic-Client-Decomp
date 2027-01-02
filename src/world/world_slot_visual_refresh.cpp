#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldEquipProviderVtbl {
    u64 slot0;
    void* (*getVisualEntry)(void* self, i32 slotIdx, u8 flag);
    u32 (*getItemId)(void* self, i32 slotIdx, u8 flag);
    u8 pad18[0x88];
    void (*queryMods)(void* self, i32* outModA, i32* outModB, u8* outFlag);
};

struct WldEquipProvider {
    const WldEquipProviderVtbl* vtbl;
};

struct WldVisualSlotState {
    void* resolvedObj;
    u32 pad8;
    u8 flags;
    u8 padD[3];
};

struct WldChildAttach {
    u8 pad0[0x64];
    u32 attachFlags;
    u8 pad68[0x48];
    u8 slotSide;
    u8 padB1[0x14F];
    WldChildAttach* next;
};

struct WldVisualUnit {
    u8 pad0[0xB0];
    WldChildAttach* firstAttach;
    u8 padB8[0x0C];
    u32 unitFlags;
    u8 padC8[0xF0];
    void* visualModel;
    u8 pad1C0[0x40];
    WldEquipProvider* equipProvider;
    u8 pad208[0x98];
    void* activeOverrideA;
    u32 overrideFlagA;
    u32 pad2AC;
    void* activeOverrideB;
    u32 overrideFlagB;
    u32 pad2BC;
    WldVisualSlotState slots[2];
};

struct WldDb2RowDesc {
    u8 pad0[0x08];
    const u8* basePtr;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 rowCount;
};

struct WldDb2FieldSpec {
    u32 kind;
    u32 bitStart;
    u32 bitWidth;
};

struct WldDb2Pallet {
    u8 pad0[0x48];
    const u32* values;
};

struct WldDb2Meta {
    u8 pad0[0x10];
    const u8* fieldTable;
    u8 pad18[0x28];
    const WldDb2Pallet* pallet;
    u8 pad48[0xF8];
    const WldDb2RowDesc* rowDesc;
};

struct WldDb2Fallback {
    u8 pad0[0x24];
    i32 offset;
};

struct WldVisualIter {
    u64 word0;
    void* curObj;
    u64 word10;
    u64 word18;
};

extern "C" {
extern void* g_wld_item_db2_table; // 0x142CB1970
extern WldDb2Fallback* g_wld_item_fallback; // 0x1426FE630
extern u8 g_wld_visual_override_flag; // 0x142BAA340
void* wld_unit_get_owner(WldVisualUnit* unit); // 0x141296140
const u8* wld_item_db2_lookup(void* table, u32 itemId, u32 zero, void* extra); // 0x1408644b0
WldDb2Meta* wld_item_db2_meta(void); // 0x140732eb0
i32* wld_resolve_mod_id(void* buf, i32 rawId, i32 negOne, u8 flag, i32 modA, i32 modB); // 0x1405df540
WldVisualIter* wld_visual_iter_begin(WldVisualIter* out, void* owner, u8 side, i32 one); // 0x141a575d0
u8 wld_visual_match_id(void* obj, i32 modId); // 0x141a57540
void wld_visual_iter_next(WldVisualIter* it); // 0x141a56220
u32 wld_visual_get_flags(void* obj); // 0x1405ccf10
void wld_model_set_dirty(void* model, u32 a, u32 b, u8 hasOverride); // 0x14131d0a0
i32 wld_unit_can_skip_visual(WldVisualUnit* unit); // 0x14118b320
void wld_unit_apply_slot_visual(WldVisualUnit* unit, i32 slotIdx, void* entry); // 0x1413eaa20
void wld_attach_notify_a(void* obj); // 0x141a56480
void wld_attach_notify_b(WldChildAttach* attach, i32 slotIdx); // 0x141345c90
}

} // namespace

// 0x1413F4F40 (real 0x1413F5B40, 930B) — Unit equipped slot visual appearance refresh
extern "C" void wld_unit_refresh_slot_visual(WldVisualUnit* unit, i32 slotIdx, void* ignoredObj) {
    if (static_cast<u32>(slotIdx) >= 2u) {
        return;
    }
    WldEquipProvider* provider = unit->equipProvider;
    u8 side = static_cast<u8>((slotIdx != 0 ? 1 : 0) + 1);
    void* entry = provider->vtbl->getVisualEntry(provider, slotIdx, 0);
    void* resolved = nullptr;
    void* matchObj = nullptr;

    if (entry) {
        void* owner = wld_unit_get_owner(unit);
        i32 modId = 0;
        u32 itemId = unit->equipProvider->vtbl->getItemId(unit->equipProvider, slotIdx, 0);
        u32 extra = 0;
        const u8* row = wld_item_db2_lookup(g_wld_item_db2_table, itemId, 0, &extra);
        if (row) {
            i32 modA = 0;
            i32 modB = 0;
            u8 modFlag = 0;
            unit->equipProvider->vtbl->queryMods(unit->equipProvider, &modA, &modB, &modFlag);
            WldDb2Meta* meta = wld_item_db2_meta();
            const WldDb2RowDesc* desc = meta->rowDesc;
            i32 rawId = 0;
            if (desc && static_cast<u64>(row - desc->basePtr) < static_cast<u64>(desc->rowCount) * desc->stride) {
                WldDb2FieldSpec spec{};
                std::memcpy(&spec, meta->fieldTable + 0xE0, sizeof(spec));
                if (spec.kind == 4u) {
                    u32 shift = 64u - spec.bitWidth;
                    u32 bitShift = shift - (spec.bitStart & 7u);
                    u64 rawBits = 0;
                    std::memcpy(&rawBits, row + (spec.bitStart >> 3), sizeof(rawBits));
                    u32 idx = static_cast<u32>((rawBits << bitShift) >> shift);
                    rawId = static_cast<i32>(meta->pallet->values[idx * 2u]);
                }
            } else {
                std::memcpy(&rawId, row + g_wld_item_fallback->offset, sizeof(rawId));
            }
            u8 tmpBuf[32]{};
            modId = *wld_resolve_mod_id(tmpBuf, rawId, -1, modFlag, modA, modB);
        }

        void* candidates[8]{};
        u32 candCount = 0;
        if (modId != 0) {
            WldVisualIter it{};
            wld_visual_iter_begin(&it, owner, side, 1);
            while (it.curObj) {
                if (wld_visual_match_id(it.curObj, modId)) {
                    if (candCount >= 8u) {
                        break;
                    }
                    candidates[candCount++] = it.curObj;
                }
                wld_visual_iter_next(&it);
            }
        }
        if (candCount == 1u) {
            resolved = candidates[0];
            matchObj = const_cast<u8*>(row);
        } else {
            entry = nullptr;
        }
    }

    WldVisualSlotState* slot = &unit->slots[slotIdx];
    if (slot->resolvedObj != resolved || (slot->flags & 1u) == 0u) {
        u8 flags = static_cast<u8>(slot->flags | 1u);
        if (matchObj) {
            u32 mf = wld_visual_get_flags(matchObj);
            flags = static_cast<u8>((flags & ~2u) | (((mf >> 13) & 1u) << 1));
        } else {
            flags = static_cast<u8>(flags & ~2u);
        }
        slot->flags = flags;
        slot->resolvedObj = resolved;
        u8 hasOvr = (unit->activeOverrideA || unit->activeOverrideB) ? 1 : 0;
        wld_model_set_dirty(unit->visualModel, 0x100u, 0x200u, hasOvr);
        u32 ovrFlag = (slotIdx == 0) ? unit->overrideFlagA : unit->overrideFlagB;
        if (!g_wld_visual_override_flag || ovrFlag != 0 || wld_unit_can_skip_visual(unit) != 0) {
            wld_unit_apply_slot_visual(unit, slotIdx, entry);
        }
    }

    if (ignoredObj && ignoredObj != resolved && (unit->unitFlags & 0xFF000000u) != 0u) {
        for (WldChildAttach* a = unit->firstAttach; a; a = a->next) {
            if (((a->attachFlags >> 27) & 1u) != 0u && a->slotSide == side) {
                wld_attach_notify_a(ignoredObj);
            }
        }
    }

    if (unit->equipProvider->vtbl->getVisualEntry(unit->equipProvider, slotIdx, 1)) {
        for (WldChildAttach* a = unit->firstAttach; a; a = a->next) {
            wld_attach_notify_b(a, slotIdx);
        }
    }
}
