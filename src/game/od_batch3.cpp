// Auto-matched MSVC 14.28.29910 /Od container clones (/Od /Gy /GS- /std:c++17)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
#include <intrin.h>
namespace wow {
struct OdSV3 { void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1; };
extern void* sv3_grow(OdSV3* v, unsigned long long req);
extern void sv3_move(OdSV3* v, void* dst);
extern unsigned int tsga_clamp(const unsigned long long* p);
extern void* tsga_new(unsigned long long sz, void* p);
extern void tsga_elem_ctor(void* p);
extern void tsga_elem_dtor(void* p, unsigned int flags);
struct OdEraseTag {};
struct OdSV4 { unsigned int* data; unsigned long long size; };
extern unsigned int* sv4_move(unsigned int* last, unsigned int* end, unsigned int* first);
extern void sv4_destroy(unsigned int* first, unsigned int* last, OdEraseTag tag);
struct TsgaT_141255754 { unsigned char pad[0x4]; };
struct TsgaT_141255828 { unsigned char pad[0x8]; };
struct TsgaT_1412558fc { unsigned char pad[0x18]; };
struct TsgaT_1412559d0 { unsigned char pad[0x8]; void ctor(); };
struct TsgaT_141255ab0 { unsigned char pad[0x18]; void ctor(); void dtor(unsigned int flags); };
struct TsgaT_141255bb0 { unsigned char pad[0x18]; void ctor(); void dtor(unsigned int flags); };

void od_sv_res_14125ecf8(OdSV3* v, unsigned long long req) {
    if (req > v->cap) {
        void* p = sv3_grow(v, req);
        sv3_move(v, p);
        v->data = p;
        v->is_inline = 0;
    }
}
void od_sv_res_14125ed78(OdSV3* v, unsigned long long req) {
    if (req > v->cap) {
        void* p = sv3_grow(v, req);
        sv3_move(v, p);
        v->data = p;
        v->is_inline = 0;
    }
}
void od_sv_res_14125edf8(OdSV3* v, unsigned long long req) {
    if (req > v->cap) {
        void* p = sv3_grow(v, req);
        sv3_move(v, p);
        v->data = p;
        v->is_inline = 0;
    }
}
struct TsgaArr_141255754 {
    unsigned int count; unsigned int pad; TsgaT_141255754* data;
    void grow(unsigned int delta, const void* caller);
    void set(unsigned long long n);
};
void TsgaArr_141255754::set(unsigned long long n) {
    unsigned int nc = tsga_clamp(&n);
    if (nc > count) {
        grow(nc - count, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            void* p = tsga_new(sizeof(TsgaT_141255754), &data[i]);
        }
    } else if (nc < count) {
        for (unsigned int i = nc; i < count; ++i) {
            data[i].~TsgaT_141255754();
        }
    }
    count = nc;
}
struct TsgaArr_141255828 {
    unsigned int count; unsigned int pad; TsgaT_141255828* data;
    void grow(unsigned int delta, const void* caller);
    void set(unsigned long long n);
};
void TsgaArr_141255828::set(unsigned long long n) {
    unsigned int nc = tsga_clamp(&n);
    if (nc > count) {
        grow(nc - count, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            void* p = tsga_new(sizeof(TsgaT_141255828), &data[i]);
        }
    } else if (nc < count) {
        for (unsigned int i = nc; i < count; ++i) {
            data[i].~TsgaT_141255828();
        }
    }
    count = nc;
}
struct TsgaArr_1412558fc {
    unsigned int count; unsigned int pad; TsgaT_1412558fc* data;
    void grow(unsigned int delta, const void* caller);
    void set(unsigned long long n);
};
void TsgaArr_1412558fc::set(unsigned long long n) {
    unsigned int nc = tsga_clamp(&n);
    if (nc > count) {
        grow(nc - count, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            void* p = tsga_new(sizeof(TsgaT_1412558fc), &data[i]);
        }
    } else if (nc < count) {
        for (unsigned int i = nc; i < count; ++i) {
            data[i].~TsgaT_1412558fc();
        }
    }
    count = nc;
}
struct TsgaArr_1412559d0 {
    unsigned int count; unsigned int pad; TsgaT_1412559d0* data;
    void grow(unsigned int delta, const void* caller);
    void set(unsigned long long n);
};
void TsgaArr_1412559d0::set(unsigned long long n) {
    unsigned int nc = tsga_clamp(&n);
    if (nc > count) {
        grow(nc - count, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            TsgaT_1412559d0* p = static_cast<TsgaT_1412559d0*>(tsga_new(sizeof(TsgaT_1412559d0), &data[i]));
            p->ctor();
        }
    } else if (nc < count) {
        for (unsigned int i = nc; i < count; ++i) {
            data[i].~TsgaT_1412559d0();
        }
    }
    count = nc;
}
struct TsgaArr_141255ab0 {
    unsigned int count; unsigned int pad; TsgaT_141255ab0* data;
    void grow(unsigned int delta, const void* caller);
    void set(unsigned long long n);
};
void TsgaArr_141255ab0::set(unsigned long long n) {
    unsigned int nc = tsga_clamp(&n);
    if (nc > count) {
        grow(nc - count, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            TsgaT_141255ab0* p = static_cast<TsgaT_141255ab0*>(tsga_new(sizeof(TsgaT_141255ab0), &data[i]));
            p->ctor();
        }
    } else if (nc < count) {
        for (unsigned int i = nc; i < count; ++i) {
            data[i].dtor(0u);
        }
    }
    count = nc;
}
struct TsgaArr_141255bb0 {
    unsigned int count; unsigned int pad; TsgaT_141255bb0* data;
    void grow(unsigned int delta, const void* caller);
    void set(unsigned long long n);
};
void TsgaArr_141255bb0::set(unsigned long long n) {
    unsigned int nc = tsga_clamp(&n);
    if (nc > count) {
        grow(nc - count, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            TsgaT_141255bb0* p = static_cast<TsgaT_141255bb0*>(tsga_new(sizeof(TsgaT_141255bb0), &data[i]));
            p->ctor();
        }
    } else if (nc < count) {
        for (unsigned int i = nc; i < count; ++i) {
            data[i].dtor(0u);
        }
    }
    count = nc;
}
} // namespace wow


namespace wow {
extern unsigned long long tsga_get_cap_g(const char* g);
struct TsgaA191 {
    unsigned int count; unsigned int pad; char* data;
    void clear();
    void realloc_arr(unsigned int nc, unsigned long long cap, const void* caller);
    void set(unsigned long long n) {
        unsigned int nc = tsga_clamp(&n);
        if (nc == count) return;
        if (nc == 0) { clear(); return; }
        unsigned long long cap = tsga_get_cap_g("foo");
        realloc_arr(nc, cap, _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            void* p = tsga_new(1, i + data);
        }
        count = nc;
    }
};
struct TsgaA196 {
    unsigned int count; unsigned int pad; unsigned int* data;
    void clear();
    unsigned long long get_cap();
    void realloc_arr(unsigned int nc, unsigned long long cap, const void* caller);
    void set(unsigned long long n) {
        unsigned int nc = tsga_clamp(&n);
        if (nc == count) return;
        if (nc == 0) { clear(); return; }
        realloc_arr(nc, get_cap(), _ReturnAddress());
        for (unsigned int i = count; i < nc; ++i) {
            void* p = tsga_new(4, &data[i]);
        }
        count = nc;
    }
};
void tsga_ex_emit(TsgaA191* a, TsgaA196* b, unsigned long long n) { a->set(n); b->set(n); }
} // namespace wow
