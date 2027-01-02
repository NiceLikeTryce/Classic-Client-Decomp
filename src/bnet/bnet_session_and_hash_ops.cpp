#include "wow/bnet.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct PbSmallStr {
    char* ptr;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};

struct BnetClosureSlot {
    void* vtbl;
    void* fn;
    u8 flag;
    u8 pad11[0x07];
};

struct BnetSessionHolder {
    u8 pad00[0xF8];
    void* sessionPtr;
};

struct BnetServiceRoot {
    u8 pad00[0x50];
    u8 sub[1];
};

struct BnetHashNodeU32 {
    BnetHashNodeU32* next;
    u8 key[0x30];
    u32 value;
    u32 pad3C;
};

struct BnetHashTableU32 {
    u64 bucketCount;
    BnetHashNodeU32** buckets;
    u64 count;
    float maxLoadFactor;
    u32 pad1C;
};

struct BnetEntryMove98 {
    u64 keyLo;          // +0x00
    u64 keyHi;          // +0x08
    u8 meta[0x30];      // +0x10
    void* items;        // +0x40
    u64 itemCount;      // +0x48
    i64 itemCap;        // +0x50
    u8 optBlock[0x30];  // +0x58
    u8 hasOpt;          // +0x88
    u8 pad89[0x07];
    u8 trailing;        // +0x90
    u8 pad91[0x07];
};

struct BnetRespItem28 {
    u8 pad00[0x18];
    const void* desc;   // +0x18
    u8 pad20[0x08];
};

struct BnetRespVec {
    const BnetRespItem28* data;
    u64 count;
};

struct BnetTextStream {
    u8 pad00[0x10];
    u32 rdstate;        // +0x10
    u32 pad14;
    PbSmallStr* buf;    // +0x18
};

extern BnetSessionHolder* g_bnet_holder_143255058;
extern BnetServiceRoot* g_bnet_root_143254cb8;
extern u8 g_bnet_locale_arg0_143254d20[];
extern u8 g_bnet_locale_arg1_143254dd0[];
extern u8 g_bnet_locale_arg2_143254df8[];
extern void* g_bnet_closure_vtbl_1427de2f8;
extern void* g_bnet_locale_cb_141bb7930;
extern const char g_bnet_str_free_tag_142be55a0[];
extern const char g_bnet_entry_free_tag_142c39990[];
extern const char g_bnet_hash_tag_142c4a9b0[];
extern const char g_bnet_stream_tag_14281f170[];
extern u8 g_bnet_resp_target_143255358[];
extern const BnetRespItem28* g_bnet_resp_default_143299ea8;
extern PbSmallStr* g_bnet_stream_sentinel_142cb1008;

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern "C" u32 w93c_loc_ctx_1408a5ae0(); // 0x1408A5AE0
extern "C" const char* w97j_loc_name_1408a53d0(std::uint32_t loc); // 0x1408A5FD0
extern "C" void bnet_dispatch_locale_141c002b0(void* s1, void* s2, void* a, void* b, void* c, PbSmallStr* loc, BnetClosureSlot* cb); // 0x141C002B0
extern "C" void BnetNotifySessionStart(void* sessionSub); // 0x141BB1FA0
extern "C" void bnet_hash_key_copy_141e57260(void* dst, const void* src); // 0x141E57260
extern "C" void bnet_hash_rehash_141c0f8f0(BnetHashTableU32* tbl, u64 newBuckets); // 0x141C0F8F0
extern "C" void bnet_entry_meta_assign_141bd3490(void* dst, const void* src); // 0x141BD3490
extern "C" void bnet_entry_destroy_range_14191c610(void* begin, void* end, u8 flag); // 0x14191C610
extern "C" void bnet_entry_vec_assign_141be5dc0(void* dst, const void* src); // 0x141BE5DC0
extern "C" void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
extern "C" void bnet_entry_opt_move_141be8790(void* dst, void* src); // 0x141BE8790
extern "C" i32 bnet_resp_get_type_141df7c10(const void* msg); // 0x141DF7C10
extern "C" u8 bnet_resp_desc_match_141f74050(const void* target, const void* desc); // 0x141F74050

static u32 Fnv1aTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h ^= static_cast<u8>(*p);
        h *= 0x01000193u;
    }
    return h;
}

static void DestroySmallStr(PbSmallStr* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->ptr, g_bnet_str_free_tag_142be55a0, -6);
    }
}

