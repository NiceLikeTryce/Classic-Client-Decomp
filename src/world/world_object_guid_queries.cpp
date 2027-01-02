#include "wow/world.h"

#include <cstdint>

struct WowGuid128 {
    std::uint64_t low;
    std::uint64_t high;
};

extern "C" {
void* sub_141484770(const void* guid, std::uint64_t mask, const char* file, std::uint64_t line); // 0x141484770
void Object_ApplyFlagUpdate(void* obj, std::int32_t flag);    // 0x141405C60
void Object_ResetAnimState(void* obj);                        // 0x141961200
void Object_SetMode(void* obj, std::int32_t mode);            // 0x14140C210
void Object_TriggerAction(void* obj, std::uint8_t a, std::int32_t b, std::int32_t c); // 0x1413FBF00

extern const std::uint32_t gObjTypeFlags[256]; // 0x1427BD3C0
extern WowGuid128 gPrimaryTargetGuid;          // 0x1431EE4B8
extern std::uint32_t gRaidGuidCount;           // 0x1431AE288
extern const WowGuid128* gRaidGuids;           // 0x1431AE290
extern const void* gPartyMembers[2];           // 0x1431A6B98
extern WowGuid128 gCachedSrcGuid;              // 0x1431A3AF0
extern WowGuid128 gCachedDstGuid;              // 0x1431A3B00
extern WowGuid128 gCachedBoundGuid;            // 0x1431A3B10
extern WowGuid128 gTrackedGuidSlots[9];        // 0x1431C15F0

extern const char kSrcEquip[];    // 0x1427D15E0
extern const char kSrcPet[];      // 0x142828BA0
extern const char kSrcUnit[];     // 0x1427C46D0
extern const char kSrcCompare[];  // 0x14280B4A0
extern const char kSrcParty[];    // 0x1427FE100
extern const char kSrcRaid[];     // 0x1428005D0
extern const char kSrcCache[];    // 0x1427F72C0
extern const char kSrcVehicle[];  // 0x1427C1FF0
extern const char kSrcQuest[];    // 0x1427D3570
extern const char kSrcAura[];     // 0x142820E30
extern const char kSrcOwner[];    // 0x1427D1520
extern const char kSrcFlags[];    // 0x1427D1BF0
extern const char kSrcScene[];    // 0x1427CA740
extern const char kSrcSlots[];    // 0x14280B750
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline bool GuidEquals(const WowGuid128& a, const WowGuid128& b) {
    return a.low == b.low && a.high == b.high;
}

inline bool GuidIsValid(const WowGuid128& g) {
    return static_cast<u8>(g.high >> 58) != 0;
}

struct EquipBag {
    i32 count;
    u32 pad0;
    const WowGuid128* items;
    u8 pad1[0x10];
    u8 filterEnabled;
};

struct ItemDesc {
    u8 pad0[0x5C];
    u32 flags;
    u8 pad1[0xA4];
    u32 curDurability;
    u32 maxDurability;
};

struct UnitDesc {
    u8 pad0[0x30];
    WowGuid128 guidA;
    WowGuid128 guidB;
    WowGuid128 guidC;
    u8 pad1[0x20];
    WowGuid128 targetGuid;
    u8 pad2[0xD4];
    u32 unitFlags;
    u8 byteFlag167;
    u8 pad3[0x1D4];
    WowGuid128 boundGuid;
};

struct WorldObject {
    u8 pad0[0x08];
    void* owner;
    u8 pad1[0x10];
    u8 typeId;
    u8 pad2[0x15F];
    void* meta;
    const UnitDesc* desc;
    u8 pad3[0x2E0];
    void* sceneCtrl;
    u8 pad4[0x68];
    u8 sceneFlags;
    u8 pad5[0x148F];
    u32 extraFlags;
    u8 pad6[0xE8 - 0x04];
    void* auraState;
    u8 pad7[0xCE0];
    u64 cachedPtr;
    u8 pad8[0x188];
    const u8* extDesc;
};

struct ObjectMsgGuidU8 {
    u8 pad0[0x20];
    WowGuid128 guid;
    u8 flagA;
    u8 flagB;
};

struct ObjectMsgGuidU32 {
    u8 pad0[0x20];
    WowGuid128 guid;
    u32 mode;
};

struct ObjectMsgGuidOwner {
    u8 pad0[0x28];
    WowGuid128 fallbackGuid;
    WowGuid128 primaryGuid;
};

struct SlotArrayOwner {
    u8 pad0[0x120];
    const i32* statePtr;
};

struct GuidedSlotOwner {
    u8 pad0[0x10];
    const WowGuid128* guidPtr;
    u8 pad1[0x11C84];
    u8 activeFlag;
    u8 pad2[0x21B];
    const u8* subObj;
};

struct CompareKey {
    u8 pad0[0x10];
    u8 order;
};

struct AuraOwner {
    u8 pad0[0x98];
    WowGuid128 guid;
};

struct VtableDispatchObj {
    void** vtable;
};

inline bool IsEquipSlotFiltered(const EquipBag* bag, i32 slot) {
    if (bag->filterEnabled == 0) {
        return false;
    }
    if ((static_cast<u32>(slot - 0x2F) <= 0x17u) || (static_cast<u32>(slot - 0x4B) <= 5u)) {
        if (!GuidIsValid(gPrimaryTargetGuid)) {
            return true;
        }
    }
    return (static_cast<u32>(slot - 0x47) <= 3u) || (slot == 0x51);
}

inline void* LookupEquipSlot(const EquipBag* bag, i32 slot, u64 line) {
    if (IsEquipSlotFiltered(bag, slot) || slot >= bag->count) {
        return nullptr;
    }
    WowGuid128 guid = (static_cast<u32>(slot) < static_cast<u32>(bag->count))
        ? bag->items[slot]
        : WowGuid128{0, 0};
    return sub_141484770(&guid, 2u, kSrcEquip, line);
}

} // namespace

