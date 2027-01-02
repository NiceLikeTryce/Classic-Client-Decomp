#include "wow/render.h"
#include <cstddef>
#include <cstdint>

struct RenderSortEntry16 {
    std::uint64_t lo;
    std::uint64_t hi;
};

extern RenderSortEntry16* render_sort_med3_1403ea9f0(
    RenderSortEntry16* a,
    RenderSortEntry16* b,
    RenderSortEntry16* c,
    void* cmp); // 0x1403EA9F0

// 0x1403E9ED0 (real 0x1403EAAD0, 208B)
RenderSortEntry16* render_sort_ninther_1403E9ED0(
    RenderSortEntry16* first,
    RenderSortEntry16* last_exclusive,
    void* cmp) {
    RenderSortEntry16* last = last_exclusive - 1;
    const std::ptrdiff_t count = last_exclusive - first;
    RenderSortEntry16* mid = first + (count / 2);
    const std::ptrdiff_t step = ((last - first) + 1) / 8;

    RenderSortEntry16* m1 = render_sort_med3_1403ea9f0(first, first + step, first + (step * 2), cmp);
    RenderSortEntry16* m2 = render_sort_med3_1403ea9f0(mid - step, mid, mid + step, cmp);
    RenderSortEntry16* m3 = render_sort_med3_1403ea9f0(last - (step * 2), last - step, last, cmp);
    return render_sort_med3_1403ea9f0(m1, m2, m3, cmp);
}
