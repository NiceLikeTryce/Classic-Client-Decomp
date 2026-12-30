#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwchar>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace wow {

namespace {

inline u32 fnv1a_hash_t27(const char* s) {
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

inline u64 murmur_mix64_t27(u64 k) {
    u64 h = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

inline long atomic_dec_t27(volatile long* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(ptr, -1);
#else
    return __atomic_fetch_sub(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

struct SharedCbT27 {
    const void* const* vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

inline void release_strong_t27(SharedCbT27* cb) {
    if (!cb) return;
    if (atomic_dec_t27(&cb->strongRefs) == 1) {
        using Fn = void (*)(SharedCbT27*);
        reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[2]))(cb);
        if (atomic_dec_t27(&cb->weakRefs) == 1) {
            reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[3]))(cb);
        }
    }
}

inline void release_weak_t27(SharedCbT27* cb) {
    if (!cb) return;
    if (atomic_dec_t27(&cb->weakRefs) == 1) {
        using Fn = void (*)(SharedCbT27*);
        reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[3]))(cb);
    }
}

inline bool is_json_ws_w27(u8 ch) {
    return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
}

inline i32 hex_digit_val_w27(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

inline u32 varint_u64_len_w27(u64 v) {
    u32 n = 0;
    do {
        v >>= 7;
        ++n;
    } while (v);
    return n;
}

inline u32 varint_u32_len_w27(u32 v) {
    u32 n = 0;
    do {
        v >>= 7;
        ++n;
    } while (v);
    return n;
}

// --- TagRapidJsonParseValue (0x1421D4AC0) ---
struct RjReaderW27 {
    u8 pad00[48];                   // +0x00..+0x2F
    u32 parseError;                 // +0x30 (48)
    u32 pad34;                      // +0x34
    char* errorOffset;              // +0x38 (56)
};

struct RjStreamW27 {
    u64 pad00[2];                   // +0x00..+0x0F
    u64 bufStart;                   // +0x10 (a2[2])
    u64 pad18[2];                   // +0x18..+0x27
    const char* curPtr;             // +0x28 (a2[5])
    u64 pad30;                      // +0x30
    u64 baseCount;                  // +0x38 (a2[7])
};

struct RjValue16W27 {
    u64 low;
    u64 high;
};
static_assert(sizeof(RjValue16W27) == 16, "RjValue16W27 size");

struct RjDocHandlerW27 {
    u8 pad00[32];                   // +0x00..+0x1F
    u8 stackStorage[24];            // +0x20..+0x37 (a3+32)
    RjValue16W27* stackTop;         // +0x38 (56)
    RjValue16W27* stackEnd;         // +0x40 (64)
};

// --- TactLocalPathNormalizeUncShare (0x142166B70) ---
struct ShareInfo502W27 {
    u64 pad00[5];                   // +0x00..+0x27
    const wchar_t* localPath;       // +0x28 (40)
};

struct LocalPathNormW27 {
    u64 pad00[4];                   // +0x00..+0x1F
    u32 (*netShareGetInfo)(const wchar_t*, const wchar_t*, u32, ShareInfo502W27**); // +0x20 (32)
    void (*netApiBufferFree)(void*);                                                // +0x28 (40)
};

// --- TactPathHeadSlice / TactPathParseFromEncodedString (0x1421D0BB0, 0x1421D0260) ---
struct TactPathSegT27 {
    u16 offset;
    u8 length;
    u8 sepFlags;
};
static_assert(sizeof(TactPathSegT27) == 4, "TactPathSegT27 size");

struct TactPathObjT27 {
    TactPathSegT27 inlineSegs[8];   // +0x00..+0x1F
    TactPathSegT27* heapSegs;       // +0x20 (32)
    char inlineChars[64];           // +0x28..+0x67
    char* heapChars;                // +0x68 (104)
    u16 segCount;                   // +0x70 (112)
    u16 charCount;                  // +0x72 (114)
    u32 pad74;                      // +0x74
};

// --- TelemetrySwapPendingHttpPairVec (0x14037E130) ---
struct TelemHttpPair32W27 {
    u64 respObj;                    // +0x00
    SharedCbT27* respCb;            // +0x08
    u64 msgObj;                     // +0x10
    SharedCbT27* msgWeakCb;         // +0x18
};
static_assert(sizeof(TelemHttpPair32W27) == 32, "TelemHttpPair32W27 size");

struct TelemSmallVecW27 {
    TelemHttpPair32W27* data;       // +0x00
    u64 count;                      // +0x08
    std::int64_t capFlags;          // +0x10
};

// --- TagBinaryWriteTypedValue / ArraySection / MeasureTypedValue (0x1421DF380, 0x1421E11F0, 0x1421DE730) ---
struct TagBinMetaW27 {
    u32 kind;                       // +0x00
    u8 pad04[28];                   // +0x04..+0x1F
    u32 byteSize;                   // +0x20 (32)
    u32 alignment;                  // +0x24 (36)
    u32 extraCountOrSize;           // +0x28 (40)
    i32 relOrSignedFlag;            // +0x2C (44)
};

struct TagBinEnumW27 {
    u32 pad00;
    u32 encodedVal;
};

struct TagBinStreamBufW27 {
    const void* const* vtable;
};

struct TagBinOStreamBaseW27 {
    u64 pad00;
    TagBinStreamBufW27* sbuf;       // +0x08
    u32 rdstate;                    // +0x10
};

struct TagBinWriterW27 {
    void* typeRegistry;             // +0x00
    void* ostreamObj;               // +0x08
    u64 pad10;                      // +0x10
    std::int64_t basePos;           // +0x18 (24)
    u8 pad20[132];                  // +0x20..+0xA3
    u32 offsetShift;                // +0xA4 (164)
    u32 countShift;                 // +0xA8 (168)
};
static_assert(offsetof(TagBinWriterW27, basePos) == 24, "TagBinWriterW27::basePos");
static_assert(offsetof(TagBinWriterW27, offsetShift) == 164, "TagBinWriterW27::offsetShift");
static_assert(offsetof(TagBinWriterW27, countShift) == 168, "TagBinWriterW27::countShift");

struct TagPos16W27 {
    std::int64_t pos;
    std::int64_t state;
};

// --- SmallStr / StringView for Telemetry (0x14037A9D0, 0x140372D90) ---
struct SmallStrT27 {
    char* ptr;                      // +0x00
    u64 len;                        // +0x08
    std::int64_t capFlags;          // +0x10
    char inlineBuf[16];             // +0x18..+0x27
};
static_assert(sizeof(SmallStrT27) == 40, "SmallStrT27 size");

struct StrView16W27 {
    const char* ptr;
    u64 len;
};
static_assert(sizeof(StrView16W27) == 16, "StrView16W27 size");

// --- TactEncodedFileReadDecodedSpan (0x1421B4C90) ---
struct TactEncodedFileW27 {
    u64 pad00[5];                   // +0x00..+0x27
    u64 fileFlags;                  // +0x28 (a1[5])
    u64 pad30[3];                   // +0x30..+0x47
    u64 logicalSize;                // +0x48 (a1[9])
    u64 pad50[3];                   // +0x50..+0x67
    u64 encodedSize;                // +0x68 (a1[13])
    u64 pad70[5];                   // +0x70..+0x97
    void* underlyingFile;           // +0x98 (a1[19])
    u64 padA0[2];                   // +0xA0..+0xAF
    u8 decoder[272];                // +0xB0..+0x1BF (a1[22..55])
    u64 logicalPos;                 // +0x1C0 (a1[56])
    u8* stagingBuf;                 // +0x1C8 (a1[57])
    u64 stagingCap;                 // +0x1D0 (a1[58])
    u64 stagingLen;                 // +0x1D8 (a1[59])
};
static_assert(offsetof(TactEncodedFileW27, underlyingFile) == 152, "TactEncodedFileW27::underlyingFile");
static_assert(offsetof(TactEncodedFileW27, decoder) == 176, "TactEncodedFileW27::decoder");
static_assert(offsetof(TactEncodedFileW27, logicalPos) == 448, "TactEncodedFileW27::logicalPos");
static_assert(offsetof(TactEncodedFileW27, stagingLen) == 472, "TactEncodedFileW27::stagingLen");

// --- TelemetryRegisterUuidCallback (0x14037B860) ---
struct UuidCbHashNodeW27 {
    UuidCbHashNodeW27* next;        // +0x00
    u64 tokenId;                    // +0x08
    u64 fnStorage[5];               // +0x10..+0x37
};
static_assert(sizeof(UuidCbHashNodeW27) == 56, "UuidCbHashNodeW27 size");

struct UuidCbRegistryW27 {
    u64 pad00;                      // +0x00
    u8 mutex[8];                    // +0x08 (8)
    u64 bucketCount;                // +0x10 (16)
    UuidCbHashNodeW27** buckets;    // +0x18 (24)
    u64 size;                       // +0x20 (32)
    float maxLoadFactor;            // +0x28 (40)
    u32 pad2C;                      // +0x2C
    u64 nextTokenId;                // +0x30 (48)
};
static_assert(offsetof(UuidCbRegistryW27, nextTokenId) == 48, "UuidCbRegistryW27::nextTokenId");

extern "C" {
void* sub_14020B0A0(i32 size, i32 align, const char* tag, i32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, std::int64_t line);
void* sub_14020A0E0(i32 size, i32 align, const char* file, i32 hash, i32 line);
void sub_14020A400(void* ptr);
void sub_1404FF230(void* dst, const void* src, u64 len);

void* sub_1421D47E0(void* reader, void* stream, void* handler, std::int64_t flag);
void sub_1421D76C0(void* stream);
void sub_140287440(void* stack, u64 growBy);
u8 rj_EndArray_14028F5B0(void* handler, u32 elemCount);
u8 sub_14028CA70(void* handler, u8 boolVal);
void* sub_1421D3F70(void* reader, void* stream);
void* sub_1421D3620(void* reader, void* stream);

void sub_1421D0680(void* outPath);
void sub_1421CD840(void* outPath, const void* srcPath);
TelemHttpPair32W27* sub_14037DE90(void* vec, u64 count);

std::int64_t sub_1421DFEE0(void* writer, u32 varint32);
std::int64_t sub_1421DFF90(void* writer, u64 varint64);
TagBinEnumW27* cfg2_1421d3670(const void* meta, u32 val);
std::int64_t sub_1421DF790(void* writer, const char* str, u32 len);
std::int64_t sub_1421DFC50(void* writer, const void* src, const void* meta);
std::int64_t sub_1421DF840(void* writer, const void* src, const void* fieldMeta);
const void* sub_1421D2C70(void* registry, u32 typeId);

void sub_1421E1B10(void* writer, u64 val, u32 shift);
i32 sub_1421E09B0(void* writer, const void* elemPtr, const void* elemMeta);
void sub_1421E2570(void* writer, const void* elemPtr, const void* elemMeta);

void sub_140200210(void* smallStr, const char* src, u64 len);
void sv_push_unique_1401ff710(void* smallStr, u64 newLen);

u32 sub_142191A40(void* decoder, u64* outEncPos, u64* outLogPos);
u32 sub_142191470(void* decoder, u64* outEncPos, u64 targetLogPos, u32 flags);
void sub_142190810(void* decoder, u64 logPos, u64* outEncBase, u64* outLogBase, u64* outEncLen, u64* outLogLen);
u32 sub_1421B2B00(void* fileObj, u64 wantedBytes, u8 allowPartial);
u32 sub_142191130(void* decoder, u8* inBuf, u64* inOutConsumed, void* outBuf, u64* inOutWritten, u32 flags);
void sub_142191A60(void* decoder, u64* outEncPos, u64* outLogPos);
void sub_1421B3150(void* fileObj, u64 encPos, u64 stagingLen);

u32 sub_1421DEF50(void* ctx, const void* src, const void* meta);
u32 sub_1421DEB70(void* ctx, const void* src, const void* fieldMeta);
void sub_140376CB0(void* outVec, const void* viewPtr, u64 unusedA, std::int64_t unusedB);
void sub_1404E0D10(void* mtx);
void sub_1404E0D40(void* mtx);
void sub_14037BC20(void* mapObj, u64 newBuckets);
}

static const char kSrcLocalPathNormW27[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\LocalPathNormalizer.cpp";
static const char kSrcPathCppT27[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_types\\1.18.1.18\\source\\Path.cpp";
static const char kTagHttpPairW27[] = ".?AU?$pair@V?$shared_ptr@VIHttpResponse@btel@@@blz@@V?$weak_ptr@VPendingMultiMessage@btel@@@2@@blz@@";
static const char kTagCharT27[] = ".D";
static const char kTagStrViewW27[] = ".?AV?$basic_string_view@DU?$char_traits@D@blz@@@blz@@";
static const char kTagUuidCbNodeW27[] = ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$function@$$A6AXAEBUbcUuid@@_N@Z@blz@@@blz@@@blz@@";

inline TagBinOStreamBaseW27* get_ostream_base_w27(void* ostreamObj) {
    auto* bytes = static_cast<u8*>(ostreamObj);
    const i32* vbtable = *reinterpret_cast<const i32* const*>(bytes);
    u8* baseBytes = bytes + vbtable[1];
    return reinterpret_cast<TagBinOStreamBaseW27*>(baseBytes);
}

inline void ostream_write_bytes_w27(void* ostreamObj, const void* data, std::int64_t len) {
    TagBinOStreamBaseW27* base = get_ostream_base_w27(ostreamObj);
    if (base->rdstate) {
        base->rdstate |= 1u;
        return;
    }
    using XsputnFn = std::int64_t (*)(TagBinStreamBufW27*, const void*, std::int64_t);
    auto xsputn = reinterpret_cast<XsputnFn>(const_cast<void*>(base->sbuf->vtable[10]));
    if (xsputn(base->sbuf, data, len) != len) {
        base->rdstate |= 1u;
    }
}

inline TagPos16W27 ostream_tellp_w27(void* ostreamObj) {
    TagPos16W27 res{-1, 0};
    TagBinOStreamBaseW27* base = get_ostream_base_w27(ostreamObj);
    if ((base->rdstate & 5u) == 0) {
        using SeekoffFn = void (*)(TagBinStreamBufW27*, TagPos16W27*, std::int64_t, i32, i32);
        reinterpret_cast<SeekoffFn>(const_cast<void*>(base->sbuf->vtable[2]))(base->sbuf, &res, 0, 1, 16);
    }
    return res;
}

inline void ostream_seekp_w27(void* ostreamObj, TagPos16W27 target) {
    TagBinOStreamBaseW27* base = get_ostream_base_w27(ostreamObj);
    if ((base->rdstate & 5u) == 0) {
        TagPos16W27 out{-1, 0};
        using SeekposFn = void (*)(TagBinStreamBufW27*, TagPos16W27*, TagPos16W27*, i32);
        reinterpret_cast<SeekposFn>(const_cast<void*>(base->sbuf->vtable[3]))(base->sbuf, &out, &target, 16);
        if (out.pos == -1) {
            base->rdstate |= 4u;
            if (!base->sbuf) base->rdstate |= 1u;
        }
    }
}

inline void move_http_pair_w27(TelemHttpPair32W27& dst, TelemHttpPair32W27& src) {
    dst.respObj = src.respObj;
    dst.respCb = src.respCb;
    src.respObj = 0;
    src.respCb = nullptr;
    dst.msgObj = src.msgObj;
    dst.msgWeakCb = src.msgWeakCb;
    src.msgWeakCb = nullptr;
}

} // namespace

// 0x1421D4AC0 (1090B) - TagRapidJsonParseValue
char* TagRapidJsonParseValue(void* readerObj, u64* streamObj, void* handlerObj) {
    auto* r = static_cast<RjReaderW27*>(readerObj);
    auto* s = reinterpret_cast<RjStreamW27*>(streamObj);
    auto* h = static_cast<RjDocHandlerW27*>(handlerObj);

    auto curOffset = [&]() -> char* {
        return reinterpret_cast<char*>(
            static_cast<std::uintptr_t>(reinterpret_cast<u64>(s->curPtr) + s->baseCount - s->bufStart));
    };

    switch (*s->curPtr) {
        case '"':
            return static_cast<char*>(sub_1421D47E0(readerObj, streamObj, handlerObj, 0));
        case '[': {
            sub_1421D76C0(streamObj);
            if (static_cast<std::int64_t>(reinterpret_cast<u8*>(h->stackEnd) - reinterpret_cast<u8*>(h->stackTop)) < 16) {
                sub_140287440(h->stackStorage, 1);
            }
            RjValue16W27* slot = h->stackTop++;
            slot->low = 0;
            slot->high = (4uLL << 48);

            while (is_json_ws_w27(static_cast<u8>(*s->curPtr))) {
                sub_1421D76C0(streamObj);
            }
            if (r->parseError) return const_cast<char*>(s->curPtr);
            if (*s->curPtr == ']') {
                sub_1421D76C0(streamObj);
                RjValue16W27* top = h->stackTop - 1;
                top->low = 0;
                top->high = (top->high & 0xFFFF000000000000uLL) | (4uLL << 48);
                return reinterpret_cast<char*>(h->stackTop);
            }
            u32 elemCount = 0;
            TagRapidJsonParseValue(readerObj, streamObj, handlerObj);
            if (r->parseError) return const_cast<char*>(s->curPtr);
            while (true) {
                ++elemCount;
                while (is_json_ws_w27(static_cast<u8>(*s->curPtr))) {
                    sub_1421D76C0(streamObj);
                }
                if (r->parseError) return const_cast<char*>(s->curPtr);
                if (*s->curPtr != ',') {
                    if (*s->curPtr == ']') {
                        sub_1421D76C0(streamObj);
                        if (rj_EndArray_14028F5B0(handlerObj, elemCount)) {
                            return reinterpret_cast<char*>(1);
                        }
                        r->parseError = 16;
                        r->errorOffset = curOffset();
                        return r->errorOffset;
                    }
                    r->parseError = 7;
                    r->errorOffset = curOffset();
                    return r->errorOffset;
                }
                do {
                    sub_1421D76C0(streamObj);
                } while (is_json_ws_w27(static_cast<u8>(*s->curPtr)));
                if (r->parseError) return const_cast<char*>(s->curPtr);
                TagRapidJsonParseValue(readerObj, streamObj, handlerObj);
                if (r->parseError) return const_cast<char*>(s->curPtr);
            }
        }
        case 'f': {
            const char* rest = "alse";
            for (u32 i = 0; i < 4u; ++i) {
                sub_1421D76C0(streamObj);
                if (*s->curPtr != rest[i]) {
                    r->parseError = 3;
                    r->errorOffset = curOffset();
                    return r->errorOffset;
                }
            }
            sub_1421D76C0(streamObj);
            if (!sub_14028CA70(handlerObj, 0)) {
                r->parseError = 16;
                r->errorOffset = curOffset();
                return r->errorOffset;
            }
            return reinterpret_cast<char*>(1);
        }
        case 'n': {
            const char* rest = "ull";
            for (u32 i = 0; i < 3u; ++i) {
                sub_1421D76C0(streamObj);
                if (*s->curPtr != rest[i]) {
                    r->parseError = 3;
                    r->errorOffset = curOffset();
                    return r->errorOffset;
                }
            }
            sub_1421D76C0(streamObj);
            if (static_cast<std::int64_t>(reinterpret_cast<u8*>(h->stackEnd) - reinterpret_cast<u8*>(h->stackTop)) < 16) {
                sub_140287440(h->stackStorage, 1);
            }
            RjValue16W27* slot = h->stackTop++;
            slot->low = 0;
            slot->high = 0;
            return reinterpret_cast<char*>(h->stackTop);
        }
        case 't': {
            const char* rest = "rue";
            for (u32 i = 0; i < 3u; ++i) {
                sub_1421D76C0(streamObj);
                if (*s->curPtr != rest[i]) {
                    r->parseError = 3;
                    r->errorOffset = curOffset();
                    return r->errorOffset;
                }
            }
            sub_1421D76C0(streamObj);
            if (!sub_14028CA70(handlerObj, 1)) {
                r->parseError = 16;
                r->errorOffset = curOffset();
                return r->errorOffset;
            }
            return reinterpret_cast<char*>(1);
        }
        case '{':
            return static_cast<char*>(sub_1421D3F70(readerObj, streamObj));
        default:
            return static_cast<char*>(sub_1421D3620(readerObj, streamObj));
    }
}

// 0x142166B70 (1069B) - TactLocalPathNormalizeUncShare
bool TactLocalPathNormalizeUncShare(const void* normObj, const wchar_t* inputPath, wchar_t* outPath, u64 outCap) {
    auto* norm = static_cast<const LocalPathNormW27*>(normObj);
    if (!norm->netShareGetInfo || !norm->netApiBufferFree) return false;

    u64 inLen = std::wcslen(inputPath);
    i32 hash = static_cast<i32>(fnv1a_hash_t27(kSrcLocalPathNormW27));
    auto* copyBuf = static_cast<wchar_t*>(sub_14020A0E0(static_cast<i32>(2u * (inLen + 1u)), 11, kSrcLocalPathNormW27, hash, 200));
    std::memcpy(copyBuf, inputPath, (inLen + 1u) * sizeof(wchar_t));
    auto** parts = static_cast<wchar_t**>(sub_14020A0E0(static_cast<i32>(8u * inLen), 11, kSrcLocalPathNormW27, hash, 204));

    u64 partCount = 0;
    wchar_t* segStart = copyBuf;
    for (u64 i = 0; i < inLen; ++i) {
        if (copyBuf[i] == L'\\') {
            parts[partCount++] = segStart;
            copyBuf[i] = L'\0';
            segStart = copyBuf + i + 1;
        }
    }
    if (*segStart) parts[partCount++] = segStart;

    bool ok = false;
    if (partCount >= 4u) {
        auto* uncRoot = static_cast<wchar_t*>(sub_14020A0E0(static_cast<i32>(2u * (inLen + 2u)), 11, kSrcLocalPathNormW27, hash, 232));
        wchar_t* dst = uncRoot;
        for (u64 j = 0; j < 4u; ++j) {
            u64 segLen = std::wcslen(parts[j]);
            if (segLen) {
                std::memcpy(dst, parts[j], segLen * sizeof(wchar_t));
                dst += segLen;
            }
            *dst++ = L'\\';
        }
        *dst = L'\0';

        ShareInfo502W27* shareInfo = nullptr;
        if (norm->netShareGetInfo(nullptr, parts[3], 502u, &shareInfo) == 0 && shareInfo && shareInfo->localPath) {
            const wchar_t* localRoot = shareInfo->localPath;
            u64 rootLen = std::wcslen(localRoot);
            if (outCap > 0 && rootLen < outCap - 1u) {
                std::memcpy(outPath, localRoot, (rootLen + 1u) * sizeof(wchar_t));
                bool overflow = false;
                for (u64 j = 4u; j < partCount; ++j) {
                    u64 curLen = std::wcslen(outPath);
                    if (curLen > 0 && outPath[curLen - 1] != L'\\') {
                        if (curLen >= outCap - 1u) {
                            overflow = true;
                        } else {
                            outPath[curLen++] = L'\\';
                            outPath[curLen] = L'\0';
                        }
                    }
                    u64 segLen = std::wcslen(parts[j]);
                    if (curLen + segLen >= outCap - 1u) {
                        overflow = true;
                    } else {
                        std::memcpy(outPath + curLen, parts[j], (segLen + 1u) * sizeof(wchar_t));
                    }
                }
                if (!overflow) ok = true;
            }
            norm->netApiBufferFree(shareInfo);
        }
        sub_14020A400(uncRoot);
    }

    sub_14020A400(copyBuf);
    sub_14020A400(parts);
    return ok;
}

// 0x1421D0BB0 (1058B) - TactPathHeadSlice
void* TactPathHeadSlice(const void* srcPath, void* outPath, u64 headCount) {
    auto* src = static_cast<const TactPathObjT27*>(srcPath);
    auto* out = static_cast<TactPathObjT27*>(outPath);

    if (src->charCount && !src->segCount) {
        std::memset(out->inlineSegs, 0, sizeof(out->inlineSegs));
        out->heapSegs = nullptr;
        out->heapChars = nullptr;
        out->segCount = 0;
        std::memcpy(out->inlineChars, "<invalid>", 9);
        out->charCount = 9;
        return outPath;
    }

    u32 count = static_cast<u32>(headCount);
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

    const TactPathSegT27* srcSegs = (src->segCount <= 8u) ? src->inlineSegs : src->heapSegs;
    const char* srcChars = (src->charCount <= 64u) ? src->inlineChars : src->heapChars;

    u64 totalChars = 0;
    for (u32 i = 0; i < count; ++i) totalChars += srcSegs[i].length;

    TactPathObjT27 tmp{};
    char* dstChars = tmp.inlineChars;
    i32 pathHash = static_cast<i32>(fnv1a_hash_t27(kSrcPathCppT27));
    if (totalChars > 64u) {
        tmp.heapChars = static_cast<char*>(sub_14020A0E0(static_cast<i32>(totalChars), 11, kSrcPathCppT27, pathHash, 896));
        dstChars = tmp.heapChars;
    }
    TactPathSegT27* dstSegs = tmp.inlineSegs;
    if (count > 8u) {
        tmp.heapSegs = static_cast<TactPathSegT27*>(sub_14020A0E0(static_cast<i32>(4u * count), 11, kSrcPathCppT27, pathHash, 900));
        if (tmp.heapSegs) std::memset(tmp.heapSegs, 0, 4u * count);
        dstSegs = tmp.heapSegs;
    }

    u64 writePos = 0;
    for (u32 i = 0; i < count; ++i) {
        dstSegs[i].offset = static_cast<u16>(writePos);
        dstSegs[i].length = srcSegs[i].length;
        dstSegs[i].sepFlags = srcSegs[i].sepFlags;
        sub_1404FF230(dstChars + writePos, srcChars + srcSegs[i].offset, srcSegs[i].length);
        writePos += srcSegs[i].length;
    }

    std::memset(out->inlineSegs, 0, sizeof(out->inlineSegs));
    out->heapSegs = nullptr;
    out->heapChars = nullptr;
    out->segCount = static_cast<u16>(count);
    out->charCount = static_cast<u16>(totalChars);
    if (count <= 8u) {
        std::memcpy(out->inlineSegs, tmp.inlineSegs, sizeof(out->inlineSegs));
    } else {
        out->heapSegs = tmp.heapSegs;
        tmp.heapSegs = nullptr;
    }
    if (totalChars <= 64u) {
        std::memcpy(out->inlineChars, tmp.inlineChars, sizeof(out->inlineChars));
    } else {
        out->heapChars = tmp.heapChars;
        tmp.heapChars = nullptr;
    }
    if (tmp.heapChars) sub_14020A400(tmp.heapChars);
    if (tmp.heapSegs) sub_14020A400(tmp.heapSegs);
    return outPath;
}

// 0x14037E130 (1006B) - TelemetrySwapPendingHttpPairVec
u64 TelemetrySwapPendingHttpPairVec(std::int64_t* lhsVec, std::int64_t* rhsVec) {
    auto* a = reinterpret_cast<TelemSmallVecW27*>(lhsVec);
    auto* b = reinterpret_cast<TelemSmallVecW27*>(rhsVec);

    if (a->capFlags >= 0 && b->capFlags >= 0) {
        TelemHttpPair32W27* tmpData = a->data;
        a->data = b->data;
        b->data = tmpData;
        u64 tmpCount = a->count;
        a->count = b->count;
        b->count = tmpCount;
        std::int64_t oldA = a->capFlags;
        a->capFlags = (oldA & static_cast<std::int64_t>(0x8000000000000000uLL)) | (b->capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL));
        b->capFlags = (b->capFlags & static_cast<std::int64_t>(0x8000000000000000uLL)) | (oldA & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL));
        return 0x8000000000000000uLL;
    }

    TelemSmallVecW27* small = (b->count > a->count) ? a : b;
    TelemSmallVecW27* big = (b->count > a->count) ? b : a;
    u64 capA = static_cast<u64>(a->capFlags) & 0x7FFFFFFFFFFFFFFFuLL;
    u64 capB = static_cast<u64>(b->capFlags) & 0x7FFFFFFFFFFFFFFFuLL;

    if (a->count > capB || b->count > capA) {
        if (big->capFlags >= 0) {
            TelemHttpPair32W27* fresh = sub_14037DE90(small, small->count);
            for (u64 i = 0; i < small->count; ++i) move_http_pair_w27(fresh[i], small->data[i]);
            small->data = big->data;
            small->capFlags = big->capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
            big->data = fresh;
            big->capFlags = static_cast<std::int64_t>(small->count & 0x7FFFFFFFFFFFFFFFuLL);
        } else {
            TelemHttpPair32W27* fresh = sub_14037DE90(small, big->count);
            for (u64 i = 0; i < big->count; ++i) move_http_pair_w27(fresh[i], big->data[i]);
            for (u64 i = 0; i < small->count; ++i) move_http_pair_w27(big->data[i], small->data[i]);
            if (small->capFlags >= 0) sub_14020B190(small->data, kTagHttpPairW27, 4294967290LL);
            small->data = fresh;
            small->capFlags = static_cast<std::int64_t>(big->count & 0x7FFFFFFFFFFFFFFFuLL);
        }
    } else {
        for (u64 i = 0; i < small->count; ++i) {
            TelemHttpPair32W27 tmp = small->data[i];
            small->data[i] = big->data[i];
            big->data[i] = tmp;
        }
        for (u64 i = small->count; i < big->count; ++i) {
            move_http_pair_w27(small->data[i], big->data[i]);
            release_weak_t27(big->data[i].msgWeakCb);
            release_strong_t27(big->data[i].respCb);
        }
    }

    u64 tmpCount = a->count;
    a->count = b->count;
    b->count = tmpCount;
    return a->count;
}

