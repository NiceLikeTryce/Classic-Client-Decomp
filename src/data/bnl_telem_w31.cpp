#include "wow/data.h"

#include <cstddef>
#include <cstdint>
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

struct SmallStrPair80 {
    SmallStr40 first;
    SmallStr40 second;
};
static_assert(sizeof(SmallStrPair80) == 80, "SmallStrPair80 must be 80 bytes");

struct PairStrRbNode {
    PairStrRbNode* parent;
    PairStrRbNode* left;
    PairStrRbNode* right;
    u8 color24;
    u8 pad25[7];
    SmallStr40 keyFirst32;
    SmallStr40 keySecond72;
};
static_assert(offsetof(PairStrRbNode, keyFirst32) == 32, "keyFirst32 at +32");
static_assert(offsetof(PairStrRbNode, keySecond72) == 72, "keySecond72 at +72");

struct SingleStrRbNode {
    SingleStrRbNode* parent;
    SingleStrRbNode* left;
    SingleStrRbNode* right;
    u8 color24;
    u8 pad25[7];
    SmallStr40 key32;
    u64 subTreeRoot72;
    u64 subTreeBegin80;
};
static_assert(offsetof(SingleStrRbNode, key32) == 32, "key32 at +32");
static_assert(offsetof(SingleStrRbNode, subTreeRoot72) == 72, "subTreeRoot72 at +72");
static_assert(offsetof(SingleStrRbNode, subTreeBegin80) == 80, "subTreeBegin80 at +80");

struct RbTreeHead24 {
    void* root;
    void* leftmost;
    void* rightmost;
};

struct FreeListBlock16 {
    void* memPtr0;
    u64 size8;
};
static_assert(sizeof(FreeListBlock16) == 16, "FreeListBlock16 must be 16 bytes");

struct FreeListBlockVec24 {
    FreeListBlock16* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(FreeListBlockVec24) == 24, "FreeListBlockVec24 must be 24 bytes");

struct BnlNetAddr28 {
    u32 words[7];
};
static_assert(sizeof(BnlNetAddr28) == 28, "BnlNetAddr28 must be 28 bytes");

struct BnlEndpointEntryLayout {
    void* vtbl0;
    u64 field8;
    u64 field16;
    BnlNetAddr28 addr24;
    u32 pad52;
    SmallStr40 hostName56;
};
static_assert(offsetof(BnlEndpointEntryLayout, addr24) == 24, "addr24 at +24");
static_assert(offsetof(BnlEndpointEntryLayout, hostName56) == 56, "hostName56 at +56");

struct ProtoStringBox {
    void* data0;
    u32 size8;
};
static_assert(offsetof(ProtoStringBox, size8) == 8, "size8 at +8");

struct TelemetryContextProtoLayout {
    void* vtbl0;
    const void* unknownBytes8;
    i32 unknownLen16;
    u8 pad20[28];
    u32 hasBits48;
    u32 cachedSize52;
    void* field10_56;
    void* field20_64;
    std::int64_t field30_72;
    void* field50_80;
    void* field60_88;
    i32 field40_96;
    i32 field110_100;
    void* field70_104;
    void* field130_112;
    const void** repeated140_120;
    i32 repeated140Count_128;
    u8 pad132[12];
    void* field150_144;
};
static_assert(offsetof(TelemetryContextProtoLayout, hasBits48) == 48, "hasBits48 at +48");
static_assert(offsetof(TelemetryContextProtoLayout, field10_56) == 56, "field10_56 at +56");
static_assert(offsetof(TelemetryContextProtoLayout, field40_96) == 96, "field40_96 at +96");
static_assert(offsetof(TelemetryContextProtoLayout, field110_100) == 100, "field110_100 at +100");
static_assert(offsetof(TelemetryContextProtoLayout, repeated140_120) == 120, "repeated140_120 at +120");
static_assert(offsetof(TelemetryContextProtoLayout, repeated140Count_128) == 128, "repeated140Count_128 at +128");
static_assert(offsetof(TelemetryContextProtoLayout, field150_144) == 144, "field150_144 at +144");

struct TelemetryHeaderProtoLayout {
    void* vtbl0;
    const void* unknownBytes8;
    u32 unknownLen16;
    u8 pad20[28];
    u32 hasBits48;
    u32 cachedSize52;
    ProtoStringBox* strFields56[7];
};
static_assert(offsetof(TelemetryHeaderProtoLayout, hasBits48) == 48, "hasBits48 at +48");
static_assert(offsetof(TelemetryHeaderProtoLayout, cachedSize52) == 52, "cachedSize52 at +52");
static_assert(offsetof(TelemetryHeaderProtoLayout, strFields56) == 56, "strFields56 at +56");

struct BnlSocketInfoRbNode80 {
    BnlSocketInfoRbNode80* parent;
    BnlSocketInfoRbNode80* left;
    BnlSocketInfoRbNode80* right;
    u8 color24;
    u8 pad25[7];
    std::int64_t key32;
    std::int64_t handle40;
    u64 field48;
    u32 flags56;
    u8 byte60;
    u8 pad61[3];
    u64 field64;
    u64 field72;
};
static_assert(offsetof(BnlSocketInfoRbNode80, key32) == 32, "key32 at +32");
static_assert(offsetof(BnlSocketInfoRbNode80, handle40) == 40, "handle40 at +40");
static_assert(sizeof(BnlSocketInfoRbNode80) == 80, "BnlSocketInfoRbNode80 must be 80 bytes");

struct BnlSocketInfoTree40 {
    BnlSocketInfoRbNode80* root;
    BnlSocketInfoRbNode80* leftmost;
    BnlSocketInfoRbNode80* rightmost;
    u64 pad24;
    u64 count32;
};

struct BnlDownloadServerLayout {
    u8 pad0[168];
    i32 priorityScore168;
};
static_assert(offsetof(BnlDownloadServerLayout, priorityScore168) == 168, "priorityScore168 at +168");

struct RpcParsedPacket56 {
    const u8* header0;
    const u8* elem2Ptr8;
    const u8* elem1Body16;
    u64 elem1BodyLen24;
    u64 elem1Tag32;
    const u8* elem3Ptr40;
    u64 elem3Len48;
};
static_assert(sizeof(RpcParsedPacket56) == 56, "RpcParsedPacket56 must be 56 bytes");

struct TelemetryWmiClientLayout {
    u8 pad0[24];
    void* services24;
    u8 pad32[4];
    u8 connected36;
};
static_assert(offsetof(TelemetryWmiClientLayout, services24) == 24, "services24 at +24");
static_assert(offsetof(TelemetryWmiClientLayout, connected36) == 36, "connected36 at +36");

