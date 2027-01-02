#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void sub_140200F20(void*, const char*, uint64_t); // 0x140200F20
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_1418F4380(void*, const void*); // 0x1418F4380
extern void sub_1418F4510(void*, void*); // 0x1418F4510
extern void sub_1418F5370(void*, void*, void*, ptrdiff_t); // 0x1418F5370
extern uint8_t g_data_142C38838[]; // 0x142C38838
}


namespace {

struct UiSubEntry50 {
    uint32_t id;
    uint32_t pad04;
    uint64_t f08;
    const char* ptr;
    uint64_t len;
    uint64_t pad20;
    uint64_t pad28;
    uint64_t pad30;
    UiSubEntry50* items;
    uint64_t count;
    uint64_t cap;
};
static_assert(sizeof(UiSubEntry50) == 0x50, "UiSubEntry50 size");
static_assert(offsetof(UiSubEntry50, ptr) == 0x10, "UiSubEntry50::ptr");
static_assert(offsetof(UiSubEntry50, len) == 0x18, "UiSubEntry50::len");
static_assert(offsetof(UiSubEntry50, items) == 0x38, "UiSubEntry50::items");
static_assert(offsetof(UiSubEntry50, count) == 0x40, "UiSubEntry50::count");
static_assert(offsetof(UiSubEntry50, cap) == 0x48, "UiSubEntry50::cap");

struct UiSubVec50 {
    UiSubEntry50* begin;
    UiSubEntry50* end;
};

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1418F3A10 (668B) - UiSubVec50_InsertRange
extern "C" UiSubEntry50* __cdecl UiSubVec50_InsertRange(
    UiSubVec50* vec,
    UiSubEntry50* pos,
    UiSubEntry50* first,
    UiSubEntry50* last) {
    using GrowFn = void(__cdecl*)(UiSubVec50*, UiSubVec50*, UiSubEntry50*, ptrdiff_t);
    using AssignStrFn = void(__cdecl*)(const char**, const char*, uint64_t);
    using AssignChildrenFn = void(__cdecl*)(UiSubEntry50**, UiSubEntry50**);
    using CtorStrFn = void(__cdecl*)(const char**, const char*, uint64_t);
    using SMemAllocFn = UiSubEntry50*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using CopyEntryFn = void(__cdecl*)(UiSubEntry50*, const UiSubEntry50*);

    const auto grow = reinterpret_cast<GrowFn>(&sub_1418F5370);
    const auto assignStr = reinterpret_cast<AssignStrFn>(&sub_140200F20);
    const auto assignChildren = reinterpret_cast<AssignChildrenFn>(&sub_1418F4510);
    const auto ctorStr = reinterpret_cast<CtorStrFn>(&sub_140200E10);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto copyEntry = reinterpret_cast<CopyEntryFn>(&sub_1418F4380);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C38838);

    const ptrdiff_t insertIdx = pos - vec->begin;
    const ptrdiff_t insertCount = last - first;

    UiSubVec50 slot{};
    grow(vec, &slot, pos, insertCount);

    const ptrdiff_t existingCount = slot.end - slot.begin;
    UiSubEntry50* cur = first;
    UiSubEntry50* dst = slot.begin;
    for (ptrdiff_t i = 0; i < existingCount; ++i, ++cur, ++dst) {
        dst->id = cur->id;
        dst->f08 = cur->f08;
        assignStr(&dst->ptr, cur->ptr, cur->len);
        assignChildren(&dst->items, &cur->items);
    }

    UiSubEntry50* tailDst = slot.end;
    for (; cur != last; ++cur, ++tailDst) {
        if (tailDst == nullptr) {
            continue;
        }
        tailDst->id = cur->id;
        tailDst->f08 = cur->f08;
        ctorStr(&tailDst->ptr, cur->ptr, cur->len);
        tailDst->items = nullptr;
        tailDst->count = 0ULL;
        tailDst->cap = 0ULL;
        const uint64_t n = cur->count;
        (void)HashTag(allocTag);
        UiSubEntry50* arr = smemAlloc(n * sizeof(UiSubEntry50), 0x0BU, allocTag, -6, 0U);
        tailDst->items = arr;
        tailDst->cap = n & 0x7FFFFFFFFFFFFFFFULL;
        for (uint64_t k = 0U; k < n; ++k) {
            if (arr + k != nullptr) {
                copyEntry(arr + k, cur->items + k);
            }
        }
        tailDst->count = n;
    }

    return vec->begin + insertIdx;
}
