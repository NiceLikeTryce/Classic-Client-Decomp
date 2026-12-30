#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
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
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 must be 24 bytes");

inline bool TactKeyLess(const TactKey24& a, const TactKey24& b) {
    const u8 minLen = (a.len < b.len) ? a.len : b.len;
    const i32 cmp = std::memcmp(a.bytes, b.bytes, minLen);
    if (cmp != 0) {
        return cmp < 0;
    }
    return a.len < b.len;
}

struct TagStreamBuf24 {
    u8* base0;
    u64 size8;
    u64 cap16;
};
static_assert(sizeof(TagStreamBuf24) == 24, "TagStreamBuf24 must be 24 bytes");

struct TagElemTypeMeta40 {
    u8 pad0[32];
    u32 elemSize32;
    u32 elemAlign36;
};
static_assert(offsetof(TagElemTypeMeta40, elemSize32) == 32, "elemSize32 at +32");
static_assert(offsetof(TagElemTypeMeta40, elemAlign36) == 36, "elemAlign36 at +36");

struct TagFieldMeta48 {
    u32 kind0;
    u32 pad4[9];
    u32 fixedCount40;
    i32 elemTypeRelOff44;
};
static_assert(offsetof(TagFieldMeta48, fixedCount40) == 40, "fixedCount40 at +40");
static_assert(offsetof(TagFieldMeta48, elemTypeRelOff44) == 44, "elemTypeRelOff44 at +44");

struct TagVectorHdr8 {
    u32 count0;
    i32 dataRelOff4;
};
static_assert(sizeof(TagVectorHdr8) == 8, "TagVectorHdr8 must be 8 bytes");

struct TactShardState168 {
    SmallStr40 strA0;
    SmallStr40 strB40;
    u64 word80;
    u64 word88;
    u64 word96;
    u64 word104;
    u32 flag112;
    u32 pad116;
    void* ownedBuf120;
    u64 word128;
    u32 state136;
    u32 pad140;
    u64 word144;
    u64 word152;
    u64 mutex160;
};
static_assert(sizeof(TactShardState168) == 168, "TactShardState168 must be 168 bytes");
static_assert(offsetof(TactShardState168, ownedBuf120) == 120, "ownedBuf120 at +120");
static_assert(offsetof(TactShardState168, mutex160) == 160, "mutex160 at +160");

struct TactBlockNode120 {
    TactBlockNode120* next0;
    u8 payload8[104];
    u64 tail112;
};
static_assert(sizeof(TactBlockNode120) == 120, "TactBlockNode120 must be 120 bytes");

struct TactBlockFreeList32 {
    TactBlockNode120* head0;
    TactBlockNode120 nodes8[32];
    u64 tail3848;
    u64 mutex3856;
};
static_assert(offsetof(TactBlockFreeList32, nodes8) == 8, "nodes8 at +8");
static_assert(offsetof(TactBlockFreeList32, tail3848) == 3848, "tail3848 at +3848");
static_assert(offsetof(TactBlockFreeList32, mutex3856) == 3856, "mutex3856 at +3856");

struct TactMemFileRbNode80 {
    TactMemFileRbNode80* parent;
    TactMemFileRbNode80* left;
    TactMemFileRbNode80* right;
    u8 color24;
    u8 pad25[7];
    TactKey24 key32;
    void* bufA56;
    void* bufB64;
    u64 fileSize72;
};
static_assert(sizeof(TactMemFileRbNode80) == 80, "TactMemFileRbNode80 must be 80 bytes");
static_assert(offsetof(TactMemFileRbNode80, key32) == 32, "key32 at +32");
static_assert(offsetof(TactMemFileRbNode80, bufA56) == 56, "bufA56 at +56");
static_assert(offsetof(TactMemFileRbNode80, fileSize72) == 72, "fileSize72 at +72");

struct TactMemFileTree40 {
    TactMemFileRbNode80* root;
    TactMemFileRbNode80* leftmost;
    TactMemFileRbNode80* rightmost;
    u64 pad24;
    u64 count32;
};

struct TactMemoryHandlerLayout {
    u8 pad0[24];
    TactMemFileTree40 tree24;
    u64 mutex64;
    u64 pad72;
    u64 keyLen80;
};
static_assert(offsetof(TactMemoryHandlerLayout, tree24) == 24, "tree24 at +24");
static_assert(offsetof(TactMemoryHandlerLayout, mutex64) == 64, "mutex64 at +64");
static_assert(offsetof(TactMemoryHandlerLayout, keyLen80) == 80, "keyLen80 at +80");

struct TactFreeSpaceTableLayout {
    volatile i32 state0;
    u32 entryCount4;
    u32 journalIdx8;
    u32 pad12;
    u64 journalOff16;
    u64 journalLen24;
    u8 sizesBe40_32[5450];
    u8 offsetsBe40_5482[5450];
};
static_assert(offsetof(TactFreeSpaceTableLayout, sizesBe40_32) == 32, "sizesBe40_32 at +32");
static_assert(offsetof(TactFreeSpaceTableLayout, offsetsBe40_5482) == 5482, "offsetsBe40_5482 at +5482");

struct TactSpanReq12 {
    u64 offset0;
    u32 length8;
};

struct TactErrStatRbNode {
    TactErrStatRbNode* parent;
    TactErrStatRbNode* left;
    TactErrStatRbNode* right;
    u8 color24;
    u8 pad25[7];
    i32 key32;
    u32 pad36;
    u32 count40;
    u32 pad44;
    SmallStr40 samples48;
};
static_assert(offsetof(TactErrStatRbNode, count40) == 40, "count40 at +40");
static_assert(offsetof(TactErrStatRbNode, samples48) == 48, "samples48 at +48");