struct RefCountedObj {
    void** vtbl0;
    volatile long refCount8;
};
static_assert(offsetof(RefCountedObj, refCount8) == 8, "refCount8 at +8");

struct SharedCtrlBlock {
    void** vtbl0;
    volatile long strongCount8;
    volatile long weakCount12;
};
static_assert(offsetof(SharedCtrlBlock, strongCount8) == 8, "strongCount8 at +8");
static_assert(offsetof(SharedCtrlBlock, weakCount12) == 12, "weakCount12 at +12");

struct BnlConnectReq24 {
    u64 word0;
    u64 word8;
    SharedCtrlBlock* taskObj16;
};
static_assert(sizeof(BnlConnectReq24) == 24, "BnlConnectReq24 must be 24 bytes");

struct BnlConnectReqVec24 {
    BnlConnectReq24* data;
    u64 count;
    std::int64_t cap;
};

struct BnlTimeoutTask48 {
    void* vtbl0;
    u8 cancelled8;
    u8 pad9[3];
    volatile long refCount12;
    void* fetcher16;
    std::int64_t weakTarget24;
    SharedCtrlBlock* weakCtrl32;
    std::int64_t reqHandle40;
};
static_assert(sizeof(BnlTimeoutTask48) == 48, "BnlTimeoutTask48 must be 48 bytes");

struct BnlHttpFetcherWeakLayout {
    std::int64_t selfPtr0;
    SharedCtrlBlock* weakCtrl8;
    u64 pad16[20];
    void* executorHost176;
};
static_assert(offsetof(BnlHttpFetcherWeakLayout, executorHost176) == 176, "executorHost176 at +176");

struct BnlDownloadControllerLayout {
    u64 pad0;
    SharedCtrlBlock* weakSelf8;
    u64 pad16[11];
    u64 subObj104[3];
    RefCountedObj* refs128[6];
    u64 pad176;
    SharedCtrlBlock* sharedCtrl184;
    u64 pad192;
    SharedCtrlBlock* weakCtrl200;
    u64 listA208[3];
    u64 listB232[3];
};
static_assert(offsetof(BnlDownloadControllerLayout, weakSelf8) == 8, "weakSelf8 at +8");
static_assert(offsetof(BnlDownloadControllerLayout, subObj104) == 104, "subObj104 at +104");
static_assert(offsetof(BnlDownloadControllerLayout, refs128) == 128, "refs128 at +128");
static_assert(offsetof(BnlDownloadControllerLayout, sharedCtrl184) == 184, "sharedCtrl184 at +184");
static_assert(offsetof(BnlDownloadControllerLayout, weakCtrl200) == 200, "weakCtrl200 at +200");
static_assert(offsetof(BnlDownloadControllerLayout, listA208) == 208, "listA208 at +208");
static_assert(offsetof(BnlDownloadControllerLayout, listB232) == 232, "listB232 at +232");

struct WowBgsTransport40 {
    void* vtbl0;
    u64 field8;
    u32 field16;
    u32 pad20;
    u64 field24;
    u8 flag32;
};
static_assert(offsetof(WowBgsTransport40, flag32) == 32, "flag32 at +32");

struct WowBgsConnLayout {
    u64 pad0;
    void* sessionObj8;
    i32 state16;
    i32 errorCode20;
};
static_assert(offsetof(WowBgsConnLayout, sessionObj8) == 8, "sessionObj8 at +8");
static_assert(offsetof(WowBgsConnLayout, state16) == 16, "state16 at +16");
static_assert(offsetof(WowBgsConnLayout, errorCode20) == 20, "errorCode20 at +20");

extern "C" {
extern void* g_wow_bnl_endpoint_vtable;
extern void* g_wow_bnl_timeout_task_vtable;
extern void* g_wow_bgs_transport_vtable;

void __cdecl wow_snprintf_140366770(char* dst, i32 cap, const char* fmt, ...);
void __cdecl wow_telem_emit_count_140396720(i32* emitter, const char* name, std::int64_t val, i32 kind, const void* tagPair);
void __cdecl wow_telem_emit_stat_140396410(i32* emitter, const char* name, std::int64_t val, i32 kind, const void* tagPair);

void __cdecl wow_smallstr_reserve_1401FF710(SmallStr40* s, u64 newLen);
void __cdecl wow_smallstr_assign_140200320(SmallStr40* dst, const char* src, u64 len);
std::int64_t __cdecl wow_telem_strptr_sift_140373D90(SmallStr40** base, std::int64_t hole, std::int64_t len, SmallStr40* val, u8 cmpFlag);
std::int64_t __cdecl wow_telem_strptr_sort_heap_140374340(SmallStr40** first, SmallStr40** last, u8 cmpFlag);

void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 pool, const char* tag, u32 hash, i32 line, i32 flags);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);
void __cdecl wow_tact_free_14020A400(void* ptr);

void __cdecl wow_pb_write_string_1403D1C60(i32 fieldNum, const void* strPtr, void* out);
void __cdecl wow_pb_write_int64_1403D1A10(i32 fieldNum, std::int64_t val, void* out);
void __cdecl wow_pb_write_int32_1403D1810(i32 fieldNum, i32 val, void* out);
void __cdecl wow_pb_write_msg_1403D1A50(i32 fieldNum, const void* msgPtr, void* out);
void __cdecl wow_pb_write_raw_1403D0980(void* out, const void* data, i32 len);
i32 __cdecl wow_pb_varint_size32_1403D0720(u32 val);

BnlSocketInfoRbNode80* __cdecl wow_rbtree_prev_1403818C0(BnlSocketInfoRbNode80* node);
void __cdecl wow_rbtree_insert_rebalance_14036E720(BnlSocketInfoTree40* tree, BnlSocketInfoRbNode80* node);

SmallStr40* __cdecl wow_rpc_format_header_140366410(SmallStr40* outStr, const u8* rpcHdr);
void __cdecl wow_rpc_log_140366590(const char* fmt, ...);

wchar_t* __stdcall SysAllocString(const wchar_t* psz);
void __stdcall SysFreeString(wchar_t* bstr);
void __cdecl wow_com_throw_hresult_1403A1840(u32 hr);

char __cdecl wow_telem_submap_eq_140393790(const u64* lhsCur, const u64* lhsEnd, const u64* rhsCur, const u64* rhsEnd);
void* __cdecl wow_bnl_alloc_task_142546610(u64 bytes);
void __cdecl wow_bnl_dl_list_b_dtor_14255D9A0(void* listB);
void __cdecl wow_bnl_dl_list_a_dtor_14255DA30(void* listA);
std::int64_t __cdecl wow_bnl_dl_subobj_dtor_142546B20(void* subObj);

