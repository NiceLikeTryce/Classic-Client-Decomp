// 0x141683D60 (469B) - UI_LookupPairCache  [real=0x141684960]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1404EA310(uint64_t* outHash, const char* data, uint64_t len, uint32_t seed); // 0x1404EA310
extern void sub_140200E10(void* outStr, const char* src, uint64_t len); // 0x140200E10
extern void sub_14027DD60(void* dst, const void* src); // 0x14027DD60
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14167CF00(void* dst, const void* src); // 0x14167CF00
extern void sub_14168D090(void* map, void* outResult, const void* key); // 0x14168D090

extern const char g_uiPairStrTag_142BE55A0[]; // 0x142BE55A0
}

namespace {

struct StringSlice {
    const char* data;
    uint64_t    len;
};

struct TaggedStr {
    char*    data;
    uint64_t len;
    int64_t  cap;
    char     inlineBuf[0x10];
    uint32_t tag;
    uint32_t pad2C;
};
static_assert(sizeof(TaggedStr) == 0x30, "TaggedStr size");

struct PairKey {
    uint64_t  hash;
    TaggedStr pair[2];
};

static void FreeTaggedStr(TaggedStr& s) {
    if (s.cap >= 0) {
        w98d_free_14020b190(s.data, g_uiPairStrTag_142BE55A0, -6);
    }
}

} // namespace

// 0x141683D60 (469B) - UI_LookupPairCache
extern "C" void* UI_LookupPairCache(uint8_t* owner, const void* firstPtr, const void* secondPtr) {
    auto* first = static_cast<const StringSlice*>(firstPtr);
    auto* second = static_cast<const StringSlice*>(secondPtr);

    uint64_t hashA = 0;
    uint64_t hashB = 0;
    sub_1404EA310(&hashA, first->data, first->len, 0);
    sub_1404EA310(&hashB, second->data, second->len, 0);
    uint64_t combinedHash = hashA ^ hashB;

    TaggedStr srcPair[2]{};
    sub_140200E10(&srcPair[0], first->data, first->len);
    srcPair[0].tag = 0;
    sub_140200E10(&srcPair[1], second->data, second->len);
    srcPair[1].tag = 0;

    TaggedStr copyPair[2]{};
    for (int i = 0; i < 2; ++i) {
        sub_14027DD60(&copyPair[i], &srcPair[i]);
        copyPair[i].tag = srcPair[i].tag;
    }
    for (int i = 1; i >= 0; --i) {
        FreeTaggedStr(srcPair[i]);
    }

    PairKey key{};
    key.hash = combinedHash;
    sub_14167CF00(&key.pair[0], &copyPair[0]);

    uint8_t* result = nullptr;
    sub_14168D090(owner + 0x288, &result, &key);

    for (int i = 1; i >= 0; --i) {
        FreeTaggedStr(key.pair[i]);
    }
    for (int i = 1; i >= 0; --i) {
        FreeTaggedStr(copyPair[i]);
    }
    return result + 0x10;
}
