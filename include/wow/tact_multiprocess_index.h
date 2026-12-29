#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactMpiRange {
    u64 offset;
    u32 size;
    u32 flags;
};
static_assert(sizeof(TactMpiRange) == 16, "TactMpiRange size");

struct TactMpiLockSlot {
    u64 lockObj;
    u64 ownerThread;
};
static_assert(sizeof(TactMpiLockSlot) == 16, "TactMpiLockSlot size");

struct TactMpiWriteCallback {
    u64 taggedVtbl;
};

using TactMpiSegmentInitFn = u32(__fastcall*)(void* ctx, u32 segmentIdx, u32 size, u8 flags);

struct TactMultiProcessIndex {
    u64 vtbl;
    void* bucketTables[16];
    u64 pad88;
    u64 globalLockOwner;
    u32 globalLockDepth;
    u32 pad9C;
    TactMpiLockSlot bucketLocks[16];
    u8 pad1A0[56];
    u8 globalMutex[56];
    TactMpiSegmentInitFn segmentInitCb;
    void* segmentInitCtx;
    u32 segmentSize;
    u8 isReadOnly;
    u8 pad225[3];
    u32 allocAlignment;
};
static_assert(offsetof(TactMultiProcessIndex, bucketTables) == 8, "bucketTables offset");
static_assert(offsetof(TactMultiProcessIndex, globalLockOwner) == 144, "globalLockOwner offset");
static_assert(offsetof(TactMultiProcessIndex, globalLockDepth) == 152, "globalLockDepth offset");
static_assert(offsetof(TactMultiProcessIndex, bucketLocks) == 160, "bucketLocks offset");
static_assert(offsetof(TactMultiProcessIndex, globalMutex) == 472, "globalMutex offset");
static_assert(offsetof(TactMultiProcessIndex, segmentInitCb) == 528, "segmentInitCb offset");
static_assert(offsetof(TactMultiProcessIndex, segmentSize) == 544, "segmentSize offset");
static_assert(offsetof(TactMultiProcessIndex, isReadOnly) == 548, "isReadOnly offset");
static_assert(offsetof(TactMultiProcessIndex, allocAlignment) == 552, "allocAlignment offset");

u32 MultiProcessIndexAllocateKeyMapping(TactMultiProcessIndex* mpi,
                                        TactMpiRange* outRange,
                                        const void* key,
                                        int32_t requestedSize,
                                        TactMpiWriteCallback* writeCb,
                                        u8 channel);

} // namespace wow
