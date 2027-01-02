// Clean Tier 2 world reconstruction: GameObject interactability check.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct GoGuid128 {
    u64 low;
    u64 high;
};

struct GoStateHeader {
    u8 pad00[0x14];
    u32 flags14;
};

struct GoDynamicBlock {
    GoGuid128 ownerGuid;
    u8 pad10[0x14];
    u32 flags24;
    u8 pad28[0x19];
    std::int8_t goType;
};
static_assert(offsetof(GoDynamicBlock, flags24) == 0x24, "flags24");
static_assert(offsetof(GoDynamicBlock, goType) == 0x41, "goType");

struct GoLockTable {
    u8 pad00[0x20];
    u32 lockFlags[0x23];
};

struct GoObjectData {
    u8 pad00[0x10];
    GoStateHeader* stateHdr;    // +0x10
    u8 pad18[0x134];
    u32 objFlags14C;            // +0x14C
    u8 pad150[0x30];
    GoDynamicBlock* dynBlock;   // +0x180
    u8 pad188[0x2F0];
    GoLockTable* lockTable;     // +0x478
};
static_assert(offsetof(GoObjectData, objFlags14C) == 0x14C, "objFlags14C");
static_assert(offsetof(GoObjectData, dynBlock) == 0x180, "dynBlock");
static_assert(offsetof(GoObjectData, lockTable) == 0x478, "lockTable");

struct GoClientWrapper {
    u8 pad00[0x08];
    GoObjectData* obj;          // +0x08
};

struct GoUnitInfoBlock {
    u8 pad00[0x285];
    u8 extraFlags285;
};

struct GoUnitActor {
    u8 pad00[0x10];
    GoGuid128* guidPtr;         // +0x10
    u8 pad18[0x170];
    GoUnitInfoBlock* info;      // +0x188
};

extern const char g_gameObjectTag[];  // 0x1427CB340

extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const GoGuid128* Adapt_GoGetPlayerGuid() { return reinterpret_cast<const GoGuid128*>(w92c_player_guid_141269370()); }
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline GoUnitActor* Adapt_GoFindTypedUnit(const GoGuid128* _a0, u32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<GoUnitActor*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern "C" std::uint8_t* w97y_go_trap_info_141359510(void* go); // 0x14135A110
static inline void* Adapt_GoGetChestState(GoObjectData* _a0) { return reinterpret_cast<void*>(w97y_go_trap_info_141359510(reinterpret_cast<void*>(_a0))); }
extern "C" i32 GoCheckInteractionRange(GoObjectData* obj, GoUnitActor* player);                             // 0x14135FD50
extern "C" void* w90_player_get_1416b4720(); // 0x1416B5320
static inline void* Adapt_GoGetPartyManager() { return w90_player_get_1416b4720(); }
extern "C" void* GoFindPartyMember(void* partyMgr, const GoGuid128* guid, u32 flags);                       // 0x1416B5070
extern "C" bool GoCheckUnitRelation(GoUnitActor* a, GoUnitActor* b);                                        // 0x1412D6EB0
extern "C" u32 w92_class_slot_index_14134aeb0(u32 class_id, u64 table_kind); // 0x14134AEB0
static inline u32 Adapt_GoLookupTypeSlot(i32 _a0, i32 _a1) { return w92_class_slot_index_14134aeb0(static_cast<u32>(_a0), static_cast<u64>(_a1)); }

// 0x141356090 (499B)
bool CanInteractWithGameObject(GoClientWrapper* wrapper) {
    GoUnitActor* player = Adapt_GoFindTypedUnit(Adapt_GoGetPlayerGuid(), 0x10, g_gameObjectTag, 0x1A8);
    if (player == nullptr) {
        return false;
    }

    GoObjectData* obj = wrapper->obj;
    if (obj->dynBlock->goType == 6) {
        if (Adapt_GoGetChestState(obj) == nullptr) {
            return false;
        }
        if (GoCheckInteractionRange(wrapper->obj, player) > 1) {
            return false;
        }
        GoDynamicBlock* dyn = wrapper->obj->dynBlock;
        if (((dyn->ownerGuid.high >> 0x3A) & 0xFFu) == 2u) {
            GoUnitActor* owner = Adapt_GoFindTypedUnit(&dyn->ownerGuid, 0x10, g_gameObjectTag, 0x1B4);
            if (owner != nullptr) {
                void* partyMgr = Adapt_GoGetPartyManager();
                bool notInParty = false;
                if ((owner->info->extraFlags285 & 4u) != 0) {
                    notInParty = (partyMgr == nullptr ||
                                  GoFindPartyMember(partyMgr, owner->guidPtr, 0) == nullptr);
                }
                if ((owner->info->extraFlags285 & 1u) == 0 &&
                    !GoCheckUnitRelation(owner, player) &&
                    !notInParty) {
                    return false;
                }
            }
        }
    } else {
        if (GoCheckInteractionRange(obj, player) <= 1) {
            return false;
        }
    }

    obj = wrapper->obj;
    u32 flags14 = obj->stateHdr->flags14;
    if ((flags14 & (1u << 4)) != 0) {
        return false;
    }
    GoDynamicBlock* dyn = obj->dynBlock;
    u32 flags24 = dyn->flags24;
    if ((flags24 & (1u << 4)) != 0) {
        return false;
    }
    if ((flags24 & (1u << 0x12)) == 0) {
        if ((flags24 & 0x11u) != 0) {
            return false;
        }
        if ((obj->objFlags14C & 0x100000u) != 0) {
            return false;
        }
    }
    if ((flags24 & (1u << 2)) != 0 && (flags14 & (1u << 2)) == 0) {
        return false;
    }

    u32 slot = Adapt_GoLookupTypeSlot(dyn->goType, 0x5E);
    if (obj->lockTable != nullptr && slot < 0x23u && obj->lockTable->lockFlags[slot] != 0) {
        const GoGuid128* pGuid = player->guidPtr;
        const GoGuid128* oGuid = &wrapper->obj->dynBlock->ownerGuid;
        if (oGuid->low != pGuid->low || oGuid->high != pGuid->high) {
            return false;
        }
    }

    if ((wrapper->obj->stateHdr->flags14 & (1u << 7)) != 0) {
        return false;
    }
    return true;
}
