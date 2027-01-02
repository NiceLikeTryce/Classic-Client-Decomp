// Clean Tier 2 world reconstruction: BodyCount queued entity prune sweep.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BodyCountGuid128 {
    u64 lo;
    u64 hi;
};

struct BodyCountEntry {
    u32 kind;
    u32 pad04;
    BodyCountGuid128 guid;
};
static_assert(sizeof(BodyCountEntry) == 0x18, "BodyCountEntry");

struct BodyCountDeque {
    BodyCountEntry** map;
    u64 mapSize;
    u64 offset;
    u64 count;
};

struct BodyCountIter {
    BodyCountDeque* owner;
    u64 index;
};

struct BodyCountSubState {
    u8 pad00[0xC0];
    std::int64_t remaining;
};

struct BodyCountUnit {
    u8 pad00[0x188];
    BodyCountSubState* subState;
    u8 pad190[0x17DC];
    u32 flags196C;
};
static_assert(offsetof(BodyCountUnit, subState) == 0x188, "subState");
static_assert(offsetof(BodyCountUnit, flags196C) == 0x196C, "flags196C");

extern BodyCountDeque g_bodyCountDeque;
extern i32 g_bodyCountActive;
extern const char g_bodyCountSrcFile[];

extern "C" void* BodyCountLookupEntity(
    const BodyCountGuid128* guid,
    u32 typeMask,
    const char* file,
    i32 line); // 0x141485370

extern "C" BodyCountIter* BodyCountEraseRange(
    BodyCountDeque* dq,
    BodyCountIter* outIter,
    BodyCountIter* first,
    BodyCountIter* last); // 0x140470A60

extern "C" bool BodyCountTryMarkUnit(BodyCountUnit* unit); // 0x1412F2100
extern "C" bool BodyCountShouldRemoveObj(void* obj); // 0x1413373F0

static inline BodyCountEntry* EntryAt(BodyCountDeque* dq, u64 idx) {
    const u64 block = (idx >> 3) & (dq->mapSize - 1ull);
    return &dq->map[block][idx & 7ull];
}

// 0x14142C270 (478B)
void ProcessBodyCountQueue() {
    BodyCountIter cur{&g_bodyCountDeque, g_bodyCountDeque.offset};
    u64 endIdx = g_bodyCountDeque.offset + g_bodyCountDeque.count;

    while (cur.index != endIdx) {
        const u64 idx = cur.index++;
        BodyCountEntry* entry = EntryAt(cur.owner, idx);
        bool erase = false;

        if (entry->kind == 1u) {
            void* obj = BodyCountLookupEntity(&entry->guid, 0xE0u, g_bodyCountSrcFile, 0xACu);
            if (obj == nullptr || BodyCountShouldRemoveObj(obj)) {
                erase = true;
            }
        } else if (entry->kind == 2u) {
            auto* unit = static_cast<BodyCountUnit*>(
                BodyCountLookupEntity(&entry->guid, 8u, g_bodyCountSrcFile, 0xB4u));
            if (unit == nullptr) {
                erase = true;
            } else if (unit->subState->remaining > 0) {
                BodyCountIter first{cur.owner, idx};
                BodyCountIter last{cur.owner, idx + 1ull};
                BodyCountIter next{};
                BodyCountEraseRange(&g_bodyCountDeque, &next, &first, &last);
                endIdx = g_bodyCountDeque.offset + g_bodyCountDeque.count;
                --g_bodyCountActive;
                cur = next;
                continue;
            } else {
                unit->flags196C |= 0x800u;
                if (BodyCountTryMarkUnit(unit)) {
                    erase = true;
                } else {
                    unit->flags196C &= ~0x800u;
                }
            }
        } else {
            erase = true;
        }

        if (erase) {
            BodyCountIter first{cur.owner, idx};
            BodyCountIter last{cur.owner, idx + 1ull};
            BodyCountIter next{};
            BodyCountEraseRange(&g_bodyCountDeque, &next, &first, &last);
            --g_bodyCountActive;
            break;
        }
    }
}
