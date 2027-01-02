#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14109C040(); // 0x14109C040
extern uint32_t sub_1411CEFD0(); // 0x1411CEFD0
extern uint8_t g_data_142C32738[]; // 0x142C32738
extern uint8_t g_data_1431AEB78[]; // 0x1431AEB78
extern uint8_t g_data_1431AEB80[]; // 0x1431AEB80
extern uint8_t g_data_1431AEB88[]; // 0x1431AEB88
}


namespace {

struct CdTrackerEntry {
    uint64_t keyLo;
    uint64_t keyHi;
    uint8_t payload[0x10];
    uint64_t expireTime;
    uint64_t pad28;
};
static_assert(sizeof(CdTrackerEntry) == 0x30, "CdTrackerEntry size");

struct CdTrackerPacket {
    uint8_t pad00[0x20];
    CdTrackerEntry entry;
};
static_assert(offsetof(CdTrackerPacket, entry) == 0x20, "CdTrackerPacket::entry");

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1416D5A20 (601B) - UiCdTracker_UpsertEntry
extern "C" void __cdecl UiCdTracker_UpsertEntry(const CdTrackerPacket* pkt) {
    using GetNowFn = uint32_t(__cdecl*)();
    using SMemAllocFn = CdTrackerEntry*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using NotifyFn = void(__cdecl*)();

    const auto getNow = reinterpret_cast<GetNowFn>(&sub_1411CEFD0);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto notify = reinterpret_cast<NotifyFn>(&sub_14109C040);

    auto* const dataPtr = reinterpret_cast<CdTrackerEntry**>(g_data_1431AEB78);
    auto* const countPtr = reinterpret_cast<uint64_t*>(g_data_1431AEB80);
    auto* const capPtr = reinterpret_cast<uint64_t*>(g_data_1431AEB88);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C32738);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kStaticFlag = 0x8000000000000000ULL;

    CdTrackerEntry* arr = *dataPtr;
    uint64_t cnt = *countPtr;
    uint32_t found = 0U;
    for (; found < cnt; ++found) {
        if (arr[found].keyLo == pkt->entry.keyLo && arr[found].keyHi == pkt->entry.keyHi) {
            arr[found] = pkt->entry;
            const uint32_t now = getNow();
            (*dataPtr)[found].expireTime += now;
            break;
        }
    }

    if (found == *countPtr) {
        uint64_t capRaw = *capPtr;
        const uint64_t cap = capRaw & kCapMask;
        cnt = *countPtr;
        if (cnt == cap) {
            const uint64_t minCap = cap + 1ULL;
            if (minCap > cap) {
                const uint64_t half = (capRaw >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                const uint64_t grow = (cap + half >= minCap) ? half : 1ULL;
                const uint64_t newCap = cap + grow;
                *capPtr = (capRaw & kStaticFlag) | (newCap & kCapMask);
                (void)HashTag(allocTag);
                CdTrackerEntry* newBuf = smemAlloc(newCap * sizeof(CdTrackerEntry), 0x0BU, allocTag, -6, 0U);
                CdTrackerEntry* oldBuf = *dataPtr;
                for (uint64_t i = 0U; i < cnt; ++i) {
                    newBuf[i] = oldBuf[i];
                }
                if ((*capPtr & kStaticFlag) == 0ULL) {
                    smemFree(oldBuf, allocTag, -6, 0U);
                }
                *dataPtr = newBuf;
                *capPtr &= kCapMask;
            }
        }
        CdTrackerEntry* dst = *dataPtr + *countPtr;
        if (dst != nullptr) {
            *dst = pkt->entry;
        }
        ++(*countPtr);
        dst->expireTime += getNow();
    }
    notify();
}