struct TactCodecBlock40 {
    u8 pad0[24];
    void* ownedBuf24;
    void* innerCodec32;
};
static_assert(sizeof(TactCodecBlock40) == 40, "TactCodecBlock40 must be 40 bytes");

struct TactFrameCodecObj {
    u64 pad0;
    void* stagingBuf8;
    u64 pad16[16];
    void* extraBuf144;
    u64 pad152[2];
    TactCodecBlock40* blocks168;
};
static_assert(offsetof(TactFrameCodecObj, stagingBuf8) == 8, "stagingBuf8 at +8");
static_assert(offsetof(TactFrameCodecObj, extraBuf144) == 144, "extraBuf144 at +144");
static_assert(offsetof(TactFrameCodecObj, blocks168) == 168, "blocks168 at +168");

struct TactZlibStateLayout {
    u8 pad0[131392];
    u64 activeStream131392;
};
static_assert(offsetof(TactZlibStateLayout, activeStream131392) == 131392, "activeStream131392 at +131392");

struct TactZlibCodecObj {
    u8 pad0[88];
    TactZlibStateLayout* state88;
};
static_assert(offsetof(TactZlibCodecObj, state88) == 88, "state88 at +88");

struct TactCodecHolder16 {
    u32 type0;
    u32 pad4;
    void* ptr8;
};

struct TagJsonStreamReader {
    u64 pad0[2];
    u8* bufStart16;
    u64 pad24[2];
    const u8* bufCur40;
    u64 pad48;
    u64 totalConsumed56;
};
static_assert(offsetof(TagJsonStreamReader, bufStart16) == 16, "bufStart16 at +16");
static_assert(offsetof(TagJsonStreamReader, bufCur40) == 40, "bufCur40 at +40");
static_assert(offsetof(TagJsonStreamReader, totalConsumed56) == 56, "totalConsumed56 at +56");

struct TagJsonDocFull {
    u64 val0;
    u64 val8;
    u64 pad16[2];
    void* alloc32;
    u64 pad40;
    void* stackBase48;
    u8* stackTop56;
    void* stackEnd64;
    u64 pad72;
    u32 parseError80;
    u32 pad84;
    u64 parseOffset88;
};
static_assert(offsetof(TagJsonDocFull, alloc32) == 32, "alloc32 at +32");
static_assert(offsetof(TagJsonDocFull, stackBase48) == 48, "stackBase48 at +48");
static_assert(offsetof(TagJsonDocFull, stackTop56) == 56, "stackTop56 at +56");
static_assert(offsetof(TagJsonDocFull, parseError80) == 80, "parseError80 at +80");

struct TagDecodeCtx16 {
    void* alloc0;
    TagStreamBuf24* stream8;
};
static_assert(offsetof(TagDecodeCtx16, stream8) == 8, "stream8 at +8");

struct TagSrcArray16 {
    u64 pad0;
    u32 count8;
    i32 offsetsRel12;
};
static_assert(offsetof(TagSrcArray16, count8) == 8, "count8 at +8");
static_assert(offsetof(TagSrcArray16, offsetsRel12) == 12, "offsetsRel12 at +12");

struct SharedCtrlBlock {
    void** vtbl0;
    volatile long strongCount8;
    volatile long weakCount12;
};

struct TactStreamingTaskLayout {
    u64 pad0[8];
    u64 subState64;
    SharedCtrlBlock* ctrlA72;
    void* cancelObj80;
    SharedCtrlBlock* ctrlB88;
    u64 pad96;
    SharedCtrlBlock* ctrlC104;
    u64 pad112;
    SharedCtrlBlock* ctrlD120;
    u64 threadHandle128;
    volatile u64 activeRefs136;
};
static_assert(offsetof(TactStreamingTaskLayout, subState64) == 64, "subState64 at +64");
static_assert(offsetof(TactStreamingTaskLayout, cancelObj80) == 80, "cancelObj80 at +80");
static_assert(offsetof(TactStreamingTaskLayout, threadHandle128) == 128, "threadHandle128 at +128");
static_assert(offsetof(TactStreamingTaskLayout, activeRefs136) == 136, "activeRefs136 at +136");

struct TactDecoderBlock32 {
    u32 compSize0;
    u32 decompSize4;
    u8 checksum8[16];
    void* codec24;
};
static_assert(sizeof(TactDecoderBlock32) == 32, "TactDecoderBlock32 must be 32 bytes");

struct TactDecoderFrameLayout {
    TactDecoderBlock32* blocks0;
    u64 blockCount8;
    u64 pad16[2];
    u64 curCompOff32;
    u64 curDecompOff40;
    u64 cachedIdx48;
    u64 cachedCompOff56;
    u64 cachedDecompOff64;
};
static_assert(offsetof(TactDecoderFrameLayout, curCompOff32) == 32, "curCompOff32 at +32");
static_assert(offsetof(TactDecoderFrameLayout, cachedIdx48) == 48, "cachedIdx48 at +48");
static_assert(offsetof(TactDecoderFrameLayout, cachedDecompOff64) == 64, "cachedDecompOff64 at +64");