// 0x1421D0260 (909B) - TactPathParseFromEncodedString
bool TactPathParseFromEncodedString(void* outPath, const char* encodedStr, u16 charCap) {
    auto* p = static_cast<TactPathObjT27*>(outPath);
    if (p->heapSegs) {
        sub_14020A400(p->heapSegs);
        p->heapSegs = nullptr;
    }
    p->segCount = 0;
    if (p->heapChars) {
        sub_14020A400(p->heapChars);
        p->heapChars = nullptr;
    }
    p->charCount = 0;
    if (!encodedStr) return false;

    p->charCount = charCap;
    char* charBuf = p->inlineChars;
    i32 pathHash = static_cast<i32>(fnv1a_hash_t27(kSrcPathCppT27));
    if (charCap > 64u) {
        p->heapChars = static_cast<char*>(sub_14020A0E0(charCap, 11, kSrcPathCppT27, pathHash, 1326));
        charBuf = p->heapChars;
    }

    u16 segs = 0;
    const char* scan = encodedStr;
    while (*scan) {
        ++segs;
        while (*scan && *scan != '/' && *scan != ':') ++scan;
        while (*scan == '/' || *scan == ':') ++scan;
    }
    p->segCount = segs;

    TactPathSegT27* segBuf = p->inlineSegs;
    if (segs > 8u) {
        p->heapSegs = static_cast<TactPathSegT27*>(sub_14020A0E0(static_cast<i32>(4u * segs), 11, kSrcPathCppT27, pathHash, 1345));
        if (p->heapSegs) std::memset(p->heapSegs, 0, 4u * segs);
        segBuf = p->heapSegs;
    }

    u64 segIdx = 0;
    u64 charPos = 0;
    const char* cur = encodedStr;
    while (*cur) {
        segBuf[segIdx].offset = static_cast<u16>(charPos);
        segBuf[segIdx].length = 0;
        segBuf[segIdx].sepFlags = 0;
        while (*cur && *cur != '/' && *cur != ':') {
            if (*cur == '#') {
                while (true) {
                    i32 hi = hex_digit_val_w27(cur[1]);
                    i32 lo = (hi >= 0) ? hex_digit_val_w27(cur[2]) : -1;
                    if (hi < 0 || lo < 0) break;
                    charBuf[charPos++] = static_cast<char>((hi << 4) | lo);
                    cur += 2;
                }
                cur += (cur[1] == '#') ? 2 : 1;
            } else {
                charBuf[charPos++] = *cur++;
            }
        }
        u8 segLen = static_cast<u8>(charPos - segBuf[segIdx].offset);
        segBuf[segIdx].length = segLen;
        if ((segLen == 0 && segIdx != 0) || segLen > 127u) {
            if (p->heapSegs) {
                sub_14020A400(p->heapSegs);
                p->heapSegs = nullptr;
            }
            p->segCount = 0;
            return false;
        }
        if (*cur == '/') {
            while (*cur == '/') ++cur;
            segBuf[segIdx].sepFlags = 1;
        } else if (*cur == ':') {
            while (*cur == ':') ++cur;
            segBuf[segIdx].sepFlags = 2;
        }
        ++segIdx;
    }
    return true;
}

