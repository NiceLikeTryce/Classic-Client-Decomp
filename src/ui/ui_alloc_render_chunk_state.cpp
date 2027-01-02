#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct ChunkStateList {
    int32_t linkOffset;
    uint32_t pad04;
    IntrusiveLink head;
};

struct MapRenderChunkState {
    uint64_t zero00;
    uint64_t zero08;
    uint64_t zero10;
    uint64_t zero18;
    uint64_t zero20;
    uint32_t zero28;
    uint8_t pad2C[0x2C];
    uint32_t flags58;
    uint64_t zero5C;
    uint64_t zero64;
    uint32_t flags6C;
    float diag0;
    float diag1;
    float diag2;
    float diag3;
    uint32_t zero80;
    uint64_t ptrSlots[4];
    uint64_t zeroA4;
    uint64_t zeroAC;
    uint64_t zeroB4;
    uint64_t zeroBC;
    uint64_t zeroC4;
    uint64_t zeroCC;
    uint64_t zeroD4;
    uint64_t zeroDC;
    uint8_t padE4[0x44];
    uint64_t tail128;
};

constexpr const char* kChunkStateListTag =
    ".?AV?$TSList@VCMapRenderChunkState@@V?$TSGetExplicitLink@VCMapRenderChunkState@@@@$07@@";

} // namespace

// 0x141a7c440 (412B) - ui_alloc_render_chunk_state
MapRenderChunkState* ui_alloc_render_chunk_state(
    void* unusedCtx,
    ChunkStateList* list,
    uint32_t extraBytes,
    uint32_t allocFlags) {
    (void)unusedCtx;
    MapRenderChunkState* state = static_cast<MapRenderChunkState*>(
        sub_14020B0A0(static_cast<size_t>(extraBytes) + 0x130, 8, kChunkStateListTag, 0, -2, static_cast<int32_t>(allocFlags | 8u)));

    state->zero00 = 0;
    state->zero08 = 0;
    state->zero10 = 0;
    state->zero18 = 0;
    state->zero20 = 0;
    state->zero28 = 0;
    for (int i = 0; i < 4; ++i) {
        state->ptrSlots[i] = 0;
    }

    state->flags58 = 0;
    state->zero5C = 0;
    state->zero64 = 0;
    state->flags6C = 0;
    state->diag0 = 1.0f;
    state->diag1 = 1.0f;
    state->diag2 = 1.0f;
    state->diag3 = 1.0f;
    state->zero80 = 0;
    state->zeroA4 = 0;
    state->zeroAC = 0;
    state->zeroB4 = 0;
    state->zeroBC = 0;
    state->zeroC4 = 0;
    state->zeroCC = 0;
    state->zeroD4 = 0;
    state->zeroDC = 0;
    state->tail128 = 0;

    IntrusiveLink* link = reinterpret_cast<IntrusiveLink*>(
        reinterpret_cast<uint8_t*>(state) + list->linkOffset);
    if (link->prev != nullptr) {
        IntrusiveLink* next = link->next;
        IntrusiveLink* target;
        if ((reinterpret_cast<uintptr_t>(next) & 1u) != 0 || next == nullptr) {
            target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
        } else {
            const int32_t delta = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(link) - reinterpret_cast<uintptr_t>(link->prev->next));
            target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<intptr_t>(next) + delta);
        }
        target->prev = link->prev;
        link->prev->next = link->next;
        link->prev = nullptr;
        link->next = nullptr;
    }

    IntrusiveLink* head = &list->head;
    link->prev = head;
    link->next = head->next;
    IntrusiveLink* oldTail = head->next;
    if ((reinterpret_cast<uintptr_t>(oldTail) & 1u) != 0 || oldTail == nullptr) {
        IntrusiveLink* sentinel = reinterpret_cast<IntrusiveLink*>(
            reinterpret_cast<uintptr_t>(oldTail) & ~uintptr_t(1));
        sentinel->prev = link;
    } else if (list->linkOffset < 0) {
        const int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(head) - reinterpret_cast<uintptr_t>(head->prev->next));
        IntrusiveLink* target = reinterpret_cast<IntrusiveLink*>(
            reinterpret_cast<intptr_t>(oldTail) + delta);
        target->prev = link;
    }
    head->next = link;
    return state;
}