extern "C" {
void __cdecl wow_tag_buf_realloc_1421D25E0(TagStreamBuf24* buf, std::int64_t* outNewOff, std::int64_t oldOff, u32 oldBytes, u32 newBytes, u32 alignVal);
void __cdecl wow_tag_relocate_elem_delta_1421D62A0(TagStreamBuf24* buf, std::int64_t elemOff, const TagElemTypeMeta40* meta, u32 delta);

void __cdecl wow_mutex_init_1404E0D20(void* mtx);
void __cdecl wow_mutex_lock_1404E0D10(void* mtx);
void __cdecl wow_mutex_unlock_1404E0D40(void* mtx);
void __cdecl wow_blz_string_move_assign_140213090(SmallStr40* dst, SmallStr40* src);
void __cdecl wow_tact_free_14020A400(void* ptr);
void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 pool, const char* tag, u32 hash, i32 line, i32 flags);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);

void __cdecl wow_tact_memtree_hint_pos_14216E8A0(TactMemFileTree40* tree, std::int64_t* outPair, std::int64_t hintNode, const TactKey24* key);
void __cdecl wow_rbtree_insert_rebalance_14036E720(void* tree, void* node);
TactMemFileRbNode80* __cdecl wow_rbtree_prev_1403818C0(TactMemFileRbNode80* node);
void __cdecl wow_tact_freespace_recover_142164DD0();

void __cdecl wow_tact_key_to_hex_1421CCFC0(const u8* keyBytes, char* outHex);
u64 __cdecl wow_hex_encode_1403E0490(const u8* bytes, u8 len, char* outHex);
void __cdecl wow_smallstr_reserve_1401FF710(SmallStr40* s, u64 newLen);

std::int64_t __cdecl wow_pool_rel_raw_14218E7A0(void* ptr, std::int64_t sz);
void __cdecl wow_tact_inner_codec_dtor_142168860(void* slot);
void __cdecl wow_delete_array_1404FE310(void* ptr);
std::int64_t __cdecl wow_pool_rel_frame_14218BF70(void* ptr, std::int64_t sz);
void __cdecl wow_tact_zlib_dtor_14218E1B0(void* ptr);
void __cdecl wow_tact_zlib_end_14218DBE0();
void __cdecl wow_delete_14020A260(void* ptr, u64 sz);
std::int64_t __cdecl wow_pool_rel_zlib_14218E0A0(void* ptr, std::int64_t sz);
void __cdecl wow_tact_crypt_dtor_14218E970(void* ptr);
std::int64_t __cdecl wow_pool_rel_crypt_14218EB50(void* ptr, std::int64_t sz);
void __cdecl wow_tact_memtree_erase_14216E520(TactMemFileTree40* tree, TactMemFileRbNode80* node);

void __cdecl wow_tag_json_parse_value_1421D4AC0(void* parserState, TagJsonStreamReader* reader, TagJsonDocFull* doc);
std::int64_t __cdecl wow_tag_decode_elem_1421DABC0(void* decodeCtx, std::int64_t dstOff, const void* srcVal, const TagElemTypeMeta40* elemMeta);
void __cdecl wow_tag_buf_grow_1421D2710(TagStreamBuf24* buf, u64 newSize);

bool __cdecl wow_thread_joinable_140376E60(void* threadObj);
void __cdecl wow_tact_task_cancel_1421C3540(void* subState);
void __cdecl wow_thread_join_1404E0F00(void* threadObj);
std::int64_t __cdecl wow_tact_streaming_base_dtor_1421C17D0(void* taskObj);
}

inline void ReleaseSharedCtrl(SharedCtrlBlock* ctrl) {
    using CtrlFn = void(__fastcall*)(SharedCtrlBlock*);
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongCount8, -1) == 1) {
        reinterpret_cast<CtrlFn>(ctrl->vtbl0[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakCount12, -1) == 1) {
            reinterpret_cast<CtrlFn>(ctrl->vtbl0[3])(ctrl);
        }
    }
}

inline u64 ReadBe40(const u8* p) {
    return (static_cast<u64>(p[0]) << 32) |
           (static_cast<u64>(p[1]) << 24) |
           (static_cast<u64>(p[2]) << 16) |
           (static_cast<u64>(p[3]) << 8) |
           static_cast<u64>(p[4]);
}

inline void WriteBe40(u8* p, u64 v) {
    p[4] = static_cast<u8>(v & 0xFFU);
    p[3] = static_cast<u8>((v >> 8) & 0xFFU);
    p[2] = static_cast<u8>((v >> 16) & 0xFFU);
    p[1] = static_cast<u8>((v >> 24) & 0xFFU);
    p[0] = static_cast<u8>((v >> 32) & 0xFFU);
}

inline TactMemFileRbNode80* FindMemFileNode(TactMemFileTree40* tree, const TactKey24& key) {
    auto* sentinel = reinterpret_cast<TactMemFileRbNode80*>(tree);
    TactMemFileRbNode80* cur = tree->root;
    TactMemFileRbNode80* best = sentinel;
    while (cur) {
        if (TactKeyLess(cur->key32, key)) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best == sentinel || TactKeyLess(key, best->key32)) {
        return nullptr;
    }
    return best;
}

} // namespace

