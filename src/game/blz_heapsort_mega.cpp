#include <cstdint>
#include <cstddef>

template<size_t N> struct E { uint8_t b[N]; };
struct BytePred { bool dummy; };
extern "C" bool ext_pred_pp(const void* a, const void* b);
extern "C" void* ext_ninther(const void* a, const void* b, BytePred p);
extern "C" void ext_heapsort(void* a, void* b);

// ===== INLINED ADJUST_HEAP + PUSH_HEAP (EXACT 0x140367940 SHAPE) =====
template<typename T>
__forceinline void ph_lt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        if (!(first[parent] < *val)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename T>
__forceinline void ph_gt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        if (!(*val < first[parent])) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename T>
__forceinline void ah_lt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        if (first[child] < first[child - 1]) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    ph_lt(first, top, hole, val);
}
template<typename T>
__forceinline void ah_gt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        if (first[child - 1] < first[child]) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    ph_gt(first, top, hole, val);
}
// Standalone make_heap, sort_heap, heapsort for scalars
template<typename T>
__declspec(noinline) void heapsort_lt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        ptrdiff_t hole = (count >> 1) - 1;
        for (;;) {
            T val = first[hole];
            ah_lt(first, hole, count, &val);
            if (hole == 0) break;
            --hole;
        }
    }
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        ah_lt(first, 0, last - first, &val);
    }
}
template<typename T>
__declspec(noinline) void heapsort_gt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        ptrdiff_t hole = (count >> 1) - 1;
        for (;;) {
            T val = first[hole];
            ah_gt(first, hole, count, &val);
            if (hole == 0) break;
            --hole;
        }
    }
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        ah_gt(first, 0, last - first, &val);
    }
}
template<typename T>
__declspec(noinline) void make_heap_lt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) {
        T val = first[hole];
        ah_lt(first, hole, count, &val);
        if (hole == 0) break;
        --hole;
    }
}
template<typename T>
__declspec(noinline) void make_heap_gt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) {
        T val = first[hole];
        ah_gt(first, hole, count, &val);
        if (hole == 0) break;
        --hole;
    }
}
template<typename T>
__declspec(noinline) void sort_heap_lt(T* first, T* last) noexcept {
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        ah_lt(first, 0, last - first, &val);
    }
}
template<typename T>
__declspec(noinline) void sort_heap_gt(T* first, T* last) noexcept {
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        ah_gt(first, 0, last - first, &val);
    }
}
template<typename T>
__declspec(noinline) void insertion_sort_lt(T* first, T* last) noexcept {
    if (first == last) return;
    for (T* cur = first + 1; cur != last; ++cur) {
        T val = *cur;
        if (val < *first) {
            for (T* p = cur; p != first; --p) *p = *(p - 1);
            *first = val;
        } else {
            T* p = cur;
            for (; val < *(p - 1); --p) *p = *(p - 1);
            *p = val;
        }
    }
}
template<typename T>
__declspec(noinline) void insertion_sort_gt(T* first, T* last) noexcept {
    if (first == last) return;
    for (T* cur = first + 1; cur != last; ++cur) {
        T val = *cur;
        if (*first < val) {
            for (T* p = cur; p != first; --p) *p = *(p - 1);
            *first = val;
        } else {
            T* p = cur;
            for (; *(p - 1) < val; --p) *p = *(p - 1);
            *p = val;
        }
    }
}
// ===== FIELD-KEY HEAPSORT (struct E<Sz>, key K at offset Off) =====
template<typename T, typename K, size_t Off>
__forceinline void ph_flt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        K pk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[parent]) + Off);
        K vk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(val) + Off);
        if (!(pk < vk)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename T, typename K, size_t Off>
__forceinline void ph_fgt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        K pk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[parent]) + Off);
        K vk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(val) + Off);
        if (!(vk < pk)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename T, typename K, size_t Off>
__forceinline void ah_flt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child]) + Off);
        K kp = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child - 1]) + Off);
        if (kc < kp) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) { first[hole] = first[child - 1]; hole = child - 1; }
    ph_flt<T, K, Off>(first, top, hole, val);
}
template<typename T, typename K, size_t Off>
__forceinline void ah_fgt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child]) + Off);
        K kp = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child - 1]) + Off);
        if (kp < kc) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) { first[hole] = first[child - 1]; hole = child - 1; }
    ph_fgt<T, K, Off>(first, top, hole, val);
}
template<typename T, typename K, size_t Off>
__declspec(noinline) void heapsort_flt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        ptrdiff_t hole = (count >> 1) - 1;
        for (;;) { T val = first[hole]; ah_flt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }
    }
    while (last - first > 1) {
        --last; T val = *last; *last = *first; ah_flt<T, K, Off>(first, 0, last - first, &val);
    }
}
template<typename T, typename K, size_t Off>
__declspec(noinline) void heapsort_fgt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        ptrdiff_t hole = (count >> 1) - 1;
        for (;;) { T val = first[hole]; ah_fgt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }
    }
    while (last - first > 1) {
        --last; T val = *last; *last = *first; ah_fgt<T, K, Off>(first, 0, last - first, &val);
    }
}
template<typename T, typename K, size_t Off>
__declspec(noinline) void sort_heap_flt(T* first, T* last) noexcept {
    while (last - first > 1) {
        --last; T val = *last; *last = *first; ah_flt<T, K, Off>(first, 0, last - first, &val);
    }
}
template<typename T, typename K, size_t Off>
__declspec(noinline) void sort_heap_fgt(T* first, T* last) noexcept {
    while (last - first > 1) {
        --last; T val = *last; *last = *first; ah_fgt<T, K, Off>(first, 0, last - first, &val);
    }
}
template<typename T, typename K, size_t Off>
__declspec(noinline) void make_heap_flt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) { T val = first[hole]; ah_flt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }
}
template<typename T, typename K, size_t Off>
__declspec(noinline) void make_heap_fgt(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) { T val = first[hole]; ah_fgt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }
}
// ===== POINTER-TO-STRUCT HEAPSORT (*a)->field < (*b)->field =====
template<typename K, size_t Off>
__forceinline void ph_plt(const void** first, ptrdiff_t top, ptrdiff_t hole, const void* const* val) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        K pk = *reinterpret_cast<const K*>(static_cast<const char*>(first[parent]) + Off);
        K vk = *reinterpret_cast<const K*>(static_cast<const char*>(*val) + Off);
        if (!(pk < vk)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename K, size_t Off>
__forceinline void ah_plt(const void** first, ptrdiff_t hole, ptrdiff_t bottom, const void* const* val) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        K kc = *reinterpret_cast<const K*>(static_cast<const char*>(first[child]) + Off);
        K kp = *reinterpret_cast<const K*>(static_cast<const char*>(first[child - 1]) + Off);
        if (kc < kp) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) { first[hole] = first[child - 1]; hole = child - 1; }
    ph_plt<K, Off>(first, top, hole, val);
}
template<typename K, size_t Off>
__declspec(noinline) void heapsort_plt(const void** first, const void** last) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        ptrdiff_t hole = (count >> 1) - 1;
        for (;;) { const void* val = first[hole]; ah_plt<K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }
    }
    while (last - first > 1) {
        --last; const void* val = *last; *last = *first; ah_plt<K, Off>(first, 0, last - first, &val);
    }
}
template<typename K, size_t Off>
__declspec(noinline) void sort_heap_plt(const void** first, const void** last) noexcept {
    while (last - first > 1) {
        --last; const void* val = *last; *last = *first; ah_plt<K, Off>(first, 0, last - first, &val);
    }
}
template<typename K, size_t Off>
__declspec(noinline) void make_heap_plt(const void** first, const void** last) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) { const void* val = first[hole]; ah_plt<K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }
}
// ===== NON-INLINED ADJUST_HEAP CALLERS (for huge structs like E<208>) =====
template<typename T>
__declspec(noinline) void ah_fn_ext(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, bool(*pred)(const T*, const T*));
template<typename T>
__declspec(noinline) void heapsort_fn(T* first, T* last, bool(*pred)(const T*, const T*)) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        for (ptrdiff_t hole = count / 2; hole > 0; ) {
            --hole; T val = first[hole]; ah_fn_ext(first, hole, count, &val, pred);
        }
    }
    while (last - first > 1) {
        --last; T val = *last; *last = *first; ah_fn_ext(first, 0, last - first, &val, pred);
    }
}
// ===== INTROSORT (exact 0x140367480 shape: calls ninther + heapsort + insertion_sort!) =====
template<typename T>
__declspec(noinline) void introsort_lt(T* first, T* last, ptrdiff_t depth, BytePred pred) noexcept {
    while (last - first > 32) {
        if (depth <= 0) {
            ext_heapsort(first, last);
            return;
        }
        --depth;
        T* piv = static_cast<T*>(ext_ninther(first, last, pred));
        T pivot = *piv;
        *piv = *(last - 1);
        *(last - 1) = pivot;
        T* i = first;
        T* j = last - 1;
        for (;;) {
            while (*i < pivot) ++i;
            do { --j; } while (pivot < *j);
            if (i >= j) break;
            T tmp = *i; *i = *j; *j = tmp;
            ++i;
        }
        T tmp = *i; *i = *(last - 1); *(last - 1) = tmp;
        if (i - first < last - i - 1) {
            introsort_lt(first, i, depth, pred);
            first = i + 1;
        } else {
            introsort_lt(i + 1, last, depth, pred);
            last = i;
        }
    }
    if (first == last) return;
    for (T* cur = first + 1; cur != last; ++cur) {
        T val = *cur;
        if (val < *first) {
            for (T* p = cur; p != first; --p) *p = *(p - 1);
            *first = val;
        } else {
            T* p = cur;
            for (; val < *(p - 1); --p) *p = *(p - 1);
            *p = val;
        }
    }
}
// Alternate heapsort: `for (; ;)` with `count` decrement and `pop_heap` style
template<typename T>
__declspec(noinline) void heapsort_lt_v2(T* first, T* last) noexcept {
    ptrdiff_t count = last - first;
    if (count >= 2) {
        ptrdiff_t hole = count / 2;
        do {
            --hole;
            T val = first[hole];
            ah_lt(first, hole, count, &val);
        } while (hole > 0);
    }
    for (; last - first > 1; ) {
        --last;
        T val = *last;
        *last = *first;
        ah_lt(first, 0, last - first, &val);
    }
}