// 0x1421DF380 (896B) - TagBinaryWriteTypedValue
std::int64_t TagBinaryWriteTypedValue(void** writerObj, const void* srcData, const void* typeMeta) {
    const u8* src = static_cast<const u8*>(srcData);
    const u8* metaBytes = static_cast<const u8*>(typeMeta);

    while (true) {
        auto* tm = reinterpret_cast<const TagBinMetaW27*>(metaBytes);
        switch (tm->kind) {
            case 2:
                return sub_1421DFEE0(writerObj, src[0] != 0 ? 1u : 0u);
            case 3: {
                bool isSigned = metaBytes[44] != 0;
                u32 sz = tm->extraCountOrSize;
                if (isSigned) {
                    if (sz == 8u) {
                        std::int64_t v = 0;
                        std::memcpy(&v, src, sizeof(v));
                        u64 zz = (static_cast<u64>(v) << 1) ^ static_cast<u64>(v >> 63);
                        return sub_1421DFF90(writerObj, zz);
                    }
                    i32 v32 = 0;
                    if (sz == 1u) v32 = static_cast<std::int8_t>(src[0]);
                    else if (sz == 2u) {
                        std::int16_t s16 = 0;
                        std::memcpy(&s16, src, sizeof(s16));
                        v32 = s16;
                    } else if (sz == 4u) {
                        std::memcpy(&v32, src, sizeof(v32));
                    } else {
                        return 0;
                    }
                    u32 zz = (static_cast<u32>(v32) << 1) ^ static_cast<u32>(v32 >> 31);
                    return sub_1421DFEE0(writerObj, zz);
                }
                if (sz == 1u) return sub_1421DFEE0(writerObj, src[0]);
                if (sz == 2u) {
                    u16 u16v = 0;
                    std::memcpy(&u16v, src, sizeof(u16v));
                    return sub_1421DFEE0(writerObj, u16v);
                }
                if (sz == 4u) {
                    u32 u32v = 0;
                    std::memcpy(&u32v, src, sizeof(u32v));
                    return sub_1421DFEE0(writerObj, u32v);
                }
                if (sz == 8u) {
                    u64 u64v = 0;
                    std::memcpy(&u64v, src, sizeof(u64v));
                    return sub_1421DFF90(writerObj, u64v);
                }
                return 0;
            }
            case 4: {
                if (tm->extraCountOrSize == 4u || tm->extraCountOrSize == 8u) {
                    ostream_write_bytes_w27(writerObj[1], src, tm->extraCountOrSize);
                }
                return tm->extraCountOrSize;
            }
            case 5: {
                u32 v = 0;
                std::memcpy(&v, src, sizeof(v));
                TagBinEnumW27* e = cfg2_1421d3670(metaBytes, v);
                return sub_1421DFEE0(writerObj, e ? e->encodedVal : 0u);
            }
            case 6: {
                if (tm->extraCountOrSize == 1u) {
                    i32 rel = 0;
                    std::memcpy(&rel, src, sizeof(rel));
                    const u8* strBytes = src + rel;
                    const char* s = reinterpret_cast<const char*>(strBytes);
                    return sub_1421DF790(writerObj, s, static_cast<u32>(std::strlen(s)));
                }
                return 0;
            }
            case 7:
            case 8:
                return sub_1421DFC50(writerObj, src, metaBytes);
            case 9: {
                u32 variantIdx = 0;
                std::memcpy(&variantIdx, src, sizeof(variantIdx));
                const u8* fieldMeta = metaBytes + 44 + tm->relOrSignedFlag + 32u * variantIdx;
                return sub_1421DF840(writerObj, src, fieldMeta);
            }
            case 10: {
                const u8* elemMeta = metaBytes + 44 + tm->relOrSignedFlag;
                auto* em = reinterpret_cast<const TagBinMetaW27*>(elemMeta);
                u64 count = tm->extraCountOrSize;
                const u8* elemBase = src;
                if (!count) {
                    u32 cnt32 = 0;
                    i32 rel = 0;
                    std::memcpy(&cnt32, src, sizeof(cnt32));
                    std::memcpy(&rel, src + 4, sizeof(rel));
                    count = cnt32;
                    elemBase = src + 4 + rel;
                }
                std::int64_t last = 0;
                for (u64 i = 0; i < count; ++i) {
                    last = TagBinaryWriteTypedValue(writerObj, elemBase + i * em->byteSize, elemMeta);
                }
                return last;
            }
            case 11: {
                i32 ptrRel = 0;
                std::memcpy(&ptrRel, src, sizeof(ptrRel));
                src += ptrRel;
                i32 targetRel = 0;
                std::memcpy(&targetRel, metaBytes + 40, sizeof(targetRel));
                metaBytes = metaBytes + 40 + targetRel;
                auto* nextMeta = reinterpret_cast<const TagBinMetaW27*>(metaBytes);
                if (nextMeta->kind == 8u) {
                    u32 dynTypeId = 0;
                    std::memcpy(&dynTypeId, src, sizeof(dynTypeId));
                    metaBytes = static_cast<const u8*>(sub_1421D2C70(writerObj[0], dynTypeId));
                }
                continue;
            }
            default:
                return static_cast<std::int64_t>(tm->kind) - 2;
        }
    }
}