// 0x1421DC400 (432B) — TagBufferResizeField: resizes string or dynamic array field inside a Tag binary buffer
void* TagBufferResizeField(std::int64_t** streamCtx, std::int64_t fieldOff, u32 newCount, const u32* fieldMeta) {
    const auto* meta = reinterpret_cast<const TagFieldMeta48*>(fieldMeta);
    auto* buf = reinterpret_cast<TagStreamBuf24*>(*streamCtx);

    if (meta->kind0 == 6U) {
        i32 relOff = 0;
        std::memcpy(&relOff, buf->base0 + fieldOff, sizeof(relOff));
        u32 oldLen = 0;
        if (relOff != 0) {
            const char* oldStr = reinterpret_cast<const char*>(buf->base0 + fieldOff + relOff);
            while (oldStr[oldLen] != '\0') {
                ++oldLen;
            }
            ++oldLen;
        }
        std::int64_t newOff = 0;
        wow_tag_buf_realloc_1421D25E0(buf, &newOff, fieldOff + relOff, oldLen, newCount + 1U, 1);
        buf->base0[newOff + newCount] = 0;
        const i32 newRel = (buf->base0 + newOff == nullptr) ? 0 : static_cast<i32>(newOff - fieldOff);
        std::memcpy(buf->base0 + fieldOff, &newRel, sizeof(newRel));
        return buf;
    }

    if (meta->kind0 == 10U && meta->fixedCount40 == 0) {
        const u8* relAnchor = reinterpret_cast<const u8*>(&meta->elemTypeRelOff44);
        const auto* elemMeta = reinterpret_cast<const TagElemTypeMeta40*>(relAnchor + meta->elemTypeRelOff44);

        TagVectorHdr8 hdr{};
        std::memcpy(&hdr, buf->base0 + fieldOff, sizeof(hdr));
        const std::int64_t oldDataOff = fieldOff + 4 + hdr.dataRelOff4;

        std::int64_t newDataOff = 0;
        wow_tag_buf_realloc_1421D25E0(
            buf,
            &newDataOff,
            oldDataOff,
            hdr.count0 * elemMeta->elemSize32,
            newCount * elemMeta->elemSize32,
            elemMeta->elemAlign36);

        std::memcpy(&hdr, buf->base0 + fieldOff, sizeof(hdr));
        const u32 delta = static_cast<u32>(oldDataOff - newDataOff);
        if (delta != 0) {
            const u32 relocCount = (newCount > hdr.count0) ? hdr.count0 : newCount;
            for (u32 i = 0; i < relocCount; ++i) {
                wow_tag_relocate_elem_delta_1421D62A0(
                    buf, newDataOff + static_cast<std::int64_t>(i) * elemMeta->elemSize32, elemMeta, delta);
            }
        }
        hdr.count0 = newCount;
        hdr.dataRelOff4 = static_cast<i32>(newDataOff - (fieldOff + 4));
        std::memcpy(buf->base0 + fieldOff, &hdr, sizeof(hdr));
        return buf->base0 + fieldOff + 4;
    }
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(meta->kind0));
}

// 0x142151170 (424B) — TactShardStateVecUninitializedMove168: default-inits and lock-moves 168-byte shard states
void* TactShardStateVecUninitializedMove168(void* srcFirst, void* srcLast, void* dstFirst) {
    auto* src = static_cast<TactShardState168*>(srcFirst);
    auto* end = static_cast<TactShardState168*>(srcLast);
    auto* dst = static_cast<TactShardState168*>(dstFirst);

    while (src != end) {
        if (dst) {
            dst->strA0.data = dst->strA0.inlineBuf;
            dst->strA0.size = 0;
            dst->strA0.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
            dst->strA0.inlineBuf[0] = '\0';

            dst->strB40.data = dst->strB40.inlineBuf;
            dst->strB40.size = 0;
            dst->strB40.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
            dst->strB40.inlineBuf[0] = '\0';

            dst->word80 = 0;
            dst->word88 = 0;
            dst->word96 = 0;
            dst->word104 = 0;
            dst->flag112 = 1;
            dst->ownedBuf120 = nullptr;
            dst->word128 = 0;
            dst->state136 = 0;
            dst->word144 = 0;
            dst->word152 = 0;
            wow_mutex_init_1404E0D20(&dst->mutex160);

            if (dst != src) {
                wow_mutex_lock_1404E0D10(&src->mutex160);
                wow_mutex_lock_1404E0D10(&dst->mutex160);
                wow_blz_string_move_assign_140213090(&dst->strA0, &src->strA0);
                wow_blz_string_move_assign_140213090(&dst->strB40, &src->strB40);
                dst->word80 = src->word80;
                dst->word88 = src->word88;
                dst->word96 = src->word96;
                dst->word104 = src->word104;

                void* movedBuf = src->ownedBuf120;
                src->ownedBuf120 = nullptr;
                void* prevBuf = dst->ownedBuf120;
                dst->ownedBuf120 = movedBuf;
                if (prevBuf) {
                    wow_tact_free_14020A400(prevBuf);
                }

                dst->word128 = src->word128;
                dst->state136 = src->state136;
                dst->word144 = src->word144;
                dst->word152 = src->word152;
                wow_mutex_unlock_1404E0D40(&dst->mutex160);
                wow_mutex_unlock_1404E0D40(&src->mutex160);
            }
        }
        ++src;
        ++dst;
    }
    return dst;
}

// 0x1421A59D0 (420B) — TactBlockFreeList32Init: links 32 inline 120-byte nodes into lock-protected free list
void* TactBlockFreeList32Init(void* poolObj) {
    auto* pool = static_cast<TactBlockFreeList32*>(poolObj);
    pool->head0 = nullptr;
    for (u32 i = 0; i < 32; ++i) {
        pool->nodes8[i].tail112 = 0;
    }
    pool->tail3848 = 0;
    wow_mutex_init_1404E0D20(&pool->mutex3856);
    for (u32 i = 0; i < 31; ++i) {
        pool->nodes8[i].next0 = &pool->nodes8[i + 1];
    }
    pool->nodes8[31].next0 = nullptr;
    pool->head0 = &pool->nodes8[0];
    return poolObj;
}

