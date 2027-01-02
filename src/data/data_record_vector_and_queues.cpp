// Clean Tier 1 data reconstruction: large record vector resize and 4-lane intrusive work-queue drain/splice.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataLargeEntry468 {
    u64 handleLo;
    u64 handleFlags;
    u8 headerData[0x31];
    u8 pad41[3];
    u32 activeTag;
    u8 payload[0x400];
    u32 tailWords[8];
};
static_assert(sizeof(DataLargeEntry468) == 0x468, "DataLargeEntry468");

struct DataLargeVector {
    DataLargeEntry468* data;
    u64 size;
    u64 capFlags;
};

struct DataQueueLink {
    DataQueueLink* next;
    DataQueueLink* prev;
};

struct DataQueueOwner {
    u8 pad00[0x08];
    u32 itemCount;
    u32 pad0C;
    u8 itemSlots[0x38];
    DataQueueLink lanes[4];
};
static_assert(offsetof(DataQueueOwner, itemCount) == 0x08, "itemCount");
static_assert(offsetof(DataQueueOwner, lanes) == 0x48, "lanes");

extern char g_dataLargeVecTag;                                  // 0x142C21E30
extern DataQueueLink g_dataPendingLanes[4];                     // 0x142D1E7E0
extern void* g_dataPendingLock;                                 // 0x142D1E820
extern void* g_dataActiveLock;                                  // 0x142D1E6C8
extern DataQueueOwner* g_dataQueueOwner;                        // 0x142D1E698
extern bool (*g_dataQueuePredicate)(void* item);                // 0x142B92988

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]);                 // 0x1402250A0
extern "C" void tact_mutex_lock_1404e0d10(void* lock);                                        // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* lock);                                        // 0x1404E1940
extern "C" void dx12_desc_lock_1404e1320(void* lock);                                          // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* lock);                                        // 0x1404E1F60
extern "C" void DataQueueFlushLane(DataQueueLink* lane);                                 // 0x1408ABF20
extern "C" void DataQueueNotifySlot(void* slotPtr);                                      // 0x140211780

static inline u32 DataVecFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void SpliceListIntoTail(DataQueueLink* dstHead, DataQueueLink* srcHead) {
    DataQueueLink* first = srcHead->next;
    if (first == srcHead) {
        return;
    }
    DataQueueLink* last = srcHead->prev;
    first->prev->next = srcHead;
    last->next = dstHead;
    dstHead->prev->next = first;
    DataQueueLink* oldDstPrev = dstHead->prev;
    dstHead->prev = last;
    srcHead->prev = first->prev;
    first->prev = oldDstPrev;
}

// 0x140C48DE0 (868B)
void ResizeDataLargeVector(DataLargeVector* vec, u64 newSize) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    const u64 curSize = vec->size;
    if (newSize < curSize) {
        vec->size = newSize;
        return;
    }
    if (newSize == curSize) {
        return;
    }

    const u64 curCap = vec->capFlags & kCapMask;
    DataLargeEntry468* buffer = vec->data;
    if (newSize > curCap) {
        const u64 grown = curCap + ((vec->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFull);
        const u64 targetCap = (grown < newSize) ? newSize : grown;
        vec->capFlags = (vec->capFlags & kInlineFlag) | (targetCap & kCapMask);

        DataLargeEntry468* nextBuf = static_cast<DataLargeEntry468*>(
            Adapt_w57a_AllocTagged(targetCap * sizeof(DataLargeEntry468), 0xBu, &g_dataLargeVecTag, -6, DataVecFnv1a(&g_dataLargeVecTag)));

        for (u64 i = 0; i < curSize; ++i) {
            const DataLargeEntry468& src = buffer[i];
            DataLargeEntry468& dst = nextBuf[i];
            dst.handleLo = src.handleLo;
            dst.handleFlags = src.handleFlags;
            if (((src.handleFlags >> 58) & 0xFDu) != 0) {
                u64 zeroPair[2] = {0, 0};
                u64 outPair[2] = {};
                CloneDataTaggedHandle(outPair, zeroPair);
                dst.handleLo = outPair[0];
                dst.handleFlags = outPair[1];
            }
            std::memcpy(dst.headerData, src.headerData, 0x31u);
            dst.activeTag = src.activeTag;
            std::memcpy(dst.payload, src.payload, sizeof(dst.payload));
            std::memcpy(dst.tailWords, src.tailWords, sizeof(dst.tailWords));
        }

        if ((vec->capFlags & kInlineFlag) == 0) {
            Adapt_w57a_SMemFree(buffer, &g_dataLargeVecTag, -6, 0);
        }
        vec->data = nextBuf;
        vec->capFlags &= kCapMask;
        buffer = nextBuf;
    }

    for (u64 i = curSize; i < newSize; ++i) {
        buffer[i].handleLo = 0;
        buffer[i].handleFlags = 0;
        buffer[i].activeTag = 0;
    }
    vec->size = newSize;
}

// 0x1408AC0C0 (1116B)
bool DrainPendingDataQueues() {
    DataQueueLink localLanes[4];
    for (int i = 0; i < 4; ++i) {
        localLanes[i].next = &localLanes[i];
        localLanes[i].prev = &localLanes[i];
    }

    tact_mutex_lock_1404e0d10(&g_dataPendingLock);
    for (int i = 0; i < 4; ++i) {
        DataQueueLink* src = &g_dataPendingLanes[i];
        DataQueueLink* dst = &localLanes[i];
        DataQueueLink* tmpA = src->next->prev;
        src->next->prev = dst->next->prev;
        dst->next->prev = tmpA;
        DataQueueLink* tmpB = src->prev->next;
        src->prev->next = dst->prev->next;
        dst->prev->next = tmpB;
        DataQueueLink saved = *src;
        *src = *dst;
        *dst = saved;
    }
    tact_mutex_unlock_1404e0d40(&g_dataPendingLock);

    bool anyRemaining = false;
    for (int i = 0; i < 4; ++i) {
        DataQueueLink* head = &localLanes[i];
        DataQueueLink* cur = head->next;
        while (cur != head) {
            DataQueueLink* next = cur->next;
            cur->prev->next = next;
            next->prev = cur->prev;
            cur->next = nullptr;
            cur->prev = nullptr;

            u8* entryBase = reinterpret_cast<u8*>(cur) - 0x198;
            if (!g_dataQueuePredicate(entryBase)) {
                cur->prev = next->prev;
                cur->next = next;
                next->prev = cur;
                cur->prev->next = cur;
            }
            cur = next;
        }
        if (head->next != head) {
            anyRemaining = true;
        }
    }

    bool processed = false;
    if (anyRemaining) {
        for (int i = 0; i < 4; ++i) {
            DataQueueFlushLane(&localLanes[i]);
        }
        dx12_desc_lock_1404e1320(&g_dataActiveLock);
        for (int i = 0; i < 4; ++i) {
            SpliceListIntoTail(&g_dataQueueOwner->lanes[i], &localLanes[i]);
        }
        dx12_desc_unlock_1404e1360(&g_dataActiveLock);

        for (u32 i = 0; i < g_dataQueueOwner->itemCount; ++i) {
            DataQueueNotifySlot(g_dataQueueOwner->itemSlots + i * 8);
        }
        processed = true;
    }

    for (int i = 3; i >= 0; --i) {
        DataQueueLink* head = &localLanes[i];
        DataQueueLink* cur = head->next;
        while (cur != head) {
            DataQueueLink* next = cur->next;
            cur->prev = nullptr;
            cur->next = nullptr;
            cur = next;
        }
        head->prev = nullptr;
        head->next = nullptr;
    }
    return processed;
}