void* __cdecl wow_bgs_session_ctor_14024E4B0(void* mem, void* connObj, void* transportObj, i32 arg4, std::int64_t arg5);
void __cdecl wow_bgs_session_start_14024FC20(void* sessionObj, std::int64_t arg2, wchar_t arg3);
}

inline i32 CompareSmallStr(const SmallStr40& a, const SmallStr40& b) {
    const std::size_t minLen = (a.size < b.size) ? static_cast<std::size_t>(a.size) : static_cast<std::size_t>(b.size);
    if (minLen != 0) {
        const i32 cmp = std::memcmp(a.data, b.data, minLen);
        if (cmp != 0) {
            return cmp;
        }
    }
    return static_cast<i32>(a.size) - static_cast<i32>(b.size);
}

inline u64 ReadRpcVarLen(const u8*& ptr) {
    const u8 tag = *ptr++;
    if (tag == 254U) {
        u16 val = 0;
        std::memcpy(&val, ptr, sizeof(val));
        ptr += 2;
        return val;
    }
    if (tag == 255U) {
        u32 val = 0;
        std::memcpy(&val, ptr, sizeof(val));
        ptr += 4;
        return val;
    }
    return tag;
}

inline const BnlDownloadServerLayout** MedianOfThreeServers(
    const BnlDownloadServerLayout** a,
    const BnlDownloadServerLayout** b,
    const BnlDownloadServerLayout** c) {
    const i32 va = (*a)->priorityScore168;
    const i32 vb = (*b)->priorityScore168;
    const i32 vc = (*c)->priorityScore168;
    if (va < vb) {
        if (vb < vc) return b;
        return (va < vc) ? c : a;
    }
    if (va < vc) return a;
    return (vb < vc) ? c : b;
}

inline void ReleaseStrongCtrl(SharedCtrlBlock* ctrl) {
    using CtrlFn = void(__fastcall*)(SharedCtrlBlock*);
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongCount8, -1) == 1) {
        reinterpret_cast<CtrlFn>(ctrl->vtbl0[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakCount12, -1) == 1) {
            reinterpret_cast<CtrlFn>(ctrl->vtbl0[3])(ctrl);
        }
    }
}

inline void ReleaseWeakCtrl(SharedCtrlBlock* ctrl) {
    using CtrlFn = void(__fastcall*)(SharedCtrlBlock*);
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakCount12, -1) == 1) {
        reinterpret_cast<CtrlFn>(ctrl->vtbl0[3])(ctrl);
    }
}

inline void ReleaseRefObj(RefCountedObj* obj) {
    using DtorFn = void(__fastcall*)(RefCountedObj*, std::int64_t);
    if (obj && _InterlockedExchangeAdd(&obj->refCount8, -1) == 1) {
        reinterpret_cast<DtorFn>(obj->vtbl0[0])(obj, 1);
    }
}

inline void MoveSmallStrToTemp(SmallStr40* dst, SmallStr40* src) {
    if (src->cap < 0) {
        const u64 len = src->size;
        dst->size = 0;
        dst->data = dst->inlineBuf;
        dst->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        dst->inlineBuf[0] = '\0';
        wow_smallstr_reserve_1401FF710(dst, len);
        if (len != 0) {
            std::memcpy(dst->data, src->data, static_cast<std::size_t>(len));
        }
        dst->data[len] = '\0';
        dst->size = len;
    } else {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & kCapMask);
        src->data = src->inlineBuf;
        src->size = 0;
        src->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        src->inlineBuf[0] = '\0';
    }
}

} // namespace

// 0x142588650 (440B) — BnlBitBufferWriteBits: writes arbitrary bit count at bit offset into big-endian bit buffer
void BnlBitBufferWriteBits(u8* bitBuf, u64 bitOffset, u64 bitCount, u64 value) {
    if (bitCount < 7ULL) {
        const u64 endBit = bitOffset + bitCount;
        if (bitOffset < endBit) {
            u64 mask = _rotl64(1ULL, static_cast<int>(bitCount));
            for (u64 pos = bitOffset; pos < endBit; ++pos) {
                mask = _rotr64(mask, 1);
                const u64 byteIdx = pos >> 3;
                const u8 bitMask = static_cast<u8>(128U >> (pos & 7U));
                if ((mask & value) != 0) {
                    bitBuf[byteIdx] = static_cast<u8>(bitBuf[byteIdx] | bitMask);
                } else {
                    bitBuf[byteIdx] = static_cast<u8>(bitBuf[byteIdx] & ~bitMask);
                }
            }
        }
        return;
    }

    u64 remBits = bitCount;
    u64 byteIdx = bitOffset >> 3;
    const u32 misalign = static_cast<u32>(bitOffset & 7ULL);
    if (misalign != 0) {
        remBits = misalign + bitCount - 8ULL;
        const u8 keepMask = static_cast<u8>(0xFFU << (8U - misalign));
        const u8 writeMask = static_cast<u8>(0xFFU >> misalign);
        bitBuf[byteIdx] = static_cast<u8>((bitBuf[byteIdx] & keepMask) | (writeMask & static_cast<u8>(value >> remBits)));
        if (remBits == 0) {
            return;
        }
        ++byteIdx;
    }

    const u64 fullBytes = (remBits - 1ULL) >> 3;
    const u64 alignedVal = value << (64U - static_cast<u8>(remBits));
    switch (fullBytes) {
        case 7: bitBuf[byteIdx + 6] = static_cast<u8>((alignedVal >> 8) & 0xFFU); [[fallthrough]];
        case 6: bitBuf[byteIdx + 5] = static_cast<u8>((alignedVal >> 16) & 0xFFU); [[fallthrough]];
        case 5: bitBuf[byteIdx + 4] = static_cast<u8>((alignedVal >> 24) & 0xFFU); [[fallthrough]];
        case 4: bitBuf[byteIdx + 3] = static_cast<u8>((alignedVal >> 32) & 0xFFU); [[fallthrough]];
        case 3: bitBuf[byteIdx + 2] = static_cast<u8>((alignedVal >> 40) & 0xFFU); [[fallthrough]];
        case 2: bitBuf[byteIdx + 1] = static_cast<u8>((alignedVal >> 48) & 0xFFU); [[fallthrough]];
        case 1: bitBuf[byteIdx] = static_cast<u8>((alignedVal >> 56) & 0xFFU); break;
        default: break;
    }

    u8& tailByte = bitBuf[byteIdx + fullBytes];
    const u32 remMod = static_cast<u32>(remBits & 7ULL);
    if (remMod != 0) {
        const u8 keepMask = static_cast<u8>(0xFFU >> remMod);
        const u8 topMask = static_cast<u8>(0xFFU << (8U - remMod));
        const u32 shift = (remMod - static_cast<u8>(remBits) + 56U) & 63U;
        tailByte = static_cast<u8>((tailByte & keepMask) | (topMask & static_cast<u8>(alignedVal >> shift)));
    } else {
        tailByte = static_cast<u8>(alignedVal >> (64U - static_cast<u8>(remBits)));
    }
}

