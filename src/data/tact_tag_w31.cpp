#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u32 kFnv1aOffset = 0x811C9DC5U;
constexpr u32 kFnv1aPrime = 16777619U;

inline u32 Fnv1aCstr(const char* s) {
    u32 h = kFnv1aOffset;
    if (s) {
        while (*s != '\0') {
            h = kFnv1aPrime * (h ^ static_cast<u8>(*s));
            ++s;
        }
    }
    return h;
}

struct SmallStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 must be 40 bytes");

struct TactKey24 {
    u8 bytes[24];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 must be 24 bytes");

struct TactKeyIndex28 {
    TactKey24 key;
    u32 index;
};
static_assert(sizeof(TactKeyIndex28) == 28, "TactKeyIndex28 must be 28 bytes");

struct TactPathLayout116 {
    u32 inlineSegs[8];
    u32* heapSegs32;
    char inlineText40[64];
    char* heapText104;
    u16 segCount112;
    u16 textLen114;
};
static_assert(offsetof(TactPathLayout116, heapSegs32) == 32, "heapSegs32 at +32");
static_assert(offsetof(TactPathLayout116, inlineText40) == 40, "inlineText40 at +40");
static_assert(offsetof(TactPathLayout116, heapText104) == 104, "heapText104 at +104");
static_assert(offsetof(TactPathLayout116, segCount112) == 112, "segCount112 at +112");
static_assert(offsetof(TactPathLayout116, textLen114) == 114, "textLen114 at +114");

struct TactShardSharedHeader {
    u32 version;
    u32 pad4[67];
    u32 shardVersions68[16];
};
static_assert(offsetof(TactShardSharedHeader, shardVersions68) == 272, "shardVersions68 at +272");

struct TactShardBucketLock16 {
    u64 lockWord0;
    u64 ownerThread8;
};
static_assert(sizeof(TactShardBucketLock16) == 16, "TactShardBucketLock16 must be 16 bytes");

struct TactShardMgrLayout {
    u64 pad0;
    void* bucketMaps8[16];
    u64 pad136;
    u64 activeThread144;
    u32 lockDepth152;
    u32 pad156;
    TactShardBucketLock16 bucketLocks160[16];
    u8 pad416[40];
    TactShardSharedHeader* sharedHeader456;
    u64 pad464;
    u8 rwLock472[16];
};
static_assert(offsetof(TactShardMgrLayout, bucketMaps8) == 8, "bucketMaps8 at +8");
static_assert(offsetof(TactShardMgrLayout, activeThread144) == 144, "activeThread144 at +144");
static_assert(offsetof(TactShardMgrLayout, lockDepth152) == 152, "lockDepth152 at +152");
static_assert(offsetof(TactShardMgrLayout, bucketLocks160) == 160, "bucketLocks160 at +160");
static_assert(offsetof(TactShardMgrLayout, sharedHeader456) == 456, "sharedHeader456 at +456");
static_assert(offsetof(TactShardMgrLayout, rwLock472) == 472, "rwLock472 at +472");

struct TactZipIter24 {
    TactKey24* keys0;
    std::int64_t baseOffset8;
    u32* indices16;
};
static_assert(sizeof(TactZipIter24) == 24, "TactZipIter24 must be 24 bytes");

struct TactStdioFileLayout {
    u8 pad0[56];
    std::FILE* fp56;
    u8 openFlag64;
};
static_assert(offsetof(TactStdioFileLayout, fp56) == 56, "fp56 at +56");
static_assert(offsetof(TactStdioFileLayout, openFlag64) == 64, "openFlag64 at +64");

struct TactStaticArchiveIndexGroupLayout {
    void* vtbl0;
    u32 refCount8;
    u32 pad12;
    SmallStr40 name16;
    TactKey24 rootKey56;
    TactKey24* archiveKeys80;
    u64 archiveCount88;
    u64 field96;
    std::int64_t extraCtx104;
    void* ownedBuf112;
    u64 field120;
    u64 field128;
};
static_assert(offsetof(TactStaticArchiveIndexGroupLayout, name16) == 16, "name16 at +16");
static_assert(offsetof(TactStaticArchiveIndexGroupLayout, rootKey56) == 56, "rootKey56 at +56");
static_assert(offsetof(TactStaticArchiveIndexGroupLayout, archiveKeys80) == 80, "archiveKeys80 at +80");
static_assert(offsetof(TactStaticArchiveIndexGroupLayout, extraCtx104) == 104, "extraCtx104 at +104");
static_assert(offsetof(TactStaticArchiveIndexGroupLayout, ownedBuf112) == 112, "ownedBuf112 at +112");

struct TagBufferStream16 {
    u8* basePtr0;
    u64 size8;
};
static_assert(sizeof(TagBufferStream16) == 16, "TagBufferStream16 must be 16 bytes");

struct TagElemTypeMeta {
    u8 pad0[32];
    u32 elemSize32;
};
static_assert(offsetof(TagElemTypeMeta, elemSize32) == 32, "elemSize32 at +32");

struct TagFieldMeta48 {
    u8 pad0[44];
    i32 elemTypeRelOff44;
};
static_assert(offsetof(TagFieldMeta48, elemTypeRelOff44) == 44, "elemTypeRelOff44 at +44");

struct TagVectorHeader8 {
    u32 count0;
    i32 dataRelOff4;
};
static_assert(sizeof(TagVectorHeader8) == 8, "TagVectorHeader8 must be 8 bytes");

struct TactNamedObjLayout {
    void* vtbl0;
    u64 field8;
    SmallStr40 name16;
};
static_assert(offsetof(TactNamedObjLayout, name16) == 16, "name16 at +16");

struct StreambufLayout {
    void** vtbl;
    u64 pad8;
    u8* curPtr16;
    u8* endPtr24;
};
static_assert(offsetof(StreambufLayout, curPtr16) == 16, "curPtr16 at +16");
static_assert(offsetof(StreambufLayout, endPtr24) == 24, "endPtr24 at +24");

struct IosBaseLayout {
    void* vtbl;
    StreambufLayout* rdbuf8;
    i32 rdstate16;
    i32 pad20;
};
static_assert(offsetof(IosBaseLayout, rdbuf8) == 8, "rdbuf8 at +8");
static_assert(offsetof(IosBaseLayout, rdstate16) == 16, "rdstate16 at +16");

struct IStreamWithCount {
    const i32* vbtable0;
    u64 gcount8;
};
static_assert(offsetof(IStreamWithCount, gcount8) == 8, "gcount8 at +8");

struct TagStreamReaderLayout {
    IStreamWithCount* stream0;
    u8 pad8[8];
    u8* bufStart16;
    u64 bufCap24;
    u8* bufEnd32;
    u8* bufCur40;
    u64 lastReadCount48;
    u64 totalConsumed56;
    u8 eofFlag64;
};
static_assert(offsetof(TagStreamReaderLayout, bufStart16) == 16, "bufStart16 at +16");
static_assert(offsetof(TagStreamReaderLayout, bufCap24) == 24, "bufCap24 at +24");
static_assert(offsetof(TagStreamReaderLayout, bufEnd32) == 32, "bufEnd32 at +32");
static_assert(offsetof(TagStreamReaderLayout, bufCur40) == 40, "bufCur40 at +40");
static_assert(offsetof(TagStreamReaderLayout, lastReadCount48) == 48, "lastReadCount48 at +48");
static_assert(offsetof(TagStreamReaderLayout, totalConsumed56) == 56, "totalConsumed56 at +56");
static_assert(offsetof(TagStreamReaderLayout, eofFlag64) == 64, "eofFlag64 at +64");

struct TactErrHandlerListNode {
    TactErrHandlerListNode* prev;
    TactErrHandlerListNode* next;
    i32 eventId16;
    i32 pad20;
    std::int64_t ctx24;
};
static_assert(offsetof(TactErrHandlerListNode, eventId16) == 16, "eventId16 at +16");
static_assert(offsetof(TactErrHandlerListNode, ctx24) == 24, "ctx24 at +24");

struct TactErrHandlerListHead {
    TactErrHandlerListNode* prev;
    TactErrHandlerListNode* next;
    u64 count;
};

struct TactSharedHandleEntry112 {
    u32 d0;
    u32 d4;
    u64 words8[8];
    std::int64_t* selfPtr72;
    u64 words80[2];
    volatile long long atomicSlot96;
    u64 pad104;
};
static_assert(offsetof(TactSharedHandleEntry112, selfPtr72) == 72, "selfPtr72 at +72");
static_assert(offsetof(TactSharedHandleEntry112, atomicSlot96) == 96, "atomicSlot96 at +96");
static_assert(sizeof(TactSharedHandleEntry112) == 112, "TactSharedHandleEntry112 must be 112 bytes");

struct TactSortElem40 {
    u64 words[5];
};
static_assert(sizeof(TactSortElem40) == 40, "TactSortElem40 must be 40 bytes");

struct TactErrStatRbNode88 {
    TactErrStatRbNode88* parent;
    TactErrStatRbNode88* left;
    TactErrStatRbNode88* right;
    u8 color24;
    u8 pad25[7];
    i32 key32;
    u32 pad36;
    u32 statCount40;
    u32 pad44;
    SmallStr40 statStr48;
};
static_assert(offsetof(TactErrStatRbNode88, key32) == 32, "key32 at +32");
static_assert(offsetof(TactErrStatRbNode88, statCount40) == 40, "statCount40 at +40");
static_assert(offsetof(TactErrStatRbNode88, statStr48) == 48, "statStr48 at +48");
static_assert(sizeof(TactErrStatRbNode88) == 88, "TactErrStatRbNode88 must be 88 bytes");

struct TactRbTreeHead40 {
    TactErrStatRbNode88* root;
    TactErrStatRbNode88* leftmost;
    TactErrStatRbNode88* rightmost;
    u64 pad24;
    u64 count32;
};

struct TagPoolChunk {
    u64 capacity;
    u64 size;
    TagPoolChunk* next;
};

struct TagMemoryPool40 {
    TagPoolChunk* chunkHead;
    u64 defaultChunkCap;
    TagPoolChunk* userChunk;
    void* baseAlloc;
    void* ownAlloc;
};
static_assert(sizeof(TagMemoryPool40) == 40, "TagMemoryPool40 must be 40 bytes");

struct TagJsonDocLayout {
    u64 words0[2];
    TagMemoryPool40* poolPtr16;
    TagMemoryPool40* ownedPool24;
    u64 stackWord32;
    void* stackOwned40;
    void* parseBuf48;
    u64 parseBufMeta56;
    u64 parseState64;
    u64 parseState72;
    u32 parseError80;
    u32 pad84;
    u64 parseTail88;
};
static_assert(offsetof(TagJsonDocLayout, ownedPool24) == 24, "ownedPool24 at +24");
static_assert(offsetof(TagJsonDocLayout, parseBuf48) == 48, "parseBuf48 at +48");
static_assert(offsetof(TagJsonDocLayout, parseError80) == 80, "parseError80 at +80");

struct TactPathSegDesc {
    char segBytes[128];
    u64 segLen128;
    u8 segType136;
};
static_assert(offsetof(TactPathSegDesc, segLen128) == 128, "segLen128 at +128");
static_assert(offsetof(TactPathSegDesc, segType136) == 136, "segType136 at +136");

struct TactSpan16 {
    u64 offset;
    u32 size;
    u32 flags;
};
static_assert(sizeof(TactSpan16) == 16, "TactSpan16 must be 16 bytes");

struct TactSpanQueryBox {
    u8 found0;
    u8 pad1[7];
    TactSpan16 span8;
    u8 extra24[136];
};
static_assert(offsetof(TactSpanQueryBox, span8) == 8, "span8 at +8");
static_assert(offsetof(TactSpanQueryBox, extra24) == 24, "extra24 at +24");

extern "C" {
extern void* g_wow_tact_static_group_vtable;
extern void* g_wow_tact_named_obj_vtable;
extern u8 g_wow_tact_err_spin_lazy;
extern TactErrHandlerListHead g_wow_tact_err_handler_list;
extern volatile u8 g_wow_tact_err_list_inited;
extern volatile u8 g_wow_tact_err_list_destroyed;
extern volatile u8 g_wow_tact_err_list_spin;
extern const u64 g_wow_tag_json_default_state[2];

std::int64_t __cdecl wow_tact_shard_scan_1421634D0(void* mgr, u32* outVers, u32* outFlags, i32 arg4, std::int64_t arg5, char* outAllZero, std::int64_t arg7, std::int64_t arg8, std::int64_t arg9);
void __cdecl wow_tact_free_14020A400(void* ptr);
void* __cdecl wow_tact_alloc_14020A0E0(u64 bytes, i32 tagId, const char* file, u32 hash, i32 line);
void* __cdecl wow_tact_path_copy_1421CE190(void* dst, const void* src);
void* __cdecl wow_tact_path_join_1421CE770(const void* lhs, void* outTmp, const void* rhs);
void* __cdecl wow_tact_path_move_1421CE0C0(void* dst, void* src);
u8 __cdecl wow_tact_key_less_142179750(const TactKey24* a, const TactKey24* b);
void __cdecl wow_smallstr_ctor_ptr_len_140200210(SmallStr40* s, const char* ptr, u64 len);

void __cdecl wow_tag_stream_lambda_ctor_140216FC0(void* outLambda, const void* streamObj);
void __cdecl wow_tag_vec_resize_1421DC400(void* lambdaCtx, std::int64_t fieldOff, u32 newCount, const void* fieldMeta);
void __cdecl wow_tag_reloc_ctx_ctor_140500820(void* outCtx, const void* streamObj, u32 negDelta);
void __cdecl wow_tag_relocate_elem_1421DBF90(void* ctx, std::int64_t elemOff, const void* elemMeta);
void __cdecl wow_tag_copy_ctx_ctor_140503F90(void* outCtx, void* allocObj, const void* streamObj);
std::int64_t __cdecl wow_tag_construct_elem_1421DA160(void* ctx, std::int64_t dstOff, std::int64_t srcPtr, const void* elemMeta);

u32 __cdecl wow_tact_bucket_for_key_142162C50(const void* keyPtr, u8 flagB);
u32 __cdecl wow_tact_index_lock_global_142157000(void* indexObj);
void __cdecl wow_mutex_lock_1404E0D10(void* mtx);
void __cdecl wow_mutex_unlock_1404E0D40(void* mtx);
u64 __cdecl wow_current_thread_id_1404E0EC0();
void __cdecl wow_tact_query_box_ctor_142166AF0(TactSpanQueryBox* box);
void __cdecl wow_tact_bucket_query_1421565D0(void* bucketMap, void* predFn, TactSpanQueryBox* box, const void* keyPtr);
void __cdecl wow_tact_span_pred_14215E9A0();
u32 __cdecl wow_tact_bucket_write_span_14215B540(void* indexObj, u64 bucketIdx, const void* keyPtr, u32 mode, const TactSpan16* span, TactSpanQueryBox* box);
void __cdecl wow_tact_rwlock_unlock_1422932B0(void* rwLock);
void __cdecl wow_tact_query_box_dtor_142165A20(void* extraBuf);

void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 pool, const char* tag, u32 hash, i32 line, i32 flags);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);
void* __cdecl wow_get_spin_lazy_1403DF6E0(void* spinSlot);
void __cdecl wow_register_dtor_1403E06A0(void(__cdecl* dtor)(void*), void* arg);
void __cdecl wow_tact_err_list_dtor_1421854C0(void* arg);
void __cdecl wow_tact_handle_cleanup_142167590(void* tmpBuf);
std::int64_t __cdecl wow_tact_sift40_142178970(TactSortElem40* base, std::int64_t hole, std::int64_t len, const TactSortElem40* val, char flag);
TactErrStatRbNode88* __cdecl wow_rbtree_prev_1403818C0(TactErrStatRbNode88* node);
void __cdecl wow_rbtree_insert_rebalance_14036E720(TactRbTreeHead40* tree, TactErrStatRbNode88* node);

