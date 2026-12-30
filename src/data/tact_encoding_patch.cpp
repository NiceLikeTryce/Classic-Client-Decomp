// Tier 1 [T1 data] — Wave 33 TACT encoding, codec pool destructor, patch storage, archive CDN fetch,
// query file read, Zlib encoder init, decoder frame block boundaries, and VFS manifest reader (9 functions, 5,666B).
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kEncodingHandlerSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
constexpr const char* kQueryFileSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";
constexpr const char* kArchiveCompSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateArchiveComponent.cpp";
constexpr const char* kPatchStorageSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\PatchStorageHandler.cpp";
constexpr const char* kEncoderZSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderZ.cpp";
constexpr const char* kDecoderFrameSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";

struct TactLogStream {
    std::int64_t state0;
    const char* fmt8;
    char* bufPtr16;
    u64 bufCap24;
    u64 curLen32;
    i32 level40;
    u32 pad44;
    const char* channel48;
    char inlineBuf56[520];
};
static_assert(offsetof(TactLogStream, fmt8) == 8, "fmt8 at +8");
static_assert(offsetof(TactLogStream, bufPtr16) == 16, "bufPtr16 at +16");
static_assert(offsetof(TactLogStream, bufCap24) == 24, "bufCap24 at +24");
static_assert(offsetof(TactLogStream, level40) == 40, "level40 at +40");
static_assert(offsetof(TactLogStream, channel48) == 48, "channel48 at +48");

struct TactDecodeResult32 {
    u32 errCode0;
    u32 pad4;
    u64 bytesOut8;
    u64 extraA16;
    u32 extraB24;
    u8 extraFlag28;
    u8 pad29[3];
};
static_assert(sizeof(TactDecodeResult32) == 32, "TactDecodeResult32 must be 32 bytes");

struct TactEncodingHandlerLayout {
    u8 pad0[2080];
    u64 maxWholeDecodeBytes2080;
};
static_assert(offsetof(TactEncodingHandlerLayout, maxWholeDecodeBytes2080) == 2080, "maxWholeDecodeBytes2080 at +2080");

struct TactStreamStateLayout {
    u64 pad0[9];
    u8* ioBuf72;
    u64 chunkCap80;
    u64 bufferedLen88;
    u64 pad96[3];
    u64 totalEncodedSize120;
    u64 pad128;
    u64 bufOffset136;
    void* decoderObj144;
    u8* wholeCacheBuf152;
    u64 wholeCacheBase160;
    u64 wholeCacheCap168;
    u64 wholeCacheSize176;
};
static_assert(offsetof(TactStreamStateLayout, ioBuf72) == 72, "ioBuf72 at +72");
static_assert(offsetof(TactStreamStateLayout, chunkCap80) == 80, "chunkCap80 at +80");
static_assert(offsetof(TactStreamStateLayout, bufferedLen88) == 88, "bufferedLen88 at +88");
static_assert(offsetof(TactStreamStateLayout, totalEncodedSize120) == 120, "totalEncodedSize120 at +120");
static_assert(offsetof(TactStreamStateLayout, bufOffset136) == 136, "bufOffset136 at +136");
static_assert(offsetof(TactStreamStateLayout, decoderObj144) == 144, "decoderObj144 at +144");
static_assert(offsetof(TactStreamStateLayout, wholeCacheBuf152) == 152, "wholeCacheBuf152 at +152");
static_assert(offsetof(TactStreamStateLayout, wholeCacheSize176) == 176, "wholeCacheSize176 at +176");

struct TactCodecPoolSlab {
    u8 pad0[896];
    TactCodecPoolSlab* nextSlab896;
    i32 activeCount904;
    i32 pad908;
};
static_assert(offsetof(TactCodecPoolSlab, nextSlab896) == 896, "nextSlab896 at +896");
static_assert(offsetof(TactCodecPoolSlab, activeCount904) == 904, "activeCount904 at +904");

struct TactCodecHolderLayout {
    u32 codecType0;
    u32 pad4;
    void* codecImpl8;
    u64 pad16[4];
    TactCodecPoolSlab* ownerSlab48;
};
static_assert(offsetof(TactCodecHolderLayout, codecImpl8) == 8, "codecImpl8 at +8");
static_assert(offsetof(TactCodecHolderLayout, ownerSlab48) == 48, "ownerSlab48 at +48");

struct TactCodecFreeNode {
    TactCodecFreeNode* next0;
    u64 pad8[5];
    TactCodecPoolSlab* ownerSlab48;
};
static_assert(offsetof(TactCodecFreeNode, ownerSlab48) == 48, "ownerSlab48 at +48");

struct TactEncoderZState {
    u8 zStream0[88];
    u8* lz4State88;
    u32 mode96;
    u32 pad100;
    std::int64_t modeArg104;
    i32 level112;
    i32 windowBits116;
    u8 initialized120;
    u8 pad121[7];
};
static_assert(offsetof(TactEncoderZState, lz4State88) == 88, "lz4State88 at +88");
static_assert(offsetof(TactEncoderZState, mode96) == 96, "mode96 at +96");
static_assert(offsetof(TactEncoderZState, level112) == 112, "level112 at +112");
static_assert(offsetof(TactEncoderZState, windowBits116) == 116, "windowBits116 at +116");
static_assert(offsetof(TactEncoderZState, initialized120) == 120, "initialized120 at +120");

struct TactEncoderLz4Block {
    u8 pad0[131392];
    void* internalCtx131392;
};
static_assert(offsetof(TactEncoderLz4Block, internalCtx131392) == 131392, "internalCtx131392 at +131392");

