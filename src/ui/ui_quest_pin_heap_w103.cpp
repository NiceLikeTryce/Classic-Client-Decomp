// 0x141884F90 (672B) - QuestPinSort_MakeHeap
// 0x141885230 (620B) - QuestPinSort_PopHeap
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>

namespace wow {

namespace {

struct PinRecord {
    uint64_t guidLo;
    uint64_t guidHi;
    int32_t kind;
    int32_t priority;
    uint8_t pad[0x08];
};

static_assert(sizeof(PinRecord) == 0x20, "PinRecord size");

struct PinSortContext {
    uint64_t targetLo;
    uint64_t targetHi;
    PinRecord* records;
    uint8_t pad18[0xE4 - 0x18];
    int32_t count;
};

inline bool PinLess(uint8_t a, uint8_t b, const PinSortContext* ctx) {
    const PinRecord* ra = (static_cast<int32_t>(a) < ctx->count) ? (ctx->records + a) : nullptr;
    const PinRecord* rb = (static_cast<int32_t>(b) < ctx->count) ? (ctx->records + b) : nullptr;

    bool aMatch = (ra->guidLo == ctx->targetLo && ra->guidHi == ctx->targetHi);
    bool bMatch = (rb->guidLo == ctx->targetLo && rb->guidHi == ctx->targetHi);
    if (aMatch || bMatch) {
        return aMatch;
    }

    const int32_t* orderTable = reinterpret_cast<const int32_t*>(0x142811428);
    int32_t oa = orderTable[ra->kind];
    int32_t ob = orderTable[rb->kind];
    if (oa != ob) {
        return oa > ob;
    }
    if (ra->priority != rb->priority) {
        return ra->priority > rb->priority;
    }
    return a < b;
}

inline void SiftDownAndUp(uint8_t* first, int64_t hole, int64_t bottom, uint8_t val, const PinSortContext* ctx) {
    int64_t top = hole;
    int64_t idx = hole;
    int64_t child = hole * 2 + 2;
    while (child < bottom) {
        if (PinLess(first[child], first[child - 1], ctx)) {
            --child;
        }
        first[idx] = first[child];
        idx = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        first[idx] = first[child - 1];
        idx = child - 1;
    }
    while (idx > top) {
        int64_t parent = (idx - 1) >> 1;
        if (!PinLess(first[parent], val, ctx)) {
            break;
        }
        first[idx] = first[parent];
        idx = parent;
    }
    first[idx] = val;
}

} // namespace

void QuestPinSort_MakeHeap(uint8_t* first, uint8_t* last, const PinSortContext* ctx) {
    int64_t count = last - first;
    if (count < 2) {
        return;
    }
    for (int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
        SiftDownAndUp(first, hole, count, first[hole], ctx);
    }
}

void QuestPinSort_PopHeap(uint8_t* first, uint8_t* last, const PinSortContext* ctx) {
    int64_t count = last - first;
    if (count <= 1) {
        return;
    }
    uint8_t val = first[count - 1];
    first[count - 1] = first[0];
    SiftDownAndUp(first, 0, count - 1, val, ctx);
}

} // namespace wow