void* __cdecl wow_new_14020A030(u64 bytes);
void __cdecl wow_delete_14020A260(void* ptr, u64 bytes);
TagJsonDocLayout* __cdecl wow_tag_json_parse_doc_1421D4660(TagJsonDocLayout* doc);
std::int64_t __cdecl wow_tact_path_cmp_1421D1F10(const TactPathLayout116* lhs, const void* rhs);
void __cdecl wow_tact_path_slice_1421CDCA0(TactPathLayout116* outPath, const TactPathLayout116* srcPath, u64 startSeg, std::int64_t count);
}

inline void SetPathInvalidInPlace(TactPathLayout116* dst) {
    TactPathLayout116 tmp{};
    tmp.textLen114 = 9;
    std::memcpy(tmp.inlineText40, "<invalid>", 9);
    if (dst == &tmp) {
        return;
    }
    dst->segCount112 = 0;
    std::memcpy(dst->inlineSegs, tmp.inlineSegs, sizeof(dst->inlineSegs));
    u32* oldSegs = dst->heapSegs32;
    dst->heapSegs32 = nullptr;
    if (oldSegs) {
        wow_tact_free_14020A400(oldSegs);
    }
    dst->textLen114 = tmp.textLen114;
    if (tmp.textLen114 <= 64U) {
        std::memcpy(dst->inlineText40, tmp.inlineText40, sizeof(dst->inlineText40));
        char* oldText = dst->heapText104;
        dst->heapText104 = nullptr;
        if (oldText) {
            wow_tact_free_14020A400(oldText);
        }
    } else {
        char* oldText = dst->heapText104;
        dst->heapText104 = tmp.heapText104;
        tmp.heapText104 = nullptr;
        if (oldText) {
            wow_tact_free_14020A400(oldText);
        }
    }
    if (tmp.heapText104) {
        wow_tact_free_14020A400(tmp.heapText104);
    }
    if (tmp.heapSegs32) {
        wow_tact_free_14020A400(tmp.heapSegs32);
    }
}

