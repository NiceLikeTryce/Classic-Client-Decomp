#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

struct HandleBox {
    void* ptr; // +0x00
};

struct UnitInfo {
    u8 pad00[0x10];
    u32 id; // +0x10
};

struct SlotOwnerEntity {
    u8 pad00[0x10];
    UnitInfo* unitInfo; // +0x10
    u8 pad18[0x928];
    u8 profileHolder[8]; // +0x940
};

struct ProfileEntry {
    u8 pad00[0x148];
    u8 slotUnlocked[3]; // +0x148
};

struct LockVTable {
    void (*release)(void* self, u32 zero); // +0x00
};

extern "C" void* g_dataSlotDbTable; // 0x142CFC4B0

extern void* sub_140884F80(void* db, u64 id, void* a3, void* err); // 0x140884F80
extern "C" void data_slot_db_lock(void* row); // 0x1407E4C60
extern "C" void data_slot_db_unlock(void* row); // 0x1407E4E60
extern "C" ProfileEntry* data_slot_get_profile(void* holder); // 0x1409AA4E0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern "C" i32 data_slot_get_available_count(SlotOwnerEntity* owner); // 0x14132CAB0

static void ReleaseBox(HandleBox* box) {
    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(box->ptr);
    void* target = nullptr;
    if ((raw & 1u) != 0) {
        target = reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1));
        if (target == nullptr) {
            return;
        }
    } else {
        target = box;
    }
    const LockVTable* vt = *reinterpret_cast<const LockVTable**>(target);
    vt->release(target, 0);

    raw = reinterpret_cast<std::uintptr_t>(box->ptr);
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1)), nullptr, -6, 0);
    }
    box->ptr = reinterpret_cast<void*>(1);
}

} // namespace

// 0x14132F9F0 (349B)
extern "C" bool data_is_unit_slot_unlocked(SlotOwnerEntity* owner, u32 slotIndex) {
    HandleBox handle{reinterpret_cast<void*>(1)};
    void* row = sub_140884F80(g_dataSlotDbTable, owner->unitInfo->id, 0, &handle);
    if (row == nullptr) {
        ReleaseBox(&handle);
        return false;
    }

    data_slot_db_lock(row);
    data_slot_db_unlock(row);
    ProfileEntry* profile = data_slot_get_profile(owner->profileHolder);
    ReleaseBox(&handle);

    if (profile == nullptr || slotIndex >= 3u) {
        return false;
    }
    if (profile->slotUnlocked[slotIndex] != 0) {
        return true;
    }

    i32 remaining = data_slot_get_available_count(owner);
    if (remaining <= 0) {
        return false;
    }
    for (u32 i = 0; i < slotIndex; ++i) {
        if (profile->slotUnlocked[i] == 0) {
            --remaining;
        }
    }
    return remaining > 0;
}
