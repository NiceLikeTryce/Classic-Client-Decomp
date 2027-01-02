// 0x1412f89c0 (264B) - unit_cache_item_slot_flags  [real=0x1412f89c0]
// Matches 0x1412f89c0: looks up an equipped item record, collects 6 packed flag bytes and display hash, and stores them into per-slot caches.

#include "wow/unit.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UnitEquipEntry {
    int32_t itemId;
    uint16_t suffixId;
    uint16_t pad06;
};
static_assert(sizeof(UnitEquipEntry) == 0x08, "UnitEquipEntry size");

struct UnitEquipData {
    uint8_t pad00[0x14C];
    UnitEquipEntry entries[19];
};
static_assert(offsetof(UnitEquipData, entries) == 0x14C, "entries offset");
#pragma pack(pop)

struct UnitSlotFlags {
    uint8_t flag0;
    uint8_t flag1;
    uint8_t flag2;
    uint8_t flag3;
    uint8_t flag4;
    uint8_t flag5;
    uint16_t reserved;
};
static_assert(sizeof(UnitSlotFlags) == 0x08, "UnitSlotFlags size");

struct UnitEquipOwner {
    uint8_t pad00[0x188];
    UnitEquipData* equipData;
    uint8_t pad190[0x1734];
    uint32_t slotDisplayIds[3];
    UnitSlotFlags slotFlags[19];
};
static_assert(offsetof(UnitEquipOwner, equipData) == 0x188, "equipData offset");
static_assert(offsetof(UnitEquipOwner, slotDisplayIds) == 0x18C4, "slotDisplayIds offset");
static_assert(offsetof(UnitEquipOwner, slotFlags) == 0x18D0, "slotFlags offset");

} // namespace

extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" uint8_t sub_14070B3D0(void* rec);
extern "C" uint8_t sub_14070CED0(void* rec, uint32_t itemId, uint32_t suffixId);
extern "C" uint8_t sub_1412ABEC0(void* rec);
extern "C" uint8_t sub_1412AC850(void* rec);
extern "C" uint8_t sub_14070CDA0(void* rec, uint32_t itemId, uint32_t suffixId);
extern "C" uint8_t sub_14070E050(void* rec, uint32_t itemId, uint32_t suffixId);
extern "C" uint32_t sub_14070D180(uint32_t itemId, uint32_t suffixId);

extern "C" uint8_t g_unit_equip_item_db[];

extern "C" void unit_cache_item_slot_flags(UnitEquipOwner* owner, int32_t slotIdx) {
    const UnitEquipEntry& entry = owner->equipData->entries[slotIdx];
    int32_t rawId = entry.itemId;
    uint32_t absId = static_cast<uint32_t>(rawId < 0 ? -rawId : rawId);
    uint32_t suffixId = static_cast<uint32_t>(entry.suffixId);
    uint32_t outIdx = 0u;

    void* rec = sub_1408638B0(g_unit_equip_item_db, absId, 0u, &outIdx);
    if (rec != nullptr) {
        UnitSlotFlags flags{};
        flags.flag0 = sub_14070B3D0(rec);
        flags.flag1 = sub_14070CED0(rec, absId, suffixId);
        flags.flag2 = sub_1412ABEC0(rec);
        flags.flag3 = sub_1412AC850(rec);
        flags.flag4 = sub_14070CDA0(rec, absId, suffixId);
        flags.flag5 = sub_14070E050(rec, absId, suffixId);
        flags.reserved = 0u;
        owner->slotFlags[slotIdx] = flags;
        owner->slotDisplayIds[slotIdx] = sub_14070D180(absId, suffixId);
    } else {
        UnitSlotFlags zero{};
        owner->slotFlags[slotIdx] = zero;
        owner->slotDisplayIds[slotIdx] = 0u;
    }
}
