// Clean Tier 2 world reconstruction: AaBsp node/index buffer deep clone.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct AaBspNode16 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(AaBspNode16) == 0x10, "AaBspNode16");

struct AaBspTree {
    AaBspNode16* primaryNodes;
    AaBspNode16* nodes;
    u16* indices;
    u32 nodeCount;
    u32 indexCount;
    u8 pad20[0x4C];
    u8 boundsData[0x18];
};
static_assert(offsetof(AaBspTree, nodeCount) == 0x18, "nodeCount");
static_assert(offsetof(AaBspTree, indexCount) == 0x1C, "indexCount");
static_assert(offsetof(AaBspTree, boundsData) == 0x6C, "boundsData");

extern const char g_aaBspSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashAaBspSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141B88430 (344B)
void CloneAaBspTree(AaBspTree* dst, const AaBspTree* src) {
    const u32 nodeCount = src->nodeCount;
    dst->nodeCount = nodeCount;
    const u32 nodeTag = HashAaBspSourceFnv1a(g_aaBspSourceFile);
    auto* newNodes = static_cast<AaBspNode16*>(w57a_AllocTagged(
        static_cast<std::size_t>(nodeCount) * sizeof(AaBspNode16),
        3u,
        g_aaBspSourceFile,
        0x5Fu,
        nodeTag,
        0u));
    dst->nodes = newNodes;
    dst->primaryNodes = newNodes;
    for (u32 i = 0; i < dst->nodeCount; ++i) {
        dst->nodes[i] = src->nodes[i];
    }

    const u32 indexCount = src->indexCount;
    dst->indexCount = indexCount;
    const u32 idxTag = HashAaBspSourceFnv1a(g_aaBspSourceFile);
    dst->indices = static_cast<u16*>(w57a_AllocTagged(
        static_cast<std::size_t>(indexCount) * sizeof(u16),
        3u,
        g_aaBspSourceFile,
        0x67u,
        idxTag,
        0u));
    for (u32 i = 0; i < dst->indexCount; ++i) {
        dst->indices[i] = src->indices[i];
    }

    for (std::size_t i = 0; i < sizeof(dst->boundsData); ++i) {
        dst->boundsData[i] = src->boundsData[i];
    }
}