// 0x140396250 (437B) — TelemetryEmitTimingMetricGroup: emits .count and 4 ns->ms scaled timing stats
void TelemetryEmitTimingMetricGroup(i32* emitterObj, const char* metricName, const std::int64_t* timingStats, const void* tagPair) {
    struct TagPair16 {
        u64 w0;
        u64 w1;
    };
    const auto& tagIn = *static_cast<const TagPair16*>(tagPair);

    char countName[64]{};
    wow_snprintf_140366770(countName, 64, "%s%s", metricName, ".count");

    char countNameCopy[64]{};
    std::memcpy(countNameCopy, countName, sizeof(countNameCopy));
    TagPair16 tagCopy = tagIn;
    wow_telem_emit_count_140396720(emitterObj, countNameCopy, timingStats[0], 4, &tagCopy);

    auto scaleMs = [](std::int64_t ns) -> std::int64_t {
        const std::int64_t hi = __mulh(ns, 0x431BDE82D7B634DBLL);
        return (hi >> 18) + static_cast<std::int64_t>(static_cast<u64>(hi) >> 63);
    };

    tagCopy = tagIn;
    wow_telem_emit_stat_140396410(emitterObj, metricName, scaleMs(timingStats[1]), 4, &tagCopy);
    tagCopy = tagIn;
    wow_telem_emit_stat_140396410(emitterObj, metricName, scaleMs(timingStats[2]), 2, &tagCopy);
    tagCopy = tagIn;
    wow_telem_emit_stat_140396410(emitterObj, metricName, scaleMs(timingStats[3]), 3, &tagCopy);
    tagCopy = tagIn;
    wow_telem_emit_stat_140396410(emitterObj, metricName, scaleMs(timingStats[4]), 1, &tagCopy);
}

// 0x140373FE0 (437B) — TelemetrySmallStrPtrHeapsort: builds heap over SmallStr40* array and calls sort_heap
std::int64_t TelemetrySmallStrPtrHeapsort(void* firstPtr, void* lastPtr, u8 cmpFlag) {
    auto** first = static_cast<SmallStr40**>(firstPtr);
    auto** last = static_cast<SmallStr40**>(lastPtr);
    const std::int64_t count = last - first;
    if (count >= 2) {
        constexpr const char* kTag = ".D";
        for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
            SmallStr40 tmp{};
            MoveSmallStrToTemp(&tmp, first[hole]);
            wow_telem_strptr_sift_140373D90(first, hole, count, &tmp, cmpFlag);
            if (tmp.cap >= 0) {
                wow_blz_free_14020B190(tmp.data, kTag, 4294967290U);
            }
        }
    }
    return wow_telem_strptr_sort_heap_140374340(first, last, cmpFlag);
}

// 0x14255E240 (436B) — BnlFreeListBlockVecEmplace: grows FreeListAllocator::Block vector and appends zeroed block
void* BnlFreeListBlockVecEmplace(std::int64_t* vecObj) {
    auto* vec = reinterpret_cast<FreeListBlockVec24*>(vecObj);
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    if (vec->count == capVal && capVal + 1 >= capVal) {
        u64 delta = 1;
        const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (capVal + half >= capVal + 1) {
            delta = half;
        }
        const u64 newCap = capVal + delta;
        vec->cap = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapMask));
        constexpr const char* kTag = ".?AUBlock@FreeListAllocator@detail@bnl@@";
        auto* newData = static_cast<FreeListBlock16*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(16 * newCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            if (newData) {
                newData[i].memPtr0 = vec->data[i].memPtr0;
                vec->data[i].memPtr0 = nullptr;
                newData[i].size8 = vec->data[i].size8;
            }
        }
        for (u64 i = 0; i < vec->count; ++i) {
            if (vec->data[i].memPtr0) {
                wow_tact_free_14020A400(vec->data[i].memPtr0);
            }
        }
        if (vec->cap >= 0) {
            wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
        }
        vec->data = newData;
        vec->cap = static_cast<std::int64_t>(static_cast<u64>(vec->cap) & kCapMask);
    }

    FreeListBlock16* slot = &vec->data[vec->count];
    if (slot) {
        slot->memPtr0 = nullptr;
        slot->size8 = 0;
    }
    ++vec->count;
    return slot;
}

// 0x140393460 (436B) — TelemetryPairStringMapFind: lower_bound + exact match lookup in pair<SmallStr40, SmallStr40> RB-tree
void* TelemetryPairStringMapFind(u64* treeObj, u64* outIter, const void* keyPair) {
    auto* head = reinterpret_cast<RbTreeHead24*>(treeObj);
    const auto* key = static_cast<const SmallStrPair80*>(keyPair);
    auto* cur = static_cast<PairStrRbNode*>(head->root);
    auto* best = reinterpret_cast<PairStrRbNode*>(treeObj);

    if (!cur) {
        *outIter = reinterpret_cast<u64>(treeObj);
        return outIter;
    }

    while (cur) {
        const i32 cmp1 = CompareSmallStr(cur->keyFirst32, key->first);
        bool nodeLess = false;
        if (cmp1 < 0) {
            nodeLess = true;
        } else if (CompareSmallStr(key->first, cur->keyFirst32) >= 0) {
            nodeLess = CompareSmallStr(cur->keySecond72, key->second) < 0;
        }
        if (!nodeLess) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }

    if (best == reinterpret_cast<PairStrRbNode*>(treeObj)) {
        *outIter = reinterpret_cast<u64>(treeObj);
        return outIter;
    }

    if (CompareSmallStr(key->first, best->keyFirst32) < 0 ||
        (CompareSmallStr(best->keyFirst32, key->first) >= 0 && CompareSmallStr(key->second, best->keySecond72) < 0)) {
        *outIter = reinterpret_cast<u64>(treeObj);
        return outIter;
    }

    *outIter = reinterpret_cast<u64>(best);
    return outIter;
}

