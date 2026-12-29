#pragma once
// Build-Packages/tact_config/1.18.1.18/source/PatchConfig.cpp
// TactPatchConfigParse (0x142143200, 3,939B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactPatchCfgKey24 {
    uint8_t bytes[24];
};
static_assert(sizeof(TactPatchCfgKey24) == 24, "TactPatchCfgKey24 size");

struct TactPatchBaseRecord {
    TactPatchCfgKey24 baseEKey;  // +0x00 (0)
    uint64_t       baseSize;  // +0x18 (24)
    TactPatchCfgKey24 patchKey;  // +0x20 (32)
    uint64_t       patchSize; // +0x38 (56)
};
static_assert(offsetof(TactPatchBaseRecord, baseSize) == 24, "baseSize");
static_assert(offsetof(TactPatchBaseRecord, patchKey) == 32, "patchKey");
static_assert(offsetof(TactPatchBaseRecord, patchSize) == 56, "patchSize");
static_assert(sizeof(TactPatchBaseRecord) == 64, "TactPatchBaseRecord size");

struct TactPatchConfigEntry {
    char                 name[16];        // +0x00 (0)
    TactPatchCfgKey24       targetCKey;      // +0x10 (16)
    uint64_t             targetCSize;     // +0x28 (40)
    TactPatchCfgKey24       targetEKey;      // +0x30 (48)
    uint64_t             targetESize;     // +0x48 (72)
    char*                encodingSpec;    // +0x50 (80)
    TactPatchBaseRecord* baseRecords;     // +0x58 (88)
    uint64_t             baseRecordCount; // +0x60 (96)
};
static_assert(offsetof(TactPatchConfigEntry, targetCKey) == 16, "targetCKey");
static_assert(offsetof(TactPatchConfigEntry, targetCSize) == 40, "targetCSize");
static_assert(offsetof(TactPatchConfigEntry, targetEKey) == 48, "targetEKey");
static_assert(offsetof(TactPatchConfigEntry, targetESize) == 72, "targetESize");
static_assert(offsetof(TactPatchConfigEntry, encodingSpec) == 80, "encodingSpec");
static_assert(offsetof(TactPatchConfigEntry, baseRecords) == 88, "baseRecords");
static_assert(offsetof(TactPatchConfigEntry, baseRecordCount) == 96, "baseRecordCount");
static_assert(sizeof(TactPatchConfigEntry) == 104, "TactPatchConfigEntry size");

struct TactPatchEntryNode {
    TactPatchEntryNode*  prev;  // +0x00 (0)
    TactPatchEntryNode*  next;  // +0x08 (8)
    TactPatchConfigEntry entry; // +0x10 (16)
};
static_assert(offsetof(TactPatchEntryNode, entry) == 16, "entry");
static_assert(sizeof(TactPatchEntryNode) == 120, "TactPatchEntryNode size");

struct TactPatchConfig {
    TactPatchCfgKey24        patchKey;   // +0x00 (0)
    TactPatchConfigEntry* entries;    // +0x18 (24)
    uint64_t              entryCount; // +0x20 (32)
};
static_assert(offsetof(TactPatchConfig, entries) == 24, "entries");
static_assert(offsetof(TactPatchConfig, entryCount) == 32, "entryCount");

bool TactPatchConfigParse(
    TactPatchConfig* cfg, const void* configBuf, uint64_t configSize, const void* configName);

} // namespace wow
