#include "wow/ui.h"

namespace {

struct HashU32Node {
    HashU32Node* next;
    uint32_t key;
    uint32_t pad0C;
    uint8_t value[8];
};

struct HashU32Table {
    uint8_t pad00[0x48];
    size_t bucketCount;
    HashU32Node** buckets;
};

static inline uint64_t MixHash64(uint32_t value) {
    uint64_t h = static_cast<uint64_t>(value) * 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x14024AFA0
extern "C" int32_t sub_14024AFA0(const char* text, const char* fmt, uint8_t* outTag, uint32_t* outId);

// 0x141a3da60 (226B) - ui_lookup_tagged_link_entry
extern "C" void* sub_141A3DA60(HashU32Table* table, const char* linkText, uint8_t expectedTag) {
    uint8_t parsedTag = 0;
    uint32_t parsedId = 0;
    if (sub_14024AFA0(linkText, "|K%c%u", &parsedTag, &parsedId) != 2 || parsedTag != expectedTag) {
        return nullptr;
    }
    if (table->buckets == nullptr) {
        return nullptr;
    }

    size_t bucketIndex = static_cast<size_t>(MixHash64(parsedId)) & (table->bucketCount - 1);
    HashU32Node* cur = table->buckets[bucketIndex];
    while (cur != nullptr && cur->key != parsedId) {
        cur = cur->next;
    }
    return (cur != nullptr) ? cur->value : nullptr;
}
