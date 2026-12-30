#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace wow {

namespace {

inline u32 fnv1a_hash_c26(const char* s) {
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

inline u64 murmur_ci_hash_w26(const char* s, u64 len) {
    u64 h = 0;
    for (u64 i = 0; i < len; ++i) {
        u8 ch = static_cast<u8>(s[i]);
        i32 upper = (static_cast<u8>(ch - 97u) <= 25u) ? (static_cast<std::int8_t>(ch) - 32) : static_cast<std::int8_t>(ch);
        u64 k = h ^ static_cast<u32>(upper);
        k = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
        k = 0xC4CEB9FE1A85EC53uLL * (k ^ (k >> 33));
        h = k ^ (k >> 33);
    }
    return h;
}

inline long atomic_inc_c26(volatile long* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(ptr, 1);
#else
    return __atomic_fetch_add(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

inline long atomic_dec_c26(volatile long* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(ptr, -1);
#else
    return __atomic_fetch_sub(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

inline std::int64_t atomic_xchg64_c26(volatile std::int64_t* ptr, std::int64_t val) {
#if defined(_MSC_VER)
    return _InterlockedExchange64(ptr, val);
#else
    return __atomic_exchange_n(ptr, val, __ATOMIC_SEQ_CST);
#endif
}

struct SharedCbC26 {
    const void* const* vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(offsetof(SharedCbC26, strongRefs) == 8, "SharedCbC26::strongRefs");
static_assert(offsetof(SharedCbC26, weakRefs) == 12, "SharedCbC26::weakRefs");

inline void release_shared_c26(SharedCbC26* cb) {
    if (!cb) return;
    if (atomic_dec_c26(&cb->strongRefs) == 1) {
        using Fn = void (*)(SharedCbC26*);
        reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[2]))(cb);
        if (atomic_dec_c26(&cb->weakRefs) == 1) {
            reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[3]))(cb);
        }
    }
}

struct SmallStrC26 {
    char* ptr;                      // +0x00
    u64 len;                        // +0x08
    std::int64_t capFlags;          // +0x10
    char inlineBuf[16];             // +0x18..+0x27
};
static_assert(sizeof(SmallStrC26) == 40, "SmallStrC26 size");

// --- TactPathTailSlice (0x1421D1920) ---
struct TactPathSegW26 {
    u16 offset;
    u8 length;
    u8 flags;
};
static_assert(sizeof(TactPathSegW26) == 4, "TactPathSegW26 size");

struct TactPathObjW26 {
    TactPathSegW26 inlineSegs[8];   // +0x00..+0x1F (32)
    TactPathSegW26* heapSegs;       // +0x20 (32)
    char inlineChars[64];           // +0x28..+0x67 (40..103)
    char* heapChars;                // +0x68 (104)
    u16 segCount;                   // +0x70 (112)
    u16 charCount;                  // +0x72 (114)
    u32 pad74;                      // +0x74
};
static_assert(offsetof(TactPathObjW26, heapSegs) == 32, "TactPathObjW26::heapSegs");
static_assert(offsetof(TactPathObjW26, heapChars) == 104, "TactPathObjW26::heapChars");
static_assert(offsetof(TactPathObjW26, segCount) == 112, "TactPathObjW26::segCount");

// --- CasContainerProcessPendingState (0x1405AE470) ---
struct CasPendingObjW26 {
    std::int64_t newContainer;      // +0x00
    u8 pad08[176];                  // +0x08..+0xB7
    u8 statePayload[40];            // +0xB8 (184)
    i32 stateCode;                  // +0xE0 (224)
    u32 padE4;                      // +0xE4
    std::int64_t eventArg;          // +0xE8 (232)
    u8 padF0[32];                   // +0xF0..+0x10F
    std::int64_t nextPending;       // +0x110 (272)
};
static_assert(offsetof(CasPendingObjW26, stateCode) == 224, "CasPendingObjW26::stateCode");
static_assert(offsetof(CasPendingObjW26, nextPending) == 272, "CasPendingObjW26::nextPending");

struct BlzFunctionSlot48W26 {
    std::int64_t tokenId;           // +0x00
    u64 storage[5];                 // +0x08..+0x2F (40B blz::function)
};
static_assert(sizeof(BlzFunctionSlot48W26) == 48, "BlzFunctionSlot48W26 size");

struct CasListenerGroupW26 {
    BlzFunctionSlot48W26* data;     // +0x00
    u64 count;                      // +0x08
    u64 cap;                        // +0x10
    u64 rwLock[4];                  // +0x18..+0x37
};
static_assert(sizeof(CasListenerGroupW26) == 56, "CasListenerGroupW26 size");

// --- TactLz4HcCompressContinue (0x14219EA70) ---
struct TactLz4HcStateW26 {
    u32 hashTable[32768];           // +0x00000..+0x1FFFF
    u16 chainTable[65536];          // +0x20000..+0x3FFFF
    u64 endAddr;                    // +0x40000 (262144)
    u64 baseAddr;                   // +0x40008 (262152)
    u64 dictBaseAddr;               // +0x40010 (262160)
    u64 inputBuffer;                // +0x40018 (262168)
    u32 dictLimit;                  // +0x40020 (262176)
    u32 lowLimit;                   // +0x40024 (262180)
    u32 nextToUpdate;               // +0x40028 (262184)
    i32 compressionLevel;           // +0x4002C (262188)
};
static_assert(offsetof(TactLz4HcStateW26, endAddr) == 0x40000, "TactLz4HcStateW26::endAddr");
static_assert(offsetof(TactLz4HcStateW26, compressionLevel) == 262188, "TactLz4HcStateW26::compressionLevel");

// --- TelemetryCaseInsensitiveStringMap (0x1403784A0, 0x140377DD0) ---
struct CiStrHashNodeW26 {
    CiStrHashNodeW26* next;         // +0x00
    SmallStrC26 key;                // +0x08..+0x2F
    SmallStrC26 value;              // +0x30..+0x57
};
static_assert(sizeof(CiStrHashNodeW26) == 88, "CiStrHashNodeW26 size");

struct CiStrHashMapW26 {
    u64 bucketCount;                // +0x00
    CiStrHashNodeW26** buckets;     // +0x08
    u64 size;                       // +0x10
    float maxLoadFactor;            // +0x18
};

// --- AuroraClientClearAllHandlers (0x142540F10) ---
struct AuroraPtrHashNodeW26 {
    AuroraPtrHashNodeW26* next;     // +0x00
    u64 key;                        // +0x08
    void* handlerPtr;               // +0x10
};

struct AuroraFnHashNodeW26 {
    AuroraFnHashNodeW26* next;      // +0x00
    u64 key;                        // +0x08
    u64 fnStorage[5];               // +0x10
};

struct AuroraMapSlotW26 {
    u64 bucketCount;
    void** buckets;
    u64 size;
    u64 pad18;
};
static_assert(sizeof(AuroraMapSlotW26) == 32, "AuroraMapSlotW26 size");

struct AuroraClientMapsW26 {
    AuroraMapSlotW26 reqByU64;      // +0x00..+0x1F (a1[0..3])
    AuroraMapSlotW26 respByU64;     // +0x20..+0x3F (a1[4..7])
    AuroraMapSlotW26 respByU32;     // +0x40..+0x5F (a1[8..11])
    AuroraMapSlotW26 fnByU32;       // +0x60..+0x7F (a1[12..15])
};

// --- BnlThroughputSocketGetOrCreateTagInfo (0x14257A680) ---
struct BnlTagRbNodeW26 {
    BnlTagRbNodeW26* parent;        // +0x00
    BnlTagRbNodeW26* left;          // +0x08
    BnlTagRbNodeW26* right;         // +0x10
    u8 isBlack;                     // +0x18
    u8 pad19[7];                    // +0x19..+0x1F
    u64 tagId;                      // +0x20 (32)
    std::int64_t metricVal;         // +0x28 (40)
    u64 fields30[6];                // +0x30..+0x5F (48..95)
    void* vecPtr;                   // +0x60 (96)
    u64 vecLen;                     // +0x68 (104)
    std::int64_t vecCap;            // +0x70 (112)
    u8 inlineVec[96];               // +0x78..+0xD7 (120..215)
    u64 envSlot;                    // +0xD8 (216)
    u64 trailing;                   // +0xE0 (224)
};
static_assert(sizeof(BnlTagRbNodeW26) == 232, "BnlTagRbNodeW26 size");
static_assert(offsetof(BnlTagRbNodeW26, tagId) == 32, "BnlTagRbNodeW26::tagId");
static_assert(offsetof(BnlTagRbNodeW26, vecPtr) == 96, "BnlTagRbNodeW26::vecPtr");
static_assert(offsetof(BnlTagRbNodeW26, envSlot) == 216, "BnlTagRbNodeW26::envSlot");

struct BnlTagRbTreeW26 {
    BnlTagRbNodeW26* root;          // +0x00
    BnlTagRbNodeW26* leftmost;      // +0x08
    BnlTagRbNodeW26* rightmost;     // +0x10
    u8 pad18[8];                    // +0x18
    u64 count;                      // +0x20 (32)
};

// --- TactJsonWriteDouble (0x1421D8150) ---
struct JsonStreamBufW26 {
    const void* const* vtable;      // +0x00
    u64 pad08[4];                   // +0x08..+0x27
    char* curPtr;                   // +0x28 (40)
    char* endPtr;                   // +0x30 (48)
};

struct JsonOStreamBaseW26 {
    u64 pad00;                      // +0x00
    JsonStreamBufW26* sbuf;         // +0x08
    u32 rdstate;                    // +0x10
};

struct JsonWriterObjW26 {
    void** streamHolder;            // +0x00
    u64 pad08[6];                   // +0x08..+0x37
    u32 maxDecimalPlaces;           // +0x38 (56)
};
static_assert(offsetof(JsonWriterObjW26, maxDecimalPlaces) == 56, "JsonWriterObjW26::maxDecimalPlaces");

// --- BnlAsyncSocketEnqueueOp (0x142584260) ---
struct BnlAsyncOpNodeW26 {
    const void* vtable;             // +0x00
    u8 flag08;                      // +0x08
    u8 pad09[3];                    // +0x09..+0x0B
    volatile long refCount;         // +0x0C (12)
    u32 field10;                    // +0x10 (16)
    u32 pad14;                      // +0x14
    u64 field18;                    // +0x18 (24)
    u64 field20;                    // +0x20 (32)
    std::int64_t param0;            // +0x28 (40)
    volatile long* param1Ref;       // +0x30 (48)
    std::int64_t param2;            // +0x38 (56)
    std::int64_t param3;            // +0x40 (64)
    BnlAsyncOpNodeW26* param4Ref;   // +0x48 (72)
};
static_assert(sizeof(BnlAsyncOpNodeW26) == 80, "BnlAsyncOpNodeW26 size");

extern "C" {
void* sub_14020B0A0(i32 size, i32 align, const char* tag, i32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, std::int64_t line);
void* sub_14020A0E0(i32 size, i32 align, const char* file, i32 hash, i32 line);
void sub_14020A400(void* ptr);
void sub_1404FF230(void* dst, const void* src, u64 len);
void sub_1404FFA10(void* dst, i32 val, u64 len);
void sub_1421D0680(void* outPath);
void sub_1421CD840(void* outPath, const void* srcPath);
void sub_1404E0D10(void* mtx);
void sub_1404E0D40(void* mtx);
std::int64_t sub_1404F1770(void* condVar);
void v40_1405be9a0(void* mgr, void* lockOut);
void cfg2_1405ab020(void* dst, void* src);
void sub_1404DD4D0(void* rwLock);
void sub_1404DD620(void* rwLock);
void cfg33_1404de060(void* rwLock);
void sub_1404DD5F0(void* rwLock);
void sub_1405BECB0(void* mgr);
void struct_dtor_1405ab1e0(void* obj, i32 flags);
i32 sub_14219D0C0(void* hcState, const u8* src, u8* dst, i32 srcSize, i32 maxDst, i32 level, i32 limit);
std::int64_t sub_1411CBE00(void* stream, const char* data, u64 len, void* outWritten);
void sub_1405AFAF0(void* stream, i32 kind);
u32 sub_1402216D0(char* buf, const char* fmt, ...);
void sub_1405BE780(void* mgr, void* stream);
void sub_1405BEA00(void* mgr, void* stream);
u32 sub_1404DF220(const char* a, const char* b);
void sub_140200210(void* smallStr, const char* src, u64 len);
void sub_140216170(void* dstFn, void* srcFn);
std::int64_t sub_142588590(u8* dst, u64 bitOff, u64 val64);
u64 sub_1425880A0(const u8* src, u64 bitOff, u32 bitCount);
std::int64_t sub_142588650(u8* dst, u64 bitOff, u32 bitCount, u64 val);
BnlTagRbNodeW26* sub_1403818C0(BnlTagRbNodeW26* node);
void sub_1404F1740(void* envSlot);
void sub_14036E720(void* tree, void* node);
void sub_1421855C0(void* evtObj);
void sub_14038F140(void* dstObj, i32 a2, i32 a3, void* spA, void* spB, void* spC);
void sub_14028F310(u64 mask, char* buf, u32* outLen, double* inOutVal);
char* sub_140291A70(char* buf, u32 len, i32 expVal, u32 maxDecimals);
void* sub_142546610(u64 size);

extern volatile std::int64_t qword_142CBCFE0;
extern u16 word_142CBCFE8;
extern u16 word_142CBCFF0;
extern i32 dword_142CBCFFC;
extern void* qword_142CBD0C8;
extern void* qword_142CBCFD8;
extern volatile std::int64_t qword_142CBD0D0;
extern void* off_142B8C170;
extern u64 qword_142B8C178;
extern std::int64_t qword_142B8C180;
extern u8 unk_142CBE3D0[];
extern u8 unk_142CBE440[];
extern u64 qword_142CBD018;
extern BlzFunctionSlot48W26* qword_142CBD088;
extern u64 qword_142CBD090;
extern u16 word_142CBD0A0;
extern CasListenerGroupW26 unk_142CBE448[];
extern u32 dword_142CBE4B0;
extern const void* off_1426A5BF0;
extern const void* off_142980A50;
}

static const char kSrcPathCpp[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_types\\1.18.1.18\\source\\Path.cpp";
static const char kTagCasPtr[] = ".PEAVCasContainer@@";
static const char kTagCiStrPtr[] = ".PEAU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@";
static const char kTagCiStrNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@";
static const char kTagRespU64[] = ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$unique_ptr@V?$ResponseHandlerBase@UClientContext@@@@U?$storm_delete@V?$ResponseHandlerBase@UClientContext@@@@@@@blz@@@blz@@@blz@@";
static const char kTagReqU64[] = ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$unique_ptr@V?$RequestHandlerBase@UClientContext@@@@U?$storm_delete@V?$RequestHandlerBase@UClientContext@@@@@@@blz@@@blz@@@blz@@";
static const char kTagRespU32[] = ".?AU?$chained_hash_node@U?$pair@$$CBIV?$unique_ptr@V?$ResponseHandlerBase@UClientContext@@@@U?$storm_delete@V?$ResponseHandlerBase@UClientContext@@@@@@@blz@@@blz@@@blz@@";
static const char kTagFnU32[] = ".?AU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6A_N_KAEBUClientContext@@AEAVMessage@protobuf@google@@@Z@blz@@@blz@@@blz@@";
static const char kTagThroughputTag[] = ".?AU?$rb_node@U?$pair@$$CB_KUTagInfo@ThroughputSocketNetworkImpl@bnl@@@blz@@@blz@@";
static const char kTagCharC26[] = ".D";

inline void destroy_blz_fn_slot_w26(u64* fnStorage) {
    u64 firstWord = fnStorage[0];
    void* objPtr = (firstWord & 1u)
        ? reinterpret_cast<void*>(static_cast<std::uintptr_t>(firstWord & ~1uLL))
        : static_cast<void*>(fnStorage);
    if (objPtr) {
        auto* vtbl = *static_cast<void***>(objPtr);
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(vtbl[0])(objPtr, 0);
        if (firstWord & 1u) {
            sub_14020B190(objPtr, nullptr, 4294967290LL);
        }
        fnStorage[0] = 1;
    }
}

} // namespace

// 0x1421D1920 (1090B) - TactPathTailSlice
void* TactPathTailSlice(const void* srcPath, void* outPath, u64 tailCount) {
    auto* src = static_cast<const TactPathObjW26*>(srcPath);
    auto* out = static_cast<TactPathObjW26*>(outPath);

    if (src->charCount && !src->segCount) {
        std::memset(out->inlineSegs, 0, sizeof(out->inlineSegs));
        out->heapSegs = nullptr;
        out->heapChars = nullptr;
        out->segCount = 0;
        std::memcpy(out->inlineChars, "<invalid>", 9);
        out->charCount = 9;
        return outPath;
    }

    u32 count = static_cast<u32>(tailCount);
    if (!count) {
        std::memset(out->inlineSegs, 0, sizeof(out->inlineSegs));
        out->heapSegs = nullptr;
        out->heapChars = nullptr;
        out->segCount = 0;
        out->charCount = 0;
        return outPath;
    }

    if (static_cast<i32>(count) < 0) {
        i32 adjusted = static_cast<i32>(src->segCount) + static_cast<i32>(count);
        if (adjusted < 0) {
            sub_1421D0680(outPath);
            return outPath;
        }
        count = static_cast<u32>(adjusted);
    }
    if (count > src->segCount) {
        sub_1421D0680(outPath);
        return outPath;
    }
    if (count == src->segCount) {
        sub_1421CD840(outPath, srcPath);
        return outPath;
    }

    const TactPathSegW26* srcSegs = (src->segCount <= 8) ? src->inlineSegs : src->heapSegs;
    const char* srcChars = (src->charCount <= 64) ? src->inlineChars : src->heapChars;
    u32 startIdx = static_cast<u32>(src->segCount) - count;

    u64 totalChars = 0;
    for (u32 i = 0; i < count; ++i) {
        totalChars += srcSegs[startIdx + i].length;
    }

    TactPathObjW26 tmp{};
    char* dstChars = tmp.inlineChars;
    if (totalChars > 64) {
        tmp.heapChars = static_cast<char*>(
            sub_14020A0E0(static_cast<i32>(totalChars), 11, kSrcPathCpp, static_cast<i32>(fnv1a_hash_c26(kSrcPathCpp)), 941));
        dstChars = tmp.heapChars;
    }

    TactPathSegW26* dstSegs = tmp.inlineSegs;
    if (count > 8) {
        tmp.heapSegs = static_cast<TactPathSegW26*>(
            sub_14020A0E0(static_cast<i32>(4u * count), 11, kSrcPathCpp, static_cast<i32>(fnv1a_hash_c26(kSrcPathCpp)), 945));
        if (tmp.heapSegs) {
            std::memset(tmp.heapSegs, 0, 4u * count);
        }
        dstSegs = tmp.heapSegs;
    }

    u64 writePos = 0;
    for (u32 i = 0; i < count; ++i) {
        const TactPathSegW26& s = srcSegs[startIdx + i];
        dstSegs[i].offset = static_cast<u16>(writePos);
        dstSegs[i].length = s.length;
        dstSegs[i].flags = s.flags;
        sub_1404FF230(dstChars + writePos, srcChars + s.offset, s.length);
        writePos += s.length;
    }

    std::memset(out->inlineSegs, 0, sizeof(out->inlineSegs));
    out->heapSegs = nullptr;
    out->heapChars = nullptr;
    out->segCount = static_cast<u16>(count);
    out->charCount = static_cast<u16>(totalChars);

    if (count <= 8) {
        std::memcpy(out->inlineSegs, tmp.inlineSegs, sizeof(out->inlineSegs));
    } else {
        out->heapSegs = tmp.heapSegs;
        tmp.heapSegs = nullptr;
    }
    if (totalChars <= 64) {
        std::memcpy(out->inlineChars, tmp.inlineChars, sizeof(out->inlineChars));
    } else {
        out->heapChars = tmp.heapChars;
        tmp.heapChars = nullptr;
    }

    if (tmp.heapChars) sub_14020A400(tmp.heapChars);
    if (tmp.heapSegs) sub_14020A400(tmp.heapSegs);
    return outPath;
}

// 0x1405AE470 (1040B) - CasContainerProcessPendingState
std::int64_t CasContainerProcessPendingState() {
    auto* pending = reinterpret_cast<CasPendingObjW26*>(static_cast<std::uintptr_t>(qword_142CBCFE0));
    if (!pending) return 0;

    if (pending->stateCode == 1) {
        sub_1404E0D10(&word_142CBCFE8);
        auto* cur = reinterpret_cast<CasPendingObjW26*>(static_cast<std::uintptr_t>(qword_142CBCFE0));
        if (cur && cur->stateCode == 1) {
            cfg2_1405ab020(&qword_142CBD018, cur->statePayload);
            atomic_xchg64_c26(&qword_142CBCFE0, cur->nextPending);
            struct_dtor_1405ab1e0(cur, 1);
            sub_1404E0D40(&word_142CBCFE8);
            return 0;
        }
        sub_1404E0D40(&word_142CBCFE8);
        sub_1404E0D40(&word_142CBCFE8);
        return 0;
    }

    if (pending->stateCode == 8) {
        sub_1404E0D10(&word_142CBCFE8);
        auto* cur = reinterpret_cast<CasPendingObjW26*>(static_cast<std::uintptr_t>(qword_142CBCFE0));
        if (cur && cur->stateCode == 8) {
            struct { void* lock; u8 locked; } guard{};
            v40_1405be9a0(qword_142CBD0C8, &guard);
            auto* mgrBytes = static_cast<u8*>(qword_142CBD0C8);
            cfg2_1405ab020(unk_142CBE3D0, mgrBytes + 24);
            if (guard.locked) sub_1404DD620(guard.lock);
            cur->stateCode = 9;
            sub_1404E0D40(&word_142CBCFE8);
            return sub_1404F1770(&word_142CBCFF0);
        }
        sub_1404E0D40(&word_142CBCFE8);
        return 0;
    }

    if (pending->stateCode != 11) return qword_142CBCFE0;

    sub_1404E0D10(&word_142CBCFE8);
    auto* cur = reinterpret_cast<CasPendingObjW26*>(static_cast<std::uintptr_t>(qword_142CBCFE0));
    if (cur && cur->stateCode == 11) {
        sub_1405BECB0(qword_142CBD0C8);
        if (qword_142CBD0D0 != cur->newContainer) {
            std::int64_t oldContainer = qword_142CBD0D0;
            u64 cap = static_cast<u64>(qword_142B8C180) & 0x7FFFFFFFFFFFFFFFuLL;
            if (qword_142B8C178 == cap && cap + 1u >= cap) {
                u64 grow = (static_cast<u64>(qword_142B8C180) >> 1) & 0x3FFFFFFFFFFFFFFFuLL;
                if (grow + cap < cap + 1u) grow = 1u;
                u64 newCap = cap + grow;
                auto* newBuf = static_cast<std::int64_t*>(
                    sub_14020B0A0(static_cast<i32>(8u * newCap), 11, kTagCasPtr, static_cast<i32>(fnv1a_hash_c26(kTagCasPtr)), -6, 0));
                auto* oldBuf = static_cast<std::int64_t*>(off_142B8C170);
                for (u64 i = 0; i < qword_142B8C178; ++i) {
                    newBuf[i] = oldBuf[i];
                }
                if (qword_142B8C180 >= 0) {
                    sub_14020B190(oldBuf, kTagCasPtr, 4294967290LL);
                }
                off_142B8C170 = newBuf;
                qword_142B8C180 = static_cast<std::int64_t>(newCap & 0x7FFFFFFFFFFFFFFFuLL);
            }
            static_cast<std::int64_t*>(off_142B8C170)[qword_142B8C178++] = oldContainer;
            atomic_xchg64_c26(&qword_142CBD0D0, cur->newContainer);
        }

        std::int64_t evtArg = cur->eventArg;
        sub_1404DD4D0(&word_142CBD0A0);
        for (u64 i = 0; i < qword_142CBD090; ++i) {
            u64* fnSlot = qword_142CBD088[i].storage;
            void* fnObj = (fnSlot[0] & 1u)
                ? reinterpret_cast<void*>(static_cast<std::uintptr_t>(fnSlot[0] & ~1uLL))
                : static_cast<void*>(fnSlot);
            auto* vtbl = *static_cast<void***>(fnObj);
            using InvokeFn = void (*)(void*, std::int64_t*);
            std::int64_t argCopy = evtArg;
            reinterpret_cast<InvokeFn>(vtbl[1])(fnObj, &argCopy);
        }
        sub_1404DD620(&word_142CBD0A0);

        struct { void* lock; u8 locked; } guard{};
        v40_1405be9a0(qword_142CBD0C8, &guard);
        auto* mgrBytes = static_cast<u8*>(qword_142CBD0C8);
        cfg2_1405ab020(unk_142CBE440, mgrBytes + 24);
        if (guard.locked) sub_1404DD620(guard.lock);
        cur->stateCode = 12;
        sub_1404E0D40(&word_142CBCFE8);
        return sub_1404F1770(&word_142CBCFF0);
    }
    sub_1404E0D40(&word_142CBCFE8);
    return 0;
}

// 0x14219EA70 (800B) - TactLz4HcCompressContinue
i32 TactLz4HcCompressContinue(void* hcState, const u8* src, u8* dst, i32 srcSize, i32 maxDstSize, i32 limitMode) {
    auto* hc = static_cast<TactLz4HcStateW26*>(hcState);
    u64 srcAddr = reinterpret_cast<u64>(src);
    u64 base = hc->baseAddr;
    u64 end = 0;

    if (!base) {
        sub_1404FFA10(hc->hashTable, 0, 0x20000);
        sub_1404FFA10(hc->chainTable, 255, 0x20000);
        base = srcAddr - 0x10000uLL;
        end = srcAddr;
        hc->baseAddr = base;
        hc->dictBaseAddr = base;
        hc->inputBuffer = srcAddr;
        hc->endAddr = srcAddr;
        hc->dictLimit = 0x10000u;
        hc->lowLimit = 0x10000u;
        hc->nextToUpdate = 0x10000u;
    } else {
        end = hc->endAddr;
    }

    if (end - base > 0x80000000uLL) {
        u64 dictSize = end - hc->dictLimit - base;
        if (dictSize > 0x10000uLL) dictSize = 0x10000uLL;
        const u8* dictStart = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(end - dictSize));
        sub_1404FFA10(hc->hashTable, 0, 0x20000);
        sub_1404FFA10(hc->chainTable, 255, 0x20000);
        u64 dictAddr = reinterpret_cast<u64>(dictStart);
        hc->baseAddr = dictAddr - 0x10000uLL;
        hc->dictBaseAddr = dictAddr - 0x10000uLL;
        hc->inputBuffer = dictAddr;
        hc->endAddr = dictAddr;
        hc->dictLimit = 0x10000u;
        hc->lowLimit = 0x10000u;
        hc->nextToUpdate = 0x10000u;
        if (static_cast<i32>(dictSize) >= 4) {
            u32 target = static_cast<u32>(dictSize) - 3u + 0x10000u;
            for (u32 idx = 0x10000u; idx < target; ++idx) {
                u32 w = 0;
                std::memcpy(&w, dictStart + (idx - 0x10000u), sizeof(w));
                u32 h = (w * 2654435761u) >> 17;
                u32 delta = idx - hc->hashTable[h];
                if (delta > 0xFFFFu) delta = 0xFFFFu;
                hc->chainTable[static_cast<u16>(idx)] = static_cast<u16>(delta);
                hc->hashTable[h] = idx;
            }
            hc->nextToUpdate = target;
        }
        end = dictAddr + static_cast<i32>(dictSize);
        hc->endAddr = end;
    }

    u32 dictLim = hc->dictLimit;
    if (srcAddr != end) {
        u64 oldBase = hc->baseAddr;
        if (end >= oldBase + 4u) {
            u32 target = static_cast<u32>(end - oldBase - 3u);
            for (u32 idx = hc->nextToUpdate; idx < target; ++idx) {
                const u8* p = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(oldBase + idx));
                u32 w = 0;
                std::memcpy(&w, p, sizeof(w));
                u32 h = (w * 2654435761u) >> 17;
                u32 delta = idx - hc->hashTable[h];
                if (delta > 0xFFFFu) delta = 0xFFFFu;
                hc->chainTable[static_cast<u16>(idx)] = static_cast<u16>(delta);
                hc->hashTable[h] = idx;
            }
        }
        dictLim = static_cast<u32>(end - oldBase);
        hc->lowLimit = hc->dictLimit;
        hc->dictLimit = dictLim;
        hc->baseAddr = srcAddr - dictLim;
        hc->dictBaseAddr = oldBase;
        hc->endAddr = srcAddr;
        hc->nextToUpdate = dictLim;
    }

    u64 dictBase = hc->dictBaseAddr;
    u64 dictEnd = dictBase + dictLim;
    u64 srcEnd = srcAddr + static_cast<u64>(static_cast<std::int64_t>(srcSize));
    if (srcEnd > dictBase + hc->lowLimit && srcAddr < dictEnd) {
        u64 overlapEnd = (srcEnd <= dictEnd) ? srcEnd : dictEnd;
        u32 newLow = static_cast<u32>(overlapEnd - dictBase);
        if (dictLim - newLow < 4u) newLow = dictLim;
        hc->lowLimit = newLow;
    }

    return sub_14219D0C0(hcState, src, dst, srcSize, maxDstSize, hc->compressionLevel, limitMode);
}

// 0x1403784A0 (628B) - TelemetryCaseInsensitiveStringMapRehash
void TelemetryCaseInsensitiveStringMapRehash(void* mapObj, u64 minBuckets) {
    auto* m = static_cast<CiStrHashMapW26*>(mapObj);
    float load = m->maxLoadFactor;
    float fSize = static_cast<float>(m->size);
    u64 needed = static_cast<u64>(fSize / load);
    if (fSize > static_cast<float>(needed) * load) ++needed;
    if (needed < minBuckets) needed = minBuckets;

    u64 newCap = 8u;
    while (newCap < needed) newCap *= 2u;
    if (newCap == m->bucketCount && m->buckets) return;

    auto** newBuckets = static_cast<CiStrHashNodeW26**>(
        sub_14020B0A0(static_cast<i32>(8u * newCap), 11, kTagCiStrPtr, static_cast<i32>(fnv1a_hash_c26(kTagCiStrPtr)), -6, 0));
    if (newCap) sub_1404FFA10(newBuckets, 0, 8u * newCap);

    if (m->buckets) {
        for (u64 i = 0; i < m->bucketCount; ++i) {
            CiStrHashNodeW26* cur = m->buckets[i];
            while (cur) {
                CiStrHashNodeW26* next = cur->next;
                u64 idx = murmur_ci_hash_w26(cur->key.ptr, cur->key.len) & (newCap - 1u);
                cur->next = newBuckets[idx];
                newBuckets[idx] = cur;
                cur = next;
            }
        }
    }
    sub_14020B190(m->buckets, kTagCiStrPtr, 4294967290LL);
    m->buckets = newBuckets;
    m->bucketCount = newCap;
}

// 0x1405AE200 (618B) - CasStreamingWriteDiagnosticsReport
std::int64_t CasStreamingWriteDiagnosticsReport(void* outStream) {
    char fmtBuf[4104];
    u64 written = 0;
    const char* sep = "----------------------------------------\r\n";

    sub_1411CBE00(outStream, "\r\n", 2, &written);
    sub_1411CBE00(outStream, sep, 42, &written);
    sub_1411CBE00(outStream, "Streaming diagnostics (Errors):\r\n", 33, &written);
    sub_1411CBE00(outStream, sep, 42, &written);
    sub_1405AFAF0(outStream, 2);
    sub_1411CBE00(outStream, sep, 42, &written);
    sub_1411CBE00(outStream, "\r\n", 2, &written);

    u32 n1 = sub_1402216D0(fmtBuf, "Streaming Errors Count: %d\r\n", dword_142CBCFFC);
    sub_1411CBE00(outStream, fmtBuf, n1, &written);
    const char* hasErr = (dword_142CBCFFC > 0) ? "Yes" : "No";
    u32 n2 = sub_1402216D0(fmtBuf, "<Streaming.Errors> %s\r\n", hasErr);
    sub_1411CBE00(outStream, fmtBuf, n2, &written);

    sub_1411CBE00(outStream, "\r\n", 2, &written);
    sub_1411CBE00(outStream, sep, 42, &written);
    sub_1411CBE00(outStream, "Streaming diagnostics (Info):\r\n", 31, &written);
    sub_1411CBE00(outStream, sep, 42, &written);
    sub_1405AFAF0(outStream, 1);
    sub_1411CBE00(outStream, sep, 42, &written);
    sub_1411CBE00(outStream, "\r\n", 2, &written);

    if (qword_142CBD0C8) sub_1405BE780(qword_142CBD0C8, outStream);
    if (qword_142CBCFD8) sub_1405BEA00(qword_142CBCFD8, outStream);

    sub_1411CBE00(outStream, sep, 42, &written);
    return sub_1411CBE00(outStream, "\r\n", 2, &written);
}

// 0x140377DD0 (584B) - TelemetryCaseInsensitiveStringMapGetOrInsert
void* TelemetryCaseInsensitiveStringMapGetOrInsert(void* mapObj, std::int64_t* keyStr) {
    auto* m = static_cast<CiStrHashMapW26*>(mapObj);
    auto* ks = reinterpret_cast<SmallStrC26*>(keyStr);
    if (!m->buckets) {
        TelemetryCaseInsensitiveStringMapRehash(m, m->bucketCount);
    }
    u64 idx = murmur_ci_hash_w26(ks->ptr, ks->len) & (m->bucketCount - 1u);
    CiStrHashNodeW26** slot = &m->buckets[idx];
    CiStrHashNodeW26* cur = *slot;
    while (cur) {
        if (sub_1404DF220(ks->ptr, cur->key.ptr) == 0) {
            return &cur->value;
        }
        cur = cur->next;
    }

    auto* node = static_cast<CiStrHashNodeW26*>(
        sub_14020B0A0(88, 11, kTagCiStrNode, static_cast<i32>(fnv1a_hash_c26(kTagCiStrNode)), -6, 0));
    if (node) {
        node->next = *slot;
        if (ks->capFlags < 0) {
            sub_140200210(&node->key, ks->ptr, ks->len);
        } else {
            node->key.ptr = ks->ptr;
            node->key.len = ks->len;
            node->key.capFlags = ks->capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
            ks->ptr = ks->inlineBuf;
            ks->len = 0;
            ks->capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
            ks->inlineBuf[0] = '\0';
        }
        node->value.ptr = node->value.inlineBuf;
        node->value.len = 0;
        node->value.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
        node->value.inlineBuf[0] = '\0';
    }
    *slot = node;
    ++m->size;
    if (static_cast<float>(m->size) / static_cast<float>(m->bucketCount) > m->maxLoadFactor) {
        TelemetryCaseInsensitiveStringMapRehash(m, m->bucketCount * 2u);
    }
    return &node->value;
}

// 0x142540F10 (572B) - AuroraClientClearAllHandlers
void AuroraClientClearAllHandlers(u64* clientObj) {
    auto* c = reinterpret_cast<AuroraClientMapsW26*>(clientObj);

    auto clearPtrMap = [](AuroraMapSlotW26& slot, const char* tag) {
        if (slot.buckets) {
            for (u64 i = 0; i < slot.bucketCount; ++i) {
                auto* cur = static_cast<AuroraPtrHashNodeW26*>(slot.buckets[i]);
                while (cur) {
                    AuroraPtrHashNodeW26* next = cur->next;
                    if (cur->handlerPtr) {
                        auto* vtbl = *static_cast<void***>(cur->handlerPtr);
                        using ScalarDtorFn = void (*)(void*, std::int64_t);
                        reinterpret_cast<ScalarDtorFn>(vtbl[0])(cur->handlerPtr, 1);
                    }
                    sub_14020B190(cur, tag, 4294967290LL);
                    cur = next;
                }
                slot.buckets[i] = nullptr;
            }
        }
        slot.size = 0;
    };

    clearPtrMap(c->respByU64, kTagRespU64);
    clearPtrMap(c->reqByU64, kTagReqU64);
    clearPtrMap(c->respByU32, kTagRespU32);

    if (c->fnByU32.buckets) {
        for (u64 i = 0; i < c->fnByU32.bucketCount; ++i) {
            auto* cur = static_cast<AuroraFnHashNodeW26*>(c->fnByU32.buckets[i]);
            while (cur) {
                AuroraFnHashNodeW26* next = cur->next;
                destroy_blz_fn_slot_w26(cur->fnStorage);
                sub_14020B190(cur, kTagFnU32, 4294967290LL);
                cur = next;
            }
            c->fnByU32.buckets[i] = nullptr;
        }
    }
    c->fnByU32.size = 0;
}

// 0x1405C1DF0 (552B) - CasStreamingUnregisterListenerToken
void* CasStreamingUnregisterListenerToken(std::int64_t tokenId) {
    CasListenerGroupW26* grp = unk_142CBE448;
    void* endMarker = &dword_142CBE4B0;
    do {
        cfg33_1404de060(grp->rwLock);
        BlzFunctionSlot48W26* beg = grp->data;
        BlzFunctionSlot48W26* end = beg + grp->count;
        BlzFunctionSlot48W26* writePos = beg;
        while (writePos != end && writePos->tokenId != tokenId) ++writePos;
        if (writePos != end) {
            for (BlzFunctionSlot48W26* readPos = writePos + 1; readPos != end; ++readPos) {
                if (readPos->tokenId != tokenId) {
                    writePos->tokenId = readPos->tokenId;
                    destroy_blz_fn_slot_w26(writePos->storage);
                    sub_140216170(writePos->storage, readPos->storage);
                    ++writePos;
                }
            }
            for (BlzFunctionSlot48W26* tail = writePos; tail != end; ++tail) {
                destroy_blz_fn_slot_w26(tail->storage);
            }
            grp->count = static_cast<u64>(writePos - beg);
        }
        sub_1404DD5F0(grp->rwLock);
        ++grp;
    } while (static_cast<void*>(grp) != endMarker);
    return grp;
}

// 0x142587990 (509B) - BnlBitStreamCopyBits
std::int64_t BnlBitStreamCopyBits(const u8* srcBuf, u8* dstBuf, u64 srcBitStart, u64 srcBitEnd, u64 dstBitStart) {
    u64 bitCount = srcBitEnd - srcBitStart;
    u64 srcAlign = srcBitStart & 7u;
    u64 dstAlign = dstBitStart & 7u;
    u64 sBit = srcBitStart;
    u64 dBit = dstBitStart;

    if (srcAlign == dstAlign && bitCount >= 8u) {
        if (srcAlign != 0) {
            u8 keepMask = static_cast<u8>(0xFFu << (8u - srcAlign));
            u8 copyMask = static_cast<u8>(0xFFu >> srcAlign);
            dstBuf[dBit >> 3] = static_cast<u8>((dstBuf[dBit >> 3] & keepMask) | (srcBuf[sBit >> 3] & copyMask));
            u64 headBits = 8u - srcAlign;
            sBit += headBits;
            dBit += headBits;
            bitCount -= headBits;
        }
        sub_1404FF230(dstBuf + (dBit >> 3), srcBuf + (sBit >> 3), bitCount >> 3);
        u64 remBits = bitCount & 7u;
        if (remBits != 0) {
            u64 byteAligned = bitCount & ~7uLL;
            u8 keepMask = static_cast<u8>(0xFFu >> remBits);
            u8 copyMask = static_cast<u8>(0xFFu << (8u - remBits));
            u64 dByte = (dBit + byteAligned) >> 3;
            u64 sByte = (sBit + byteAligned) >> 3;
            dstBuf[dByte] = static_cast<u8>((dstBuf[dByte] & keepMask) | (srcBuf[sByte] & copyMask));
        }
        return static_cast<std::int64_t>(dBit);
    }

    for (u64 chunks = bitCount >> 6; chunks > 0; --chunks) {
        const u8* p = srcBuf + (sBit >> 3);
        u64 word = (static_cast<u64>(p[0]) << 56) | (static_cast<u64>(p[1]) << 48) |
                   (static_cast<u64>(p[2]) << 40) | (static_cast<u64>(p[3]) << 32) |
                   (static_cast<u64>(p[4]) << 24) | (static_cast<u64>(p[5]) << 16) |
                   (static_cast<u64>(p[6]) << 8)  | static_cast<u64>(p[7]);
        u64 sh = sBit & 7u;
        if (sh != 0) {
            word = (word << sh) | (static_cast<u64>(p[8]) >> (8u - sh));
        }
        sub_142588590(dstBuf, dBit, word);
        sBit += 64;
        dBit += 64;
    }
    u32 tailBits = static_cast<u32>(bitCount & 63u);
    if (tailBits) {
        u64 val = sub_1425880A0(srcBuf, sBit, tailBits);
        return sub_142588650(dstBuf, dBit, tailBits, val);
    }
    return static_cast<std::int64_t>(dBit);
}

// 0x14257A680 (458B) - BnlThroughputSocketGetOrCreateTagInfo
void* BnlThroughputSocketGetOrCreateTagInfo(std::int64_t* treeObj, const u64* tagIdPtr) {
    auto* tree = reinterpret_cast<BnlTagRbTreeW26*>(treeObj);
    auto* sentinel = reinterpret_cast<BnlTagRbNodeW26*>(tree);
    u64 key = *tagIdPtr;

    BnlTagRbNodeW26* cur = tree->root;
    BnlTagRbNodeW26* parent = sentinel;
    bool wentLeft = true;
    while (cur) {
        parent = cur;
        wentLeft = key < cur->tagId;
        cur = wentLeft ? cur->left : cur->right;
    }

    BnlTagRbNodeW26** linkSlot = nullptr;
    if (wentLeft) {
        if (parent != tree->leftmost) {
            BnlTagRbNodeW26* prev = sub_1403818C0(parent);
            if (prev->tagId >= key) return &prev->metricVal;
        }
        linkSlot = &parent->left;
    } else {
        if (key <= parent->tagId) return &parent->metricVal;
        linkSlot = &parent->right;
    }

    auto* node = static_cast<BnlTagRbNodeW26*>(
        sub_14020B0A0(232, 11, kTagThroughputTag, static_cast<i32>(fnv1a_hash_c26(kTagThroughputTag)), -6, 0));
    if (node) {
        node->tagId = key;
        sub_1404FFA10(&node->fields30, 0, 184);
        node->metricVal = -1;
        node->vecPtr = node->inlineVec;
        node->vecLen = 0;
        node->vecCap = static_cast<std::int64_t>(0x8000000000000004uLL);
        sub_1404F1740(&node->envSlot);
        node->trailing = 0;
    }
    ++tree->count;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->isBlack = 0;
    if (parent == sentinel) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *linkSlot = node;
        if (parent == tree->leftmost && linkSlot == &parent->left) tree->leftmost = node;
        if (parent == tree->rightmost && linkSlot == &parent->right) tree->rightmost = node;
    }
    sub_14036E720(tree, node);
    return &node->metricVal;
}

