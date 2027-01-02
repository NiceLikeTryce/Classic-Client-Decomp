#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14051DFD0(void*, size_t, size_t, const void*); // 0x14051DFD0
extern int32_t* sub_1408830F0(void*, int32_t*); // 0x1408830F0
extern uint8_t sub_1416D16A0(const uint8_t*); // 0x1416D16A0
extern uint8_t g_data_1416DD3F0[]; // 0x1416DD3F0
extern uint8_t g_data_142BE7C68[]; // 0x142BE7C68
extern uint8_t g_data_142CEE200[]; // 0x142CEE200
extern uint8_t g_data_1431AEBA0[]; // 0x1431AEBA0
extern uint8_t g_data_1431AEBA8[]; // 0x1431AEBA8
extern uint8_t g_data_1431AEBB0[]; // 0x1431AEBB0
}


namespace {

struct Db2IterVtbl {
    uint8_t pad00[0x50];
    void(__cdecl* next)(void*, int32_t*);
    const uint8_t*(__cdecl* getRow)(void*, int32_t*);
    uint32_t(__cdecl* getId)(void*, int32_t*);
};

struct Db2IterObj {
    Db2IterVtbl* vtbl;
};

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1416D4690 (657B) - UiDb2_CollectFlaggedIds
extern "C" void __cdecl UiDb2_CollectFlaggedIds() {
    using FirstFn = int32_t*(__cdecl*)(Db2IterObj*, int32_t*);
    using GetFlagsFn = uint8_t(__cdecl*)(const uint8_t*);
    using SMemAllocFn = uint32_t*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using QsortFn = void(__cdecl*)(void*, size_t, size_t, const void*);

    const auto firstRow = reinterpret_cast<FirstFn>(&sub_1408830F0);
    const auto getFlags = reinterpret_cast<GetFlagsFn>(&sub_1416D16A0);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto qsortFn = reinterpret_cast<QsortFn>(&sub_14051DFD0);

    Db2IterObj* const db = *reinterpret_cast<Db2IterObj* const*>(g_data_142CEE200);
    auto* const dataPtr = reinterpret_cast<uint32_t**>(g_data_1431AEBA0);
    auto* const countPtr = reinterpret_cast<uint64_t*>(g_data_1431AEBA8);
    auto* const capPtr = reinterpret_cast<uint64_t*>(g_data_1431AEBB0);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE7C68);
    const auto* cmpFn = reinterpret_cast<const void*>(g_data_1416DD3F0);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kStaticFlag = 0x8000000000000000ULL;

    *countPtr = 0ULL;
    if (db == nullptr) {
        return;
    }

    int32_t cursor = -2;
    cursor = *firstRow(db, &cursor);
    while (cursor != -2) {
        const uint8_t* row = db->vtbl->getRow(db, &cursor);
        if ((getFlags(row + 0x10) & 0x10U) != 0U) {
            const uint32_t id = db->vtbl->getId(db, &cursor);
            uint64_t capRaw = *capPtr;
            const uint64_t cap = capRaw & kCapMask;
            const uint64_t cnt = *countPtr;
            if (cnt == cap) {
                const uint64_t minCap = cap + 1ULL;
                if (minCap > cap) {
                    const uint64_t half = (capRaw >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                    const uint64_t grow = (cap + half >= minCap) ? half : 1ULL;
                    const uint64_t newCap = cap + grow;
                    *capPtr = (capRaw & kStaticFlag) | (newCap & kCapMask);
                    (void)HashTag(allocTag);
                    uint32_t* newBuf = smemAlloc(newCap * sizeof(uint32_t), 0x0BU, allocTag, -6, 0U);
                    uint32_t* oldBuf = *dataPtr;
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
            (*dataPtr)[*countPtr] = id;
            ++(*countPtr);
        }
        db->vtbl->next(db, &cursor);
    }

    qsortFn(*dataPtr, *countPtr, sizeof(uint32_t), cmpFn);
}