inline void InitSmallStrFromCstr(SmallStr40* outStr, const char* src) {
    u64 len = 0;
    if (src[0] != '\0') {
        while (src[len] != '\0') {
            ++len;
        }
    }
    outStr->size = 0;
    outStr->data = outStr->inlineBuf;
    outStr->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    outStr->inlineBuf[0] = '\0';

    if (len > 15U) {
        const u64 newCap = (len <= 22U) ? 22ULL : len;
        outStr->cap = static_cast<std::int64_t>(newCap | kCapInlineFlag);
        constexpr const char* kTag = ".D";
        auto* buf = static_cast<char*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(newCap + 1), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        if (outStr->size != ~0ULL) {
            std::memcpy(buf, outStr->data, static_cast<std::size_t>(outStr->size + 1));
        }
        if (outStr->cap >= 0) {
            wow_blz_free_14020B190(outStr->data, kTag, 4294967290U);
        }
        outStr->data = buf;
        outStr->cap = static_cast<std::int64_t>(static_cast<u64>(outStr->cap) & kCapMask);
    }
    if (len != 0) {
        std::memcpy(outStr->data, src, static_cast<std::size_t>(len));
    }
    outStr->data[len] = '\0';
    outStr->size = len;
}

} // namespace

// 0x14215A1C0 (442B) — TactShardReadVersionsOrScan: reads 16 shared shard versions or scans if all zero
std::int64_t TactShardReadVersionsOrScan(void* shardMgr, u32* outVersions, u32* outFlags, i32 arg4, std::int64_t arg5, char* outAllZero, std::int64_t arg7, std::int64_t arg8, std::int64_t arg9) {
    auto* mgr = static_cast<TactShardMgrLayout*>(shardMgr);
    TactShardSharedHeader* hdr = mgr->sharedHeader456;
    if (hdr && (hdr->version - 4U) > 1U) {
        hdr = nullptr;
    }

    *outAllZero = 1;
    for (u32 i = 0; i < 16; ++i) {
        outVersions[i] = hdr->shardVersions68[i];
        outFlags[i] = 0;
        if (outVersions[i] != 0) {
            *outAllZero = 0;
        }
    }

    if (*outAllZero) {
        return wow_tact_shard_scan_1421634D0(shardMgr, outVersions, outFlags, arg4, arg5, outAllZero, arg7, arg8, arg9);
    }
    return 0;
}

