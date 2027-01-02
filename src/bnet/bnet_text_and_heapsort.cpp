// Clean Tier 1 bnet reconstruction: debug log line flush and generic 12-byte tuple heapsort.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct BnetLogHeapVtable {
    void* slot0;
    void* slot1;
    void (*dealloc)(void* self, void* ptr);
};

struct BnetLogContext {
    u8 pad00[0x110];
    void (*logCallback)(void* userData, const char* text);
    void* logUserData;
    u8 pad120[0x290];
    i32 allocCount;
    u8 pad3B4[0x2F48];
    u8 logActive;
    u8 pad32FD[3];
    i32 logMode;
    u8 pad3304[4];
    void* logHandle;
    i32 logBufLen;
    u8 pad3314[4];
    char* logBuf;
};
static_assert(offsetof(BnetLogContext, allocCount) == 0x3B0, "allocCount");
static_assert(offsetof(BnetLogContext, logActive) == 0x32FC, "logActive");
static_assert(offsetof(BnetLogContext, logMode) == 0x3300, "logMode");
static_assert(offsetof(BnetLogContext, logHandle) == 0x3308, "logHandle");
static_assert(offsetof(BnetLogContext, logBuf) == 0x3318, "logBuf");

struct BnetSortTuple12 {
    u32 words[3];
};
static_assert(sizeof(BnetSortTuple12) == 0x0C, "BnetSortTuple12");

extern BnetLogContext* g_bnetLogContext;                        // 0x14329DDA8
extern void* g_bnetLogHeap;                                     // 0x14329DDB8
extern char g_bnetEmptyLogStr;                                  // 0x14329DDB0

extern "C" void BnetLogAppendStr(const char* text);             // 0x141FEF3A0
extern "C" void BnetLogCloseFile(void* handle);                 // 0x14051058C
extern "C" void BnetLogCloseStream(void* handle);               // 0x14053A52C
extern "C" void BnetHeapFreeThunk(void* ptr, void* heap);       // 0x142BDE258
extern "C" bool BnetTupleLess(const void* pred, const BnetSortTuple12* a, const BnetSortTuple12* b); // 0x141BB1D70
extern "C" void BnetTupleSiftDown(BnetSortTuple12* arr, std::ptrdiff_t top, std::ptrdiff_t hole, const BnetSortTuple12* val, const void* pred); // 0x141BADF50

// 0x141FEF0A0 (240B)
void FlushBnetDebugLog() {
    BnetLogContext* ctx = g_bnetLogContext;
    if (ctx->logActive == 0) {
        return;
    }
    BnetLogAppendStr("\r\n");
    switch (ctx->logMode) {
        case 1:
            BnetLogCloseFile(ctx->logHandle);
            break;
        case 2:
            BnetLogCloseStream(ctx->logHandle);
            break;
        case 4:
            if (ctx->logBufLen > 1 && ctx->logCallback != nullptr) {
                const char* text = (ctx->logBuf != nullptr) ? ctx->logBuf : &g_bnetEmptyLogStr;
                ctx->logCallback(ctx->logUserData, text);
            }
            break;
        default:
            break;
    }

    ctx->logActive = 0;
    ctx->logMode = 0;
    ctx->logHandle = nullptr;
    if (ctx->logBuf != nullptr) {
        ctx->logBufLen = 0;
        if (g_bnetLogContext != nullptr) {
            g_bnetLogContext->allocCount -= 1;
        }
        BnetHeapFreeThunk(ctx->logBuf, g_bnetLogHeap);
        ctx->logBuf = nullptr;
    }
}

// 0x141BAE2B0 (748B)
void HeapsortBnetTuples12(BnetSortTuple12* first, BnetSortTuple12* last, const void* pred) {
    const std::ptrdiff_t count = last - first;
    if (count >= 2) {
        for (std::ptrdiff_t top = (count >> 1) - 1; top >= 0; --top) {
            const BnetSortTuple12 saved = first[top];
            std::ptrdiff_t hole = top;
            std::ptrdiff_t idx = (top << 1) + 2;
            while (idx < count) {
                if (BnetTupleLess(pred, &first[idx], &first[idx - 1])) {
                    --idx;
                }
                first[hole] = first[idx];
                hole = idx;
                idx = (idx << 1) + 2;
            }
            if (idx == count) {
                first[hole] = first[idx - 1];
                hole = idx - 1;
            }
            BnetTupleSiftDown(first, top, hole, &saved, pred);
        }
    }

    for (BnetSortTuple12* end = last; end - first > 1; ) {
        --end;
        const BnetSortTuple12 saved = *end;
        *end = first[0];
        const std::ptrdiff_t rem = end - first;
        std::ptrdiff_t hole = 0;
        std::ptrdiff_t idx = 2;
        while (idx < rem) {
            if (BnetTupleLess(pred, &first[idx], &first[idx - 1])) {
                --idx;
            }
            first[hole] = first[idx];
            hole = idx;
            idx = (idx << 1) + 2;
        }
        if (idx == rem) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        while (hole > 0) {
            const std::ptrdiff_t parent = (hole - 1) >> 1;
            if (!BnetTupleLess(pred, &first[parent], &saved)) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = saved;
    }
}
