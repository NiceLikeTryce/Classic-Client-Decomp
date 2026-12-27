// Matched MSVC 14.28 /Od /Ob1 /Os /Oi /GS- /Gy /std:c++17 /MD /DNDEBUG
// 23 exact functions (+5,943B net) in the unoptimized DB2 / container island (0x141239000..0x14125d9a4).
#include <cstdint>

namespace db2_od_wave4 {

extern "C" {
    void* get_rec_28(void* holder);
    void log_err_1(uint32_t code);
    void log_err_2(uint32_t code, const char* a);
    void notify_919b50(uint32_t v);
    void notify_5d9ca0(uint32_t v);
    void* get_obj_2bb7b0();
    bool check_124b420(void* p);
    const char* get_cstr(const char* a, int b, int c, int d);
    void show_dlg_5d6000(uint32_t a, const char* msg, uint32_t flag);

    // 5af38
    void* fn_247a20(void* self, uint32_t slot, bool b);
    void* fn_2479f0(void* self, uint32_t type);
    void* fn_2db5c0(void* self);
    void* fn_2446c0(void* sub);
    int fn_40d520(void* item);
    void fn_3e49c0(void* sub, uint32_t idx);
    int fn_244830(void* sub);
    void* fn_244110(void* self);
    void* fn_a56c80(void* ui, uint32_t idx);
    void fn_a56350(void* w);
    void fn_a56510(void* w, bool b);
    uint32_t fn_40d7b0(void* item);
    uint32_t fn_3e8170(void* sub, uint32_t id);
    void fn_3f0ea0(void* sub, uint32_t a, uint32_t b);
    void fn_a56370(void* w, void* ui, uint32_t a, uint32_t b, uint8_t c);
    void fn_a57630(void* w);
    void fn_405e00(void* self, uint32_t z);
    int fn_40d5c0(void* item);
    void fn_a56500(void* ui, uint32_t idx);
    void fn_5d7490(void* ui, uint32_t idx);
    void fn_5e52e0(void* x, uint32_t code);
    int fn_2b88b0(void* self);
    void fn_5e5c10(void* x, uint32_t type);
    bool fn_3ea880(void* sub);
    void fn_242a10(void* self, void* p50, uint32_t type);
    void fn_3ea910(void* sub);
    void* fn_244d20(void* sub);
    bool fn_249450(void* p);
    void fn_2e9680(void* self);
    void fn_2d9780(void* self);
    uint32_t fn_40d3c0(void* p50);
    void fn_3f8980(void* sub, uint32_t a, uint32_t b);

    // 47fc4
    void ht_init_2029f0(void* ht);
    void ht_reserve_238fa0(void* ht, uint32_t n);
    void* ht_bucket_2049b0(void* arr, uint32_t i);
    void ht_move_240ba8(void* dst, void* src, uint32_t two, uint32_t z);
    void ht_resize_255ab0(void* arr, uint32_t n);
    void* ht_pop_211980(void* ht);
    void ht_insert_24b9e4(void* bucket, void* node);
    void ht_dtor_203e30(void* ht);

    // clones
    void pkt_ctor(void* p);
    void pkt_send(void* p);
    void pkt_dtor(void* p);
    uint32_t get_id_518e00();
    void* lookup_1485370(void* ctx, uint32_t id, const char* file, uint32_t line);
    void* vec_sub(void* out, const void* a, const void* b);
    float vec_len(const void* v);
    float get_range(void* p);
    void inner392_dtor(void* p);
    void op_del_sz(void* p, size_t sz);
    void copy_range_tag(void* first, void* last, void* dst, uint8_t tag);
    void destroy_range_tag(void* first, void* last, uint8_t tag);
}

// 1) Status/error dispatch switch 0x14123a46c (1,498B)
struct Rec3a46c { int32_t a; int32_t b; char s[1]; };
struct Self3a46c { uint8_t pad[0x20]; uint8_t holder[8]; };
#define REC (static_cast<Rec3a46c*>(get_rec_28(self->holder)))

void od_3a46c(Self3a46c* self) {
    if (REC->a == 0) {
        switch (REC->b) {
        case 0: log_err_2(0x60, REC->s); break;
        case 1: log_err_2(0x61, REC->s); break;
        case 0xe: log_err_2(0x6c, REC->s); break;
        case 0xa:
        case 0x14:
        case 0x15:
            notify_919b50(1);
            break;
        default: break;
        }
    } else {
        switch (REC->a) {
        case 1: log_err_1(0x7f); break;
        case 2: log_err_1(0x66); break;
        case 3: log_err_2(0x63, REC->s); break;
        case 4: log_err_1(0x65); break;
        case 5: log_err_2(0x64, REC->s); break;
        case 6: notify_5d9ca0(1); break;
        case 7: log_err_2(0x89, REC->s); break;
        case 8:
            if (REC->b == 3) {
                log_err_1(0x84);
            } else if (REC->b == 0x16 && check_124b420(get_obj_2bb7b0())) {
                log_err_1(0x3ec);
            } else {
                log_err_1(0x6a);
            }
            break;
        case 9: log_err_1(0x7b); break;
        case 0xa: log_err_2(0x7a, REC->s); break;
        case 0xb: log_err_2(0x79, REC->s); break;
        case 0xc: log_err_1(0x83); break;
        case 0x11: log_err_1(0x85); break;
        case 0x12: log_err_1(0x86); break;
        case 0xd: log_err_2(0x87, REC->s); break;
        case 0xe: log_err_2(0x88, REC->s); break;
        case 0x13: log_err_2(0x177, REC->s); break;
        case 0x14:
            if (REC->b == 5) {
                notify_919b50(1);
            }
            break;
        case 0x19: log_err_1(0x8a); break;
        case 0x1a: log_err_1(0x8b); break;
        case 0x1f: log_err_1(0x8c); break;
        case 0x1c: log_err_1(0x92); break;
        case 0x1d: log_err_1(0x1a); break;
        case 0x20: log_err_1(0x93); break;
        case 0x22: log_err_1(0x359); break;
        case 0x23: log_err_1(0x35a); break;
        case 0x24: log_err_1(0x365); break;
        case 0x25: log_err_1(0x366); break;
        case 0x26: log_err_1(0x367); break;
        case 0x27: show_dlg_5d6000(0, get_cstr("a", -1, 0, 0), 0); break;
        case 0x28: show_dlg_5d6000(0, get_cstr("b", -1, 0, 0), 1); break;
        case 0x29: log_err_1(0x70); break;
        case 0x2a: log_err_1(0x3c6); break;
        default: break;
        }
    }
}
#undef REC

// 2) Slot action handler 0x14125af38 (1,649B)
struct Info5af { uint8_t pad[4]; uint8_t tag; };
struct Obj5af {
    struct Vtbl {
        uint8_t pad[0x388];
        Info5af* (__fastcall *get_info)(Obj5af*, uint32_t, uint32_t);
    };
    Vtbl* vtbl;
};

void od_5af38(Obj5af* self, uint32_t type, void* item) {
    void* p50 = nullptr;
    switch (type) {
    case 0xf:  p50 = fn_247a20(self, 0, true); break;
    case 0x10: p50 = fn_247a20(self, 1, true); break;
    case 0x11: p50 = fn_247a20(self, 2, true); break;
    default:   p50 = fn_2479f0(self, type); break;
    }
    Info5af* info = self->vtbl->get_info(self, 2, 0);
    int is_sp = (info != nullptr && (info->tag == 0x1a || info->tag == 0x19)) ? 1 : 0;
    void* sub = fn_2db5c0(self);
    void* p58 = fn_2446c0(sub);
    int is_f = (item != nullptr && fn_40d520(item) == 0xf) ? 1 : 0;
    switch (type) {
    case 0xf: {
        fn_3e49c0(sub, 0);
        if (is_sp && fn_244830(sub) == 2) {
            void* w = nullptr;
            w = fn_a56c80(fn_244110(self), 1);
            if (w) {
                fn_a56350(w);
                fn_a56510(w, true);
            }
            fn_3f0ea0(sub, is_f ? 1 : 0, fn_3e8170(sub, fn_40d7b0(item)));
            if (w) {
                fn_a56370(w, fn_244110(self), 1, 0, 0);
                fn_a57630(w);
            }
        } else {
            fn_3f0ea0(sub, is_f ? 1 : 0, fn_3e8170(sub, fn_40d7b0(item)));
        }
        fn_405e00(self, 0);
        break;
    }
    case 0x10: {
        fn_3e49c0(sub, 1);
        if (!is_sp && fn_244830(sub) == 2) {
            void* w = nullptr;
            w = fn_a56c80(fn_244110(self), 2);
            if (w) {
                fn_a56350(w);
                fn_a56510(w, true);
            }
            fn_3f0ea0(sub, (fn_40d520(item) == 0xe) ? 2 : 1, fn_3e8170(sub, fn_40d7b0(item)));
            if (w) {
                fn_a56370(w, fn_244110(self), 2, 0, 0);
                fn_a57630(w);
            }
        } else {
            fn_3f0ea0(sub, (fn_40d520(item) == 0xe) ? 2 : 1, fn_3e8170(sub, fn_40d7b0(item)));
        }
        fn_405e00(self, 0);
        break;
    }
    case 0x11: {
        if (fn_244830(sub) == 2) {
            int t = fn_40d5c0(item);
            if (t == 0x1a || t == 0x19) {
                fn_a56500(fn_244110(self), 1);
                fn_5d7490(fn_244110(self), 0);
            } else {
                fn_a56500(fn_244110(self), 2);
                fn_5d7490(fn_244110(self), 1);
            }
        }
        if (p58) fn_5e52e0(p58, 0xb);
        fn_405e00(self, 0);
        break;
    }
    default: {
        if (fn_2b88b0(self) && p58) {
            fn_5e5c10(p58, type);
        }
        break;
    }
    }
    if (p58) fn_5e52e0(p58, 0xb);
    if (type != 0x11 || (fn_3ea880(sub) && fn_244830(sub) == 2)) {
        fn_242a10(self, p50, type);
    } else {
        fn_3ea910(sub);
    }
    if (type == 0xf && fn_249450(fn_244d20(sub))) {
        fn_2e9680(self);
        fn_2d9780(self);
    }
    fn_3f8980(sub, p50 ? fn_40d3c0(p50) : 0, type);
}

// 3) Hash table bucket rehash (2 x 426B = 852B)
struct HtNode { uint8_t pad[0x28]; uint32_t hash; };
struct HtTmp {
    uint8_t d[0x20];
    HtTmp() { ht_init_2029f0(this); }
    ~HtTmp() { ht_dtor_203e30(this); }
    __forceinline void reserve(uint32_t n) { ht_reserve_238fa0(this, n); }
    __forceinline void insert(HtNode* n) { ht_insert_24b9e4(this, n); }
};
struct HtBuckets {
    uint8_t d[0x20];
    __forceinline HtTmp& at(uint64_t i) { return *static_cast<HtTmp*>(ht_bucket_2049b0(this, static_cast<uint32_t>(i))); }
    __forceinline void resize(uint64_t n) { ht_resize_255ab0(this, static_cast<uint32_t>(n)); }
};
struct HtArr {
    uint8_t pad[0x28];
    HtBuckets buckets;
    uint32_t mask;
};

void od_47fc4(HtArr* h, uint32_t new_cap) {
    uint32_t old_cap = h->mask + 1;
    uint32_t zero = 0;
    HtTmp tmp;
    tmp.reserve(zero);
    for (uint32_t i = 0; i < old_cap; ++i) {
        ht_move_240ba8(&tmp, &h->buckets.at(i), 2, 0);
    }
    h->buckets.resize(new_cap);
    for (uint32_t i = 0; i < new_cap; ++i) {
        h->buckets.at(i).reserve(zero);
    }
    h->mask = new_cap - 1;
    while (HtNode* n = static_cast<HtNode*>(ht_pop_211980(&tmp))) {
        uint32_t hv = n->hash;
        uint32_t idx = hv % h->mask;
        h->buckets.at(idx).insert(n);
    }
}

// 4) GUID packet send (7 x 82B = 574B)
struct Guid16 { uint64_t lo, hi; };
struct Pkt {
    uint8_t pad[0x20];
    uint8_t holder[8];
    Pkt() { pkt_ctor(this); }
    ~Pkt() { pkt_dtor(this); }
    void send() { pkt_send(this); }
};
void od_cl1_pkt(void*, const Guid16* g) {
    Pkt p;
    Guid16 tmp = *g;
    *static_cast<Guid16*>(get_rec_28(p.holder)) = tmp;
    p.send();
}

// 5) Global state lookup guards (4 x 75B = 300B)
struct Sub456 { bool has(const void* x); };
template<size_t OFF>
struct Glob456T {
    Sub456 sub;
    uint8_t pad[OFF - 1];
    uint32_t val;
};
template<size_t OFF> struct Holder456 { static Glob456T<OFF>* ptr; };
template<size_t OFF> Glob456T<OFF>* Holder456<OFF>::ptr = nullptr;
template<size_t OFF>
uint32_t od_cl2_chk(const void* x) {
    if (!Holder456<OFF>::ptr || Holder456<OFF>::ptr->sub.has(x)) return 0;
    return Holder456<OFF>::ptr->val;
}
template uint32_t od_cl2_chk<0x2b10>(const void*);
template uint32_t od_cl2_chk<0x2b14>(const void*);
template uint32_t od_cl2_chk<0x2b18>(const void*);
template uint32_t od_cl2_chk<0x2b1c>(const void*);

// 6) Unit distance range checks (2 x 235B = 470B)
struct Vec3 { float x, y, z; };
struct Unit390 {
    struct Vtbl {
        uint8_t pad[0x1c0];
        Vec3* (__fastcall *get_pos)(Unit390*, Vec3*);
    };
    Vtbl* vtbl;
};
extern uint8_t g_ctx_390[];
template<uint32_t LINE>
int od_cl3_inrange(Unit390* a) {
    Unit390* b = static_cast<Unit390*>(lookup_1485370(g_ctx_390, get_id_518e00(), "file", LINE));
    if (!b) return 0;
    struct { Vec3 a; Vec3 b; } p;
    Vec3 diff;
    Vec3* pa = a->vtbl->get_pos(a, &p.a);
    Vec3* pb = b->vtbl->get_pos(b, &p.b);
    vec_sub(&diff, pb, pa);
    return !(vec_len(&diff) > get_range(b));
}
template int od_cl3_inrange<0x10ed>(Unit390*);
template int od_cl3_inrange<0x10bd>(Unit390*);

// 7) Object reset + dtor stubs (3 x 84B = 252B)
struct Obj392Real {
    uint32_t a;
    uint32_t pad4;
    uint64_t b;
    uint32_t c;
    __forceinline void dtor_body(uint32_t flags = 0) {
        inner392_dtor(this);
        if ((flags & 1u) != 0) op_del_sz(this, 0x18);
    }
};
void od_cl4_reset(Obj392Real* o) {
    o->dtor_body();
    o->c = 0;
    o->a = 0;
    o->b = 0;
}

// 8) Vector move + destroy + free (3 funcs = 348B)
template<int SZ> struct E { uint8_t d[SZ]; };
template<typename T>
struct VecM {
    T* data; uint64_t size; uint64_t cap;
    void free_buf();
};
template<typename T>
void od_cl5_move_free(VecM<T>* v, T* dst) {
    uint8_t tag1, tag2;
    copy_range_tag(v->data, v->data + v->size, dst, tag1);
    destroy_range_tag(v->data, v->data + v->size, tag2);
    v->free_buf();
}
template void od_cl5_move_free<uint32_t>(VecM<uint32_t>*, uint32_t*);
template void od_cl5_move_free<uint64_t>(VecM<uint64_t>*, uint64_t*);
template void od_cl5_move_free<E<12>>(VecM<E<12>>*, E<12>*);

} // namespace db2_od_wave4
