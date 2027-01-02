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

struct PvsCellList {
    int32_t linkOffset;
    uint32_t pad04;
    IntrusiveLink head;
};

struct PvsCell {
    uint64_t zero00;
    uint64_t zero08;
    uint64_t zero10;
    uint64_t zero18;
    uint64_t zero20;
    uint32_t zero28;
    uint32_t pad2C;
    uint32_t zero30;
    uint32_t pad34;
    uint64_t zero38;
    uint64_t zero40;
    uint32_t zero48;
    uint32_t pad4C;
    uint64_t zero50;
    uint64_t zero58;
    uint64_t zero60;
    uint64_t zero68;
    uint64_t zero70;
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint32_t zero90;
    uint64_t zero94;
    uint32_t pad9C;
    uint64_t zeroA0;
    uint64_t zeroA8;
    uint64_t zeroB0;
};

constexpr const char* kPvsCellListTag =
    ".?AV?$TSList@VPVSCell@@V?$TSGetExplicitLink@VPVSCell@@@@$07@@";

} // namespace

// 0x141b4f580 (396B) - ui_alloc_pvs_cell
PvsCell* ui_alloc_pvs_cell(
    void* unusedCtx,
    PvsCellList* list,
    uint32_t extraBytes,
    uint32_t allocFlags) {
    (void)unusedCtx;
    PvsCell* cell = static_cast<PvsCell*>(
        sub_14020B0A0(static_cast<size_t>(extraBytes) + 0xB8, 8, kPvsCellListTag, 0, -2, static_cast<int32_t>(allocFlags | 8u)));

    cell->zero00 = 0;
    cell->zero08 = 0;
    cell->zero10 = 0;
    cell->zero18 = 0;
    cell->zero20 = 0;
    cell->zero28 = 0;
    cell->zero30 = 0;
    cell->zero38 = 0;
    cell->zero40 = 0;
    cell->zero48 = 0;
    cell->zero50 = 0;
    cell->zero58 = 0;
    cell->zero60 = 0;
    cell->zero68 = 0;
    cell->zero70 = 0;
    cell->zero90 = 0;
    cell->zero94 = 0;
    cell->zeroA0 = 0;
    cell->zeroA8 = 0;
    cell->zeroB0 = 0;

    constexpr float kMaxF = 3.40282e+38f;
    constexpr float kMinF = -3.40282e+38f;
    cell->minX = kMaxF;
    cell->minY = kMaxF;
    cell->minZ = kMaxF;
    cell->maxX = kMinF;
    cell->maxY = kMinF;
    cell->maxZ = kMinF;

    IntrusiveLink* link = reinterpret_cast<IntrusiveLink*>(
        reinterpret_cast<uint8_t*>(cell) + list->linkOffset);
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
    return cell;
}