// 0x142584FC0 (435B) — BnlEndpointEntryCtor: initializes endpoint entry with 28-byte address and SmallStr hostname
void* BnlEndpointEntryCtor(void* entryObj, const void* addr28, const char* hostName) {
    auto* entry = static_cast<BnlEndpointEntryLayout*>(entryObj);
    entry->vtbl0 = &g_wow_bnl_endpoint_vtable;
    entry->field8 = 0;
    entry->field16 = 0;
    entry->addr24 = *static_cast<const BnlNetAddr28*>(addr28);

    u64 len = 0;
    if (hostName[0] != '\0') {
        while (hostName[len] != '\0') {
            ++len;
        }
    }
    entry->hostName56.size = 0;
    entry->hostName56.data = entry->hostName56.inlineBuf;
    entry->hostName56.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    entry->hostName56.inlineBuf[0] = '\0';

    if (len > 15U) {
        const u64 newCap = (len <= 22U) ? 22ULL : len;
        entry->hostName56.cap = static_cast<std::int64_t>(newCap | kCapInlineFlag);
        constexpr const char* kTag = ".D";
        auto* buf = static_cast<char*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(newCap + 1), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        if (entry->hostName56.size != ~0ULL) {
            std::memcpy(buf, entry->hostName56.data, static_cast<std::size_t>(entry->hostName56.size + 1));
        }
        if (entry->hostName56.cap >= 0) {
            wow_blz_free_14020B190(entry->hostName56.data, kTag, 4294967290U);
        }
        entry->hostName56.data = buf;
        entry->hostName56.cap = static_cast<std::int64_t>(static_cast<u64>(entry->hostName56.cap) & kCapMask);
    }
    if (len != 0) {
        std::memcpy(entry->hostName56.data, hostName, static_cast<std::size_t>(len));
    }
    entry->hostName56.data[len] = '\0';
    entry->hostName56.size = len;
    return entryObj;
}

// 0x1403C0F00 (405B) — TelemetryContextSerialize: serializes Telemetry Context protobuf fields to CodedOutputStream
void TelemetryContextSerialize(const void* msgObj, void* codedOut) {
    const auto* msg = static_cast<const TelemetryContextProtoLayout*>(msgObj);
    if ((msg->hasBits48 & 0x001U) != 0) wow_pb_write_string_1403D1C60(10, msg->field10_56, codedOut);
    if ((msg->hasBits48 & 0x002U) != 0) wow_pb_write_string_1403D1C60(20, msg->field20_64, codedOut);
    if ((msg->hasBits48 & 0x004U) != 0) wow_pb_write_int64_1403D1A10(30, msg->field30_72, codedOut);
    if ((msg->hasBits48 & 0x008U) != 0) wow_pb_write_int32_1403D1810(40, msg->field40_96, codedOut);
    if ((msg->hasBits48 & 0x010U) != 0) wow_pb_write_string_1403D1C60(50, msg->field50_80, codedOut);
    if ((msg->hasBits48 & 0x020U) != 0) wow_pb_write_string_1403D1C60(60, msg->field60_88, codedOut);
    if ((msg->hasBits48 & 0x040U) != 0) wow_pb_write_string_1403D1C60(70, msg->field70_104, codedOut);
    if ((msg->hasBits48 & 0x080U) != 0) wow_pb_write_int32_1403D1810(110, msg->field110_100, codedOut);
    if ((msg->hasBits48 & 0x100U) != 0) wow_pb_write_string_1403D1C60(130, msg->field130_112, codedOut);
    for (i32 i = 0; i < msg->repeated140Count_128; ++i) {
        wow_pb_write_msg_1403D1A50(140, msg->repeated140_120[i], codedOut);
    }
    if ((msg->hasBits48 & 0x400U) != 0) wow_pb_write_string_1403D1C60(150, msg->field150_144, codedOut);
    wow_pb_write_raw_1403D0980(codedOut, msg->unknownBytes8, msg->unknownLen16);
}

// 0x1403741A0 (405B) — TelemetrySmallStrPtrMakeHeap: builds max-heap over SmallStr40* range without sort_heap
void* TelemetrySmallStrPtrMakeHeap(void* firstPtr, void* lastPtr, char cmpFlag) {
    auto** first = static_cast<SmallStr40**>(firstPtr);
    auto** last = static_cast<SmallStr40**>(lastPtr);
    const std::int64_t count = last - first;
    void* res = nullptr;
    if (count >= 2) {
        constexpr const char* kTag = ".D";
        for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
            SmallStr40 tmp{};
            MoveSmallStrToTemp(&tmp, first[hole]);
            res = reinterpret_cast<void*>(wow_telem_strptr_sift_140373D90(first, hole, count, &tmp, static_cast<u8>(cmpFlag)));
            if (tmp.cap >= 0) {
                wow_blz_free_14020B190(tmp.data, kTag, 4294967290U);
            }
        }
    }
    return res;
}

// 0x1403ACCF0 (402B) — TelemetryHeaderProtoByteSize: computes and caches serialized byte size for 7 string fields
u32 TelemetryHeaderProtoByteSize(void* msgObj) {
    auto* msg = static_cast<TelemetryHeaderProtoLayout*>(msgObj);
    u32 total = 0;
    const u32 hasBits = msg->hasBits48;
    if ((hasBits & 0xFFU) != 0) {
        static constexpr u32 kTagBytes[7] = {1, 1, 1, 2, 2, 2, 2};
        for (u32 i = 0; i < 7; ++i) {
            if ((hasBits & (1U << i)) != 0) {
                const u32 len = msg->strFields56[i]->size8;
                const u32 varintLen = (len >= 0x80U) ? static_cast<u32>(wow_pb_varint_size32_1403D0720(len)) : 1U;
                total += len + varintLen + kTagBytes[i];
            }
        }
    }
    const u32 totalWithUnknown = msg->unknownLen16 + total;
    msg->cachedSize52 = totalWithUnknown;
    return totalWithUnknown;
}

// 0x1403745E0 (400B) — TelemetrySmallStrPtrUnique: std::unique over sorted SmallStr40* pointer range
void* TelemetrySmallStrPtrUnique(void** outIter, void* firstPtr, void* lastPtr) {
    auto** cur = static_cast<SmallStr40**>(firstPtr);
    auto** last = static_cast<SmallStr40**>(lastPtr);
    if (cur == last || cur + 1 == last) {
        *outIter = last;
        return outIter;
    }

    auto** next = cur + 1;
    while (true) {
        if (CompareSmallStr(**cur, **next) == 0 && static_cast<u32>((*cur)->size) == static_cast<u32>((*next)->size)) {
            break;
        }
        ++cur;
        if (++next == last) {
            *outIter = last;
            return outIter;
        }
    }

    constexpr const char* kTag = ".D";
    for (auto** scan = cur + 1; scan != last; ++scan) {
        SmallStr40* src = *scan;
        if (CompareSmallStr(**cur, *src) != 0 || static_cast<u32>((*cur)->size) != static_cast<u32>(src->size)) {
            ++cur;
            SmallStr40* dst = *cur;
            if (src->cap < 0) {
                wow_smallstr_assign_140200320(dst, src->data, src->size);
            } else {
                if (dst->cap >= 0) {
                    wow_blz_free_14020B190(dst->data, kTag, 4294967290U);
                }
                dst->data = src->data;
                dst->size = src->size;
                dst->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & kCapMask);
                src->data = src->inlineBuf;
                src->size = 0;
                src->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
                src->inlineBuf[0] = '\0';
            }
        }
    }

    *outIter = cur + 1;
    return outIter;
}

