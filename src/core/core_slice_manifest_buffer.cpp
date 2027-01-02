#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct ManifestSliceEntry {
    u32 tag;
    i32 startOffset;
    i32 endOffset;
};

struct ManifestHeader {
    u64 magic;
    u32 entryCount;
    ManifestSliceEntry entries[1];
};

extern const u32 g_manifest_target_tags_1426b38f0[];
extern const char g_manifest_alloc_file_1426b3970[];
extern const char g_manifest_free_file_1426b3470[];

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30

static u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1403EF575 (334B) - CoreExtractManifestSlice
bool CoreExtractManifestSlice(u8** ioBuf, u64 totalSize, const ManifestHeader* hdr, u32 tagIndex) {
    if (hdr->entryCount == 0 || hdr->entryCount > 0x80u) {
        return false;
    }
    if (static_cast<u64>(hdr->entryCount) * 12u > totalSize) {
        return false;
    }

    const u32 wantTag = g_manifest_target_tags_1426b38f0[tagIndex];
    i32 startOff = 0;
    i32 endOff = 0;
    for (u32 i = 0; i < hdr->entryCount; ++i) {
        if (hdr->entries[i].tag == wantTag) {
            startOff = hdr->entries[i].startOffset;
            endOff = hdr->entries[i].endOffset;
        }
    }

    if (startOff <= 0 || endOff <= 0 || startOff >= endOff) {
        return false;
    }
    if (startOff >= static_cast<i32>(totalSize) || endOff > static_cast<i32>(totalSize)) {
        return false;
    }

    const i32 sliceLen = endOff - startOff;
    const u32 hash = Fnv1aHash(g_manifest_alloc_file_1426b3970);
    void* newBuf = w57a_AllocTagged(
        static_cast<u64>(sliceLen), 0x0Du, g_manifest_alloc_file_1426b3970, hash, 0x207, 0);
    w92_memmove_1404ffe30(newBuf, *ioBuf + startOff, static_cast<std::size_t>(sliceLen));

    void* oldBuf = *ioBuf;
    *ioBuf = static_cast<u8*>(newBuf);
    if (oldBuf) {
        w57a_SMemFree(oldBuf, g_manifest_free_file_1426b3470, 0xA8);
    }
    return true;
}

} // namespace wow