struct TactEncoderFrameImpl {
    u64 pad0;
    void* scratchBuf8;
    u64 pad16[16];
    void* auxBuf144;
    u64 pad152[2];
    u64* subEntries168;
};
static_assert(offsetof(TactEncoderFrameImpl, scratchBuf8) == 8, "scratchBuf8 at +8");
static_assert(offsetof(TactEncoderFrameImpl, auxBuf144) == 144, "auxBuf144 at +144");
static_assert(offsetof(TactEncoderFrameImpl, subEntries168) == 168, "subEntries168 at +168");

struct TactPatchBufferArena {
    u8* base0;
    u8* cursor8;
    u8* end16;
    u8 lock24[8];
};
static_assert(sizeof(TactPatchBufferArena) == 32, "TactPatchBufferArena must be 32 bytes");

struct TactStorageVtable {
    void* slot0;
    void (*addRef)(void* obj);
    void* slot2;
    void* slot3;
    std::int64_t (*readEntry)(void* obj, const void* key24, std::int64_t rangeArg, u8 fullFlag, void* outSpan16, std::int64_t outValid, u64* outCount);
};
static_assert(offsetof(TactStorageVtable, addRef) == 8, "addRef at +8");
static_assert(offsetof(TactStorageVtable, readEntry) == 32, "readEntry at +32");

struct TactStorageObj {
    const TactStorageVtable* vtable;
};

struct TactPatchStorageLayout {
    void* vtable0;
    u64 refCount8;
    TactPatchBufferArena* arena16;
    TactStorageObj* fallback24;
};
static_assert(sizeof(TactPatchStorageLayout) == 32, "TactPatchStorageLayout must be 32 bytes");
static_assert(offsetof(TactPatchStorageLayout, arena16) == 16, "arena16 at +16");
static_assert(offsetof(TactPatchStorageLayout, fallback24) == 24, "fallback24 at +24");

struct TactPatchKey24 {
    u8 keyLen0;
    u8 keyBytes1[23];
};
static_assert(sizeof(TactPatchKey24) == 24, "TactPatchKey24 must be 24 bytes");

struct TactPatchReadReq {
    u64 pad0[3];
    u8* ioBuf24;
    u64 pad32;
    u32 pad40;
    u32 pad44;
    u64 pad48;
};
static_assert(offsetof(TactPatchReadReq, ioBuf24) == 24, "ioBuf24 at +24");

struct TactSpan16 {
    u64 offset0;
    u64 length8;
};
static_assert(sizeof(TactSpan16) == 16, "TactSpan16 must be 16 bytes");

struct TactQueryExecResult16 {
    u32 errCode0;
    u32 pad4;
    std::int64_t bytesRead8;
};
static_assert(sizeof(TactQueryExecResult16) == 16, "TactQueryExecResult16 must be 16 bytes");

struct TactQueryBackendVtable {
    void* slots[3];
    TactQueryExecResult16* (*execute)(void* backendObj, TactQueryExecResult16* outRes, const void* reqObj);
};
static_assert(offsetof(TactQueryBackendVtable, execute) == 24, "execute at +24");

struct TactQueryBackendObj {
    const TactQueryBackendVtable* vtable;
};

struct TactQueryFileLayout {
    u64 pad0[2];
    u8 keyData16[24];
    u8 pad40[64];
    TactQueryBackendObj* backend104;
    u64 totalSize112;
    u64 curOffset120;
    u32 lastError128;
    u32 pad132;
    u8 userState136[48];
    u32 priority184;
};
static_assert(offsetof(TactQueryFileLayout, keyData16) == 16, "keyData16 at +16");
static_assert(offsetof(TactQueryFileLayout, backend104) == 104, "backend104 at +104");
static_assert(offsetof(TactQueryFileLayout, totalSize112) == 112, "totalSize112 at +112");
static_assert(offsetof(TactQueryFileLayout, curOffset120) == 120, "curOffset120 at +120");
static_assert(offsetof(TactQueryFileLayout, lastError128) == 128, "lastError128 at +128");
static_assert(offsetof(TactQueryFileLayout, priority184) == 184, "priority184 at +184");

struct TactQueryExecuteReq {
    u32 opCode0;
    u8 keyData4[24];
    u32 pad28;
    TactSpan16 span32;
    std::int64_t zero48;
    std::int64_t dstBuf56;
    std::int64_t zero64;
    u32 priority72;
    u32 pad76;
    void* userState80;
};
static_assert(offsetof(TactQueryExecuteReq, keyData4) == 4, "keyData4 at +4");
static_assert(offsetof(TactQueryExecuteReq, span32) == 32, "span32 at +32");
static_assert(offsetof(TactQueryExecuteReq, dstBuf56) == 56, "dstBuf56 at +56");
static_assert(offsetof(TactQueryExecuteReq, priority72) == 72, "priority72 at +72");
static_assert(offsetof(TactQueryExecuteReq, userState80) == 80, "userState80 at +80");

struct TactDecoderBlock32 {
    u32 compSize0;
    u32 decompSize4;
    u8 md5Hash8[24];
};
static_assert(sizeof(TactDecoderBlock32) == 32, "TactDecoderBlock32 must be 32 bytes");

struct TactDecoderFrameBlocks {
    const TactDecoderBlock32* blocks0;
    u64 blockCount8;
};

struct TactVfsManifestVtable {
    void* slots[6];
    std::int64_t (*queryHeader)(void* manifestObj, void* outHeader);
};
static_assert(offsetof(TactVfsManifestVtable, queryHeader) == 48, "queryHeader at +48");

struct TactVfsRefObj {
    const TactVfsManifestVtable* vtable0;
    volatile long refCount8;
    u32 pad12;
};
static_assert(offsetof(TactVfsRefObj, refCount8) == 8, "refCount8 at +8");

struct TactVfsDestructibleVtable {
    void (*scalarDtor)(void* obj, std::int64_t flags);
};