// 0x1413CFDC0 (266B)
extern "C" i32 EquipBag_GetDurabilityPercent(const EquipBag* bag) {
    u32 curTotal = 0;
    u32 maxTotal = 0;
    for (i32 slot = 0; slot <= 0x12; ++slot) {
        auto* item = static_cast<const WorldObject*>(LookupEquipSlot(bag, slot, 0x3D4u));
        if (item == nullptr) {
            continue;
        }
        const auto* desc = reinterpret_cast<const ItemDesc*>(item->desc);
        if ((desc->flags & 8u) == 0) {
            curTotal += desc->curDurability;
            maxTotal += desc->maxDurability;
        }
    }
    if (maxTotal == 0) {
        return 0;
    }
    return static_cast<i32>((static_cast<float>(curTotal) / static_cast<float>(maxTotal)) * 100.0f);
}

// 0x141A31480 (209B)
extern "C" bool Unit_MatchesPetOrSummon(const WowGuid128* expected, const WowGuid128* ownerGuid) {
    auto* obj = static_cast<const WorldObject*>(sub_141484770(ownerGuid, 8u, kSrcPet, 0xEFu));
    if (obj == nullptr) {
        return false;
    }
    const UnitDesc* desc = obj->desc;
    const bool hasA = GuidIsValid(desc->guidB);
    const WowGuid128 g0 = hasA ? desc->guidA : desc->guidC;
    const WowGuid128 g1 = hasA ? desc->guidB : *reinterpret_cast<const WowGuid128*>(
        reinterpret_cast<const u8*>(desc) + 0x40);
    if (!GuidIsValid(g0) && !GuidIsValid(g1)) {
        return false;
    }
    if (GuidIsValid(g0) && GuidEquals(*expected, g0)) {
        return true;
    }
    return GuidIsValid(g1) && GuidEquals(*expected, g1);
}

