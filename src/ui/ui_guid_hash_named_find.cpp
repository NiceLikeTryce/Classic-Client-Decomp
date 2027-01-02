// 0x141668E60 (199B) - UiHashMapFindByGuid
// 0x141668F30 (119B) - UiListFindByNameFlags
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern int32_t g_guidHashCount_142BB6FF8; // 0x142BB6FF8
extern uint8_t* g_guidHashBuckets_142BB6FE0; // 0x142BB6FE0
extern uintptr_t g_namedListHead_142BB6FA0; // 0x142BB6FA0
}

namespace {

struct GuidHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uintptr_t head;
};
static_assert(sizeof(GuidHashBucket) == 0x18, "GuidHashBucket");

} // namespace

// 0x141668E60 (199B) - UiHashMapFindByGuid
extern "C" void* UiHashMapFindByGuid(const uint64_t* guid) {
    sub_1401FF120(guid);
    uint32_t buckets = static_cast<uint32_t>(g_guidHashCount_142BB6FF8);
    if (static_cast<int32_t>(buckets) == -1) {
        return nullptr;
    }
    uint64_t lo = guid[0];
    uint64_t hi = guid[1];
    uint64_t mixed = lo * 0xD6D018F5ULL + hi * 0xA2AA033BULL;
    uint32_t h = static_cast<uint32_t>(mixed) + static_cast<uint32_t>(mixed >> 32);
    uint32_t idx = h % buckets;
    auto* bucket = reinterpret_cast<const GuidHashBucket*>(g_guidHashBuckets_142BB6FE0) + idx;
    uintptr_t raw = bucket->head;
    auto* cur = ((raw & 1) == 0 && raw != 0) ? reinterpret_cast<uint8_t*>(raw) : nullptr;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        if (*reinterpret_cast<const uint32_t*>(cur + 0x28) == h &&
            *reinterpret_cast<const uint64_t*>(cur + 0x30) == lo &&
            *reinterpret_cast<const uint64_t*>(cur + 0x38) == hi) {
            return *reinterpret_cast<void* const*>(cur + 0x40);
        }
        cur = *reinterpret_cast<uint8_t* const*>(cur + bucket->linkOffset + 8);
    }
    return nullptr;
}

// 0x141668F30 (119B) - UiListFindByNameFlags
extern "C" uint8_t* UiListFindByNameFlags(const char* name, uint8_t matchZeroFlag, uint8_t matchNonZeroFlag) {
    uintptr_t raw = g_namedListHead_142BB6FA0;
    auto* cur = ((raw & 1) == 0 && raw != 0) ? reinterpret_cast<uint8_t*>(raw) : nullptr;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        auto* next = *reinterpret_cast<uint8_t* const*>(cur + 8);
        const char* entryName = *reinterpret_cast<const char* const*>(cur + 0x10);
        if (sub_14020C4F0(name, entryName, 0x7FFFFFFF) == 0) {
            uint8_t flag = cur[0x44];
            if (flag ? matchNonZeroFlag : matchZeroFlag) {
                return cur;
            }
        }
        cur = next;
    }
    return nullptr;
}