// 0x14216F340 (446B) - TactEmitDiagnosticEvent
double TactEmitDiagnosticEvent(const char* messageStr, i32 eventCode) {
    struct {
        i32 kind;
        u32 pad04;
        SmallStrC26 msg;
        i32 code;
    } evt{};
    evt.kind = 1;
    evt.msg.ptr = evt.msg.inlineBuf;
    evt.msg.len = 0;
    evt.msg.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
    evt.msg.inlineBuf[0] = '\0';

    u64 len = (messageStr && *messageStr) ? std::strlen(messageStr) : 0;
    if (len > 15u) {
        u64 allocCap = (len <= 22u) ? 22u : len;
        auto* heapBuf = static_cast<char*>(
            sub_14020B0A0(static_cast<i32>(allocCap + 1u), 11, kTagCharC26, static_cast<i32>(fnv1a_hash_c26(kTagCharC26)), -6, 0));
        sub_1404FF230(heapBuf, evt.msg.ptr, 1);
        evt.msg.ptr = heapBuf;
        evt.msg.capFlags = static_cast<std::int64_t>(allocCap & 0x7FFFFFFFFFFFFFFFuLL);
    }
    if (len) {
        sub_1404FF230(evt.msg.ptr, messageStr, len);
    }
    evt.msg.ptr[len] = '\0';
    evt.msg.len = len;
    evt.code = eventCode;

    sub_1421855C0(&evt);
    if (evt.msg.capFlags >= 0) {
        sub_14020B190(evt.msg.ptr, kTagCharC26, 4294967290LL);
    }
    return 0.0;
}