// 0x1421E11F0 (894B) - TagBinaryWriteArraySection
std::int64_t TagBinaryWriteArraySection(void* writerObj, const u32* arrayHeader, const void* arrayMeta) {
    auto* w = static_cast<TagBinWriterW27*>(writerObj);
    const u8* amBytes = static_cast<const u8*>(arrayMeta);
    auto* am = reinterpret_cast<const TagBinMetaW27*>(amBytes);
    const u8* elemMetaBytes = amBytes + 44 + am->relOrSignedFlag;
    auto* elemMeta = reinterpret_cast<const TagBinMetaW27*>(elemMetaBytes);

    u64 count = am->extraCountOrSize;
    const u8* elemBase = reinterpret_cast<const u8*>(arrayHeader);
    if (!count) {
        count = arrayHeader[0];
        i32 rel = static_cast<i32>(arrayHeader[1]);
        elemBase = reinterpret_cast<const u8*>(arrayHeader) + 4 + rel;
    }

    sub_1421E1B10(writerObj, count, w->countShift);
    u32 elemKind = elemMeta->kind;
    i32 sizeClass = 0;
    if (((elemKind - 3u) & 0xFFFFFFF9u) != 0 || elemKind == 7u) {
        sizeClass = sub_1421E09B0(writerObj, elemBase, elemMeta);
    } else {
        const u8* cur = elemBase;
        for (u64 i = 0; i < count; ++i, cur += elemMeta->byteSize) {
            i32 v = sub_1421E09B0(writerObj, cur, elemMeta);
            std::int64_t mag = (v >= 0) ? static_cast<std::int64_t>(v) : -static_cast<std::int64_t>(v);
            i32 cls = 0;
            if (mag > 127) {
                if (mag > 0x7FFF) cls = (mag > 0x7FFFFFFF) ? 3 : 2;
                else cls = 1;
            }
            if (cls > sizeClass) sizeClass = cls;
        }
    }

    u8 typeTag = static_cast<u8>(static_cast<u32>(sizeClass) | (elemKind << 2));
    ostream_write_bytes_w27(w->ostreamObj, &typeTag, 1);

    TagPos16W27 patchPos = ostream_tellp_w27(w->ostreamObj);
    sub_1421E1B10(writerObj, 0, w->offsetShift);

    const u8* cur = elemBase;
    for (u64 i = 0; i < count; ++i, cur += elemMeta->byteSize) {
        sub_1421E2570(writerObj, cur, elemMeta);
    }

    TagPos16W27 endPos = ostream_tellp_w27(w->ostreamObj);
    ostream_seekp_w27(w->ostreamObj, patchPos);

    std::int64_t writeLen = 1LL << w->offsetShift;
    std::int64_t relOff = endPos.pos - w->basePos;
    if (writeLen > 0) {
        ostream_write_bytes_w27(w->ostreamObj, &relOff, writeLen);
    }
    ostream_seekp_w27(w->ostreamObj, endPos);
    return endPos.pos;
}