// 0x14216C260 (418B) — TactMemoryHandlerInsertFile: allocates RB-tree node and inserts tact::MemoryFile entry with hint
void* TactMemoryHandlerInsertFile(std::int64_t* treeObj, std::int64_t* outIter, std::int64_t hintNode, const void* key24, std::int64_t* fileMoveSrc) {
    auto* tree = reinterpret_cast<TactMemFileTree40*>(treeObj);
    constexpr const char* kTag = ".?AU?$rb_node@U?$pair@$$CBUKey@tact@@UMemoryFile@MemoryHandler@2@@blz@@@blz@@";
    auto* node = static_cast<TactMemFileRbNode80*>(
        wow_blz_alloc_14020B0A0(80, 11, kTag, Fnv1aCstr(kTag), -6, 0));
    if (node) {
        node->key32 = *static_cast<const TactKey24*>(key24);
        node->bufA56 = reinterpret_cast<void*>(fileMoveSrc[0]);
        fileMoveSrc[0] = 0;
        node->bufB64 = reinterpret_cast<void*>(fileMoveSrc[1]);
        fileMoveSrc[1] = 0;
        node->fileSize72 = static_cast<u64>(fileMoveSrc[2]);
    }

    std::int64_t insertPair[2]{};
    wow_tact_memtree_hint_pos_14216E8A0(tree, insertPair, hintNode, &node->key32);
    auto* parent = reinterpret_cast<TactMemFileRbNode80*>(insertPair[0]);
    auto** linkSlot = reinterpret_cast<TactMemFileRbNode80**>(insertPair[1]);

    if (linkSlot) {
        ++tree->count32;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color24 = 0;
        auto* sentinel = reinterpret_cast<TactMemFileRbNode80*>(tree);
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
        *outIter = reinterpret_cast<std::int64_t>(node);
        return outIter;
    }

    if (node->bufB64) {
        wow_tact_free_14020A400(node->bufB64);
    }
    if (node->bufA56) {
        wow_tact_free_14020A400(node->bufA56);
    }
    wow_blz_free_14020B190(node, kTag, 4294967290U);
    *outIter = insertPair[0];
    return outIter;
}

// 0x142164660 (416B) — TactFreeSpaceTableReserveExactSpan: carves requested span from 40-bit big-endian free-space table
std::int64_t TactFreeSpaceTableReserveExactSpan(i32* tableObj, const void* spanArg) {
    auto* table = reinterpret_cast<TactFreeSpaceTableLayout*>(tableObj);
    const auto* req = static_cast<const TactSpanReq12*>(spanArg);

    if (table->state0 == 2) {
        wow_tact_freespace_recover_142164DD0();
    }
    if (table->state0 != 1) {
        return 1;
    }
    if (req->length8 == 0) {
        return 0;
    }

    const u64 reqStart = req->offset0;
    const u64 reqEnd = reqStart + req->length8;
    const u32 count = table->entryCount4;
    for (u32 idx = 0; idx < count; ++idx) {
        u8* sizeBytes = &table->sizesBe40_32[5 * idx];
        u8* offBytes = &table->offsetsBe40_5482[5 * idx];
        const u64 entryLen = ReadBe40(sizeBytes);
        const u64 entryOff = ReadBe40(offBytes);
        const u64 entryEnd = entryOff + entryLen;
        if (entryOff <= reqStart && entryEnd >= reqEnd) {
            volatile long barrier = 0;
            table->journalIdx8 = idx;
            table->journalLen24 = entryLen;
            table->journalOff16 = entryOff;
            _InterlockedOr(&barrier, 0);
            table->state0 = 2;
            _InterlockedOr(&barrier, 0);

            WriteBe40(sizeBytes, entryEnd - reqEnd);
            WriteBe40(offBytes, reqEnd);

            _InterlockedOr(&barrier, 0);
            table->state0 = 1;
            _InterlockedOr(&barrier, 0);
            return 0;
        }
    }
    return 1;
}

// 0x14216E700 (413B) — TactKeyRbTreeFindInsertPos: finds unique insertion parent and child slot in tact::Key RB-tree
void* TactKeyRbTreeFindInsertPos(u64* treeObj, std::int64_t* outPair, const u8* keyBytes) {
    auto* tree = reinterpret_cast<TactMemFileTree40*>(treeObj);
    auto* sentinel = reinterpret_cast<TactMemFileRbNode80*>(tree);
    const auto& key = *reinterpret_cast<const TactKey24*>(keyBytes);

    TactMemFileRbNode80* cur = tree->root;
    TactMemFileRbNode80* parent = sentinel;
    bool wentLeft = true;

    if (cur) {
        do {
            parent = cur;
            wentLeft = TactKeyLess(key, cur->key32);
            cur = wentLeft ? cur->left : cur->right;
        } while (cur);
    }

    if (wentLeft) {
        if (parent == tree->leftmost) {
            outPair[0] = reinterpret_cast<std::int64_t>(parent);
            outPair[1] = reinterpret_cast<std::int64_t>(&parent->left);
            return outPair;
        }
        TactMemFileRbNode80* prev = wow_rbtree_prev_1403818C0(parent);
        if (TactKeyLess(prev->key32, key)) {
            outPair[0] = reinterpret_cast<std::int64_t>(parent);
            outPair[1] = reinterpret_cast<std::int64_t>(&parent->left);
            return outPair;
        }
        outPair[0] = reinterpret_cast<std::int64_t>(prev);
        outPair[1] = 0;
        return outPair;
    }

    outPair[0] = reinterpret_cast<std::int64_t>(parent);
    if (TactKeyLess(parent->key32, key)) {
        outPair[1] = reinterpret_cast<std::int64_t>(&parent->right);
        return outPair;
    }
    outPair[1] = 0;
    return outPair;
}

