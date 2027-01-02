#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct VideoFilterMasks {
    u64 aboveIntra[4];
    u64 primaryEdge[12];
    u64 secondaryEdge[4];
    u64 modeMask[8];
    u64 reservedE0[4];
    u64 txMask[4];
    u64 skipMask[8];
    u64 filterA[8];
    u64 filterB[4];
    u64 filterC[4];
    u64 filterD[4];
    u64 filterE[4];
    u64 filterF[2];
    u64 filterG[4];
    u64 filterH[4];
};

static void fill_u64(u64* dst, i32 count, u64 pattern) {
    for (i32 i = 0; i < count; ++i) {
        dst[i] = pattern;
    }
}

// 0x1422BC270 (668B) - Reset loop filter and partition mask arrays for a video block
void core_video_ctx_reset(VideoFilterMasks* masks, i32 resetTop, i32 mode) {
    std::memset(masks->reservedE0, 0, 0x20);
    fill_u64(masks->filterG, 4, 0);
    if (resetTop) {
        fill_u64(masks->aboveIntra, 4, 0);
    }
    if (mode == 2) {
        return;
    }

    fill_u64(masks->filterF, 2, 0);
    fill_u64(masks->modeMask, 8, 0);
    fill_u64(masks->filterD, 4, 0x0202020202020202ULL);
    fill_u64(masks->filterE, 4, 0x0101010101010101ULL);
    fill_u64(masks->filterB, 4, 0xFFFFFFFFFFFFFFFFULL);
    fill_u64(masks->filterC, 4, 0x0404040404040404ULL);

    if (!resetTop) {
        fill_u64(masks->skipMask, 8, 0xFFFFFFFFFFFFFFFFULL);
        fill_u64(masks->txMask, 4, 0);
        fill_u64(masks->aboveIntra, 4, 0);
    }

    fill_u64(masks->primaryEdge, 12, 0x4040404040404040ULL);
    fill_u64(masks->filterA, 8, 0x0303030303030303ULL);
    fill_u64(masks->secondaryEdge, 4, 0);
    fill_u64(masks->filterH, 4, 0);
}