// 0x14257A4F0 (397B) — BnlThroughputSocketInfoMapGetOrInsert: RB-tree operator[] for SocketInfo map
void* BnlThroughputSocketInfoMapGetOrInsert(std::int64_t* treeObj, const std::int64_t* keyPtr) {
    auto* tree = reinterpret_cast<BnlSocketInfoTree40*>(treeObj);
    auto* sentinel = reinterpret_cast<BnlSocketInfoRbNode80*>(tree);
    BnlSocketInfoRbNode80* cur = tree->root;
    BnlSocketInfoRbNode80* parent = sentinel;
    const std::int64_t key = *keyPtr;

    BnlSocketInfoRbNode80** linkSlot = nullptr;
    if (!cur) {
        if (parent != tree->leftmost) {
            BnlSocketInfoRbNode80* prev = wow_rbtree_prev_1403818C0(parent);
            if (prev->key32 >= key) {
                return &prev->handle40;
            }
        }
        linkSlot = &parent->left;
    } else {
        std::int64_t curKey = 0;
        do {
            curKey = cur->key32;
            parent = cur;
            cur = (key >= curKey) ? cur->right : cur->left;
        } while (cur);

        if (key >= curKey) {
            if (key <= curKey) {
                return &parent->handle40;
            }
            linkSlot = &parent->right;
        } else {
            if (parent != tree->leftmost) {
                BnlSocketInfoRbNode80* prev = wow_rbtree_prev_1403818C0(parent);
                if (prev->key32 >= key) {
                    return &prev->handle40;
                }
            }
            linkSlot = &parent->left;
        }
    }

    constexpr const char* kTag = ".?AU?$rb_node@U?$pair@$$CB_JUSocketInfo@ThroughputSocketNetworkImpl@bnl@@@blz@@@blz@@";
    auto* node = static_cast<BnlSocketInfoRbNode80*>(
        wow_blz_alloc_14020B0A0(80, 11, kTag, Fnv1aCstr(kTag), -6, 0));
    if (node) {
        node->key32 = key;
        node->handle40 = -1;
        node->field48 = 0;
        node->flags56 = 0x10000U;
        node->byte60 = 0;
        node->field64 = 0;
        node->field72 = 0;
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
    return &node->handle40;
}

// 0x142556D30 (397B) — BnlDownloadServerPtrNintherPivot: Tukey ninther pivot selection by server score at +168
void* BnlDownloadServerPtrNintherPivot(void* firstPtr, void* lastPtr) {
    auto** first = static_cast<const BnlDownloadServerLayout**>(firstPtr);
    auto** last = static_cast<const BnlDownloadServerLayout**>(lastPtr);
    auto** back = last - 1;
    const std::ptrdiff_t count = last - first;
    auto** mid = first + (count / 2);
    const std::ptrdiff_t step = count / 8;

    auto** m1 = MedianOfThreeServers(first, first + step, first + 2 * step);
    auto** m2 = MedianOfThreeServers(mid - step, mid, mid + step);
    auto** m3 = MedianOfThreeServers(back - 2 * step, back - step, back);
    return const_cast<BnlDownloadServerLayout**>(MedianOfThreeServers(m1, m2, m3));
}

// 0x14039BAE0 (397B) — TelemetryStringMapFindInsertPos: finds unique insertion parent and child link slot in SmallStr40 RB-tree
void* TelemetryStringMapFindInsertPos(u64* treeObj, u64* outPair, const void* keyStr) {
    auto* head = reinterpret_cast<RbTreeHead24*>(treeObj);
    const auto* key = static_cast<const SmallStr40*>(keyStr);
    auto* cur = static_cast<SingleStrRbNode*>(head->root);
    auto* parent = reinterpret_cast<SingleStrRbNode*>(treeObj);

    bool wentLeft = true;
    i32 lastCmp = 0;
    if (cur) {
        do {
            parent = cur;
            lastCmp = CompareSmallStr(*key, cur->key32);
            wentLeft = (lastCmp < 0);
            cur = wentLeft ? cur->left : cur->right;
        } while (cur);
    }

    if (wentLeft) {
        if (parent == head->leftmost) {
            outPair[0] = reinterpret_cast<u64>(parent);
            outPair[1] = reinterpret_cast<u64>(&parent->left);
            return outPair;
        }
        SingleStrRbNode* prev = nullptr;
        if (parent->color24 == 0 && parent->parent->parent == parent) {
            prev = parent->right;
        } else if (parent->left) {
            prev = parent->left;
            while (prev->right) {
                prev = prev->right;
            }
        } else {
            SingleStrRbNode* p = parent->parent;
            SingleStrRbNode* child = parent;
            while (child == p->left) {
                child = p;
                p = p->parent;
            }
            prev = p;
        }
        if (CompareSmallStr(prev->key32, *key) < 0) {
            outPair[0] = reinterpret_cast<u64>(parent);
            outPair[1] = reinterpret_cast<u64>(&parent->left);
            return outPair;
        }
        outPair[0] = reinterpret_cast<u64>(prev);
        outPair[1] = 0;
        return outPair;
    }

    outPair[0] = reinterpret_cast<u64>(parent);
    if (CompareSmallStr(parent->key32, *key) < 0) {
        outPair[1] = reinterpret_cast<u64>(&parent->right);
        return outPair;
    }
    outPair[1] = 0;
    return outPair;
}

// 0x14036BDD0 (397B) — BnlParseRpcPacketElements: decodes length-prefixed TLV elements following 12-byte RPC header
char BnlParseRpcPacketElements(const void* packetBuf, u64 packetLen, u64* outParsed) {
    auto* out = reinterpret_cast<RpcParsedPacket56*>(outParsed);
    const auto* base = static_cast<const u8*>(packetBuf);
    const u8* end = base + packetLen;
    if (packetLen < 12ULL) {
        wow_rpc_log_140366590("[ParsePacketInfo]not enough data for rpc header|len=%zu", packetLen);
        return 0;
    }

    out->header0 = base;
    const u8* cur = base + 12;
    constexpr const char* kTag = ".D";
    while (cur < end) {
        const u64 elemType = ReadRpcVarLen(cur);
        const u64 elemLen = ReadRpcVarLen(cur);
        const u8* payload = cur;
        cur = payload + elemLen;

        switch (elemType) {
            case 1ULL: {
                const u8* inner = payload;
                const u64 subTag = ReadRpcVarLen(inner);
                out->elem1Tag32 = subTag;
                out->elem1Body16 = inner;
                out->elem1BodyLen24 = static_cast<u64>((payload + elemLen) - inner);
                break;
            }
            case 2ULL:
                out->elem2Ptr8 = payload;
                break;
            case 3ULL:
                out->elem3Ptr40 = payload;
                out->elem3Len48 = elemLen;
                break;
            default: {
                SmallStr40 rpcStr{};
                wow_rpc_format_header_140366410(&rpcStr, out->header0);
                wow_rpc_log_140366590(
                    "[ParsePacketElement]unknown packet element type|type=%zu|len=%zu|rpc=%s",
                    elemType, elemLen, rpcStr.data);
                if (rpcStr.cap >= 0) {
                    wow_blz_free_14020B190(rpcStr.data, kTag, 4294967290U);
                }
                break;
            }
        }
    }
    return 1;
}

// 0x1403A3980 (393B) — TelemetryWmiQueryEnumerate: executes WQL query via IWbemServices and invokes callback per row
void TelemetryWmiQueryEnumerate(void* wmiObj, const wchar_t** queryPtr, u64* callbackSlot) {
    auto* wmi = static_cast<TelemetryWmiClientLayout*>(wmiObj);
    if (!wmi->connected36) {
        return;
    }

    void* services = wmi->services24;
    void* enumerator = nullptr;
    using ExecQueryFn = i32(__fastcall*)(void*, wchar_t*, wchar_t*, std::int64_t, void*, void**);
    using EnumNextFn = i32(__fastcall*)(void*, std::int64_t, std::int64_t, void**, i32*);
    using ReleaseFn = void(__fastcall*)(void*);
    using CallbackFn = void(__fastcall*)(void*, void**);

    auto* svcVtbl = *reinterpret_cast<void***>(services);
    auto execQuery = reinterpret_cast<ExecQueryFn>(svcVtbl[20]);

    wchar_t* queryBstr = nullptr;
    if (*queryPtr) {
        queryBstr = SysAllocString(*queryPtr);
        if (!queryBstr) {
            wow_com_throw_hresult_1403A1840(2147942414U);
        }
    }
    wchar_t* wqlBstr = SysAllocString(L"WQL");
    if (!wqlBstr) {
        wow_com_throw_hresult_1403A1840(2147942414U);
    }

    i32 hr = execQuery(services, wqlBstr, queryBstr, 32, nullptr, &enumerator);
    SysFreeString(wqlBstr);
    SysFreeString(queryBstr);

    while (hr >= 0 && hr != 1) {
        void* rowObj = nullptr;
        i32 fetched = 1;
        auto* enumVtbl = *reinterpret_cast<void***>(enumerator);
        hr = reinterpret_cast<EnumNextFn>(enumVtbl[4])(enumerator, 1000, 1, &rowObj, &fetched);
        if (hr >= 0 && hr != 1 && fetched != 0) {
            void* cbObj = ((*callbackSlot & 1ULL) != 0)
                              ? reinterpret_cast<void*>(*callbackSlot & ~1ULL)
                              : static_cast<void*>(callbackSlot);
            auto* cbVtbl = *reinterpret_cast<void***>(cbObj);
            reinterpret_cast<CallbackFn>(cbVtbl[1])(cbObj, &rowObj);
        }
        if (rowObj) {
            auto* rowVtbl = *reinterpret_cast<void***>(rowObj);
            reinterpret_cast<ReleaseFn>(rowVtbl[2])(rowObj);
        }
    }
    if (enumerator) {
        auto* enumVtbl = *reinterpret_cast<void***>(enumerator);
        reinterpret_cast<ReleaseFn>(enumVtbl[2])(enumerator);
    }
}

// 0x140393960 (393B) — TelemetryNestedStringMapEquals: compares two SmallStr40-keyed nested RB-tree ranges
char TelemetryNestedStringMapEquals(const u64* lhsCur, const u64* lhsEnd, const u64* rhsCur, const u64* rhsEnd) {
    auto nextNode = [](const SingleStrRbNode* node) -> const SingleStrRbNode* {
        if (node->right) {
            const SingleStrRbNode* cur = node->right;
            while (cur->left) {
                cur = cur->left;
            }
            return cur;
        }
        const SingleStrRbNode* cur = node;
        const SingleStrRbNode* p = node->parent;
        while (cur == p->right) {
            cur = p;
            p = p->parent;
        }
        return (cur->right != p) ? p : cur;
    };

    const auto* a = reinterpret_cast<const SingleStrRbNode*>(lhsCur);
    const auto* aEnd = reinterpret_cast<const SingleStrRbNode*>(lhsEnd);
    const auto* b = reinterpret_cast<const SingleStrRbNode*>(rhsCur);
    const auto* bEnd = reinterpret_cast<const SingleStrRbNode*>(rhsEnd);

    while (a != aEnd) {
        if (b == bEnd) {
            return 0;
        }
        if (CompareSmallStr(a->key32, b->key32) != 0 ||
            static_cast<u32>(a->key32.size) != static_cast<u32>(b->key32.size) ||
            !wow_telem_submap_eq_140393790(
                reinterpret_cast<const u64*>(a->subTreeBegin80),
                &a->subTreeRoot72,
                reinterpret_cast<const u64*>(b->subTreeBegin80),
                &b->subTreeRoot72)) {
            return 0;
        }
        a = nextNode(a);
        b = nextNode(b);
    }
    return (b == bEnd) ? 1 : 0;
}

// 0x142578210 (392B) — BnlConnectRequestVecReserve: reserves capacity for blz::vector<StandardNetworkImpl::Connect>
u64 BnlConnectRequestVecReserve(std::int64_t* vecObj, u64 newCap) {
    auto* vec = reinterpret_cast<BnlConnectReqVec24*>(vecObj);
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    if (newCap <= capVal) {
        return capVal;
    }

    u64 grownCap = capVal + ((capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grownCap < newCap) {
        grownCap = newCap;
    }
    vec->cap = static_cast<std::int64_t>(capWord ^ ((grownCap ^ capWord) & kCapMask));

    constexpr const char* kTag = ".?AUConnect@StandardNetworkImpl@bnl@@";
    auto* newData = static_cast<BnlConnectReq24*>(
        wow_blz_alloc_14020B0A0(static_cast<i32>(24 * grownCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        if (newData) {
            newData[i].word0 = vec->data[i].word0;
            newData[i].word8 = vec->data[i].word8;
            newData[i].taskObj16 = vec->data[i].taskObj16;
            vec->data[i].taskObj16 = nullptr;
        }
    }
    using DtorFn = void(__fastcall*)(SharedCtrlBlock*, std::int64_t);
    for (u64 i = 0; i < vec->count; ++i) {
        SharedCtrlBlock* obj = vec->data[i].taskObj16;
        if (obj && _InterlockedExchangeAdd(&obj->weakCount12, -1) == 1) {
            reinterpret_cast<DtorFn>(obj->vtbl0[0])(obj, 1);
        }
    }
    if (vec->cap >= 0) {
        wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
    }
    vec->data = newData;
    const u64 finalCap = static_cast<u64>(vec->cap) & kCapMask;
    vec->cap = static_cast<std::int64_t>(finalCap);
    return finalCap;
}

// 0x142561A50 (392B) — BnlHttpFetcherScheduleTimeoutTask: posts weak-guarded timeout callback onto fetcher executor
std::int64_t BnlHttpFetcherScheduleTimeoutTask(std::int64_t* fetcherObj, std::int64_t reqHandle) {
    auto* fetcher = reinterpret_cast<BnlHttpFetcherWeakLayout*>(fetcherObj);
    SharedCtrlBlock* ctrl = fetcher->weakCtrl8;
    std::int64_t lockedTarget = 0;
    SharedCtrlBlock* taskHoldCtrl = nullptr;

    if (ctrl) {
        long curStrong = 0;
        while (true) {
            curStrong = ctrl->strongCount8;
            if (curStrong == 0) {
                ctrl = nullptr;
                break;
            }
            if (_InterlockedCompareExchange(&ctrl->strongCount8, curStrong + 1, curStrong) == curStrong) {
                lockedTarget = fetcher->selfPtr0;
                _InterlockedExchangeAdd(&ctrl->weakCount12, 1);
                ReleaseStrongCtrl(ctrl);
                break;
            }
        }
        taskHoldCtrl = ctrl;
        if (ctrl) {
            _InterlockedExchangeAdd(&ctrl->weakCount12, 1);
        }
    }

    auto* task = static_cast<BnlTimeoutTask48*>(wow_bnl_alloc_task_142546610(sizeof(BnlTimeoutTask48)));
    if (task) {
        task->cancelled8 = 0;
        task->refCount12 = 1;
        task->vtbl0 = &g_wow_bnl_timeout_task_vtable;
        task->fetcher16 = fetcherObj;
        task->weakTarget24 = lockedTarget;
        task->weakCtrl32 = ctrl;
        task->reqHandle40 = reqHandle;
        taskHoldCtrl = nullptr;
    }

    using GetExecFn = void*(__fastcall*)(void*);
    using PostTaskFn = void(__fastcall*)(void*, BnlTimeoutTask48**);
    auto* hostVtbl = *reinterpret_cast<void***>(fetcher->executorHost176);
    void* exec = reinterpret_cast<GetExecFn>(hostVtbl[3])(fetcher->executorHost176);
    auto* execVtbl = *reinterpret_cast<void***>(exec);
    reinterpret_cast<PostTaskFn>(execVtbl[5])(exec, &task);

    if (task && _InterlockedExchangeAdd(&task->refCount12, -1) == 1) {
        using DtorFn = void(__fastcall*)(BnlTimeoutTask48*, std::int64_t);
        auto* taskVtbl = *reinterpret_cast<void***>(task);
        reinterpret_cast<DtorFn>(taskVtbl[0])(task, 1);
    }
    ReleaseWeakCtrl(taskHoldCtrl);
    ReleaseWeakCtrl(ctrl);
    return 0;
}

// 0x14255DB50 (387B) — BnlDownloadControllerDtor: destroys download controller lists, shared handles, and weak self-ptr
std::int64_t BnlDownloadControllerDtor(u64* ctrlObj) {
    auto* ctrl = reinterpret_cast<BnlDownloadControllerLayout*>(ctrlObj);
    wow_bnl_dl_list_b_dtor_14255D9A0(ctrl->listB232);
    wow_bnl_dl_list_a_dtor_14255DA30(ctrl->listA208);
    ReleaseWeakCtrl(ctrl->weakCtrl200);
    ReleaseStrongCtrl(ctrl->sharedCtrl184);
    for (i32 i = 5; i >= 0; --i) {
        ReleaseRefObj(ctrl->refs128[i]);
    }
    std::int64_t res = wow_bnl_dl_subobj_dtor_142546B20(ctrl->subObj104);
    if (ctrl->weakSelf8) {
        const long prev = _InterlockedExchangeAdd(&ctrl->weakSelf8->weakCount12, -1);
        res = static_cast<u32>(prev - 1);
        if (prev == 1) {
            using FreeFn = std::int64_t(__fastcall*)(SharedCtrlBlock*);
            return reinterpret_cast<FreeFn>(ctrl->weakSelf8->vtbl0[3])(ctrl->weakSelf8);
        }
    }
    return res;
}

// 0x142544270 (387B) — WowBgsConnectionStartSession: creates BGS transport & session when connection is ready
std::int64_t WowBgsConnectionStartSession(void* connObj, std::int64_t arg2, wchar_t arg3) {
    auto* conn = static_cast<WowBgsConnLayout*>(connObj);
    if (conn->state16 == 0 || conn->state16 == 2) {
        return 1000;
    }
    if (conn->state16 == 1) {
        conn->errorCode20 = 1008;
        return 1;
    }
    if (conn->state16 != 3) {
        return 1;
    }

    constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\WowBGSConnection.cpp";
    const u32 hash = Fnv1aCstr(kSrcPath);
    auto* transport = static_cast<WowBgsTransport40*>(
        wow_blz_alloc_14020B0A0(40, 25, kSrcPath, hash, 260, 0));
    transport->field8 = 0;
    transport->field16 = 0;
    transport->field24 = 0;
    transport->flag32 = 0;
    transport->vtbl0 = g_wow_bgs_transport_vtable;

    void* sessionMem = wow_blz_alloc_14020B0A0(592, 25, kSrcPath, hash, 261, 0);
    void* sessionObj = wow_bgs_session_ctor_14024E4B0(sessionMem, connObj, transport, 0, 0);
    conn->sessionObj8 = sessionObj;
    wow_bgs_session_start_14024FC20(sessionObj, arg2, arg3);
    conn->state16 = 0;
    conn->errorCode20 = 0;
    return 0;
}

} // namespace wow
