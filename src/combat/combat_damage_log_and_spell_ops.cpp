#include "wow/combat.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142c256b8; // 0x142c256b8
char g_va_142f40670; // 0x142f40670
char g_va_142cd43b0; // 0x142cd43b0

void* sub_142362A20(void* pool, uint32_t zero, const char* typeName, int32_t tag, uint32_t flags);
void sub_1424AF440(void* obj);
void sub_1424B5120(void* dst, const void* src);
void sub_141104F40(void* vec, uint64_t newCap);
void* sub_141268770();
uint32_t sub_14110EE40(void* zero, uint32_t spellId, void* player, uint8_t flag);
void* sub_1408638B0(void* db, uint32_t id, uint32_t zero, void* outDummy);
void* sub_142373E00(uint32_t spellId);
uint32_t sub_14110C950(void* dbRec);
uint32_t sub_1410B6AD0(void* spellRec);
uint32_t sub_14110C760(void* dbRec);
uint32_t sub_14110CB40(void* spellRec);
}

struct DamageLogHeader {
    uint64_t pad00;
    uint64_t fieldA;
    uint64_t fieldB;
    uint32_t fieldC;
    uint32_t pad1c;
    uint8_t pad20[0x20];
    uint8_t payload[16];
};

struct DamageLogQueue {
    uint8_t pad00[0x1b];
    uint8_t dirty;
    uint8_t pad1c[4];
    DamageLogHeader** items;
    uint64_t count;
    uint64_t capacityAndFlags;
};

} // namespace

// 0x1410f8120 (988B) - sub_1410F8120
extern "C" void sub_1410F8120(
    DamageLogQueue* queue, const DamageLogHeader* src, const uint8_t* payload) {
    DamageLogHeader* entry = static_cast<DamageLogHeader*>(
        sub_142362A20(&g_va_142f40670, 0, &g_va_142c256b8, -2, 1));
    sub_1424AF440(entry);
    entry->fieldA = src->fieldA;
    entry->fieldB = src->fieldB;
    entry->fieldC = src->fieldC;
    DamageLogHeader* localPtr = entry;
    sub_1424B5120(entry, src);
    std::memcpy(entry->payload, payload, sizeof(entry->payload));

    constexpr uint64_t kCapMask = 0x7fffffffffffffffull;
    uint64_t cap = queue->capacityAndFlags & kCapMask;
    ptrdiff_t aliasIdx = &localPtr - queue->items;
    if (queue->count == cap) {
        sub_141104F40(&queue->items, cap + 1);
    }
    if (static_cast<uint64_t>(aliasIdx) < queue->count) {
        entry = queue->items[aliasIdx];
    }
    queue->items[queue->count++] = entry;
    queue->dirty = 1;
}

// 0x14110e250 (560B) - sub_14110E250
extern "C" uint32_t sub_14110E250(uint32_t spellId, uint32_t fallback, uint8_t preferPrimary) {
    void* dummy = nullptr;
    void* player = sub_141268770();
    uint32_t overrideId = sub_14110EE40(nullptr, spellId, player, 1);
    void* dbRec = sub_1408638B0(&g_va_142cd43b0, overrideId, 0, &dummy);
    void* spellRec = sub_142373E00(spellId);
    uint32_t result = 0;

    if (preferPrimary) {
        if (dbRec && sub_14110C950(dbRec) != 0) {
            result = sub_14110C950(dbRec);
        } else if (spellRec && sub_1410B6AD0(spellRec) != 0) {
            result = sub_1410B6AD0(spellRec);
        }
        if (result != 0) {
            return result;
        }
    }
    if (dbRec && sub_14110C760(dbRec) != 0) {
        result = sub_14110C760(dbRec);
    } else if (spellRec && sub_14110CB40(spellRec) != 0) {
        result = sub_14110CB40(spellRec);
    }
    return (result != 0) ? result : fallback;
}
