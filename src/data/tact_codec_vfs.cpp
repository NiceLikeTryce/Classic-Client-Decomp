#include "wow/data.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

static constexpr const char kEncodingHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
static constexpr const char kVfsCFilePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSCFile.cpp";
static constexpr const char kEncoderFramePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderFrame.cpp";
static constexpr const char kDirectoryHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DirectoryHandler.cpp";
static constexpr const char kEncoderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Encoder.cpp";
static constexpr const char kEncodingTablePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
static constexpr const char kVfsManifestReaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";

static u32 CodecFnv1aPath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void InitCodecLog(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

struct TactSpan16 {
    u64 offset;             // +0x00
    u64 length;             // +0x08
};
static_assert(sizeof(TactSpan16) == 16, "TactSpan16 size mismatch");

struct TactLowerReadReq {
    u32 opCode;             // +0x00
    TactHashKey24 key;      // +0x04..+0x1B
    u32 pad1C;              // +0x1C
    TactSpan16 span;        // +0x20..+0x2F
    u64 reserved30;         // +0x30
    u8* dstBuffer;          // +0x38
    void* userCtx;          // +0x40
    i32 flags;              // +0x48
    u32 pad4C;              // +0x4C
    u64 extra50;            // +0x50
};
static_assert(offsetof(TactLowerReadReq, span) == 32, "TactLowerReadReq::span");
static_assert(offsetof(TactLowerReadReq, dstBuffer) == 56, "TactLowerReadReq::dstBuffer");
static_assert(offsetof(TactLowerReadReq, flags) == 72, "TactLowerReadReq::flags");

struct TactLowerHandlerVtable {
    u64 slot0;
    void (*AddRef)(void* self);
    void (*Release)(void* self);
    TactQueryResult32* (*Query)(void* self, TactQueryResult32* outRes, const TactLowerReadReq* req);
};

struct TactVfsEntryInfo {
    TactHashKey24 ekey;     // +0x00..+0x17
    u32 encodedSize;        // +0x18
    u32 pad1C;              // +0x1C
    u64 especIndex;         // +0x20
    TactHashKey24 ckey;     // +0x28..+0x3F
    u32 contentSize;        // +0x40
    u32 pad44;              // +0x44
    u64 patchCount;         // +0x48 (qword[9])
};
static_assert(offsetof(TactVfsEntryInfo, especIndex) == 32, "TactVfsEntryInfo::especIndex");
static_assert(offsetof(TactVfsEntryInfo, patchCount) == 72, "TactVfsEntryInfo::patchCount");

struct TactVfsPatchEntry {
    TactHashKey24 baseEKey; // +0x00..+0x17
    u32 baseSize;           // +0x18
    TactHashKey24 patchKey; // +0x1C..+0x33
    u32 patchSize;          // +0x34
    i32 patchFlags;         // +0x38
};
static_assert(offsetof(TactVfsPatchEntry, patchKey) == 28, "TactVfsPatchEntry::patchKey");
static_assert(offsetof(TactVfsPatchEntry, patchFlags) == 56, "TactVfsPatchEntry::patchFlags");

struct TactApplyPatchReq {
    void* encodingHandler;  // +0x00
    void* patchHandler;     // +0x08
    TactHashKey24 targetCKey; // +0x10..+0x27
    u64 targetCSize;        // +0x28
    TactHashKey24 targetEKey; // +0x30..+0x47
    u64 targetESize;        // +0x48
    const char* especStr;   // +0x50
    TactHashKey24 baseEKey; // +0x58..+0x6F
    u64 baseSize;           // +0x70
    TactHashKey24 patchKey; // +0x78..+0x8F
    u64 patchSize;          // +0x90
    u64 pad98;              // +0x98
    u64 padA0;              // +0xA0
    u64 memLimit;           // +0xA8
};
static_assert(offsetof(TactApplyPatchReq, targetCKey) == 16, "TactApplyPatchReq::targetCKey");
static_assert(offsetof(TactApplyPatchReq, especStr) == 80, "TactApplyPatchReq::especStr");
static_assert(offsetof(TactApplyPatchReq, memLimit) == 168, "TactApplyPatchReq::memLimit");

struct TactVfsFileVtable {
    u64 slots[9];
    u32 (*Read)(void* self, void* dst, u64* inOutSize);         // +0x48 (72)
    u64 slot10;
    u64 slot11;
    u32 (*Seek)(void* self, u64* pos, u64 flags);               // +0x60 (96)
    u32 (*Fetch)(void* self, u64 arg);                          // +0x68 (104)
};
static_assert(offsetof(TactVfsFileVtable, Read) == 72, "TactVfsFileVtable::Read");
static_assert(offsetof(TactVfsFileVtable, Seek) == 96, "TactVfsFileVtable::Seek");
static_assert(offsetof(TactVfsFileVtable, Fetch) == 104, "TactVfsFileVtable::Fetch");

struct TactQueryCtrlVtable {
    u64 slots[8];
    u32 (*GetFlags)(void* self); // +0x40 (64)
};
static_assert(offsetof(TactQueryCtrlVtable, GetFlags) == 64, "TactQueryCtrlVtable::GetFlags");

struct TactStatBuf32 {
    u32 fields[5];          // +0x00..+0x13
    i32 fileSize;           // +0x14 (SDWORD1 of second xmm = +20)
    u32 tail[2];            // +0x18..+0x1F
};
static_assert(offsetof(TactStatBuf32, fileSize) == 20, "TactStatBuf32::fileSize");

struct TactZlibEncoderObj {
    u32 encoderKind;        // +0x00
    u32 pad04;              // +0x04
    void* streamImpl;       // +0x08
    u64 blockSize;          // +0x10
    u64 pad18;              // +0x18
    u64 pad20;              // +0x20
    u64 pad28;              // +0x28
};
static_assert(sizeof(TactZlibEncoderObj) == 48, "TactZlibEncoderObj size mismatch");

struct TactByteSlice {
    const u8* data;         // +0x00
    u64 length;             // +0x08
};
static_assert(sizeof(TactByteSlice) == 16, "TactByteSlice size mismatch");

struct TactVfsNodeTemp {
    u8 header[32];          // +0x00..+0x1F
    void* heapBufA;         // +0x20 (32)
    u8 mid[64];             // +0x28..+0x67
    void* heapBufB;         // +0x68 (104)
    u8 tail[16];            // +0x70..+0x7F
};
static_assert(offsetof(TactVfsNodeTemp, heapBufA) == 32, "TactVfsNodeTemp::heapBufA");
static_assert(offsetof(TactVfsNodeTemp, heapBufB) == 104, "TactVfsNodeTemp::heapBufB");

extern "C" {
void* CodecAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void CodecFreeMem(void* ptr); // 0x14020A400
void CodecFreeTyped(void* ptr, const char* tag, u32 line); // 0x14020B190
void CodecLogBegin(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* CodecLogArgStr(TactLogEntry* log, const char* str); // 0x1403DDDA0
TactLogEntry* CodecLogArgI32(TactLogEntry* log, i32 val); // 0x1403DDBC0
TactLogEntry* CodecLogArgU32(TactLogEntry* log, u32 val); // 0x1403DDC60
TactLogEntry* CodecLogArgU64(TactLogEntry* log, u64 val); // 0x1403DDEB0
TactLogEntry* CodecLogArgKey(TactLogEntry* log, const TactHashKey24* key); // 0x1421CDE20
TactLogEntry* CodecLogArgSpan(TactLogEntry* log, const TactSpan16* span); // 0x142187AA0
void CodecLogEnd(TactLogEntry* log); // 0x1403DFB00
void CodecLogFlush(TactLogEntry* log); // 0x1403DDFD0
const char* CodecErrorName(u32 err); // 0x1421CCC60

void CodecDecoderGetNeed(TactEncodingDecoderObj* dec, u64* outOff, u64* outLen); // 0x142191A40
void CodecStreamAllocBuf(TactEncodingStreamCtx* ctx, u64 cap); // 0x142170630
TactSpan16* CodecSpanClamp(const TactSpan16* span, TactSpan16* outSpan, u64 limit); // 0x142187B20
void CodecStreamReset(TactEncodingStreamCtx* ctx); // 0x1421712D0
u32 CodecInvalidateBadFile(TactEncodingHandlerHost* host, const TactHashKey24* key, u32 a3, u64 actual, u64 expected); // 0x142174600
void CodecDecoderSetKey(TactEncodingDecoderObj* dec, const TactHashKey24* key, u64 esize, void* fileMeta); // 0x142191710
u32 CodecDecoderFeed(TactEncodingDecoderObj* dec, const u8* inBuf, u64* inOutLen, void* outBuf, u64* outLen, i32 mode); // 0x142191130

void CodecQueryScopeEnter(void* scope, void* queryCtrl, const u64* tag); // 0x1421A7AB0
void CodecQueryScopeLeave(void* scope); // 0x1421A7B10
u32 CodecVfsCFileReadDirect(TactVfsCFileReadArgs* args); // 0x142197F20
TactVfsEntryInfo* CodecVfsLookupEntry(void* manifest, TactVfsEntryInfo* outInfo, u64 handle, u64 flags); // 0x1421945F0
void CodecVfsGetPatch(void* manifest, TactVfsPatchEntry* outPatch, u64 handle, u64 patchIdx); // 0x142194960
void CodecVfsFormatESpec(void* manifest, TactBlzString40* outStr, u64 especIndex); // 0x142194D10
u32 CodecApplyPatch(TactApplyPatchReq* req); // 0x1421AB0D0

u64 CodecBlockHeaderSize(void* codec); // 0x14216A2F0
u8 CodecBlockIsComplete(void* codec); // 0x14216A320
const void* CodecBlockGetHeader(void* codec); // 0x14216A2B0
u32 CodecBlockEncode(void* codec, const u8* inBuf, u64* inOutIn, u8* outBuf, u64* inOutOut); // 0x14216A370
void CodecMd5HashBuf(u8* outDigest16, const void* data, u32 len, u64 unused); // 0x142290420
void CodecMd5Init(void* md5); // 0x140364A70
void CodecMd5Update(void* md5, const void* data, u64 len); // 0x142290F30
void CodecMd5Final(void* md5, void* outDigest16); // 0x1422901A0
void CodecFrameFinalize(TactEncoderFrameState* frame); // 0x14218D140

i32 CodecStatFile(const char* path, TactStatBuf32* st); // 0x1403DD890
i32 CodecUnlinkFile(const char* path); // 0x1403DDA40
i32 CodecOpenFile(const char* path, u64 flags, u64 mode); // 0x1403DCFB0
std::int64_t CodecLseekFile(i32 fd, std::int64_t off, i32 origin); // 0x14053F290
u32 CodecReadDirSpan(i32 fd); // 0x142184540
i32 CodecCloseFile(i32 fd); // 0x140548060
i32* CodecErrno(); // 0x140536B54
char* CodecStrerror(i32 err); // 0x14053AF10

void* CodecPoolAlloc48(u64 size); // 0x1421686F0
void* CodecZlibStreamAlloc(); // 0x14218DF50
void* CodecZlibStreamInit(void* mem, i32 algo, u64 blockSize, u32 level, u32 winBits); // 0x14218DF10
void CodecEncoderDestroy(void* enc); // 0x142168880

u8 CodecEncodingEntryLess(const TactEncodingEntry* a, const TactEncodingEntry* b); // 0x142179750
void CodecKeyFromSlice(TactHashKey24* dst, const TactByteSlice* slice); // 0x1421CDD10

TactVfsNodeTemp* CodecVfsBuildEndNode(TactVfsNodeTemp* outNode); // 0x1421D0680
void CodecVfsAssignEntry(void* dstEntry, TactVfsNodeTemp* srcNode); // 0x1421CE0C0
u8 CodecVfsHasPrefix(TactVfsIterState* state); // 0x1421D0790
TactVfsNodeTemp* CodecVfsBuildDirNode(TactVfsNodeTemp* outNode, TactVfsIterState* state, const void* prefix); // 0x1421CD890
void CodecVfsNodeInit(TactVfsNodeTemp* node); // 0x1421CE000
u8 CodecVfsParseNode(TactVfsManifestBuf* reader, TactVfsNodeTemp* node, u64* inOutOff, u64 endOff); // 0x142196D80
void CodecVfsPushPath(TactVfsIterState* state, TactVfsNodeTemp* node, u64* outSavedCursor); // 0x1421CFE00
void CodecVfsPopPath(TactVfsIterState* state, u64* savedCursor); // 0x1421D1320
} // extern "C"

static void TryApplyVfsPatch(TactVfsCFileContext* ctx, TactVfsEntryInfo* entryInfo) {
    if (!entryInfo->patchCount) {
        return;
    }
    TactVfsPatchEntry patch = {};
    bool foundBase = false;
    for (u64 idx = 0; idx < entryInfo->patchCount; ++idx) {
        CodecVfsGetPatch(ctx->manifestReader, &patch, ctx->entryHandle, idx);
        TactLowerReadReq checkReq = {};
        checkReq.opCode = 4;
        checkReq.key = patch.baseEKey;
        checkReq.span.offset = 0;
        checkReq.span.length = 1;
        checkReq.flags = 1;

        TactQueryResult32 qres = {};
        const TactLowerHandlerVtable* hvt = *reinterpret_cast<const TactLowerHandlerVtable* const*>(ctx->encodingHandler);
        u32 status = hvt->Query(ctx->encodingHandler, &qres, &checkReq)->status;
        if (status == 0 || patch.patchFlags == 0) {
            foundBase = true;
            break;
        }
    }
    if (!foundBase) {
        return;
    }

    TactBlzString40 espec = {};
    CodecVfsFormatESpec(ctx->manifestReader, &espec, entryInfo->especIndex);

    TactApplyPatchReq req = {};
    req.memLimit = 0x100000ULL;
    req.encodingHandler = ctx->encodingHandler;
    if (req.encodingHandler) {
        const TactLowerHandlerVtable* vt = *reinterpret_cast<const TactLowerHandlerVtable* const*>(req.encodingHandler);
        vt->AddRef(req.encodingHandler);
    }
    req.patchHandler = ctx->patchHandler;
    if (req.patchHandler) {
        const TactLowerHandlerVtable* vt = *reinterpret_cast<const TactLowerHandlerVtable* const*>(req.patchHandler);
        vt->AddRef(req.patchHandler);
    }
    req.targetCKey = entryInfo->ckey;
    req.targetCSize = entryInfo->contentSize;
    req.targetEKey = entryInfo->ekey;
    req.targetESize = entryInfo->encodedSize;
    req.especStr = espec.data;
    req.baseEKey = patch.baseEKey;
    req.baseSize = patch.baseSize;
    req.patchKey = patch.patchKey;
    req.patchSize = patch.patchSize;

    u32 patchErr = CodecApplyPatch(&req);
    if (patchErr) {
        TactLogEntry log = {};
        InitCodecLog(&log, "patch application failed for target C-key %s (E-key %s, spec %s) from base E-key %s, patch %s: %s",
                     "VFSCFile", 4);
        CodecLogBegin(&log, kVfsCFilePath, 83);
        CodecLogArgStr(
            CodecLogArgKey(
                CodecLogArgKey(
                    CodecLogArgStr(
                        CodecLogArgKey(CodecLogArgKey(&log, &req.targetCKey), &req.targetEKey),
                        req.especStr),
                    &req.baseEKey),
                &req.patchKey),
            CodecErrorName(patchErr));
        CodecLogEnd(&log);
        CodecLogFlush(&log);
    }

    if (espec.capFlags >= 0) {
        CodecFreeTyped(espec.data, ".D", 4294967290u);
    }
    if (req.patchHandler) {
        const TactLowerHandlerVtable* vt = *reinterpret_cast<const TactLowerHandlerVtable* const*>(req.patchHandler);
        vt->Release(req.patchHandler);
    }
    if (req.encodingHandler) {
        const TactLowerHandlerVtable* vt = *reinterpret_cast<const TactLowerHandlerVtable* const*>(req.encodingHandler);
        vt->Release(req.encodingHandler);
    }
}

} // namespace

// 0x142173ED0 (1824B) - Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp
TactQueryResult32* TactEncodingInitDecoderStream(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                                 TactEncodingStreamCtx* streamCtx, i32 queryFlags,
                                                 u8* outProgressed, void* fileMeta, void* userCtx) {
    u64 needOffset = 0;
    u64 needLen = 0;
    CodecDecoderGetNeed(streamCtx->decoder, &needOffset, &needLen);

    const TactLowerHandlerVtable* lowerVt = *reinterpret_cast<const TactLowerHandlerVtable* const*>(host->lowerHandler);

    while (!streamCtx->decoder->headerParsed) {
        if (streamCtx->ioBufferCap == 0) {
            CodecStreamAllocBuf(streamCtx, 0x4000ULL);
        }
        if (streamCtx->streamReadOffset != needOffset) {
            streamCtx->streamReadOffset = needOffset;
            streamCtx->ioBufferFilled = 0;
        }

        u64 chunkLen = streamCtx->ioBufferCap - streamCtx->ioBufferFilled;
        if (chunkLen > 0x10000ULL) {
            chunkLen = 0x10000ULL;
        }

        auto doLowerRead = [&](u64& knownSize, u64& reqLen) -> TactQueryResult32 {
            TactLowerReadReq req = {};
            req.opCode = knownSize ? 4u : 12u;
            req.span.offset = needOffset + streamCtx->ioBufferFilled;
            req.span.length = reqLen;
            if (knownSize) {
                TactSpan16 clamped = {};
                CodecSpanClamp(&req.span, &clamped, knownSize);
                req.span = clamped;
                if (req.span.length == 0) {
                    reqLen = 0;
                    TactQueryResult32 empty = {};
                    return empty;
                }
            }
            req.key = streamCtx->ekey;
            req.dstBuffer = streamCtx->ioBuffer + streamCtx->ioBufferFilled;
            req.userCtx = userCtx;
            req.flags = queryFlags | 0x40;

            TactQueryResult32 qres = {};
            lowerVt->Query(host->lowerHandler, &qres, &req);
            if (qres.status == 0) {
                reqLen = qres.bytesTransferred;
                if (!knownSize && (req.opCode & 8u) != 0) {
                    knownSize = qres.totalSize;
                }
            }
            return qres;
        };

        u64 knownSize = streamCtx->sizeVerified ? streamCtx->expectedESize : 0;
        TactQueryResult32 res = doLowerRead(knownSize, chunkLen);

        if (!streamCtx->sizeVerified && res.status == 3) {
            knownSize = streamCtx->expectedESize;
            streamCtx->sizeVerified = 1;
            res = doLowerRead(knownSize, chunkLen);
        }

        if (res.status != 0) {
            if (res.status == 5 && (queryFlags & 0x400) == 0) {
                res.status = 6;
            } else if (res.status != 6 && res.status != 5 && res.status != 22) {
                CodecStreamReset(streamCtx);
            }
            *outRes = res;
            return outRes;
        }

        u64 expectedSize = streamCtx->expectedESize;
        if (expectedSize && !streamCtx->sizeVerified) {
            if (knownSize != expectedSize) {
                TactLogEntry log = {};
                InitCodecLog(&log, "size mismatch for E-key %s: expected = %d, size in storage = %d",
                             "EncodingHandler", 4);
                CodecLogBegin(&log, kEncodingHandlerPath, 2343);
                CodecLogArgU64(CodecLogArgU64(CodecLogArgKey(&log, &streamCtx->ekey), expectedSize), knownSize);
                CodecLogEnd(&log);
                CodecLogFlush(&log);

                u32 invErr = CodecInvalidateBadFile(host, &streamCtx->ekey, 0, knownSize, expectedSize);
                std::memset(outRes, 0, sizeof(TactQueryResult32));
                if (invErr) {
                    TactLogEntry invLog = {};
                    InitCodecLog(&invLog, "failure to invalidate bad file for E-key %s: %s", "EncodingHandler", 4);
                    CodecLogBegin(&invLog, kEncodingHandlerPath, 2350);
                    CodecLogArgStr(CodecLogArgKey(&invLog, &streamCtx->ekey), CodecErrorName(invErr));
                    CodecLogEnd(&invLog);
                    CodecLogFlush(&invLog);
                    outRes->status = 1;
                } else {
                    outRes->status = 16;
                }
                return outRes;
            }
            streamCtx->sizeVerified = 1;
        }

        if (knownSize) {
            streamCtx->expectedESize = knownSize;
            expectedSize = knownSize;
        }

        if (res.bytesTransferred != chunkLen) {
            TactLogEntry log = {};
            InitCodecLog(&log, "unexpected short read for E-key %s (%d/%d bytes)", "EncodingHandler", 4);
            CodecLogBegin(&log, kEncodingHandlerPath, 2365);
            CodecLogArgU64(CodecLogArgU64(CodecLogArgKey(&log, &streamCtx->ekey), res.bytesTransferred), chunkLen);
            CodecLogEnd(&log);
            CodecLogFlush(&log);
            CodecStreamReset(streamCtx);
            std::memset(outRes, 0, sizeof(TactQueryResult32));
            outRes->status = 1;
            return outRes;
        }

        streamCtx->ioBufferFilled += chunkLen;
        if (!streamCtx->decoder->hasKeySpec && fileMeta && expectedSize) {
            TactHashKey24 zeroKey = {};
            const TactHashKey24* keyPtr = (queryFlags & 0x40000) ? &zeroKey : &streamCtx->ekey;
            CodecDecoderSetKey(streamCtx->decoder, keyPtr, expectedSize, fileMeta);
        }

        u64 feedLen = streamCtx->ioBufferFilled;
        u64 outProduced = 0;
        i32 feedMode = ((queryFlags & 0x40080) == 0 && fileMeta) ? 2 : 0;
        u32 feedErr = CodecDecoderFeed(streamCtx->decoder, streamCtx->ioBuffer, &feedLen, nullptr, &outProduced, feedMode);
        if (feedErr) {
            CodecStreamReset(streamCtx);
            std::memset(outRes, 0, sizeof(TactQueryResult32));
            outRes->status = feedErr;
            return outRes;
        }

        *outProgressed = 1;
        needOffset += feedLen;
        if (feedLen >= streamCtx->ioBufferFilled) {
            streamCtx->ioBufferFilled = 0;
            streamCtx->streamReadOffset = 0;
        } else {
            u64 rem = streamCtx->ioBufferFilled - feedLen;
            std::memmove(streamCtx->ioBuffer, streamCtx->ioBuffer + feedLen, static_cast<std::size_t>(rem));
            streamCtx->ioBufferFilled = rem;
            streamCtx->streamReadOffset += feedLen;
        }

        if (feedLen == 0) {
            break;
        }
    }

    std::memset(outRes, 0, sizeof(TactQueryResult32));
    if (streamCtx->decoder->headerParsed) {
        outRes->status = 0;
    } else {
        CodecStreamReset(streamCtx);
        outRes->status = 16;
    }
    return outRes;
}

// 0x142197430 (1237B) - Build-Packages/tact_core/1.18.1.18/source/VFSCFile.cpp
u32 TactVfsCFileReadWithPatch(TactVfsCFileReadArgs* args, void* queryCtrl, TactVfsCFileContext* ctx) {
    u64 scope[4] = {};
    u64 scopeTag = 4;
    CodecQueryScopeEnter(scope, queryCtrl, &scopeTag);
    u32 status = CodecVfsCFileReadDirect(args);
    CodecQueryScopeLeave(scope);

    if ((status - 5u) > 1u && status != 16u) {
        return status;
    }
    const TactQueryCtrlVtable* qvt = *reinterpret_cast<const TactQueryCtrlVtable* const*>(queryCtrl);
    if ((qvt->GetFlags(queryCtrl) & 4u) != 0) {
        return status;
    }

    bool canPatch = false;
    if (ctx->patchHandler) {
        TactVfsEntryInfo info = {};
        CodecVfsLookupEntry(ctx->manifestReader, &info, ctx->entryHandle, 0);
        canPatch = (info.patchCount != 0);
    }

    for (u64 attempt = 0; attempt < 8; ++attempt) {
        if (canPatch) {
            TactVfsEntryInfo info = {};
            CodecVfsLookupEntry(ctx->manifestReader, &info, ctx->entryHandle, 0);
            TryApplyVfsPatch(ctx, &info);
        }

        void* fileObj = args->owner->underlyingFile;
        const TactVfsFileVtable* fvt = *reinterpret_cast<const TactVfsFileVtable* const*>(fileObj);
        if (*args->hasReadFlag) {
            *args->inOutSizePtr = *args->origSizePtr;
            u64 seekPos = *args->offsetPtr;
            status = fvt->Seek(fileObj, &seekPos, 0);
            if (status == 0) {
                status = fvt->Read(fileObj, *args->dstBufPtr, args->inOutSizePtr);
                *args->hasReadFlag = 1;
            }
        } else {
            status = fvt->Read(fileObj, *args->dstBufPtr, args->inOutSizePtr);
            *args->hasReadFlag = 1;
        }

        if ((status - 5u) > 1u && status != 16u) {
            break;
        }
    }
    return status;
}

// 0x142196FB0 (1146B) - Build-Packages/tact_core/1.18.1.18/source/VFSCFile.cpp
u32 TactVfsCFileFetchWithPatch(TactVfsCFileFetchArgs* args, void* queryCtrl, TactVfsCFileContext* ctx) {
    u64 scope[4] = {};
    u64 scopeTag = 4;
    CodecQueryScopeEnter(scope, queryCtrl, &scopeTag);
    void* fileObj = args->owner->underlyingFile;
    const TactVfsFileVtable* fvt = *reinterpret_cast<const TactVfsFileVtable* const*>(fileObj);
    u32 status = fvt->Fetch(fileObj, args->fetchArg);
    CodecQueryScopeLeave(scope);

    if ((status - 5u) > 1u && status != 16u) {
        return status;
    }
    const TactQueryCtrlVtable* qvt = *reinterpret_cast<const TactQueryCtrlVtable* const*>(queryCtrl);
    if ((qvt->GetFlags(queryCtrl) & 4u) != 0) {
        return status;
    }

    bool canPatch = false;
    if (ctx->patchHandler) {
        TactVfsEntryInfo info = {};
        CodecVfsLookupEntry(ctx->manifestReader, &info, ctx->entryHandle, 0);
        canPatch = (info.patchCount != 0);
    }

    for (u64 attempt = 0; attempt < 8; ++attempt) {
        if (canPatch) {
            TactVfsEntryInfo info = {};
            CodecVfsLookupEntry(ctx->manifestReader, &info, ctx->entryHandle, 0);
            TryApplyVfsPatch(ctx, &info);
        }

        fileObj = args->owner->underlyingFile;
        fvt = *reinterpret_cast<const TactVfsFileVtable* const*>(fileObj);
        status = fvt->Fetch(fileObj, args->fetchArg);
        if ((status - 5u) > 1u && status != 16u) {
            break;
        }
    }
    return status;
}

// 0x14218D310 (1137B) - Build-Packages/tact_core/1.18.1.18/source/EncoderFrame.cpp
u32 TactEncoderFrameProcess(TactEncoderFrameState* frame, const u8* inBuf, u64* inOutInLen,
                            u8* outBuf, u64* inOutOutLen) {
    u64 inRemaining = *inOutInLen;
    u64 outCapacity = *inOutOutLen;
    u64 totalInConsumed = 0;
    u64 totalOutWritten = 0;
    *inOutInLen = 0;
    *inOutOutLen = 0;

    u32 pathHash = CodecFnv1aPath(kEncoderFramePath);

    while (frame->currentBlock != frame->blockCount) {
        TactEncoderBlockDesc* blk = &frame->blocks[frame->currentBlock];
        u64 rawSize = blk->rawSize;
        u64 headerLen = CodecBlockHeaderSize(blk->codec);

        if (headerLen != 0) {
            if (frame->blockInputConsumed == rawSize &&
                frame->stagingReadPos < frame->stagingWritePos &&
                CodecBlockIsComplete(blk->codec)) {
                if (outCapacity == 0) {
                    break;
                }
                if (frame->stagingReadPos == 0) {
                    const void* hdr = CodecBlockGetHeader(blk->codec);
                    std::memcpy(frame->stagingBuf, hdr, static_cast<std::size_t>(headerLen));
                    if (blk->encodedSize == 0) {
                        u32 encSize = static_cast<u32>(frame->stagingWritePos);
                        blk->encodedSize = encSize;
                        CodecMd5HashBuf(blk->checksum, frame->stagingBuf, encSize, 0);
                    }
                }
                u64 avail = frame->stagingWritePos - frame->stagingReadPos;
                u64 toCopy = outCapacity - totalOutWritten;
                if (avail < toCopy) {
                    toCopy = avail;
                }
                std::memcpy(outBuf, frame->stagingBuf + frame->stagingReadPos, static_cast<std::size_t>(toCopy));
                frame->stagingReadPos += toCopy;
                outBuf += toCopy;
                totalOutWritten += toCopy;
                if (frame->stagingReadPos < frame->stagingWritePos) {
                    break;
                }
                u8* oldBuf = frame->stagingBuf;
                frame->stagingBuf = nullptr;
                frame->stagingCap = 0;
                frame->stagingWritePos = 0;
                frame->stagingReadPos = 0;
                if (oldBuf) {
                    CodecFreeMem(oldBuf);
                }
                ++frame->currentBlock;
                frame->blockInputConsumed = 0;
            } else {
                if (!frame->stagingBuf) {
                    frame->stagingWritePos = headerLen;
                    u64 newCap = rawSize + headerLen + 64;
                    frame->stagingCap = newCap;
                    frame->stagingBuf = static_cast<u8*>(
                        CodecAllocTag(newCap, 11, kEncoderFramePath, pathHash, 548));
                } else if (frame->stagingWritePos == frame->stagingCap) {
                    u64 newCap = (frame->stagingCap * 3) >> 1;
                    u8* newBuf = static_cast<u8*>(
                        CodecAllocTag(newCap, 11, kEncoderFramePath, pathHash, 554));
                    std::memcpy(newBuf, frame->stagingBuf, static_cast<std::size_t>(frame->stagingWritePos));
                    CodecFreeMem(frame->stagingBuf);
                    frame->stagingBuf = newBuf;
                    frame->stagingCap = newCap;
                }

                u64 toFeed = rawSize - frame->blockInputConsumed;
                if (inRemaining < toFeed) {
                    toFeed = inRemaining;
                }
                u64 outRoom = frame->stagingCap - frame->stagingWritePos;
                u32 err = CodecBlockEncode(blk->codec, inBuf, &toFeed,
                                           frame->stagingBuf + frame->stagingWritePos, &outRoom);
                if (err) {
                    return err;
                }
                if (inRemaining == 0 && outRoom == 0) {
                    break;
                }
                inBuf += toFeed;
                frame->blockInputConsumed += toFeed;
                inRemaining -= toFeed;
                totalInConsumed += toFeed;
                frame->stagingWritePos += outRoom;
                frame->lastEncodedChunk = outRoom;
            }
        } else if (frame->blockInputConsumed == rawSize && CodecBlockIsComplete(blk->codec)) {
            if (blk->encodedSize == 0) {
                blk->encodedSize = static_cast<u32>(frame->blockOutputProduced);
                u8 digest[80] = {};
                CodecMd5Final(frame->md5State, digest);
                std::memcpy(blk->checksum, digest, 16);
                CodecMd5Init(frame->md5State);
            }
            ++frame->currentBlock;
            frame->blockInputConsumed = 0;
            frame->blockOutputProduced = 0;
        } else {
            u64 toFeed = rawSize - frame->blockInputConsumed;
            if (inRemaining < toFeed) {
                toFeed = inRemaining;
            }
            u64 outRoom = outCapacity - totalOutWritten;
            u32 err = CodecBlockEncode(blk->codec, inBuf, &toFeed, outBuf, &outRoom);
            if (err) {
                return err;
            }
            CodecMd5Update(frame->md5State, outBuf, outRoom);
            inBuf += toFeed;
            frame->blockInputConsumed += toFeed;
            inRemaining -= toFeed;
            totalInConsumed += toFeed;
            outBuf += outRoom;
            frame->blockOutputProduced += outRoom;
            totalOutWritten += outRoom;
            if ((frame->blockInputConsumed == rawSize || toFeed == 0) && outRoom == 0) {
                break;
            }
        }
    }

    if (frame->currentBlock == frame->blockCount) {
        CodecFrameFinalize(frame);
    }

    *inOutInLen = totalInConsumed;
    *inOutOutLen = totalOutWritten;
    return 0;
}

// 0x142184760 (1049B) - Build-Packages/tact_core/1.18.1.18/source/DirectoryHandler.cpp
TactQueryResult32* TactDirectoryDeleteOrRead(void* handler, TactQueryResult32* outRes,
                                             const TactDirectoryQueryReq* req, const char* filePath) {
    (void)handler;
    TactSpan16 span = { req->spanOffset, req->spanSize };

    auto failSpan = [&](const char* fmt, u64 line, bool includePath) -> TactQueryResult32* {
        TactLogEntry log = {};
        InitCodecLog(&log, fmt, "DirectoryHandler", 4);
        CodecLogBegin(&log, kDirectoryHandlerPath, line);
        TactLogEntry* cur = includePath ? CodecLogArgStr(&log, filePath) : &log;
        CodecLogArgSpan(cur, &span);
        CodecLogEnd(&log);
        CodecLogFlush(&log);
        std::memset(outRes, 0, sizeof(TactQueryResult32));
        outRes->status = 2;
        return outRes;
    };

    auto failErrno = [&](const char* fmt, u64 line, i32 err) -> TactQueryResult32* {
        TactLogEntry log = {};
        InitCodecLog(&log, fmt, "DirectoryHandler", 4);
        CodecLogBegin(&log, kDirectoryHandlerPath, line);
        CodecLogArgI32(CodecLogArgStr(CodecLogArgStr(&log, filePath), CodecStrerror(err)), err);
        CodecLogEnd(&log);
        CodecLogFlush(&log);
        std::memset(outRes, 0, sizeof(TactQueryResult32));
        outRes->status = (err != 28 ? 1u : 0u) + 14u;
        return outRes;
    };

    if ((req->queryFlags & 0x1200u) == 0x1200u) {
        if (span.offset != 0) {
            return failSpan("delete request for '%s' with invalid span %s", 404, true);
        }
        if (span.length != ~0ULL) {
            TactStatBuf32 st = {};
            if (CodecStatFile(filePath, &st) == -1) {
                i32 err = *CodecErrno();
                if (err == 2) {
                    std::memset(outRes, 0, sizeof(TactQueryResult32));
                    outRes->status = 5;
                    return outRes;
                }
                return failErrno("stat() failed on '%s': %s [%d]", 426, err);
            }
            if (static_cast<u64>(static_cast<std::int64_t>(st.fileSize)) != span.length) {
                return failSpan("delete request for '%s' with invalid span %s", 435, true);
            }
        }
        if (CodecUnlinkFile(filePath) != -1) {
            std::memset(outRes, 0, sizeof(TactQueryResult32));
            outRes->status = 0;
            return outRes;
        }
        return failErrno("failed to remove '%s': %s [%d]", 448, *CodecErrno());
    }

    if (span.offset > 0xFFFFFFFFULL || span.length > 0xFFFFFFFFULL) {
        return failSpan("invalid span %s", 460, false);
    }

    i32 fd = CodecOpenFile(filePath, 32769, 0);
    if (fd == -1) {
        i32 err = *CodecErrno();
        TactLogEntry log = {};
        InitCodecLog(&log, "failed to open file '%s' in QA_WRITE_DATA query: %s [%d]", "DirectoryHandler", 4);
        CodecLogBegin(&log, kDirectoryHandlerPath, 471);
        CodecLogArgI32(CodecLogArgStr(CodecLogArgStr(&log, filePath), CodecStrerror(err)), err);
        CodecLogEnd(&log);
        CodecLogFlush(&log);
        std::memset(outRes, 0, sizeof(TactQueryResult32));
        outRes->status = (err == 2) ? 5u : ((err != 28 ? 1u : 0u) + 14u);
        return outRes;
    }

    if (static_cast<i32>(CodecLseekFile(fd, 0, 2)) == -1) {
        i32 err = *CodecErrno();
        return failErrno("lseek(SEEK_END) failed in QA_READ_DATA query for file '%s': %s [%d]", 491, err);
    }

    u32 readStatus = CodecReadDirSpan(fd);
    CodecCloseFile(fd);
    std::memset(outRes, 0, sizeof(TactQueryResult32));
    outRes->status = readStatus;
    return outRes;
}

// 0x142169980 (931B) - Build-Packages/tact_core/1.18.1.18/source/Encoder.cpp
u32 TactEncoderCreateZlib(void** outEncoder, u64 blockSize, const char** args, u64 argCount) {
    i32 algo = 1;
    u32 level = 9;
    u32 winBits = 15;

    if (argCount > 2) {
        TactLogEntry log = {};
        InitCodecLog(&log, "Z Encoder creation failed - %d", "Encoder", 4);
        CodecLogBegin(&log, kEncoderPath, 638);
        CodecLogArgU64(&log, argCount);
        CodecLogEnd(&log);
        CodecLogFlush(&log);
        return 2;
    }

    if (argCount > 0) {
        char* endPtr = nullptr;
        level = static_cast<u32>(std::strtol(args[0], &endPtr, 10));
        if (level > 9 || *endPtr != '\0') {
            TactLogEntry log = {};
            InitCodecLog(&log, "Z Encoder creation failed - wrong level(%d)", "Encoder", 4);
            CodecLogBegin(&log, kEncoderPath, 648);
            CodecLogArgU32(&log, level);
            CodecLogEnd(&log);
            CodecLogFlush(&log);
            return 2;
        }

        if (argCount > 1) {
            const char* opt = args[1];
            if (std::strcmp(opt, "mpq") == 0) {
                winBits = 0;
                algo = 2;
            } else if (std::strcmp(opt, "lz4") == 0) {
                TactLogEntry log = {};
                InitCodecLog(&log, "algorithm 'lz4' not supported", "Encoder", 3);
                CodecLogBegin(&log, kEncoderPath, 662);
                CodecLogEnd(&log);
                CodecLogFlush(&log);
                return 2;
            } else if (std::strcmp(opt, "lz4hc") == 0) {
                algo = 3;
            } else if (std::strcmp(opt, "zlib") != 0) {
                i32 w = static_cast<i32>(std::strtol(opt, &endPtr, 10));
                winBits = static_cast<u32>(w);
                if (static_cast<u32>(w + 15) > 7u && static_cast<u32>(w - 8) > 7u) {
                    TactLogEntry log = {};
                    InitCodecLog(&log, "invalid windows argument (%d) for ZLIB compression", "Encoder", 4);
                    CodecLogBegin(&log, kEncoderPath, 687);
                    CodecLogArgU32(&log, winBits);
                    CodecLogEnd(&log);
                    CodecLogFlush(&log);
                    return 2;
                }
            }
        }
    }

    TactZlibEncoderObj* enc = static_cast<TactZlibEncoderObj*>(CodecPoolAlloc48(sizeof(TactZlibEncoderObj)));
    if (enc) {
        void* rawStream = CodecZlibStreamAlloc();
        void* stream = rawStream ? CodecZlibStreamInit(rawStream, algo, blockSize, level, winBits) : nullptr;
        enc->encoderKind = 2;
        enc->streamImpl = stream;
        enc->blockSize = blockSize;
        enc->pad18 = 0;
        enc->pad20 = 0;
        enc->pad28 = 0;
    }

    void* prev = *outEncoder;
    *outEncoder = enc;
    if (prev) {
        CodecEncoderDestroy(prev);
    }
    return 0;
}

// 0x14217AF00 (922B) - Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp
u32 TactEncodingTableLookupEKeys(TactEncodingTable* table, const TactHashKey24* ckey, u64* outCSize,
                                 TactHashKey24* outEKeys, u64 maxEKeys, u64* outEKeyCount) {
    if (maxEKeys != 0 && !outEKeys) {
        TactLogEntry log = {};
        InitCodecLog(&log, "Couldn't support the Null eKeys", "EncodingTable", 4);
        CodecLogBegin(&log, kEncodingTablePath, 264);
        CodecLogEnd(&log);
        CodecLogFlush(&log);
        return 2;
    }

    for (u64 i = 0; i < table->special_count; ++i) {
        const TactSpecialEntry& sp = table->specials[i];
        if (sp.ckey.len == ckey->len && std::memcmp(ckey->data, sp.ckey.data, ckey->len) == 0) {
            *outEKeyCount = 1;
            if (maxEKeys != 0) {
                outEKeys[0] = sp.ekey;
            }
            *outCSize = sp.csize;
            return 0;
        }
    }

    if (ckey->len != table->ckey_size) {
        TactLogEntry log = {};
        InitCodecLog(&log, "Key size is mismatched for getting eKeys: %d!=%d(CKey: %s)", "EncodingTable", 4);
        CodecLogBegin(&log, kEncodingTablePath, 289);
        CodecLogArgKey(CodecLogArgU64(CodecLogArgI32(&log, ckey->len), table->ckey_size), ckey);
        CodecLogEnd(&log);
        CodecLogFlush(&log);
        return 2;
    }

    if (!table->loadedFlag || table->entry_count == 0) {
        return 5;
    }

    TactEncodingEntry target = {};
    target.ckey = *ckey;

    const TactEncodingEntry* lo = table->entries;
    const TactEncodingEntry* hi = table->entries + table->entry_count;
    const TactEncodingEntry* end = hi;
    while (lo != hi) {
        const TactEncodingEntry* mid = lo + ((hi - lo) / 2);
        if (CodecEncodingEntryLess(mid, &target)) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }

    if (lo == end || lo->ckey.len != ckey->len || std::memcmp(lo->ckey.data, ckey->data, lo->ckey.len) != 0) {
        return 5;
    }

    u64 count = lo->ekey_count;
    *outEKeyCount = count;
    u64 toCopy = (count < maxEKeys) ? count : maxEKeys;
    u64 ekeySz = table->ekey_size;
    for (u64 i = 0; i < toCopy; ++i) {
        TactByteSlice slice = { lo->ekeys + i * ekeySz, ekeySz };
        CodecKeyFromSlice(&outEKeys[i], &slice);
    }
    *outCSize = lo->pad18;
    return 0;
}

// 0x142196310 (900B) - Build-Packages/tact_core/1.18.1.18/source/VFSManifestReader.cpp
u8 TactVfsManifestReadNext(TactVfsManifestBuf* reader, TactVfsIterState* state, void* outEntry, u8 skipDir) {
    if (state->stackDepth == 0) {
        TactVfsNodeTemp endNode = {};
        CodecVfsAssignEntry(outEntry, CodecVfsBuildEndNode(&endNode));
        if (endNode.heapBufB) {
            CodecFreeMem(endNode.heapBufB);
        }
        if (endNode.heapBufA) {
            CodecFreeMem(endNode.heapBufA);
        }
        return 1;
    }

    u64 tableBase = reader->pathTableBase;
    TactVfsManifestStackEntry* top = &state->stack[state->stackDepth - 1];
    u64 curOff = tableBase + top->beginRel;
    u64 endOff = tableBase + top->endRel;
    if (curOff == endOff) {
        --state->stackDepth;
        return TactVfsManifestReadNext(reader, state, outEntry, skipDir);
    }

    const u8* hdrBytes = reader->manifestBuf + curOff;
    u32 rawLen = (static_cast<u32>(hdrBytes[0]) << 24) |
                 (static_cast<u32>(hdrBytes[1]) << 16) |
                 (static_cast<u32>(hdrBytes[2]) << 8) |
                 static_cast<u32>(hdrBytes[3]);
    bool isDir = (rawLen >> 31) != 0;
    u64 nodeSpan = isDir ? static_cast<u64>(rawLen & 0x7FFFFFFFu) : 4ULL;

    u8 hasPrefix = CodecVfsHasPrefix(state);
    u64 threshold = static_cast<u64>(state->segmentDepth) + (hasPrefix == 0 ? 1ULL : 0ULL);
    if (state->emittedIndex + (isDir ? 1ULL : 0ULL) < threshold) {
        ++state->emittedIndex;
        TactVfsNodeTemp dirNode = {};
        CodecVfsAssignEntry(outEntry, CodecVfsBuildDirNode(&dirNode, state, state->pathPrefix));
        if (dirNode.heapBufB) {
            CodecFreeMem(dirNode.heapBufB);
        }
        if (dirNode.heapBufA) {
            CodecFreeMem(dirNode.heapBufA);
        }
        return 1;
    }

    bool descend = false;
    u64 nextBegin = 0;
    u64 nextEnd = 0;
    if (skipDir || !isDir || top->descendedFlag) {
        nextBegin = curOff + nodeSpan;
        nextEnd = endOff;
    } else {
        nextBegin = curOff + 4;
        nextEnd = curOff + nodeSpan;
        if (nextEnd > endOff) {
            TactLogEntry log = {};
            InitCodecLog(&log, "corrupt path table in VFS manifest", "VFSManifestReader", 4);
            CodecLogBegin(&log, kVfsManifestReaderPath, 795);
            CodecLogEnd(&log);
            CodecLogFlush(&log);
            return 0;
        }
        descend = true;
    }

    TactVfsNodeTemp parsed = {};
    CodecVfsNodeInit(&parsed);
    u8 ok = 0;
    u64 cursor = nextBegin;
    if (nextBegin < nextEnd) {
        if (!CodecVfsParseNode(reader, &parsed, &cursor, nextEnd)) {
            goto cleanup;
        }
        if (cursor + 4 > nextEnd) {
            TactLogEntry log = {};
            InitCodecLog(&log, "corrupt path table in VFS manifest", "VFSManifestReader", 4);
            CodecLogBegin(&log, kVfsManifestReaderPath, 816);
            CodecLogEnd(&log);
            CodecLogFlush(&log);
            goto cleanup;
        }
    }

    if (descend) {
        TactVfsManifestStackEntry* child = &state->stack[state->stackDepth++];
        child->beginRel = cursor - tableBase;
        child->endRel = nextEnd - tableBase;
        CodecVfsPushPath(state, &parsed, &child->savedCursor);
        top->descendedFlag = 1;
    } else {
        CodecVfsPopPath(state, &top->savedCursor);
        state->emittedIndex = top->savedCursor;
        top->descendedFlag = 0;
        top->beginRel = cursor - tableBase;
        if (cursor < nextEnd) {
            CodecVfsPushPath(state, &parsed, &top->savedCursor);
        }
    }
    ok = TactVfsManifestReadNext(reader, state, outEntry, 0);

cleanup:
    if (parsed.heapBufB) {
        CodecFreeMem(parsed.heapBufB);
    }
    if (parsed.heapBufA) {
        CodecFreeMem(parsed.heapBufA);
    }
    return ok;
}

} // namespace wow