// 0x14037A9D0 (889B) - TelemetrySplitMessageNamespaceAndName
void* TelemetrySplitMessageNamespaceAndName(void* outPair, void* msgObj, const u64* overrideNs, const u64* overrideName) {
    auto* outNs = static_cast<SmallStrT27*>(outPair);
    auto* outName = outNs + 1;
    auto* ovNs = reinterpret_cast<const SmallStrT27*>(overrideNs);
    auto* ovName = reinterpret_cast<const SmallStrT27*>(overrideName);

    if (ovNs->len && ovName->len) {
        sub_140200210(outNs, ovNs->ptr, ovNs->len);
        sub_140200210(outName, ovName->ptr, ovName->len);
        return outPair;
    }

    SmallStrT27 fullName{};
    auto* vtbl = *static_cast<void***>(msgObj);
    using GetFullNameFn = void (*)(void*, SmallStrT27*);
    reinterpret_cast<GetFullNameFn>(vtbl[1])(msgObj, &fullName);

    u64 dotPos = ~0uLL;
    if (fullName.len) {
        u64 idx = fullName.len - 1u;
        while (true) {
            if (fullName.ptr[idx] == '.') {
                dotPos = idx;
                break;
            }
            if (idx == 0) break;
            --idx;
        }
    }

    if (dotPos != ~0uLL) {
        SmallStrT27 nsTmp{};
        nsTmp.ptr = nsTmp.inlineBuf;
        nsTmp.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
        const char* nsSrc = ovNs->len ? ovNs->ptr : fullName.ptr;
        u64 nsLen = ovNs->len ? ovNs->len : dotPos;
        sv_push_unique_1401ff710(&nsTmp, nsLen);
        if (nsLen) sub_1404FF230(nsTmp.ptr, nsSrc, nsLen);
        nsTmp.ptr[nsLen] = '\0';
        nsTmp.len = nsLen;

        SmallStrT27 nmTmp{};
        nmTmp.ptr = nmTmp.inlineBuf;
        nmTmp.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
        const char* nmSrc = ovName->len ? ovName->ptr : (fullName.ptr + dotPos + 1u);
        u64 nmLen = ovName->len ? ovName->len : (fullName.len - (dotPos + 1u));
        sv_push_unique_1401ff710(&nmTmp, nmLen);
        if (nmLen) sub_1404FF230(nmTmp.ptr, nmSrc, nmLen);
        nmTmp.ptr[nmLen] = '\0';
        nmTmp.len = nmLen;

        sub_140200210(outNs, nsTmp.ptr, nsTmp.len);
        sub_140200210(outName, nmTmp.ptr, nmTmp.len);
        if (nmTmp.capFlags >= 0) sub_14020B190(nmTmp.ptr, kTagCharT27, 4294967290LL);
        if (nsTmp.capFlags >= 0) sub_14020B190(nsTmp.ptr, kTagCharT27, 4294967290LL);
    } else {
        sub_140200210(outNs, ovNs->ptr, ovNs->len);
        sub_140200210(outName, fullName.ptr, fullName.len);
    }

    if (fullName.capFlags >= 0) {
        sub_14020B190(fullName.ptr, kTagCharT27, 4294967290LL);
    }
    return outPair;
}

