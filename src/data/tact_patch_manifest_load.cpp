// Build-Packages/tact_client/1.18.1.18/source/ClientPatchManifest.cpp
// Rebuilt 1-to-1 from 0x14214DC10 (1,857B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct TactPatchLogBuf {
    void* sink;
    const char* fmt;
    char* cursor;
    u64 capacity;
    u64 flags;
    i32 level;
    i32 pad2C;
    void* extra;
    char inlineBuf[512];
};

struct TactPatchKey {
    u8 len;
    u8 bytes[23];
};

struct TactPatchSegment {
    u8 keyBytes[16]; // +0x00
    u64 digestLo;    // +0x10
    u64 digestHi;    // +0x18
    u32 byteSize;    // +0x20
};

struct TactPatchEntry {
    u8 srcLen;        // +0x00
    u8 srcKey[16];    // +0x01
    u8 pad11[7];
    u64 srcSize;      // +0x18
    u8 dstLen;        // +0x20
    u8 dstKey[16];    // +0x21
    u8 pad31[7];
    u64 dstSize;      // +0x38
    u32 patchFlags;   // +0x40
    u32 pad44;
};

struct TactPatchManifest {
    u8 pad00[0x10];
    void* reader;               // +0x10
    u8 manifestKey[0x18];       // +0x18
    u8 pad30[0x40];
    TactPatchSegment* segments; // +0x70
    u64 segmentCount;           // +0x78
    u32 keySizeA;               // +0x80
    u32 keySizeB;               // +0x84
    void* spanAlloc;            // +0x88
};

struct TactPatchReadParams {
    u32 mode;
    u8 key[24];
    u64 spanOffset;
    u64 spanSize;
    void* alloc;
    u8* buffer;
    u64 aux[4];
};

struct TactPatchReadResult {
    u32 error;
    u32 pad04;
    u64 bytesRead;
};

} // namespace wow

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void blz_free_14020a400(void* ptr); // 0x14020B000
void w57a_LogInt(wow::TactPatchLogBuf* buf, wow::u64 val); // 0x1403DE810
void w57b_LogBegin(wow::TactPatchLogBuf* buf, const char* fmt, wow::i32 level); // 0x1403E0430
void w57b_LogEnd(wow::TactPatchLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(wow::TactPatchLogBuf* buf); // 0x1403DEBD0
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
int MemCmpBytes(const void* a, const void* b, wow::u64 len); // 0x140500C70
void tact_log_key_1421cd220(wow::TactPatchLogBuf* log, const void* key); // 0x1421CDE20
void* w57b_LogTactErr(void* buf, wow::u32 err); // 0x1421CDE50
void tact_patch_release_seg_14214e470(wow::TactPatchManifest* manifest, wow::u32 segSize); // 0x14214E470
void tact_md5_digest_142291020(wow::u64 out[2], const void* data, wow::u64 len); // 0x142291020
}

