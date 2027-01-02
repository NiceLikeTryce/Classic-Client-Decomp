#include "wow/data.h"

#include <cstdint>
#include <cstring>

struct StrKeyEntry {
    char* data;
    uint64_t len;
    int64_t cap;
    char inlineBuf[16];
    uint32_t tag;
    uint32_t pad;
};

extern "C" {
StrKeyEntry* __fastcall fn_14242D1E0(StrKeyEntry* a, StrKeyEntry* b, StrKeyEntry* c, uint8_t asc);
void __fastcall fn_14027DD60(StrKeyEntry* dst, const StrKeyEntry* src);
void __fastcall fn_14023BD50(StrKeyEntry* dst, const StrKeyEntry* src);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void __fastcall fn_14242D6A0(StrKeyEntry* first, StrKeyEntry* last, uint8_t asc);
}

static inline int32_t CompareEntries(const StrKeyEntry* a, const StrKeyEntry* b) {
    size_t minLen = (a->len < b->len) ? a->len : b->len;
    if (minLen) {
        int c = std::memcmp(a->data, b->data, minLen);
        if (c != 0) {
            return c;
        }
    }
    return static_cast<int32_t>(a->len) - static_cast<int32_t>(b->len);
}

static inline void SwapEntries(StrKeyEntry* a, StrKeyEntry* b) {
    StrKeyEntry tmp;
    fn_14027DD60(&tmp, a);
    tmp.tag = a->tag;
    fn_14023BD50(a, b);
    a->tag = b->tag;
    fn_14023BD50(b, &tmp);
    b->tag = tmp.tag;
    if (tmp.cap >= 0) {
        fn_14020BD90(tmp.data, ".D", 0xFFFFFFFAULL);
    }
}

// 0x14242C9B0 (1818B) - DataStringEntryIntroSort
void __fastcall DataStringEntryIntroSort(StrKeyEntry* first, StrKeyEntry* last, int64_t depth, uint8_t asc) {
    while ((last - first) >= 33) {
        if (depth <= 0) {
            fn_14242D6A0(first, last, asc);
            return;
        }

        StrKeyEntry* pivotSlot = last - 1;
        StrKeyEntry* mid = first + (last - first) / 2;
        int64_t step = ((last - 1) - first) / 8;

        StrKeyEntry* m1 = fn_14242D1E0(first, first + step, first + 2 * step, asc);
        StrKeyEntry* m2 = fn_14242D1E0(mid - step, mid, mid + step, asc);
        StrKeyEntry* m3 = fn_14242D1E0(pivotSlot - 2 * step, pivotSlot - step, pivotSlot, asc);
        StrKeyEntry* p = fn_14242D1E0(m1, m2, m3, asc);

        SwapEntries(p, pivotSlot);

        StrKeyEntry* left = first;
        StrKeyEntry* right = pivotSlot;
        StrKeyEntry* eqLeft = first;
        StrKeyEntry* eqRight = pivotSlot;

        for (;;) {
            while (CompareEntries(left, pivotSlot) > 0) {
                ++left;
            }
            do {
                --right;
            } while (CompareEntries(pivotSlot, right) > 0 && right != first);

            if (left >= right) {
                break;
            }
            SwapEntries(left, right);

            if (CompareEntries(left, pivotSlot) == 0) {
                SwapEntries(eqLeft++, left);
            }
            if (CompareEntries(pivotSlot, right) == 0) {
                SwapEntries(right, --eqRight);
            }
            ++left;
        }

        SwapEntries(left, pivotSlot);
        StrKeyEntry* lo = left - 1;
        StrKeyEntry* hi = left + 1;

        for (StrKeyEntry* k = first; k < eqLeft; ++k, --lo) {
            SwapEntries(k, lo);
        }
        for (StrKeyEntry* k = last - 2; k > eqRight; --k, ++hi) {
            SwapEntries(hi, k);
        }

        depth >>= 1;
        DataStringEntryIntroSort(first, lo + 1, depth, asc);
        first = hi;
    }

    if ((last - first) >= 33) {
        fn_14242D6A0(first, last, asc);
        return;
    }

    for (StrKeyEntry* cur = first + 1; cur < last; ++cur) {
        StrKeyEntry val;
        fn_14027DD60(&val, cur);
        val.tag = cur->tag;
        StrKeyEntry* hole = cur;
        while (hole != first && CompareEntries(&val, hole - 1) > 0) {
            fn_14023BD50(hole, hole - 1);
            hole->tag = (hole - 1)->tag;
            --hole;
        }
        fn_14023BD50(hole, &val);
        hole->tag = val.tag;
        if (val.cap >= 0) {
            fn_14020BD90(val.data, ".D", 0xFFFFFFFAULL);
        }
    }
}