// 0x1412D60E0 (194B)
extern "C" bool Unit_CheckInteractiveTarget(const WorldObject* unit) {
    const UnitDesc* desc = unit->desc;
    if ((desc->unitFlags & 2u) == 0 && (desc->unitFlags & 0xC00004u) != 0) {
        return false;
    }
    if ((desc->unitFlags & 0x1000000u) != 0) {
        const WowGuid128* target = GuidIsValid(desc->guidB) ? &desc->guidA : &desc->guidC;
        auto* other = static_cast<const WorldObject*>(sub_141484770(target, 8u, kSrcUnit, 0x355u));
        if (other == nullptr || ((gObjTypeFlags[other->typeId] >> 4) & 1u) == 0) {
            return false;
        }
        return (other->desc->unitFlags & 1u) == 0;
    }
    if (((gObjTypeFlags[unit->typeId] >> 4) & 1u) == 0) {
        return false;
    }
    if (GuidIsValid(desc->guidB)) {
        return false;
    }
    return (desc->unitFlags & 1u) == 0;
}

// 0x14180F580 (150B)
extern "C" bool CompareKey_ByObjectPresence(const CompareKey* lhs, const CompareKey* rhs) {
    void* objA = sub_141484770(lhs, 8u, kSrcCompare, 0x2Du);
    void* objB = sub_141484770(rhs, 8u, kSrcCompare, 0x2Eu);
    if (objA != nullptr && objB != nullptr) {
        return lhs->order < rhs->order;
    }
    return (objA == nullptr) == (objB == nullptr);
}

// 0x1416B4330 (146B)
extern "C" bool Party_IsFlaggedMember(const WowGuid128* guid) {
    if (static_cast<u8>(guid->high >> 58) != 2) {
        return false;
    }
    auto* unit = static_cast<const WorldObject*>(sub_141484770(guid, 0x10u, kSrcParty, 0x5C2u));
    if (unit != nullptr && (unit->extDesc[0x30] & 1u) != 0) {
        return true;
    }
    for (u32 i = 0; i < 2u; ++i) {
        const auto* member = static_cast<const u8*>(gPartyMembers[i]);
        if (member != nullptr) {
            const auto* memberGuid = reinterpret_cast<const WowGuid128*>(member + 0x180);
            if (GuidEquals(*guid, *memberGuid)) {
                return true;
            }
        }
    }
    return false;
}

// 0x1416F3C30 (139B)
extern "C" WowGuid128* Raid_GetFirstTargetGuid(WowGuid128* out) {
    WowGuid128 first = (gRaidGuidCount > 0) ? gRaidGuids[0] : WowGuid128{0, 0};
    auto* unit = static_cast<const WorldObject*>(sub_141484770(&first, 8u, kSrcRaid, 0xFFu));
    *out = (unit != nullptr) ? unit->desc->targetGuid : WowGuid128{0, 0};
    return out;
}

// 0x1413D04C0 (135B)
extern "C" void* EquipBag_GetSlotItemA(const EquipBag* bag, i32 slot) {
    return LookupEquipSlot(bag, slot, 0x3D4u);
}

// 0x1413D0430 (135B)
extern "C" void* EquipBag_GetSlotItemB(const EquipBag* bag, i32 slot) {
    return LookupEquipSlot(bag, slot, 0x3BFu);
}

// 0x141618DC0 (132B)
extern "C" void CacheGuidPairAndBound(const WowGuid128* src, const WowGuid128* dst) {
    gCachedSrcGuid = *src;
    gCachedDstGuid = *dst;
    if (GuidIsValid(gCachedSrcGuid)) {
        auto* obj = static_cast<const WorldObject*>(sub_141484770(&gCachedSrcGuid, 0x10u, kSrcCache, 0x22AEu));
        if (obj != nullptr) {
            gCachedBoundGuid = obj->desc->boundGuid;
            return;
        }
    }
    gCachedBoundGuid = {0, 0};
}

// 0x14126AFD0 (119B)
extern "C" void* GuidedSlot_FindMatchingOwner(const GuidedSlotOwner* holder) {
    if ((holder->activeFlag & 1u) == 0) {
        return nullptr;
    }
    auto* obj = static_cast<WorldObject*>(
        sub_141484770(holder->subObj + 0x810, 8u, kSrcVehicle, 0x1928u));
    if (obj == nullptr || (obj->desc->byteFlag167 & 1u) == 0) {
        return nullptr;
    }
    if (!GuidEquals(obj->desc->guidA, *holder->guidPtr)) {
        return nullptr;
    }
    return obj;
}