namespace wow {

static u32 patch_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

static u64 read_be40(const u8* p) {
    return (static_cast<u64>(p[0]) << 32) |
           (static_cast<u64>(p[1]) << 24) |
           (static_cast<u64>(p[2]) << 16) |
           (static_cast<u64>(p[3]) << 8)  |
           static_cast<u64>(p[4]);
}

static u32 read_be32(const u8* p) {
    return (static_cast<u32>(p[0]) << 24) |
           (static_cast<u32>(p[1]) << 16) |
           (static_cast<u32>(p[2]) << 8)  |
           static_cast<u32>(p[3]);
}

static void patch_log_key(const char* fmt, i32 line, const void* key) {
    TactPatchLogBuf log = {};
    log.fmt = fmt;
    log.cursor = log.inlineBuf;
    log.capacity = 0x200;
    log.level = 4;
    w57b_LogBegin(&log, "ClientPatchManifest.cpp", line);
    tact_log_key_1421cd220(&log, key);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

// 0x14214DC10 (1857B) - Lookup patch manifest segment, decode entries, verify digest
u32 TactPatchManifestLoadEntries(
    TactPatchManifest* manifest,
    const TactPatchKey* targetKey,
    TactPatchEntry* outEntries,
    u64* outBaseSize)
{
    if (targetKey->len > manifest->keySizeA) {
        patch_log_key("key length exceeds manifest key size: %s", 0xFE, targetKey);
        return 0;
    }

    u8 searchKey[32] = {};
    w92_memmove_1404ffe30(searchKey, targetKey->bytes, targetKey->len);

    // Binary search sorted segment table (stride 0x24 = sizeof(TactPatchSegment))
    u64 lo = 0;
    u64 hi = manifest->segmentCount;
    while (lo != hi) {
        const u64 mid = lo + (hi - lo) / 2;
        if (MemCmpBytes(manifest->segments[mid].keyBytes, searchKey, 16) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo == manifest->segmentCount) return 0;

    const TactPatchSegment* seg = &manifest->segments[lo];
    const u32 segBytes = seg->byteSize;
    auto* buf = static_cast<u8*>(
        blz_alloc_tagged_14020a0e0(segBytes, 0x0B, "ClientPatchManifest.cpp", patch_fnv1a("ClientPatchManifest.cpp"), 0x10E));

    TactPatchReadParams params = {};
    params.mode = 4;
    std::memcpy(params.key, manifest->manifestKey, 0x18);
    params.spanSize = segBytes;
    params.alloc = manifest->spanAlloc;
    params.buffer = buf;

    TactPatchReadResult res = {};
    using ReadFn = void(*)(void*, TactPatchReadResult*, TactPatchReadParams*);
    const auto* vt = *static_cast<ReadFn* const*>(manifest->reader);
    vt[3](manifest->reader, &res, &params);
    if (res.error != 0) {
        TactPatchLogBuf log = {};
        log.fmt = "failed reading segment %d for '%s': %s";
        log.cursor = log.inlineBuf;
        log.capacity = 0x200;
        log.level = 4;
        w57b_LogBegin(&log, "ClientPatchManifest.cpp", 0x118);
        w57a_LogInt(&log, segBytes);
        tact_log_key_1421cd220(&log, manifest->manifestKey);
        w57b_LogTactErr(&log, res.error);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        blz_free_14020a400(buf);
        return 0;
    }

    const u8* cur = buf;
    const u8* end = buf + res.bytesRead;
    u32 foundCount = 0;

    while (cur < end) {
        const u32 entryCount = cur[0];
        if (entryCount == 0) {
            ++cur;
            break;
        }
        if (entryCount > 16) {
            patch_log_key("invalid entry count in segment for '%s'", 0x133, manifest->manifestKey);
            tact_patch_release_seg_14214e470(manifest, segBytes);
            blz_free_14020a400(buf);
            return 0;
        }
        const u32 recSize = manifest->keySizeA + 6U + entryCount * (manifest->keySizeA + manifest->keySizeB + 10U);
        if (static_cast<u64>(end - cur) < recSize) {
            patch_log_key("truncated patch record for '%s'", 0x13C, manifest->manifestKey);
            tact_patch_release_seg_14214e470(manifest, segBytes);
            blz_free_14020a400(buf);
            return 0;
        }

        u8 recKey[24] = {};
        recKey[0] = static_cast<u8>(manifest->keySizeA);
        w92_memmove_1404ffe30(recKey + 1, cur + 1, manifest->keySizeA);
        if (targetKey->len == recKey[0] && MemCmpBytes(targetKey->bytes, recKey + 1, targetKey->len) == 0) {
            if (foundCount != 0) {
                patch_log_key("duplicate patch record for '%s'", 0x14B, manifest->manifestKey);
                tact_patch_release_seg_14214e470(manifest, segBytes);
                blz_free_14020a400(buf);
                return 0;
            }
            cur += manifest->keySizeA + 1;
            foundCount = entryCount;
            if (outBaseSize) *outBaseSize = read_be40(cur);
            cur += 5;
            for (u32 i = 0; i < entryCount; ++i) {
                TactPatchEntry* e = &outEntries[i];
                e->srcLen = static_cast<u8>(manifest->keySizeA);
                w92_memmove_1404ffe30(e->srcKey, cur, manifest->keySizeA);
                cur += manifest->keySizeA;
                e->srcSize = read_be40(cur);
                cur += 5;
                e->dstLen = static_cast<u8>(manifest->keySizeB);
                w92_memmove_1404ffe30(e->dstKey, cur, manifest->keySizeB);
                cur += manifest->keySizeB;
                e->dstSize = read_be32(cur);
                e->patchFlags = cur[4];
                cur += 5;
            }
        } else {
            cur += recSize;
        }
    }

    u64 digest[2] = {};
    tact_md5_digest_142291020(digest, buf, static_cast<u64>(cur - buf));
    if (digest[0] != seg->digestLo || digest[1] != seg->digestHi) {
        patch_log_key("segment digest mismatch for '%s'", 0x17E, manifest->manifestKey);
        tact_patch_release_seg_14214e470(manifest, segBytes);
        blz_free_14020a400(buf);
        return 0;
    }

    blz_free_14020a400(buf);
    return foundCount;
}

} // namespace wow