struct TactVfsDestructibleObj {
    const TactVfsDestructibleVtable* vtable0;
    volatile long refCount8;
};

struct TactVfsReaderLayout {
    void* vtable0;
    volatile long refCount8;
    u32 pad12;
    TactVfsRefObj* manifest16;
    u8 entryState24[120];
    i32 openMode144;
    u32 pad148;
};
static_assert(offsetof(TactVfsReaderLayout, manifest16) == 16, "manifest16 at +16");
static_assert(offsetof(TactVfsReaderLayout, entryState24) == 24, "entryState24 at +24");
static_assert(offsetof(TactVfsReaderLayout, openMode144) == 144, "openMode144 at +144");

struct TactVfsHeaderQuery {
    i32 status0;
    u8 isValid4;
    u8 pad5[3];
    u64 field8;
    u64 field16;
    u64 field24;
    u64 field32;
    u64 field40;
    std::int64_t field48;
    u64 field56;
    u64 field64;
};

extern "C" {
extern u16 g_wow_tact_codec_pool_lock_1432A2E00;
extern TactCodecPoolSlab* g_wow_tact_codec_slab_head_1432A2DF8;
extern TactCodecFreeNode* g_wow_tact_codec_free_head_1432A2A70;
extern void* g_wow_tact_patch_storage_vtable_14290D438;
extern void* g_wow_tact_vfs_reader_vtable_142911798;

void* wow_smem_alloc_14020A0E0(u64 bytes, u32 tag, const char* file, u32 hash, i32 line); // 0x14020A0E0
void wow_smem_free_14020A400(void* ptr); // 0x14020A400
void wow_smem_sized_free_14020A260(void* ptr, u64 bytes); // 0x14020A260
void wow_tact_memmove_1404FF230(void* dst, const void* src, u64 bytes); // 0x1404FF230
void wow_tact_spinlock_lock_1404E0D10(void* lockObj); // 0x1404E0D10
void wow_tact_spinlock_unlock_1404E0D40(void* lockObj); // 0x1404E0D40
void wow_tact_lock_init_1404E0D20(void* lockObj); // 0x1404E0D20
void wow_tact_log_begin_1403DF830(TactLogStream* stream, const char* srcFile, std::int64_t line); // 0x1403DF830
TactLogStream* wow_tact_log_arg_str_1403DDDA0(TactLogStream* stream, const char* text); // 0x1403DDDA0
TactLogStream* wow_tact_log_arg_u64_1403DDEB0(TactLogStream* stream, u64 val); // 0x1403DDEB0
void wow_tact_log_end_1403DFB00(TactLogStream* stream); // 0x1403DFB00
void wow_tact_log_flush_1403DDFD0(TactLogStream* stream); // 0x1403DDFD0
const char* wow_tact_err_str_1421CCC60(u32 errCode); // 0x1421CCC60
void wow_tact_decoder_pos_142191A40(void* decoderObj, u64* outCompPos, u64* outDecompPos); // 0x142191A40
u8 wow_tact_decoder_whole_info_142192850(void* decoderObj, u64* outCompHint, u64* outDecompSize); // 0x142192850
void wow_tact_fetch_chunk_142172480(void* handlerObj, TactDecodeResult32* outRes, void* streamState, i32 readFlags, std::int64_t cbCtx, u64 compPos, u64 reqBytes, u64* outReadBytes); // 0x142172480
u32 wow_tact_decoder_decompress_142191130(void* decoderObj, const u8* srcBuf, u64* ioCompBytes, u8* dstBuf, u64* ioDecompBytes, u32 flushFlags); // 0x142191130
u32 wow_tact_decoder_seek_142191470(void* decoderObj, u64* ioCompPos, u64 decompPos, u32 seekFlags); // 0x142191470
u32 wow_tact_decoder_feed_142191A80(void* decoderObj, const u8* srcBuf, u64* ioBytes, u8* outDone, u8 isFinal); // 0x142191A80
void wow_tact_stream_reset_1421712D0(void* streamState); // 0x1421712D0
void wow_tact_stream_commit_1421768E0(void* handlerObj, void* streamState); // 0x1421768E0
void wow_tact_codec3_dtor_14218E970(void* codec); // 0x14218E970
void wow_tact_codec3_release_14218EB50(void* codec, u64 bytes); // 0x14218EB50
void wow_tact_codec2_dtor_14218E1B0(void* codec); // 0x14218E1B0
void wow_tact_lz4_cleanup_14218DBE0(); // 0x14218DBE0
void wow_tact_codec2_release_14218E0A0(void* codec, u64 bytes); // 0x14218E0A0
void wow_tact_sub_entry_dtor_1421684F0(void* subEntry); // 0x1421684F0
void wow_tact_array_free_1404FE310(void* rawPtr); // 0x1404FE310
void wow_tact_codec1_release_14218BF70(void* codec, u64 bytes); // 0x14218BF70
void wow_tact_codec0_release_14218E7A0(void* codec, u64 bytes); // 0x14218E7A0
const TactSpan16* wow_tact_span_clamp_142187B20(const void* rangeArg, TactSpan16* outSpan, u64 totalSize); // 0x142187B20
void wow_tact_archive_progress_1421BEF40(std::int64_t progressCtx, u8 isPatch, u64 doneCount, u64 totalCount); // 0x1421BEF40
std::int64_t wow_tact_archive_fetch_one_1421BE710(i32 argA, i32 argB, std::int64_t progressCtx, const void* keyPtr, u64 curIdx, u64 totalCount, u8 isPatch, char retryFlag); // 0x1421BE710
u8* wow_tact_lz4_init_14218E6D0(void* mem, std::int64_t argA, u32 level, u64 blockSize); // 0x14218E6D0
void wow_tact_zstream_ctor_14219B860(void* zstream); // 0x14219B860
u32 wow_tact_deflate_init2_1421A19D0(void* zstream, i32 level, i32 method, i32 windowBits, i32 memLevel, i32 strategy, const char* version, i32 streamSize); // 0x1421A19D0
TactVfsReaderLayout* wow_tact_vfs_reader_alloc_14219A7E0(); // 0x14219A7E0
void wow_tact_vfs_entry_copy_1421CD840(void* dstEntry, std::int64_t srcEntry); // 0x1421CD840
}

