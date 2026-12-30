#include "wow/data.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <tmmintrin.h>

namespace wow {

namespace {

struct TexCompBucket {
    void*** pages;
    u64 page_mask_count;
    u64 head_index;
    u64 count;
};
static_assert(sizeof(TexCompBucket) == 0x20, "TexCompBucket must be 32 bytes");

struct TexCompManager {
    void* backend;
    void* log_ctx;
    u8 pad10[0x08];
    i32 active_count;
    u8 flags;
    u8 pad1d[0x0B];
    void* helper;
    void** items;
    u64 item_count;
    u8 pad40[0x70];
    TexCompBucket* buckets;
    u64 bucket_count;
};
static_assert(offsetof(TexCompManager, active_count) == 0x18, "TexCompManager::active_count offset mismatch");
static_assert(offsetof(TexCompManager, flags) == 0x1C, "TexCompManager::flags offset mismatch");
static_assert(offsetof(TexCompManager, buckets) == 0xB0, "TexCompManager::buckets offset mismatch");
static_assert(offsetof(TexCompManager, bucket_count) == 0xB8, "TexCompManager::bucket_count offset mismatch");

struct BlpOverlayRect {
    i32 width;
    i32 height;
    i32 x0;
    i32 y0;
    i32 x1;
    i32 y1;
    i32 x2;
    i32 y2;
};
static_assert(sizeof(BlpOverlayRect) == 0x20, "BlpOverlayRect must be 32 bytes");

struct BlpOverlayJob {
    u8 base_mip;
    u8 max_mip;
    u8 area_index;
    u8 pad03[5];
    const BlpOverlayRect* rects;
    u64 rect_count;
};
static_assert(offsetof(BlpOverlayJob, rects) == 0x08, "BlpOverlayJob::rects offset mismatch");
static_assert(offsetof(BlpOverlayJob, rect_count) == 0x10, "BlpOverlayJob::rect_count offset mismatch");

struct BlpTexturePlane {
    u8* pixels;
    i32 row_offset;
    i32 row_stride;
    i32 bpp;
};

static inline u8 blp_clamp_u8(i32 v) noexcept {
    if (v < 0) {
        return 0;
    }
    if (v > 255) {
        return 255;
    }
    return static_cast<u8>(v);
}

static inline u8 blp_mul_div255(u32 a, u32 b) noexcept {
    const u32 prod = (a * b + 127u) >> 8;
    return static_cast<u8>(prod > 255u ? 255u : prod);
}

} // namespace

// 0x140619530 (656B)
void texcomp_manager_shutdown(TexCompManager* mgr) noexcept {
    if (!mgr || (mgr->flags & 1u) == 0) {
        return;
    }
    mgr->flags |= 4u;
    if (mgr->buckets && mgr->bucket_count) {
        for (u64 b = 0; b < mgr->bucket_count; ++b) {
            TexCompBucket& bucket = mgr->buckets[b];
            const u64 end = bucket.head_index + bucket.count;
            for (u64 idx = bucket.head_index; idx != end; ++idx) {
                if (mgr->active_count > 0) {
                    --mgr->active_count;
                }
            }
            bucket.head_index = 0;
            bucket.count = 0;
        }
    }
    mgr->bucket_count = 0;
    mgr->item_count = 0;
    mgr->helper = nullptr;
    mgr->backend = nullptr;
    mgr->flags &= static_cast<u8>(~1u);
    mgr->log_ctx = nullptr;
}

// 0x14069CA10 (623B)
void blp_comp_scalar_overlay_mips(
    const BlpOverlayJob* job,
    const BlpTexturePlane* src_a,
    const BlpTexturePlane* src_b,
    BlpTexturePlane* dst) noexcept {
    if (!job || !job->rects || !src_a || !src_b || !dst || !src_a->pixels || !src_b->pixels || !dst->pixels) {
        return;
    }
    const i32 mip_steps = static_cast<i32>(job->max_mip) - static_cast<i32>(job->base_mip);
    const i32 bpp = std::max(4, src_a->bpp);
    for (i32 step = 0; step <= mip_steps; ++step) {
        const i32 mip = static_cast<i32>(job->base_mip) + step;
        const BlpOverlayRect& src_rect = job->rects[job->area_index];
        const i32 width = std::max(1, src_rect.width >> mip);
        const i32 height = std::max(1, src_rect.height >> mip);
        const u8* pa = src_a->pixels + src_a->row_offset;
        const u8* pb = src_b->pixels + src_b->row_offset;
        u8* pd = dst->pixels + dst->row_offset;
        for (i32 y = 0; y < height; ++y) {
            const u8* ra = pa;
            const u8* rb = pb;
            u8* rd = pd;
            for (i32 x = 0; x < width; ++x) {
                const i32 a_r = ra[0];
                const i32 b_r = rb[0];
                const i32 b_a = rb[3];
                const i32 blended = (b_r >= 128)
                                        ? (255 - (((255 - a_r) * (255 - b_r)) >> 7))
                                        : ((b_r * a_r) >> 7);
                const u8 ov = blp_clamp_u8(blended);
                const u32 inv_alpha = static_cast<u32>(static_cast<u8>(~b_a));
                const u8 lum = static_cast<u8>(
                    ((static_cast<u32>(a_r) * inv_alpha + 127u) >> 8) +
                    ((static_cast<u32>(b_a) * static_cast<u32>(ov) + 127u) >> 8));
                rd[0] = blp_mul_div255(lum, rd[0]);
                rd[1] = blp_mul_div255(lum, rd[1]);
                rd[2] = blp_mul_div255(lum, rd[2]);
                rd[3] = lum;
                ra += bpp;
                rb += bpp;
                rd += bpp;
            }
            pa += src_a->row_stride;
            pb += src_b->row_stride;
            pd += dst->row_stride;
        }
    }
}

// 0x1406BBFE0 (767B)
__m128i* blp_dxt1_decode_block_ssse3(const u8* block, __m128i* out_rows[4]) noexcept {
    if (!block || !out_rows) {
        return nullptr;
    }
    const u8 c0 = block[0];
    const u8 c1 = block[1];
    const __m128i packed = _mm_loadl_epi64(static_cast<const __m128i*>(static_cast<const void*>(block)));
    const __m128i lo_mask = _mm_set1_epi16(0x00FF);
    const __m128i alpha_mask = _mm_set1_epi32(static_cast<int>(0xFF000000u));
    const __m128i b0 = _mm_and_si128(packed, lo_mask);
    const __m128i b1 = _mm_srli_epi16(_mm_andnot_si128(lo_mask, packed), 8);

    const __m128i pal0 = _mm_or_si128(_mm_set1_epi16(c0), alpha_mask);
    const __m128i pal1 = _mm_or_si128(_mm_set1_epi16(c1), alpha_mask);
    __m128i pal2;
    __m128i pal3;
    if (c0 <= c1) {
        const __m128i sum = _mm_add_epi16(b0, b1);
        pal2 = _mm_srli_epi16(sum, 1);
        pal3 = _mm_setzero_si128();
    } else {
        const __m128i p2 = _mm_add_epi16(_mm_add_epi16(b0, b0), b1);
        const __m128i p3 = _mm_add_epi16(b0, _mm_add_epi16(b1, b1));
        const __m128i inv3 = _mm_set1_epi16(0x5556);
        pal2 = _mm_mulhi_epu16(p2, inv3);
        pal3 = _mm_mulhi_epu16(p3, inv3);
    }

    const __m128i rows[4] = {pal0, pal1, pal2, pal3};
    for (i32 r = 0; r < 4; ++r) {
        if (out_rows[r]) {
            *out_rows[r] = rows[r];
        }
    }
    return out_rows[0];
}

} // namespace wow