// 0x14216EFE0 (409B) - TactAccessContextDtor
void TactAccessContextDtor(u64* ctxObj) {
    destroy_blz_fn_slot_w26(&ctxObj[24]);
    destroy_blz_fn_slot_w26(&ctxObj[19]);

    for (i32 idx = 18; idx >= 14; --idx) {
        if (ctxObj[idx]) {
            void* iface = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ctxObj[idx]));
            auto* vtbl = *static_cast<void***>(iface);
            using ReleaseFn = void (*)(void*);
            reinterpret_cast<ReleaseFn>(vtbl[2])(iface);
        }
    }
    if (static_cast<std::int64_t>(ctxObj[6]) >= 0) {
        sub_14020B190(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ctxObj[4])), kTagCharC26, 4294967290LL);
    }
    release_shared_c26(reinterpret_cast<SharedCbC26*>(static_cast<std::uintptr_t>(ctxObj[3])));
    if (ctxObj[0]) {
        void* owner = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ctxObj[0]));
        auto* vtbl = *static_cast<void***>(owner);
        using UnregFn = void (*)(void*, u64*);
        using ScalarDtorFn = void (*)(void*, std::int64_t);
        reinterpret_cast<UnregFn>(vtbl[1])(owner, &ctxObj[1]);
        ctxObj[0] = 0;
        reinterpret_cast<ScalarDtorFn>(vtbl[0])(owner, 1);
    }
}

