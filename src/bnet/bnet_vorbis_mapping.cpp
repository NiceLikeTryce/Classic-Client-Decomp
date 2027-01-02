#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x141D05610
void* VorbisAlloc_Calloc_141D05610(void* allocCtx, std::size_t count, std::size_t elemSize);
// 0x141D05670
void VorbisAlloc_Free_141D05670(void* allocCtx, void* ptr);
// 0x141D6E620
std::int32_t OggPack_ReadBits_141D6E620(void* opb, std::int32_t bits);
// 0x1404FFA10
void* blz_memset_1404FFA10(void* dst, std::int32_t val, std::size_t count);

} // extern "C"

namespace {

struct VorbisFloorInfo {
    std::int32_t mode;   // 0x00 (e.g. floor0 / floor1)
    std::int32_t param;  // 0x04
    std::uint8_t pad08[0x08];
    std::int32_t valid;  // 0x10
};

struct VorbisCodecSetup {
    std::uint8_t pad00[0x18];
    std::int32_t submapLimit;          // 0x18 (residue/floor count?)
    std::uint8_t pad1C[0xB04];
    VorbisFloorInfo* entries[64];      // 0xB20
};
static_assert(offsetof(VorbisCodecSetup, submapLimit) == 0x18, "submapLimit offset");
static_assert(offsetof(VorbisCodecSetup, entries) == 0xB20, "entries offset");

struct VorbisInfo {
    std::uint8_t pad00[0x20];
    VorbisCodecSetup* codecSetup; // 0x20
};

struct VorbisMapping0 {
    std::int32_t rangeBegin;       // 0x00 (24 bits)
    std::int32_t rangeEnd;         // 0x04 (24 bits)
    std::int32_t classBits;        // 0x08 (6 bits + 1)
    std::int32_t count;            // 0x0C (8 bits + 1)
    std::int32_t submapIdx;        // 0x10 (8 bits)
    std::int32_t bitmasks[64];     // 0x14..0x113
    std::int32_t subEntries[384];  // 0x114..0x713
};
static_assert(sizeof(VorbisMapping0) == 0x714, "VorbisMapping0 size");

} // namespace

// 0x141D7AE70 (493B)
void* VorbisMapping_Unpack(void* allocCtx, void* viPtr, void* opb) {
    auto* vi = reinterpret_cast<VorbisInfo*>(viPtr);
    auto* info = reinterpret_cast<VorbisMapping0*>(VorbisAlloc_Calloc_141D05610(allocCtx, 1u, sizeof(VorbisMapping0)));
    VorbisCodecSetup* ci = vi->codecSetup;
    if (!info) {
        return nullptr;
    }

    info->rangeBegin = OggPack_ReadBits_141D6E620(opb, 24);
    info->rangeEnd = OggPack_ReadBits_141D6E620(opb, 24);
    info->classBits = OggPack_ReadBits_141D6E620(opb, 6) + 1;
    info->count = OggPack_ReadBits_141D6E620(opb, 8) + 1;
    info->submapIdx = OggPack_ReadBits_141D6E620(opb, 8);
    if (info->submapIdx < 0) {
        blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
        VorbisAlloc_Free_141D05670(allocCtx, info);
        return nullptr;
    }

    std::int32_t totalBits = 0;
    for (std::int32_t i = 0; i < info->count; ++i) {
        std::int32_t lo = OggPack_ReadBits_141D6E620(opb, 3);
        std::int32_t flag = OggPack_ReadBits_141D6E620(opb, 1);
        if (flag < 0) {
            blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
            VorbisAlloc_Free_141D05670(allocCtx, info);
            return nullptr;
        }
        std::int32_t mask = lo;
        if (flag != 0) {
            std::int32_t hi = OggPack_ReadBits_141D6E620(opb, 5);
            if (hi < 0) {
                blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
                VorbisAlloc_Free_141D05670(allocCtx, info);
                return nullptr;
            }
            mask |= (hi << 3);
        }
        info->bitmasks[i] = mask;

        std::uint32_t tmp = static_cast<std::uint32_t>(mask);
        std::int32_t bits = 0;
        while (tmp != 0u) {
            bits += static_cast<std::int32_t>(tmp & 1u);
            tmp >>= 1u;
        }
        totalBits += bits;
    }

    for (std::int32_t i = 0; i < totalBits; ++i) {
        std::int32_t val = OggPack_ReadBits_141D6E620(opb, 8);
        if (val < 0) {
            blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
            VorbisAlloc_Free_141D05670(allocCtx, info);
            return nullptr;
        }
        info->subEntries[i] = val;
    }

    if (info->submapIdx >= ci->submapLimit) {
        blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
        VorbisAlloc_Free_141D05670(allocCtx, info);
        return nullptr;
    }

    for (std::int32_t i = 0; i < totalBits; ++i) {
        std::int32_t idx = info->subEntries[i];
        if (idx >= ci->submapLimit || ci->entries[idx]->valid == 0) {
            blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
            VorbisAlloc_Free_141D05670(allocCtx, info);
            return nullptr;
        }
    }

    VorbisFloorInfo* base = ci->entries[info->submapIdx];
    std::int32_t exp = base->mode;
    std::int32_t prod = 1;
    while (exp > 0) {
        prod *= info->count;
        if (prod > base->param) {
            blz_memset_1404FFA10(info, 0, sizeof(VorbisMapping0));
            VorbisAlloc_Free_141D05670(allocCtx, info);
            return nullptr;
        }
        --exp;
    }

    return info;
}
