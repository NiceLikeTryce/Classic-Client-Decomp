#include "wow/player.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

extern "C" {
char g_va_142f44b98; // 0x142f44b98
char g_va_142f44ba0; // 0x142f44ba0
char g_va_1425d0640; // 0x1425d0640
char g_va_1425d0590; // 0x1425d0590
char g_va_1425d0418; // 0x1425d0418
char g_va_142c26ed8; // 0x142c26ed8
char g_va_142c26ac8; // 0x142c26ac8

void sub_1404E0D10(void* lock);
void sub_1404E0D40(void* lock);
void sub_14020B190(void* ptr, const char* typeName, int32_t tag, uint32_t zero);
void* sub_1411ACDF0(uint32_t a, uint32_t b);
void sub_1411AC830(void* list, void* entry);
void sub_14119A650(void* owner);
void* sub_1411F6DE0(uint32_t poolId, uint32_t* outTag, uint32_t zero);
uint32_t sub_1401FEC30(const uint32_t* val);
void sub_1412386E8(void* vec);
void* sub_14036D060(const void* desc);
void sub_141252B80(void* vec, uint32_t newSize, void* alloc, void* arg);
void* sub_140415040(uint32_t kind, void* dst);
void sub_141189050(void* obj);
void sub_14118B650(void* obj, uint32_t slot, uint8_t code, uint32_t flag, uint16_t extra);
void sub_141189480(void* obj);
void sub_141189530(void* obj);
void sub_14119A430(void* a, void* b, uint32_t code, uint8_t flag, uint32_t param);
uint32_t sub_1411F35E0();
}

struct NotifyDirNode {
    NotifyDirNode* next;
    void* dirHandle;
    uint8_t pad10[0x120];
    void* eventHandle;
};

struct StateQueueOwner {
    uint8_t pad00[0x58];
    uint32_t flags;
    uint8_t pad5c[0x134];
    uint8_t listAnchor[8];
};

struct StateQueueItem {
    uint8_t pad00[0x4c];
    uint8_t modeFlags;
    uint8_t pad4d[0x3f];
    uint32_t stateFlags;
};

struct AtomicPool {
    uint8_t pad00[8];
    int32_t tagOffset;
    uint32_t pad0c;
    volatile int64_t allocCount;
    volatile int64_t activeCount;
    uint8_t pad20[8];
    uint32_t poolId;
};

struct ByteVec {
    uint32_t size;
    uint32_t pad04;
    uint8_t* data;
};

struct BagTableDesc {
    uint8_t pad00[2];
    uint16_t high;
    uint32_t low;
};

struct BagTableHolder {
    uint8_t pad00[0x10];
    BagTableDesc* desc;
};

struct BagContainerCtx {
    uint8_t pad00[0x1a8];
    BagTableHolder* holder;
};

struct BagSlotsBlock {
    uint8_t pad00[0x5c];
    uint32_t invalidMarker;
    uint32_t sentinelPair;
    uint64_t zeroTail;
};

struct BagFlushOwner {
    uint8_t pad00[0x28];
    uint32_t flags;
    uint16_t headSlot;
    uint8_t pad2e[0x0a];
    BagContainerCtx* ctx;
    uint8_t pad40[0x48];
    uint8_t* slotsBase;
};

using CancelIoFn = int32_t (*)(void* handle);
using WaitSingleFn = uint32_t (*)(void* handle, uint32_t ms);
using CloseHandleFn = int32_t (*)(void* handle);

} // namespace

// 0x1411cb8f0 (240B) - sub_1411CB8F0
extern "C" void sub_1411CB8F0() {
    sub_1404E0D10(&g_va_142f44b98);
    NotifyDirNode* head = *reinterpret_cast<NotifyDirNode**>(&g_va_142f44ba0);
    NotifyDirNode* cur = head->next;
    head->next = head;
    CancelIoFn cancelIo = *reinterpret_cast<CancelIoFn*>(&g_va_1425d0640);
    WaitSingleFn waitSingle = *reinterpret_cast<WaitSingleFn*>(&g_va_1425d0590);
    CloseHandleFn closeHandle = *reinterpret_cast<CloseHandleFn*>(&g_va_1425d0418);
    void* invalid = reinterpret_cast<void*>(static_cast<intptr_t>(-1));
    while (cur != *reinterpret_cast<NotifyDirNode**>(&g_va_142f44ba0)) {
        NotifyDirNode* next = cur->next;
        if (cur->dirHandle != invalid) {
            cancelIo(cur->dirHandle);
            waitSingle(cur->eventHandle, 0xffffffffu);
            closeHandle(cur->dirHandle);
            cur->dirHandle = invalid;
            if (cur->eventHandle != invalid) {
                closeHandle(cur->eventHandle);
            }
        }
        sub_14020B190(cur, &g_va_142c26ed8, -6, 0);
        cur = next;
    }
    sub_1404E0D40(&g_va_142f44b98);
}

