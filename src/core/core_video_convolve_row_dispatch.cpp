#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;

struct FilterKernelRow {
    u16 taps[8];
};

extern "C" {
void core_vid_conv_16(u8* dst, const u8* src, u8* out, const void* state,
                      i32 flag, const FilterKernelRow* filter, i32 one); // 0x14233af40
void core_vid_conv_8(u8* dst, const u8* src, u8* out, const void* state,
                     i32 flag, const FilterKernelRow* filter); // 0x14015e510
void core_vid_conv_4(u8* dst, const u8* src, u8* out, const void* state,
                     i32 flag, const FilterKernelRow* filter); // 0x14015e930
void core_vid_conv_copy_16(u8* dst, const u8* src, u8* out, const void* state,
                           i32 flag, const FilterKernelRow* filter); // 0x140160017
void core_vid_conv_copy_8(u8* dst, const u8* src, u8* out, const void* state,
                          i32 flag, const FilterKernelRow* filter); // 0x14015ff68
void core_vid_conv_copy_4(u8* dst, const u8* src, u8* out, const void* state,
                          i32 flag, const FilterKernelRow* filter); // 0x14015fedb
}

} // namespace

// 0x14233A200 (573B)
extern "C" void core_video_convolve_row_dispatch(u8* dst, const u8* src, u8* out,
                                                 const void* state,
                                                 const FilterKernelRow* filters, i32 filterIdx,
                                                 i32 /*unused0*/, i32 /*unused1*/, i32 /*unused2*/,
                                                 i32 width, i32 flag) {
    const FilterKernelRow* f = &filters[filterIdx];
    const u16 outerTaps = static_cast<u16>(f->taps[0] | f->taps[1] | f->taps[6] | f->taps[7]);
    const u16 midTaps = static_cast<u16>(f->taps[2] | f->taps[5]);

    if (outerTaps != 0 || midTaps != 0) {
        if (width >= 16) {
            const i32 chunks = width >> 4;
            width -= chunks << 4;
            for (i32 i = 0; i < chunks; ++i) {
                core_vid_conv_16(dst, src, out, state, flag, f, 1);
                dst += 16;
                out += 16;
            }
        }
        if (width == 8) {
            core_vid_conv_8(dst, src, out, state, flag, f);
        } else if (width == 4) {
            core_vid_conv_4(dst, src, out, state, flag, f);
        }
    } else {
        if (width >= 16) {
            const i32 chunks = width >> 4;
            width -= chunks << 4;
            for (i32 i = 0; i < chunks; ++i) {
                core_vid_conv_copy_16(dst, src, out, state, flag, f);
                dst += 16;
                out += 16;
            }
        }
        if (width == 8) {
            core_vid_conv_copy_8(dst, src, out, state, flag, f);
        } else if (width == 4) {
            core_vid_conv_copy_4(dst, src, out, state, flag, f);
        }
    }
}

} // namespace core
} // namespace wow
