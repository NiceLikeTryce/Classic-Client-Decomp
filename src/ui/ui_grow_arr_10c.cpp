#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t g_data_142C36EB0[]; // 0x142C36EB0
}

namespace wow {

namespace {

struct GrowableArray10C {
    uint32_t count;      // +0x00
    uint32_t pad04;      // +0x04
    uint8_t* data;       // +0x08
    uint32_t capacity;   // +0x10
    uint32_t pad14;      // +0x14
    uint32_t granularity;// +0x18
};

static_assert(offsetof(GrowableArray10C, granularity) == 0x18, "GrowableArray10C::granularity offset");

using SMemAllocFn = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
static const char* const g_tag = reinterpret_cast<const char*>(g_data_142C36EB0);

static constexpr size_t kElemSize = 0x10C;

} // namespace

// 0x14184F1A0 (735B) - UiGrowableArray10C_Append
uint32_t UiGrowableArray10C_Append(GrowableArray10C* arr, uint32_t addCount, const uint8_t* src, const char* tag) {
    uint32_t needed = arr->count + addCount;
    if (needed > arr->capacity) {
        uint32_t gran = arr->granularity;
        if (gran == 0) {
            if (needed >= 8) {
                arr->granularity = 8;
                gran = 8;
            } else {
                uint32_t p = needed & (needed - 1);
                if (p == 0) {
                    gran = needed;
                } else {
                    do {
                        gran = p;
                        p &= p - 1;
                    } while (p != 0);
                }
                if (gran < 1) {
                    gran = 1;
                }
            }
        }
        const uint32_t rem = needed % gran;
        if (rem != 0) {
            needed += (gran - rem);
        }

        uint8_t* oldData = arr->data;
        arr->capacity = needed;
        arr->data = nullptr;
        if (needed != 0) {
            arr->data = static_cast<uint8_t*>(fn_sMemAlloc(static_cast<size_t>(needed) * kElemSize, 8, tag, -7, 0));
        }
        if (oldData) {
            const uint32_t copyCnt = (needed < arr->count) ? needed : arr->count;
            for (uint32_t i = 0; i < copyCnt; ++i) {
                std::memcpy(arr->data + static_cast<size_t>(i) * kElemSize,
                            oldData + static_cast<size_t>(i) * kElemSize,
                            kElemSize);
            }
            fn_sMemFree(oldData, g_tag, -2, 0);
        }
    }

    const uint32_t oldCount = arr->count;
    uint8_t* dst = arr->data + static_cast<size_t>(oldCount) * kElemSize;
    uint8_t* end = dst + static_cast<size_t>(addCount) * kElemSize;
    const uint8_t* curSrc = src;
    while (dst != end) {
        uint8_t tmp[kElemSize];
        std::memcpy(tmp, curSrc, kElemSize);
        std::memcpy(dst, tmp, kElemSize);
        curSrc += kElemSize;
        dst += kElemSize;
    }
    arr->count = oldCount + addCount;
    return oldCount;
}

} // namespace wow