// 0x1421CF7C0 (441B) — TactPathConcatOrInvalidate: concatenates two tact::Path instances or marks invalid
void* TactPathConcatOrInvalidate(void* dstPath, const void* rhsPath) {
    auto* dst = static_cast<TactPathLayout116*>(dstPath);
    const auto* rhs = static_cast<const TactPathLayout116*>(rhsPath);
    if (dst->textLen114 != 0 && dst->segCount112 == 0) {
        return dst;
    }
    if (rhs->textLen114 != 0 && rhs->segCount112 == 0) {
        SetPathInvalidInPlace(dst);
        return dst;
    }
    if (dst->segCount112 == 0) {
        return wow_tact_path_copy_1421CE190(dst, rhs);
    }
    if (rhs->segCount112 != 0) {
        TactPathLayout116 joined{};
        void* joinedPtr = wow_tact_path_join_1421CE770(dst, &joined, rhs);
        void* res = wow_tact_path_move_1421CE0C0(dst, joinedPtr);
        if (joined.heapText104) {
            wow_tact_free_14020A400(joined.heapText104);
        }
        if (joined.heapSegs32) {
            wow_tact_free_14020A400(joined.heapSegs32);
        }
        return res;
    }
    return dst;
}

// 0x1421CF600 (441B) — TactPathMoveAppendOrInvalidate: move-appends rhs tact::Path or invalidates
void* TactPathMoveAppendOrInvalidate(void* dstPath, void* rhsPath) {
    auto* dst = static_cast<TactPathLayout116*>(dstPath);
    auto* rhs = static_cast<TactPathLayout116*>(rhsPath);
    if (dst->textLen114 != 0 && dst->segCount112 == 0) {
        return dst;
    }
    if (rhs->textLen114 != 0 && rhs->segCount112 == 0) {
        SetPathInvalidInPlace(dst);
        return dst;
    }
    if (dst->segCount112 == 0) {
        return wow_tact_path_move_1421CE0C0(dst, rhs);
    }
    if (rhs->segCount112 == 0) {
        return dst;
    }
    return TactPathConcatOrInvalidate(dst, rhs);
}

// 0x1421C5090 (441B) — TactZipHeapSift24AndU32: sifts down and up over zipped 24-byte keys and u32 indices
u32 TactZipHeapSift24AndU32(std::int64_t* zipIter, std::int64_t holeIdx, std::int64_t heapLen, const void* valueElem) {
    auto* iter = reinterpret_cast<TactZipIter24*>(zipIter);
    const auto* val = static_cast<const TactKeyIndex28*>(valueElem);
    TactKey24* keys = iter->keys0;
    const std::int64_t base = iter->baseOffset8;
    u32* indices = iter->indices16;

    std::int64_t hole = holeIdx;
    std::int64_t child = 2 * holeIdx + 2;
    while (child < heapLen) {
        std::int64_t pick = child;
        if (wow_tact_key_less_142179750(&keys[base + child], &keys[base + child - 1]) != 0) {
            pick = child - 1;
        }
        keys[base + hole] = keys[base + pick];
        indices[base + hole] = indices[base + pick];
        hole = pick;
        child = 2 * pick + 2;
    }
    if (child == heapLen) {
        const std::int64_t last = child - 1;
        keys[base + hole] = keys[base + last];
        indices[base + hole] = indices[base + last];
        hole = last;
    }
    while (hole > holeIdx) {
        const std::int64_t parent = (hole - 1) >> 1;
        if (!wow_tact_key_less_142179750(&keys[base + parent], &val->key)) {
            break;
        }
        keys[base + hole] = keys[base + parent];
        indices[base + hole] = indices[base + parent];
        hole = parent;
    }
    keys[base + hole] = val->key;
    indices[base + hole] = val->index;
    return val->index;
}

// 0x142140640 (440B) — TactStdioFileOpenMode: maps TACT open-mode flags to CRT wide mode string and opens file
void* TactStdioFileOpenMode(void* fileObj, const wchar_t* filePath, i32 modeFlags) {
    auto* file = static_cast<TactStdioFileLayout*>(fileObj);
    if (file->fp56 != nullptr) {
        return nullptr;
    }

    const char* modeAscii = nullptr;
    switch (static_cast<u32>(modeFlags) & 0xFFFFFFFDU) {
        case 0x01U:
        case 0x11U:
            modeAscii = "at";
            break;
        case 0x05U:
        case 0x15U:
            modeAscii = "ab";
            break;
        case 0x08U:
            modeAscii = "rt";
            break;
        case 0x09U:
        case 0x19U:
            modeAscii = "a+t";
            break;
        case 0x0CU:
            modeAscii = "rb";
            break;
        case 0x0DU:
        case 0x1DU:
            modeAscii = "a+b";
            break;
        case 0x10U:
        case 0x30U:
            modeAscii = "wt";
            break;
        case 0x14U:
        case 0x34U:
            modeAscii = "wb";
            break;
        case 0x18U:
            modeAscii = "r+t";
            break;
        case 0x1CU:
            modeAscii = "r+b";
            break;
        case 0x38U:
            modeAscii = "w+t";
            break;
        case 0x3CU:
            modeAscii = "w+b";
            break;
        default:
            return nullptr;
    }

    wchar_t wideMode[8]{};
    u32 idx = 0;
    while (modeAscii[idx] != '\0') {
        wideMode[idx] = static_cast<wchar_t>(static_cast<u8>(modeAscii[idx]));
        ++idx;
    }
    wideMode[idx] = L'\0';

    if (_wfopen_s(&file->fp56, filePath, wideMode) != 0) {
        return nullptr;
    }
    if ((modeFlags & 2) != 0) {
        if (std::fseek(file->fp56, 0, SEEK_END) != 0) {
            std::fclose(file->fp56);
            file->fp56 = nullptr;
        }
    }
    file->openFlag64 = 1;
    return fileObj;
}

// 0x1421C86B0 (437B) — TactStaticArchiveIndexGroupCtor: constructs StaticArchiveIndexGroup and copies archive keys
void* TactStaticArchiveIndexGroupCtor(void* groupObj, const char* groupName, const void* rootKey24, const void* archiveKeys, u64 archiveCount, std::int64_t extraCtx) {
    auto* grp = static_cast<TactStaticArchiveIndexGroupLayout*>(groupObj);
    grp->refCount8 = 0;
    grp->vtbl0 = &g_wow_tact_static_group_vtable;

    u64 nameLen = 0;
    if (groupName[0] != '\0') {
        while (groupName[nameLen] != '\0') {
            ++nameLen;
        }
    }
    wow_smallstr_ctor_ptr_len_140200210(&grp->name16, groupName, nameLen);

    std::memset(&grp->rootKey56, 0, sizeof(grp->rootKey56));
    grp->archiveKeys80 = nullptr;
    grp->archiveCount88 = archiveCount;
    grp->field96 = 0;
    grp->extraCtx104 = extraCtx;
    grp->ownedBuf112 = nullptr;
    grp->field120 = 0;
    grp->field128 = 0;
    grp->rootKey56 = *static_cast<const TactKey24*>(rootKey24);

    constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndexGroup.cpp";
    const u64 allocBytes = (archiveCount > (~0ULL / 24ULL)) ? ~0ULL : (archiveCount * 24ULL);
    auto* newKeys = static_cast<TactKey24*>(
        wow_tact_alloc_14020A0E0(allocBytes, 11, kSrcPath, Fnv1aCstr(kSrcPath), 36));
    if (newKeys) {
        std::memset(newKeys, 0, static_cast<std::size_t>(archiveCount * sizeof(TactKey24)));
    }
    if (grp->archiveKeys80) {
        wow_tact_free_14020A400(grp->archiveKeys80);
    }
    grp->archiveKeys80 = newKeys;

    const auto* srcKeys = static_cast<const TactKey24*>(archiveKeys);
    for (u64 i = 0; i < archiveCount; ++i) {
        grp->archiveKeys80[i] = srcKeys[i];
    }

    if (grp->ownedBuf112) {
        wow_tact_free_14020A400(grp->ownedBuf112);
        grp->ownedBuf112 = nullptr;
    }
    grp->field120 = 0;
    return groupObj;
}

