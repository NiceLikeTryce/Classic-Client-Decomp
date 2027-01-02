#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_14027D160(void* dst, const void* src);                                                        // 0x14027D160
void sub_140200320(void* dst, const char* src, std::uint64_t len);                                     // 0x140200320
void sub_14193BAE0(void* first, std::int64_t hole, std::int64_t bottom, const void* val, void* cmp);   // 0x14193BAE0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags);               // 0x14020B190
}

// ui 0x14193C070 (667B): in-place heapsort (make_heap + sort_heap) on 48-byte keyed SSO string entries.
namespace {

struct SsoStr {
    char* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
    char inline_buf[16];
};

struct SortEntry48 {
    std::uint32_t key_a;
    std::uint32_t key_b;
    SsoStr text;
};
static_assert(sizeof(SortEntry48) == 48, "SortEntry48 size mismatch");

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kSsoCap = 0x800000000000000FULL;
constexpr const char* kStrTag = ".D";

inline void destroy_sso(SsoStr& s) {
    if (static_cast<std::int64_t>(s.cap_flags) >= 0) {
        sub_14020B190(s.data, kStrTag, -6, 0);
    }
}

} // namespace

// 0x14193C070 (667B) - ui_heapsort_string_entries48
extern "C" void ui_heapsort_string_entries48_14193C070(void* first_raw, void* last_raw, void* cmp) {
    auto* first = reinterpret_cast<SortEntry48*>(first_raw);
    auto* last = reinterpret_cast<SortEntry48*>(last_raw);
    const std::int64_t count = last - first;

    if (count >= 2) {
        for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
            SortEntry48 val{};
            val.key_a = first[hole].key_a;
            val.key_b = first[hole].key_b;
            sub_14027D160(&val.text, &first[hole].text);
            sub_14193BAE0(first, hole, count, &val, cmp);
            destroy_sso(val.text);
        }
    }

    for (std::int64_t rem = count; rem > 1; --rem) {
        --last;
        SortEntry48 val{};
        val.key_a = last->key_a;
        val.key_b = last->key_b;
        sub_14027D160(&val.text, &last->text);

        last->key_a = first->key_a;
        last->key_b = first->key_b;
        if (static_cast<std::int64_t>(first->text.cap_flags) >= 0) {
            destroy_sso(last->text);
            last->text.data = first->text.data;
            last->text.size = first->text.size;
            last->text.cap_flags = first->text.cap_flags & kCapMask;
            first->text.data = first->text.inline_buf;
            first->text.size = 0;
            first->text.cap_flags = kSsoCap;
            first->text.inline_buf[0] = '\0';
        } else {
            sub_140200320(&last->text, first->text.data, first->text.size);
        }

        sub_14193BAE0(first, 0, last - first, &val, cmp);
        destroy_sso(val.text);
    }
}