// 0x140378720 (406B) - TelemetrySharedControlBlockCtor
void* TelemetrySharedControlBlockCtor(
    void* cbObj,
    i32 argA,
    i32 argB,
    std::int64_t* spA,
    std::int64_t* spB,
    std::int64_t* spC) {
    auto* cb = static_cast<SharedCbC26*>(cbObj);
    cb->vtable = &off_1426A5BF0;
    cb->strongRefs = 1;
    cb->weakRefs = 1;

    if (cbObj != reinterpret_cast<void*>(static_cast<std::uintptr_t>(-16LL))) {
        std::int64_t localC[2] = {spC[0], spC[1]};
        spC[0] = 0;
        spC[1] = 0;
        std::int64_t localB[2] = {spB[0], spB[1]};
        spB[0] = 0;
        spB[1] = 0;
        std::int64_t localA[2] = {spA[0], spA[1]};
        spA[0] = 0;
        spA[1] = 0;

        auto* objBytes = static_cast<u8*>(cbObj);
        sub_14038F140(objBytes + 16, argA, argB, localA, localB, localC);

        release_shared_c26(reinterpret_cast<SharedCbC26*>(static_cast<std::uintptr_t>(localA[1])));
        release_shared_c26(reinterpret_cast<SharedCbC26*>(static_cast<std::uintptr_t>(localB[1])));
        release_shared_c26(reinterpret_cast<SharedCbC26*>(static_cast<std::uintptr_t>(localC[1])));
    }
    return cbObj;
}