// 0x14214E540 (411B) — TactErrorStatMapRecordSample: records up to 5 hex key samples per tact::Error in RB-tree
std::int64_t TactErrorStatMapRecordSample(std::int64_t* treeObj, i32 errCode, const u8* keyBytes) {
    struct ErrTreeHead {
        TactErrStatRbNode* root;
    };
    auto* tree = reinterpret_cast<ErrTreeHead*>(treeObj);
    auto* sentinel = reinterpret_cast<TactErrStatRbNode*>(treeObj);
    TactErrStatRbNode* cur = tree->root;
    TactErrStatRbNode* best = sentinel;

    while (cur) {
        if (cur->key32 < errCode) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }

    char hexBuf[56]{};
    SmallStr40* dstStr = nullptr;
    u64 newLen = 0;

    if (best == sentinel || errCode < best->key32) {
        wow_tact_key_to_hex_1421CCFC0(keyBytes, hexBuf);
        auto* countPtr = static_cast<u32*>(TactErrorStatMapGetOrInsert(treeObj, &errCode));
        *countPtr = 1U;
        dstStr = reinterpret_cast<SmallStr40*>(countPtr + 2);
        newLen = std::strlen(hexBuf);
        wow_smallstr_reserve_1401FF710(dstStr, newLen);
        if (newLen != 0) {
            std::memmove(dstStr->data, hexBuf, static_cast<std::size_t>(newLen));
        }
    } else {
        if (++best->count40 > 5U) {
            return reinterpret_cast<std::int64_t>(cur);
        }
        dstStr = &best->samples48;
        const u64 hexLen = wow_hex_encode_1403E0490(keyBytes + 1, keyBytes[0], hexBuf);
        const u64 spaceLen = dstStr->size + 1;
        wow_smallstr_reserve_1401FF710(dstStr, spaceLen);
        dstStr->data[dstStr->size] = ' ';
        dstStr->data[spaceLen] = '\0';
        dstStr->size = spaceLen;

        newLen = spaceLen + hexLen;
        wow_smallstr_reserve_1401FF710(dstStr, newLen);
        if (hexLen != 0) {
            std::memmove(dstStr->data + spaceLen, hexBuf, static_cast<std::size_t>(hexLen));
        }
    }

    dstStr->data[newLen] = '\0';
    dstStr->size = newLen;
    return reinterpret_cast<std::int64_t>(dstStr->data);
}

// 0x142168550 (409B) — TactCodecReleaseByType: destroys raw, frame, zlib, or encrypted TACT codec and returns to pool
std::int64_t TactCodecReleaseByType(void* codecHolder) {
    auto* holder = static_cast<TactCodecHolder16*>(codecHolder);
    switch (holder->type0) {
        case 0:
            return wow_pool_rel_raw_14218E7A0(holder->ptr8, 1);
        case 1: {
            auto* frame = static_cast<TactFrameCodecObj*>(holder->ptr8);
            if (frame) {
                if (frame->blocks168) {
                    auto* countPtr = reinterpret_cast<u64*>(frame->blocks168) - 1;
                    u64 count = *countPtr;
                    for (u64 i = count; i > 0; --i) {
                        TactCodecBlock40& blk = frame->blocks168[i - 1];
                        if (blk.innerCodec32) {
                            wow_tact_inner_codec_dtor_142168860(&blk.innerCodec32);
                        }
                        if (blk.ownedBuf24) {
                            wow_tact_free_14020A400(blk.ownedBuf24);
                        }
                    }
                    wow_delete_array_1404FE310(countPtr);
                }
                if (frame->extraBuf144) {
                    wow_tact_free_14020A400(frame->extraBuf144);
                }
                if (frame->stagingBuf8) {
                    wow_tact_free_14020A400(frame->stagingBuf8);
                }
                return wow_pool_rel_frame_14218BF70(frame, 296);
            }
            break;
        }
        case 2: {
            auto* zc = static_cast<TactZlibCodecObj*>(holder->ptr8);
            if (zc) {
                wow_tact_zlib_dtor_14218E1B0(zc);
                if (zc->state88) {
                    if (zc->state88->activeStream131392) {
                        wow_tact_zlib_end_14218DBE0();
                    }
                    wow_delete_14020A260(zc->state88, 131400);
                }
                return wow_pool_rel_zlib_14218E0A0(zc, 128);
            }
            break;
        }
        case 3: {
            if (holder->ptr8) {
                wow_tact_crypt_dtor_14218E970(holder->ptr8);
                return wow_pool_rel_crypt_14218EB50(holder->ptr8, 376);
            }
            break;
        }
        default:
            break;
    }
    return 0;
}

// 0x14216CAA0 (373B) — TactMemoryHandlerRemoveKey: truncates key to handler keyLen, locks mutex, and erases from RB-tree
char TactMemoryHandlerRemoveKey(void* handlerObj, const u8* keyBytes) {
    auto* handler = static_cast<TactMemoryHandlerLayout*>(handlerObj);
    TactKey24 truncKey{};
    if (keyBytes[0] >= handler->keyLen80) {
        truncKey.len = static_cast<u8>(handler->keyLen80);
        std::memcpy(truncKey.bytes, keyBytes + 1, static_cast<std::size_t>(handler->keyLen80));
    }
    if (truncKey.len == 0) {
        return 0;
    }

    wow_mutex_lock_1404E0D10(&handler->mutex64);
    TactMemFileRbNode80* found = FindMemFileNode(&handler->tree24, truncKey);
    char erased = 0;
    if (found) {
        wow_tact_memtree_erase_14216E520(&handler->tree24, found);
        erased = 1;
    }
    wow_mutex_unlock_1404E0D40(&handler->mutex64);
    return erased;
}

