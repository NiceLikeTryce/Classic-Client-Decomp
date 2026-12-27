// FMOD Studio Channel Mixer module implementation (real class layout from include/wow/sound.h).
// Unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins from include/wow/stub.h.
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:precise /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cstring>

namespace wow {

// 0x141D40CD0 (636B) - Upmix mono (0.707f L/R) or stereo stream to N-channel speaker buffer.
i32 FmodChannelMixer::upmix_to_speakers(
    f32* out_buf,
    const f32* in_buf,
    i32 out_channels,
    i32 in_channels,
    i32 length) noexcept {
    if (in_channels < 1 || in_channels > 2 || out_channels < in_channels) {
        return 0x25; // FMOD_ERR_INVALID_PARAM
    }
    std::memset(out_buf, 0, static_cast<size_t>(out_channels * length) * sizeof(f32));
    for (i32 i = 0; i < length; ++i) {
        if (in_channels == 1) {
            out_buf[i * out_channels + 0] = in_buf[i * in_channels] * 0.707f;
            out_buf[i * out_channels + 1] = in_buf[i * in_channels] * 0.707f;
        } else if (in_channels == 2) {
            out_buf[i * out_channels + 0] = in_buf[i * in_channels];
            out_buf[i * out_channels + 1] = in_buf[i * in_channels + 1];
        }
    }
    return 0;
}

void FmodChannelMixer::reset() noexcept {
    WOW_STUB("FmodChannelMixer::reset");
}

} // namespace wow
