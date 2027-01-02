#include <cstdint>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

struct BnetEmptyNode {
    std::uint64_t slot0;
    std::uint64_t slot1;
    std::uint64_t slot2;
    std::uint64_t slot3;
    std::uint64_t slot4;
    std::uint64_t slot5;
    std::uint64_t slot6;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x1426B6070
extern const char g_unique_ptr_adapter_tag_1426b6070[];
}

// 0x142271190 (141B) - BnetMakeEmptyNode56
extern "C" BnetEmptyNode** __fastcall BnetMakeEmptyNode56(BnetEmptyNode** outPtr) {
    BnetEmptyNode* node = static_cast<BnetEmptyNode*>(
        blz_alloc_tagged_14020a0e0(sizeof(BnetEmptyNode), 11, g_unique_ptr_adapter_tag_1426b6070,
                                   fnv1a_tag(g_unique_ptr_adapter_tag_1426b6070 + 1), 0x1E7));
    if (node != nullptr) {
        node->slot0 = 0;
        node->slot1 = 0;
        node->slot2 = 0;
        node->slot3 = 0;
        node->slot4 = 0;
        node->slot5 = 0;
        node->slot6 = 0;
    }
    *outPtr = node;
    return outPtr;
}
