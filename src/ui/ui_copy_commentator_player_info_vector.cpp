// 0x14167c6a0 (328B) - ui_copy_commentator_player_info_vector  [real=0x14167c6a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CommentatorPlayerExtended {
    uint8_t partA[0x78];
    uint32_t teamScore;
    uint32_t playerRating;
    uint8_t partB[0xb8];
    uint8_t partC[0x78];
};

struct CommentatorPlayerVec {
    CommentatorPlayerExtended* data;
    uint64_t count;
    uint64_t capAndFlags;
};

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14167CA50(void* dst, const void* src);
void sub_14167D150(void* dst, const void* src);
void sub_14167C210(void* dst, const void* src);
}

namespace {

static_assert(offsetof(CommentatorPlayerExtended, teamScore) == 0x78, "teamScore offset");
static_assert(offsetof(CommentatorPlayerExtended, playerRating) == 0x7c, "playerRating offset");
static_assert(offsetof(CommentatorPlayerExtended, partB) == 0x80, "partB offset");
static_assert(offsetof(CommentatorPlayerExtended, partC) == 0x138, "partC offset");
static_assert(sizeof(CommentatorPlayerExtended) == 0x1b0, "entry size");

constexpr const char kAllocTag[] = ".?AUCommentatorPlayerInfoExtended@CGCommentator@@";

inline uint32_t fnv1a_commentator(const char* str) {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

void* ui_copy_commentator_player_info_vector(void* outPtr, const void* srcPtr) {
    auto* out = static_cast<CommentatorPlayerVec*>(outPtr);
    const auto* src = static_cast<const CommentatorPlayerVec*>(srcPtr);

    out->data = nullptr;
    out->count = 0u;
    out->capAndFlags = 0u;

    const uint64_t count = src->count;
    auto* dstData = static_cast<CommentatorPlayerExtended*>(
        sub_14020B0A0(count * sizeof(CommentatorPlayerExtended), 0x0bu, kAllocTag, -6, fnv1a_commentator(kAllocTag)));
    out->data = dstData;
    out->capAndFlags = count & 0x7FFFFFFFFFFFFFFFULL;

    for (uint64_t i = 0; i < count; ++i) {
        if (dstData != nullptr) {
            const CommentatorPlayerExtended& s = src->data[i];
            CommentatorPlayerExtended& d = dstData[i];
            sub_14167CA50(d.partA, s.partA);
            d.teamScore = s.teamScore;
            d.playerRating = s.playerRating;
            sub_14167D150(d.partB, s.partB);
            sub_14167C210(d.partC, s.partC);
        }
        ++dstData;
    }

    out->count = count;
    return out;
}