// 0x1421D5B60 (408B) — TagVectorInsertElement: grows Tag vector, shifts trailing items, and constructs inserted element
std::int64_t TagVectorInsertElement(void* allocatorObj, const void* streamObj, std::int64_t fieldOffset, const void* fieldMeta, u32 insertIdx, std::int64_t srcValuePtr) {
    const auto* stream = static_cast<const TagBufferStream16*>(streamObj);
    const auto* meta = static_cast<const TagFieldMeta48*>(fieldMeta);
    u8* baseBefore = stream->basePtr0;

    const auto* vecHdrBefore = reinterpret_cast<const TagVectorHeader8*>(baseBefore + fieldOffset);
    const u32 oldCount = vecHdrBefore->count0;

    const u64 streamSize = stream->size8;
    const u64 relSrc = static_cast<u64>(srcValuePtr - reinterpret_cast<std::int64_t>(baseBefore));
    const u64 savedSrcOff = (relSrc <= streamSize) ? relSrc : 0ULL;

    const u8* relAnchor = reinterpret_cast<const u8*>(&meta->elemTypeRelOff44);
    const auto* elemMeta = reinterpret_cast<const TagElemTypeMeta*>(relAnchor + meta->elemTypeRelOff44);

    u8 lambdaBuf[32]{};
    wow_tag_stream_lambda_ctor_140216FC0(lambdaBuf, streamObj);
    wow_tag_vec_resize_1421DC400(lambdaBuf, fieldOffset, oldCount + 1U, fieldMeta);

    u8* baseAfter = stream->basePtr0;
    const auto* vecHdrAfter = reinterpret_cast<const TagVectorHeader8*>(baseAfter + fieldOffset);
    const std::int64_t arrayOff = fieldOffset + 4 + vecHdrAfter->dataRelOff4;
    const u32 elemSize = elemMeta->elemSize32;

    u8 ctxBuf[96]{};
    if (insertIdx < oldCount) {
        for (u32 idx = insertIdx; idx < oldCount; ++idx) {
            const std::int64_t elemOff = arrayOff + static_cast<std::int64_t>(idx) * elemSize;
            wow_tag_reloc_ctx_ctor_140500820(ctxBuf, streamObj, static_cast<u32>(-static_cast<i32>(elemSize)));
            wow_tag_relocate_elem_1421DBF90(ctxBuf, elemOff, elemMeta);
        }
        std::memmove(
            baseAfter + arrayOff + static_cast<std::size_t>(insertIdx + 1U) * elemSize,
            baseAfter + arrayOff + static_cast<std::size_t>(insertIdx) * elemSize,
            static_cast<std::size_t>(oldCount - insertIdx) * elemSize);
        baseAfter = stream->basePtr0;
    }

    std::int64_t finalSrc = srcValuePtr;
    if (relSrc <= streamSize) {
        finalSrc = reinterpret_cast<std::int64_t>(baseAfter) + static_cast<std::int64_t>(savedSrcOff);
    }
    const auto* elemMetaFinal = reinterpret_cast<const TagElemTypeMeta*>(relAnchor + meta->elemTypeRelOff44);
    const auto* vecHdrFinal = reinterpret_cast<const TagVectorHeader8*>(baseAfter + fieldOffset);
    const std::int64_t dstOff =
        fieldOffset + 4 + vecHdrFinal->dataRelOff4 + static_cast<std::int64_t>(elemMetaFinal->elemSize32) * insertIdx;

    wow_tag_copy_ctx_ctor_140503F90(ctxBuf, allocatorObj, streamObj);
    return wow_tag_construct_elem_1421DA160(ctxBuf, dstOff, finalSrc, elemMetaFinal);
}

// 0x14215B700 (406B) — TactMultiProcIndexUpdateSpan: updates sub-span entry under global and bucket locks
u32 TactMultiProcIndexUpdateSpan(void* indexObj, const void* keyPtr, const std::int64_t* spanArgs, u8 flagA, u8 flagB) {
    auto* mgr = static_cast<TactShardMgrLayout*>(indexObj);
    const u64 bucketIdx = wow_tact_bucket_for_key_142162C50(keyPtr, flagB);
    const u32 lockErr = wow_tact_index_lock_global_142157000(indexObj);
    if (lockErr != 0) {
        return lockErr;
    }

    TactShardBucketLock16& bucketLock = mgr->bucketLocks160[bucketIdx];
    wow_mutex_lock_1404E0D10(&bucketLock);
    bucketLock.ownerThread8 = wow_current_thread_id_1404E0EC0();

    TactSpanQueryBox queryBox{};
    wow_tact_query_box_ctor_142166AF0(&queryBox);
    wow_tact_bucket_query_1421565D0(mgr->bucketMaps8[bucketIdx], reinterpret_cast<void*>(&wow_tact_span_pred_14215E9A0), &queryBox, keyPtr);

    u32 status = 4;
    if (queryBox.found0) {
        const u64 subOffset = static_cast<u64>(spanArgs[0]);
        const u32 subLen = static_cast<u32>(spanArgs[1]);
        TactSpan16 updated = queryBox.span8;
        if (subOffset + subLen <= static_cast<u64>(queryBox.span8.size)) {
            updated.offset = queryBox.span8.offset + subOffset;
            updated.size = subLen;
            status = wow_tact_bucket_write_span_14215B540(
                indexObj, bucketIdx, keyPtr, (static_cast<u32>(flagA) ^ 1U) + 6U, &updated, &queryBox);
        } else {
            status = 2;
        }
    }

    if (--mgr->lockDepth152 == 0) {
        mgr->activeThread144 = 0;
    }
    wow_tact_rwlock_unlock_1422932B0(mgr->rwLock472);
    wow_tact_query_box_dtor_142165A20(queryBox.extra24);
    bucketLock.ownerThread8 = 0;
    wow_mutex_unlock_1404E0D40(&bucketLock);
    return status;
}

