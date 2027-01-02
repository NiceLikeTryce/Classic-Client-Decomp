#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RenCmdBufOwner {
    u8 pad00[0x40];
    u8 ring[8];
};

struct RenCounterLockOwnerA {
    u8 pad00[0x8B0];
    u8 mutex[8];
    u8 pad8B8[8];
    u32 count;
};

struct RenCounterLockOwnerB {
    u8 pad00[0x780];
    u8 mutex[8];
    u8 pad788[8];
    u32 count;
};

struct RenPollVtbl {
    u8 pad00[0x68];
    i32 (*poll)(void* self);
};

struct RenPollObj {
    RenPollVtbl* vtbl;
};

struct RenPollOwner {
    u8 pad00[0x40];
    u8 active;
    u8 pad41[7];
    RenPollObj* target;
};

struct RenMapAddOwner {
    u8 pad00[0x4E0];
    u8 table[8];
};

struct RenMapAddItem {
    u8 pad00[0x18];
    void* key;
};

extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940

extern u32* ren_ring_alloc_140495a50(void* ring, u32 size, u32 align); // 0x140495A50
extern void ren_release_item_a_14045bbb0(void* item); // 0x14045BBB0
extern void ren_release_item_b_14045b9e0(void* item); // 0x14045B9E0
extern void ren_table_add_1404084c0(void* table, void** key_ptr, u8* out_flag); // 0x1404084C0

// 0x140497640 (real 0x140498240, 52B)
void ren_cmd_emit_29_140497640(RenCmdBufOwner* owner, const u8* payload24) {
    u32* pkt = ren_ring_alloc_140495a50(owner->ring, 0x20u, 8u);
    pkt[0] = 0x29u;
    pkt[1] = 0x20u;
    std::memcpy(pkt + 2, payload24, 24u);
}

// 0x14040FC80 (real 0x140410880, 52B)
void ren_release_inc_a_14040FC80(RenCounterLockOwnerA* owner, void* item) {
    ren_release_item_a_14045bbb0(item);
    tact_mutex_lock_1404e0d10(owner->mutex);
    ++owner->count;
    tact_mutex_unlock_1404e0d40(owner->mutex);
}

// 0x14040FC00 (real 0x140410800, 52B)
void ren_release_inc_b_14040FC00(RenCounterLockOwnerB* owner, void* item) {
    ren_release_item_b_14045b9e0(item);
    tact_mutex_lock_1404e0d10(owner->mutex);
    ++owner->count;
    tact_mutex_unlock_1404e0d40(owner->mutex);
}

// 0x1404CA690 (real 0x1404CB290, 47B)
bool ren_poll_active_1404CA690(RenPollOwner* owner) {
    if (owner->active == 0u) {
        return false;
    }
    bool still_active = owner->target->vtbl->poll(owner->target) != 0;
    owner->active = still_active ? 1u : 0u;
    return still_active;
}

// 0x14041AAD0 (real 0x14041B6D0, 45B)
void ren_table_add_item_14041AAD0(RenMapAddOwner* owner, const RenMapAddItem* item) {
    void* key = item->key;
    u8 flag = 0u;
    ren_table_add_1404084c0(owner->table, &key, &flag);
}
