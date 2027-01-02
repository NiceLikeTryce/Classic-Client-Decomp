// 0x1417D5A70 (425B) - UI_CopyOrMoveArray58  [real=0x1417D5A70]
#include "wow/ui.h"
#include <cstdint>

struct UIElem58 {
    uint32_t id;          // 0x00
    uint32_t pairLo;      // 0x04
    uint32_t pairHi;      // 0x08
    uint32_t pad0C;       // 0x0C
    uint64_t meta0;       // 0x10
    uint64_t meta1;       // 0x18
    uint32_t meta2;       // 0x20
    uint32_t pad24;       // 0x24
    uint8_t subObj[0x30]; // 0x28
};
static_assert(sizeof(UIElem58) == 0x58, "UIElem58 size");

struct UIArray58 {
    UIElem58* data;         // 0x00
    uint64_t count;         // 0x08
    uint64_t capAndFlags;   // 0x10 (bit 63 = inline buffer at +0x18)
    UIElem58 inlineBuf[30]; // 0x18
};
static_assert(offsetof(UIArray58, inlineBuf) == 0x18, "inlineBuf offset");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_140294FA0(void* dstSub, const void* srcSub);                                            // 0x140294FA0
}

// 0x1417D5A70 (425B) - UI_CopyOrMoveArray58
extern "C" UIArray58* UI_CopyOrMoveArray58(UIArray58* dst, UIArray58* src) {
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    const uint64_t kInlineBit = 0x8000000000000000ull;

    dst->data = dst->inlineBuf;
    dst->count = 0;
    dst->capAndFlags = kInlineBit | 30ull;

    if ((src->capAndFlags & kInlineBit) == 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlags = src->capAndFlags & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capAndFlags &= kInlineBit;
        return dst;
    }

    uint64_t count = src->count;
    if (count > 30ull) {
        dst->data = static_cast<UIElem58*>(
            sub_14020B0A0(static_cast<size_t>(count) * sizeof(UIElem58), 0x0B, "ui_array58", 0u, static_cast<uint32_t>(-6), 0u));
        dst->capAndFlags = count & kCapMask;
    }

    for (uint64_t i = 0; i < count; ++i) {
        UIElem58* d = &dst->data[i];
        const UIElem58* s = &src->data[i];
        d->id = s->id;
        d->pairLo = s->pairLo;
        d->pairHi = s->pairHi;
        d->meta0 = s->meta0;
        d->meta1 = s->meta1;
        d->meta2 = s->meta2;
        sub_140294FA0(d->subObj, s->subObj);
    }
    dst->count = count;
    return dst;
}
