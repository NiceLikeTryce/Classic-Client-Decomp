#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

struct MovieBlock16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(MovieBlock16) == 0x10, "MovieBlock16 size");

struct MovieBlockVec {
    MovieBlock16* data;
    size_t count;
    size_t capacityAndOwned;
};

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr size_t kOwnedFlag = 0x8000000000000000ULL;
constexpr const char* kMovieBlockTag = ".?AUBlock@movieplayerv1@@";

inline uint32_t fnv1a_hash(const char* tag) {
    uint32_t hash = 0x811C9DC5u;
    while (*tag != '\0') {
        hash ^= static_cast<uint8_t>(*tag++);
        hash *= 0x1000193u;
    }
    return hash;
}

} // namespace

// 0x1411bfa60 (398B) - player_movie_block_vec_push_ref
void player_movie_block_vec_push_ref(MovieBlockVec* vec, const MovieBlock16* elem) {
    const size_t idx = static_cast<size_t>(elem - vec->data);
    const size_t rawCap = vec->capacityAndOwned;
    const size_t curCap = rawCap & kCapMask;
    if (vec->count == curCap) {
        const size_t needed = curCap + 1;
        if (needed > curCap) {
            const size_t half = (rawCap >> 1) & kHalfMask;
            const size_t add = (curCap + half) >= needed ? half : 1;
            const size_t newCap = curCap + add;
            vec->capacityAndOwned = rawCap ^ ((rawCap ^ newCap) & kCapMask);
            const uint32_t hash = fnv1a_hash(kMovieBlockTag);
            MovieBlock16* newBuf = static_cast<MovieBlock16*>(
                sub_14020B0A0(newCap * sizeof(MovieBlock16), 11, kMovieBlockTag, hash, -6, 0));
            MovieBlock16* src = vec->data;
            MovieBlock16* end = src + vec->count;
            MovieBlock16* dst = newBuf;
            while (src != end) {
                *dst++ = *src++;
            }
            if ((vec->capacityAndOwned & kOwnedFlag) == 0) {
                sub_14020B190(vec->data, kMovieBlockTag, -6, 0);
            }
            vec->data = newBuf;
            vec->capacityAndOwned &= kCapMask;
        }
    }

    const size_t outIdx = vec->count;
    vec->data[outIdx] = (idx < outIdx) ? vec->data[idx] : *elem;
    vec->count = outIdx + 1;
}
