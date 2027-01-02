// Clean Tier 1 core reconstruction: semaphore worker loop, base-128 bitstream varint decoder, hash table cleanup, and bounded pool slot helpers.

#include "wow/core.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct SemSyncCore {
    u8 pad00[0x28];
    void* activeEvent;
    void* wakeupEvent;
    void* doneEvent;
};

struct SemWorkerState {
    SemSyncCore* sync;
    i32 mode;
    u32 pad0C;
    i32 (*workFn)(void*, void*);
    void* workCtx;
    void* workArg;
    u32 resultFlags;
};

struct BitVarintReader {
    i32 errorFlag;
    i32 eofFlag;
    u64 bitBuffer;
    u32 bitsAvail;
    u32 pad14;
    const u8* cursor;
    u8 pad20[0x08];
    const u8* end;
};

struct BucketNode {
    BucketNode* next;
    u64 pad08;
    void* payload;
};

extern BucketNode** g_bucketArray;                              // 0x142BCD848
extern u64 g_bucketCapacity;                                    // 0x142BCD840
extern u64 g_bucketCount;                                       // 0x142BCD850
extern u8 g_bucketInitialized;                                  // 0x143255849
extern char g_bucketNodeTag;                                    // 0x142C4C650

extern "C" void CoreWinEnterCS(void* cs);                                                   // 0x1425D1128 (IAT thunk)
extern "C" void CoreWinLeaveCS(void* cs);                                                   // 0x1425D1130 (IAT thunk)
extern "C" i32 CoreWinWaitForEvent(void* h, u32 timeoutMs, i32 alertable);                  // 0x1425D1248 (IAT thunk)
extern "C" i32 CoreWinReleaseSem(void* h, i32 count, i32* prevCount);                       // 0x1425D1180 (IAT thunk)
extern "C" i32 CoreWinSetEvent(void* h);                                                    // 0x1425D1170 (IAT thunk)
extern "C" u32 BitVarintReadBits(BitVarintReader* r, u32 numBits);                          // 0x1422BD990
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
static inline void Adapt_blz_free_sized_14020a260(void* _a0, u64 _a1) { blz_free_sized_14020a260(_a0, static_cast<std::size_t>(_a1)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline u64 ReadOneBit(BitVarintReader* r) {
    if (r->bitsAvail < 1u) {
        u64 refilled = 0;
        u32 bits = r->bitsAvail;
        do {
            bits += 8u;
            refilled <<= 8;
            r->bitsAvail = bits;
            if (r->eofFlag == 0) {
                refilled |= *r->cursor++;
            }
            if (r->cursor >= r->end) {
                r->errorFlag = r->eofFlag;
                r->eofFlag = 1;
            }
        } while (bits < 1u);
        refilled <<= (64u - bits);
        r->bitBuffer |= refilled;
    }
    --r->bitsAvail;
    u64 bit = r->bitBuffer >> 63;
    r->bitBuffer <<= 1;
    return bit;
}

// 0x142313E10 (91B)
i32 TryEnterSemGate(SemSyncCore* sync) {
    // Expects pointer to activeEvent field (sync + 0x28).
    void** events = reinterpret_cast<void**>(sync);
    i32 entered = 1;
    if (CoreWinWaitForEvent(events[0], 0u, 0) == 0) {
        entered = CoreWinSetEvent(events[2]);
        entered &= (CoreWinWaitForEvent(events[1], 0xFFFFFFFFu, 0) != 0) ? 1 : 0;
    }
    return entered ^ 1;
}

// 0x142313D60 (160B)
void SetSemWorkerMode(SemWorkerState* worker, i32 newMode) {
    SemSyncCore* sync = worker->sync;
    if (sync == nullptr) {
        return;
    }
    CoreWinEnterCS(sync);
    if (worker->mode >= 1) {
        while (worker->mode != 1) {
            SemSyncCore* s = worker->sync;
            if (CoreWinReleaseSem(s->activeEvent, 1, nullptr) == 0) {
                break;
            }
            CoreWinLeaveCS(s);
            CoreWinWaitForEvent(s->doneEvent, 0xFFFFFFFFu, 0);
            CoreWinReleaseSem(s->wakeupEvent, 1, nullptr);
            CoreWinEnterCS(s);
        }
        if (newMode != 1) {
            worker->mode = newMode;
            TryEnterSemGate(reinterpret_cast<SemSyncCore*>(&worker->sync->activeEvent));
        }
    }
    CoreWinLeaveCS(worker->sync);
}

// 0x142313E71 (261B)
u32 SemWorkerThreadLoop(SemWorkerState* worker) {
    i32 shouldExit = 0;
    do {
        CoreWinEnterCS(worker->sync);
        while (worker->mode == 1) {
            SemSyncCore* s = worker->sync;
            if (CoreWinReleaseSem(s->activeEvent, 1, nullptr) == 0) {
                break;
            }
            CoreWinLeaveCS(s);
            CoreWinWaitForEvent(s->doneEvent, 0xFFFFFFFFu, 0);
            CoreWinReleaseSem(s->wakeupEvent, 1, nullptr);
            CoreWinEnterCS(s);
        }
        if (worker->mode == 2) {
            if (worker->workFn != nullptr) {
                i32 rc = worker->workFn(worker->workCtx, worker->workArg);
                worker->resultFlags |= (rc == 0) ? 1u : 0u;
            }
            worker->mode = 1;
        } else if (worker->mode == 0) {
            shouldExit = 1;
        }
        SemSyncCore* s = worker->sync;
        if (CoreWinWaitForEvent(s->activeEvent, 0u, 0) == 0) {
            CoreWinSetEvent(s->doneEvent);
            CoreWinWaitForEvent(s->wakeupEvent, 0xFFFFFFFFu, 0);
        }
        CoreWinLeaveCS(worker->sync);
    } while (shouldExit == 0);
    return 0u;
}

// 0x1422BDA80 (252B)
u32 DecodeBase128BitStreamVarint(BitVarintReader* reader) {
    u32 result = 0u;
    for (u32 group = 0; group < 8u; ++group) {
        u64 contBit = ReadOneBit(reader);
        u32 chunk = BitVarintReadBits(reader, 7u);
        if (group <= 3u || (group == 4u && chunk < 16u)) {
            result |= (chunk << (group * 7u));
        } else if (chunk != 0u) {
            reader->errorFlag = 1;
            return 0u;
        }
        if (contBit == 0u) {
            return result;
        }
    }
    reader->errorFlag = 1;
    return 0u;
}

// 0x141C483A0 (306B)
void ClearGlobalBucketTable() {
    if (g_bucketArray == nullptr) {
        g_bucketCount = 0;
        g_bucketInitialized = 0u;
        return;
    }

    for (u64 i = 0; i < g_bucketCapacity; ++i) {
        for (BucketNode* node = g_bucketArray[i]; node != nullptr; node = node->next) {
            if (node->payload != nullptr) {
                Adapt_blz_free_sized_14020a260(node->payload, 8u);
            }
        }
    }

    for (u64 i = 0; i < g_bucketCapacity; ++i) {
        BucketNode* node = g_bucketArray[i];
        while (node != nullptr) {
            BucketNode* next = node->next;
            Adapt_w57a_SMemFree(node, &g_bucketNodeTag, -6, 0);
            node = next;
        }
        g_bucketArray[i] = nullptr;
    }

    g_bucketCount = 0;
    g_bucketInitialized = 0u;
}
