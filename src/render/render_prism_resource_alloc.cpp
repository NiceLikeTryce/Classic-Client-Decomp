#include "wow/render.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct PrismResourceNode {
    u8 kind;       // +0x00
    u8 pad01[0x07];
    u64 slotA;     // +0x08
    u64 slotB;     // +0x10
    u16 state;     // +0x18
    u8 pad1A[0x06];
};

extern const char g_render_prism_tag_1426b75e0[];

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0

static u32 Fnv1aPrism(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h ^= static_cast<u8>(*p);
        h *= 0x01000193u;
    }
    return h;
}

// 0x140418CA0 (320B) - RenderPrismAllocNode
PrismResourceNode* RenderPrismAllocNode(void*, u8 kind) {
    const u32 hash = Fnv1aPrism(g_render_prism_tag_1426b75e0);
    auto* node = static_cast<PrismResourceNode*>(
        w57a_AllocTagged(0x20u, 13u, g_render_prism_tag_1426b75e0, hash, 0x951, 0));
    node->kind = kind;
    node->slotA = 0;
    node->slotB = 0;
    node->state = 0;
    return node;
}

} // namespace wow
