// 0x1414c8aa0 (267B) - unit_lookup_text_font_hash  [real=0x1414c8aa0]
// Matches 0x1414c8aa0: hashes a 5-byte font key with FNV-1a, scans the hash bucket, and returns the matching HTEXTFONT object.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitFontKey {
    uint32_t word0;
    uint8_t byte4;
    uint8_t pad05[3];
    uint32_t size;
};
static_assert(offsetof(UnitFontKey, byte4) == 0x04, "byte4 offset");
static_assert(offsetof(UnitFontKey, size) == 0x08, "size offset");

struct UnitFontBucket {
    int32_t nextLinkOffset;
    uint32_t pad04;
    uint64_t meta;
    uintptr_t headEncoded;
};
static_assert(sizeof(UnitFontBucket) == 0x18, "UnitFontBucket size");

struct UnitFontNode {
    uint8_t pad00[0x38];
    uint32_t hash;
    uint32_t pad3C;
    uint32_t word0;
    uint8_t byte4;
    uint8_t pad45[3];
    void* fontHandle;
};
static_assert(offsetof(UnitFontNode, hash) == 0x38, "hash offset");
static_assert(offsetof(UnitFontNode, word0) == 0x40, "word0 offset");
static_assert(offsetof(UnitFontNode, byte4) == 0x44, "byte4 offset");
static_assert(offsetof(UnitFontNode, fontHandle) == 0x48, "fontHandle offset");

} // namespace

extern "C" uint32_t sub_140A14640(void* fontHandle);
extern "C" void* sub_1405BA310(UnitFontNode* node, const char* typeName);

extern "C" uint32_t g_unit_font_hash_cap;
extern "C" UnitFontBucket* g_unit_font_hash_buckets;

extern "C" void* unit_lookup_text_font_hash(const UnitFontKey* key) {
    uint32_t cap = g_unit_font_hash_cap;
    if (cap == 0xFFFFFFFFu) {
        return nullptr;
    }

    const auto* bytes = reinterpret_cast<const uint8_t*>(key);
    uint32_t hash = 0x811C9DC5u;
    for (uint32_t i = 0; i < 5u; ++i) {
        hash = (hash ^ bytes[i]) * 0x01000193u;
    }

    const UnitFontBucket& bucket = g_unit_font_hash_buckets[hash % cap];
    uintptr_t curEnc = bucket.headEncoded;
    UnitFontNode* node = ((curEnc & 1u) != 0 || curEnc == 0)
        ? nullptr
        : reinterpret_cast<UnitFontNode*>(curEnc);

    while ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        auto* next = *reinterpret_cast<UnitFontNode**>(
            reinterpret_cast<uint8_t*>(node) + bucket.nextLinkOffset + 8);
        if (node->hash == hash && node->word0 == key->word0 && node->byte4 == key->byte4 &&
            sub_140A14640(node->fontHandle) == key->size) {
            return sub_1405BA310(node, "HTEXTFONT");
        }
        node = next;
    }

    return nullptr;
}
