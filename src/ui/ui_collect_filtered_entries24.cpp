// 0x1416E9EA0 (565B) - UI_CollectFilteredEntries24  [real=0x1416E9EA0]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

struct UIFilteredSrcElem {
    uint8_t pad00[0x08];
    uint8_t payloadByte; // 0x08
    uint8_t pad09;       // 0x09
    uint8_t filterTag;   // 0x0A
    uint8_t pad0B;       // 0x0B
};
static_assert(sizeof(UIFilteredSrcElem) == 0x0C, "UIFilteredSrcElem size");

struct UIFilteredSource {
    uint8_t header16[0x10];       // 0x00
    uint8_t pad10[0x30];          // 0x10
    uint32_t count;               // 0x40
    uint32_t pad44;               // 0x44
    const UIFilteredSrcElem* ptr; // 0x48
    uint8_t pad50[0x20];          // 0x50
    int32_t inlineCount;          // 0x70
};
static_assert(offsetof(UIFilteredSource, count) == 0x40, "count offset");
static_assert(offsetof(UIFilteredSource, ptr) == 0x48, "ptr offset");
static_assert(offsetof(UIFilteredSource, inlineCount) == 0x70, "inlineCount offset");

struct UIFilteredOutElem {
    uint8_t header16[0x10]; // 0x00
    uint8_t payloadByte;    // 0x10
    uint8_t pad11[0x07];    // 0x11
};
static_assert(sizeof(UIFilteredOutElem) == 0x18, "UIFilteredOutElem size");

struct UIFilteredOutVec {
    UIFilteredOutElem* data; // 0x00
    uint64_t count;          // 0x08
    uint64_t capAndFlags;    // 0x10
};
static_assert(sizeof(UIFilteredOutVec) == 0x18, "UIFilteredOutVec size");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
}

// 0x1416E9EA0 (565B) - UI_CollectFilteredEntries24
extern "C" void UI_CollectFilteredEntries24(
    const UIFilteredSource* src,
    uint32_t matchTag,
    UIFilteredOutVec* out)
{
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    const uint64_t kInlineBit = 0x8000000000000000ull;

    uint32_t total = (src->inlineCount == -1)
        ? src->count
        : static_cast<uint32_t>(src->inlineCount);

    for (uint32_t i = 0; i < total; ++i) {
        const UIFilteredSrcElem* arr = (src->inlineCount == -1)
            ? src->ptr
            : reinterpret_cast<const UIFilteredSrcElem*>(&src->count);
        if (arr[i].filterTag != matchTag) {
            continue;
        }
        if (out->count >= 1) {
            return;
        }

        uint64_t rawCap = out->capAndFlags;
        uint64_t cap = rawCap & kCapMask;
        if (out->count == cap) {
            uint64_t nextNeeded = cap + 1;
            if (nextNeeded > cap) {
                uint64_t half = (rawCap >> 1) & 0x3FFFFFFFFFFFFFFFull;
                uint64_t grow = (cap + half >= nextNeeded) ? half : 1ull;
                uint64_t nextCap = cap + grow;
                out->capAndFlags = (rawCap & ~kCapMask) | (nextCap & kCapMask);

                auto* nextBuf = static_cast<UIFilteredOutElem*>(
                    sub_14020B0A0(static_cast<size_t>(nextCap) * sizeof(UIFilteredOutElem), 0x0B, "ui_filtered_vec24", 0u, static_cast<uint32_t>(-6), 0u));
                std::memcpy(nextBuf, out->data, static_cast<size_t>(out->count) * sizeof(UIFilteredOutElem));
                if ((out->capAndFlags & kInlineBit) == 0) {
                    sub_14020B190(out->data, "ui_filtered_vec24", -6, 0);
                }
                out->data = nextBuf;
                out->capAndFlags &= kCapMask;
            }
        }

        UIFilteredOutElem* dst = &out->data[out->count];
        std::memset(dst, 0, sizeof(UIFilteredOutElem));
        ++out->count;
        std::memcpy(dst->header16, src->header16, sizeof(dst->header16));
        dst->payloadByte = arr[i].payloadByte;
    }
}
