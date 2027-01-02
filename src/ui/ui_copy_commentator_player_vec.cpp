#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_1402244A0(void* dst_guid, const void* src_guid); // 0x1402244A0
void sub_140B66490(void* dst, const void* src);           // 0x140B66490
void sub_140B66350(void* dst, const void* src);           // 0x140B66350
void sub_140B61F10(void* dst, const void* src);           // 0x140B61F10
void sub_14167D150(void* dst, const void* src);           // 0x14167D150
void* sub_14168BA40(void* tree, void* src_node, void* parent); // 0x14168BA40
}

// ui 0x14167C370 (807B): move or deep-copy a vector of 0x1B0-byte CommentatorPlayerInfoExtended entries.
namespace {

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
constexpr const char* kTag = "?AUCommentatorPlayerInfoExtended@CGCommentator@@";

struct Guid16 {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct VecHeader24 {
    std::uint64_t words[3];
};

struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
};

struct RbTree {
    RbNode* root;
    RbNode* leftmost;
    RbNode* rightmost;
    std::uint8_t color_or_flag;
    std::uint8_t pad19[7];
    std::uint64_t size;
};
static_assert(sizeof(RbTree) == 0x28, "RbTree size mismatch");

struct CommentatorPlayerInfoExt {
    Guid16 guid;
    std::uint8_t role_flag;
    std::uint8_t pad11[3];
    std::uint32_t spec_id;
    std::uint16_t race_id;
    std::uint16_t class_id;
    std::uint32_t faction;
    std::uint32_t damage_done;
    std::uint32_t healing_done;
    std::uint32_t damage_taken;
    std::uint32_t pad2C;
    VecHeader24 vec_a;
    VecHeader24 vec_b;
    VecHeader24 vec_c;
    std::uint32_t rating;
    std::uint32_t score;
    std::uint8_t profile[0x138 - 0x80];
    RbTree trees[3];
};
static_assert(sizeof(CommentatorPlayerInfoExt) == 0x1B0, "CommentatorPlayerInfoExt size mismatch");

struct EntryVec {
    CommentatorPlayerInfoExt* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

inline std::uint32_t fnv1a_tag(const char* s) {
    std::uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x1000193U;
    }
    return h;
}

} // namespace

// 0x14167C370 (807B) - ui_copy_commentator_player_vec
extern "C" void* ui_copy_commentator_player_vec_14167C370(EntryVec* dst, EntryVec* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->cap_flags = 0;

    if (static_cast<std::int64_t>(src->cap_flags) >= 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->cap_flags = src->cap_flags & kCapMask;
        src->cap_flags &= kInlineBit;
        src->data = nullptr;
        src->count = 0;
        return dst;
    }

    const std::uint64_t count = src->count;
    const std::uint32_t alloc_bytes = static_cast<std::uint32_t>(count * sizeof(CommentatorPlayerInfoExt));
    auto* out_buf = reinterpret_cast<CommentatorPlayerInfoExt*>(
        sub_14020B0A0(alloc_bytes, 11, kTag, fnv1a_tag(kTag), -6, 0));
    dst->data = out_buf;
    dst->cap_flags = count & kCapMask;

    for (std::uint64_t i = 0; i < count; ++i) {
        const CommentatorPlayerInfoExt& s = src->data[i];
        CommentatorPlayerInfoExt& d = out_buf[i];
        d.guid = s.guid;
        const std::uint64_t kind = d.guid.hi >> 58;
        if ((kind & 0xFDU) != 0) {
            Guid16 zero{ 0, 0 };
            Guid16 cleared{};
            sub_1402244A0(&cleared, &zero);
            d.guid = cleared;
        }

        d.role_flag = s.role_flag;
        d.spec_id = s.spec_id;
        d.race_id = s.race_id;
        d.class_id = s.class_id;
        d.faction = s.faction;
        d.damage_done = s.damage_done;
        d.healing_done = s.healing_done;
        d.damage_taken = s.damage_taken;

        d.vec_a = {};
        sub_140B66490(&d.vec_a, &s.vec_a);
        d.vec_b = {};
        sub_140B66350(&d.vec_b, &s.vec_b);
        d.vec_c = {};
        sub_140B61F10(&d.vec_c, &s.vec_c);

        d.rating = s.rating;
        d.score = s.score;
        sub_14167D150(d.profile, s.profile);

        for (std::size_t t = 0; t < 3; ++t) {
            RbTree& dt = d.trees[t];
            const RbTree& st = s.trees[t];
            dt.root = nullptr;
            dt.leftmost = reinterpret_cast<RbNode*>(&dt);
            dt.rightmost = reinterpret_cast<RbNode*>(&dt);
            dt.color_or_flag = 0;
            dt.size = 0;
            if (st.root != nullptr) {
                auto* root = reinterpret_cast<RbNode*>(sub_14168BA40(&dt, st.root, &dt));
                dt.root = root;
                RbNode* lm = root;
                while (lm->left != nullptr) {
                    lm = lm->left;
                }
                dt.leftmost = lm;
                RbNode* rm = root;
                while (rm->right != nullptr) {
                    rm = rm->right;
                }
                dt.rightmost = rm;
                dt.size = st.size;
            }
        }
    }

    dst->count = count;
    return dst;
}