// 0x1421CCC60 (404B) — TactErrorToString: maps tact::Error enum value to its symbolic name
const char* TactErrorToString(i32 errCode) {
    switch (errCode) {
        case -1: return "E_CANCEL";
        case 0: return "E_SUCCESS";
        case 1: return "E_FAILURE";
        case 2: return "E_INVALID_ARGUMENT";
        case 3: return "E_UNSUPPORTED_QUERY_TYPE";
        case 4: return "E_INVALID_KEY_FORMAT";
        case 5: return "E_NOT_FOUND";
        case 6: return "E_NOT_AVAILABLE";
        case 7: return "E_EXISTS";
        case 8: return "E_DELETED";
        case 9: return "E_IS_DIRECTORY";
        case 10: return "E_NOT_DIRECTORY";
        case 11: return "E_END";
        case 12: return "E_ACCESS_DENIED";
        case 13: return "E_INSUFFICIENT_CAPACITY";
        case 14: return "E_DISK_FULL";
        case 15: return "E_IO_ERROR";
        case 16: return "E_DATA_ERROR";
        case 17: return "E_INTERNAL_DATA_ERROR";
        case 18: return "E_MISSING_CRYPTKEY";
        case 19: return "E_INVALID_ARMADILLOKEY";
        case 20: return "E_NOT_VERIFIED";
        case 21: return "E_NOT_ALIGNED";
        case 22: return "E_ASYNC";
        case 23: return "E_INVALID_PATH";
        case 24: return "E_ROLLBACK";
        case 25: return "E_STORAGE_INIT";
        case 26: return "E_INVALID_SEGMENT";
        case 27: return "E_BUSY";
        case 28: return "E_REPAIR";
        case 29: return "E_NOT_CONFIGURED";
        case 30: return "E_IS_LINK";
        case 31: return "E_NOT_LINK";
        default: return "<invalid>";
    }
}

// 0x142182F40 (403B) — TactNamedObjectCtor: initializes TACT named object vtable and inline/heap SmallStr40
void* TactNamedObjectCtor(void* objPtr, const char* nameStr) {
    auto* obj = static_cast<TactNamedObjLayout*>(objPtr);
    obj->field8 = 0;
    obj->vtbl0 = g_wow_tact_named_obj_vtable;
    InitSmallStrFromCstr(&obj->name16, nameStr);
    return objPtr;
}

// 0x1421D76C0 (396B) — TagStreamBufAdvanceOrRefill: advances read cursor or refills buffer from std::istream
void* TagStreamBufAdvanceOrRefill(void* readerObj) {
    auto* reader = static_cast<TagStreamReaderLayout*>(readerObj);
    if (reader->bufCur40 < reader->bufEnd32) {
        ++reader->bufCur40;
        return reader->bufCur40;
    }
    if (reader->eofFlag64) {
        return reader->bufCur40;
    }

    reader->totalConsumed56 += reader->lastReadCount48;
    const u64 cap = reader->bufCap24;
    reader->lastReadCount48 = cap;
    IStreamWithCount* strm = reader->stream0;
    u8* dst = reader->bufStart16;
    reader->bufCur40 = dst;
    reader->bufEnd32 = dst + (cap - 1);

    auto getIos = [&]() -> IosBaseLayout* {
        u8* p = reinterpret_cast<u8*>(strm);
        p += strm->vbtable0[1];
        return reinterpret_cast<IosBaseLayout*>(p);
    };

    strm->gcount8 = 0;
    IosBaseLayout* ios = getIos();
    if (ios->rdstate16 != 0) {
        i32 state = ios->rdstate16 | 4;
        ios->rdstate16 = ios->rdbuf8 ? state : (state | 1);
    }

    using UnderflowFn = i32(__fastcall*)(StreambufLayout*);
    if (getIos()->rdstate16 == 0) {
        StreambufLayout* sb = getIos()->rdbuf8;
        i32 ch = (sb->curPtr16 == sb->endPtr24) ? reinterpret_cast<UnderflowFn>(sb->vtbl[7])(sb) : *sb->curPtr16;
        if (strm->gcount8 != cap) {
            while (ch != -1) {
                *dst++ = static_cast<u8>(ch);
                ++strm->gcount8;
                sb = getIos()->rdbuf8;
                if (sb->curPtr16 == sb->endPtr24) {
                    ch = reinterpret_cast<UnderflowFn>(sb->vtbl[8])(sb);
                } else {
                    ch = *sb->curPtr16++;
                }
                if (ch != -1) {
                    ch = (sb->curPtr16 == sb->endPtr24) ? reinterpret_cast<UnderflowFn>(sb->vtbl[7])(sb) : *sb->curPtr16;
                }
                if (strm->gcount8 == cap) {
                    break;
                }
            }
            if (strm->gcount8 != cap) {
                IosBaseLayout* eofIos = getIos();
                i32 state = eofIos->rdstate16 | 6;
                eofIos->rdstate16 = eofIos->rdbuf8 ? state : (state | 1);
            }
        }
    }

    if ((getIos()->rdstate16 & 5) != 0) {
        const u64 readCount = reader->stream0->gcount8;
        reader->lastReadCount48 = readCount;
        u8* endPtr = reader->bufStart16 + readCount;
        reader->bufEnd32 = endPtr;
        *endPtr = 0;
        reader->eofFlag64 = 1;
        return reader->stream0;
    }
    return const_cast<i32*>(strm->vbtable0);
}

// 0x142185910 (396B) — TactErrorEventUnregisterHandler: unlinks matching error event handler under spin-lazy lock
std::int64_t TactErrorEventUnregisterHandler(i32 eventId, std::int64_t handlerCtx) {
    void* spinLock = wow_get_spin_lazy_1403DF6E0(&g_wow_tact_err_spin_lazy);
    if (spinLock) {
        wow_mutex_lock_1404E0D10(spinLock);
    }

    auto ensureList = []() -> TactErrHandlerListHead* {
        if (g_wow_tact_err_list_destroyed) {
            return nullptr;
        }
        while (g_wow_tact_err_list_spin == 0) {
            g_wow_tact_err_list_spin = 1;
            break;
        }
        if (!g_wow_tact_err_list_inited) {
            auto* sentinel = reinterpret_cast<TactErrHandlerListNode*>(&g_wow_tact_err_handler_list);
            g_wow_tact_err_handler_list.prev = sentinel;
            g_wow_tact_err_handler_list.next = sentinel;
            g_wow_tact_err_handler_list.count = 0;
            g_wow_tact_err_list_inited = 1;
            g_wow_tact_err_list_spin = 0;
            wow_register_dtor_1403E06A0(&wow_tact_err_list_dtor_1421854C0, &g_wow_tact_err_handler_list);
        } else {
            g_wow_tact_err_list_spin = 0;
        }
        return g_wow_tact_err_list_destroyed ? nullptr : &g_wow_tact_err_handler_list;
    };

    TactErrHandlerListHead* list = ensureList();
    if (list) {
        auto* sentinel = reinterpret_cast<TactErrHandlerListNode*>(list);
        TactErrHandlerListNode* cur = list->next;
        constexpr const char* kTag = ".?AU?$list_node@URegisteredHandler@internal_ErrorEvent@tact@@@blz@@";
        while (cur != sentinel) {
            TactErrHandlerListNode* next = cur->next;
            if (cur->eventId16 == eventId && cur->ctx24 == handlerCtx) {
                cur->prev->next = next;
                next->prev = cur->prev;
                wow_blz_free_14020B190(cur, kTag, 4294967290U);
                --list->count;
            }
            cur = next;
        }
    }

    void* unlockLock = wow_get_spin_lazy_1403DF6E0(&g_wow_tact_err_spin_lazy);
    if (unlockLock) {
        wow_mutex_unlock_1404E0D40(unlockLock);
    }
    return reinterpret_cast<std::int64_t>(unlockLock);
}

