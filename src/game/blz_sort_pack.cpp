#include <cstdint>
#include <cstddef>
#include <cstring>

struct BytePred { bool dummy; };
struct PtrPred { void* p; };
struct PairPred { void* p; void* q; };
struct StrPred { const char* s; };

template<size_t N> struct E { uint8_t b[N]; };

extern "C" const void* ext_med3_b(const void* a, const void* b, const void* c, BytePred p);
extern "C" const void* ext_med3_p(const void* a, const void* b, const void* c, PtrPred p);
extern "C" const void* ext_med3_r(const void* a, const void* b, const void* c, const void* p);
extern "C" const void* ext_med3_n(const void* a, const void* b, const void* c);
extern "C" int ext_sstrcmp(const char* a, const char* b, int maxn);
extern "C" int ext_cmp_pp(const void* a, const void* b);
extern "C" bool ext_pred_pp(const void* a, const void* b);
extern "C" bool ext_pred_u32(uint32_t a, uint32_t b);
extern "C" bool ext_pred_u64(uint64_t a, uint64_t b);
extern "C" bool ext_pred_i32(int32_t a, int32_t b);
extern "C" bool ext_pred_f32(float a, float b);
extern "C" int ext_cmp_u32(uint32_t a, uint32_t b);
extern "C" int ext_cmp_u64(uint64_t a, uint64_t b);
extern "C" int ext_cmp_pp_ctx(void* ctx, const void* a, const void* b);
extern "C" bool ext_pred_pp_ctx(void* ctx, const void* a, const void* b);
extern "C" bool ext_pred_pp_ctx2(const void* a, const void* b, void* ctx);
extern "C" bool ext_pred_pp_b(const void* a, const void* b, bool flag);

template<typename T>
__declspec(noinline) const T* ninther_b(const T* first, const T* last, BytePred pred) noexcept {
    const T* mid = first + (last - first) / 2;
    --last;
    ptrdiff_t step = (last - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_b(first, first + step, first + step * 2, pred));
    const T* m2 = static_cast<const T*>(ext_med3_b(mid - step, mid, mid + step, pred));
    const T* m3 = static_cast<const T*>(ext_med3_b(last - step * 2, last - step, last, pred));
    return static_cast<const T*>(ext_med3_b(m1, m2, m3, pred));
}

template<typename T>
__declspec(noinline) const T* ninther_p(const T* first, const T* last, PtrPred pred) noexcept {
    const T* mid = first + (last - first) / 2;
    --last;
    ptrdiff_t step = (last - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_p(first, first + step, first + step * 2, pred));
    const T* m2 = static_cast<const T*>(ext_med3_p(mid - step, mid, mid + step, pred));
    const T* m3 = static_cast<const T*>(ext_med3_p(last - step * 2, last - step, last, pred));
    return static_cast<const T*>(ext_med3_p(m1, m2, m3, pred));
}

template<typename T>
__declspec(noinline) const T* ninther_r(const T* first, const T* last, const void* pred) noexcept {
    const T* mid = first + (last - first) / 2;
    --last;
    ptrdiff_t step = (last - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_r(first, first + step, first + step * 2, pred));
    const T* m2 = static_cast<const T*>(ext_med3_r(mid - step, mid, mid + step, pred));
    const T* m3 = static_cast<const T*>(ext_med3_r(last - step * 2, last - step, last, pred));
    return static_cast<const T*>(ext_med3_r(m1, m2, m3, pred));
}

template<typename T>
__declspec(noinline) const T* ninther_n(const T* first, const T* last) noexcept {
    const T* mid = first + (last - first) / 2;
    --last;
    ptrdiff_t step = (last - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_n(first, first + step, first + step * 2));
    const T* m2 = static_cast<const T*>(ext_med3_n(mid - step, mid, mid + step));
    const T* m3 = static_cast<const T*>(ext_med3_n(last - step * 2, last - step, last));
    return static_cast<const T*>(ext_med3_n(m1, m2, m3));
}

template<typename T>
__declspec(noinline) const T* ninther_b_alt(const T* first, const T* last, BytePred pred) noexcept {
    const T* end = last - 1;
    const T* mid = first + (last - first) / 2;
    ptrdiff_t step = (end - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_b(first, first + step, first + step * 2, pred));
    const T* m2 = static_cast<const T*>(ext_med3_b(mid - step, mid, mid + step, pred));
    const T* m3 = static_cast<const T*>(ext_med3_b(end - step * 2, end - step, end, pred));
    return static_cast<const T*>(ext_med3_b(m1, m2, m3, pred));
}

template<typename T>
__declspec(noinline) const T* ninther_r_alt(const T* first, const T* last, const void* pred) noexcept {
    const T* end = last - 1;
    const T* mid = first + (last - first) / 2;
    ptrdiff_t step = (end - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_r(first, first + step, first + step * 2, pred));
    const T* m2 = static_cast<const T*>(ext_med3_r(mid - step, mid, mid + step, pred));
    const T* m3 = static_cast<const T*>(ext_med3_r(end - step * 2, end - step, end, pred));
    return static_cast<const T*>(ext_med3_r(m1, m2, m3, pred));
}

template<typename T>
__declspec(noinline) const T* ninther_n_alt(const T* first, const T* last) noexcept {
    const T* end = last - 1;
    const T* mid = first + (last - first) / 2;
    ptrdiff_t step = (end - first + 1) / 8;
    const T* m1 = static_cast<const T*>(ext_med3_n(first, first + step, first + step * 2));
    const T* m2 = static_cast<const T*>(ext_med3_n(mid - step, mid, mid + step));
    const T* m3 = static_cast<const T*>(ext_med3_n(end - step * 2, end - step, end));
    return static_cast<const T*>(ext_med3_n(m1, m2, m3));
}

template<typename T>
__declspec(noinline) const T* ninther_n_shr(const T* first, const T* last) noexcept {
    const T* mid = first + ((last - first) >> 1);
    --last;
    ptrdiff_t step = (last - first + 1) >> 3;
    const T* m1 = static_cast<const T*>(ext_med3_n(first, first + step, first + step * 2));
    const T* m2 = static_cast<const T*>(ext_med3_n(mid - step, mid, mid + step));
    const T* m3 = static_cast<const T*>(ext_med3_n(last - step * 2, last - step, last));
    return static_cast<const T*>(ext_med3_n(m1, m2, m3));
}

template<typename T>
__declspec(noinline) const T* ninther_r_shr(const T* first, const T* last, const void* pred) noexcept {
    const T* mid = first + ((last - first) >> 1);
    --last;
    ptrdiff_t step = (last - first + 1) >> 3;
    const T* m1 = static_cast<const T*>(ext_med3_r(first, first + step, first + step * 2, pred));
    const T* m2 = static_cast<const T*>(ext_med3_r(mid - step, mid, mid + step, pred));
    const T* m3 = static_cast<const T*>(ext_med3_r(last - step * 2, last - step, last, pred));
    return static_cast<const T*>(ext_med3_r(m1, m2, m3, pred));
}

