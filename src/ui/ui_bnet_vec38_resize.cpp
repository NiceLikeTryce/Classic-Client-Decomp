#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t g_data_142BE7368[]; // 0x142BE7368
}


namespace {

struct BnetVec38Entry {
    uint32_t f00;
    uint32_t f04;
    uint32_t* data;
    uint64_t count;
    uint64_t cap;
    uint64_t f20;
    uint32_t f28;
    uint32_t f2C;
    uint64_t f30;
};
static_assert(sizeof(BnetVec38Entry) == 0x38, "BnetVec38Entry size");
static_assert(offsetof(BnetVec38Entry, data) == 0x08, "BnetVec38Entry::data");
static_assert(offsetof(BnetVec38Entry, count) == 0x10, "BnetVec38Entry::count");
static_assert(offsetof(BnetVec38Entry, cap) == 0x18, "BnetVec38Entry::cap");

struct BnetVec38Array {
    uint32_t count;
    uint32_t pad04;
    BnetVec38Entry* data;
    uint32_t cap;
};
static_assert(offsetof(BnetVec38Array, data) == 0x08, "BnetVec38Array::data");
static_assert(offsetof(BnetVec38Array, cap) == 0x10, "BnetVec38Array::cap");

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1419170B0 (637B) - BnetVec38_Resize
extern "C" void __cdecl BnetVec38_Resize(
    BnetVec38Array* arr,
    uint32_t newCap,
    const char* arrTag,
    const char* elemTag) {
    using SMemAllocFn = void*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);

    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const char* innerTag = reinterpret_cast<const char*>(g_data_142BE7368);
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kStaticFlag = 0x8000000000000000ULL;

    BnetVec38Entry* oldData = arr->data;
    for (uint32_t i = newCap; i < arr->count; ++i) {
        if (static_cast<int64_t>(oldData[i].cap) >= 0) {
            smemFree(oldData[i].data, innerTag, -6, 0U);
            oldData[i].data = nullptr;
        }
    }

    arr->cap = newCap;
    arr->data = nullptr;
    if (newCap != 0U) {
        arr->data = static_cast<BnetVec38Entry*>(
            smemAlloc(static_cast<size_t>(newCap) * sizeof(BnetVec38Entry), 8U, elemTag, -7, 0U));
    }

    if (oldData == nullptr) {
        return;
    }

    const uint32_t copyCount = (newCap < arr->count) ? newCap : arr->count;
    for (uint32_t i = 0U; i < copyCount; ++i) {
        BnetVec38Entry& src = oldData[i];
        BnetVec38Entry& dst = arr->data[i];
        dst.f00 = src.f00;
        dst.f04 = src.f04;
        dst.data = nullptr;
        dst.count = 0ULL;
        dst.cap = 0ULL;
        if (static_cast<int64_t>(src.cap) >= 0) {
            dst.data = src.data;
            dst.count = src.count;
            dst.cap = src.cap & kCapMask;
            src.cap &= kStaticFlag;
            src.data = nullptr;
            src.count = 0ULL;
        } else {
            const uint64_t n = src.count;
            (void)HashTag(innerTag);
            auto* buf = static_cast<uint32_t*>(smemAlloc(n * sizeof(uint32_t), 0x0BU, innerTag, -6, 0U));
            dst.data = buf;
            dst.cap = n & kCapMask;
            for (uint64_t k = 0U; k < n; ++k) {
                buf[k] = src.data[k];
            }
            dst.count = n;
        }
        dst.f20 = src.f20;
        dst.f28 = src.f28;
        dst.f2C = src.f2C;
        dst.f30 = src.f30;
        if (static_cast<int64_t>(src.cap) >= 0) {
            smemFree(src.data, innerTag, -6, 0U);
            src.data = nullptr;
        }
    }

    smemFree(oldData, arrTag, -2, 0U);
}
