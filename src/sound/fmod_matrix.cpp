// FMOD Studio channel-difference mixer module (real layout from include/wow/sound.h).
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:precise /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cmath>

extern "C" wow::i32 fmod_diff_compute(wow::FmodChannelDiffMixer* self); // 0x141D1ABD0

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

// Target: 0x141D1AFC0 (157B)
i32 FmodChannelDiffMixer::reset() noexcept {
    gain = 1.0f;
    reserved_1e8 = 0;
    active_countdown = 0;
    for (i32 r = 0; r < num_out_channels; ++r) {
        for (i32 c = 0; c < num_in_channels; ++c) {
            src_a[r][c] = 0.0f;
            src_b[r][c] = 0.0f;
            dst[r][c] = 0.0f;
        }
    }
    ramp_active = 0;
    return 0;
}

// Target: 0x141D1B320 (131B)
i32 FmodChannelDiffMixer::set_row(i32 row, const f32* levels, i32 count) noexcept {
    if (!levels) {
        return 0x25;
    }
    if (count == 0) {
        return 0;
    }
    if (row >= num_out_channels) {
        return 0x27;
    }
    for (i32 c = 0; c < num_in_channels; ++c) {
        if (c < count) {
            src_a[row][c] = levels[c];
        } else {
            src_a[row][c] = 0.0f;
        }
    }
    ramp_active = 1;
    return fmod_diff_compute(this);
}

// Target: 0x141D1B060 (702B)
i32 FmodChannelDiffMixer::set_matrix(const f32* levels, i32 count) noexcept {
    if (!levels) {
        return 0x25;
    }
    if (count == 0) {
        return 0;
    }
    if (num_out_channels == 8 && count < 3) {
        if (count == 1) {
            src_a[0][0] = levels[0];
            src_a[1][0] = levels[1];
            src_a[2][0] = levels[2];
            src_a[3][0] = levels[3];
            src_a[4][0] = levels[4];
            src_a[5][0] = levels[5];
            src_a[6][0] = levels[6];
            src_a[7][0] = levels[7];
        } else {
            src_a[0][0] = levels[0];  src_a[0][1] = levels[1];
            src_a[1][0] = levels[2];  src_a[1][1] = levels[3];
            src_a[2][0] = levels[4];  src_a[2][1] = levels[5];
            src_a[3][0] = levels[6];  src_a[3][1] = levels[7];
            src_a[4][0] = levels[8];  src_a[4][1] = levels[9];
            src_a[5][0] = levels[10]; src_a[5][1] = levels[11];
            src_a[6][0] = levels[12]; src_a[6][1] = levels[13];
            src_a[7][0] = levels[14]; src_a[7][1] = levels[15];
        }
    } else if (num_out_channels == 6 && count < 3) {
        if (count == 1) {
            src_a[0][0] = levels[0];
            src_a[1][0] = levels[1];
            src_a[2][0] = levels[2];
            src_a[3][0] = levels[3];
            src_a[4][0] = levels[4];
            src_a[5][0] = levels[5];
        } else {
            src_a[0][0] = levels[0];  src_a[0][1] = levels[1];
            src_a[1][0] = levels[2];  src_a[1][1] = levels[3];
            src_a[2][0] = levels[4];  src_a[2][1] = levels[5];
            src_a[3][0] = levels[6];  src_a[3][1] = levels[7];
            src_a[4][0] = levels[8];  src_a[4][1] = levels[9];
            src_a[5][0] = levels[10]; src_a[5][1] = levels[11];
        }
    } else {
        for (i32 r = 0; r < num_out_channels; ++r) {
            for (i32 c = 0; c < num_in_channels; ++c) {
                if (c < count) {
                    src_a[r][c] = levels[r * count + c];
                } else {
                    src_a[r][c] = 0.0f;
                }
            }
        }
    }
    ramp_active = 1;
    return fmod_diff_compute(this);
}

#pragma float_control(precise, off, push)
// Target: 0x141D1B3B0 (41B)
i32 FmodChannelDiffMixer::set_gain(f32 new_gain) noexcept {
    if (new_gain < 0.0001f) {
        new_gain = 0.0001f;
    }
    if (new_gain > 1.0f) {
        new_gain = 1.0f;
    }
    if (new_gain == gain) {
        return 0;
    }
    gain = new_gain;
    return fmod_diff_compute(this);
}
#pragma float_control(pop)

} // namespace wow

extern "C" wow::i32 sub_141D1ABD0(wow::FmodChannelDiffMixer* self) {
    return self->compute_diff();
}