// ===== MED3 SHAPES =====
__declspec(noinline) const void* med3_fnptr_pp(const void* a, const void* b, const void* c, bool(*pred)(const void*, const void*)) {
    if (pred(a, b)) {
        if (pred(b, c)) return b;
        if (pred(a, c)) return c;
        return a;
    }
    if (pred(a, c)) return a;
    if (pred(b, c)) return c;
    return b;
}
__declspec(noinline) const void* med3_fnptr_pp_rev(const void* a, const void* b, const void* c, bool(*pred)(const void*, const void*)) {
    if (pred(b, a)) {
        if (pred(c, b)) return b;
        if (pred(c, a)) return c;
        return a;
    }
    if (pred(c, a)) return a;
    if (pred(c, b)) return c;
    return b;
}
__declspec(noinline) const void* med3_fnptr_pp_b(const void* a, const void* b, const void* c, bool(*pred)(const void*, const void*)) {
    if (pred(a, b)) {
        if (pred(b, c)) return b;
        return pred(a, c) ? c : a;
    }
    if (pred(a, c)) return a;
    return pred(b, c) ? c : b;
}
template<typename T>
__declspec(noinline) const T* med3_fnptr_val(const T* a, const T* b, const T* c, bool(*pred)(T, T)) {
    if (pred(*a, *b)) {
        if (pred(*b, *c)) return b;
        if (pred(*a, *c)) return c;
        return a;
    }
    if (pred(*a, *c)) return a;
    if (pred(*b, *c)) return c;
    return b;
}
template<typename T>
__declspec(noinline) const T* med3_fnptr_val_rev(const T* a, const T* b, const T* c, bool(*pred)(T, T)) {
    if (pred(*b, *a)) {
        if (pred(*c, *b)) return b;
        if (pred(*c, *a)) return c;
        return a;
    }
    if (pred(*c, *a)) return a;
    if (pred(*c, *b)) return c;
    return b;
}
template<typename T>
__declspec(noinline) const T* med3_fnptr_val_int(const T* a, const T* b, const T* c, int(*cmp)(T, T)) {
    if (cmp(*a, *b) < 0) {
        if (cmp(*b, *c) < 0) return b;
        if (cmp(*a, *c) < 0) return c;
        return a;
    }
    if (cmp(*a, *c) < 0) return a;
    if (cmp(*b, *c) < 0) return c;
    return b;
}
__declspec(noinline) const void* med3_fnptr_int(const void* a, const void* b, const void* c, int(*cmp)(const void*, const void*)) {
    if (cmp(a, b) < 0) {
        if (cmp(b, c) < 0) return b;
        if (cmp(a, c) < 0) return c;
        return a;
    }
    if (cmp(a, c) < 0) return a;
    if (cmp(b, c) < 0) return c;
    return b;
}
__declspec(noinline) const char* const* med3_sstrcmp_le(const char* const* a, const char* const* b, const char* const* c) {
    if (ext_sstrcmp(*a, *b, 0x7fffffff) <= 0) {
        if (ext_sstrcmp(*b, *c, 0x7fffffff) <= 0) return b;
        if (ext_sstrcmp(*a, *c, 0x7fffffff) <= 0) return c;
        return a;
    }
    if (ext_sstrcmp(*a, *c, 0x7fffffff) <= 0) return a;
    if (ext_sstrcmp(*b, *c, 0x7fffffff) <= 0) return c;
    return b;
}
__declspec(noinline) const char* const* med3_sstrcmp_gt(const char* const* a, const char* const* b, const char* const* c) {
    if (ext_sstrcmp(*a, *b, 0x7fffffff) > 0) {
        if (ext_sstrcmp(*b, *c, 0x7fffffff) > 0) return b;
        if (ext_sstrcmp(*a, *c, 0x7fffffff) > 0) return c;
        return a;
    }
    if (ext_sstrcmp(*a, *c, 0x7fffffff) > 0) return a;
    if (ext_sstrcmp(*b, *c, 0x7fffffff) > 0) return c;
    return b;
}
__declspec(noinline) const char* const* med3_sstrcmp_lt(const char* const* a, const char* const* b, const char* const* c) {
    if (ext_sstrcmp(*a, *b, 0x7fffffff) < 0) {
        if (ext_sstrcmp(*b, *c, 0x7fffffff) < 0) return b;
        if (ext_sstrcmp(*a, *c, 0x7fffffff) < 0) return c;
        return a;
    }
    if (ext_sstrcmp(*a, *c, 0x7fffffff) < 0) return a;
    if (ext_sstrcmp(*b, *c, 0x7fffffff) < 0) return c;
    return b;
}
__declspec(noinline) const char* const* med3_sstrcmp_rev(const char* const* a, const char* const* b, const char* const* c) {
    if (ext_sstrcmp(*b, *a, 0x7fffffff) < 0) {
        if (ext_sstrcmp(*c, *b, 0x7fffffff) < 0) return b;
        if (ext_sstrcmp(*c, *a, 0x7fffffff) < 0) return c;
        return a;
    }
    if (ext_sstrcmp(*c, *a, 0x7fffffff) < 0) return a;
    if (ext_sstrcmp(*c, *b, 0x7fffffff) < 0) return c;
    return b;
}
__declspec(noinline) const char* const* med3_sstrcmp_ge(const char* const* a, const char* const* b, const char* const* c) {
    if (ext_sstrcmp(*a, *b, 0x7fffffff) >= 0) {
        if (ext_sstrcmp(*b, *c, 0x7fffffff) >= 0) return b;
        if (ext_sstrcmp(*a, *c, 0x7fffffff) >= 0) return c;
        return a;
    }
    if (ext_sstrcmp(*a, *c, 0x7fffffff) >= 0) return a;
    if (ext_sstrcmp(*b, *c, 0x7fffffff) >= 0) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_cmp_lt(const void* a, const void* b, const void* c) {
    if (ext_cmp_pp(a, b) < 0) {
        if (ext_cmp_pp(b, c) < 0) return b;
        if (ext_cmp_pp(a, c) < 0) return c;
        return a;
    }
    if (ext_cmp_pp(a, c) < 0) return a;
    if (ext_cmp_pp(b, c) < 0) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_cmp_gt(const void* a, const void* b, const void* c) {
    if (ext_cmp_pp(a, b) > 0) {
        if (ext_cmp_pp(b, c) > 0) return b;
        if (ext_cmp_pp(a, c) > 0) return c;
        return a;
    }
    if (ext_cmp_pp(a, c) > 0) return a;
    if (ext_cmp_pp(b, c) > 0) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_pred(const void* a, const void* b, const void* c) {
    if (ext_pred_pp(a, b)) {
        if (ext_pred_pp(b, c)) return b;
        if (ext_pred_pp(a, c)) return c;
        return a;
    }
    if (ext_pred_pp(a, c)) return a;
    if (ext_pred_pp(b, c)) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_pred_rev(const void* a, const void* b, const void* c) {
    if (ext_pred_pp(b, a)) {
        if (ext_pred_pp(c, b)) return b;
        if (ext_pred_pp(c, a)) return c;
        return a;
    }
    if (ext_pred_pp(c, a)) return a;
    if (ext_pred_pp(c, b)) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_pred_b(const void* a, const void* b, const void* c, bool flag) {
    if (ext_pred_pp_b(a, b, flag)) {
        if (ext_pred_pp_b(b, c, flag)) return b;
        if (ext_pred_pp_b(a, c, flag)) return c;
        return a;
    }
    if (ext_pred_pp_b(a, c, flag)) return a;
    if (ext_pred_pp_b(b, c, flag)) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_pred_ctx(const void* a, const void* b, const void* c, void* ctx) {
    if (ext_pred_pp_ctx(ctx, a, b)) {
        if (ext_pred_pp_ctx(ctx, b, c)) return b;
        if (ext_pred_pp_ctx(ctx, a, c)) return c;
        return a;
    }
    if (ext_pred_pp_ctx(ctx, a, c)) return a;
    if (ext_pred_pp_ctx(ctx, b, c)) return c;
    return b;
}
__declspec(noinline) const void* med3_ext_pred_ctx2(const void* a, const void* b, const void* c, void* ctx) {
    if (ext_pred_pp_ctx2(a, b, ctx)) {
        if (ext_pred_pp_ctx2(b, c, ctx)) return b;
        if (ext_pred_pp_ctx2(a, c, ctx)) return c;
        return a;
    }
    if (ext_pred_pp_ctx2(a, c, ctx)) return a;
    if (ext_pred_pp_ctx2(b, c, ctx)) return c;
    return b;
}
template<typename T>
__declspec(noinline) const T* med3_lt(const T* a, const T* b, const T* c) {
    if (*a < *b) {
        if (*b < *c) return b;
        if (*a < *c) return c;
        return a;
    }
    if (*a < *c) return a;
    if (*b < *c) return c;
    return b;
}
template<typename T>
__declspec(noinline) const T* med3_gt(const T* a, const T* b, const T* c) {
    if (*a > *b) {
        if (*b > *c) return b;
        if (*a > *c) return c;
        return a;
    }
    if (*a > *c) return a;
    if (*b > *c) return c;
    return b;
}
template<typename T, size_t Off>
__declspec(noinline) const void* med3_off_lt(const void* a, const void* b, const void* c) {
    auto av = *reinterpret_cast<const T*>(static_cast<const char*>(a) + Off);
    auto bv = *reinterpret_cast<const T*>(static_cast<const char*>(b) + Off);
    auto cv = *reinterpret_cast<const T*>(static_cast<const char*>(c) + Off);
    if (av < bv) {
        if (bv < cv) return b;
        if (av < cv) return c;
        return a;
    }
    if (av < cv) return a;
    if (bv < cv) return c;
    return b;
}
template<typename T, size_t Off>
__declspec(noinline) const void* med3_off_gt(const void* a, const void* b, const void* c) {
    auto av = *reinterpret_cast<const T*>(static_cast<const char*>(a) + Off);
    auto bv = *reinterpret_cast<const T*>(static_cast<const char*>(b) + Off);
    auto cv = *reinterpret_cast<const T*>(static_cast<const char*>(c) + Off);
    if (av > bv) {
        if (bv > cv) return b;
        if (av > cv) return c;
        return a;
    }
    if (av > cv) return a;
    if (bv > cv) return c;
    return b;
}

void blz_sort_pack_force_emit(void* a, void* b, void* c, BytePred bp, PtrPred pp, const void* rp, void* ctx, bool fl) {
    ninther_b(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b), bp);
    ninther_b_alt(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b), bp);
    ninther_p(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b), pp);
    ninther_r(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b), rp);
    ninther_r_alt(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b), rp);
    ninther_r_shr(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b), rp);
    ninther_n(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b));
    ninther_n_alt(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b));
    ninther_n_shr(static_cast<const E<1>*>(a), static_cast<const E<1>*>(b));
    ninther_b(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b), bp);
    ninther_b_alt(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b), bp);
    ninther_p(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b), pp);
    ninther_r(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b), rp);
    ninther_r_alt(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b), rp);
    ninther_r_shr(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b), rp);
    ninther_n(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b));
    ninther_n_alt(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b));
    ninther_n_shr(static_cast<const E<2>*>(a), static_cast<const E<2>*>(b));
    ninther_b(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b), bp);
    ninther_b_alt(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b), bp);
    ninther_p(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b), pp);
    ninther_r(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b), rp);
    ninther_r_alt(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b), rp);
    ninther_r_shr(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b), rp);
    ninther_n(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b));
    ninther_n_alt(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b));
    ninther_n_shr(static_cast<const E<3>*>(a), static_cast<const E<3>*>(b));
    ninther_b(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b), bp);
    ninther_b_alt(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b), bp);
    ninther_p(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b), pp);
    ninther_r(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b), rp);
    ninther_r_alt(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b), rp);
    ninther_r_shr(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b), rp);
    ninther_n(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b));
    ninther_n_alt(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b));
    ninther_n_shr(static_cast<const E<4>*>(a), static_cast<const E<4>*>(b));
    ninther_b(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b), bp);
    ninther_b_alt(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b), bp);
    ninther_p(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b), pp);
    ninther_r(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b), rp);
    ninther_r_alt(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b), rp);
    ninther_r_shr(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b), rp);
    ninther_n(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b));
    ninther_n_alt(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b));
    ninther_n_shr(static_cast<const E<5>*>(a), static_cast<const E<5>*>(b));
    ninther_b(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b), bp);
    ninther_b_alt(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b), bp);
    ninther_p(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b), pp);
    ninther_r(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b), rp);
    ninther_r_alt(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b), rp);
    ninther_r_shr(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b), rp);
    ninther_n(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b));
    ninther_n_alt(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b));
    ninther_n_shr(static_cast<const E<6>*>(a), static_cast<const E<6>*>(b));
    ninther_b(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b), bp);
    ninther_b_alt(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b), bp);
    ninther_p(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b), pp);
    ninther_r(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b), rp);
    ninther_r_alt(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b), rp);
    ninther_r_shr(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b), rp);
    ninther_n(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b));
    ninther_n_alt(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b));
    ninther_n_shr(static_cast<const E<7>*>(a), static_cast<const E<7>*>(b));
    ninther_b(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b), bp);
    ninther_b_alt(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b), bp);
    ninther_p(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b), pp);
    ninther_r(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b), rp);
    ninther_r_alt(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b), rp);
    ninther_r_shr(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b), rp);
    ninther_n(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b));
    ninther_n_alt(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b));
    ninther_n_shr(static_cast<const E<8>*>(a), static_cast<const E<8>*>(b));
    ninther_b(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b), bp);
    ninther_b_alt(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b), bp);
    ninther_p(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b), pp);
    ninther_r(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b), rp);
    ninther_r_alt(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b), rp);
    ninther_r_shr(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b), rp);
    ninther_n(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b));
    ninther_n_alt(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b));
    ninther_n_shr(static_cast<const E<10>*>(a), static_cast<const E<10>*>(b));
    ninther_b(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b), bp);
    ninther_b_alt(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b), bp);
    ninther_p(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b), pp);
    ninther_r(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b), rp);
    ninther_r_alt(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b), rp);
    ninther_r_shr(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b), rp);
    ninther_n(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b));
    ninther_n_alt(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b));
    ninther_n_shr(static_cast<const E<12>*>(a), static_cast<const E<12>*>(b));
    ninther_b(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b), bp);
    ninther_b_alt(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b), bp);
    ninther_p(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b), pp);
    ninther_r(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b), rp);
    ninther_r_alt(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b), rp);
    ninther_r_shr(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b), rp);
    ninther_n(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b));
    ninther_n_alt(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b));
    ninther_n_shr(static_cast<const E<14>*>(a), static_cast<const E<14>*>(b));
    ninther_b(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b), bp);
    ninther_b_alt(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b), bp);
    ninther_p(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b), pp);
    ninther_r(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b), rp);
    ninther_r_alt(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b), rp);
    ninther_r_shr(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b), rp);
    ninther_n(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b));
    ninther_n_alt(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b));
    ninther_n_shr(static_cast<const E<16>*>(a), static_cast<const E<16>*>(b));
    ninther_b(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b), bp);
    ninther_b_alt(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b), bp);
    ninther_p(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b), pp);
    ninther_r(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b), rp);
    ninther_r_alt(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b), rp);
    ninther_r_shr(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b), rp);
    ninther_n(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b));
    ninther_n_alt(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b));
    ninther_n_shr(static_cast<const E<18>*>(a), static_cast<const E<18>*>(b));
    ninther_b(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b), bp);
    ninther_b_alt(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b), bp);
    ninther_p(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b), pp);
    ninther_r(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b), rp);
    ninther_r_alt(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b), rp);
    ninther_r_shr(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b), rp);
    ninther_n(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b));
    ninther_n_alt(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b));
    ninther_n_shr(static_cast<const E<20>*>(a), static_cast<const E<20>*>(b));
    ninther_b(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b), bp);
    ninther_b_alt(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b), bp);
    ninther_p(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b), pp);
    ninther_r(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b), rp);
    ninther_r_alt(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b), rp);
    ninther_r_shr(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b), rp);
    ninther_n(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b));
    ninther_n_alt(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b));
    ninther_n_shr(static_cast<const E<22>*>(a), static_cast<const E<22>*>(b));
    ninther_b(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b), bp);
    ninther_b_alt(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b), bp);
    ninther_p(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b), pp);
    ninther_r(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b), rp);
    ninther_r_alt(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b), rp);
    ninther_r_shr(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b), rp);
    ninther_n(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b));
    ninther_n_alt(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b));
    ninther_n_shr(static_cast<const E<24>*>(a), static_cast<const E<24>*>(b));
    ninther_b(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b), bp);
    ninther_b_alt(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b), bp);
    ninther_p(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b), pp);
    ninther_r(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b), rp);
    ninther_r_alt(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b), rp);
    ninther_r_shr(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b), rp);
    ninther_n(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b));
    ninther_n_alt(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b));
    ninther_n_shr(static_cast<const E<26>*>(a), static_cast<const E<26>*>(b));
    ninther_b(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b), bp);
    ninther_b_alt(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b), bp);
    ninther_p(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b), pp);
    ninther_r(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b), rp);
    ninther_r_alt(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b), rp);
    ninther_r_shr(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b), rp);
    ninther_n(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b));
    ninther_n_alt(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b));
    ninther_n_shr(static_cast<const E<28>*>(a), static_cast<const E<28>*>(b));
    ninther_b(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b), bp);
    ninther_b_alt(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b), bp);
    ninther_p(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b), pp);
    ninther_r(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b), rp);
    ninther_r_alt(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b), rp);
    ninther_r_shr(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b), rp);
    ninther_n(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b));
    ninther_n_alt(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b));
    ninther_n_shr(static_cast<const E<30>*>(a), static_cast<const E<30>*>(b));
    ninther_b(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b), bp);
    ninther_b_alt(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b), bp);
    ninther_p(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b), pp);
    ninther_r(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b), rp);
    ninther_r_alt(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b), rp);
    ninther_r_shr(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b), rp);
    ninther_n(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b));
    ninther_n_alt(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b));
    ninther_n_shr(static_cast<const E<32>*>(a), static_cast<const E<32>*>(b));
    ninther_b(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b), bp);
    ninther_b_alt(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b), bp);
    ninther_p(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b), pp);
    ninther_r(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b), rp);
    ninther_r_alt(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b), rp);
    ninther_r_shr(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b), rp);
    ninther_n(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b));
    ninther_n_alt(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b));
    ninther_n_shr(static_cast<const E<34>*>(a), static_cast<const E<34>*>(b));
    ninther_b(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b), bp);
    ninther_b_alt(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b), bp);
    ninther_p(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b), pp);
    ninther_r(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b), rp);
    ninther_r_alt(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b), rp);
    ninther_r_shr(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b), rp);
    ninther_n(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b));
    ninther_n_alt(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b));
    ninther_n_shr(static_cast<const E<36>*>(a), static_cast<const E<36>*>(b));
    ninther_b(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b), bp);
    ninther_b_alt(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b), bp);
    ninther_p(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b), pp);
    ninther_r(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b), rp);
    ninther_r_alt(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b), rp);
    ninther_r_shr(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b), rp);
    ninther_n(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b));
    ninther_n_alt(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b));
    ninther_n_shr(static_cast<const E<38>*>(a), static_cast<const E<38>*>(b));
    ninther_b(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b), bp);
    ninther_b_alt(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b), bp);
    ninther_p(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b), pp);
    ninther_r(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b), rp);
    ninther_r_alt(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b), rp);
    ninther_r_shr(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b), rp);
    ninther_n(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b));
    ninther_n_alt(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b));
    ninther_n_shr(static_cast<const E<40>*>(a), static_cast<const E<40>*>(b));
    ninther_b(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b), bp);
    ninther_b_alt(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b), bp);
    ninther_p(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b), pp);
    ninther_r(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b), rp);
    ninther_r_alt(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b), rp);
    ninther_r_shr(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b), rp);
    ninther_n(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b));
    ninther_n_alt(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b));
    ninther_n_shr(static_cast<const E<42>*>(a), static_cast<const E<42>*>(b));
    ninther_b(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b), bp);
    ninther_b_alt(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b), bp);
    ninther_p(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b), pp);
    ninther_r(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b), rp);
    ninther_r_alt(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b), rp);
    ninther_r_shr(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b), rp);
    ninther_n(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b));
    ninther_n_alt(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b));
    ninther_n_shr(static_cast<const E<44>*>(a), static_cast<const E<44>*>(b));
    ninther_b(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b), bp);
    ninther_b_alt(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b), bp);
    ninther_p(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b), pp);
    ninther_r(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b), rp);
    ninther_r_alt(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b), rp);
    ninther_r_shr(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b), rp);
    ninther_n(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b));
    ninther_n_alt(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b));
    ninther_n_shr(static_cast<const E<46>*>(a), static_cast<const E<46>*>(b));
    ninther_b(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b), bp);
    ninther_b_alt(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b), bp);
    ninther_p(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b), pp);
    ninther_r(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b), rp);
    ninther_r_alt(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b), rp);
    ninther_r_shr(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b), rp);
    ninther_n(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b));
    ninther_n_alt(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b));
    ninther_n_shr(static_cast<const E<48>*>(a), static_cast<const E<48>*>(b));
    ninther_b(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b), bp);
    ninther_b_alt(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b), bp);
    ninther_p(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b), pp);
    ninther_r(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b), rp);
    ninther_r_alt(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b), rp);
    ninther_r_shr(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b), rp);
    ninther_n(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b));
    ninther_n_alt(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b));
    ninther_n_shr(static_cast<const E<50>*>(a), static_cast<const E<50>*>(b));
    ninther_b(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b), bp);
    ninther_b_alt(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b), bp);
    ninther_p(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b), pp);
    ninther_r(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b), rp);
    ninther_r_alt(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b), rp);
    ninther_r_shr(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b), rp);
    ninther_n(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b));
    ninther_n_alt(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b));
    ninther_n_shr(static_cast<const E<52>*>(a), static_cast<const E<52>*>(b));
    ninther_b(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b), bp);
    ninther_b_alt(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b), bp);
    ninther_p(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b), pp);
    ninther_r(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b), rp);
    ninther_r_alt(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b), rp);
    ninther_r_shr(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b), rp);
    ninther_n(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b));
    ninther_n_alt(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b));
    ninther_n_shr(static_cast<const E<56>*>(a), static_cast<const E<56>*>(b));
    ninther_b(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b), bp);
    ninther_b_alt(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b), bp);
    ninther_p(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b), pp);
    ninther_r(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b), rp);
    ninther_r_alt(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b), rp);
    ninther_r_shr(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b), rp);
    ninther_n(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b));
    ninther_n_alt(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b));
    ninther_n_shr(static_cast<const E<60>*>(a), static_cast<const E<60>*>(b));
    ninther_b(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b), bp);
    ninther_b_alt(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b), bp);
    ninther_p(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b), pp);
    ninther_r(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b), rp);
    ninther_r_alt(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b), rp);
    ninther_r_shr(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b), rp);
    ninther_n(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b));
    ninther_n_alt(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b));
    ninther_n_shr(static_cast<const E<64>*>(a), static_cast<const E<64>*>(b));
    ninther_b(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b), bp);
    ninther_b_alt(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b), bp);
    ninther_p(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b), pp);
    ninther_r(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b), rp);
    ninther_r_alt(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b), rp);
    ninther_r_shr(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b), rp);
    ninther_n(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b));
    ninther_n_alt(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b));
    ninther_n_shr(static_cast<const E<68>*>(a), static_cast<const E<68>*>(b));
    ninther_b(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b), bp);
    ninther_b_alt(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b), bp);
    ninther_p(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b), pp);
    ninther_r(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b), rp);
    ninther_r_alt(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b), rp);
    ninther_r_shr(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b), rp);
    ninther_n(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b));
    ninther_n_alt(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b));
    ninther_n_shr(static_cast<const E<72>*>(a), static_cast<const E<72>*>(b));
    ninther_b(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b), bp);
    ninther_b_alt(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b), bp);
    ninther_p(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b), pp);
    ninther_r(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b), rp);
    ninther_r_alt(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b), rp);
    ninther_r_shr(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b), rp);
    ninther_n(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b));
    ninther_n_alt(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b));
    ninther_n_shr(static_cast<const E<76>*>(a), static_cast<const E<76>*>(b));
    ninther_b(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b), bp);
    ninther_b_alt(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b), bp);
    ninther_p(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b), pp);
    ninther_r(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b), rp);
    ninther_r_alt(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b), rp);
    ninther_r_shr(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b), rp);
    ninther_n(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b));
    ninther_n_alt(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b));
    ninther_n_shr(static_cast<const E<80>*>(a), static_cast<const E<80>*>(b));
    ninther_b(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b), bp);
    ninther_b_alt(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b), bp);
    ninther_p(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b), pp);
    ninther_r(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b), rp);
    ninther_r_alt(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b), rp);
    ninther_r_shr(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b), rp);
    ninther_n(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b));
    ninther_n_alt(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b));
    ninther_n_shr(static_cast<const E<84>*>(a), static_cast<const E<84>*>(b));
    ninther_b(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b), bp);
    ninther_b_alt(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b), bp);
    ninther_p(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b), pp);
    ninther_r(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b), rp);
    ninther_r_alt(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b), rp);
    ninther_r_shr(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b), rp);
    ninther_n(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b));
    ninther_n_alt(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b));
    ninther_n_shr(static_cast<const E<88>*>(a), static_cast<const E<88>*>(b));
    ninther_b(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b), bp);
    ninther_b_alt(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b), bp);
    ninther_p(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b), pp);
    ninther_r(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b), rp);
    ninther_r_alt(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b), rp);
    ninther_r_shr(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b), rp);
    ninther_n(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b));
    ninther_n_alt(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b));
    ninther_n_shr(static_cast<const E<92>*>(a), static_cast<const E<92>*>(b));
    ninther_b(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b), bp);
    ninther_b_alt(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b), bp);
    ninther_p(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b), pp);
    ninther_r(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b), rp);
    ninther_r_alt(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b), rp);
    ninther_r_shr(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b), rp);
    ninther_n(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b));
    ninther_n_alt(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b));
    ninther_n_shr(static_cast<const E<96>*>(a), static_cast<const E<96>*>(b));
    ninther_b(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b), bp);
    ninther_b_alt(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b), bp);
    ninther_p(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b), pp);
    ninther_r(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b), rp);
    ninther_r_alt(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b), rp);
    ninther_r_shr(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b), rp);
    ninther_n(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b));
    ninther_n_alt(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b));
    ninther_n_shr(static_cast<const E<100>*>(a), static_cast<const E<100>*>(b));
    ninther_b(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b), bp);
    ninther_b_alt(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b), bp);
    ninther_p(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b), pp);
    ninther_r(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b), rp);
    ninther_r_alt(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b), rp);
    ninther_r_shr(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b), rp);
    ninther_n(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b));
    ninther_n_alt(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b));
    ninther_n_shr(static_cast<const E<104>*>(a), static_cast<const E<104>*>(b));
    ninther_b(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b), bp);
    ninther_b_alt(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b), bp);
    ninther_p(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b), pp);
    ninther_r(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b), rp);
    ninther_r_alt(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b), rp);
    ninther_r_shr(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b), rp);
    ninther_n(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b));
    ninther_n_alt(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b));
    ninther_n_shr(static_cast<const E<108>*>(a), static_cast<const E<108>*>(b));
    ninther_b(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b), bp);
    ninther_b_alt(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b), bp);
    ninther_p(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b), pp);
    ninther_r(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b), rp);
    ninther_r_alt(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b), rp);
    ninther_r_shr(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b), rp);
    ninther_n(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b));
    ninther_n_alt(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b));
    ninther_n_shr(static_cast<const E<112>*>(a), static_cast<const E<112>*>(b));
    ninther_b(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b), bp);
    ninther_b_alt(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b), bp);
    ninther_p(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b), pp);
    ninther_r(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b), rp);
    ninther_r_alt(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b), rp);
    ninther_r_shr(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b), rp);
    ninther_n(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b));
    ninther_n_alt(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b));
    ninther_n_shr(static_cast<const E<116>*>(a), static_cast<const E<116>*>(b));
    ninther_b(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b), bp);
    ninther_b_alt(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b), bp);
    ninther_p(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b), pp);
    ninther_r(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b), rp);
    ninther_r_alt(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b), rp);
    ninther_r_shr(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b), rp);
    ninther_n(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b));
    ninther_n_alt(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b));
    ninther_n_shr(static_cast<const E<120>*>(a), static_cast<const E<120>*>(b));
    ninther_b(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b), bp);
    ninther_b_alt(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b), bp);
    ninther_p(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b), pp);
    ninther_r(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b), rp);
    ninther_r_alt(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b), rp);
    ninther_r_shr(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b), rp);
    ninther_n(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b));
    ninther_n_alt(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b));
    ninther_n_shr(static_cast<const E<124>*>(a), static_cast<const E<124>*>(b));
    ninther_b(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b), bp);
    ninther_b_alt(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b), bp);
    ninther_p(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b), pp);
    ninther_r(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b), rp);
    ninther_r_alt(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b), rp);
    ninther_r_shr(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b), rp);
    ninther_n(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b));
    ninther_n_alt(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b));
    ninther_n_shr(static_cast<const E<128>*>(a), static_cast<const E<128>*>(b));
    ninther_b(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b), bp);
    ninther_b_alt(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b), bp);
    ninther_p(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b), pp);
    ninther_r(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b), rp);
    ninther_r_alt(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b), rp);
    ninther_r_shr(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b), rp);
    ninther_n(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b));
    ninther_n_alt(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b));
    ninther_n_shr(static_cast<const E<132>*>(a), static_cast<const E<132>*>(b));
    ninther_b(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b), bp);
    ninther_b_alt(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b), bp);
    ninther_p(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b), pp);
    ninther_r(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b), rp);
    ninther_r_alt(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b), rp);
    ninther_r_shr(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b), rp);
    ninther_n(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b));
    ninther_n_alt(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b));
    ninther_n_shr(static_cast<const E<136>*>(a), static_cast<const E<136>*>(b));
    ninther_b(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b), bp);
    ninther_b_alt(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b), bp);
    ninther_p(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b), pp);
    ninther_r(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b), rp);
    ninther_r_alt(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b), rp);
    ninther_r_shr(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b), rp);
    ninther_n(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b));
    ninther_n_alt(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b));
    ninther_n_shr(static_cast<const E<140>*>(a), static_cast<const E<140>*>(b));
    ninther_b(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b), bp);
    ninther_b_alt(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b), bp);
    ninther_p(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b), pp);
    ninther_r(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b), rp);
    ninther_r_alt(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b), rp);
    ninther_r_shr(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b), rp);
    ninther_n(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b));
    ninther_n_alt(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b));
    ninther_n_shr(static_cast<const E<144>*>(a), static_cast<const E<144>*>(b));
    ninther_b(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b), bp);
    ninther_b_alt(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b), bp);
    ninther_p(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b), pp);
    ninther_r(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b), rp);
    ninther_r_alt(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b), rp);
    ninther_r_shr(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b), rp);
    ninther_n(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b));
    ninther_n_alt(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b));
    ninther_n_shr(static_cast<const E<148>*>(a), static_cast<const E<148>*>(b));
    ninther_b(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b), bp);
    ninther_b_alt(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b), bp);
    ninther_p(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b), pp);
    ninther_r(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b), rp);
    ninther_r_alt(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b), rp);
    ninther_r_shr(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b), rp);
    ninther_n(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b));
    ninther_n_alt(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b));
    ninther_n_shr(static_cast<const E<152>*>(a), static_cast<const E<152>*>(b));
    ninther_b(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b), bp);
    ninther_b_alt(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b), bp);
    ninther_p(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b), pp);
    ninther_r(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b), rp);
    ninther_r_alt(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b), rp);
    ninther_r_shr(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b), rp);
    ninther_n(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b));
    ninther_n_alt(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b));
    ninther_n_shr(static_cast<const E<156>*>(a), static_cast<const E<156>*>(b));
    ninther_b(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b), bp);
    ninther_b_alt(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b), bp);
    ninther_p(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b), pp);
    ninther_r(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b), rp);
    ninther_r_alt(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b), rp);
    ninther_r_shr(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b), rp);
    ninther_n(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b));
    ninther_n_alt(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b));
    ninther_n_shr(static_cast<const E<160>*>(a), static_cast<const E<160>*>(b));
    ninther_b(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b), bp);
    ninther_b_alt(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b), bp);
    ninther_p(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b), pp);
    ninther_r(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b), rp);
    ninther_r_alt(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b), rp);
    ninther_r_shr(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b), rp);
    ninther_n(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b));
    ninther_n_alt(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b));
    ninther_n_shr(static_cast<const E<164>*>(a), static_cast<const E<164>*>(b));
    ninther_b(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b), bp);
    ninther_b_alt(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b), bp);
    ninther_p(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b), pp);
    ninther_r(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b), rp);
    ninther_r_alt(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b), rp);
    ninther_r_shr(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b), rp);
    ninther_n(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b));
    ninther_n_alt(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b));
    ninther_n_shr(static_cast<const E<168>*>(a), static_cast<const E<168>*>(b));
    ninther_b(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b), bp);
    ninther_b_alt(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b), bp);
    ninther_p(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b), pp);
    ninther_r(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b), rp);
    ninther_r_alt(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b), rp);
    ninther_r_shr(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b), rp);
    ninther_n(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b));
    ninther_n_alt(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b));
    ninther_n_shr(static_cast<const E<172>*>(a), static_cast<const E<172>*>(b));
    ninther_b(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b), bp);
    ninther_b_alt(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b), bp);
    ninther_p(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b), pp);
    ninther_r(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b), rp);
    ninther_r_alt(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b), rp);
    ninther_r_shr(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b), rp);
    ninther_n(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b));
    ninther_n_alt(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b));
    ninther_n_shr(static_cast<const E<176>*>(a), static_cast<const E<176>*>(b));
    ninther_b(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b), bp);
    ninther_b_alt(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b), bp);
    ninther_p(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b), pp);
    ninther_r(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b), rp);
    ninther_r_alt(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b), rp);
    ninther_r_shr(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b), rp);
    ninther_n(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b));
    ninther_n_alt(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b));
    ninther_n_shr(static_cast<const E<180>*>(a), static_cast<const E<180>*>(b));
    ninther_b(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b), bp);
    ninther_b_alt(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b), bp);
    ninther_p(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b), pp);
    ninther_r(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b), rp);
    ninther_r_alt(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b), rp);
    ninther_r_shr(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b), rp);
    ninther_n(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b));
    ninther_n_alt(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b));
    ninther_n_shr(static_cast<const E<184>*>(a), static_cast<const E<184>*>(b));
    ninther_b(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b), bp);
    ninther_b_alt(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b), bp);
    ninther_p(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b), pp);
    ninther_r(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b), rp);
    ninther_r_alt(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b), rp);
    ninther_r_shr(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b), rp);
    ninther_n(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b));
    ninther_n_alt(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b));
    ninther_n_shr(static_cast<const E<188>*>(a), static_cast<const E<188>*>(b));
    ninther_b(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b), bp);
    ninther_b_alt(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b), bp);
    ninther_p(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b), pp);
    ninther_r(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b), rp);
    ninther_r_alt(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b), rp);
    ninther_r_shr(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b), rp);
    ninther_n(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b));
    ninther_n_alt(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b));
    ninther_n_shr(static_cast<const E<192>*>(a), static_cast<const E<192>*>(b));
    ninther_b(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b), bp);
    ninther_b_alt(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b), bp);
    ninther_p(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b), pp);
    ninther_r(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b), rp);
    ninther_r_alt(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b), rp);
    ninther_r_shr(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b), rp);
    ninther_n(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b));
    ninther_n_alt(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b));
    ninther_n_shr(static_cast<const E<196>*>(a), static_cast<const E<196>*>(b));
    ninther_b(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b), bp);
    ninther_b_alt(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b), bp);
    ninther_p(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b), pp);
    ninther_r(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b), rp);
    ninther_r_alt(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b), rp);
    ninther_r_shr(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b), rp);
    ninther_n(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b));
    ninther_n_alt(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b));
    ninther_n_shr(static_cast<const E<200>*>(a), static_cast<const E<200>*>(b));
    ninther_b(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b), bp);
    ninther_b_alt(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b), bp);
    ninther_p(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b), pp);
    ninther_r(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b), rp);
    ninther_r_alt(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b), rp);
    ninther_r_shr(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b), rp);
    ninther_n(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b));
    ninther_n_alt(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b));
    ninther_n_shr(static_cast<const E<204>*>(a), static_cast<const E<204>*>(b));
    ninther_b(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b), bp);
    ninther_b_alt(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b), bp);
    ninther_p(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b), pp);
    ninther_r(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b), rp);
    ninther_r_alt(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b), rp);
    ninther_r_shr(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b), rp);
    ninther_n(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b));
    ninther_n_alt(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b));
    ninther_n_shr(static_cast<const E<208>*>(a), static_cast<const E<208>*>(b));
    ninther_b(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b), bp);
    ninther_b_alt(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b), bp);
    ninther_p(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b), pp);
    ninther_r(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b), rp);
    ninther_r_alt(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b), rp);
    ninther_r_shr(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b), rp);
    ninther_n(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b));
    ninther_n_alt(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b));
    ninther_n_shr(static_cast<const E<212>*>(a), static_cast<const E<212>*>(b));
    ninther_b(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b), bp);
    ninther_b_alt(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b), bp);
    ninther_p(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b), pp);
    ninther_r(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b), rp);
    ninther_r_alt(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b), rp);
    ninther_r_shr(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b), rp);
    ninther_n(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b));
    ninther_n_alt(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b));
    ninther_n_shr(static_cast<const E<216>*>(a), static_cast<const E<216>*>(b));
    ninther_b(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b), bp);
    ninther_b_alt(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b), bp);
    ninther_p(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b), pp);
    ninther_r(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b), rp);
    ninther_r_alt(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b), rp);
    ninther_r_shr(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b), rp);
    ninther_n(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b));
    ninther_n_alt(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b));
    ninther_n_shr(static_cast<const E<220>*>(a), static_cast<const E<220>*>(b));
    ninther_b(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b), bp);
    ninther_b_alt(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b), bp);
    ninther_p(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b), pp);
    ninther_r(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b), rp);
    ninther_r_alt(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b), rp);
    ninther_r_shr(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b), rp);
    ninther_n(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b));
    ninther_n_alt(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b));
    ninther_n_shr(static_cast<const E<224>*>(a), static_cast<const E<224>*>(b));
    ninther_b(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b), bp);
    ninther_b_alt(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b), bp);
    ninther_p(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b), pp);
    ninther_r(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b), rp);
    ninther_r_alt(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b), rp);
    ninther_r_shr(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b), rp);
    ninther_n(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b));
    ninther_n_alt(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b));
    ninther_n_shr(static_cast<const E<228>*>(a), static_cast<const E<228>*>(b));
    ninther_b(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b), bp);
    ninther_b_alt(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b), bp);
    ninther_p(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b), pp);
    ninther_r(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b), rp);
    ninther_r_alt(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b), rp);
    ninther_r_shr(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b), rp);
    ninther_n(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b));
    ninther_n_alt(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b));
    ninther_n_shr(static_cast<const E<232>*>(a), static_cast<const E<232>*>(b));
    ninther_b(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b), bp);
    ninther_b_alt(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b), bp);
    ninther_p(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b), pp);
    ninther_r(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b), rp);
    ninther_r_alt(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b), rp);
    ninther_r_shr(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b), rp);
    ninther_n(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b));
    ninther_n_alt(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b));
    ninther_n_shr(static_cast<const E<236>*>(a), static_cast<const E<236>*>(b));
    ninther_b(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b), bp);
    ninther_b_alt(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b), bp);
    ninther_p(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b), pp);
    ninther_r(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b), rp);
    ninther_r_alt(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b), rp);
    ninther_r_shr(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b), rp);
    ninther_n(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b));
    ninther_n_alt(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b));
    ninther_n_shr(static_cast<const E<240>*>(a), static_cast<const E<240>*>(b));
    ninther_b(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b), bp);
    ninther_b_alt(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b), bp);
    ninther_p(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b), pp);
    ninther_r(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b), rp);
    ninther_r_alt(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b), rp);
    ninther_r_shr(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b), rp);
    ninther_n(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b));
    ninther_n_alt(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b));
    ninther_n_shr(static_cast<const E<244>*>(a), static_cast<const E<244>*>(b));
    ninther_b(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b), bp);
    ninther_b_alt(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b), bp);
    ninther_p(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b), pp);
    ninther_r(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b), rp);
    ninther_r_alt(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b), rp);
    ninther_r_shr(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b), rp);
    ninther_n(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b));
    ninther_n_alt(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b));
    ninther_n_shr(static_cast<const E<248>*>(a), static_cast<const E<248>*>(b));
    ninther_b(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b), bp);
    ninther_b_alt(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b), bp);
    ninther_p(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b), pp);
    ninther_r(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b), rp);
    ninther_r_alt(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b), rp);
    ninther_r_shr(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b), rp);
    ninther_n(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b));
    ninther_n_alt(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b));
    ninther_n_shr(static_cast<const E<252>*>(a), static_cast<const E<252>*>(b));
    ninther_b(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b), bp);
    ninther_b_alt(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b), bp);
    ninther_p(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b), pp);
    ninther_r(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b), rp);
    ninther_r_alt(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b), rp);
    ninther_r_shr(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b), rp);
    ninther_n(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b));
    ninther_n_alt(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b));
    ninther_n_shr(static_cast<const E<256>*>(a), static_cast<const E<256>*>(b));
    ninther_b(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b), bp);
    ninther_b_alt(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b), bp);
    ninther_p(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b), pp);
    ninther_r(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b), rp);
    ninther_r_alt(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b), rp);
    ninther_r_shr(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b), rp);
    ninther_n(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b));
    ninther_n_alt(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b));
    ninther_n_shr(static_cast<const E<272>*>(a), static_cast<const E<272>*>(b));
    ninther_b(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b), bp);
    ninther_b_alt(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b), bp);
    ninther_p(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b), pp);
    ninther_r(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b), rp);
    ninther_r_alt(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b), rp);
    ninther_r_shr(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b), rp);
    ninther_n(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b));
    ninther_n_alt(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b));
    ninther_n_shr(static_cast<const E<280>*>(a), static_cast<const E<280>*>(b));
    ninther_b(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b), bp);
    ninther_b_alt(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b), bp);
    ninther_p(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b), pp);
    ninther_r(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b), rp);
    ninther_r_alt(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b), rp);
    ninther_r_shr(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b), rp);
    ninther_n(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b));
    ninther_n_alt(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b));
    ninther_n_shr(static_cast<const E<288>*>(a), static_cast<const E<288>*>(b));
    ninther_b(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b), bp);
    ninther_b_alt(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b), bp);
    ninther_p(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b), pp);
    ninther_r(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b), rp);
    ninther_r_alt(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b), rp);
    ninther_r_shr(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b), rp);
    ninther_n(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b));
    ninther_n_alt(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b));
    ninther_n_shr(static_cast<const E<304>*>(a), static_cast<const E<304>*>(b));
    ninther_b(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b), bp);
    ninther_b_alt(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b), bp);
    ninther_p(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b), pp);
    ninther_r(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b), rp);
    ninther_r_alt(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b), rp);
    ninther_r_shr(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b), rp);
    ninther_n(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b));
    ninther_n_alt(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b));
    ninther_n_shr(static_cast<const E<320>*>(a), static_cast<const E<320>*>(b));
    ninther_b(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b), bp);
    ninther_b_alt(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b), bp);
    ninther_p(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b), pp);
    ninther_r(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b), rp);
    ninther_r_alt(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b), rp);
    ninther_r_shr(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b), rp);
    ninther_n(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b));
    ninther_n_alt(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b));
    ninther_n_shr(static_cast<const E<352>*>(a), static_cast<const E<352>*>(b));
    ninther_b(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b), bp);
    ninther_b_alt(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b), bp);
    ninther_p(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b), pp);
    ninther_r(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b), rp);
    ninther_r_alt(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b), rp);
    ninther_r_shr(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b), rp);
    ninther_n(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b));
    ninther_n_alt(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b));
    ninther_n_shr(static_cast<const E<384>*>(a), static_cast<const E<384>*>(b));
    ninther_b(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b), bp);
    ninther_b_alt(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b), bp);
    ninther_p(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b), pp);
    ninther_r(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b), rp);
    ninther_r_alt(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b), rp);
    ninther_r_shr(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b), rp);
    ninther_n(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b));
    ninther_n_alt(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b));
    ninther_n_shr(static_cast<const E<416>*>(a), static_cast<const E<416>*>(b));
    ninther_b(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b), bp);
    ninther_b_alt(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b), bp);
    ninther_p(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b), pp);
    ninther_r(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b), rp);
    ninther_r_alt(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b), rp);
    ninther_r_shr(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b), rp);
    ninther_n(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b));
    ninther_n_alt(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b));
    ninther_n_shr(static_cast<const E<448>*>(a), static_cast<const E<448>*>(b));
    ninther_b(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b), bp);
    ninther_b_alt(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b), bp);
    ninther_p(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b), pp);
    ninther_r(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b), rp);
    ninther_r_alt(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b), rp);
    ninther_r_shr(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b), rp);
    ninther_n(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b));
    ninther_n_alt(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b));
    ninther_n_shr(static_cast<const E<512>*>(a), static_cast<const E<512>*>(b));
    med3_fnptr_pp(a, b, c, nullptr);
    med3_fnptr_pp_rev(a, b, c, nullptr);
    med3_fnptr_pp_b(a, b, c, nullptr);
    med3_fnptr_int(a, b, c, nullptr);
    med3_fnptr_val<uint8_t>(static_cast<const uint8_t*>(a), static_cast<const uint8_t*>(b), static_cast<const uint8_t*>(c), nullptr);
    med3_fnptr_val_rev<uint8_t>(static_cast<const uint8_t*>(a), static_cast<const uint8_t*>(b), static_cast<const uint8_t*>(c), nullptr);
    med3_fnptr_val_int<uint8_t>(static_cast<const uint8_t*>(a), static_cast<const uint8_t*>(b), static_cast<const uint8_t*>(c), nullptr);
    med3_lt(static_cast<const uint8_t*>(a), static_cast<const uint8_t*>(b), static_cast<const uint8_t*>(c));
    med3_gt(static_cast<const uint8_t*>(a), static_cast<const uint8_t*>(b), static_cast<const uint8_t*>(c));
    med3_fnptr_val<uint16_t>(static_cast<const uint16_t*>(a), static_cast<const uint16_t*>(b), static_cast<const uint16_t*>(c), nullptr);
    med3_fnptr_val_rev<uint16_t>(static_cast<const uint16_t*>(a), static_cast<const uint16_t*>(b), static_cast<const uint16_t*>(c), nullptr);
    med3_fnptr_val_int<uint16_t>(static_cast<const uint16_t*>(a), static_cast<const uint16_t*>(b), static_cast<const uint16_t*>(c), nullptr);
    med3_lt(static_cast<const uint16_t*>(a), static_cast<const uint16_t*>(b), static_cast<const uint16_t*>(c));
    med3_gt(static_cast<const uint16_t*>(a), static_cast<const uint16_t*>(b), static_cast<const uint16_t*>(c));
    med3_fnptr_val<uint32_t>(static_cast<const uint32_t*>(a), static_cast<const uint32_t*>(b), static_cast<const uint32_t*>(c), nullptr);
    med3_fnptr_val_rev<uint32_t>(static_cast<const uint32_t*>(a), static_cast<const uint32_t*>(b), static_cast<const uint32_t*>(c), nullptr);
    med3_fnptr_val_int<uint32_t>(static_cast<const uint32_t*>(a), static_cast<const uint32_t*>(b), static_cast<const uint32_t*>(c), nullptr);
    med3_lt(static_cast<const uint32_t*>(a), static_cast<const uint32_t*>(b), static_cast<const uint32_t*>(c));
    med3_gt(static_cast<const uint32_t*>(a), static_cast<const uint32_t*>(b), static_cast<const uint32_t*>(c));
    med3_fnptr_val<uint64_t>(static_cast<const uint64_t*>(a), static_cast<const uint64_t*>(b), static_cast<const uint64_t*>(c), nullptr);
    med3_fnptr_val_rev<uint64_t>(static_cast<const uint64_t*>(a), static_cast<const uint64_t*>(b), static_cast<const uint64_t*>(c), nullptr);
    med3_fnptr_val_int<uint64_t>(static_cast<const uint64_t*>(a), static_cast<const uint64_t*>(b), static_cast<const uint64_t*>(c), nullptr);
    med3_lt(static_cast<const uint64_t*>(a), static_cast<const uint64_t*>(b), static_cast<const uint64_t*>(c));
    med3_gt(static_cast<const uint64_t*>(a), static_cast<const uint64_t*>(b), static_cast<const uint64_t*>(c));
    med3_fnptr_val<int32_t>(static_cast<const int32_t*>(a), static_cast<const int32_t*>(b), static_cast<const int32_t*>(c), nullptr);
    med3_fnptr_val_rev<int32_t>(static_cast<const int32_t*>(a), static_cast<const int32_t*>(b), static_cast<const int32_t*>(c), nullptr);
    med3_fnptr_val_int<int32_t>(static_cast<const int32_t*>(a), static_cast<const int32_t*>(b), static_cast<const int32_t*>(c), nullptr);
    med3_lt(static_cast<const int32_t*>(a), static_cast<const int32_t*>(b), static_cast<const int32_t*>(c));
    med3_gt(static_cast<const int32_t*>(a), static_cast<const int32_t*>(b), static_cast<const int32_t*>(c));
    med3_fnptr_val<int64_t>(static_cast<const int64_t*>(a), static_cast<const int64_t*>(b), static_cast<const int64_t*>(c), nullptr);
    med3_fnptr_val_rev<int64_t>(static_cast<const int64_t*>(a), static_cast<const int64_t*>(b), static_cast<const int64_t*>(c), nullptr);
    med3_fnptr_val_int<int64_t>(static_cast<const int64_t*>(a), static_cast<const int64_t*>(b), static_cast<const int64_t*>(c), nullptr);
    med3_lt(static_cast<const int64_t*>(a), static_cast<const int64_t*>(b), static_cast<const int64_t*>(c));
    med3_gt(static_cast<const int64_t*>(a), static_cast<const int64_t*>(b), static_cast<const int64_t*>(c));
    med3_fnptr_val<float>(static_cast<const float*>(a), static_cast<const float*>(b), static_cast<const float*>(c), nullptr);
    med3_fnptr_val_rev<float>(static_cast<const float*>(a), static_cast<const float*>(b), static_cast<const float*>(c), nullptr);
    med3_fnptr_val_int<float>(static_cast<const float*>(a), static_cast<const float*>(b), static_cast<const float*>(c), nullptr);
    med3_lt(static_cast<const float*>(a), static_cast<const float*>(b), static_cast<const float*>(c));
    med3_gt(static_cast<const float*>(a), static_cast<const float*>(b), static_cast<const float*>(c));
    med3_fnptr_val<double>(static_cast<const double*>(a), static_cast<const double*>(b), static_cast<const double*>(c), nullptr);
    med3_fnptr_val_rev<double>(static_cast<const double*>(a), static_cast<const double*>(b), static_cast<const double*>(c), nullptr);
    med3_fnptr_val_int<double>(static_cast<const double*>(a), static_cast<const double*>(b), static_cast<const double*>(c), nullptr);
    med3_lt(static_cast<const double*>(a), static_cast<const double*>(b), static_cast<const double*>(c));
    med3_gt(static_cast<const double*>(a), static_cast<const double*>(b), static_cast<const double*>(c));
    med3_fnptr_val<void*>(static_cast<void* const*>(a), static_cast<void* const*>(b), static_cast<void* const*>(c), nullptr);
    med3_fnptr_val_rev<void*>(static_cast<void* const*>(a), static_cast<void* const*>(b), static_cast<void* const*>(c), nullptr);
    med3_fnptr_val_int<void*>(static_cast<void* const*>(a), static_cast<void* const*>(b), static_cast<void* const*>(c), nullptr);
    med3_off_lt<uint32_t, 0>(a, b, c);
    med3_off_gt<uint32_t, 0>(a, b, c);
    med3_off_lt<uint32_t, 4>(a, b, c);
    med3_off_gt<uint32_t, 4>(a, b, c);
    med3_off_lt<uint32_t, 8>(a, b, c);
    med3_off_gt<uint32_t, 8>(a, b, c);
    med3_off_lt<uint32_t, 12>(a, b, c);
    med3_off_gt<uint32_t, 12>(a, b, c);
    med3_off_lt<uint32_t, 16>(a, b, c);
    med3_off_gt<uint32_t, 16>(a, b, c);
    med3_off_lt<uint32_t, 24>(a, b, c);
    med3_off_gt<uint32_t, 24>(a, b, c);
    med3_off_lt<uint32_t, 32>(a, b, c);
    med3_off_gt<uint32_t, 32>(a, b, c);
    med3_off_lt<uint32_t, 40>(a, b, c);
    med3_off_gt<uint32_t, 40>(a, b, c);
    med3_off_lt<uint32_t, 48>(a, b, c);
    med3_off_gt<uint32_t, 48>(a, b, c);
    med3_off_lt<uint64_t, 0>(a, b, c);
    med3_off_gt<uint64_t, 0>(a, b, c);
    med3_off_lt<uint64_t, 4>(a, b, c);
    med3_off_gt<uint64_t, 4>(a, b, c);
    med3_off_lt<uint64_t, 8>(a, b, c);
    med3_off_gt<uint64_t, 8>(a, b, c);
    med3_off_lt<uint64_t, 12>(a, b, c);
    med3_off_gt<uint64_t, 12>(a, b, c);
    med3_off_lt<uint64_t, 16>(a, b, c);
    med3_off_gt<uint64_t, 16>(a, b, c);
    med3_off_lt<uint64_t, 24>(a, b, c);
    med3_off_gt<uint64_t, 24>(a, b, c);
    med3_off_lt<uint64_t, 32>(a, b, c);
    med3_off_gt<uint64_t, 32>(a, b, c);
    med3_off_lt<uint64_t, 40>(a, b, c);
    med3_off_gt<uint64_t, 40>(a, b, c);
    med3_off_lt<uint64_t, 48>(a, b, c);
    med3_off_gt<uint64_t, 48>(a, b, c);
    med3_off_lt<int32_t, 0>(a, b, c);
    med3_off_gt<int32_t, 0>(a, b, c);
    med3_off_lt<int32_t, 4>(a, b, c);
    med3_off_gt<int32_t, 4>(a, b, c);
    med3_off_lt<int32_t, 8>(a, b, c);
    med3_off_gt<int32_t, 8>(a, b, c);
    med3_off_lt<int32_t, 12>(a, b, c);
    med3_off_gt<int32_t, 12>(a, b, c);
    med3_off_lt<int32_t, 16>(a, b, c);
    med3_off_gt<int32_t, 16>(a, b, c);
    med3_off_lt<int32_t, 24>(a, b, c);
    med3_off_gt<int32_t, 24>(a, b, c);
    med3_off_lt<int32_t, 32>(a, b, c);
    med3_off_gt<int32_t, 32>(a, b, c);
    med3_off_lt<int32_t, 40>(a, b, c);
    med3_off_gt<int32_t, 40>(a, b, c);
    med3_off_lt<int32_t, 48>(a, b, c);
    med3_off_gt<int32_t, 48>(a, b, c);
    med3_off_lt<float, 0>(a, b, c);
    med3_off_gt<float, 0>(a, b, c);
    med3_off_lt<float, 4>(a, b, c);
    med3_off_gt<float, 4>(a, b, c);
    med3_off_lt<float, 8>(a, b, c);
    med3_off_gt<float, 8>(a, b, c);
    med3_off_lt<float, 12>(a, b, c);
    med3_off_gt<float, 12>(a, b, c);
    med3_off_lt<float, 16>(a, b, c);
    med3_off_gt<float, 16>(a, b, c);
    med3_off_lt<float, 24>(a, b, c);
    med3_off_gt<float, 24>(a, b, c);
    med3_off_lt<float, 32>(a, b, c);
    med3_off_gt<float, 32>(a, b, c);
    med3_off_lt<float, 40>(a, b, c);
    med3_off_gt<float, 40>(a, b, c);
    med3_off_lt<float, 48>(a, b, c);
    med3_off_gt<float, 48>(a, b, c);
    med3_sstrcmp_le(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));
    med3_sstrcmp_gt(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));
    med3_sstrcmp_lt(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));
    med3_sstrcmp_ge(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));
    med3_sstrcmp_rev(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));
    med3_ext_cmp_lt(a, b, c);
    med3_ext_cmp_gt(a, b, c);
    med3_ext_pred(a, b, c);
    med3_ext_pred_rev(a, b, c);
    med3_ext_pred_b(a, b, c, fl);
    med3_ext_pred_ctx(a, b, c, ctx);
    med3_ext_pred_ctx2(a, b, c, ctx);
}
