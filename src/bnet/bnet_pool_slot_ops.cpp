#include "wow/bnet.h"
#include <cstdint>
#include <intrin.h>

using u32 = std::uint32_t;

struct BnetSlotPool {
    std::uint8_t pad00[0x08];
    std::uint32_t slotMetaOffset; // +0x08
    std::uint32_t pad0C;
    volatile std::int64_t liveCount;  // +0x10
    volatile std::int64_t totalCount; // +0x18
    std::uint8_t pad20[0x08];
    std::uint32_t poolId;         // +0x28
};

using BnetSlotDtorFn = void (*)(void* self, std::int32_t flags);
struct BnetSlotVtbl { BnetSlotDtorFn destroy; };

extern void sub_1411F7040(u32 pool_id, u32 idx); // 0x1411F7040

extern BnetSlotPool* g_bnetSlotPool_1432488D8; // 0x1432488D8
extern BnetSlotPool* g_bnetSlotPool_1432488E0; // 0x1432488E0
extern BnetSlotPool* g_bnetSlotPool_1432488E8; // 0x1432488E8
extern BnetSlotPool* g_bnetSlotPool_1432488F8; // 0x1432488F8
extern BnetSlotPool* g_bnetSlotPool_143248900; // 0x143248900
extern BnetSlotPool* g_bnetSlotPool_143248908; // 0x143248908
extern BnetSlotPool* g_bnetSlotPool_143248910; // 0x143248910
extern BnetSlotPool* g_bnetSlotPool_143248928; // 0x143248928
extern BnetSlotPool* g_bnetSlotPool_143248930; // 0x143248930
extern BnetSlotPool* g_bnetSlotPool_143248938; // 0x143248938
extern BnetSlotPool* g_bnetSlotPool_143248940; // 0x143248940
extern BnetSlotPool* g_bnetSlotPool_143248948; // 0x143248948
extern BnetSlotPool* g_bnetSlotPool_143248958; // 0x143248958
extern BnetSlotPool* g_bnetSlotPool_143248970; // 0x143248970
extern std::uint8_t* BnetPool_AcquireSlot_1411F6DE0(u32 poolId, u32* outIdx, std::int32_t flags); // 0x1411F6DE0
extern void BnetPool_RegisterSlot_141A84460(void* slot, u32 idx); // 0x141A84460
extern void BnetPool_RegisterSlot_141A887F0(void* slot, u32 idx); // 0x141A887F0
extern void BnetPool_RegisterSlot_141B05B50(void* slot, u32 idx); // 0x141B05B50
extern void BnetPool_RegisterSlot_141B0CE60(void* slot, u32 idx); // 0x141B0CE60
extern void BnetPool_RegisterSlot_141B15540(void* slot, u32 idx); // 0x141B15540
extern void BnetPool_RegisterSlot_141B26460(void* slot, u32 idx); // 0x141B26460
extern void BnetPool_RegisterSlot_141B2B980(void* slot, u32 idx); // 0x141B2B980
extern void BnetPool_RegisterSlot_141B3BE10(void* slot, u32 idx); // 0x141B3BE10
extern void BnetPool_RegisterSlot_141B3DCB0(void* slot, u32 idx); // 0x141B3DCB0

// 0x141B05FF0 (96B)
void BnetPool_AllocAndRegister_141B05FF0() {
    BnetSlotPool* pool = g_bnetSlotPool_1432488F8;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B3BE10(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B3BE10(slot, idx);
}

// 0x141B06050 (96B)
void BnetPool_AllocAndRegister_141B06050() {
    BnetSlotPool* pool = g_bnetSlotPool_143248900;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B3DCB0(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B3DCB0(slot, idx);
}

// 0x141B063D0 (96B)
void BnetPool_AllocAndRegister_141B063D0() {
    BnetSlotPool* pool = g_bnetSlotPool_143248908;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B15540(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B15540(slot, idx);
}

// 0x141B064F0 (96B)
void BnetPool_AllocAndRegister_141B064F0() {
    BnetSlotPool* pool = g_bnetSlotPool_143248928;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B2B980(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B2B980(slot, idx);
}

// 0x141B06550 (96B)
void BnetPool_AllocAndRegister_141B06550() {
    BnetSlotPool* pool = g_bnetSlotPool_143248938;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141A84460(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141A84460(slot, idx);
}

// 0x141B065B0 (96B)
void BnetPool_AllocAndRegister_141B065B0() {
    BnetSlotPool* pool = g_bnetSlotPool_1432488E8;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141A887F0(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141A887F0(slot, idx);
}

// 0x141B06670 (96B)
void BnetPool_AllocAndRegister_141B06670() {
    BnetSlotPool* pool = g_bnetSlotPool_143248940;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B26460(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B26460(slot, idx);
}

// 0x141B06DD0 (96B)
void BnetPool_AllocAndRegister_141B06DD0() {
    BnetSlotPool* pool = g_bnetSlotPool_143248910;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B0CE60(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B0CE60(slot, idx);
}

// 0x141B06F50 (96B)
void BnetPool_AllocAndRegister_141B06F50() {
    BnetSlotPool* pool = g_bnetSlotPool_1432488D8;
    u32 idx = 0;
    std::uint8_t* slot = BnetPool_AcquireSlot_1411F6DE0(pool->poolId, &idx, 0);
    if (slot == nullptr) {
        BnetPool_RegisterSlot_141B05B50(nullptr, 0);
        return;
    }
    *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u) = idx;
    _InterlockedExchangeAdd64(&pool->liveCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);
    BnetPool_RegisterSlot_141B05B50(slot, idx);
}

// 0x141B073D0 (65B)
void BnetPool_DestroyAndFree_141B073D0(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_1432488F8;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07420 (65B)
void BnetPool_DestroyAndFree_141B07420(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248900;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07640 (65B)
void BnetPool_DestroyAndFree_141B07640(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248958;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07730 (65B)
void BnetPool_DestroyAndFree_141B07730(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248908;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07800 (65B)
void BnetPool_DestroyAndFree_141B07800(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248928;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07850 (65B)
void BnetPool_DestroyAndFree_141B07850(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248938;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B078A0 (65B)
void BnetPool_DestroyAndFree_141B078A0(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_1432488E8;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B078F0 (65B)
void BnetPool_DestroyAndFree_141B078F0(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_1432488E0;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07940 (65B)
void BnetPool_DestroyAndFree_141B07940(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248940;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07990 (65B)
void BnetPool_DestroyAndFree_141B07990(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248948;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B079E0 (65B)
void BnetPool_DestroyAndFree_141B079E0(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248970;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}

// 0x141B07E00 (65B)
void BnetPool_DestroyAndFree_141B07E00(std::uint8_t* slot) {
    BnetSlotPool* pool = g_bnetSlotPool_143248930;
    BnetSlotVtbl* vt = *reinterpret_cast<BnetSlotVtbl**>(slot);
    vt->destroy(slot, 0);
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 idx = *reinterpret_cast<u32*>(slot + pool->slotMetaOffset - 4u);
    sub_1411F7040(pool->poolId, idx);
}
