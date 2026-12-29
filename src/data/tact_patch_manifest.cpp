#include "wow/tact_patch_manifest.h"
#include "wow/bnl_cert_json.h"

#include <cstring>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);

extern "C" {
void* TactPatchAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
void  TactPatchFree(void* ptr);
void  TactPatchMemCopy(void* dst, const void* src, uint64_t bytes);
void  TactPatchComputeMd5(uint8_t outHash[16], const void* data, uint64_t len, uint32_t extra);
void  TactPatchInvalidateEntry(void* dataSource, const TactPatchKey24* key, uint64_t readHandle);
void* TactPatchLogAppendKey(void* rec, const TactPatchKey24* key);
void* TactPatchLogAppendInt(void* rec, uint32_t val);
void* TactPatchLogAppendUint(void* rec, uint32_t val);
void  TactPatchLogAppendError(void* rec, uint32_t errCode);

extern void* g_tactClientPatchManifestVtbl;
}

namespace tact_patch_manifest_detail {

constexpr const char* kPatchManifestSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ClientPatchManifest.cpp";

struct PatchReadRequest {
    uint32_t kind;        // +0x00 (12)
    uint8_t  key[24];     // +0x04
    uint32_t pad1C;       // +0x1C
    uint64_t offset;      // +0x20
    uint64_t length;      // +0x28
    uint64_t reserved0;   // +0x30
    void*    dstBuffer;   // +0x38
    uint64_t reserved1;   // +0x40
    uint32_t flags;       // +0x48
    uint32_t pad4C;       // +0x4C
    uint64_t reserved2;   // +0x50
};

struct PatchReadResult {
    uint32_t status;
    uint32_t pad04;
    uint64_t bytesRead;
    uint64_t readHandle;
};

static uint32_t HashSrcPath() {
    const char* p = kPatchManifestSrc + 1;
    uint32_t ch = static_cast<uint8_t>(kPatchManifestSrc[0]);
    uint32_t h = 2166136261U;
    do {
        h = 16777619U * (ch ^ h);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static uint32_t DecodeBE32(const uint8_t* p) {
    return (static_cast<uint32_t>(p[0]) << 24) |
           (static_cast<uint32_t>(p[1]) << 16) |
           (static_cast<uint32_t>(p[2]) << 8) |
           static_cast<uint32_t>(p[3]);
}

static void LogKeyError(const char* fmt, uint64_t line, int32_t severity, const TactPatchKey24* key) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = severity;
    rec.category = "ClientPatchManifest";
    TactLogBegin(&rec, kPatchManifestSrc, line);
    TactPatchLogAppendKey(&rec, key);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

} // namespace tact_patch_manifest_detail

TactClientPatchManifest* TactClientPatchManifestLoad(void* dataSource, const TactPatchKey24* manifestKey) {
    uint8_t buf[0x10000];
    tact_patch_manifest_detail::PatchReadRequest req{};
    req.kind = 12;
    std::memcpy(req.key, manifestKey, sizeof(TactPatchKey24));
    req.offset = 0;
    req.length = sizeof(buf);
    req.dstBuffer = buf;

    tact_patch_manifest_detail::PatchReadResult res{};
    using ReadFn = void(__fastcall*)(void*, tact_patch_manifest_detail::PatchReadResult*,
                                     tact_patch_manifest_detail::PatchReadRequest*);
    reinterpret_cast<ReadFn>((*reinterpret_cast<void***>(dataSource))[3])(dataSource, &res, &req);

    if (res.status != 0) {
        TactLogRecord rec{};
        rec.format = "error fetching patch manifest '%s': %s";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "ClientPatchManifest";
        TactLogBegin(&rec, tact_patch_manifest_detail::kPatchManifestSrc, 52);
        void* s = TactPatchLogAppendKey(&rec, manifestKey);
        TactPatchLogAppendError(s, res.status);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        return nullptr;
    }

    uint64_t bytesRead = res.bytesRead;
    uint64_t readHandle = res.readHandle;

    if (bytesRead < 10ULL) {
        tact_patch_manifest_detail::LogKeyError("short read on patch manifest '%s'", 59, 4, manifestKey);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }
    if (buf[0] != 'P' || buf[1] != 'A') {
        tact_patch_manifest_detail::LogKeyError("not a patch manifest: '%s'", 65, 4, manifestKey);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint8_t version = buf[2];
    if (static_cast<uint8_t>(version - 1) > 1U) {
        TactLogRecord rec{};
        rec.format = "unsupported patch manifest version %d for '%s'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 3;
        rec.category = "ClientPatchManifest";
        TactLogBegin(&rec, tact_patch_manifest_detail::kPatchManifestSrc, 72);
        void* s = TactPatchLogAppendInt(&rec, version);
        TactPatchLogAppendKey(s, manifestKey);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint32_t ckeySize = buf[3];
    if (ckeySize - 1U > 15U) {
        TactLogRecord rec{};
        rec.format = "invalid C-key size %d for patch manifest '%s'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "ClientPatchManifest";
        TactLogBegin(&rec, tact_patch_manifest_detail::kPatchManifestSrc, 81);
        void* s = TactPatchLogAppendUint(&rec, ckeySize);
        TactPatchLogAppendKey(s, manifestKey);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint32_t okeySize = buf[4];
    if (okeySize - 1U > 15U) {
        TactLogRecord rec{};
        rec.format = "invalid O-key size %d for patch manifest '%s'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "ClientPatchManifest";
        TactLogBegin(&rec, tact_patch_manifest_detail::kPatchManifestSrc, 88);
        void* s = TactPatchLogAppendUint(&rec, okeySize);
        TactPatchLogAppendKey(s, manifestKey);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint32_t patchKeySize = buf[5];
    if (patchKeySize - 1U > 15U) {
        TactLogRecord rec{};
        rec.format = "invalid patch key size %d for patch manifest '%s'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "ClientPatchManifest";
        TactLogBegin(&rec, tact_patch_manifest_detail::kPatchManifestSrc, 97);
        void* s = TactPatchLogAppendUint(&rec, patchKeySize);
        TactPatchLogAppendKey(s, manifestKey);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint8_t blockBits = buf[6];
    if (static_cast<uint8_t>(blockBits - 12) > 12U) {
        tact_patch_manifest_detail::LogKeyError("invalid block size for patch manifest '%s'", 106, 4, manifestKey);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint32_t blockSize = 1U << blockBits;
    uint32_t blockCount = (static_cast<uint32_t>(buf[7]) << 8) | static_cast<uint32_t>(buf[8]);
    uint8_t flags = buf[9];
    bool plainDataMode = false;

    if ((flags & 1U) != 0) {
        tact_patch_manifest_detail::LogKeyError("plain-data mode patch manifest '%s'", 118, 2, manifestKey);
        plainDataMode = true;
    }

    const uint8_t* extHdr = ((flags & 2U) != 0) ? (buf + 10) : nullptr;
    if (blockCount == 0) {
        tact_patch_manifest_detail::LogKeyError("invalid empty patch manifest '%s'", 128, 4, manifestKey);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        return nullptr;
    }

    uint32_t srcHash = tact_patch_manifest_detail::HashSrcPath();
    TactPatchKey24 encCKey{};
    TactPatchKey24 encEKey{};
    uint32_t encDecodedSize = 0;
    uint32_t encEncodedSize = 0;
    char* encESpec = nullptr;
    uint64_t extHdrSize = 0;

    if (extHdr != nullptr) {
        uint64_t minExt = static_cast<uint64_t>(okeySize + ckeySize + 9U);
        if (bytesRead < minExt + 10ULL) {
            tact_patch_manifest_detail::LogKeyError("invalid extended header in patch manifest '%s'", 143, 4, manifestKey);
            TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
            return nullptr;
        }
        uint8_t especLen = extHdr[okeySize + ckeySize + 8U];
        extHdrSize = minExt + especLen;
        if (bytesRead < extHdrSize + 10ULL) {
            tact_patch_manifest_detail::LogKeyError("invalid extended header in patch manifest '%s'", 150, 4, manifestKey);
            TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
            return nullptr;
        }

        TactPatchMemCopy(encCKey.bytes, extHdr, ckeySize);
        encCKey.length = static_cast<uint8_t>(ckeySize);
        TactPatchMemCopy(encEKey.bytes, extHdr + ckeySize, okeySize);
        encEKey.length = static_cast<uint8_t>(okeySize);

        const uint8_t* meta = extHdr + ckeySize + okeySize;
        encDecodedSize = tact_patch_manifest_detail::DecodeBE32(meta);
        encEncodedSize = tact_patch_manifest_detail::DecodeBE32(meta + 4);

        encESpec = static_cast<char*>(
            TactPatchAllocTagged(especLen + 1ULL, 11, tact_patch_manifest_detail::kPatchManifestSrc, srcHash, 166));
        TactPatchMemCopy(encESpec, meta + 9, especLen);
        encESpec[especLen] = '\0';
    }

    uint64_t blockEntryBytes = static_cast<uint64_t>(ckeySize) + 20ULL;
    uint64_t headerTotal = 10ULL + extHdrSize + blockEntryBytes * blockCount;
    if (headerTotal > sizeof(buf)) {
        tact_patch_manifest_detail::LogKeyError("header too large in patch manifest '%s'", 174, 4, manifestKey);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        if (encESpec != nullptr) TactPatchFree(encESpec);
        return nullptr;
    }
    if (bytesRead < headerTotal) {
        tact_patch_manifest_detail::LogKeyError("truncated patch manifest '%s'", 181, 4, manifestKey);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        if (encESpec != nullptr) TactPatchFree(encESpec);
        return nullptr;
    }

    uint8_t computedMd5[16]{};
    TactPatchComputeMd5(computedMd5, buf, headerTotal, ckeySize);
    TactPatchKey24 computedKey{};
    computedKey.length = 16;
    std::memcpy(computedKey.bytes, computedMd5, 16);

    if (manifestKey->length != 16 || std::memcmp(computedKey.bytes, manifestKey->bytes, 16) != 0) {
        TactLogRecord rec{};
        rec.format = "key mismatch for patch manifest '%s' (header hash '%s')";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "ClientPatchManifest";
        TactLogBegin(&rec, tact_patch_manifest_detail::kPatchManifestSrc, 192);
        void* s = TactPatchLogAppendKey(&rec, manifestKey);
        TactPatchLogAppendKey(s, &computedKey);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
        if (encESpec != nullptr) TactPatchFree(encESpec);
        return nullptr;
    }

    uint64_t tableAllocBytes =
        (blockCount <= (UINT64_MAX / sizeof(TactPatchBlockEntry)))
            ? (static_cast<uint64_t>(blockCount) * sizeof(TactPatchBlockEntry))
            : UINT64_MAX;
    auto* blocks = static_cast<TactPatchBlockEntry*>(
        TactPatchAllocTagged(tableAllocBytes, 11, tact_patch_manifest_detail::kPatchManifestSrc, srcHash, 199));
    if (blocks != nullptr) {
        std::memset(blocks, 0, static_cast<uint64_t>(blockCount) * sizeof(TactPatchBlockEntry));
    }

    const uint8_t* cursor = buf + 10 + extHdrSize;
    const uint8_t* prevKey = nullptr;
    for (uint32_t i = 0; i < blockCount; ++i) {
        TactPatchMemCopy(blocks[i].firstKey, cursor, ckeySize);
        cursor += ckeySize;
        std::memcpy(blocks[i].blockMd5, cursor, 16);
        blocks[i].blockOffset = tact_patch_manifest_detail::DecodeBE32(cursor + 16);
        cursor += 20;

        if (i != 0 && std::memcmp(blocks[i].firstKey, prevKey, ckeySize) < 0) {
            tact_patch_manifest_detail::LogKeyError(
                "block table not sorted for patch manifest '%s'", 219, 4, manifestKey);
            TactPatchFree(blocks);
            TactPatchInvalidateEntry(dataSource, manifestKey, readHandle);
            if (encESpec != nullptr) TactPatchFree(encESpec);
            return nullptr;
        }
        prevKey = blocks[i].firstKey;
    }

    auto* manifest = static_cast<TactClientPatchManifest*>(
        TactPatchAllocTagged(
            sizeof(TactClientPatchManifest), 11, tact_patch_manifest_detail::kPatchManifestSrc, srcHash, 228));
    if (manifest != nullptr) {
        std::memset(manifest, 0, sizeof(TactClientPatchManifest));
        manifest->vtbl = g_tactClientPatchManifestVtbl;
        manifest->dataSource = dataSource;
        manifest->manifestKey = *manifestKey;
    }
    manifest->blocks = blocks;
    manifest->blockCount = blockCount;
    manifest->ckeySize = ckeySize;
    manifest->patchKeySize = patchKeySize;
    manifest->blockSize = blockSize;
    manifest->plainDataMode = plainDataMode;

    if (extHdr != nullptr) {
        manifest->encodingCKey = encCKey;
        manifest->encodingEKey = encEKey;
        manifest->encodingDecodedSize = encDecodedSize;
        manifest->encodingEncodedSize = encEncodedSize;
        if (manifest->encodingESpec != nullptr) {
            TactPatchFree(manifest->encodingESpec);
        }
        manifest->encodingESpec = encESpec;
        encESpec = nullptr;
    }

    if (encESpec != nullptr) {
        TactPatchFree(encESpec);
    }
    return manifest;
}

} // namespace wow
