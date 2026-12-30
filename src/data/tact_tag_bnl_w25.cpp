#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace wow {

namespace {

inline u32 fnv1a_hash_t25(const char* s) {
    u32 h = 0x811C9DC5u;
    if (s && *s) {
        const u8* p = reinterpret_cast<const u8*>(s);
        while (*p) {
            h = 16777619u * (h ^ static_cast<u32>(*p));
            ++p;
        }
    }
    return h;
}

inline long atomic_inc_t25(volatile long* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(ptr, 1);
#else
    return __atomic_fetch_add(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

inline long atomic_xchg_t25(volatile long* ptr, long val) {
#if defined(_MSC_VER)
    return _InterlockedExchange(ptr, val);
#else
    return __atomic_exchange_n(ptr, val, __ATOMIC_SEQ_CST);
#endif
}

// --- Struct layouts for Tag JSON deserializers (0x1421DC820, 0x1421DCE00, 0x1421DD360) ---
struct RapidJsonValW25 {
    u32 sizeOrLow;                  // +0x00
    u32 highVal;                    // +0x04
    u64 ptrAndFlags;                // +0x08 (low 48 bits ptr, high 16 bits flags at +0x0E)
};
static_assert(sizeof(RapidJsonValW25) == 16, "RapidJsonValW25 size");

struct RapidJsonMemberW25 {
    RapidJsonValW25 name;           // +0x00..+0x0F
    RapidJsonValW25 value;          // +0x10..+0x1F
};
static_assert(sizeof(RapidJsonMemberW25) == 32, "RapidJsonMemberW25 size");

inline u16 rjson_flags_w25(const RapidJsonValW25* v) {
    return static_cast<u16>(v->ptrAndFlags >> 48);
}

inline u64 rjson_ptr48_w25(const RapidJsonValW25* v) {
    return v->ptrAndFlags & 0x0000FFFFFFFFFFFFuLL;
}

inline const char* rjson_str_ptr_w25(const RapidJsonValW25* v) {
    if (rjson_flags_w25(v) & 0x1000u) {
        return reinterpret_cast<const char*>(v);
    }
    return reinterpret_cast<const char*>(static_cast<std::uintptr_t>(rjson_ptr48_w25(v)));
}

inline u32 rjson_str_len_w25(const RapidJsonValW25* v) {
    if (rjson_flags_w25(v) & 0x1000u) {
        const auto* bytes = reinterpret_cast<const std::int8_t*>(v);
        return static_cast<u32>(13 - bytes[13]);
    }
    return v->sizeOrLow;
}

struct TagArenaBufW25 {
    u8* base;                       // +0x00
    u64 used;                       // +0x08
    u64 capacity;                   // +0x10
};
static_assert(sizeof(TagArenaBufW25) == 24, "TagArenaBufW25 size");

struct TagDeserCtxW25 {
    void* typeRegistry;             // +0x00
    TagArenaBufW25* arena;          // +0x08
};

struct TagTypeMetaW25 {
    u32 kind;                       // +0x00
    u8 pad04[28];                   // +0x04..+0x1F
    u32 byteSize;                   // +0x20 (32)
    u32 alignment;                  // +0x24 (36)
    u32 extraCountOrSize;           // +0x28 (40)
    i32 relOrSignedFlag;            // +0x2C (44)
    u8 pad30[8];                    // +0x30..+0x37
    i32 baseStructRelOff;           // +0x38 (56)
};
static_assert(offsetof(TagTypeMetaW25, byteSize) == 32, "TagTypeMetaW25::byteSize");
static_assert(offsetof(TagTypeMetaW25, extraCountOrSize) == 40, "TagTypeMetaW25::extraCountOrSize");
static_assert(offsetof(TagTypeMetaW25, baseStructRelOff) == 56, "TagTypeMetaW25::baseStructRelOff");

struct TagEnumEntryW25 {
    u64 pad00;
    i32 enumVal;
};

struct TagFieldEntryW25 {
    u8 pad00[12];                   // +0x00..+0x0B
    i32 typeRelOff;                 // +0x0C (12)
    u8 pad10[12];                   // +0x10..+0x1B
    u32 memberOffset;               // +0x1C (28)
};
static_assert(sizeof(TagFieldEntryW25) == 32, "TagFieldEntryW25 size");

// --- Struct layouts for TactTukeyMedianOfNine24 (0x1421C4B50) ---
struct TactRangeIter24W25 {
    std::int64_t baseAddr;          // +0x00
    std::int64_t index;             // +0x08
    std::int64_t meta;              // +0x10
};
static_assert(sizeof(TactRangeIter24W25) == 24, "TactRangeIter24W25 size");

// --- Struct layouts for TagRegisterTypeMetadataArray (0x1421D8ED0) ---
struct TagSmallStrW25 {
    char* ptr;                      // +0x00
    u64 len;                        // +0x08
    std::int64_t capFlags;          // +0x10
    char inlineBuf[16];             // +0x18..+0x27
};
static_assert(sizeof(TagSmallStrW25) == 40, "TagSmallStrW25 size");

struct TagNameRbNodeW25 {
    TagNameRbNodeW25* parent;       // +0x00
    TagNameRbNodeW25* left;         // +0x08
    TagNameRbNodeW25* right;        // +0x10
    u8 isBlack;                     // +0x18
    u8 pad19[7];                    // +0x19..+0x1F
    TagSmallStrW25 name;            // +0x20..+0x47
    const void* metaPtr;            // +0x48 (72)
};
static_assert(sizeof(TagNameRbNodeW25) == 80, "TagNameRbNodeW25 size");

struct TagIdRbNodeW25 {
    TagIdRbNodeW25* parent;         // +0x00
    TagIdRbNodeW25* left;           // +0x08
    TagIdRbNodeW25* right;          // +0x10
    u8 isBlack;                     // +0x18
    u8 pad19[7];                    // +0x19..+0x1F
    u32 typeId;                     // +0x20 (32)
    u32 pad24;                      // +0x24
    const void* metaPtr;            // +0x28 (40)
};
static_assert(sizeof(TagIdRbNodeW25) == 48, "TagIdRbNodeW25 size");

struct TagRegMetaEntryW25 {
    const char* name;               // +0x00
    u32 typeId;                     // +0x08
    u8 pad0C[44];                   // +0x0C..+0x37
};
static_assert(sizeof(TagRegMetaEntryW25) == 56, "TagRegMetaEntryW25 size");

// --- Struct layouts for TactEncodingCacheAcquireSlotByKey (0x142172BD0) ---
struct TactEncSlotW25 {
    u64 pad00;                      // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    volatile long stateFlag;        // +0x10 (16)
    u8 cKeyLen;                     // +0x14 (20)
    u8 cKeyBytes[23];               // +0x15..+0x2B
    u8 eKeyLen;                     // +0x2C (44)
    u8 eKeyBytes[23];               // +0x2D..+0x43
    u32 pad44;                      // +0x44
    void* dataBuf;                  // +0x48 (72)
    u64 field50;                    // +0x50 (80)
    u64 field58;                    // +0x58 (88)
    u64 lruStamp;                   // +0x60 (96)
    u8 busyFlag;                    // +0x68 (104)
    u8 pad69[7];                    // +0x69..+0x6F
    u8 slotMutex[8];                // +0x70 (112)
    u64 field78;                    // +0x78 (120)
    u64 field80;                    // +0x80 (128)
    u64 field88;                    // +0x88 (136)
    u64 field90;                    // +0x90 (144)
    std::int64_t expectedTag;       // +0x98 (152)
    void* subObj;                   // +0xA0 (160)
    u8 readyFlag;                   // +0xA8 (168)
    u8 padA9[7];                    // +0xA9..+0xAF
};
static_assert(sizeof(TactEncSlotW25) == 176, "TactEncSlotW25 size");
static_assert(offsetof(TactEncSlotW25, stateFlag) == 16, "TactEncSlotW25::stateFlag");
static_assert(offsetof(TactEncSlotW25, cKeyLen) == 20, "TactEncSlotW25::cKeyLen");
static_assert(offsetof(TactEncSlotW25, eKeyLen) == 44, "TactEncSlotW25::eKeyLen");
static_assert(offsetof(TactEncSlotW25, lruStamp) == 96, "TactEncSlotW25::lruStamp");
static_assert(offsetof(TactEncSlotW25, slotMutex) == 112, "TactEncSlotW25::slotMutex");
static_assert(offsetof(TactEncSlotW25, expectedTag) == 152, "TactEncSlotW25::expectedTag");
static_assert(offsetof(TactEncSlotW25, subObj) == 160, "TactEncSlotW25::subObj");

struct TactEncCacheW25 {
    u8 cacheMutex[88];              // +0x00..+0x57
    u64 lruCounter;                 // +0x58 (88)
    u64 pad60[2];                   // +0x60..+0x6F
    TactEncSlotW25 slots[8];        // +0x70 (112)
};
static_assert(offsetof(TactEncCacheW25, lruCounter) == 88, "TactEncCacheW25::lruCounter");
static_assert(offsetof(TactEncCacheW25, slots) == 112, "TactEncCacheW25::slots");

struct TactLockGuardW25 {
    void* mutexPtr;                 // +0x00
    u8 locked;                      // +0x08
};

// --- Struct layouts for TactJsonWriteEscapedString (0x1421D8870) ---
struct StreamBufW25 {
    const void* const* vtable;      // +0x00
    u64 pad08[4];                   // +0x08..+0x27
    u8* curPtr;                     // +0x28 (40)
    u8* endPtr;                     // +0x30 (48)
};
static_assert(offsetof(StreamBufW25, curPtr) == 40, "StreamBufW25::curPtr");

struct OStreamBaseW25 {
    u64 pad00;                      // +0x00
    StreamBufW25* sbuf;             // +0x08
    u32 rdstate;                    // +0x10 (16)
};

// --- Struct layouts for BnlDownloadSelectServerHost (0x1425517F0) ---
struct BnlRetryHostW25 {
    void* ownerObj;                 // +0x00
    u8 pad08[144];                  // +0x08..+0x97
    u64 activeConns;                // +0x98 (152)
};
static_assert(offsetof(BnlRetryHostW25, activeConns) == 152, "BnlRetryHostW25::activeConns");

struct BnlHostListNodeW25 {
    BnlHostListNodeW25* prev;       // +0x00
    BnlHostListNodeW25* next;       // +0x08
    u64 pad10;                      // +0x10
    void* serverHost;               // +0x18 (24)
};

struct BnlDownloadObjW25 {
    u8 pad00[32];                   // +0x00..+0x1F
    u8 requestKey[280];             // +0x20..+0x137
    u8 useRetryHost;                // +0x138 (312)
    u8 pad139[2];                   // +0x139..+0x13A
    u8 retryMode;                   // +0x13B (315)
    u8 extraFlag;                   // +0x13C (316)
    u8 pad13D[3];                   // +0x13D..+0x13F
    BnlRetryHostW25* retryHost;     // +0x140 (320)
    u8 pad148[65584];               // +0x148..+0x10177
    BnlHostListNodeW25* exclHead;   // +0x10178 (65912)
    BnlHostListNodeW25* exclFirst;  // +0x10180 (65920)
    u64 exclCount;                  // +0x10188 (65928)
};
static_assert(offsetof(BnlDownloadObjW25, useRetryHost) == 312, "BnlDownloadObjW25::useRetryHost");
static_assert(offsetof(BnlDownloadObjW25, retryHost) == 320, "BnlDownloadObjW25::retryHost");
static_assert(offsetof(BnlDownloadObjW25, exclHead) == 65912, "BnlDownloadObjW25::exclHead");
static_assert(offsetof(BnlDownloadObjW25, exclCount) == 65928, "BnlDownloadObjW25::exclCount");

extern "C" {
std::int64_t sub_1421DC7D0(void* ctxObj, const char* errMsg);
u32* sub_1421D28D0(void* scratch, const char* str);
TagEnumEntryW25* cfg2_1421d3630(const void* typeMeta, u32 nameHash);
TagEnumEntryW25* cfg2_1421d3670(const void* typeMeta, u32 intVal);
void sub_1404FFA10(void* dst, i32 val, u64 len);
void sub_1421D2710(void* arena, u64 minCap);
void sub_1404FF230(void* dst, const void* src, u64 len);
u32 sub_1404DF1F0(const char* a, const char* b);
void* sub_1421D27D0(void* outCtx, const void* fieldEntry);
void* sub_1421DD130(void* ctxObj, const void* jsonVal);
void sub_1421D5930(void* registry, void* arena, std::int64_t offset, const void* typeMeta);
void sub_1421D27F0(void* outCtx, const void* typeMeta);
u8 sub_142179750(std::int64_t lhsAddr, std::int64_t rhsAddr);
void sub_140200210(void* smallStr, const char* src, u64 len);
void sub_140394840(void* rbTree, void* outPos, const void* smallStr);
void* sub_14020B0A0(i32 size, i32 align, const char* tag, i32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, std::int64_t line);
void sub_14036E720(void* rbTree, void* node);
void sub_1404E0D10(void* mutex);
void sub_1404E0D40(void* mutex);
void sub_1404E11C0(u64 usec);
u8 cfg7_1404e1950(void* mutex);
void sub_142170DB0(void* slot, const u8* cKey, const u8* eKey);
void sub_142168860(void* subObjSlot);
void sub_14020A400(void* ptr);
void sub_1421D4F10(void* streamWrapper, u8 ch);
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* msg);
void sv_res_sc_142555600(void* vec);
u32 sub_14255AAD0(void* serverSet, void* reqKey, i32 reqMode, void** outHost, u64* outCount, u64* outLimit, u64 maxHosts, u8 extraFlag, void* exclPtr, u64 exclCount);
u8 sub_1421D62E0(void* arena);
void sub_1421D2810(void* outHash, const char* str);
u8 sub_1421D33D0();
u8 sub_1404EEBE0(void* dst, u64* inOutSize, const char* src, u64 srcLen);
TagFieldEntryW25* sub_1421D2B10(const void* structMeta, u32 fieldHash);

extern TagNameRbNodeW25* qword_142BDDD30;
extern TagNameRbNodeW25* off_142BDDD38[1];
extern TagNameRbNodeW25* off_142BDDD40;
extern u64 qword_142BDDD50;
extern TagIdRbNodeW25* qword_142BDDD58;
extern TagIdRbNodeW25* off_142BDDD60[1];
extern TagIdRbNodeW25* off_142BDDD68;
extern u64 qword_142BDDD78;
extern const char a0123456789abcd_19[];
}

static const char kTagNameRb[] = ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@PEBU_TypeMetaData@tag@@@blz@@@blz@@";
static const char kTagIdRb[] = ".?AU?$rb_node@U?$pair@$$CBIPEBU_TypeMetaData@tag@@@blz@@@blz@@";
static const char kTagCharD[] = ".D";
static const char kTagDlHostPtr[] = ".PEAUDlServerHost@detail@bnl@@";

inline TactRangeIter24W25 median_of_three_24_w25(const TactRangeIter24W25& a, const TactRangeIter24W25& b, const TactRangeIter24W25& c) {
    std::int64_t pa = a.baseAddr + 24 * a.index;
    std::int64_t pb = b.baseAddr + 24 * b.index;
    std::int64_t pc = c.baseAddr + 24 * c.index;
    if (sub_142179750(pa, pb)) {
        if (sub_142179750(pb, pc)) return b;
        return sub_142179750(pa, pc) ? c : a;
    }
    if (sub_142179750(pa, pc)) return a;
    return sub_142179750(pb, pc) ? c : b;
}

inline void stream_put_byte_w25(void** streamHolder, u8 ch) {
    auto* iosObj = static_cast<u8*>(*streamHolder);
    const i32* vbtable = *reinterpret_cast<const i32* const*>(iosObj);
    i32 baseOff = vbtable[1];
    u8* baseBytes = iosObj + baseOff;
    auto* base = reinterpret_cast<OStreamBaseW25*>(baseBytes);
    if (base->rdstate) {
        base->rdstate |= 1u;
        return;
    }
    StreamBufW25* sb = base->sbuf;
    if (sb->curPtr == sb->endPtr) {
        using OverflowFn = u32 (*)(StreamBufW25*, u32);
        if (reinterpret_cast<OverflowFn>(const_cast<void*>(sb->vtable[11]))(sb, ch) == 0xFFFFFFFFu) {
            base->rdstate |= 1u;
        }
    } else {
        *sb->curPtr++ = ch;
    }
}

} // namespace

// 0x1421DC820 (1492B) - TagJsonDeserializeTypedValue
std::int64_t TagJsonDeserializeTypedValue(
    void** ctxObj,
    u32* jsonVal,
    std::int64_t dstOffset,
    const void* typeMeta,
    std::int64_t fieldCtx) {
    auto* ctx = reinterpret_cast<TagDeserCtxW25*>(ctxObj);
    auto* jv = reinterpret_cast<const RapidJsonValW25*>(jsonVal);
    auto* tm = static_cast<const TagTypeMetaW25*>(typeMeta);

    switch (tm->kind) {
        case 2: {
            u16 flags = rjson_flags_w25(jv);
            if ((flags & 8u) == 0) return sub_1421DC7D0(ctx, "Expected boolean value");
            ctx->arena->base[dstOffset] = (flags == 10u) ? 1u : 0u;
            return reinterpret_cast<std::int64_t>(ctx->arena);
        }
        case 3: {
            const u8* tmBytes = static_cast<const u8*>(typeMeta);
            bool isSigned = tmBytes[44] != 0;
            const u8* jvBytes = reinterpret_cast<const u8*>(jv);
            if (isSigned) {
                if (static_cast<std::int8_t>(jvBytes[14]) >= 0) {
                    return sub_1421DC7D0(ctx, "Expected integer value");
                }
            } else {
                if ((jvBytes[15] & 1u) == 0) {
                    return sub_1421DC7D0(ctx, "Expected unsigned value");
                }
            }
            u64 rawBits = 0;
            std::memcpy(&rawBits, jv, sizeof(rawBits));
            u8* dst = ctx->arena->base + dstOffset;
            if (tm->extraCountOrSize == 1u) {
                dst[0] = static_cast<u8>(rawBits);
            } else if (tm->extraCountOrSize == 2u) {
                u16 v16 = static_cast<u16>(rawBits);
                std::memcpy(dst, &v16, sizeof(v16));
            } else if (tm->extraCountOrSize == 4u) {
                u32 v32 = static_cast<u32>(rawBits);
                std::memcpy(dst, &v32, sizeof(v32));
            } else if (tm->extraCountOrSize == 8u) {
                std::memcpy(dst, &rawBits, sizeof(rawBits));
            }
            return reinterpret_cast<std::int64_t>(ctx->arena);
        }
        case 4: {
            if ((rjson_flags_w25(jv) & 0x200u) == 0) {
                return sub_1421DC7D0(ctx, "Expected floating-point value");
            }
            double val = 0.0;
            std::memcpy(&val, jv, sizeof(val));
            u8* dst = ctx->arena->base + dstOffset;
            if (tm->extraCountOrSize == 4u) {
                float f = static_cast<float>(val);
                std::memcpy(dst, &f, sizeof(f));
            } else if (tm->extraCountOrSize == 8u) {
                std::memcpy(dst, &val, sizeof(val));
            }
            return static_cast<std::int64_t>(tm->extraCountOrSize);
        }
        case 5: {
            i32 defVal = 0;
            if (tm->extraCountOrSize) {
                const u8* base = static_cast<const u8*>(typeMeta) + 52 + tm->relOrSignedFlag;
                std::memcpy(&defVal, base, sizeof(defVal));
            }
            u16 flags = rjson_flags_w25(jv);
            i32 outVal = defVal;
            if (flags & 0x400u) {
                u8 scratch[8]{};
                u32* hashPtr = sub_1421D28D0(scratch, rjson_str_ptr_w25(jv));
                TagEnumEntryW25* entry = cfg2_1421d3630(tm, *hashPtr);
                if (entry) outVal = entry->enumVal;
            } else if (flags & 0x40u) {
                TagEnumEntryW25* entry = cfg2_1421d3670(tm, jv->sizeOrLow);
                if (entry) outVal = entry->enumVal;
            } else {
                sub_1421DC7D0(ctx, "Expected enum string or number");
            }
            std::memcpy(ctx->arena->base + dstOffset, &outVal, sizeof(outVal));
            return reinterpret_cast<std::int64_t>(ctx->arena);
        }
        case 6: {
            if ((rjson_flags_w25(jv) & 0x400u) == 0) {
                return sub_1421DC7D0(ctx, "Expected string");
            }
            const char* s = rjson_str_ptr_w25(jv);
            u64 len = std::strlen(s);
            TagArenaBufW25* ar = ctx->arena;
            u64 startOff = ar->used;
            u64 newUsed = startOff + len + 1u;
            if (ar->capacity >= newUsed) {
                sub_1404FFA10(ar->base + startOff, 0, len + 1u);
            } else {
                sub_1421D2710(ar, newUsed);
            }
            ar->used = newUsed;
            u8* strDst = ar->base + startOff;
            u8* relSlot = ar->base + dstOffset;
            sub_1404FF230(strDst, s, len);
            strDst[len] = 0;
            i32 rel = strDst ? static_cast<i32>(strDst - relSlot) : 0;
            std::memcpy(relSlot, &rel, sizeof(rel));
            return 0;
        }
        case 7:
        case 8: {
            if (rjson_flags_w25(jv) == 3u) {
                return TagJsonDeserializeStructFields(ctxObj, jsonVal, dstOffset, typeMeta);
            }
            return 0;
        }
        case 9: {
            if (rjson_flags_w25(jv) == 3u && jv->sizeOrLow == 2u) {
                auto* members = reinterpret_cast<const RapidJsonMemberW25*>(static_cast<std::uintptr_t>(rjson_ptr48_w25(jv)));
                if (sub_1404DF1F0(rjson_str_ptr_w25(&members[0].name), "Kind") != 0 ||
                    (rjson_flags_w25(&members[0].value) & 0x40u) == 0) {
                    return sub_1421DC7D0(ctx, "Expected Kind field as unsigned");
                }
                u32 variantIdx = members[0].value.sizeOrLow;
                std::memcpy(ctx->arena->base + dstOffset, &variantIdx, sizeof(variantIdx));
                if (sub_1404DF1F0(rjson_str_ptr_w25(&members[1].name), "Value") != 0) {
                    return sub_1421DC7D0(ctx, "Expected Value field");
                }
                if (variantIdx < tm->extraCountOrSize) {
                    const u8* fBase = static_cast<const u8*>(typeMeta) + 44 + tm->relOrSignedFlag + 32u * variantIdx;
                    auto* fe = reinterpret_cast<const TagFieldEntryW25*>(fBase);
                    u8 fieldScratch[16]{};
                    sub_1421D27D0(fieldScratch, fe);
                    const u8* childMeta = fBase + 12 + fe->typeRelOff;
                    return TagJsonDeserializeTypedValue(
                        ctxObj,
                        const_cast<u32*>(reinterpret_cast<const u32*>(&members[1].value)),
                        dstOffset + static_cast<std::int64_t>(fe->memberOffset),
                        childMeta,
                        reinterpret_cast<std::int64_t>(fieldScratch));
                }
            }
            return 0;
        }
        case 10:
            return TagJsonDeserializeArrayOrBlob(ctxObj, jsonVal, dstOffset, typeMeta) ? 1 : 0;
        case 11: {
            if (rjson_flags_w25(jv) == 0u) {
                i32 nullRel = 1;
                std::memcpy(ctx->arena->base + dstOffset, &nullRel, sizeof(nullRel));
                return reinterpret_cast<std::int64_t>(ctx->arena);
            }
            const u8* tmBytes = static_cast<const u8*>(typeMeta);
            i32 targetRel = 0;
            std::memcpy(&targetRel, tmBytes + 40, sizeof(targetRel));
            const u8* targetBytes = tmBytes + 40 + targetRel;
            const auto* targetMeta = reinterpret_cast<const TagTypeMetaW25*>(targetBytes);
            if (targetMeta->kind == 8u) {
                targetMeta = static_cast<const TagTypeMetaW25*>(sub_1421DD130(ctx, jv));
                if (!targetMeta) {
                    i32 nullRel = 1;
                    std::memcpy(ctx->arena->base + dstOffset, &nullRel, sizeof(nullRel));
                    return reinterpret_cast<std::int64_t>(ctx->arena);
                }
            }
            TagArenaBufW25* ar = ctx->arena;
            u64 align = targetMeta->alignment;
            u64 allocOff = (ar->used + align - 1u) & ~(align - 1u);
            u64 newUsed = allocOff + targetMeta->byteSize;
            if (ar->capacity >= newUsed) {
                sub_1404FFA10(ar->base + allocOff, 0, targetMeta->byteSize);
            } else {
                sub_1421D2710(ar, newUsed);
            }
            ar->used = newUsed;
            sub_1421D5930(ctx->typeRegistry, ar, static_cast<std::int64_t>(allocOff), targetMeta);
            i32 rel = static_cast<i32>(static_cast<std::int64_t>(allocOff) - dstOffset);
            std::memcpy(ar->base + dstOffset, &rel, sizeof(rel));
            u8 typeScratch[16]{};
            sub_1421D27F0(typeScratch, targetMeta);
            return TagJsonDeserializeTypedValue(
                ctxObj, jsonVal, static_cast<std::int64_t>(allocOff), targetMeta, reinterpret_cast<std::int64_t>(typeScratch));
        }
        default:
            (void)fieldCtx;
            return static_cast<std::int64_t>(tm->kind) - 2;
    }
}

// 0x1421C4B50 (1075B) - TactTukeyMedianOfNine24
void* TactTukeyMedianOfNine24(void* outIter, void* beginIter, std::int64_t* endIter) {
    auto* out = static_cast<TactRangeIter24W25*>(outIter);
    auto* beg = static_cast<const TactRangeIter24W25*>(beginIter);
    auto* end = reinterpret_cast<TactRangeIter24W25*>(endIter);

    std::int64_t lo = beg->index;
    std::int64_t hi = end->index;
    std::int64_t mid = lo + (hi - lo) / 2;
    std::int64_t step = (hi - lo) / 8;
    end->index = hi - 1;

    TactRangeIter24W25 a0 = *beg;
    TactRangeIter24W25 a1{beg->baseAddr, lo + step, beg->meta};
    TactRangeIter24W25 a2{beg->baseAddr, lo + 2 * step, beg->meta};
    TactRangeIter24W25 m1 = median_of_three_24_w25(a0, a1, a2);

    TactRangeIter24W25 b0{beg->baseAddr, mid - step, beg->meta};
    TactRangeIter24W25 b1{beg->baseAddr, mid, beg->meta};
    TactRangeIter24W25 b2{beg->baseAddr, mid + step, beg->meta};
    TactRangeIter24W25 m2 = median_of_three_24_w25(b0, b1, b2);

    std::int64_t last = hi - 1;
    TactRangeIter24W25 c0{end->baseAddr, last - 2 * step, end->meta};
    TactRangeIter24W25 c1{end->baseAddr, last - step, end->meta};
    TactRangeIter24W25 c2 = *end;
    TactRangeIter24W25 m3 = median_of_three_24_w25(c0, c1, c2);

    *out = median_of_three_24_w25(m1, m2, m3);
    return outIter;
}

// 0x1421D8ED0 (1055B) - TagRegisterTypeMetadataArray
void TagRegisterTypeMetadataArray(u32 count, const void* metaArray) {
    if (!count) return;
    auto* curMeta = static_cast<const TagRegMetaEntryW25*>(metaArray);
    auto* nameSentinel = reinterpret_cast<TagNameRbNodeW25*>(&qword_142BDDD30);
    auto* idSentinel = reinterpret_cast<TagIdRbNodeW25*>(&qword_142BDDD58);

    for (u32 i = 0; i < count; ++i, ++curMeta) {
        const char* nm = curMeta->name;
        u64 nmLen = (nm && *nm) ? std::strlen(nm) : 0;
        TagSmallStrW25 keyStr{};
        sub_140200210(&keyStr, nm, nmLen);

        struct { TagNameRbNodeW25* parent; TagNameRbNodeW25** slot; } namePos{};
        sub_140394840(&qword_142BDDD30, &namePos, &keyStr);
        TagNameRbNodeW25* nameNode = namePos.parent;
        if (namePos.slot) {
            nameNode = static_cast<TagNameRbNodeW25*>(
                sub_14020B0A0(80, 11, kTagNameRb, static_cast<i32>(fnv1a_hash_t25(kTagNameRb)), -6, 0));
            if (nameNode) {
                if (keyStr.capFlags < 0) {
                    sub_140200210(&nameNode->name, keyStr.ptr, keyStr.len);
                } else {
                    nameNode->name.ptr = keyStr.ptr;
                    nameNode->name.len = keyStr.len;
                    nameNode->name.capFlags = keyStr.capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
                    keyStr.ptr = keyStr.inlineBuf;
                    keyStr.len = 0;
                    keyStr.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
                    keyStr.inlineBuf[0] = '\0';
                }
                nameNode->metaPtr = nullptr;
            }
            ++qword_142BDDD50;
            nameNode->parent = namePos.parent;
            nameNode->left = nullptr;
            nameNode->right = nullptr;
            nameNode->isBlack = 0;
            if (namePos.parent == nameSentinel) {
                qword_142BDDD30 = nameNode;
                off_142BDDD38[0] = nameNode;
                off_142BDDD40 = nameNode;
            } else {
                *namePos.slot = nameNode;
                if (namePos.parent == off_142BDDD38[0] && namePos.slot == &namePos.parent->left) off_142BDDD38[0] = nameNode;
                if (namePos.parent == off_142BDDD40 && namePos.slot == &namePos.parent->right) off_142BDDD40 = nameNode;
            }
            sub_14036E720(&qword_142BDDD30, nameNode);
        }
        nameNode->metaPtr = curMeta;
        if (keyStr.capFlags >= 0) {
            sub_14020B190(keyStr.ptr, kTagCharD, 4294967290LL);
        }

        u32 typeId = curMeta->typeId;
        TagIdRbNodeW25* cur = qword_142BDDD58;
        TagIdRbNodeW25* parent = idSentinel;
        bool wentLeft = true;
        while (cur) {
            parent = cur;
            wentLeft = typeId < cur->typeId;
            cur = wentLeft ? cur->left : cur->right;
        }
        TagIdRbNodeW25* idNode = parent;
        TagIdRbNodeW25** idSlot = nullptr;
        if (wentLeft) {
            if (parent == off_142BDDD60[0]) {
                idSlot = &parent->left;
            } else {
                TagIdRbNodeW25* prev = nullptr;
                if (!parent->isBlack && parent->parent->parent == parent) {
                    prev = parent->right;
                } else if (parent->left) {
                    prev = parent->left;
                    while (prev->right) prev = prev->right;
                } else {
                    TagIdRbNodeW25* p = parent->parent;
                    TagIdRbNodeW25* c = parent;
                    while (c == p->left) {
                        c = p;
                        p = p->parent;
                    }
                    prev = p;
                }
                if (prev->typeId < typeId) {
                    idSlot = &parent->left;
                } else {
                    idNode = prev;
                }
            }
        } else if (typeId > parent->typeId) {
            idSlot = &parent->right;
        }

        if (idSlot) {
            idNode = static_cast<TagIdRbNodeW25*>(
                sub_14020B0A0(48, 11, kTagIdRb, static_cast<i32>(fnv1a_hash_t25(kTagIdRb)), -6, 0));
            if (idNode) {
                idNode->typeId = typeId;
                idNode->metaPtr = nullptr;
            }
            ++qword_142BDDD78;
            idNode->parent = parent;
            idNode->left = nullptr;
            idNode->right = nullptr;
            idNode->isBlack = 0;
            if (parent == idSentinel) {
                qword_142BDDD58 = idNode;
                off_142BDDD60[0] = idNode;
                off_142BDDD68 = idNode;
            } else {
                *idSlot = idNode;
                if (parent == off_142BDDD60[0] && idSlot == &parent->left) off_142BDDD60[0] = idNode;
                if (parent == off_142BDDD68 && idSlot == &parent->right) off_142BDDD68 = idNode;
            }
            sub_14036E720(&qword_142BDDD58, idNode);
        }
        idNode->metaPtr = curMeta;
    }
}

// 0x142172BD0 (1001B) - TactEncodingCacheAcquireSlotByKey
void** TactEncodingCacheAcquireSlotByKey(
    void* cacheObj,
    void** outSlot,
    const u8* cKey,
    const u8* eKey,
    std::int64_t expectedTag,
    void* lockGuard) {
    auto* cache = static_cast<TactEncCacheW25*>(cacheObj);
    auto* guard = static_cast<TactLockGuardW25*>(lockGuard);
    sub_1404E0D10(cache->cacheMutex);

    auto keyMatches = [&](const TactEncSlotW25& s) -> bool {
        return s.stateFlag != 0 &&
               s.cKeyLen == cKey[0] &&
               std::memcmp(s.cKeyBytes, cKey + 1, s.cKeyLen) == 0 &&
               s.eKeyLen == eKey[0] &&
               std::memcmp(s.eKeyBytes, eKey + 1, s.eKeyLen) == 0 &&
               s.expectedTag == expectedTag;
    };

    for (u64 i = 0; i < 8; ++i) {
        TactEncSlotW25& s = cache->slots[i];
        if (keyMatches(s)) {
            s.lruStamp = ++cache->lruCounter;
            s.busyFlag = 1;
            sub_1404E0D40(cache->cacheMutex);
            sub_1404E0D10(s.slotMutex);
            u8 wasLocked = guard->locked;
            void* oldMtx = guard->mutexPtr;
            guard->mutexPtr = s.slotMutex;
            guard->locked = 1;
            if (wasLocked) sub_1404E0D40(oldMtx);
            s.busyFlag = 0;
            if (keyMatches(s)) {
                *outSlot = &s;
                atomic_inc_t25(&s.refCount);
                return outSlot;
            }
            sub_1404E0D40(guard->mutexPtr);
            guard->locked = 0;
            sub_1404E0D10(cache->cacheMutex);
        }
    }

    if (expectedTag != 0) {
        *outSlot = nullptr;
        sub_1404E0D40(cache->cacheMutex);
        return outSlot;
    }

    while (true) {
        std::int64_t bestIdx = -1;
        u64 oldestStamp = ~0uLL;
        for (u64 j = 0; j < 8; ++j) {
            TactEncSlotW25& s = cache->slots[j];
            if (s.busyFlag) continue;
            if (s.stateFlag == 0) {
                s.busyFlag = 1;
                sub_1404E0D40(cache->cacheMutex);
                sub_1404E0D10(s.slotMutex);
                u8 wasLocked = guard->locked;
                void* oldMtx = guard->mutexPtr;
                guard->mutexPtr = s.slotMutex;
                guard->locked = 1;
                if (wasLocked) sub_1404E0D40(oldMtx);
                sub_142170DB0(&s, cKey, eKey);
                s.lruStamp = ++cache->lruCounter;
                s.busyFlag = 0;
                *outSlot = &s;
                atomic_inc_t25(&s.refCount);
                return outSlot;
            }
            if (s.lruStamp < oldestStamp) {
                bestIdx = static_cast<std::int64_t>(j);
                oldestStamp = s.lruStamp;
            }
        }
        if (bestIdx == -1) {
            sub_1404E0D40(cache->cacheMutex);
            sub_1404E11C0(1000);
            sub_1404E0D10(cache->cacheMutex);
            continue;
        }
        TactEncSlotW25& victim = cache->slots[bestIdx];
        u8 gotLock = cfg7_1404e1950(victim.slotMutex);
        if (!gotLock) {
            victim.lruStamp = ++cache->lruCounter;
            sub_1404E0D40(cache->cacheMutex);
            sub_1404E11C0(1000);
            sub_1404E0D10(cache->cacheMutex);
            continue;
        }
        u8 wasLocked = guard->locked;
        void* oldMtx = guard->mutexPtr;
        guard->mutexPtr = victim.slotMutex;
        guard->locked = gotLock;
        if (wasLocked) sub_1404E0D40(oldMtx);

        void* oldSub = victim.subObj;
        victim.subObj = nullptr;
        if (oldSub) sub_142168860(&victim.subObj);
        void* oldBuf = victim.dataBuf;
        victim.dataBuf = nullptr;
        if (oldBuf) sub_14020A400(oldBuf);

        atomic_xchg_t25(&victim.stateFlag, 0);
        atomic_xchg_t25(&victim.stateFlag, 1);
        std::memcpy(&victim.cKeyLen, cKey, 24);
        std::memcpy(&victim.eKeyLen, eKey, 24);
        victim.lruStamp = 0;
        victim.field50 = 0;
        victim.field58 = 0;
        victim.field78 = 0;
        victim.field80 = 0;
        victim.field88 = 0;
        victim.field90 = 0;
        victim.expectedTag = 0;
        void* subCheck = victim.subObj;
        victim.subObj = nullptr;
        if (subCheck) sub_142168860(&victim.subObj);
        victim.readyFlag = 0;
        victim.lruStamp = ++cache->lruCounter;
        *outSlot = &victim;
        atomic_inc_t25(&victim.refCount);
        sub_1404E0D40(cache->cacheMutex);
        return outSlot;
    }
}

// 0x1421D8870 (768B) - TactJsonWriteEscapedString
bool TactJsonWriteEscapedString(void*** writerPtr, const u8* strData, u32 strLen) {
    stream_put_byte_w25(*writerPtr, '"');
    for (u32 i = 0; i < strLen; ++i) {
        u8 ch = strData[i];
        u8 esc = static_cast<u8>(a0123456789abcd_19[static_cast<u32>(ch) + 16u]);
        if (esc) {
            stream_put_byte_w25(*writerPtr, '\\');
            stream_put_byte_w25(*writerPtr, esc);
            if (esc == 'u') {
                stream_put_byte_w25(*writerPtr, '0');
                stream_put_byte_w25(*writerPtr, '0');
                stream_put_byte_w25(*writerPtr, static_cast<u8>(a0123456789abcd_19[ch >> 4]));
                stream_put_byte_w25(*writerPtr, static_cast<u8>(a0123456789abcd_19[ch & 0xFu]));
            }
        } else {
            stream_put_byte_w25(*writerPtr, ch);
        }
    }
    sub_1421D4F10(*writerPtr, '"');
    return true;
}

// 0x1425517F0 (759B) - BnlDownloadSelectServerHost
u32 BnlDownloadSelectServerHost(
    void* selectorObj,
    void** serverSetPtr,
    void* downloadObj,
    i32 reqMode,
    void** outHost,
    u64* outCount,
    u64* outLimit) {
    (void)selectorObj;
    auto* dl = static_cast<BnlDownloadObjW25*>(downloadObj);
    u64 maxHosts = 4u;
    if (dl->retryMode) {
        if (dl->useRetryHost) {
            BnlRetryHostW25* rh = dl->retryHost;
            if (!rh) {
                sub_1402044D0(-2062548858, 0, 0, "download.m_retryHost != nullptr");
                rh = dl->retryHost;
            }
            auto* ownerBytes = static_cast<u8*>(rh->ownerObj);
            void* fetcherObj = nullptr;
            std::memcpy(&fetcherObj, ownerBytes + 240, sizeof(fetcherObj));
            auto* fetcherVtbl = *static_cast<void***>(fetcherObj);
            using GetParamsFn = const u64* (*)(void*);
            const u64* params = reinterpret_cast<GetParamsFn>(fetcherVtbl[5])(fetcherObj);
            u64 maxConns = *params;
            if (!maxConns) {
                sub_1402044D0(-2062548858, 0, 0, "fetcherParams.maxConnectionsPerHost > 0");
                maxConns = *params;
            }
            if (dl->retryHost->activeConns >= maxConns) {
                *outCount = 0;
            } else {
                *outHost = dl->retryHost;
                *outLimit = 1;
                *outCount = 1;
            }
            return 0u;
        }
        maxHosts = 1u;
    }

    if (!dl->exclCount) {
        return sub_14255AAD0(*serverSetPtr, dl->requestKey, reqMode, outHost, outCount, outLimit, maxHosts, dl->extraFlag, nullptr, 0);
    }

    struct { void** data; u64 len; std::int64_t cap; void* inlineBuf[4]; } exclVec{};
    exclVec.data = exclVec.inlineBuf;
    exclVec.cap = static_cast<std::int64_t>(0x8000000000000004uLL);
    sv_res_sc_142555600(&exclVec);

    auto* endSentinel = reinterpret_cast<BnlHostListNodeW25*>(&dl->exclHead);
    for (BnlHostListNodeW25* cur = dl->exclFirst; cur != endSentinel; cur = cur->next) {
        if (cur->serverHost) {
            u64 cap = static_cast<u64>(exclVec.cap) & 0x7FFFFFFFFFFFFFFFuLL;
            if (exclVec.len == cap) {
                sv_res_sc_142555600(&exclVec);
            }
            exclVec.data[exclVec.len++] = cur->serverHost;
        }
    }
    u32 res = sub_14255AAD0(*serverSetPtr, dl->requestKey, reqMode, outHost, outCount, outLimit, 4u, dl->extraFlag, exclVec.data, exclVec.len);
    if (exclVec.cap >= 0) {
        sub_14020B190(exclVec.data, kTagDlHostPtr, 4294967290LL);
    }
    return res;
}

// 0x1421DCE00 (742B) - TagJsonDeserializeArrayOrBlob
bool TagJsonDeserializeArrayOrBlob(void** ctxObj, const void* jsonVal, std::int64_t dstOffset, const void* arrayMeta) {
    auto* ctx = reinterpret_cast<TagDeserCtxW25*>(ctxObj);
    auto* jv = static_cast<const RapidJsonValW25*>(jsonVal);
    auto* am = static_cast<const TagTypeMetaW25*>(arrayMeta);
    u64 fixedCount = am->extraCountOrSize;
    const u8* elemMetaBytes = static_cast<const u8*>(arrayMeta) + 44 + am->relOrSignedFlag;
    auto* elemMeta = reinterpret_cast<const TagTypeMetaW25*>(elemMetaBytes);
    u16 flags = rjson_flags_w25(jv);

    if (flags == 4u) {
        if (fixedCount == 0) {
            TagArenaBufW25* ar = ctx->arena;
            u64 align = elemMeta->alignment;
            u64 alignedOff = (ar->used + align - 1u) & ~(align - 1u);
            if (ar->capacity < alignedOff) {
                sub_1421D2710(ar, alignedOff);
            }
            ar->used = alignedOff;
            i32 zeroCnt = 0;
            i32 relOff = static_cast<i32>(static_cast<std::int64_t>(alignedOff) - (dstOffset + 4));
            std::memcpy(ar->base + dstOffset, &zeroCnt, sizeof(zeroCnt));
            std::memcpy(ar->base + dstOffset + 4, &relOff, sizeof(relOff));
            if (jv->sizeOrLow) {
                sub_1421D62E0(ar);
            }
        }
        auto* elems = reinterpret_cast<const RapidJsonValW25*>(static_cast<std::uintptr_t>(rjson_ptr48_w25(jv)));
        for (u32 i = 0; i < jv->sizeOrLow; ++i) {
            u8 typeScratch[16]{};
            sub_1421D27F0(typeScratch, elemMeta);
            if (fixedCount != 0) {
                if (i < fixedCount) {
                    TagJsonDeserializeTypedValue(
                        ctxObj,
                        const_cast<u32*>(reinterpret_cast<const u32*>(&elems[i])),
                        dstOffset + static_cast<std::int64_t>(elemMeta->byteSize) * i,
                        elemMeta,
                        reinterpret_cast<std::int64_t>(typeScratch));
                }
            } else {
                TagArenaBufW25* ar = ctx->arena;
                i32 relOff = 0;
                std::memcpy(&relOff, ar->base + dstOffset + 4, sizeof(relOff));
                std::int64_t elemOff = dstOffset + 4 + static_cast<std::int64_t>(relOff) +
                                       static_cast<std::int64_t>(elemMeta->byteSize) * i;
                sub_1421D5930(ctx->typeRegistry, ar, elemOff, elemMeta);
                TagJsonDeserializeTypedValue(
                    ctxObj,
                    const_cast<u32*>(reinterpret_cast<const u32*>(&elems[i])),
                    elemOff,
                    elemMeta,
                    reinterpret_cast<std::int64_t>(typeScratch));
            }
        }
        return true;
    }

    if ((flags & 0x400u) != 0) {
        u64 blobHash = 0;
        sub_1421D2810(&blobHash, "$Tag.Blob");
        if (sub_1421D33D0()) {
            u32 srcLen = rjson_str_len_w25(jv);
            const char* srcStr = rjson_str_ptr_w25(jv);
            TagArenaBufW25* ar = ctx->arena;
            if (fixedCount != 0) {
                u64 outSize = fixedCount * static_cast<u64>(elemMeta->byteSize);
                return sub_1404EEBE0(ar->base + dstOffset, &outSize, srcStr, srcLen) != 0;
            }
            u64 align = elemMeta->alignment;
            u64 maxDecoded = (3u * static_cast<u64>(srcLen)) >> 2;
            u64 allocOff = (ar->used + align - 1u) & ~(align - 1u);
            u64 newUsed = allocOff + maxDecoded;
            if (ar->capacity >= newUsed) {
                sub_1404FFA10(ar->base + allocOff, 0, maxDecoded);
            } else {
                sub_1421D2710(ar, newUsed);
            }
            ar->used = newUsed;
            u64 decodedLen = maxDecoded;
            u8* dstBuf = ar->base + allocOff;
            sub_1404EEBE0(dstBuf, &decodedLen, srcStr, srcLen);
            u32 outCount32 = static_cast<u32>(decodedLen);
            i32 rel = static_cast<i32>(dstBuf - (ar->base + dstOffset + 4));
            std::memcpy(ar->base + dstOffset, &outCount32, sizeof(outCount32));
            std::memcpy(ar->base + dstOffset + 4, &rel, sizeof(rel));
            return true;
        }
    }
    return false;
}

// 0x1421DD360 (306B) - TagJsonDeserializeStructFields
std::int64_t TagJsonDeserializeStructFields(
    void** ctxObj,
    u32* jsonVal,
    std::int64_t dstOffset,
    const void* structMeta) {
    auto* sm = static_cast<const TagTypeMetaW25*>(structMeta);
    if (sm->baseStructRelOff != 1) {
        const u8* basePtr = static_cast<const u8*>(structMeta) + 56 + sm->baseStructRelOff;
        if (basePtr) {
            TagJsonDeserializeStructFields(ctxObj, jsonVal, dstOffset, basePtr);
        }
    }

    auto* jv = reinterpret_cast<const RapidJsonValW25*>(jsonVal);
    auto* members = reinterpret_cast<const RapidJsonMemberW25*>(static_cast<std::uintptr_t>(rjson_ptr48_w25(jv)));
    for (u32 i = 0; i < jv->sizeOrLow; ++i) {
        const char* fieldName = rjson_str_ptr_w25(&members[i].name);
        if (fieldName[0] != '$') {
            u8 hashScratch[8]{};
            u32* hashPtr = sub_1421D28D0(hashScratch, fieldName);
            TagFieldEntryW25* fe = sub_1421D2B10(structMeta, *hashPtr);
            if (fe) {
                u8 fieldScratch[56]{};
                sub_1421D27D0(fieldScratch, fe);
                const u8* feBytes = reinterpret_cast<const u8*>(fe);
                const u8* fieldType = feBytes + 12 + fe->typeRelOff;
                TagJsonDeserializeTypedValue(
                    ctxObj,
                    const_cast<u32*>(reinterpret_cast<const u32*>(&members[i].value)),
                    dstOffset + static_cast<std::int64_t>(fe->memberOffset),
                    fieldType,
                    reinterpret_cast<std::int64_t>(fieldScratch));
            }
        }
    }
    return 4096;
}

} // namespace wow
