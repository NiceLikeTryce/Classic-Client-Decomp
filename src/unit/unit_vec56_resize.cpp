#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t g_data_142C2A5D0[]; // 0x142C2A5D0
}

namespace wow {

struct Elem56_w293 {
    uint64_t q[7];
};
static_assert(sizeof(Elem56_w293) == 0x38, "Elem56_w293");

struct Vec56_w293 {
    uint32_t     count;   // +0x00
    uint32_t     pad04;
    Elem56_w293* data;    // +0x08
    uint32_t     cap;     // +0x10
    uint32_t     pad14;
    uint32_t     chunk;   // +0x18
};
static_assert(offsetof(Vec56_w293, data) == 0x08, "data");
static_assert(offsetof(Vec56_w293, cap) == 0x10, "cap");
static_assert(offsetof(Vec56_w293, chunk) == 0x18, "chunk");

// 0x1413F1800 (558B) - Vec56_ResizeFill
void Vec56_ResizeFill_w293(Vec56_w293* vec, uint32_t newCount, const Elem56_w293* fill) {
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    if (newCount <= vec->count) {
        for (uint32_t i = 0; i < newCount; ++i) {
            vec->data[i] = *fill;
        }
        vec->count = newCount;
        return;
    }

    if (newCount > vec->cap) {
        uint32_t chunk = vec->chunk;
        if (chunk == 0) {
            if (newCount >= 8u) {
                chunk = 8u;
            } else {
                chunk = newCount;
                uint32_t p = newCount - 1;
                while ((p & chunk) != 0) {
                    chunk = p;
                    p &= (p - 1);
                }
                if (chunk < 1u) chunk = 1u;
            }
            vec->chunk = chunk;
        }
        uint32_t rem    = newCount % chunk;
        uint32_t newCap = (rem == 0) ? newCount : (newCount + (chunk - rem));

        Elem56_w293* oldBuf = vec->data;
        vec->data = nullptr;
        vec->cap  = newCap;
        if (newCap != 0) {
            vec->data = static_cast<Elem56_w293*>(
                reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
                    static_cast<size_t>(newCap) * sizeof(Elem56_w293), 8, nullptr, -7, 0));
        }
        if (oldBuf) {
            uint32_t toCopy = (newCap < vec->count) ? newCap : vec->count;
            for (uint32_t i = 0; i < toCopy; ++i) {
                vec->data[i] = oldBuf[i];
            }
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                oldBuf, reinterpret_cast<const char*>(g_data_142C2A5D0), -2, 0);
        }
    }

    for (uint32_t i = 0; i < newCount; ++i) {
        vec->data[i] = *fill;
    }
    vec->count = newCount;
}

} // namespace wow