// 0x1421B4C90 (862B) - TactEncodedFileReadDecodedSpan
u32 TactEncodedFileReadDecodedSpan(u64* fileObj, void* dstBuf, u64* inOutSize) {
    auto* f = reinterpret_cast<TactEncodedFileW27*>(fileObj);
    auto* uVtbl = *static_cast<void***>(f->underlyingFile);
    using GetFlagsFn = u64 (*)(void*);
    using TellFn = u64 (*)(void*);
    using SeekFn = u32 (*)(void*, u64*, u32);
    auto getFlags = reinterpret_cast<GetFlagsFn>(uVtbl[8]);
    auto tellFn = reinterpret_cast<TellFn>(uVtbl[11]);
    auto seekFn = reinterpret_cast<SeekFn>(uVtbl[12]);

    u64 encPos = 0;
    u64 decLogPos = 0;
    u64 verifyBit = (getFlags(f->underlyingFile) >> 3) | (f->fileFlags >> 3);
    u32 err = sub_142191A40(f->decoder, &encPos, &decLogPos);
    if (err) return err;

    if (decLogPos != f->logicalPos) {
        err = sub_142191470(f->decoder, &encPos, f->logicalPos, ((verifyBit & 1u) == 0) ? 2u : 0u);
        if (err) return err;
    }
    if (tellFn(f->underlyingFile) != encPos + f->stagingLen) {
        u64 seekTarget = encPos;
        err = seekFn(f->underlyingFile, &seekTarget, 0);
        if (err) return err;
        f->stagingLen = 0;
    }

    u64 totalReq = *inOutSize;
    *inOutSize = 0;
    u64 startPos = f->logicalPos;
    if (!totalReq) return 0u;

    u64 targetEnd = startPos + totalReq;
    u64 written = 0;
    u8 allowPartial = 1;
    auto* outBytes = static_cast<u8*>(dstBuf);

    while (written < totalReq) {
        u64 frameEncBase = 0;
        u64 frameLogBase = 0;
        u64 frameEncLen = 0;
        u64 frameLogLen = 0;
        sub_142190810(f->decoder, f->logicalPos, &frameEncBase, &frameLogBase, &frameEncLen, &frameLogLen);
        bool atFrameEnd = (targetEnd == frameLogBase + frameLogLen) && (f->stagingLen + encPos >= frameEncBase + frameEncLen);

        if (!f->stagingLen && !atFrameEnd) {
            u32 fillErr = sub_1421B2B00(f, totalReq - written + 1024u, allowPartial);
            if (fillErr) {
                if (fillErr == 6u) *inOutSize = f->logicalPos - startPos;
                return fillErr;
            }
            if (!f->stagingLen) {
                if (allowPartial && (getFlags(f->underlyingFile) & 4u) == 0) {
                    allowPartial = 0;
                    continue;
                }
                if (f->logicalPos != f->logicalSize || encPos != f->encodedSize) {
                    if (f->logicalPos > frameLogBase) f->logicalPos = frameLogBase;
                    if ((f->fileFlags & 2u) == 0) {
                        *inOutSize = f->logicalPos - startPos;
                        return 6u;
                    }
                }
                break;
            }
        }

        u64 consumed = f->stagingLen;
        u64 outRem = totalReq - written;
        u32 decFlags = (atFrameEnd ? 1u : 0u) | (((verifyBit & 1u) == 0) ? 2u : 0u);
        u32 decErr = sub_142191130(f->decoder, f->stagingBuf, &consumed, outBytes + written, &outRem, decFlags);
        if (decErr) {
            if (decErr == 16u) {
                u64 badEnc = 0;
                u64 badLog = 0;
                sub_142191A60(f->decoder, &badEnc, &badLog);
                sub_1421B3150(f, badEnc, f->stagingLen);
            }
            return decErr;
        }
        sub_1404FF230(f->stagingBuf, f->stagingBuf + consumed, f->stagingLen - consumed);
        f->stagingLen -= consumed;
        written += outRem;
        f->logicalPos += outRem;
    }

    *inOutSize = f->logicalPos - startPos;
    return 0u;
}