// 0x142186290 (394B) — TactSharedHandleEntrySwapRange: swaps ranges of 112-byte entries with atomic handle fixup
void* TactSharedHandleEntrySwapRange(void* firstPtr, void* lastPtr, void* dstPtr) {
    auto* cur = static_cast<TactSharedHandleEntry112*>(firstPtr);
    auto* end = static_cast<TactSharedHandleEntry112*>(lastPtr);
    auto* dst = static_cast<TactSharedHandleEntry112*>(dstPtr);

    while (cur != end) {
        TactSharedHandleEntry112 tmp{};
        tmp.d0 = cur->d0;
        tmp.d4 = cur->d4;
        std::memcpy(tmp.words8, cur->words8, sizeof(tmp.words8));
        tmp.selfPtr72 = cur->selfPtr72;
        tmp.words80[0] = cur->words80[0];
        tmp.words80[1] = cur->words80[1];

        volatile long long guardSlot[4]{};
        _InterlockedExchange64(&guardSlot[0], cur->atomicSlot96);

        cur->d0 = dst->d0;
        cur->d4 = dst->d4;
        std::memcpy(cur->words8, dst->words8, sizeof(cur->words8));
        cur->selfPtr72 = dst->selfPtr72;
        cur->words80[0] = dst->words80[0];
        cur->words80[1] = dst->words80[1];
        if (cur->selfPtr72) {
            _InterlockedExchange64(&cur->atomicSlot96, *cur->selfPtr72);
            cur->selfPtr72 = reinterpret_cast<std::int64_t*>(const_cast<long long*>(&cur->atomicSlot96));
        }

        dst->d0 = tmp.d0;
        dst->d4 = tmp.d4;
        std::memcpy(dst->words8, tmp.words8, sizeof(dst->words8));
        dst->selfPtr72 = tmp.selfPtr72;
        dst->words80[0] = tmp.words80[0];
        dst->words80[1] = tmp.words80[1];
        if (dst->selfPtr72) {
            _InterlockedExchange64(&dst->atomicSlot96, *dst->selfPtr72);
            dst->selfPtr72 = reinterpret_cast<std::int64_t*>(const_cast<long long*>(&dst->atomicSlot96));
        }

        _InterlockedExchange64(&guardSlot[0], 0);
        wow_tact_handle_cleanup_142167590(const_cast<long long*>(guardSlot));

        ++cur;
        ++dst;
    }
    return dst;
}

// 0x142178AD0 (394B) — TactHeapsort40WithFlag: builds max-heap and sorts 40-byte entries
std::int64_t TactHeapsort40WithFlag(void* firstPtr, void* lastPtr, char cmpFlag) {
    auto* first = static_cast<TactSortElem40*>(firstPtr);
    auto* last = static_cast<TactSortElem40*>(lastPtr);
    const std::int64_t count = last - first;
    std::int64_t result = 0;
    if (count < 2) {
        return result;
    }

    for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
        TactSortElem40 val = first[hole];
        wow_tact_sift40_142178970(first, hole, count, &val, cmpFlag);
    }

    TactSortElem40* curEnd = last;
    do {
        --curEnd;
        TactSortElem40 val = *curEnd;
        *curEnd = *first;
        result = wow_tact_sift40_142178970(first, 0, curEnd - first, &val, cmpFlag);
    } while ((curEnd - first) > 1);
    return result;
}

// 0x14214E370 (393B) — TactErrorStatMapGetOrInsert: RB-tree operator[] for map<tact::Error, pair<u32, blz::string>>
void* TactErrorStatMapGetOrInsert(std::int64_t* treeObj, const i32* keyPtr) {
    auto* tree = reinterpret_cast<TactRbTreeHead40*>(treeObj);
    auto* sentinel = reinterpret_cast<TactErrStatRbNode88*>(tree);
    TactErrStatRbNode88* cur = tree->root;
    TactErrStatRbNode88* parent = sentinel;
    const i32 key = *keyPtr;

    TactErrStatRbNode88** linkSlot = nullptr;
    if (!cur) {
        if (parent != tree->leftmost) {
            TactErrStatRbNode88* prev = wow_rbtree_prev_1403818C0(parent);
            if (prev->key32 >= key) {
                return &prev->statCount40;
            }
        }
        linkSlot = &parent->left;
    } else {
        i32 curKey = 0;
        do {
            curKey = cur->key32;
            parent = cur;
            cur = (key >= curKey) ? cur->right : cur->left;
        } while (cur);

        if (key >= curKey) {
            if (key <= curKey) {
                return &parent->statCount40;
            }
            linkSlot = &parent->right;
        } else {
            if (parent != tree->leftmost) {
                TactErrStatRbNode88* prev = wow_rbtree_prev_1403818C0(parent);
                if (prev->key32 >= key) {
                    return &prev->statCount40;
                }
            }
            linkSlot = &parent->left;
        }
    }

    constexpr const char* kTag =
        ".?AU?$rb_node@U?$pair@$$CBW4Error@tact@@U?$pair@IV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@@blz@@";
    auto* node = static_cast<TactErrStatRbNode88*>(
        wow_blz_alloc_14020B0A0(88, 11, kTag, Fnv1aCstr(kTag), -6, 0));
    if (node) {
        node->key32 = key;
        node->statCount40 = 0;
        node->statStr48.data = node->statStr48.inlineBuf;
        node->statStr48.size = 0;
        node->statStr48.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        node->statStr48.inlineBuf[0] = '\0';
    }
    ++tree->count32;
    node->left = nullptr;
    node->right = nullptr;
    node->color24 = 0;
    node->parent = parent;
    if (parent == sentinel) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *linkSlot = node;
        if (parent == tree->leftmost && linkSlot == &parent->left) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && linkSlot == &parent->right) {
            tree->rightmost = node;
        }
    }
    wow_rbtree_insert_rebalance_14036E720(tree, node);
    return &node->statCount40;
}