static u32 Fnv1aHashPath(const char* s) {
    u32 h = 2166136261U;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619U;
    }
    return h;
}

static void TactConsumeBuffered(TactStreamStateLayout* st, u64 newOffset) {
    const u64 curOff = st->bufOffset136;
    if (curOff == newOffset) {
        return;
    }
    if (curOff < newOffset && curOff + st->bufferedLen88 > newOffset) {
        const u64 shift = newOffset - curOff;
        wow_tact_memmove_1404FF230(st->ioBuf72, st->ioBuf72 + shift, st->bufferedLen88 - shift);
        st->bufOffset136 += shift;
        st->bufferedLen88 -= shift;
    } else {
        st->bufOffset136 = newOffset;
        st->bufferedLen88 = 0;
    }
}

} // namespace

// 0x142175B30 (1511B) - TactEncodingHandlerDecodeFrame: decodes a TACT frame via whole-file cache or streaming feed loop
void* TactEncodingHandlerDecodeFrame(void* handlerObj, void* outResult32, u64* streamState, i32 readFlags, std::int64_t callbackCtx, char bypassWholeCache) {
    auto* handler = static_cast<TactEncodingHandlerLayout*>(handlerObj);
    auto* st = reinterpret_cast<TactStreamStateLayout*>(streamState);
    auto* outRes = static_cast<TactDecodeResult32*>(outResult32);
    *outRes = TactDecodeResult32{};

    void* const decoder = st->decoderObj144;
    const u64 chunkCap = st->chunkCap80;
    u64 compPos = 0;
    u64 decompPos = 0;
    u8 streamDone = 0;
    wow_tact_decoder_pos_142191A40(decoder, &compPos, &decompPos);

    if (handler->maxWholeDecodeBytes2080 != 0 && !bypassWholeCache) {
        u64 compHint = 0;
        u64 decompSize = 0;
        if (wow_tact_decoder_whole_info_142192850(decoder, &compHint, &decompSize) &&
            decompSize != 0 && decompSize <= handler->maxWholeDecodeBytes2080) {
            if (st->wholeCacheCap168 < decompSize) {
                st->wholeCacheCap168 = decompSize;
                auto* newBuf = static_cast<u8*>(
                    wow_smem_alloc_14020A0E0(decompSize, 11, kEncodingHandlerSrc, Fnv1aHashPath(kEncodingHandlerSrc), 331));
                u8* oldBuf = st->wholeCacheBuf152;
                st->wholeCacheBuf152 = newBuf;
                if (oldBuf) {
                    wow_smem_free_14020A400(oldBuf);
                }
            }

            st->wholeCacheBase160 = decompPos;
            st->wholeCacheSize176 = decompSize;

            u64 curComp = 0;
            u64 curDecomp = 0;
            wow_tact_decoder_pos_142191A40(decoder, &curComp, &curDecomp);

            const bool useSeekMode = (readFlags & 0x40080) != 0;
            const u32 seekFlags = useSeekMode ? 0U : 2U;
            u64 remainingOut = decompSize;
            u64 remainingInHint = compHint;
            u8* writePtr = st->wholeCacheBuf152;
            u64 totalWritten = 0;
            TactDecodeResult32 res{};

            while (remainingOut != 0) {
                if (remainingInHint == 0) {
                    remainingInHint = (remainingOut >> 1) + 1ULL;
                }
                const u64 reqBytes = (chunkCap < remainingInHint) ? chunkCap : remainingInHint;
                u64 fetchedBytes = 0;
                TactDecodeResult32 fetchRes{};
                wow_tact_fetch_chunk_142172480(handlerObj, &fetchRes, st, readFlags, callbackCtx, curComp, reqBytes, &fetchedBytes);
                if (fetchRes.errCode0 != 0) {
                    wow_tact_stream_reset_1421712D0(st);
                    *outRes = fetchRes;
                    return outResult32;
                }

                const u64 subHint = (fetchedBytes < remainingInHint) ? fetchedBytes : remainingInHint;
                remainingInHint -= subHint;
                u64 inCount = fetchedBytes;
                u64 outCount = remainingOut;
                const u32 isEnd = (curComp + fetchedBytes == st->totalEncodedSize120) ? 1U : 0U;
                const u32 decFlags = useSeekMode ? isEnd : (isEnd | 2U);
                const u32 decErr = wow_tact_decoder_decompress_142191130(decoder, st->ioBuf72, &inCount, writePtr, &outCount, decFlags);
                if (decErr != 0 && decErr != 18U) {
                    wow_tact_stream_reset_1421712D0(st);
                    res = TactDecodeResult32{};
                    res.errCode0 = decErr;
                    *outRes = res;
                    return outResult32;
                }

                remainingOut -= outCount;
                writePtr += outCount;
                curDecomp += outCount;
                curComp += inCount;
                totalWritten += outCount;

                if (decErr == 18U) {
                    wow_tact_stream_commit_1421768E0(handlerObj, st);
                    res.errCode0 = 18U;
                    res.bytesOut8 = totalWritten;
                    wow_tact_stream_reset_1421712D0(st);
                    *outRes = res;
                    return outResult32;
                }
                if (inCount == 0 && outCount == 0) {
                    break;
                }
                if (useSeekMode) {
                    const u32 seekErr = wow_tact_decoder_seek_142191470(decoder, &curComp, curDecomp, seekFlags);
                    if (seekErr != 0) {
                        wow_tact_stream_reset_1421712D0(st);
                        res = TactDecodeResult32{};
                        res.errCode0 = seekErr;
                        *outRes = res;
                        return outResult32;
                    }
                }
                TactConsumeBuffered(st, curComp);
            }

            res.bytesOut8 = curDecomp;
            if (res.errCode0 != 0) {
                wow_tact_stream_reset_1421712D0(st);
            }
            *outRes = res;
            return outResult32;
        }
    }

    u64 feedLen = st->bufferedLen88;
    u32 feedErr = wow_tact_decoder_feed_142191A80(decoder, st->ioBuf72, &feedLen, &streamDone, 0);
    if (feedErr != 0) {
        wow_tact_stream_reset_1421712D0(st);
        outRes->errCode0 = feedErr;
        return outResult32;
    }

    compPos += feedLen;
    wow_tact_stream_commit_1421768E0(handlerObj, st);
    while (compPos != st->totalEncodedSize120 && !streamDone) {
        u64 fetched = 0;
        TactDecodeResult32 fetchRes{};
        wow_tact_fetch_chunk_142172480(handlerObj, &fetchRes, st, readFlags, callbackCtx, compPos, chunkCap, &fetched);
        if (fetchRes.errCode0 != 0) {
            wow_tact_stream_reset_1421712D0(st);
            *outRes = fetchRes;
            return outResult32;
        }
        feedLen = fetched;
        const u8 isFinal = (compPos + fetched == st->totalEncodedSize120) ? 1 : 0;
        feedErr = wow_tact_decoder_feed_142191A80(decoder, st->ioBuf72, &feedLen, &streamDone, isFinal);
        if (feedErr != 0) {
            wow_tact_stream_reset_1421712D0(st);
            outRes->errCode0 = feedErr;
            return outResult32;
        }
        compPos += feedLen;
        if (feedLen == 0) {
            break;
        }
        TactConsumeBuffered(st, compPos);
    }
    return outResult32;
}

