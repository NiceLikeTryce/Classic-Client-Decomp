#pragma once

#include <cstdint>
#include <cstddef>

// Recovered shared blueprint for the 138-function Blizzard texture compositor/converter family
// (~717,539 bytes across 0x140621540..0x140698000, all sharing MipRange + calc_stride + get_tex_data).
namespace wow::blp {

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

inline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}

struct MipRect {
    int32_t w;
    int32_t h;
    int32_t x;
    int32_t y;
    int32_t z;
    int32_t d;
    int32_t pad0;
    int32_t pad1;
};
static_assert(sizeof(MipRect) == 32, "MipRect must be 32 bytes");

struct MipVec {
    MipRect* data;
    size_t size;
    uint64_t cap;
    MipRect sso[8];

    static constexpr uint64_t INLINE_BIT = 0x8000000000000000ULL;

    MipVec(const MipVec& rhs) noexcept {
        data = sso;
        size = 0;
        cap = INLINE_BIT | 8ULL;
        const MipRect* b = rhs.data;
        const MipRect* e = rhs.data + rhs.size;
        size_t n = static_cast<size_t>(e - b);
        if (n > 0) {
            if (n > 8) {
                data = static_cast<MipRect*>(blz_alloc(n * sizeof(MipRect), 11, kFileVec, fnv1a(kFileVec), -6, 0));
                cap = n & ~INLINE_BIT;
            }
            MipRect* dst = data;
            for (const MipRect* it = b; it != e; ++it, ++dst) {
                *dst = *it;
            }
            size = n;
        }
    }

    ~MipVec() noexcept {
        if ((cap & INLINE_BIT) == 0) {
            blz_free(data, kFileVec, -6, 0);
        }
    }
};

struct MipRange {
    uint8_t first_mip;
    uint8_t last_mip;
    uint8_t cur_mip;
    MipVec rects;
};

struct StrideInfo {
    uint32_t start;
    uint32_t row_lead;
    uint32_t row_trail;
    uint32_t pad;
};
static_assert(sizeof(StrideInfo) == 16, "StrideInfo must be 16 bytes");

extern "C" int get_fmt_stride(const void* tex);                        // 0x1406c3aa0
extern "C" void calc_stride(const void* tex, StrideInfo* out,
                            const MipRange* mr, int idx, uint8_t mip); // 0x1406c3650
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);        // 0x1406c3a60

} // namespace wow::blp