// 0x1421DE730 (836B) - TagBinaryMeasureTypedValue
u32 TagBinaryMeasureTypedValue(void** ctxObj, const u32* srcData, const void* typeMeta) {
    const u8* src = reinterpret_cast<const u8*>(srcData);
    const u8* metaBytes = static_cast<const u8*>(typeMeta);

    while (true) {
        auto* tm = reinterpret_cast<const TagBinMetaW27*>(metaBytes);
        switch (tm->kind) {
            case 2:
                return varint_u32_len_w27(src[0] != 0 ? 1u : 0u);
            case 3: {
                bool isSigned = metaBytes[44] != 0;
                u32 sz = tm->extraCountOrSize;
                if (isSigned) {
                    if (sz == 1u) {
                        std::int8_t v = static_cast<std::int8_t>(src[0]);
                        return varint_u32_len_w27(static_cast<u32>((2 * v) ^ (v >> 31)));
                    }
                    if (sz == 2u) {
                        std::int16_t v = 0;
                        std::memcpy(&v, src, sizeof(v));
                        return varint_u32_len_w27(static_cast<u32>((2 * v) ^ (v >> 31)));
                    }
                    if (sz == 4u) {
                        i32 v = 0;
                        std::memcpy(&v, src, sizeof(v));
                        return varint_u32_len_w27((static_cast<u32>(v) << 1) ^ static_cast<u32>(v >> 31));
                    }
                    if (sz == 8u) {
                        std::int64_t v = 0;
                        std::memcpy(&v, src, sizeof(v));
                        return varint_u64_len_w27((static_cast<u64>(v) << 1) ^ static_cast<u64>(v >> 63));
                    }
                    return 0u;
                }
                if (sz == 1u) return varint_u32_len_w27(src[0]);
                if (sz == 2u) {
                    u16 v = 0;
                    std::memcpy(&v, src, sizeof(v));
                    return varint_u32_len_w27(v);
                }
                if (sz == 4u) {
                    u32 v = 0;
                    std::memcpy(&v, src, sizeof(v));
                    return varint_u32_len_w27(v);
                }
                if (sz == 8u) {
                    u64 v = 0;
                    std::memcpy(&v, src, sizeof(v));
                    return varint_u64_len_w27(v);
                }
                return 0u;
            }
            case 4:
                return tm->extraCountOrSize;
            case 5: {
                u32 v = 0;
                std::memcpy(&v, src, sizeof(v));
                TagBinEnumW27* e = cfg2_1421d3670(metaBytes, v);
                return varint_u32_len_w27(e ? e->encodedVal : 0u);
            }
            case 6: {
                if (tm->extraCountOrSize != 1u) return 0u;
                i32 rel = 0;
                std::memcpy(&rel, src, sizeof(rel));
                const u8* strBytes = src + rel;
                const char* s = reinterpret_cast<const char*>(strBytes);
                return static_cast<u32>(std::strlen(s));
            }
            case 7:
            case 8:
                return sub_1421DEF50(ctxObj, src, metaBytes);
            case 9: {
                u32 variantIdx = 0;
                std::memcpy(&variantIdx, src, sizeof(variantIdx));
                const u8* fieldMeta = metaBytes + 44 + tm->relOrSignedFlag + 32u * variantIdx;
                return sub_1421DEB70(ctxObj, src, fieldMeta);
            }
            case 10: {
                const u8* elemMeta = metaBytes + 44 + tm->relOrSignedFlag;
                auto* em = reinterpret_cast<const TagBinMetaW27*>(elemMeta);
                u64 count = tm->extraCountOrSize;
                const u8* elemBase = src;
                if (!count) {
                    u32 cnt32 = 0;
                    i32 rel = 0;
                    std::memcpy(&cnt32, src, sizeof(cnt32));
                    std::memcpy(&rel, src + 4, sizeof(rel));
                    count = cnt32;
                    elemBase = src + 4 + rel;
                }
                u32 sum = 0;
                for (u64 i = 0; i < count; ++i) {
                    const u8* elemPtr = elemBase + i * em->byteSize;
                    sum += TagBinaryMeasureTypedValue(
                        ctxObj,
                        reinterpret_cast<const u32*>(elemPtr),
                        elemMeta);
                }
                return sum;
            }
            case 11: {
                i32 ptrRel = 0;
                std::memcpy(&ptrRel, src, sizeof(ptrRel));
                src += ptrRel;
                i32 targetRel = 0;
                std::memcpy(&targetRel, metaBytes + 40, sizeof(targetRel));
                metaBytes = metaBytes + 40 + targetRel;
                auto* nextMeta = reinterpret_cast<const TagBinMetaW27*>(metaBytes);
                if (nextMeta->kind == 8u) {
                    u32 dynTypeId = 0;
                    std::memcpy(&dynTypeId, src, sizeof(dynTypeId));
                    metaBytes = static_cast<const u8*>(sub_1421D2C70(ctxObj[0], dynTypeId));
                }
                continue;
            }
            default:
                return 0u;
        }
    }
}

