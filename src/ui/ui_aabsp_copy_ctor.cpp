#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
}

namespace {

struct BspNode16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(BspNode16) == 0x10, "BspNode16 size");

struct AaBspTree {
    BspNode16* root;
    BspNode16* nodes;
    uint16_t* indices;
    uint32_t nodeCount;
    uint32_t indexCount;
    uint8_t pad20[0x4C];
    uint8_t bounds[0x18];
};

constexpr const char* kAaBspFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldCommon\\AaBsp.cpp";

inline uint32_t fnv1a_hash(const char* str) {
    uint32_t hash = 0x811C9DC5u;
    while (*str != '\0') {
        hash ^= static_cast<uint8_t>(*str++);
        hash *= 0x1000193u;
    }
    return hash;
}

} // namespace

// 0x141b87830 (344B) - ui_aabsp_copy_ctor
void ui_aabsp_copy_ctor(AaBspTree* dst, const AaBspTree* src) {
    const uint32_t nodeCount = src->nodeCount;
    dst->nodeCount = nodeCount;
    const uint32_t hash = fnv1a_hash(kAaBspFile);

    BspNode16* newNodes = static_cast<BspNode16*>(
        sub_14020B0A0(static_cast<size_t>(nodeCount) * sizeof(BspNode16), 3, kAaBspFile, hash, 0x5F, 0));
    dst->nodes = newNodes;
    dst->root = newNodes;
    for (uint32_t i = 0; i < nodeCount; ++i) {
        dst->nodes[i] = src->nodes[i];
    }

    const uint32_t idxCount = src->indexCount;
    dst->indexCount = idxCount;
    uint16_t* newIndices = static_cast<uint16_t*>(
        sub_14020B0A0(static_cast<size_t>(idxCount) * sizeof(uint16_t), 3, kAaBspFile, hash, 0x67, 0));
    dst->indices = newIndices;
    for (uint32_t i = 0; i < idxCount; ++i) {
        dst->indices[i] = src->indices[i];
    }

    for (size_t i = 0; i < sizeof(dst->bounds); ++i) {
        dst->bounds[i] = src->bounds[i];
    }
}
