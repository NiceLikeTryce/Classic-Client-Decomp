// 0x1416149d0 (432B) - ui_lookup_or_cache_filtered_name  [real=0x1416149d0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiFilterModeCtx {
    uint8_t head[0x5c];
    uint32_t mode;
};

struct UiFilterNode {
    uint8_t head[0x28];
    uint32_t hash;
    uint32_t pad2C;
    char* keyText;
    uint8_t matched;
    uint8_t pad39[7];
    char* replacement;
};

struct UiFilterBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uintptr_t headTagged;
};

struct UiFilterTable {
    uint8_t head[0x30];
    UiFilterBucket* buckets;
    uint8_t mid38[0x10];
    uint32_t bucketMask;
};

extern UiFilterModeCtx* g_uiFilterModeCtx;
extern UiFilterTable g_uiFilterCache;
extern uint8_t g_uiFilterLocaleTables[];
extern void* g_uiFilterMatcherVtbl;

uint32_t sub_14020BFB0(const char* text);
UiFilterNode* sub_14099F400(void* table, uint32_t hash, uint32_t zeroA, uint32_t zeroB);
void sub_14020BD60(char** dst, uint32_t zeroA, uint32_t zeroB);
char* sub_14020BCF0(const char* src, uint32_t zeroA, uint32_t zeroB);
uint32_t sub_1408A4EE0();
uint8_t sub_14248AC40(void* localeEntry, char* text, void* matcher);
}

namespace {

static_assert(offsetof(UiFilterModeCtx, mode) == 0x5c, "mode offset");
static_assert(offsetof(UiFilterNode, hash) == 0x28, "hash offset");
static_assert(offsetof(UiFilterNode, keyText) == 0x30, "keyText offset");
static_assert(offsetof(UiFilterNode, matched) == 0x38, "matched offset");
static_assert(offsetof(UiFilterNode, replacement) == 0x40, "replacement offset");
static_assert(offsetof(UiFilterTable, buckets) == 0x30, "buckets offset");
static_assert(offsetof(UiFilterTable, bucketMask) == 0x48, "bucketMask offset");

inline int32_t cstr_cmp(const char* a, const char* b) {
    while (*a != '\0' && *a == *b) {
        ++a;
        ++b;
    }
    return static_cast<uint8_t>(*a) - static_cast<uint8_t>(*b);
}

} // namespace

uint8_t ui_lookup_or_cache_filtered_name(char* text, uint8_t allowInsert, uint8_t bypassMode) {
    if (bypassMode == 0u && g_uiFilterModeCtx->mode == 0u) {
        return 0u;
    }
    if (text[0] == '\0') {
        return 0u;
    }

    if (g_uiFilterCache.bucketMask != 0xffffffffu) {
        const uint32_t hash = sub_14020BFB0(text);
        UiFilterBucket& bucket = g_uiFilterCache.buckets[hash % g_uiFilterCache.bucketMask];
        uintptr_t curRaw = ((bucket.headTagged & 1u) != 0u) ? 0u : bucket.headTagged;
        auto* node = reinterpret_cast<UiFilterNode*>(curRaw);
        while (node != nullptr) {
            const auto* nextPtr = reinterpret_cast<UiFilterNode* const*>(
                reinterpret_cast<const uint8_t*>(node) + bucket.linkOffset + 8);
            if (node->hash == hash && cstr_cmp(node->keyText, text) == 0) {
                if (node->matched != 0u) {
                    const char* src = node->replacement;
                    char* dst = text;
                    char ch;
                    do {
                        ch = *src++;
                        *dst++ = ch;
                    } while (ch != '\0');
                }
                return node->matched;
            }
            const uintptr_t nextRaw = reinterpret_cast<uintptr_t>(*nextPtr);
            node = ((nextRaw & 1u) != 0u) ? nullptr : reinterpret_cast<UiFilterNode*>(nextRaw);
        }
    }

    UiFilterNode* inserted = nullptr;
    if (allowInsert != 0u) {
        const uint32_t hash = sub_14020BFB0(text);
        inserted = sub_14099F400(&g_uiFilterCache, hash, 0u, 0u);
        inserted->hash = hash;
        if (inserted->keyText != text) {
            sub_14020BD60(&inserted->keyText, 0u, 0u);
        }
        inserted->keyText = sub_14020BCF0(text, 0u, 0u);
    }

    const int32_t locale = static_cast<int32_t>(sub_1408A4EE0());
    void* matcher = g_uiFilterMatcherVtbl;
    const uint8_t matched = sub_14248AC40(g_uiFilterLocaleTables + static_cast<size_t>(locale) * 0x78, text, &matcher);
    if (inserted != nullptr) {
        inserted->matched = matched;
        if (matched != 0u) {
            inserted->replacement = sub_14020BCF0(text, 0u, 0u);
        }
    }
    return matched;
}
