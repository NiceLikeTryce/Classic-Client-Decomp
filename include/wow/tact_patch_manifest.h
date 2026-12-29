#pragma once
// Build-Packages/tact_container/1.18.1.18/source/ClientPatchManifest.cpp
// TactClientPatchManifestLoad (0x14214CF60, 3,245B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactPatchKey24 {
    uint8_t length;
    uint8_t bytes[23];
};
static_assert(sizeof(TactPatchKey24) == 24, "TactPatchKey24 size");

struct TactPatchBlockEntry {
    uint8_t  firstKey[16];     // +0x00
    uint8_t  blockMd5[16];     // +0x10
    uint32_t blockOffset;      // +0x20 (32)
};
static_assert(sizeof(TactPatchBlockEntry) == 36, "TactPatchBlockEntry size");
static_assert(offsetof(TactPatchBlockEntry, blockOffset) == 32, "blockOffset");

struct TactClientPatchManifest {
    void*                vtbl;                // +0x000
    uint32_t             refCount;            // +0x008
    uint32_t             pad0C;               // +0x00C
    void*                dataSource;          // +0x010 (16)
    TactPatchKey24            manifestKey;         // +0x018 (24)
    TactPatchKey24            encodingCKey;        // +0x030 (48)
    TactPatchKey24            encodingEKey;        // +0x048 (72)
    uint32_t             encodingDecodedSize; // +0x060 (96)
    uint32_t             encodingEncodedSize; // +0x064 (100)
    char*                encodingESpec;       // +0x068 (104)
    TactPatchBlockEntry* blocks;              // +0x070 (112)
    uint64_t             blockCount;          // +0x078 (120)
    uint32_t             ckeySize;            // +0x080 (128)
    uint32_t             patchKeySize;        // +0x084 (132)
    uint64_t             blockSize;           // +0x088 (136)
    bool                 plainDataMode;       // +0x090 (144)
    uint8_t              pad91[7];            // +0x091
};
static_assert(sizeof(TactClientPatchManifest) == 152, "TactClientPatchManifest size");
static_assert(offsetof(TactClientPatchManifest, encodingCKey) == 48, "encodingCKey");
static_assert(offsetof(TactClientPatchManifest, encodingEKey) == 72, "encodingEKey");
static_assert(offsetof(TactClientPatchManifest, encodingDecodedSize) == 96, "encodingDecodedSize");
static_assert(offsetof(TactClientPatchManifest, encodingESpec) == 104, "encodingESpec");
static_assert(offsetof(TactClientPatchManifest, blocks) == 112, "blocks");
static_assert(offsetof(TactClientPatchManifest, blockSize) == 136, "blockSize");
static_assert(offsetof(TactClientPatchManifest, plainDataMode) == 144, "plainDataMode");

TactClientPatchManifest* TactClientPatchManifestLoad(void* dataSource, const TactPatchKey24* manifestKey);

} // namespace wow
