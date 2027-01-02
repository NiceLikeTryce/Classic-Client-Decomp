#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct ItemSlotBuf {
    void* data;
    std::int64_t count;
    std::int64_t cap;
};

struct SortRecord288 {
    std::uint8_t raw[0x288];
};

static_assert(sizeof(SortRecord288) == 0x288);

using LessFn = bool (*)(const SortRecord288*, const SortRecord288*);

inline void destroy_temp_record(std::uint8_t* rec, const char* tag_a, const char* tag_b, const char* tag_c, void (*smem_free)(void*, const char*, int32_t, uint32_t), void (*dtor_tail)(void*)) {
    for (int i = 0; i < 3; ++i) {
        std::uint8_t* sub = rec + (0x1C0 - (i + 1) * 0x78);
        auto* buf_a = reinterpret_cast<ItemSlotBuf*>(sub + 0x00);
        if (buf_a->cap >= 0) {
            smem_free(buf_a->data, tag_a, -6, 0);
            buf_a->data = nullptr;
        }
        auto* buf_b = reinterpret_cast<ItemSlotBuf*>(sub - 0x18);
        if (buf_b->cap >= 0) {
            smem_free(buf_b->data, tag_b, -6, 0);
            buf_b->data = nullptr;
        }
        auto* buf_c = reinterpret_cast<ItemSlotBuf*>(sub - 0x38);
        if (buf_c->cap >= 0) {
            smem_free(buf_c->data, tag_c, -6, 0);
            buf_c->data = nullptr;
        }
    }
    dtor_tail(rec + 0x08);
}

} // namespace

extern "C" {

extern void sub_140C497E0(void* obj); // 0x140c497e0
extern void sub_141895D00(void* dst, const void* src); // 0x141895d00
extern void sub_141895B50(void* obj); // 0x141895b50
extern void sub_141894F90(SortRecord288* first, SortRecord288* last, LessFn less); // 0x141894f90
extern void sub_1406DAA40(void* obj); // 0x1406daa40
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern const char g_sort_tag_a_142be6768[]; // 0x142be6768
extern const char g_sort_tag_b_142bedb40[]; // 0x142bedb40
extern const char g_sort_tag_c_142be7068[]; // 0x142be7068

namespace {

inline void init_temp_record(std::uint8_t* tmp) {
    sub_140C497E0(tmp + 0x08);
    for (int i = 0; i < 3; ++i) {
        sub_140C497E0(tmp + 0x198 + i * 0x78);
    }
}

inline void swap_records(SortRecord288* a, SortRecord288* b) {
    alignas(16) std::uint8_t tmp[0x288]{};
    init_temp_record(tmp);
    sub_141895D00(tmp, a);
    sub_141895D00(a, b);
    sub_141895D00(b, tmp);
    sub_141895B50(tmp);
}

inline SortRecord288* med3_ptr(SortRecord288* a, SortRecord288* b, SortRecord288* c, LessFn less) {
    if (less(a, b)) {
        if (less(b, c)) return b;
        return less(a, c) ? c : a;
    }
    if (less(a, c)) return a;
    return less(b, c) ? c : b;
}

} // namespace

// 0x1418941b0 (1958B) - ui_introsort_items288
void ui_introsort_items288(SortRecord288* first, SortRecord288* last, std::ptrdiff_t ideal, LessFn less) {
    while ((last - first) > 32 && ideal > 0) {
        SortRecord288* back = last - 1;
        SortRecord288* mid = first + ((last - first) >> 1);
        const std::ptrdiff_t step = ((back - first) + 1) >> 3;

        SortRecord288* m1 = med3_ptr(first, first + step, first + step * 2, less);
        SortRecord288* m2 = med3_ptr(mid - step, mid, mid + step, less);
        SortRecord288* m3 = med3_ptr(back - step * 2, back - step, back, less);
        SortRecord288* pivot = med3_ptr(m1, m2, m3, less);

        swap_records(pivot, back);

        SortRecord288* lo = first;
        SortRecord288* hi = back;
        while (lo < hi && less(lo, back)) ++lo;
        while (hi > first && less(back, hi - 1)) --hi;

        SortRecord288* eq_lo = first;
        SortRecord288* eq_hi = back;
        while (lo < hi) {
            swap_records(lo, hi);
            if (!less(back, lo) && !less(lo, back)) {
                swap_records(eq_lo++, lo);
            }
            if (!less(hi, back) && !less(back, hi)) {
                swap_records(hi, --eq_hi);
            }
            ++lo;
            --hi;
        }

        swap_records(lo, back);
        SortRecord288* left_end = lo;
        SortRecord288* right_begin = lo + 1;
        for (SortRecord288* p = eq_lo; p > first; ) {
            --p;
            swap_records(--left_end, p);
        }
        for (SortRecord288* p = eq_hi; p < back; ++p) {
            swap_records(right_begin++, p);
        }

        ideal >>= 1;
        ui_introsort_items288(first, left_end, ideal, less);
        first = right_begin;
    }

    if ((last - first) > 32) {
        sub_141894F90(first, last, less);
        return;
    }

    for (SortRecord288* next = first + 1; next < last; ++next) {
        alignas(16) std::uint8_t tmp[0x288]{};
        init_temp_record(tmp);
        sub_141895D00(tmp, next);
        SortRecord288* hole = next;
        while (hole != first && less(reinterpret_cast<const SortRecord288*>(tmp), hole - 1)) {
            sub_141895D00(hole, hole - 1);
            --hole;
        }
        sub_141895D00(hole, tmp);
        destroy_temp_record(tmp, g_sort_tag_a_142be6768, g_sort_tag_b_142bedb40, g_sort_tag_c_142be7068, sub_14020B190, sub_1406DAA40);
    }
}

} // extern "C"
