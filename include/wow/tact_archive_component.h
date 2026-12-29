#pragma once
// Build-Packages/tact_streaming/1.18.1.18/source/CreateArchiveComponent.cpp
// TactArchiveComponentInit (0x1421BE4B0, 3,677B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactArchiveDownloadState {
    uint8_t pad00[120];
    void*   dataHandler;      // +0x78 (120)
    void*   patchHandler;     // +0x80 (128)
    void*   dataStreamReady;  // +0x88 (136)
    void*   patchStreamReady; // +0x90 (144)
};
static_assert(offsetof(TactArchiveDownloadState, dataHandler) == 120, "dataHandler");
static_assert(offsetof(TactArchiveDownloadState, patchStreamReady) == 144, "patchStreamReady");

struct TactCdnConfig {
    uint8_t  pad00[24];
    void*    dataArchiveList;   // +0x18 (24)
    uint64_t pad20;
    uint64_t dataArchiveCount;  // +0x28 (40)
    void*    patchArchiveList;  // +0x30 (48)
    uint64_t pad38;
    uint64_t patchArchiveCount; // +0x40 (64)
    uint8_t  dataGroupKey[24];  // +0x48 (72)
    uint8_t  patchGroupKey[24]; // +0x60 (96)
    uint8_t  pad78[16];
    uint8_t  fileIndexKey[32];  // +0x88 (136)
    uint8_t  patchFileKey[32];  // +0xA8 (168)
};
static_assert(offsetof(TactCdnConfig, dataArchiveList) == 24, "dataArchiveList");
static_assert(offsetof(TactCdnConfig, dataArchiveCount) == 40, "dataArchiveCount");
static_assert(offsetof(TactCdnConfig, patchArchiveCount) == 64, "patchArchiveCount");
static_assert(offsetof(TactCdnConfig, dataGroupKey) == 72, "dataGroupKey");
static_assert(offsetof(TactCdnConfig, patchGroupKey) == 96, "patchGroupKey");
static_assert(offsetof(TactCdnConfig, fileIndexKey) == 136, "fileIndexKey");
static_assert(offsetof(TactCdnConfig, patchFileKey) == 168, "patchFileKey");

struct TactArchiveInitParams {
    TactArchiveDownloadState* downloadComp;  // +0x00
    TactCdnConfig*         cdnConfig;     // +0x08
    const char*            indexDir;      // +0x10
    void*                  progressCb;    // +0x18
};

struct TactArchiveComponent {
    char* indexDir;            // +0x00 (0)
    void* dataGroupOptTag;     // +0x08 (8)
    void* dataGroupIndex;      // +0x10 (16)
    void* patchGroupOptTag;    // +0x18 (24)
    void* patchGroupIndex;     // +0x20 (32)
    void* dataFileOptTag;      // +0x28 (40)
    void* dataFileIndex;       // +0x30 (48)
    void* patchFileOptTag;     // +0x38 (56)
    void* patchFileIndex;      // +0x40 (64)
    void* dataArchiveHandler;  // +0x48 (72)
    void* patchArchiveHandler; // +0x50 (80)
};
static_assert(offsetof(TactArchiveComponent, dataArchiveHandler) == 72, "dataArchiveHandler");
static_assert(offsetof(TactArchiveComponent, patchArchiveHandler) == 80, "patchArchiveHandler");

uint32_t TactArchiveComponentInit(TactArchiveComponent* comp, const TactArchiveInitParams* params);

} // namespace wow
