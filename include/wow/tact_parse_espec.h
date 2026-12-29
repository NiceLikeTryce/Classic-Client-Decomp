#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactEspecBlockEntry {
    uint32_t repeatCount;     // 0x00 (0)
    uint32_t blockSizeBytes;  // 0x04 (4)
    uint64_t encryptionKey;   // 0x08 (8)
};
static_assert(sizeof(TactEspecBlockEntry) == 16, "TactEspecBlockEntry size mismatch");
static_assert(offsetof(TactEspecBlockEntry, blockSizeBytes) == 4, "TactEspecBlockEntry::blockSizeBytes");
static_assert(offsetof(TactEspecBlockEntry, encryptionKey) == 8, "TactEspecBlockEntry::encryptionKey");

struct TactEspecBlockVector {
    TactEspecBlockEntry* data; // 0x00 (0)
    uint64_t count;            // 0x08 (8)
    uint64_t capacityFlags;    // 0x10 (16)
};
static_assert(offsetof(TactEspecBlockVector, count) == 8, "TactEspecBlockVector::count");
static_assert(offsetof(TactEspecBlockVector, capacityFlags) == 16, "TactEspecBlockVector::capacityFlags");

bool TactParseEncodingSpec(TactEspecBlockVector* outBlocks, const char* especStr);

} // namespace wow