// 0x1421D4660 (372B) — TagJsonParseStreamToDoc: skips whitespace, parses root JSON value, verifies trailing EOF, and finalizes doc
void* TagJsonParseStreamToDoc(void* docObj, u64* streamReader) {
    auto* doc = static_cast<TagJsonDocFull*>(docObj);
    auto* reader = reinterpret_cast<TagJsonStreamReader*>(streamReader);

    struct RapidJsonParserState {
        void* alloc0;
        void* ownAlloc8;
        void* stackBase16;
        void* stackTop24;
        void* stackEnd32;
        u64 initCap40;
        u32 errCode48;
        u32 pad52;
        u64 errOff56;
        i32 stateFlag64;
    } parser{};
    parser.alloc0 = doc->alloc32;
    parser.initCap40 = 256;
    parser.stateFlag64 = 2;

    auto isWs = [](u8 ch) -> bool {
        return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
    };

    while (isWs(*reader->bufCur40)) {
        TagStreamBufAdvanceOrRefill(reader);
    }

    if (*reader->bufCur40 == 0) {
        parser.errCode48 = 1;
        parser.errOff56 = static_cast<u64>((reader->bufCur40 - reader->bufStart16) + reader->totalConsumed56);
    } else {
        wow_tag_json_parse_value_1421D4AC0(&parser, reader, doc);
        if (parser.errCode48 == 0) {
            while (isWs(*reader->bufCur40)) {
                TagStreamBufAdvanceOrRefill(reader);
            }
            if (parser.errCode48 == 0 && *reader->bufCur40 != 0) {
                parser.errCode48 = 2;
                parser.errOff56 = static_cast<u64>((reader->bufCur40 - reader->bufStart16) + reader->totalConsumed56);
            }
        }
    }

    doc->parseError80 = parser.errCode48;
    doc->parseOffset88 = parser.errOff56;
    parser.stackTop24 = parser.stackBase16;

    if (doc->parseError80 == 0) {
        u8* popped = doc->stackTop56 - 16;
        doc->stackTop56 = popped;
        if (popped != reinterpret_cast<u8*>(doc)) {
            std::memcpy(doc, popped, 16);
            u16 zeroType = 0;
            std::memcpy(popped + 14, &zeroType, sizeof(zeroType));
        }
    }

    std::free(doc->stackBase48);
    doc->stackBase48 = nullptr;
    doc->stackTop56 = nullptr;
    doc->stackEnd64 = nullptr;
    std::free(parser.stackBase16);
    wow_delete_14020A260(parser.ownAlloc8, 1);
    return docObj;
}

// 0x1421DA880 (366B) — TagDecodeArrayField: decodes fixed-size or dynamic Tag array field into aligned binary buffer
std::int64_t TagDecodeArrayField(void* decodeCtx, std::int64_t dstOff, const void* srcArr, const void* fieldMeta) {
    auto* ctx = static_cast<TagDecodeCtx16*>(decodeCtx);
    const auto* src = static_cast<const TagSrcArray16*>(srcArr);
    const auto* meta = static_cast<const TagFieldMeta48*>(fieldMeta);
    const u8* relAnchor = reinterpret_cast<const u8*>(&meta->elemTypeRelOff44);
    const auto* elemMeta = reinterpret_cast<const TagElemTypeMeta40*>(relAnchor + meta->elemTypeRelOff44);

    if (meta->fixedCount40 != 0) {
        std::int64_t res = meta->fixedCount40;
        const u8* offsetsBase = reinterpret_cast<const u8*>(&src->offsetsRel12) + src->offsetsRel12;
        for (u32 i = 0; i < meta->fixedCount40; ++i) {
            if (i < src->count8) {
                i32 elemRel = 0;
                std::memcpy(&elemRel, offsetsBase + 4 * i, sizeof(elemRel));
                res = wow_tag_decode_elem_1421DABC0(
                    decodeCtx,
                    dstOff + static_cast<std::int64_t>(elemMeta->elemSize32) * i,
                    offsetsBase + 4 * i + elemRel,
                    elemMeta);
            }
        }
        return res;
    }

    TagStreamBuf24* buf = ctx->stream8;
    const u64 byteLen = static_cast<u64>(src->count8) * elemMeta->elemSize32;
    const u64 alignMask = static_cast<u64>(elemMeta->elemAlign36) - 1ULL;
    const u64 alignedOff = (buf->size8 + alignMask) & ~alignMask;
    const u64 newEnd = alignedOff + byteLen;
    if (buf->cap16 >= newEnd) {
        std::memset(buf->base0 + alignedOff, 0, static_cast<std::size_t>(byteLen));
    } else {
        wow_tag_buf_grow_1421D2710(buf, newEnd);
    }
    buf->size8 = newEnd;

    const u8* offsetsBase = reinterpret_cast<const u8*>(&src->offsetsRel12) + src->offsetsRel12;
    for (u32 i = 0; i < src->count8; ++i) {
        i32 elemRel = 0;
        std::memcpy(&elemRel, offsetsBase + 4 * i, sizeof(elemRel));
        wow_tag_decode_elem_1421DABC0(
            decodeCtx,
            static_cast<std::int64_t>(alignedOff + static_cast<u64>(i) * elemMeta->elemSize32),
            offsetsBase + 4 * i + elemRel,
            elemMeta);
    }

    TagVectorHdr8 hdr{};
    hdr.count0 = src->count8;
    hdr.dataRelOff4 = static_cast<i32>(alignedOff - static_cast<u64>(dstOff + 4));
    std::memcpy(buf->base0 + dstOff, &hdr, sizeof(hdr));
    return reinterpret_cast<std::int64_t>(buf->base0 + dstOff + 4);
}

