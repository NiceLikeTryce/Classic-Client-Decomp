#include "wow/ui.h"

#include <cstdint>

extern "C" int32_t sub_141B703B0(void* ctx, const void* bounds, uint32_t mask);
extern "C" void sub_141B70D70(void* ctx, void* item, uint8_t flag);

namespace {

struct CullItemNode {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0x1C];
    void* primaryLink;
    uint8_t pad38[0x08];
    uint32_t visState;
    uint8_t pad44[0x0C];
    uint8_t bounds[0x84];
    uint32_t touched;
    uint32_t excluded;
};

struct CullListLink {
    CullItemNode* item;
};

struct CullContainer {
    uint8_t pad00[0x18];
    uint64_t ownerTag;
    uint8_t pad20[0xD0];
    int32_t nextOffset;
    uint8_t padF4[0x0C];
    CullListLink* head;
};

struct CullContext {
    uint8_t pad00[0x280];
    uint64_t activeTagA;
    uint64_t activeTagB;
};

static inline CullListLink* untagLink(CullListLink* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

static inline void updateVisState(CullContext* ctx, const CullContainer* cont, CullItemNode* item) {
    if (cont->ownerTag == ctx->activeTagA || cont->ownerTag == ctx->activeTagB) {
        item->visState |= 1u;
    } else if ((item->visState & 1u) != 0u) {
        item->visState = (item->visState & ~1u) | 2u;
    } else {
        item->visState &= ~2u;
    }
}

} // namespace

// 0x141B7FD40 (549B) - ui_cull_and_emit_list_items
extern "C" void ui_cull_and_emit_list_items(
    CullContext* ctx,
    const CullContainer* container,
    uint32_t cullMask,
    uint8_t emitFlag,
    bool requirePrimaryLink) {
    CullListLink* link = untagLink(container->head);
    while (link != nullptr) {
        CullListLink* next = *reinterpret_cast<CullListLink**>(
            reinterpret_cast<uint8_t*>(link) + container->nextOffset + 8);
        CullItemNode* item = link->item;
        if ((item->flags & 0x8010u) == 0u && item->excluded == 0u) {
            if (!requirePrimaryLink || (untagLink(static_cast<CullListLink*>(item->primaryLink)) == link)) {
                item->touched = 1u;
                if (cullMask == 0u || sub_141B703B0(ctx, item->bounds, cullMask) == 0) {
                    sub_141B70D70(ctx, item, emitFlag);
                    updateVisState(ctx, container, item);
                }
            }
        }
        link = untagLink(next);
    }
}
