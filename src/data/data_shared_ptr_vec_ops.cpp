// Data shared_ptr vector reserve, reset, and make_shared helpers.
#include "wow/data.h"
#include <cstdint>
#include <intrin.h>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct SharedCtrlBlock {
    void (**vtable)(SharedCtrlBlock*, i32);
    long strongCount;
    long weakCount;
};

struct SharedEntry32 {
    u64 part0;
    u64 part1;
    u64 part2;
    SharedCtrlBlock* ctrl;
};

struct SharedEntryVec {
    SharedEntry32* data;
    u64 size;
    u64 capAndFlag;
};

struct SharedPtrSlot {
    SharedCtrlBlock* ctrl;
};

struct MakeSharedArgs {
    u64 fieldA;
    u64 fieldB;
    u64 fieldC;
    u64 fieldD;
    u64 fieldE;
};

struct MakeSharedBlock {
    void (**vtable)(SharedCtrlBlock*, i32);
    u8 flag;
    u8 pad09[3];
    long refCount;
    u32 state;
    u32 pad14;
    u64 reserved0;
    u64 reserved1;
    u64 fieldA;
    u64 fieldB;
    u64 fieldC;
    u64 fieldD;
    u64 fieldE;
};

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w94f_task_alloc_142547210(u64 sz); // 0x142547210

static u32 fnv1aTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    }
    return h;
}

static void releaseWeakCtrl(SharedCtrlBlock* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
        ctrl->vtable[0](ctrl, 1);
    }
}

static void releaseStrongCtrl(SharedCtrlBlock* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strongCount, -1) == 1) {
        ctrl->vtable[0](ctrl, 1);
    }
}

// 0x142584BC0 (867B) - Data shared_ptr vector reserve, reset, and make_shared
void DataSharedEntryVecReserve(SharedEntryVec* vec, u64 requestedCap) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    u64 rawCap = vec->capAndFlag;
    u64 curCap = rawCap & kCapMask;
    if (requestedCap <= curCap) {
        return;
    }
    u64 grow = ((rawCap >> 1) & 0x3FFFFFFFFFFFFFFFULL) + curCap;
    u64 newCap = (grow < requestedCap) ? requestedCap : grow;
    vec->capAndFlag = ((rawCap ^ newCap) & kCapMask) ^ rawCap;
    const char* fileTag = "data_shared_vec";
    auto* nextBuf = static_cast<SharedEntry32*>(
        w57a_AllocTagged(newCap * sizeof(SharedEntry32), 0x0B, fileTag, fnv1aTag(fileTag), -6, 0));
    u64 count = vec->size;
    for (u64 i = 0; i < count; ++i) {
        nextBuf[i] = vec->data[i];
        vec->data[i].ctrl = nullptr;
    }
    for (u64 i = 0; i < count; ++i) {
        releaseWeakCtrl(vec->data[i].ctrl);
    }
    if (static_cast<std::int64_t>(vec->capAndFlag) >= 0) {
        w57a_SMemFree(vec->data, fileTag, -6);
    }
    vec->data = nextBuf;
    vec->capAndFlag &= kCapMask;
}

void DataSharedPtrReset(SharedPtrSlot* slot) {
    if (slot->ctrl != nullptr) {
        releaseStrongCtrl(slot->ctrl);
        slot->ctrl = nullptr;
    }
}

MakeSharedBlock* DataMakeSharedBlock(MakeSharedArgs* args) {
    u64 b = args->fieldB;
    u64 e = args->fieldE;
    args->fieldB = 0;
    args->fieldE = 0;
    auto* blk = static_cast<MakeSharedBlock*>(w94f_task_alloc_142547210(0x50));
    if (blk != nullptr) {
        blk->vtable = nullptr;
        blk->flag = 0;
        blk->refCount = 0;
        blk->state = 0;
        blk->reserved0 = 0;
        blk->reserved1 = 0;
        blk->fieldA = args->fieldA;
        blk->fieldB = b;
        blk->fieldC = args->fieldC;
        blk->fieldD = args->fieldD;
        blk->fieldE = e;
    }
    return blk;
}