void blz_heapsort_mega_force_emit(void* a, void* b, ptrdiff_t d, BytePred bp) {
    heapsort_lt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    heapsort_lt_v2(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    heapsort_gt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    make_heap_lt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    make_heap_gt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    sort_heap_lt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    sort_heap_gt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    insertion_sort_lt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    insertion_sort_gt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b));
    introsort_lt(static_cast<uint8_t*>(a), static_cast<uint8_t*>(b), d, bp);
    heapsort_lt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    heapsort_lt_v2(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    heapsort_gt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    make_heap_lt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    make_heap_gt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    sort_heap_lt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    sort_heap_gt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    insertion_sort_lt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    insertion_sort_gt(static_cast<int8_t*>(a), static_cast<int8_t*>(b));
    introsort_lt(static_cast<int8_t*>(a), static_cast<int8_t*>(b), d, bp);
    heapsort_lt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    heapsort_lt_v2(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    heapsort_gt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    make_heap_lt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    make_heap_gt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    sort_heap_lt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    sort_heap_gt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    insertion_sort_lt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    insertion_sort_gt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b));
    introsort_lt(static_cast<uint16_t*>(a), static_cast<uint16_t*>(b), d, bp);
    heapsort_lt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    heapsort_lt_v2(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    heapsort_gt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    make_heap_lt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    make_heap_gt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    sort_heap_lt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    sort_heap_gt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    insertion_sort_lt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    insertion_sort_gt(static_cast<int16_t*>(a), static_cast<int16_t*>(b));
    introsort_lt(static_cast<int16_t*>(a), static_cast<int16_t*>(b), d, bp);
    heapsort_lt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    heapsort_lt_v2(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    heapsort_gt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    make_heap_lt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    make_heap_gt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    sort_heap_lt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    sort_heap_gt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    insertion_sort_lt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    insertion_sort_gt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b));
    introsort_lt(static_cast<uint32_t*>(a), static_cast<uint32_t*>(b), d, bp);
    heapsort_lt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    heapsort_lt_v2(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    heapsort_gt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    make_heap_lt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    make_heap_gt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    sort_heap_lt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    sort_heap_gt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    insertion_sort_lt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    insertion_sort_gt(static_cast<int32_t*>(a), static_cast<int32_t*>(b));
    introsort_lt(static_cast<int32_t*>(a), static_cast<int32_t*>(b), d, bp);
    heapsort_lt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    heapsort_lt_v2(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    heapsort_gt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    make_heap_lt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    make_heap_gt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    sort_heap_lt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    sort_heap_gt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    insertion_sort_lt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    insertion_sort_gt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b));
    introsort_lt(static_cast<uint64_t*>(a), static_cast<uint64_t*>(b), d, bp);
    heapsort_lt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    heapsort_lt_v2(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    heapsort_gt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    make_heap_lt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    make_heap_gt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    sort_heap_lt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    sort_heap_gt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    insertion_sort_lt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    insertion_sort_gt(static_cast<int64_t*>(a), static_cast<int64_t*>(b));
    introsort_lt(static_cast<int64_t*>(a), static_cast<int64_t*>(b), d, bp);
    heapsort_lt(static_cast<float*>(a), static_cast<float*>(b));
    heapsort_lt_v2(static_cast<float*>(a), static_cast<float*>(b));
    heapsort_gt(static_cast<float*>(a), static_cast<float*>(b));
    make_heap_lt(static_cast<float*>(a), static_cast<float*>(b));
    make_heap_gt(static_cast<float*>(a), static_cast<float*>(b));
    sort_heap_lt(static_cast<float*>(a), static_cast<float*>(b));
    sort_heap_gt(static_cast<float*>(a), static_cast<float*>(b));
    insertion_sort_lt(static_cast<float*>(a), static_cast<float*>(b));
    insertion_sort_gt(static_cast<float*>(a), static_cast<float*>(b));
    introsort_lt(static_cast<float*>(a), static_cast<float*>(b), d, bp);
    heapsort_lt(static_cast<double*>(a), static_cast<double*>(b));
    heapsort_lt_v2(static_cast<double*>(a), static_cast<double*>(b));
    heapsort_gt(static_cast<double*>(a), static_cast<double*>(b));
    make_heap_lt(static_cast<double*>(a), static_cast<double*>(b));
    make_heap_gt(static_cast<double*>(a), static_cast<double*>(b));
    sort_heap_lt(static_cast<double*>(a), static_cast<double*>(b));
    sort_heap_gt(static_cast<double*>(a), static_cast<double*>(b));
    insertion_sort_lt(static_cast<double*>(a), static_cast<double*>(b));
    insertion_sort_gt(static_cast<double*>(a), static_cast<double*>(b));
    introsort_lt(static_cast<double*>(a), static_cast<double*>(b), d, bp);
    heapsort_fn<E<8>>(static_cast<E<8>*>(a), static_cast<E<8>*>(b), nullptr);
    heapsort_flt<E<8>, uint32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, uint32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, uint32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, uint32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, uint32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, uint32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_flt<E<8>, uint32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, uint32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, uint32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, uint32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, uint32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, uint32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_flt<E<8>, int32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, int32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, int32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, int32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, int32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, int32_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_flt<E<8>, int32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, int32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, int32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, int32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, int32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, int32_t, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_flt<E<8>, uint64_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, uint64_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, uint64_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, uint64_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, uint64_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, uint64_t, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_flt<E<8>, float, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, float, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, float, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, float, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, float, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, float, 0>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_flt<E<8>, float, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fgt<E<8>, float, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_flt<E<8>, float, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    sort_heap_fgt<E<8>, float, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_flt<E<8>, float, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    make_heap_fgt<E<8>, float, 4>(static_cast<E<8>*>(a), static_cast<E<8>*>(b));
    heapsort_fn<E<12>>(static_cast<E<12>*>(a), static_cast<E<12>*>(b), nullptr);
    heapsort_flt<E<12>, uint32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, uint32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, uint32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, uint32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, uint32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, uint32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, uint32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, uint32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, uint32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, uint32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, uint32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, uint32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, uint32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, uint32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, uint32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, uint32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, uint32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, uint32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, int32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, int32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, int32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, int32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, int32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, int32_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, int32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, int32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, int32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, int32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, int32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, int32_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, int32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, int32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, int32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, int32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, int32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, int32_t, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, uint64_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, uint64_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, uint64_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, uint64_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, uint64_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, uint64_t, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, uint64_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, uint64_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, uint64_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, uint64_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, uint64_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, uint64_t, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, float, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, float, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, float, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, float, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, float, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, float, 0>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, float, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, float, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, float, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, float, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, float, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, float, 4>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_flt<E<12>, float, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fgt<E<12>, float, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_flt<E<12>, float, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    sort_heap_fgt<E<12>, float, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_flt<E<12>, float, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    make_heap_fgt<E<12>, float, 8>(static_cast<E<12>*>(a), static_cast<E<12>*>(b));
    heapsort_fn<E<16>>(static_cast<E<16>*>(a), static_cast<E<16>*>(b), nullptr);
    heapsort_flt<E<16>, uint32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, uint32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, uint32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, uint32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, int32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, int32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, int32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, int32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, int32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, int32_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, int32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, int32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, int32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, int32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, int32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, int32_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, int32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, int32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, int32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, int32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, int32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, int32_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, int32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, int32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, int32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, int32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, int32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, int32_t, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, uint64_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint64_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint64_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint64_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint64_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint64_t, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, uint64_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint64_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint64_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint64_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint64_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint64_t, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, uint64_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, uint64_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, uint64_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, uint64_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, uint64_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, uint64_t, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, float, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, float, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, float, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, float, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, float, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, float, 0>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, float, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, float, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, float, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, float, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, float, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, float, 4>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, float, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, float, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, float, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, float, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, float, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, float, 8>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_flt<E<16>, float, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fgt<E<16>, float, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_flt<E<16>, float, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    sort_heap_fgt<E<16>, float, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_flt<E<16>, float, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    make_heap_fgt<E<16>, float, 12>(static_cast<E<16>*>(a), static_cast<E<16>*>(b));
    heapsort_fn<E<20>>(static_cast<E<20>*>(a), static_cast<E<20>*>(b), nullptr);
    heapsort_flt<E<20>, uint32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, int32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, int32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, int32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, int32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, int32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, int32_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, int32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, int32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, int32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, int32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, int32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, int32_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, int32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, int32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, int32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, int32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, int32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, int32_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, int32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, int32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, int32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, int32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, int32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, int32_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, int32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, int32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, int32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, int32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, int32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, int32_t, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint64_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint64_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint64_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint64_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint64_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint64_t, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint64_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint64_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint64_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint64_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint64_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint64_t, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint64_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint64_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint64_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint64_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint64_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint64_t, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, uint64_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, uint64_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, uint64_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, uint64_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, uint64_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, uint64_t, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, float, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, float, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, float, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, float, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, float, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, float, 0>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, float, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, float, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, float, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, float, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, float, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, float, 4>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, float, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, float, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, float, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, float, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, float, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, float, 8>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, float, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, float, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, float, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, float, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, float, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, float, 12>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_flt<E<20>, float, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fgt<E<20>, float, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_flt<E<20>, float, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    sort_heap_fgt<E<20>, float, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_flt<E<20>, float, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    make_heap_fgt<E<20>, float, 16>(static_cast<E<20>*>(a), static_cast<E<20>*>(b));
    heapsort_fn<E<24>>(static_cast<E<24>*>(a), static_cast<E<24>*>(b), nullptr);
    heapsort_flt<E<24>, uint32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, int32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, int32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, int32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, int32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, int32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, int32_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, int32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, int32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, int32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, int32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, int32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, int32_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, int32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, int32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, int32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, int32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, int32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, int32_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, int32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, int32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, int32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, int32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, int32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, int32_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, int32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, int32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, int32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, int32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, int32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, int32_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint64_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint64_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint64_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint64_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint64_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint64_t, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint64_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint64_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint64_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint64_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint64_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint64_t, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint64_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint64_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint64_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint64_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint64_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint64_t, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint64_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint64_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint64_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint64_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint64_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint64_t, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, uint64_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, uint64_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, uint64_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, uint64_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, uint64_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, uint64_t, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, float, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, float, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, float, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, float, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, float, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, float, 0>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, float, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, float, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, float, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, float, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, float, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, float, 4>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, float, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, float, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, float, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, float, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, float, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, float, 8>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, float, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, float, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, float, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, float, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, float, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, float, 12>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_flt<E<24>, float, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fgt<E<24>, float, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_flt<E<24>, float, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    sort_heap_fgt<E<24>, float, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_flt<E<24>, float, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    make_heap_fgt<E<24>, float, 16>(static_cast<E<24>*>(a), static_cast<E<24>*>(b));
    heapsort_fn<E<32>>(static_cast<E<32>*>(a), static_cast<E<32>*>(b), nullptr);
    heapsort_flt<E<32>, uint32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, int32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, int32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, int32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, int32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, int32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, int32_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, int32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, int32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, int32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, int32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, int32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, int32_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, int32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, int32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, int32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, int32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, int32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, int32_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, int32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, int32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, int32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, int32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, int32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, int32_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, int32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, int32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, int32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, int32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, int32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, int32_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, int32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, int32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, int32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, int32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, int32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, int32_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint64_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint64_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint64_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint64_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint64_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint64_t, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint64_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint64_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint64_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint64_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint64_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint64_t, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint64_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint64_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint64_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint64_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint64_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint64_t, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint64_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint64_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint64_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint64_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint64_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint64_t, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint64_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint64_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint64_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint64_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint64_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint64_t, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, uint64_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, uint64_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, uint64_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, uint64_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, uint64_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, uint64_t, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, float, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, float, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, float, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, float, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, float, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, float, 0>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, float, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, float, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, float, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, float, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, float, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, float, 4>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, float, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, float, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, float, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, float, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, float, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, float, 8>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, float, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, float, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, float, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, float, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, float, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, float, 12>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, float, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, float, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, float, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, float, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, float, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, float, 16>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_flt<E<32>, float, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fgt<E<32>, float, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_flt<E<32>, float, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    sort_heap_fgt<E<32>, float, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_flt<E<32>, float, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    make_heap_fgt<E<32>, float, 24>(static_cast<E<32>*>(a), static_cast<E<32>*>(b));
    heapsort_fn<E<40>>(static_cast<E<40>*>(a), static_cast<E<40>*>(b), nullptr);
    heapsort_flt<E<40>, uint32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, int32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, int32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, int32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, int32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, int32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, int32_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, uint64_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, uint64_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, uint64_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, uint64_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, uint64_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, uint64_t, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 0>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 4>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 8>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 12>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 16>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 24>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_flt<E<40>, float, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fgt<E<40>, float, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_flt<E<40>, float, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    sort_heap_fgt<E<40>, float, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_flt<E<40>, float, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    make_heap_fgt<E<40>, float, 32>(static_cast<E<40>*>(a), static_cast<E<40>*>(b));
    heapsort_fn<E<48>>(static_cast<E<48>*>(a), static_cast<E<48>*>(b), nullptr);
    heapsort_flt<E<48>, uint32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, int32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, int32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, int32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, int32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, int32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, int32_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, uint64_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, uint64_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, uint64_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, uint64_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, uint64_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, uint64_t, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 0>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 4>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 8>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 12>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 16>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 24>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_flt<E<48>, float, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fgt<E<48>, float, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_flt<E<48>, float, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    sort_heap_fgt<E<48>, float, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_flt<E<48>, float, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    make_heap_fgt<E<48>, float, 32>(static_cast<E<48>*>(a), static_cast<E<48>*>(b));
    heapsort_fn<E<56>>(static_cast<E<56>*>(a), static_cast<E<56>*>(b), nullptr);
    heapsort_flt<E<56>, uint32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, int32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, int32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, int32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, int32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, int32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, int32_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, uint64_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, uint64_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, uint64_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, uint64_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, uint64_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, uint64_t, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 0>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 4>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 8>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 12>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 16>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 24>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_flt<E<56>, float, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fgt<E<56>, float, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_flt<E<56>, float, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    sort_heap_fgt<E<56>, float, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_flt<E<56>, float, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    make_heap_fgt<E<56>, float, 32>(static_cast<E<56>*>(a), static_cast<E<56>*>(b));
    heapsort_fn<E<64>>(static_cast<E<64>*>(a), static_cast<E<64>*>(b), nullptr);
    heapsort_flt<E<64>, uint32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, int32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, int32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, int32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, int32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, int32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, int32_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, uint64_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, uint64_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, uint64_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, uint64_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, uint64_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, uint64_t, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 0>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 4>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 8>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 12>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 16>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 24>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_flt<E<64>, float, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fgt<E<64>, float, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_flt<E<64>, float, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    sort_heap_fgt<E<64>, float, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_flt<E<64>, float, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    make_heap_fgt<E<64>, float, 32>(static_cast<E<64>*>(a), static_cast<E<64>*>(b));
    heapsort_fn<E<72>>(static_cast<E<72>*>(a), static_cast<E<72>*>(b), nullptr);
    heapsort_fn<E<80>>(static_cast<E<80>*>(a), static_cast<E<80>*>(b), nullptr);
    heapsort_fn<E<96>>(static_cast<E<96>*>(a), static_cast<E<96>*>(b), nullptr);
    heapsort_plt<uint32_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint32_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint32_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint32_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int32_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int32_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int32_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<uint64_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<uint64_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<uint64_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<int64_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<int64_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<int64_t, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<float, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<float, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<float, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 0>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 4>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 8>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 12>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 16>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 24>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 32>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 40>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 48>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 56>(static_cast<const void**>(a), static_cast<const void**>(b));
    heapsort_plt<double, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    sort_heap_plt<double, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
    make_heap_plt<double, 64>(static_cast<const void**>(a), static_cast<const void**>(b));
}
