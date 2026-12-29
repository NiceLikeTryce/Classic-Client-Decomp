#pragma once
// TACT VFSManifestReader::LookupPath (0x142194BF0, 1,534B) &
// VFSFileTree::List (0x1421814E0, 1,091B)
// Traverses the big-endian VFS manifest path table and creates a refcounted
// VFS directory listing iterator.

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactVfsPath {
    uint8_t  pad00[32];    // +0x00
    void*    bufA;         // +0x20 (32)
    uint8_t  pad28[64];    // +0x28
    void*    bufB;         // +0x68 (104)
    uint16_t segmentCount; // +0x70 (112)
    uint8_t  pad72[14];    // +0x72
};
static_assert(offsetof(TactVfsPath, bufA) == 32, "TactVfsPath::bufA");
static_assert(offsetof(TactVfsPath, bufB) == 104, "TactVfsPath::bufB");
static_assert(offsetof(TactVfsPath, segmentCount) == 112, "TactVfsPath::segmentCount");

struct TactVfsManifestReader {
    const uint8_t* data;            // +0x00
    uint8_t        pad08[8];        // +0x08
    uint8_t        isInitialized;   // +0x10 (16)
    uint8_t        pad11[3];        // +0x11
    uint32_t       flags;           // +0x14 (20) bit 0x08 = case-insensitive
    uint8_t        pad18[16];       // +0x18
    uint64_t       pathTableOffset; // +0x28 (40)
    uint64_t       pathTableSize;   // +0x30 (48)
};
static_assert(offsetof(TactVfsManifestReader, isInitialized) == 16, "isInitialized");
static_assert(offsetof(TactVfsManifestReader, flags) == 20, "flags");
static_assert(offsetof(TactVfsManifestReader, pathTableOffset) == 40, "pathTableOffset");
static_assert(offsetof(TactVfsManifestReader, pathTableSize) == 48, "pathTableSize");

struct TactVfsRefCounted {
    void (**vtbl)(TactVfsRefCounted* self, uint64_t deleteFlags); // +0x00
    volatile int32_t refCount;                                     // +0x08
};

struct TactVfsFileTree {
    void*                  vtbl;               // +0x00
    volatile int32_t       refCount;           // +0x08
    uint8_t                pad0C[108];         // +0x0C
    uint8_t                supportsTraversal;  // +0x78 (120)
    uint8_t                pad79[7];           // +0x79
    TactVfsManifestReader* manifestReader;     // +0x80 (128)
};
static_assert(offsetof(TactVfsFileTree, supportsTraversal) == 120, "supportsTraversal");
static_assert(offsetof(TactVfsFileTree, manifestReader) == 128, "manifestReader");

uint64_t TactVfsManifestLookupPath(const TactVfsManifestReader* reader,
                                   const TactVfsPath* path,
                                   TactVfsPath* matchedOut,
                                   uint64_t* relOffsetOut);

uint32_t TactVfsFileTreeList(TactVfsFileTree* tree,
                             TactVfsRefCounted** outIterator,
                             const TactVfsPath* requestPath,
                             uint32_t listFlags);

} // namespace wow
