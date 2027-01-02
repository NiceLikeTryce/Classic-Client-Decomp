#include "wow/world.h"
#include <cstdint>

namespace wow {

using FnSortMedian3 = std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uint8_t);
using FnGetSortKey = std::uint8_t(__fastcall*)(std::int64_t);
using FnHeapSortFallback = std::int64_t(__fastcall*)(std::int64_t*, std::int64_t*, std::uint8_t);

// 0x141ADD650 (1256B) - WmoSceneIntroSortBySortKey
std::int64_t WmoSceneIntroSortBySortKey(std::int64_t* first, std::int64_t* last, std::int64_t depth_limit, std::uint8_t sort_mode) {
    auto median3 = reinterpret_cast<FnSortMedian3>(0x141ADDCAAULL - 0xA); // 0x141ADDCA0
    auto get_key = reinterpret_cast<FnGetSortKey>(0x141A72EB0ULL);
    auto heap_fallback = reinterpret_cast<FnHeapSortFallback>(0x141ADEDB0ULL);

    while ((reinterpret_cast<std::intptr_t>(last) - reinterpret_cast<std::intptr_t>(first)) > 256 && depth_limit > 0) {
        std::int64_t* eq_left = first;
        std::int64_t* pivot_slot = last - 1;
        std::int64_t* left = first;
        std::int64_t* right = pivot_slot;

        std::ptrdiff_t count = last - first;
        std::int64_t* mid = first + (count / 2);
        std::ptrdiff_t step = ((pivot_slot - first) + 1) / 8;

        std::uintptr_t m1 = median3(reinterpret_cast<std::uintptr_t>(first), reinterpret_cast<std::uintptr_t>(first + step), reinterpret_cast<std::uintptr_t>(first + 2 * step), sort_mode);
        std::uintptr_t m2 = median3(reinterpret_cast<std::uintptr_t>(mid - step), reinterpret_cast<std::uintptr_t>(mid), reinterpret_cast<std::uintptr_t>(mid + step), sort_mode);
        std::uintptr_t m3 = median3(reinterpret_cast<std::uintptr_t>(pivot_slot - 2 * step), reinterpret_cast<std::uintptr_t>(pivot_slot - step), reinterpret_cast<std::uintptr_t>(pivot_slot), sort_mode);
        auto* pivot_ptr = reinterpret_cast<std::int64_t*>(median3(m1, m2, m3, sort_mode));

        std::int64_t* eq_right = pivot_slot;
        std::int64_t tmp_piv = *pivot_ptr;
        *pivot_ptr = *pivot_slot;
        *pivot_slot = tmp_piv;

        while (true) {
            while (get_key(*left) < get_key(*pivot_slot)) {
                ++left;
            }
            do {
                --right;
            } while (get_key(*pivot_slot) < get_key(*right) && right != first);

            if (left >= right) {
                break;
            }
            std::int64_t swap_v = *left;
            *left = *right;
            *right = swap_v;

            if (get_key(*left) >= get_key(*pivot_slot) && get_key(*pivot_slot) >= get_key(*left)) {
                std::int64_t t = *eq_left;
                *eq_left = *left;
                *left = t;
                ++eq_left;
            }
            if (get_key(*pivot_slot) >= get_key(*right) && get_key(*right) >= get_key(*pivot_slot)) {
                --eq_right;
                std::int64_t t = *eq_right;
                *eq_right = *right;
                *right = t;
            }
            ++left;
        }

        std::int64_t* left_end = left - 1;
        std::int64_t* right_start = left + 1;
        std::int64_t saved = *left;
        *left = *pivot_slot;
        *pivot_slot = saved;

        for (std::int64_t* p = first; p + 1 < eq_left; ++p, --left_end) {
            std::int64_t t = *p;
            *p = *left_end;
            *left_end = t;
        }
        for (std::int64_t* p = pivot_slot - 1; p > eq_right; --p, ++right_start) {
            std::int64_t t = *right_start;
            *right_start = *p;
            *p = t;
        }

        depth_limit >>= 1;
        WmoSceneIntroSortBySortKey(first, left_end + 1, depth_limit, sort_mode);
        first = right_start;
    }

    std::int64_t remaining = (reinterpret_cast<std::intptr_t>(last) - reinterpret_cast<std::intptr_t>(first)) & ~7LL;
    if (remaining > 256) {
        return heap_fallback(first, last, sort_mode);
    }

    std::int64_t result = remaining;
    if (last > first) {
        for (std::int64_t* it = first + 1; it != last; ++it) {
            std::int64_t val = *it;
            std::int64_t* hole = it;
            while (hole != first) {
                std::int64_t* prev = hole - 1;
                std::uint8_t prev_k = get_key(*prev);
                std::uint8_t val_k = get_key(val);
                result = val_k;
                if (val_k >= prev_k) {
                    break;
                }
                result = *prev;
                *hole = *prev;
                hole = prev;
            }
            *hole = val;
        }
    }
    return result;
}

} // namespace wow