// 0x142169480 (679B) - TactEncoderCodecScalarDtor: destroys codec implementation by type and returns holder node to slab pool
void* TactEncoderCodecScalarDtor(void* codecHolder, char deleteFlags) {
    auto* holder = static_cast<TactCodecHolderLayout*>(codecHolder);
    switch (holder->codecType0) {
        case 0:
            wow_tact_codec0_release_14218E7A0(holder->codecImpl8, 1);
            break;
        case 1: {
            auto* frame = static_cast<TactEncoderFrameImpl*>(holder->codecImpl8);
            if (frame) {
                if (frame->subEntries168) {
                    u64* countSlot = frame->subEntries168 - 1;
                    u64 subCount = *countSlot;
                    u64* cur = frame->subEntries168 + 5 * subCount;
                    while (subCount != 0) {
                        cur -= 5;
                        --subCount;
                        wow_tact_sub_entry_dtor_1421684F0(cur + 1);
                        if (*cur != 0) {
                            wow_smem_free_14020A400(reinterpret_cast<void*>(*cur));
                        }
                    }
                    wow_tact_array_free_1404FE310(countSlot);
                }
                if (frame->auxBuf144) {
                    wow_smem_free_14020A400(frame->auxBuf144);
                }
                if (frame->scratchBuf8) {
                    wow_smem_free_14020A400(frame->scratchBuf8);
                }
                wow_tact_codec1_release_14218BF70(frame, 296);
            }
            break;
        }
        case 2: {
            auto* zenc = static_cast<TactEncoderZState*>(holder->codecImpl8);
            if (zenc) {
                wow_tact_codec2_dtor_14218E1B0(zenc);
                auto* lz4 = reinterpret_cast<TactEncoderLz4Block*>(zenc->lz4State88);
                if (lz4) {
                    if (lz4->internalCtx131392) {
                        wow_tact_lz4_cleanup_14218DBE0();
                    }
                    wow_smem_sized_free_14020A260(lz4, 131400);
                }
                wow_tact_codec2_release_14218E0A0(zenc, 128);
            }
            break;
        }
        case 3:
            if (holder->codecImpl8) {
                wow_tact_codec3_dtor_14218E970(holder->codecImpl8);
                wow_tact_codec3_release_14218EB50(holder->codecImpl8, 376);
            }
            break;
        default:
            break;
    }

    if ((deleteFlags & 1) == 0 || (deleteFlags & 4) != 0) {
        return codecHolder;
    }

    wow_tact_spinlock_lock_1404E0D10(&g_wow_tact_codec_pool_lock_1432A2E00);
    TactCodecPoolSlab* slab = holder->ownerSlab48;
    if (slab && --slab->activeCount904 == 0) {
        TactCodecPoolSlab* prevSlab = nullptr;
        TactCodecPoolSlab* curSlab = g_wow_tact_codec_slab_head_1432A2DF8;
        while (curSlab != slab) {
            prevSlab = curSlab;
            curSlab = curSlab->nextSlab896;
        }
        if (prevSlab) {
            prevSlab->nextSlab896 = curSlab->nextSlab896;
        } else {
            g_wow_tact_codec_slab_head_1432A2DF8 = curSlab->nextSlab896;
        }
        curSlab->nextSlab896 = nullptr;

        TactCodecFreeNode* prevFree = nullptr;
        TactCodecFreeNode* curFree = g_wow_tact_codec_free_head_1432A2A70;
        while (curFree) {
            TactCodecFreeNode* nextFree = curFree->next0;
            if (curFree->ownerSlab48 == slab) {
                if (prevFree) {
                    prevFree->next0 = nextFree;
                } else {
                    g_wow_tact_codec_free_head_1432A2A70 = nextFree;
                }
                curFree->next0 = nullptr;
            } else {
                prevFree = curFree;
            }
            curFree = nextFree;
        }
        wow_smem_sized_free_14020A260(slab, 912);
    } else {
        auto* node = static_cast<TactCodecFreeNode*>(codecHolder);
        node->next0 = g_wow_tact_codec_free_head_1432A2A70;
        g_wow_tact_codec_free_head_1432A2A70 = node;
    }
    wow_tact_spinlock_unlock_1404E0D40(&g_wow_tact_codec_pool_lock_1432A2E00);
    return codecHolder;
}