// 0x1421D8150 (374B) - TactJsonWriteDouble
bool TactJsonWriteDouble(void*** writerPtr, double value) {
    u64 bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    if ((bits & 0x7FF0000000000000uLL) == 0x7FF0000000000000uLL) {
        return false;
    }

    auto* writer = reinterpret_cast<JsonWriterObjW26*>(writerPtr);
    char buf[32];
    char* endPtr = buf;
    if ((bits & 0x7FFFFFFFFFFFFFFFuLL) != 0) {
        char* p = buf;
        if (value < 0.0) {
            *p++ = '-';
        }
        double tmpVal = value;
        u32 decLen = 0;
        sub_14028F310(0x7FFFFFFFFFFFFFFFuLL, p, &decLen, &tmpVal);
        i32 expBits = 0;
        std::memcpy(&expBits, &tmpVal, sizeof(expBits));
        endPtr = sub_140291A70(p, decLen, expBits, writer->maxDecimalPlaces);
    } else {
        char* p = buf;
        if ((bits & 0x8000000000000000uLL) != 0) {
            *p++ = '-';
        }
        p[0] = '0';
        p[1] = '.';
        p[2] = '0';
        endPtr = p + 3;
    }

    for (char* it = buf; it != endPtr; ++it) {
        auto* iosObj = static_cast<u8*>(*writer->streamHolder);
        const i32* vbtable = *reinterpret_cast<const i32* const*>(iosObj);
        u8* baseBytes = iosObj + vbtable[1];
        auto* base = reinterpret_cast<JsonOStreamBaseW26*>(baseBytes);
        if (base->rdstate) {
            base->rdstate |= 1u;
        } else {
            JsonStreamBufW26* sb = base->sbuf;
            if (sb->curPtr == sb->endPtr) {
                using OverflowFn = i32 (*)(JsonStreamBufW26*, u32);
                if (reinterpret_cast<OverflowFn>(const_cast<void*>(sb->vtable[11]))(sb, static_cast<u8>(*it)) == -1) {
                    base->rdstate |= 1u;
                }
            } else {
                *sb->curPtr++ = *it;
            }
        }
    }
    return true;
}