// 0x1421C0A60 (364B) — TactStreamingTaskDtor: cancels and joins worker thread, spins until idle, and releases 4 shared handles
std::int64_t TactStreamingTaskDtor(u64* taskObj) {
    auto* task = reinterpret_cast<TactStreamingTaskLayout*>(taskObj);
    if (wow_thread_joinable_140376E60(&task->threadHandle128)) {
        if (task->subState64) {
            wow_tact_task_cancel_1421C3540(&task->subState64);
        }
        if (task->cancelObj80) {
            using CancelFn = void(__fastcall*)(void*);
            auto* vtbl = *reinterpret_cast<void***>(task->cancelObj80);
            reinterpret_cast<CancelFn>(vtbl[7])(task->cancelObj80);
        }
        wow_thread_join_1404E0F00(&task->threadHandle128);
    }
    if (wow_thread_joinable_140376E60(&task->threadHandle128)) {
        std::abort();
    }
    while (task->activeRefs136 != 0) {
        _mm_pause();
    }
    ReleaseSharedCtrl(task->ctrlD120);
    ReleaseSharedCtrl(task->ctrlC104);
    ReleaseSharedCtrl(task->ctrlB88);
    ReleaseSharedCtrl(task->ctrlA72);
    return wow_tact_streaming_base_dtor_1421C17D0(taskObj);
}

// 0x14216D480 (364B) — TactMemoryHandlerGetFileSize: looks up file size by truncated tact::Key under mutex
std::int64_t TactMemoryHandlerGetFileSize(void* handlerObj, const u8* keyBytes) {
    auto* handler = static_cast<TactMemoryHandlerLayout*>(handlerObj);
    TactKey24 truncKey{};
    if (keyBytes[0] >= handler->keyLen80) {
        truncKey.len = static_cast<u8>(handler->keyLen80);
        std::memcpy(truncKey.bytes, keyBytes + 1, static_cast<std::size_t>(handler->keyLen80));
    }
    if (truncKey.len == 0) {
        return 0;
    }

    wow_mutex_lock_1404E0D10(&handler->mutex64);
    TactMemFileRbNode80* found = FindMemFileNode(&handler->tree24, truncKey);
    const std::int64_t sz = found ? static_cast<std::int64_t>(found->fileSize72) : 0;
    wow_mutex_unlock_1404E0D40(&handler->mutex64);
    return sz;
}

// 0x1421A5140 (363B) — TactDecoderFrameFindBlockForOffset: advances or rewinds cached block index for current frame offset
u64 TactDecoderFrameFindBlockForOffset(void* frameObj, u64* outCompOff, u64* outDecompOff) {
    auto* frame = static_cast<TactDecoderFrameLayout*>(frameObj);
    const u64 blockCount = frame->blockCount8;
    const TactDecoderBlock32* blocks = frame->blocks0;
    if (blockCount <= 1 && blocks[0].compSize0 == 0) {
        *outCompOff = 0;
        *outDecompOff = 0;
        return 0;
    }

    const u64 curComp = frame->curCompOff32;
    const u64 curDecomp = frame->curDecompOff40;
    u64 idx = 0;
    u64 compAccum = 0;
    u64 decompAccum = 0;

    if (curComp < frame->cachedCompOff56) {
        *outCompOff = 0;
        *outDecompOff = 0;
        while (idx < blockCount) {
            if (compAccum + blocks[idx].compSize0 >= curComp + 1) {
                break;
            }
            compAccum += blocks[idx].compSize0;
            decompAccum += blocks[idx].decompSize4;
            *outCompOff = compAccum;
            *outDecompOff = decompAccum;
            ++idx;
        }
    } else {
        const u64 cachedIdx = frame->cachedIdx48;
        const u64 cachedNextComp = frame->cachedCompOff56 + blocks[cachedIdx].compSize0;
        if (curComp < cachedNextComp) {
            *outCompOff = frame->cachedCompOff56;
            *outDecompOff = frame->cachedDecompOff64;
            return cachedIdx;
        }
        compAccum = cachedNextComp;
        decompAccum = frame->cachedDecompOff64 + blocks[cachedIdx].decompSize4;
        *outCompOff = compAccum;
        *outDecompOff = decompAccum;
        idx = cachedIdx + 1;
        while (idx < blockCount) {
            const u64 nextComp = compAccum + blocks[idx].compSize0;
            if (nextComp >= curComp + 1) {
                break;
            }
            compAccum = nextComp;
            decompAccum += blocks[idx].decompSize4;
            *outCompOff = compAccum;
            *outDecompOff = decompAccum;
            ++idx;
        }
    }

    if (curDecomp < decompAccum) {
        --idx;
        *outCompOff = compAccum - blocks[idx].compSize0;
        *outDecompOff = decompAccum - blocks[idx].decompSize4;
    }
    frame->cachedIdx48 = idx;
    frame->cachedCompOff56 = *outCompOff;
    frame->cachedDecompOff64 = *outDecompOff;
    return idx;
}

} // namespace wow