// 0x14214C670 (660B) - TactPatchStorageReadOrForward: looks up patch entry in locked arena or forwards read to backing storage
std::int64_t TactPatchStorageReadOrForward(void* storageObj, const void* keyBuf24, std::int64_t readRange, u8 readFullFlag, void* outSpan16, std::int64_t outSpanValid, u64* outChunkCount) {
    auto* storage = static_cast<TactPatchStorageLayout*>(storageObj);
    TactPatchBufferArena* arena = storage->arena16;
    TactPatchKey24 keyCopy{};
    std::memcpy(&keyCopy, keyBuf24, sizeof(keyCopy));

    TactPatchReadReq req{};
    u32 ioFlags = 8;

    wow_tact_spinlock_lock_1404E0D10(arena->lock24);
    u32 targetTag = 0;
    if (keyCopy.keyLen0 >= 4) {
        targetTag = (static_cast<u32>(keyCopy.keyBytes1[0]) << 24) |
                    (static_cast<u32>(keyCopy.keyBytes1[1]) << 16) |
                    (static_cast<u32>(keyCopy.keyBytes1[2]) << 8) |
                    static_cast<u32>(keyCopy.keyBytes1[3]);
    }

    auto* scan = reinterpret_cast<u32*>(arena->base0);
    auto* limit = reinterpret_cast<u32*>(arena->cursor8);
    u32* found = nullptr;
    while (scan < limit) {
        if (scan[0] == targetTag) {
            found = scan;
            break;
        }
        const u32 payloadBytes = scan[1];
        scan += (payloadBytes >> 2) + ((payloadBytes & 3U) != 0 ? 1U : 0U) + 2U;
    }

    if (!found) {
        wow_tact_spinlock_unlock_1404E0D40(arena->lock24);
        return storage->fallback24->vtable->readEntry(storage->fallback24, keyBuf24, readRange, readFullFlag, outSpan16, outSpanValid, outChunkCount);
    }

    const u64 payloadSize = found[1];
    TactSpan16 clamped{};
    wow_tact_span_clamp_142187B20(&req, &clamped, payloadSize);
    auto* payloadBase = reinterpret_cast<u8*>(found + 2);
    if ((ioFlags & 2U) != 0) {
        wow_tact_memmove_1404FF230(payloadBase + clamped.offset0, req.ioBuf24, clamped.length8);
    }
    if ((ioFlags & 4U) != 0 && req.ioBuf24) {
        wow_tact_memmove_1404FF230(req.ioBuf24, payloadBase + clamped.offset0, clamped.length8);
    }
    wow_tact_spinlock_unlock_1404E0D40(arena->lock24);

    *outChunkCount = 0;
    if (readFullFlag) {
        *outChunkCount = 1;
        if (outSpanValid) {
            TactSpan16 outTmp{};
            const TactSpan16* resSpan = wow_tact_span_clamp_142187B20(reinterpret_cast<const void*>(readRange), &outTmp, payloadSize);
            std::memcpy(outSpan16, resSpan, sizeof(TactSpan16));
        }
    }
    return 0;
}

// 0x1421BF920 (544B) - TactArchiveFetchCdnIndexFiles: fetches all CDN archive index files and optional group index with progress logging
std::int64_t TactArchiveFetchCdnIndexFiles(i32 argA, i32 argB, std::int64_t progressCtx, const void* keyListPtr, u64 keyCount, const u8* groupKey, u8 isPatch, char retryFlag) {
    const u64 totalFiles = (*groupKey != 0) ? (keyCount + 1ULL) : keyCount;
    const char* kindLabel = isPatch ? "patch" : "data";

    TactLogStream log{};
    log.fmt8 = "fetching CDN %s index files";
    log.bufPtr16 = log.inlineBuf56;
    log.bufCap24 = 512;
    log.level40 = 2;
    log.channel48 = "ArchiveComponent";
    wow_tact_log_begin_1403DF830(&log, kArchiveCompSrc, 185);
    wow_tact_log_arg_str_1403DDDA0(&log, kindLabel);
    wow_tact_log_end_1403DFB00(&log);
    wow_tact_log_flush_1403DDFD0(&log);

    wow_tact_archive_progress_1421BEF40(progressCtx, isPatch, 0, keyCount);
    const auto* keyCursor = static_cast<const u8*>(keyListPtr);
    for (u64 i = 0; i < keyCount; ++i) {
        const std::int64_t err = wow_tact_archive_fetch_one_1421BE710(argA, argB, progressCtx, keyCursor, i + 1ULL, totalFiles, isPatch, retryFlag);
        if (static_cast<u32>(err) != 0) {
            return err;
        }
        keyCursor += 24;
    }

    if (*groupKey != 0) {
        const std::int64_t err = wow_tact_archive_fetch_one_1421BE710(argA, argB, progressCtx, groupKey, totalFiles, totalFiles, isPatch, retryFlag);
        if (static_cast<u32>(err) != 0) {
            return err;
        }
    }

    log = TactLogStream{};
    log.fmt8 = "fetching CDN %s index files... Done";
    log.bufPtr16 = log.inlineBuf56;
    log.bufCap24 = 512;
    log.level40 = 2;
    log.channel48 = "ArchiveComponent";
    wow_tact_log_begin_1403DF830(&log, kArchiveCompSrc, 216);
    wow_tact_log_arg_str_1403DDDA0(&log, kindLabel);
    wow_tact_log_end_1403DFB00(&log);
    wow_tact_log_flush_1403DDFD0(&log);
    return 0;
}