// 0x141435F10 (111B)
extern "C" bool SlotArray_ClearValidGuid(SlotArrayOwner* owner, u32 index) {
    if (*owner->statePtr != 2 || index >= 9u) {
        return false;
    }
    auto* slot = reinterpret_cast<WowGuid128*>(owner) + index;
    if (!GuidIsValid(*slot)) {
        return false;
    }
    if (sub_141484770(slot, 2u, kSrcQuest, 0x90u) == nullptr) {
        return false;
    }
    *slot = {0, 0};
    return true;
}

// 0x14195D150 (105B)
extern "C" void AuraOwner_ResetIfInactive(AuraOwner* owner) {
    auto* unit = static_cast<const WorldObject*>(sub_141484770(&owner->guid, 0x10u, kSrcAura, 0x1231u));
    if (unit != nullptr &&
        ((unit->desc->unitFlags >> 20) & 1u) != 0 &&
        ((*reinterpret_cast<const u32*>(unit->extDesc + 0x30) >> 17) & 1u) != 0) {
        return;
    }
    Object_ResetAnimState(owner);
}

// 0x1413CA420 (104B)
extern "C" u64 ObjectMsg_GetOwnerCachedPtr(const ObjectMsgGuidOwner* msg) {
    void* obj = nullptr;
    if (GuidIsValid(msg->primaryGuid)) {
        obj = sub_141484770(&msg->primaryGuid, 8u, kSrcOwner, 0x4F7u);
    }
    if (obj == nullptr) {
        obj = sub_141484770(&msg->fallbackGuid, 8u, kSrcOwner, 0x4FBu);
    }
    return (obj != nullptr) ? static_cast<const WorldObject*>(obj)->cachedPtr : 0ULL;
}

// 0x1414040D0 (102B)
extern "C" void ObjectMsg_ToggleFlagBit12(const ObjectMsgGuidU8* msg) {
    auto* obj = static_cast<WorldObject*>(sub_141484770(&msg->guid, 8u, kSrcFlags, 0xDB8u));
    if (obj == nullptr) {
        return;
    }
    const u32 oldFlags = obj->extraFlags;
    const u32 newFlags = msg->flagA ? (oldFlags | (1u << 12)) : (oldFlags & ~(1u << 12));
    if (oldFlags != newFlags) {
        obj->extraFlags = newFlags;
        Object_ApplyFlagUpdate(obj, 0);
    }
}

// 0x1418175D0 (101B)
extern "C" void PruneTrackedGuidSlots() {
    for (u32 i = 0; i < 9u; ++i) {
        if (GuidIsValid(gTrackedGuidSlots[i]) &&
            sub_141484770(&gTrackedGuidSlots[i], 2u, kSrcSlots, 0x147u) == nullptr) {
            gTrackedGuidSlots[i] = {0, 0};
        }
    }
}

// 0x1412BDF30 (96B)
extern "C" void ObjectMsg_HandleActionMode(const ObjectMsgGuidU32* msg) {
    auto* obj = static_cast<WorldObject*>(sub_141484770(&msg->guid, 8u, kSrcUnit, 0x86Cu));
    if (obj == nullptr) {
        return;
    }
    if (msg->mode == 0) {
        Object_TriggerAction(obj->owner, 8, 0, 0);
    } else if (msg->mode == 2) {
        Object_SetMode(obj, 0);
    }
}

// 0x1412C1A40 (91B)
extern "C" void ObjectMsg_HandleMode1Or2(const ObjectMsgGuidU32* msg) {
    auto* obj = static_cast<WorldObject*>(sub_141484770(&msg->guid, 8u, kSrcUnit, 0x8F5u));
    if (obj == nullptr) {
        return;
    }
    if (msg->mode == 0) {
        Object_SetMode(obj, 1);
    } else if (msg->mode == 1) {
        Object_SetMode(obj, 2);
    }
}
