#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
struct PbSmallStr {
    char* data;
    std::size_t size;
    i64 cap;
};

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line);
int MemCmpBytes(const void* a, const void* b, u64 len);
void pb_ext_serialize_1422242f0(void** val, std::uint32_t num, void* stream);
u8 bnet_url_parse_1422609d0(const void* slice, PbSmallStr* outHost);
u32* bnet_u32_vec_reserve_140445200(void* vec, std::size_t count);
}

namespace {

struct BnetExtMapNode {
    BnetExtMapNode* parent;
    BnetExtMapNode* left;
    BnetExtMapNode* right;
    u8 pad18[8];
    i32 fieldNum;
    u32 pad24;
    void* extVal;
};

struct BnetExtMap {
    BnetExtMapNode* root;
};

struct BnetSlicePair {
    const char* ptr;
    std::size_t len;
};

struct BnetU32Vec {
    u8 tag;
    u8 pad1[7];
    u32* data;
    std::size_t size;
    i64 cap;
};

static const char* kBnetUrlTag_142BE55A0 = "bnet_url";

inline BnetExtMapNode* ext_next(BnetExtMapNode* cur) {
    if (cur->right) {
        cur = cur->right;
        while (cur->left) {
            cur = cur->left;
        }
        return cur;
    }
    BnetExtMapNode* p = cur->parent;
    while (cur == p->right) {
        cur = p;
        p = p->parent;
    }
    return (cur->right != p) ? p : cur;
}

} // namespace

// 0x142224E00 (real 0x142225A00, 193B)
extern "C" void bnet_ext_serialize_range_142225a00(BnetExtMap* map, i32 lo, i32 hi, void* stream) {
    BnetExtMapNode* best = reinterpret_cast<BnetExtMapNode*>(map);
    BnetExtMapNode* cur = map->root;
    while (cur) {
        if (cur->fieldNum >= lo) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    BnetExtMapNode* end = reinterpret_cast<BnetExtMapNode*>(map);
    while (best != end && best->fieldNum < hi) {
        pb_ext_serialize_1422242f0(&best->extVal, static_cast<std::uint32_t>(best->fieldNum), stream);
        best = ext_next(best);
    }
}

// 0x142261700 (real 0x142262300, 183B)
extern "C" u8 bnet_url_host_eq_142262300(const BnetSlicePair* expected, const BnetSlicePair* url) {
    char ssoBuf[16] = {};
    PbSmallStr parsed = {};
    parsed.data = ssoBuf;
    parsed.size = 0;
    parsed.cap = static_cast<i64>(0x800000000000000FULL);
    u8 eq = 0;
    if (bnet_url_parse_1422609d0(url, &parsed)) {
        std::size_t cmpLen = (expected->len < parsed.size) ? expected->len : parsed.size;
        if (cmpLen == 0 || MemCmpBytes(parsed.data, expected->ptr, cmpLen) == 0) {
            eq = (static_cast<u32>(parsed.size) == static_cast<u32>(expected->len)) ? 1u : 0u;
        }
    }
    if (parsed.cap >= 0) {
        w57a_SMemFree(parsed.data, kBnetUrlTag_142BE55A0, -6);
    }
    return eq;
}

// 0x1421E3250 (real 0x1421E3E50, 176B)
extern "C" BnetU32Vec* bnet_u32_vec_copy_1421e3e50(BnetU32Vec* dst, const BnetU32Vec* src) {
    dst->tag = src->tag;
    dst->data = nullptr;
    dst->size = 0;
    dst->cap = 0;
    std::size_t n = src->size;
    u32* buf = bnet_u32_vec_reserve_140445200(&dst->data, n);
    dst->data = buf;
    dst->cap = static_cast<i64>(n & 0x7FFFFFFFFFFFFFFFULL);
    for (std::size_t i = 0; i < n; ++i) {
        buf[i] = src->data[i];
    }
    dst->size = n;
    return dst;
}
