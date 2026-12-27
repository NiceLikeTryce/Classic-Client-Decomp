// FMOD Studio channel-difference mixer module (real layout from include/wow/sound.h).
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cmath>

namespace wow {

static constexpr f32 kFmodDiffScale = 0.5f;
static constexpr f32 kFmodDiffThreshold = 1.0e-5f;

// Target: 0x141D1ABD0 (1,004B)
i32 FmodChannelDiffMixer::compute_diff() noexcept {
    f32 energy = 0.0f;
    if (num_in_channels == 2) {
        for (i32 r = 0; r < num_out_channels; ++r) {
            f32 d0 = (gain * src_a[r][0] - src_b[r][0]) * kFmodDiffScale;
            f32 d1 = (gain * src_a[r][1] - src_b[r][1]) * kFmodDiffScale;
            dst[r][0] = d0;
            dst[r][1] = d1;
            energy += std::fabs(d1) + std::fabs(d0);
        }
    } else if (num_in_channels == 6) {
        for (i32 r = 0; r < num_out_channels; ++r) {
            f32 d0 = (gain * src_a[r][0] - src_b[r][0]) * kFmodDiffScale;
            f32 d1 = (gain * src_a[r][1] - src_b[r][1]) * kFmodDiffScale;
            f32 d2 = (gain * src_a[r][2] - src_b[r][2]) * kFmodDiffScale;
            f32 d3 = (gain * src_a[r][3] - src_b[r][3]) * kFmodDiffScale;
            f32 d4 = (gain * src_a[r][4] - src_b[r][4]) * kFmodDiffScale;
            f32 d5 = (gain * src_a[r][5] - src_b[r][5]) * kFmodDiffScale;
            dst[r][0] = d0;
            dst[r][1] = d1;
            dst[r][2] = d2;
            dst[r][3] = d3;
            dst[r][4] = d4;
            dst[r][5] = d5;
            energy += (((std::fabs(d5) + std::fabs(d4)) + std::fabs(d3)) + ((std::fabs(d2) + std::fabs(d0)) + std::fabs(d1)));
        }
    } else if (num_in_channels == 8) {
        for (i32 r = 0; r < num_out_channels; ++r) {
            f32 d0 = (gain * src_a[r][0] - src_b[r][0]) * kFmodDiffScale;
            f32 d1 = (gain * src_a[r][1] - src_b[r][1]) * kFmodDiffScale;
            f32 d2 = (gain * src_a[r][2] - src_b[r][2]) * kFmodDiffScale;
            f32 d3 = (gain * src_a[r][3] - src_b[r][3]) * kFmodDiffScale;
            f32 d4 = (gain * src_a[r][4] - src_b[r][4]) * kFmodDiffScale;
            f32 d5 = (gain * src_a[r][5] - src_b[r][5]) * kFmodDiffScale;
            f32 d6 = (gain * src_a[r][6] - src_b[r][6]) * kFmodDiffScale;
            f32 d7 = (gain * src_a[r][7] - src_b[r][7]) * kFmodDiffScale;
            dst[r][0] = d0;
            dst[r][1] = d1;
            dst[r][2] = d2;
            dst[r][3] = d3;
            dst[r][4] = d4;
            dst[r][5] = d5;
            dst[r][6] = d6;
            dst[r][7] = d7;
            energy += (((std::fabs(d7) + std::fabs(d6)) + (std::fabs(d5) + std::fabs(d4))) +
                       ((std::fabs(d3) + std::fabs(d2)) + (std::fabs(d1) + std::fabs(d0))));
        }
    } else {
        for (i32 r = 0; r < num_out_channels; ++r) {
            for (i32 c = 0; c < num_in_channels; ++c) {
                f32 d = (gain * src_a[r][c] - src_b[r][c]) * kFmodDiffScale;
                energy += std::fabs(d);
                dst[r][c] = d;
            }
        }
    }
    if (energy >= kFmodDiffThreshold) {
        active_countdown = 0x40;
    }
    return 0;
}

} // namespace wow

extern "C" wow::i32 sub_141D1ABD0(wow::FmodChannelDiffMixer* self) {
    return self->compute_diff();
}