// 0x140372D90 (767B) - TelemetrySplitStringViewByDelims
char** TelemetrySplitStringViewByDelims(char** outVec, const std::int64_t* inputView, const char* delims) {
    struct OutVecW27 {
        StrView16W27* data;
        u64 count;
        std::int64_t capFlags;
    };
    auto* out = reinterpret_cast<OutVecW27*>(outVec);
    out->data = nullptr;
    out->count = 0;
    out->capFlags = 0;

    const char* str = reinterpret_cast<const char*>(static_cast<std::uintptr_t>(inputView[0]));
    u64 strLen = static_cast<u64>(inputView[1]);
    u64 delimLen = std::strlen(delims);

    auto findDelim = [&](u64 startPos) -> u64 {
        if (delimLen == 0) return startPos;
        for (u64 pos = startPos; pos < strLen; ++pos) {
            for (u64 d = 0; d < delimLen; ++d) {
                if (str[pos] == delims[d]) return pos;
            }
        }
        return ~0uLL;
    };

    u64 segStart = 0;
    u64 hit = findDelim(0);
    while (hit != ~0uLL) {
        u64 cap = static_cast<u64>(out->capFlags) & 0x7FFFFFFFFFFFFFFFuLL;
        if (out->count == cap && cap + 1u >= cap) {
            u64 grow = (static_cast<u64>(out->capFlags) >> 1) & 0x3FFFFFFFFFFFFFFFuLL;
            if (grow + cap < cap + 1u) grow = 1u;
            u64 newCap = cap + grow;
            auto* newBuf = static_cast<StrView16W27*>(
                sub_14020B0A0(static_cast<i32>(16u * newCap), 11, kTagStrViewW27,
                              static_cast<i32>(fnv1a_hash_t27(kTagStrViewW27)), -6, 0));
            for (u64 i = 0; i < out->count; ++i) newBuf[i] = out->data[i];
            if (out->capFlags >= 0) sub_14020B190(out->data, kTagStrViewW27, 4294967290LL);
            out->data = newBuf;
            out->capFlags = static_cast<std::int64_t>(newCap & 0x7FFFFFFFFFFFFFFFuLL);
        }
        out->data[out->count++] = StrView16W27{str + segStart, hit - segStart};
        segStart = hit + 1u;
        if (segStart > strLen) break;
        hit = findDelim(segStart);
    }

    StrView16W27 tail{str + segStart, strLen - segStart};
    sub_140376CB0(outVec, &tail, strLen, inputView[0]);
    return outVec;
}

// 0x14037B860 (683B) - TelemetryRegisterUuidCallback
std::int64_t TelemetryRegisterUuidCallback(void* registryObj, void* fnSlot) {
    auto* reg = static_cast<UuidCbRegistryW27*>(registryObj);
    sub_1404E0D10(reg->mutex);
    if (!reg->buckets) {
        sub_14037BC20(&reg->bucketCount, reg->bucketCount);
    }
    u64 tok = reg->nextTokenId;
    u64 idx = (reg->bucketCount - 1u) & murmur_mix64_t27(tok);
    UuidCbHashNodeW27** slot = &reg->buckets[idx];
    UuidCbHashNodeW27* cur = *slot;
    while (cur && cur->tokenId != tok) cur = cur->next;

    if (!cur) {
        cur = static_cast<UuidCbHashNodeW27*>(
            sub_14020B0A0(56, 11, kTagUuidCbNodeW27, static_cast<i32>(fnv1a_hash_t27(kTagUuidCbNodeW27)), -6, 0));
        if (cur) {
            cur->next = *slot;
            cur->tokenId = tok;
            cur->fnStorage[0] = 1;
            cur->fnStorage[1] = 0;
            cur->fnStorage[2] = 0;
            cur->fnStorage[3] = 0;
            cur->fnStorage[4] = 0;
        }
        *slot = cur;
        ++reg->size;
        if (static_cast<float>(reg->size) / static_cast<float>(reg->bucketCount) > reg->maxLoadFactor) {
            sub_14037BC20(&reg->bucketCount, reg->bucketCount * 2u);
        }
    }

    auto* srcFn = static_cast<u64*>(fnSlot);
    if (srcFn != cur->fnStorage) {
        u64 w = cur->fnStorage[0];
        void* oldObj = (w & 1u) ? reinterpret_cast<void*>(static_cast<std::uintptr_t>(w & ~1uLL)) : static_cast<void*>(cur->fnStorage);
        if (oldObj) {
            auto* vtbl = *static_cast<void***>(oldObj);
            using DtorFn = void (*)(void*, u64);
            reinterpret_cast<DtorFn>(vtbl[0])(oldObj, 0);
            if (w & 1u) sub_14020B190(oldObj, nullptr, 4294967290LL);
            cur->fnStorage[0] = 1;
        }
        void* srcObj = (srcFn[0] & 1u) ? reinterpret_cast<void*>(static_cast<std::uintptr_t>(srcFn[0] & ~1uLL)) : static_cast<void*>(srcFn);
        if (srcObj) {
            struct { u64 size; u64 align; u8 smallOk; } info{};
            auto* vtbl = *static_cast<void***>(srcObj);
            using InfoFn = void (*)(void*, void*);
            using CloneFn = void (*)(void*, void*);
            reinterpret_cast<InfoFn>(vtbl[2])(srcObj, &info);
            void* dstBuf = cur->fnStorage;
            if (!(info.smallOk && info.size <= 40u && info.align <= 8u)) {
                dstBuf = sub_14020B0A0(static_cast<i32>(info.size), 11, nullptr, 0, -6, 0);
                if (dstBuf != cur->fnStorage) {
                    cur->fnStorage[0] = reinterpret_cast<u64>(dstBuf) | 1u;
                }
            }
            reinterpret_cast<CloneFn>(vtbl[4])(srcObj, dstBuf);
        }
    }

    std::int64_t assigned = static_cast<std::int64_t>(reg->nextTokenId);
    reg->nextTokenId = static_cast<u64>(assigned + 1);
    sub_1404E0D40(reg->mutex);
    return assigned;
}

} // namespace wow