// 0x1421D7070 (392B) — TagParseJsonStreamWithCallback: parses JSON stream into RapidJSON document and invokes callback
char TagParseJsonStreamWithCallback(void* inputStream, i32 modeFlag, std::int64_t unusedArg, std::int64_t userCtx, void* callbackFn) {
    (void)unusedArg;
    if (modeFlag != 0) {
        return 0;
    }

    TagJsonDocLayout doc{};
    doc.parseState64 = g_wow_tag_json_default_state[0];
    doc.parseState72 = g_wow_tag_json_default_state[1];

    auto* pool = static_cast<TagMemoryPool40*>(wow_new_14020A030(sizeof(TagMemoryPool40)));
    if (pool) {
        pool->chunkHead = nullptr;
        pool->defaultChunkCap = 0x10000ULL;
        pool->userChunk = nullptr;
        pool->baseAlloc = nullptr;
        pool->ownAlloc = nullptr;
    }
    doc.poolPtr16 = pool;
    doc.ownedPool24 = pool;

    u8 localBuf[8]{};
    TagStreamReaderLayout reader{};
    reader.stream0 = static_cast<IStreamWithCount*>(inputStream);
    reader.bufStart16 = localBuf;
    reader.bufCap24 = 4;
    reader.bufEnd32 = nullptr;
    reader.bufCur40 = localBuf;
    reader.lastReadCount48 = 0;
    reader.totalConsumed56 = 0;
    reader.eofFlag64 = 0;

    TagStreamBufAdvanceOrRefill(&reader);
    char ok = 0;
    if (wow_tag_json_parse_doc_1421D4660(&doc)->parseError80 == 0) {
        using CallbackFn = void(__fastcall*)(void*, std::int64_t);
        reinterpret_cast<CallbackFn>(callbackFn)(&doc, userCtx);
        ok = 1;
    }

    if (doc.ownedPool24) {
        TagMemoryPool40* p = doc.ownedPool24;
        TagPoolChunk* chunk = p->chunkHead;
        while (chunk && chunk != p->userChunk) {
            TagPoolChunk* next = chunk->next;
            std::free(chunk);
            p->chunkHead = next;
            chunk = next;
        }
        if (p->chunkHead && p->chunkHead == p->userChunk) {
            p->chunkHead->size = 0;
        }
        wow_delete_14020A260(p->ownAlloc, 1);
        wow_delete_14020A260(p, sizeof(TagMemoryPool40));
    }
    std::free(doc.parseBuf48);
    wow_delete_14020A260(doc.stackOwned40, 1);
    return ok;
}

// 0x1421D23A0 (391B) — TactPathBuildSingleSegmentAndCompare: builds 1-segment tact::Path and compares with rhs
std::int64_t TactPathBuildSingleSegmentAndCompare(const void* segDesc, const void* rhsPath) {
    const auto* desc = static_cast<const TactPathSegDesc*>(segDesc);
    TactPathLayout116 tmp{};
    const u64 segLen = desc->segLen128;

    if (segLen != 0 || desc->segType136 != 0) {
        tmp.segCount112 = 1;
        tmp.textLen114 = static_cast<u16>(segLen);
        tmp.inlineSegs[0] = (static_cast<u32>(desc->segType136) << 24) | ((static_cast<u32>(segLen) & 0xFFU) << 16);
        char* textDst = tmp.inlineText40;
        if (segLen > 64U) {
            constexpr const char* kSrcPath =
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_types\\1.18.1.18\\source\\Path.cpp";
            auto* heapBuf = static_cast<char*>(
                wow_tact_alloc_14020A0E0(segLen, 11, kSrcPath, Fnv1aCstr(kSrcPath), 330));
            if (tmp.heapText104) {
                wow_tact_free_14020A400(tmp.heapText104);
            }
            tmp.heapText104 = heapBuf;
            textDst = heapBuf;
        }
        std::memcpy(textDst, desc->segBytes, static_cast<std::size_t>(segLen));
    }

    const std::int64_t cmp = wow_tact_path_cmp_1421D1F10(&tmp, rhsPath);
    if (tmp.heapText104) {
        wow_tact_free_14020A400(tmp.heapText104);
    }
    if (tmp.heapSegs32) {
        wow_tact_free_14020A400(tmp.heapSegs32);
    }
    return cmp;
}

// 0x1421D1000 (391B) — TactPathSplitAfterDelimiter: splits tact::Path after first segment matching delimiter tag
void* TactPathSplitAfterDelimiter(void* srcPath, void* outTailPath, char delim) {
    auto* src = static_cast<TactPathLayout116*>(srcPath);
    auto* out = static_cast<TactPathLayout116*>(outTailPath);

    std::memset(out->inlineSegs, 0, sizeof(out->inlineSegs));
    out->heapSegs32 = nullptr;
    out->heapText104 = nullptr;
    out->segCount112 = 0;
    out->textLen114 = 0;

    if (src->textLen114 != 0 && src->segCount112 == 0) {
        return outTailPath;
    }

    const u64 segCount = src->segCount112;
    const u32* segs = (segCount <= 8U) ? src->inlineSegs : src->heapSegs32;
    u64 matchIdx = 0;
    while (matchIdx < segCount) {
        const char segTag = static_cast<char>((segs[matchIdx] >> 24) & 0xFFU);
        if (segTag == delim) {
            break;
        }
        ++matchIdx;
    }

    if (matchIdx + 1 < segCount) {
        TactPathLayout116 tailTmp{};
        wow_tact_path_slice_1421CDCA0(&tailTmp, src, matchIdx + 1, -1);
        if (src->segCount112 > 8U && matchIdx + 1 < 8U) {
            for (u64 i = 0; i <= matchIdx; ++i) {
                src->inlineSegs[i] = src->heapSegs32[i];
            }
        }
        src->segCount112 = static_cast<u16>(matchIdx + 1);
        wow_tact_path_move_1421CE0C0(out, &tailTmp);
        if (tailTmp.heapText104) {
            wow_tact_free_14020A400(tailTmp.heapText104);
        }
        if (tailTmp.heapSegs32) {
            wow_tact_free_14020A400(tailTmp.heapSegs32);
        }
    }
    return outTailPath;
}

// 0x142140A50 (390B) — TactPsvFieldPtrVecPushBack: grows blz::vector<PSVFieldBase<InstallInfoEntry>*> and appends
std::int64_t TactPsvFieldPtrVecPushBack(std::int64_t** vecObj, const std::int64_t* elemPtr) {
    struct PtrVec24 {
        std::int64_t* data;
        u64 count;
        std::int64_t cap;
    };
    auto* vec = reinterpret_cast<PtrVec24*>(vecObj);
    std::int64_t* data = vec->data;
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    const std::ptrdiff_t aliasIdx = elemPtr - data;
    const std::int64_t* srcPtr = elemPtr;

    if (vec->count == capVal && capVal + 1 >= capVal) {
        u64 delta = 1;
        const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (capVal + half >= capVal + 1) {
            delta = half;
        }
        const u64 newCap = capVal + delta;
        vec->cap = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapMask));
        constexpr const char* kTag = ".PEAU?$PSVFieldBase@UInstallInfoEntry@tact@@@internal@dist@@";
        auto* newData = static_cast<std::int64_t*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(8 * newCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            newData[i] = vec->data[i];
        }
        if (vec->cap >= 0) {
            wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
        }
        vec->data = newData;
        vec->cap = static_cast<std::int64_t>(static_cast<u64>(vec->cap) & kCapMask);
        data = newData;
    }

    const u64 count = vec->count;
    if (aliasIdx >= 0 && static_cast<u64>(aliasIdx) < count) {
        srcPtr = &data[aliasIdx];
    }
    const std::int64_t val = *srcPtr;
    data[count] = val;
    vec->count = count + 1;
    return val;
}

} // namespace wow
