// FMOD Studio MPEG/MP3 decoder module (real layouts from include/wow/sound.h).
// Unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins from include/wow/stub.h.
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:precise /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cstring>

extern "C" void* fmod_memset(void* dst, int val, wow::u64 n);

namespace wow {

// Target: 0x141D303D0 (287B)
i32 FmodMpegDecoder::parse_xing_header(const u8* frame, u8* toc_out, u32* frames_out) noexcept {
    i32 mode = frame[3] >> 6;
    i32 offset;
    if (frame[1] & 8) {
        offset = (mode == 3) ? 21 : 36;
    } else {
        offset = (mode != 3) ? 21 : 13;
    }
    const u8* p = frame + offset;
    if (std::strncmp(reinterpret_cast<const char*>(p), "Xing", 4) != 0) {
        return 0x19;
    }
    const u8* d = p + 7;
    u8 flags = *d;
    ++d;
    if (flags & 1) {
        if (frames_out) {
            *frames_out = *d++; *frames_out <<= 8;
            *frames_out |= *d++; *frames_out <<= 8;
            *frames_out |= *d++; *frames_out <<= 8;
            *frames_out |= *d++;
        }
        state->has_xing_frames = 1;
    }
    if (flags & 4) {
        if (toc_out) {
            for (i32 i = 0; i < 100; ++i) {
                toc_out[i] = *d++;
            }
        }
        state->has_xing_toc = 1;
    }
    return 0;
}

// Target: 0x141D304F0 (130B)
u32 FmodMpegDecoder::read_bits(i32 count) noexcept {
    if (count == 0) {
        return 0;
    }
    u32 val = (static_cast<u32>(state->bit_ptr[0]) << 16) |
              (static_cast<u32>(state->bit_ptr[1]) << 8) |
              static_cast<u32>(state->bit_ptr[2]);
    val <<= state->bit_pos;
    val &= 0xFFFFFFu;
    state->bit_pos += count;
    state->bit_ptr += state->bit_pos >> 3;
    state->bit_pos &= 7;
    return val >> (24 - count);
}

// Target: 0x141D30580 (108B)
u32 FmodMpegDecoder::read_bits_fast(i32 count) noexcept {
    u32 val = (static_cast<u32>(state->bit_ptr[0]) << 8) |
              static_cast<u32>(state->bit_ptr[1]);
    val <<= state->bit_pos;
    val &= 0xFFFFu;
    state->bit_pos += count;
    state->bit_ptr += state->bit_pos >> 3;
    state->bit_pos &= 7;
    return val >> (16 - count);
}

// Target: 0x141D305F0 (281B)
i32 FmodMpegDecoder::reset() noexcept {
    if (!state) {
        return 0;
    }
    for (i32 i = 0; i < (stream_count ? stream_count : 1); ++i) {
        void* saved_ptr = state[i].saved_ptr;
        i32 saved_len = state[i].saved_len;
        fmod_memset(&state[i], 0, sizeof(FmodMpegState));
        state[i].saved_len = saved_len;
        state[i].saved_ptr = saved_ptr;
        state[i].last_sync = -1;
        state[i].frame_flag = 1;
        u64 addr = reinterpret_cast<u64>(state[i].scratch_buf) + 15;
        state[i].aligned_buf = reinterpret_cast<u8*>(addr & ~static_cast<u64>(15));
    }
    return 0;
}

} // namespace wow
