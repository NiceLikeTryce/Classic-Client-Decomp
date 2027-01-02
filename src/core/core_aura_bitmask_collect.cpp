#include "wow/core.h"

#include <cstdint>
#include <malloc.h>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct AuraArrayInfo {
    u8 pad0[0x08];
    void** entries; // +0x08
};

struct AuraDb2FieldMeta {
    u8 pad0[0x248];
    i32 storageType; // +0x248
    u32 bitOffset; // +0x24c
    u32 bitWidth; // +0x250
};

struct AuraDb2TableMeta {
    u8 pad0[0x08];
    u64 baseOffset; // +0x08
    u8 pad10[0x20];
    u32 recordSize; // +0x30
    u8 pad34[0x0c];
    u32 recordCount; // +0x40
};

struct AuraDb2Info {
    u8 pad0[0x10];
    AuraDb2FieldMeta* fieldMeta; // +0x10
    u8 pad18[0x28];
    struct LookupData {
        u8 pad0[0xc0];
        u32* values; // +0xc0
    }* lookup; // +0x40
    u8 pad48[0xf8];
    AuraDb2TableMeta* tableMeta; // +0x140
};

struct AuraDb2Global {
    u8 pad0[0x60];
    i32 fieldOffset; // +0x60
};

struct AuraOwnerSub {
    u8 pad0[0x1d8];
    void* sink; // +0x1d8
};

struct AuraUnitCtx {
    u8 pad0[0x08];
    AuraOwnerSub* sub; // +0x08
    u8 pad10[0x18e0];
    u32 itemId; // +0x18f0
    u8 pad18f4[0x284];
    u32 slotCount; // +0x1b78
    u8 pad1b7c[0x8c];
    u8 slotArray[1]; // +0x1c08 (stride 0xb0; +0x18 = mask)
};

extern "C" {
void* core_item_lookup_entry(u32 itemId); // 0x140709680
u16 core_item_get_slot_id(void* item, i32 idx); // 0x1413fcf00
AuraArrayInfo* core_aura_get_list(u32 listId, u32* outCount); // 0x141106be0
u16 core_aura_get_type(void* aura); // 0x14027c420
AuraDb2Info* core_aura_get_db2_info(); // 0x14071cf80
void core_aura_submit_list(void* sink, u32 count, const u32* values); // 0x14131c240
extern AuraDb2Global* g_auraDb2Global; // 0x1426f72a0
}

static u32 readAuraValue(const u8* aura) {
    AuraDb2Info* info = core_aura_get_db2_info();
    AuraDb2TableMeta* tbl = info->tableMeta;
    if (tbl != nullptr) {
        const u64 rel = reinterpret_cast<std::uintptr_t>(aura) - tbl->baseOffset;
        const u64 limit = static_cast<u64>(tbl->recordSize * tbl->recordCount);
        if (rel < limit) {
            AuraDb2FieldMeta* fm = core_aura_get_db2_info()->fieldMeta;
            if (fm->storageType != 4) {
                return 0;
            }
            const u32 shift = 0x40u - fm->bitWidth;
            const u32 bitOff = fm->bitOffset;
            const u64 raw = *reinterpret_cast<const u64*>(aura + (bitOff >> 3));
            const u64 idx = (raw << (shift - (bitOff & 7u))) >> shift;
            return core_aura_get_db2_info()->lookup->values[idx * 2u];
        }
    }
    return *reinterpret_cast<const u32*>(aura + g_auraDb2Global->fieldOffset);
}

} // namespace

// 0x1414058E0 (550B)
extern "C" void core_aura_bitmask_collect(AuraUnitCtx* unit) {
    if (unit->sub->sink == nullptr) {
        return;
    }

    const std::size_t maxCount = static_cast<std::size_t>(unit->slotCount) + 1u;
    u32* outVals = reinterpret_cast<u32*>(_alloca(maxCount * sizeof(u32)));
    u32 outCount = 0;

    void* item = core_item_lookup_entry(unit->itemId);
    if (item != nullptr && core_item_get_slot_id(item, 0) != 0) {
        outVals[outCount++] = core_item_get_slot_id(item, 1);
    }

    const u8* base = reinterpret_cast<const u8*>(unit);
    for (u32 i = 0; i < unit->slotCount; ++i) {
        const u32 listId = *reinterpret_cast<const u32*>(base + 0x1c08 + i * 0xb0);
        const u32 mask = *reinterpret_cast<const u32*>(base + 0x1c20 + i * 0xb0);
        u32 auraCount = 0;
        AuraArrayInfo* auras = core_aura_get_list(listId, &auraCount);
        for (u32 j = 0; j < auraCount; ++j) {
            void* aura = auras->entries[j];
            if (aura == nullptr) {
                continue;
            }
            if (core_aura_get_type(aura) != 0x139u) {
                continue;
            }
            if (((mask >> j) & 1u) == 0) {
                continue;
            }
            outVals[outCount++] = readAuraValue(reinterpret_cast<const u8*>(aura));
        }
    }

    core_aura_submit_list(unit->sub->sink, outCount, outVals);
}

} // namespace core
} // namespace wow
