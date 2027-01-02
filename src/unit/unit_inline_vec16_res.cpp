// 0x1413F2090 (414B) - InlineVec16Reserve
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_1413F1140(void* arr, uint32_t growBy, void* allocCtx); // 0x1413F1140
}

namespace {

struct Vec16Elem {
    uint32_t words[4];
};
static_assert(sizeof(Vec16Elem) == 0x10, "Vec16Elem");

struct InlineVec16 {
    uint32_t count;
    uint32_t pad04;
    Vec16Elem* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t grow;
    uint32_t pad1C;
    Vec16Elem inlineBuf[8];
    int32_t inlineCount;
};
static_assert(offsetof(InlineVec16, inlineCount) == 0xA0, "InlineVec16::inlineCount");

} // namespace

// 0x1413F2090 (414B) - InlineVec16Reserve
extern "C" void InlineVec16Reserve(InlineVec16* arr, uint32_t targetCount, void* allocCtx) {
    int32_t inl = arr->inlineCount;
    if (inl == -1) {
        if (targetCount > arr->count) {
            sub_1413F1140(arr, targetCount - arr->count, allocCtx);
            arr->count = targetCount;
        }
        return;
    }
    if (targetCount <= 10) {
        arr->inlineCount = static_cast<int32_t>(targetCount);
        return;
    }

    uint32_t firstBatch = static_cast<uint32_t>(inl) <= 2u ? static_cast<uint32_t>(inl) : 2u;
    Vec16Elem saved[2]{};
    if (firstBatch != 0) {
        w98e_memcpy_1404ff230(saved, arr, static_cast<uint64_t>(firstBatch) * 16ULL);
    }
    arr->count = 0;
    arr->data = nullptr;
    arr->cap = 0;
    arr->pad14 = 0;
    arr->grow = 0;
    arr->pad1C = 0;

    sub_1413F1140(arr, firstBatch, allocCtx);
    for (uint32_t i = 0; i < firstBatch; ++i) {
        arr->data[arr->count + i] = saved[i];
    }
    arr->count += firstBatch;

    uint32_t rest = static_cast<uint32_t>(inl) - firstBatch;
    auto* srcTail = reinterpret_cast<const Vec16Elem*>(reinterpret_cast<const uint8_t*>(arr) + firstBatch * 16u);
    sub_1413F1140(arr, rest, allocCtx);
    for (uint32_t i = 0; i < rest; ++i) {
        arr->data[arr->count + i] = srcTail[i];
    }
    arr->count += rest;
    arr->inlineCount = -1;

    if (targetCount > arr->count) {
        sub_1413F1140(arr, targetCount - arr->count, allocCtx);
        arr->count = targetCount;
    }
}