// 0x142584260 (365B) - BnlAsyncSocketEnqueueOp
std::int64_t BnlAsyncSocketEnqueueOp(void* sockObj, std::int64_t* opParams) {
    std::int64_t p0 = opParams[0];
    auto* p1 = reinterpret_cast<volatile long*>(static_cast<std::uintptr_t>(opParams[1]));
    opParams[1] = 0;
    std::int64_t p2 = opParams[2];
    std::int64_t p3 = opParams[3];
    auto* p4 = reinterpret_cast<BnlAsyncOpNodeW26*>(static_cast<std::uintptr_t>(opParams[4]));
    opParams[4] = 0;

    auto* node = static_cast<BnlAsyncOpNodeW26*>(sub_142546610(sizeof(BnlAsyncOpNodeW26)));
    if (node) {
        node->vtable = &off_142980A50;
        node->flag08 = 0;
        node->refCount = 0;
        node->field10 = 0;
        node->field18 = 0;
        node->field20 = 0;
        node->param0 = p0;
        node->param1Ref = p1;
        p1 = nullptr;
        node->param2 = p2;
        node->param3 = p3;
        node->param4Ref = p4;
        p4 = nullptr;
    }

    BnlAsyncOpNodeW26* held = node;
    if (held) {
        atomic_inc_c26(&held->refCount);
    }
    if (p4 && atomic_dec_c26(&p4->refCount) == 1) {
        auto* vtbl = *reinterpret_cast<void***>(p4);
        using DtorFn = void (*)(void*, std::int64_t);
        reinterpret_cast<DtorFn>(vtbl[0])(p4, 1);
    }
    if (p1 && atomic_dec_c26(p1 + 3) == 1) {
        auto* vtbl = *reinterpret_cast<void***>(const_cast<long*>(p1));
        using DestroyWeakFn = void (*)(void*);
        reinterpret_cast<DestroyWeakFn>(vtbl[3])(const_cast<long*>(p1));
    }

    auto* sockVtbl = *static_cast<void***>(sockObj);
    using EnqueueFn = std::int64_t (*)(void*, void*, void*, BnlAsyncOpNodeW26**);
    std::int64_t res = reinterpret_cast<EnqueueFn>(sockVtbl[2])(sockObj, &held->field18, &held->field10, &held);

    if (held) {
        long prev = atomic_dec_c26(&held->refCount);
        res = static_cast<std::int64_t>(static_cast<u32>(prev - 1));
        if (prev == 1) {
            auto* vtbl = *reinterpret_cast<void***>(held);
            using DtorFn = std::int64_t (*)(void*, std::int64_t);
            return reinterpret_cast<DtorFn>(vtbl[0])(held, 1);
        }
    }
    return res;
}

} // namespace wow