// 0x141BB9418 (440B) - BnetDispatchLocaleSessionStart
void BnetDispatchLocaleSessionStart(u8 mode) {
    BnetClosureSlot closure;
    closure.vtbl = g_bnet_closure_vtbl_1427de2f8;
    closure.fn = g_bnet_locale_cb_141bb7930;
    closure.flag = mode;

    const char* locName = w97j_loc_name_1408a53d0(w93c_loc_ctx_1408a5ae0());
    u64 len = 0;
    while (locName[len] != '\0') {
        ++len;
    }

    PbSmallStr locStr;
    locStr.ptr = locStr.inlineBuf;
    locStr.len = 0;
    locStr.cap = 0x800000000000000FULL;
    locStr.inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(&locStr, len);
    if (len != 0) {
        w92_memmove_1404ffe30(locStr.ptr, locName, len);
    }
    locStr.ptr[len] = '\0';
    locStr.len = len;

    void* sess = g_bnet_holder_143255058->sessionPtr;
    bnet_dispatch_locale_141c002b0(sess, sess, g_bnet_locale_arg1_143254dd0, g_bnet_locale_arg2_143254df8,
                                   g_bnet_locale_arg0_143254d20, &locStr, &closure);
    DestroySmallStr(&locStr);

    auto rawPtr = reinterpret_cast<uintptr_t>(closure.vtbl);
    if (rawPtr & 1u) {
        auto* heapObj = reinterpret_cast<void**>(rawPtr & ~static_cast<uintptr_t>(1u));
        if (heapObj) {
            auto* vt = reinterpret_cast<void (**)(void*, i32)>(heapObj[0]);
            vt[0](heapObj, 0);
            w57a_SMemFree(heapObj, g_bnet_str_free_tag_142be55a0, -6);
        }
    } else {
        auto* vt = reinterpret_cast<void (**)(void*, i32)>(closure.vtbl);
        vt[0](&closure, 0);
    }

    BnetNotifySessionStart(g_bnet_root_143254cb8->sub);
}

// 0x141C0CCE0 (270B) - BnetHashMapInsertU32
void BnetHashMapInsertU32(BnetHashTableU32* tbl, BnetHashNodeU32** slot, const void* key, u32 value) {
    const u32 hash = Fnv1aTag(g_bnet_hash_tag_142c4a9b0);
    auto* node = static_cast<BnetHashNodeU32*>(w57a_AllocTagged(0x40u, 11u, g_bnet_hash_tag_142c4a9b0, hash, -6, 0));
    if (node) {
        node->next = *slot;
        bnet_hash_key_copy_141e57260(node->key, key);
        node->value = 0;
    }
    *slot = node;
    ++tbl->count;

    const float load = static_cast<float>(tbl->count) / static_cast<float>(tbl->bucketCount);
    if (load > tbl->maxLoadFactor) {
        bnet_hash_rehash_141c0f8f0(tbl, tbl->bucketCount * 2u);
    }
    node->value = value;
}

// 0x141C0CDF0 (192B) - BnetResponseHasMatchingDesc
bool BnetResponseHasMatchingDesc(const void* msg, const BnetRespVec* items) {
    if (bnet_resp_get_type_141df7c10(msg) != 2) {
        return false;
    }
    for (u64 i = 0; i < items->count; ++i) {
        const void* desc = items->data[i].desc ? items->data[i].desc : g_bnet_resp_default_143299ea8->desc;
        if (bnet_resp_desc_match_141f74050(g_bnet_resp_target_143255358, desc) != 0) {
            return true;
        }
    }
    return false;
}

// 0x141F76F23 (508B) - BnetStreamEnsureBuffer
PbSmallStr* BnetStreamEnsureBuffer(BnetTextStream* stream) {
    stream->rdstate |= 1u;
    if (stream->buf != g_bnet_stream_sentinel_142cb1008) {
        return stream->buf;
    }
    const u32 hash = Fnv1aTag(g_bnet_stream_tag_14281f170);
    auto* buf = static_cast<PbSmallStr*>(blz_alloc_tagged_14020a0e0(0x28u, 11u, g_bnet_stream_tag_14281f170, hash, 0x2EE));
    if (buf) {
        buf->ptr = buf->inlineBuf;
        buf->len = 0;
        buf->cap = 0x800000000000000FULL;
        buf->inlineBuf[0] = '\0';
    }
    stream->buf = buf;
    return buf;
}

// 0x141BCD8A8 (1303B) - BnetMoveBackwardEntries98
BnetEntryMove98* BnetMoveBackwardEntries98(const BnetEntryMove98* first, const BnetEntryMove98* last,
                                           BnetEntryMove98* outEnd, u8 clearFlag) {
    while (last != first) {
        --last;
        --outEnd;
        outEnd->keyLo = last->keyLo;
        outEnd->keyHi = last->keyHi;
        bnet_entry_meta_assign_141bd3490(outEnd->meta, last->meta);
        if (&outEnd->items != &last->items) {
            if (outEnd->items) {
                auto* bytes = static_cast<u8*>(outEnd->items);
                bnet_entry_destroy_range_14191c610(bytes, bytes + static_cast<std::size_t>(outEnd->itemCount) * 0xA8u, clearFlag);
            }
            if (outEnd->itemCap >= 0) {
                w57a_SMemFree(outEnd->items, g_bnet_entry_free_tag_142c39990, -6);
                outEnd->items = nullptr;
            }
            bnet_entry_vec_assign_141be5dc0(&outEnd->items, &last->items);
        }

        PbSmallStr tmpOpt = {};
        if (last->hasOpt) {
            bnl_cert_c_copy_14027d160(&tmpOpt, reinterpret_cast<PbSmallStr*>(const_cast<u8*>(last->optBlock)));
        }
        bnet_entry_opt_move_141be8790(outEnd->optBlock, &tmpOpt);
        if (last->hasOpt && (tmpOpt.cap & 0x8000000000000000ULL) == 0) {
            w57a_SMemFree(tmpOpt.ptr, g_bnet_str_free_tag_142be55a0, -6);
        }
        outEnd->trailing = last->trailing;
    }
    return outEnd;
}

} // namespace wow
