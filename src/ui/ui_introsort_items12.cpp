#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

#pragma pack(push, 4)
struct SortElem12 {
    std::uint64_t lo;
    std::uint32_t hi;
};
#pragma pack(pop)

static_assert(sizeof(SortElem12) == 12);

using LessFn = bool (*)(const SortElem12*, const SortElem12*);

inline void swap_elem(SortElem12& a, SortElem12& b) {
    SortElem12 t = a;
    a = b;
    b = t;
}

inline void med3(SortElem12* a, SortElem12* b, SortElem12* c, LessFn less) {
    if (less(b, a)) swap_elem(*b, *a);
    if (less(c, b)) {
        swap_elem(*c, *b);
        if (less(b, a)) swap_elem(*b, *a);
    }
}

inline void guess_median(SortElem12* first, SortElem12* mid, SortElem12* last, LessFn less) {
    const std::ptrdiff_t count = last - first;
    if (count > 40) {
        const std::ptrdiff_t step = (count + 1) >> 3;
        const std::ptrdiff_t step2 = step * 2;
        med3(first, first + step, first + step2, less);
        med3(mid - step, mid, mid + step, less);
        med3(last - step2, last - step, last, less);
        med3(first + step, mid, last - step, less);
    } else {
        med3(first, mid, last, less);
    }
}

inline void insertion_sort(SortElem12* first, SortElem12* last, LessFn less) {
    if (first == last) return;
    for (SortElem12* next = first + 1; next != last; ++next) {
        SortElem12 val = *next;
        SortElem12* hole = next;
        while (hole != first && less(&val, hole - 1)) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

} // namespace

extern "C" {

extern void sub_1417B4B80(SortElem12* first, std::ptrdiff_t hole, std::ptrdiff_t bottom, const SortElem12* val, LessFn less); // 0x1417b4b80

// 0x1417b4020 (1537B) - ui_introsort_items12
void ui_introsort_items12(SortElem12* first, SortElem12* last, std::ptrdiff_t ideal, LessFn less) {
    std::ptrdiff_t count = last - first;
    while (count > 32 && ideal > 0) {
        SortElem12* mid = first + (count >> 1);
        guess_median(first, mid, last - 1, less);

        SortElem12* pfirst = mid;
        SortElem12* plast = pfirst + 1;
        while (first < pfirst && !less(pfirst - 1, pfirst) && !less(pfirst, pfirst - 1)) {
            --pfirst;
        }
        while (plast < last && !less(plast, pfirst) && !less(pfirst, plast)) {
            ++plast;
        }

        SortElem12* gfirst = plast;
        SortElem12* glast = pfirst;
        for (;;) {
            for (; gfirst < last; ++gfirst) {
                if (less(pfirst, gfirst)) {
                    continue;
                }
                if (less(gfirst, pfirst)) {
                    break;
                }
                if (plast != gfirst) {
                    swap_elem(*plast, *gfirst);
                }
                ++plast;
            }
            for (; first < glast; --glast) {
                if (less(glast - 1, pfirst)) {
                    continue;
                }
                if (less(pfirst, glast - 1)) {
                    break;
                }
                if (--pfirst != glast - 1) {
                    swap_elem(*pfirst, *(glast - 1));
                }
            }
            if (glast == first && gfirst == last) {
                break;
            }
            if (glast == first) {
                if (plast != gfirst) {
                    swap_elem(*pfirst, *plast);
                }
                ++plast;
                swap_elem(*pfirst, *gfirst);
                ++pfirst;
                ++gfirst;
            } else if (gfirst == last) {
                if (--glast != --pfirst) {
                    swap_elem(*glast, *pfirst);
                }
                swap_elem(*pfirst, *--plast);
            } else {
                swap_elem(*gfirst, *--glast);
                ++gfirst;
            }
        }

        ideal = (ideal >> 1) + (ideal >> 2);
        if (pfirst - first < last - plast) {
            ui_introsort_items12(first, pfirst, ideal, less);
            first = plast;
        } else {
            ui_introsort_items12(plast, last, ideal, less);
            last = pfirst;
        }
        count = last - first;
    }

    if (count > 32) {
        std::ptrdiff_t h = count >> 1;
        while (h > 0) {
            --h;
            SortElem12 val = first[h];
            sub_1417B4B80(first, h, count, &val, less);
        }
        while (count > 1) {
            --count;
            SortElem12 val = first[count];
            first[count] = first[0];
            sub_1417B4B80(first, 0, count, &val, less);
        }
    } else {
        insertion_sort(first, last, less);
    }
}

} // extern "C"