// 0x1411a67c0 (238B) - sub_1411A67C0
extern "C" void sub_1411A67C0(StateQueueOwner* owner, uint32_t id) {
    if (((owner->flags >> 30) & 1u) != 0) {
        return;
    }
    StateQueueItem* item = static_cast<StateQueueItem*>(sub_1411ACDF0(id, 0x16));
    item->modeFlags &= 0xfdu;
    item->stateFlags |= 0x400u;
    sub_1411AC830(owner->listAnchor, item);
    sub_14119A650(owner);
}

// 0x1411c6ad0 (223B) - sub_1411C6AD0
extern "C" uint8_t* sub_1411C6AD0(AtomicPool* pool) {
    uint32_t tag = 0;
    uint8_t* node = static_cast<uint8_t*>(sub_1411F6DE0(pool->poolId, &tag, 0));
    if (node) {
        std::memcpy(node + pool->tagOffset - 4, &tag, sizeof(tag));
        _InterlockedExchangeAdd64(&pool->allocCount, 1);
        _InterlockedExchangeAdd64(&pool->activeCount, 1);
    }
    uint64_t zero = 0;
    std::memcpy(node + 0x00, &zero, sizeof(zero));
    std::memcpy(node + 0x08, &zero, sizeof(zero));
    std::memcpy(node + 0x18, &zero, sizeof(zero));
    uint32_t zero32 = 0;
    std::memcpy(node + 0x120, &zero32, sizeof(zero32));
    return node;
}

// 0x1412549d0 (222B) - sub_1412549D0
extern "C" void sub_1412549D0(ByteVec* vec, uint32_t requested) {
    uint32_t target = sub_1401FEC30(&requested);
    if (target == vec->size) {
        return;
    }
    if (target == 0) {
        sub_1412386E8(vec);
        return;
    }
    void* alloc = sub_14036D060(&g_va_142c26ac8);
    sub_141252B80(vec, target, alloc, alloc);
    for (uint32_t i = vec->size; i < target; ++i) {
        sub_140415040(1, vec->data + i);
    }
    vec->size = target;
}

// 0x14118b560 (220B) - sub_14118B560
extern "C" void sub_14118B560(BagFlushOwner* owner, int32_t skipDrain) {
    if ((owner->flags & 1u) == 0) {
        return;
    }
    if (skipDrain == 0) {
        sub_141189050(owner);
        uint32_t cur = owner->headSlot;
        if (cur != 0xffffu) {
            do {
                uint32_t idx = cur;
                if (idx != 0) {
                    const BagTableDesc* desc = owner->ctx->holder->desc;
                    uintptr_t baseAddr = (static_cast<uintptr_t>(desc->high) << 32) | desc->low;
                    uint16_t entryTag = *reinterpret_cast<const uint16_t*>(
                        baseAddr + static_cast<size_t>(idx) * 0x58 + 8);
                    if (entryTag != 0xffffu) {
                        sub_14118B650(owner, idx, 5, 1, 0);
                    }
                }
                std::memcpy(&cur, owner->slotsBase + static_cast<size_t>(idx) * 0x90 + 0x62, sizeof(uint16_t));
                cur &= 0xffffu;
            } while (cur != 0xffffu);
        }
        if (owner->headSlot == 0) {
            BagSlotsBlock* blk = reinterpret_cast<BagSlotsBlock*>(owner->slotsBase);
            blk->zeroTail = 0;
            blk->sentinelPair = 0xffff0000u;
            blk->invalidMarker = 0xffffffffu;
            owner->headSlot = 0xffffu;
        }
    }
    sub_141189480(owner);
    sub_141189530(owner);
    owner->flags &= ~1u;
}

// 0x1411a4190 (235B) - sub_1411A4190
extern "C" void sub_1411A4190(void* a, void* b, uint32_t param, uint8_t altFlag) {
    uint32_t code = ((altFlag ^ 1u) & 1u) + 0x4au;
    sub_14119A430(a, b, code, 1, param);
}

// 0x1411f1a30 (208B) - sub_1411F1A30
extern "C" uint32_t sub_1411F1A30() {
    return sub_1411F35E0() + 0xfu;
}
