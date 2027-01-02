// 0x14130EF60 (376B) - Unit_PromoteInlineEntries  [real=0x14130FB60]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_141318EA0(void* vec, uint32_t count, void* callerHint); // 0x141318EA0
}

namespace {

struct Entry24 {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint16_t d;
    uint16_t pad16;
};
static_assert(sizeof(Entry24) == 0x18, "Entry24 size");

struct InlineEntryVec {
    uint32_t heapCount;
    uint32_t pad04;
    Entry24* heapData;
    uint32_t capA;
    uint32_t pad14;
    uint32_t capB;
    uint8_t  pad1C[0x2E4];
    int32_t  inlineCount;

    Entry24* InlineData() {
        return reinterpret_cast<Entry24*>(this);
    }
};

} // namespace

// 0x14130EF60 (376B) - Unit_PromoteInlineEntries
extern "C" void Unit_PromoteInlineEntries(uint8_t* vecPtr) {
    auto* vec = reinterpret_cast<InlineEntryVec*>(vecPtr);
    Entry24 saved[2]{};
    uint32_t origCount = static_cast<uint32_t>(vec->inlineCount);
    uint32_t headCount = (origCount > 2u) ? 2u : origCount;

    Entry24* inlinePtr = vec->InlineData();
    if (headCount > 0) {
        w98e_memcpy_1404ff230(saved, inlinePtr, static_cast<uint64_t>(headCount) * sizeof(Entry24));
    }

    vec->heapCount = 0;
    vec->heapData = nullptr;
    vec->capA = 0;
    vec->capB = 0;

    sub_141318EA0(vec, headCount, nullptr);
    for (uint32_t i = 0; i < headCount; ++i) {
        vec->heapData[vec->heapCount + i] = saved[i];
    }
    vec->heapCount += headCount;

    uint32_t tailCount = static_cast<uint32_t>(vec->inlineCount) - headCount;
    Entry24* tailSrc = inlinePtr + headCount;
    sub_141318EA0(vec, tailCount, nullptr);
    for (uint32_t i = 0; i < tailCount; ++i) {
        vec->heapData[vec->heapCount + i] = tailSrc[i];
    }
    vec->heapCount += tailCount;
    vec->inlineCount = -1;
}
