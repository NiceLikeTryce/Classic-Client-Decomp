// Tier 1 bnet module: Blz unordered_map<u32, T*>::clear_and_delete.
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141C07B90 (0x141C08790, 382B).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kPtrMapNodeType[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBIPEAVPresenceRecordBnet@@@blz@@@blz@@@blz@@";
static const char kPtrMapBucketType[] =
    ".PEAU?$chained_hash_node@U?$pair@$$CBIPEAVPresenceRecordBnet@@@blz@@@blz@@@blz@@";

extern "C" void pmap_smem_free4(void* p, const char* file, i32 line, u32 flags) noexcept;

struct PtrMapItem {
    virtual ~PtrMapItem() noexcept = default;
};

struct PtrMapNode {
    PtrMapNode* next;
    u32         key;
    u32         pad0c;
    PtrMapItem* value;
};

struct PtrHashMap {
    u64          bucket_count;
    PtrMapNode** buckets;
    u64          size;
};

extern "C" __declspec(noinline) void blz_ptr_map_clear_delete_141C08790(PtrHashMap* map) noexcept {
    PtrMapNode** b = map->buckets;
    PtrMapNode** end = b + map->bucket_count;
    if (b) {
        PtrMapNode* cur = *b;
        while (!cur && ++b < end) {
            cur = *b;
        }
        while (cur) {
            if (cur->value) {
                delete cur->value;
            }
            cur = cur->next;
            while (!cur && ++b < end) {
                cur = *b;
            }
        }
    }
    if (map->buckets) {
        for (u64 i = 0; i < map->bucket_count; ++i) {
            PtrMapNode* node = map->buckets[i];
            while (node) {
                PtrMapNode* next = node->next;
                pmap_smem_free4(node, kPtrMapNodeType, -6, 0);
                node = next;
            }
        }
        pmap_smem_free4(map->buckets, kPtrMapBucketType, -6, 0);
    }
    map->buckets = nullptr;
    map->size = 0;
}

} // namespace wow