// 0x1421AB580 (532B) - TactQueryFileExecuteRead: executes ranged read against QueryFile backend, advancing file offset or logging error
u32 TactQueryFileExecuteRead(void* queryFileObj, std::int64_t dstBuf, std::int64_t* ioByteCount) {
    auto* qf = static_cast<TactQueryFileLayout*>(queryFileObj);
    if (qf->lastError128 != 0) {
        TactLogStream log{};
        log.fmt8 = "QueryFile:Failed to read - %s";
        log.bufPtr16 = log.inlineBuf56;
        log.bufCap24 = 512;
        log.level40 = 4;
        log.channel48 = "QueryFile";
        wow_tact_log_begin_1403DF830(&log, kQueryFileSrc, 92);
        wow_tact_log_arg_str_1403DDDA0(&log, wow_tact_err_str_1421CCC60(qf->lastError128));
        wow_tact_log_end_1403DFB00(&log);
        wow_tact_log_flush_1403DDFD0(&log);
        return qf->lastError128;
    }

    TactSpan16 reqRange{qf->curOffset120, static_cast<u64>(*ioByteCount)};
    TactSpan16 clamped{};
    const TactSpan16* spanPtr = wow_tact_span_clamp_142187B20(&reqRange, &clamped, qf->totalSize112);

    TactQueryExecuteReq execReq{};
    execReq.opCode0 = 4;
    std::memcpy(execReq.keyData4, qf->keyData16, sizeof(execReq.keyData4));
    execReq.span32 = *spanPtr;
    execReq.dstBuf56 = dstBuf;
    execReq.priority72 = qf->priority184;
    execReq.userState80 = qf->userState136;

    TactQueryExecResult16 execRes{};
    const TactQueryExecResult16* resPtr = qf->backend104->vtable->execute(qf->backend104, &execRes, &execReq);
    const u32 err = resPtr->errCode0;
    if (err != 0) {
        if (err != 18U && (err - 5U) > 1U) {
            qf->lastError128 = err;
            TactLogStream log{};
            log.fmt8 = "QueryFile:Failed to read after Execute - %s";
            log.bufPtr16 = log.inlineBuf56;
            log.bufCap24 = 512;
            log.level40 = 4;
            log.channel48 = "QueryFile";
            wow_tact_log_begin_1403DF830(&log, kQueryFileSrc, 108);
            wow_tact_log_arg_str_1403DDDA0(&log, wow_tact_err_str_1421CCC60(qf->lastError128));
            wow_tact_log_end_1403DFB00(&log);
            wow_tact_log_flush_1403DDFD0(&log);
        }
        return err;
    }

    *ioByteCount = resPtr->bytesRead8;
    qf->curOffset120 += static_cast<u64>(resPtr->bytesRead8);
    return 0;
}

// 0x14218EE30 (477B) - TactEncoderZInitStream: initializes zlib deflate or LZ4 encoder state based on mode and input size
void TactEncoderZInitStream(void* encoderObj, u64 inputBytes, char dynamicWindow) {
    auto* enc = static_cast<TactEncoderZState*>(encoderObj);
    if (enc->initialized120 != 0) {
        return;
    }

    const u32 mode = enc->mode96;
    if (mode != 1 && mode != 2) {
        if (mode != 3) {
            return;
        }
        void* rawMem = wow_smem_alloc_14020A0E0(131400, 11, kEncoderZSrc, Fnv1aHashPath(kEncoderZSrc), 210);
        u8* newLz4 = rawMem ? wow_tact_lz4_init_14218E6D0(rawMem, enc->modeArg104, static_cast<u32>(enc->level112), 0x10000ULL) : nullptr;
        auto* oldLz4 = reinterpret_cast<TactEncoderLz4Block*>(enc->lz4State88);
        enc->lz4State88 = newLz4;
        if (oldLz4) {
            if (oldLz4->internalCtx131392) {
                wow_tact_lz4_cleanup_14218DBE0();
            }
            wow_smem_sized_free_14020A260(oldLz4, 131400);
        }
        enc->initialized120 = 1;
        return;
    }

    std::memset(enc->zStream0, 0, sizeof(enc->zStream0));
    wow_tact_zstream_ctor_14219B860(enc);
    if (dynamicWindow && mode == 2) {
        i32 winBits = 8;
        if (inputBytes > 0x4000) {
            winBits = 15;
        } else if (inputBytes > 0x2000) {
            winBits = 14;
        } else if (inputBytes > 0x1000) {
            winBits = 13;
        } else if (inputBytes > 0x800) {
            winBits = 12;
        } else if (inputBytes > 0x400) {
            winBits = 11;
        } else if (inputBytes > 0x200) {
            winBits = 10;
        } else if (inputBytes > 0x100) {
            winBits = 9;
        }
        enc->windowBits116 = winBits;
    }
    if (wow_tact_deflate_init2_1421A19D0(enc, enc->level112, 8, enc->windowBits116, 8, 0, "1.2.8", 88) == 0) {
        enc->initialized120 = 1;
    }
}

