// 0x1417E2720 (403B) - UI_CopyOrMoveArray88  [real=0x1417E2720]
#include "wow/ui.h"
#include <cstdint>

struct UIElem88 {
    uint32_t id;          // 0x00
    uint32_t pad04;       // 0x04
    uint8_t str0[0x28];   // 0x08
    uint8_t str1[0x28];   // 0x30
    uint8_t str2[0x28];   // 0x58
    uint8_t flag;         // 0x80
    uint8_t pad81[7];     // 0x81
};
static_assert(sizeof(UIElem88) == 0x88, "UIElem88 size");

struct UIArray88 {
    UIElem88* data;       // 0x00
    uint64_t count;       // 0x08
    uint64_t capAndFlags; // 0x10
};
static_assert(sizeof(UIArray88) == 0x18, "UIArray88 size");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14027D160(void* dstStr, const void* srcStr);                                            // 0x14027D160
}

// 0x1417E2720 (403B) - UI_CopyOrMoveArray88
extern "C" UIArray88* UI_CopyOrMoveArray88(UIArray88* dst, UIArray88* src) {
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    const uint64_t kInlineBit = 0x8000000000000000ull;

    dst->data = nullptr;
    dst->count = 0;
    dst->capAndFlags = 0;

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
    dst->data = static_cast<UIElem88*>(
        sub_14020B0A0(static_cast<size_t>(count) * sizeof(UIElem88), 0x0B, "ui_array88", 0u, static_cast<uint32_t>(-6), 0u));
    dst->capAndFlags = count & kCapMask;

    for (uint64_t i = 0; i < count; ++i) {
        UIElem88* d = &dst->data[i];
        const UIElem88* s = &src->data[i];
        d->id = s->id;
        sub_14027D160(d->str0, s->str0);
        sub_14027D160(d->str1, s->str1);
        sub_14027D160(d->str2, s->str2);
        d->flag = s->flag;
    }
    dst->count = count;
    return dst;
}
