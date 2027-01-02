#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void** sub_141B80600(void* vec); // 0x141b80600
extern void sub_141B71040(void* ctx, uint32_t flag, void* entry, void* bounds); // 0x141b71040
}

namespace {

struct LayoutSubObj {
    uint8_t pad00[0x3C];
    int32_t mode;         // 0x3C
};

struct LayoutEntry {
    void** obj;           // 0x00
    uint8_t pad08[0x10];
    void** listener;      // 0x18
    LayoutSubObj* sub;    // 0x20
    uint8_t pad28[0x84];
    uint8_t rect[0x10];   // 0xAC
    uint8_t flagsBC;      // 0xBC
};

struct LayoutNode {
    uint8_t pad00[0x64];
    uint8_t bounds[0x10]; // 0x64
    uint8_t pad74[0x5C];
    LayoutEntry* entry;   // 0xD0
};

struct LayoutParentFlags {
    uint8_t pad00[0x28];
    uint8_t flags;        // 0x28
};

struct LayoutCtx {
    uint8_t pad00[0x58];
    uint8_t flags58;      // 0x58
    uint8_t pad59[0x177];
    uint8_t flags1D0;     // 0x1D0
    uint8_t pad1D1[0x26B];
    uint8_t rect43C[0x10];// 0x43C
    uint8_t pad44C[0x15C];
    uint8_t vec5A8[0x20]; // 0x5A8
    uint8_t vec5C8[0x10]; // 0x5C8
};

} // namespace

// 0x141b7b370 (224B) - ui_layout_attach_render_node
extern "C" void sub_141B7B370(LayoutCtx* ctx, LayoutNode* node, const LayoutParentFlags* parentFlags, uint8_t argFlag) {
    LayoutEntry* entry = node->entry;
    if (entry->sub == nullptr) {
        return;
    }
    using IsActiveFn = int32_t (*)(void*);
    auto** objVtbl = reinterpret_cast<void***>(*entry->obj);
    if (reinterpret_cast<IsActiveFn>(objVtbl[6])(entry->obj) != 0) {
        ctx->flags1D0 |= 4u;
        if (entry->sub->mode != 2) {
            ctx->flags1D0 |= 8u;
        }
        if ((ctx->flags58 & 1u) != 0u && entry->sub->mode == 1) {
            if ((parentFlags->flags & 8u) == 0u) {
                *sub_141B80600(ctx->vec5A8) = node;
            }
            sub_141B71040(ctx, 0u, entry, node->bounds);
        }
    }
    if (entry->listener != nullptr) {
        using NotifyFn = void (*)(void*, int32_t);
        auto** lVtbl = reinterpret_cast<void***>(*entry->listener);
        reinterpret_cast<NotifyFn>(lVtbl[2])(entry->listener, argFlag);
    }
    entry->flagsBC |= 2u;
    memcpy(entry->rect, ctx->rect43C, 16);
    *sub_141B80600(ctx->vec5C8) = node;
}