// 0x14214C220 (459B) - TactPatchStorageHandlerCreate: allocates 256KB patch buffer arena and wraps backing storage handle
void** TactPatchStorageHandlerCreate(void** outHandlePtr, std::int64_t* backingStorePtr, u32* outErrCode) {
    const u32 srcHash = Fnv1aHashPath(kPatchStorageSrc);
    auto* arena = static_cast<TactPatchBufferArena*>(wow_smem_alloc_14020A0E0(32, 11, kPatchStorageSrc, srcHash, 170));
    if (arena) {
        auto* rawBuf = static_cast<u8*>(wow_smem_alloc_14020A0E0(0x40000ULL, 11, kPatchStorageSrc, srcHash, 19));
        arena->base0 = rawBuf;
        arena->cursor8 = rawBuf;
        arena->end16 = rawBuf + 0x40000;
        wow_tact_lock_init_1404E0D20(arena->lock24);
    }

    if (*backingStorePtr == 0) {
        if (outErrCode) {
            *outErrCode = 2;
        }
        *outHandlePtr = nullptr;
        if (arena) {
            if (arena->base0) {
                wow_smem_free_14020A400(arena->base0);
            }
            wow_smem_sized_free_14020A260(arena, 32);
        }
        return outHandlePtr;
    }

    auto* handler = static_cast<TactPatchStorageLayout*>(wow_smem_alloc_14020A0E0(32, 11, kPatchStorageSrc, srcHash, 179));
    if (!handler) {
        *outHandlePtr = nullptr;
        if (arena) {
            if (arena->base0) {
                wow_smem_free_14020A400(arena->base0);
            }
            wow_smem_sized_free_14020A260(arena, 32);
        }
        return outHandlePtr;
    }

    handler->vtable0 = &g_wow_tact_patch_storage_vtable_14290D438;
    handler->refCount8 = 0;
    handler->arena16 = arena;
    auto* backing = reinterpret_cast<TactStorageObj*>(*backingStorePtr);
    handler->fallback24 = backing;
    if (backing) {
        backing->vtable->addRef(backing);
    }
    *outHandlePtr = handler;
    auto* handlerObj = reinterpret_cast<TactStorageObj*>(handler);
    handlerObj->vtable->addRef(handlerObj);
    return outHandlePtr;
}

// 0x1421A44E0 (423B) - TactDecoderFrameGetBlockBoundaries: sums block compressed/decompressed offsets up to blockIdx
std::int64_t TactDecoderFrameGetBlockBoundaries(const std::int64_t* frameObj, u64 blockIdx, u64* outCompOffset, u64* outCompSize, u64* outDecompOffset, u64* outDecompSize) {
    const auto* frame = reinterpret_cast<const TactDecoderFrameBlocks*>(frameObj);
    const u64 count = frame->blockCount8;
    if (blockIdx > count) {
        TactLogStream log{};
        log.fmt8 = "Invalid blockIndex - GetBlockBoundaries: %d>%d";
        log.bufPtr16 = log.inlineBuf56;
        log.bufCap24 = 512;
        log.level40 = 4;
        log.channel48 = "DecoderFrame";
        wow_tact_log_begin_1403DF830(&log, kDecoderFrameSrc, 1031);
        TactLogStream* s = wow_tact_log_arg_u64_1403DDEB0(&log, blockIdx);
        wow_tact_log_arg_u64_1403DDEB0(s, count);
        wow_tact_log_end_1403DFB00(&log);
        wow_tact_log_flush_1403DDFD0(&log);
        return 2;
    }

    u64 compSum = 0;
    u64 decompSum = 0;
    for (u64 i = 0; i < blockIdx; ++i) {
        compSum += frame->blocks0[i].compSize0;
        decompSum += frame->blocks0[i].decompSize4;
    }
    *outCompOffset = compSum;
    *outDecompOffset = decompSum;
    if (blockIdx >= count) {
        *outCompSize = 0;
        *outDecompSize = 0;
    } else {
        *outCompSize = frame->blocks0[blockIdx].compSize0;
        *outDecompSize = frame->blocks0[blockIdx].decompSize4;
    }
    return 0;
}

// 0x1421945D0 (381B) - TactVfsManifestOpenReader: validates VFS manifest header and constructs ref-counted reader instance
std::int64_t TactVfsManifestOpenReader(void* manifestObj, std::int64_t* outReaderPtr, std::int64_t entryKey, i32 openMode) {
    auto* manifest = static_cast<TactVfsRefObj*>(manifestObj);
    TactVfsHeaderQuery hdr{};
    hdr.field48 = -1;
    const std::int64_t err = manifest->vtable0->queryHeader(manifest, &hdr);
    if (static_cast<u32>(err) != 0) {
        return err;
    }
    if (hdr.isValid4 == 0) {
        return 10;
    }

    TactVfsReaderLayout* reader = wow_tact_vfs_reader_alloc_14219A7E0();
    bool addedTempRef = false;
    if (reader) {
        _InterlockedExchangeAdd(&manifest->refCount8, 1);
        reader->refCount8 = 0;
        reader->vtable0 = &g_wow_tact_vfs_reader_vtable_142911798;
        reader->manifest16 = manifest;
        _InterlockedExchangeAdd(&manifest->refCount8, 1);
        wow_tact_vfs_entry_copy_1421CD840(reader->entryState24, entryKey);
        reader->openMode144 = openMode;
        addedTempRef = true;
    }

    auto* oldReader = reinterpret_cast<TactVfsDestructibleObj*>(*outReaderPtr);
    if (reinterpret_cast<void*>(reader) != reinterpret_cast<void*>(oldReader)) {
        if (oldReader && _InterlockedExchangeAdd(&oldReader->refCount8, -1) == 1) {
            oldReader->vtable0->scalarDtor(oldReader, 1);
        }
        *outReaderPtr = reinterpret_cast<std::int64_t>(reader);
        if (reader) {
            _InterlockedExchangeAdd(&reader->refCount8, 1);
        }
    }

    if (addedTempRef && _InterlockedExchangeAdd(&manifest->refCount8, -1) == 1) {
        auto* dtorObj = reinterpret_cast<TactVfsDestructibleObj*>(manifest);
        dtorObj->vtable0->scalarDtor(dtorObj, 1);
    }
    return 0;
}

} // namespace wow
