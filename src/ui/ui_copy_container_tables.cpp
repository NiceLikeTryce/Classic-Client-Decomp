#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {

struct ListSlotHeader {
    uint32_t linkOffset;
    uint32_t pad04;
    void* sentinelNext;
    uintptr_t sentinelPrev;
};

static_assert(sizeof(ListSlotHeader) == 0x18, "ListSlotHeader size mismatch");

struct SimpleChainNode {
    SimpleChainNode* next;
    uint64_t value;
};

struct SimpleChainTable {
    uint64_t bucketCount;
    SimpleChainNode** buckets;
    uint64_t size;
    float maxLoadFactor;
};

struct ClonedContainer {
    ListSlotHeader lists[4];
    SimpleChainTable tableA;
    SimpleChainTable tableB;
    uint8_t trailer[0x11];
};

static_assert(sizeof(ClonedContainer) == 0xB8, "ClonedContainer size mismatch");

uint32_t fnv1a_32(const char* str) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(str); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return hash;
}

void init_empty_list(ListSlotHeader& out, uint32_t linkOffset) {
    out.linkOffset = linkOffset;
    out.sentinelNext = &out.sentinelNext;
    out.sentinelPrev = reinterpret_cast<uintptr_t>(&out.sentinelNext) | 1ull;
}

} // namespace

extern "C" {
extern const char g_clone_tag_a_142C25090[];
extern const char g_clone_tag_b_142BE5000[];
void* sub_14020B0A0(uint32_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14110A060(SimpleChainTable* table);
void sub_140248CE0(SimpleChainTable* table);
}

namespace {

void clone_chain_table(SimpleChainTable& dst, const SimpleChainTable& src,
                       void (*initFn)(SimpleChainTable*), const char* allocTag) {
    dst.bucketCount = src.bucketCount;
    dst.buckets = nullptr;
    dst.size = src.size;
    dst.maxLoadFactor = src.maxLoadFactor;
    initFn(&dst);
    if (src.buckets == nullptr) {
        return;
    }
    for (uint64_t i = 0u; i < dst.bucketCount; ++i) {
        for (const SimpleChainNode* cur = src.buckets[i]; cur != nullptr; cur = cur->next) {
            uint32_t hash = fnv1a_32(allocTag);
            auto* node = static_cast<SimpleChainNode*>(
                sub_14020B0A0(sizeof(SimpleChainNode), 0x0B, allocTag, hash, -6, 0));
            if (node != nullptr) {
                node->next = dst.buckets[i];
                node->value = cur->value;
                dst.buckets[i] = node;
            }
        }
    }
}

} // namespace

// 0x14167D150 (704B) - ui_copy_container_tables
extern "C" ClonedContainer* ui_copy_container_tables(ClonedContainer* dst, const ClonedContainer* src) {
    for (int i = 0; i < 4; ++i) {
        init_empty_list(dst->lists[i], src->lists[i].linkOffset);
    }
    clone_chain_table(dst->tableA, src->tableA, sub_14110A060, g_clone_tag_a_142C25090);
    clone_chain_table(dst->tableB, src->tableB, sub_140248CE0, g_clone_tag_b_142BE5000);
    std::memcpy(dst->trailer, src->trailer, sizeof(dst->trailer));
    return dst;
}
