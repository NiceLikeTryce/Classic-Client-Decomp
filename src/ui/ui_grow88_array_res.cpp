// 0x1416EBA80 (413B) - UiElem88GrowArrayReserve
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406DB640(void* obj); // 0x1406DB640
extern void sub_140AEB600(void* dst, const void* src); // 0x140AEB600
extern char g_uiGrow88FreeTag_142C32C30[]; // 0x142C32C30
}

namespace {

struct UiElem88 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint8_t d;
    uint8_t e;
    uint8_t f;
    uint8_t pad0F;
    uint8_t payload[0x78];
};
static_assert(sizeof(UiElem88) == 0x88, "UiElem88");

struct UiGrow88Array {
    uint32_t count;
    uint32_t pad04;
    UiElem88* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t grow;
};
static_assert(offsetof(UiGrow88Array, cap) == 0x10, "UiGrow88Array::cap");
static_assert(offsetof(UiGrow88Array, grow) == 0x18, "UiGrow88Array::grow");

} // namespace

// 0x1416EBA80 (413B) - UiElem88GrowArrayReserve
extern "C" void UiElem88GrowArrayReserve(UiGrow88Array* arr, uint32_t addCount, const char* allocFile) {
    uint32_t oldCount = arr->count;
    uint32_t need = oldCount + addCount;
    if (need <= arr->cap) {
        return;
    }
    uint32_t grow = arr->grow;
    if (grow == 0) {
        if (need >= 8) {
            arr->grow = 8;
            grow = 8;
        } else {
            uint32_t p = need;
            uint32_t prev = (need - 1) & need;
            if (prev != 0) {
                p = prev;
                while ((p & (p - 1)) != 0) {
                    p &= (p - 1);
                }
            }
            grow = p < 1u ? 1u : p;
        }
    }
    uint32_t rem = need % grow;
    if (rem != 0) {
        need += grow - rem;
    }

    UiElem88* oldData = arr->data;
    if (need < oldCount) {
        for (uint32_t i = need; i < arr->count; ++i) {
            sub_1406DB640(oldData[i].payload);
        }
    }
    arr->cap = need;
    arr->data = nullptr;
    if (need != 0) {
        arr->data = static_cast<UiElem88*>(
            w98d_alloc_z_14020b0a0(static_cast<int32_t>(need * 0x88u), 8, allocFile, 0, -7, 0));
    }
    if (!oldData) {
        return;
    }
    uint32_t copyN = need < arr->count ? need : arr->count;
    for (uint32_t i = 0; i < copyN; ++i) {
        UiElem88* dst = &arr->data[i];
        const UiElem88* src = &oldData[i];
        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        dst->d = src->d;
        dst->e = src->e;
        dst->f = src->f;
        sub_140AEB600(dst->payload, src->payload);
        sub_1406DB640(const_cast<uint8_t*>(src->payload));
    }
    w98d_free_14020b190(oldData, g_uiGrow88FreeTag_142C32C30, -2);
}
