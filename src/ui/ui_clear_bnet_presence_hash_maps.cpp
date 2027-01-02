// 0x141937f00 (250B) - ui_clear_bnet_presence_hash_maps  [real=0x141937f00]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct BnetHashNode {
    BnetHashNode* next;
    uint8_t pad08[0x08];
    uint8_t payload[0x08];
    uint8_t altPayload[0x08];
};

struct BnetHashTable {
    uint64_t bucketCount;
    BnetHashNode** buckets;
    uint64_t size;
    uint64_t pad18;
};

struct BnetPresenceMaps {
    BnetHashTable accounts;
    BnetHashTable secondary;
};

void sub_141936970(void* payload);
void sub_141936A60(void* payload);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(BnetHashNode, payload) == 0x10, "payload offset");
static_assert(offsetof(BnetHashNode, altPayload) == 0x18, "altPayload offset");
static_assert(offsetof(BnetPresenceMaps, secondary) == 0x20, "secondary offset");
static_assert(offsetof(BnetHashTable, size) == 0x10, "size offset");

} // namespace

void ui_clear_bnet_presence_hash_maps(void* mapsPtr) {
    auto* maps = static_cast<BnetPresenceMaps*>(mapsPtr);

    if (maps->accounts.buckets != nullptr) {
        for (uint64_t i = 0; i < maps->accounts.bucketCount; ++i) {
            BnetHashNode* node = maps->accounts.buckets[i];
            while (node != nullptr) {
                BnetHashNode* const next = node->next;
                sub_141936970(node->payload);
                sub_14020B190(
                    node,
                    ".?AU?$chained_hash_node@U?$pair@$$CBIUBnetAccountPresence@@@blz@@@blz@@",
                    -6,
                    0u);
                node = next;
            }
            maps->accounts.buckets[i] = nullptr;
        }
    }
    maps->accounts.size = 0u;

    if (maps->secondary.buckets != nullptr) {
        for (uint64_t i = 0; i < maps->secondary.bucketCount; ++i) {
            BnetHashNode* node = maps->secondary.buckets[i];
            while (node != nullptr) {
                BnetHashNode* const next = node->next;
                sub_141936A60(node->altPayload);
                sub_14020B190(node, ".?AU?$chained_hash_node", -6, 0u);
                node = next;
            }
            maps->secondary.buckets[i] = nullptr;
        }
    }
    maps->secondary.size = 0u;
}
