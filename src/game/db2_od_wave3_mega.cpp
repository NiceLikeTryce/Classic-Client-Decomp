// Matched MSVC 14.28 /Od /Ob1 /Os /Oi /GS- /Gy /std:c++17 /MD /DNDEBUG
// 26 exact functions (+8,889B net) in the unoptimized DB2 / container island (0x1411f9bd4..0x141253f74).
#include <cstdint>

namespace db2_od_wave3 {

extern "C" {
    void* alloc_raw_node(void* p, int n);
    void* ctor_node_od(void* p);
    void* smem_alloc_od(size_t sz, size_t align, const char* file, int unk4, int line, int flags);
    void smem_free_od(void* p, const char* file, int line, int flags);
    void* placement_chk(size_t sz, void* p);
    void* obj_identity(void* p);
    void log_pair(const char* name, uint32_t v);
    const char* get_cstr(const char* a, int b, int c, int d);
    bool check_e9a0(void* p);
    void* get_rec_28(void* self_plus_20);
    void log_err_1(uint32_t code);
    void log_err_2(uint32_t code, const char* a);
    void log_err_3(uint32_t code, const char* a, const char* b);
    void log_err_u32(uint32_t code, const char* a, uint32_t b);
    void notify_bool(bool b);
    void cb_7839a0();
    void cb_1042080();
    void cb_109bdc0();
    void fmt_time(char* buf, uint32_t sz, uint64_t ms, const char* fmt, uint64_t a, uint8_t b, uint8_t c);
}

// 1) Doubly-linked list node alloc + push_front (12 x 211B = 2,532B)
struct EmptyTag { uint8_t b; };
extern "C" void* placement_chk3(size_t sz, EmptyTag tag, void* p);
struct Node { Node* next; Node* prev; uint8_t p[0x38]; };
struct DList { Node* next; Node* prev; uint64_t count; };

template<size_t SZ>
void* od_list_push_ok(DList* lst) {
    uint8_t tmp;
    Node* n = static_cast<Node*>(alloc_raw_node(&tmp, 1));
    EmptyTag tag{};
    void* p = placement_chk3(SZ, tag, n);
    (void)(p ? ctor_node_od(p) : nullptr);
    Node* hd = reinterpret_cast<Node*>(lst);
    n->next = hd->next;
    n->prev = hd;
    hd->next = n;
    n->next->prev = n;
    lst->count += 1;
    return reinterpret_cast<uint8_t*>(n) + 0x10;
}

template void* od_list_push_ok<0x38>(DList*);
template void* od_list_push_ok<0x48>(DList*);
template void* od_list_push_ok<0x50>(DList*);

// 2) Power-of-two grow step calculators (3 x 126B = 378B)
struct GrowHdr {
    uint32_t count;
    uint32_t pad[5];
    uint32_t grow;
};

template<uint32_t MAX_G>
uint32_t od_calc_grow(GrowHdr* h, uint32_t need) {
    uint32_t a = MAX_G;
    uint32_t b = MAX_G;
    if (need < MAX_G) {
        while ((need & (need - 1)) != 0) {
            need &= (need - 1);
        }
        return (need < 1) ? 1 : need;
    } else {
        h->grow = MAX_G;
        return MAX_G;
    }
}

template uint32_t od_calc_grow<0x40>(GrowHdr*, uint32_t);
template uint32_t od_calc_grow<0x20>(GrowHdr*, uint32_t);
template uint32_t od_calc_grow<0x0a>(GrowHdr*, uint32_t);

// 3) Copy 2x5 uint32 pair arrays (0x14125365c = 292B)
struct Pair { uint32_t a; uint32_t b; };
struct PairArr5 {
    Pair v[5];
    __forceinline const Pair& operator[](int i) const { return v[i]; }
};
struct Src5365c { uint64_t hdr; PairArr5 p1; PairArr5 p2; };
struct Dst5365c { uint64_t hdr; uint32_t a1[5]; uint32_t b1[5]; uint32_t a2[5]; uint32_t b2[5]; };

void od_copy_5pairs(const Src5365c* s, Dst5365c* d) {
    d->hdr = s->hdr;
    for (int i = 0; i < 5; ++i) {
        d->a1[i] = s->p1[i].a;
        d->b1[i] = s->p1[i].b;
        log_pair("p1", d->a1[i]);
    }
    for (int i = 0; i < 5; ++i) {
        d->a2[i] = s->p2[i].a;
        d->b2[i] = s->p2[i].b;
    }
}

// 4) TSGrowableArray::Resize clones (6 funcs = 2,026B)
template<int SZ> struct RawE { uint8_t d[SZ]; };
struct P8 { uint64_t v; };

template<typename T, bool CustomTag, bool UseId>
struct TsgArr {
    uint32_t count;
    uint32_t pad4;
    T* data;
    uint32_t cap;
    int get_free_tag();
};

template<typename T, bool CustomTag, bool UseId>
void tsg_resize_impl(TsgArr<T, CustomTag, UseId>* a, uint32_t new_cap, uint64_t free_file, uint64_t alloc_file) {
    uint32_t i;
    T* old = a->data;
    for (i = new_cap; i < a->count; ++i) {}
    a->cap = new_cap;
    a->data = nullptr;
    if (new_cap != 0) {
        a->data = static_cast<T*>(smem_alloc_od(static_cast<size_t>(new_cap) * sizeof(T), 8, reinterpret_cast<const char*>(alloc_file), 0, -7, 0));
    }
    if (old != nullptr) {
        uint32_t n = (new_cap < a->count) ? new_cap : a->count;
        for (i = 0; i < n; ++i) {
            T* dst = static_cast<T*>(placement_chk(sizeof(T), a->data + i));
            if constexpr (UseId) {
                *dst = *static_cast<T*>(obj_identity(old + i));
            } else {
                *dst = old[i];
            }
        }
        if constexpr (CustomTag) {
            smem_free_od(old, reinterpret_cast<const char*>(free_file), a->get_free_tag(), 0);
        } else {
            smem_free_od(old, reinterpret_cast<const char*>(free_file), -2, 0);
        }
    }
}

template void tsg_resize_impl<uint8_t,  false, true>(TsgArr<uint8_t,  false, true>*,  uint32_t, uint64_t, uint64_t);
template void tsg_resize_impl<uint32_t, false, true>(TsgArr<uint32_t, false, true>*,  uint32_t, uint64_t, uint64_t);
template void tsg_resize_impl<uint32_t, true,  true>(TsgArr<uint32_t, true,  true>*,  uint32_t, uint64_t, uint64_t);
template void tsg_resize_impl<uint64_t, false, false>(TsgArr<uint64_t, false, false>*, uint32_t, uint64_t, uint64_t);
template void tsg_resize_impl<P8,       true,  false>(TsgArr<P8,       true,  false>*, uint32_t, uint64_t, uint64_t);
template void tsg_resize_impl<RawE<24>, false, false>(TsgArr<RawE<24>, false, false>*, uint32_t, uint64_t, uint64_t);

// 5) Bounded string append helper (2 x 346B = 692B)
void od_strcat_44530(void* self, char* dst, int max_len) {
    if (check_e9a0(reinterpret_cast<uint8_t*>(self) + 0xe9a0)) {
        const char* s = get_cstr("key", -1, 0, 0);
        if (s && *s) {
            size_t cap = static_cast<size_t>(max_len);
            char* d = dst;
            const char* p = s;
            size_t rem = cap;
            while (rem-- != 0 && *d != 0) ++d;
            size_t used = static_cast<size_t>(d - dst);
            rem = cap - used;
            if (rem == 0) return;
            while (*p != 0) {
                if (rem != 1) {
                    *d = *p;
                    ++d;
                    --rem;
                }
                ++p;
            }
            *d = 0;
        }
    }
}

// 6) Status/error dispatch switch 0x141239aac (1,319B)
struct Rec9aac {
    uint8_t b0;
    uint8_t b1;
    char s2[0x61];
    char s63[1];
};
struct Self9aac {
    uint8_t pad[0x20];
    uint8_t holder[8];
};
#define REC (static_cast<Rec9aac*>(get_rec_28(self->holder)))

void od_39aac(Self9aac* self) {
    if (REC->b1 == 0) {
        switch (REC->b0) {
        case 0: log_err_2(0x243, REC->s2); break;
        case 1: {
            const char* a = REC->s2;
            const char* b = REC->s63;
            log_err_3(0x244, b, a);
            break;
        }
        case 3: log_err_2(0x245, REC->s2); break;
        case 0xe:
            log_err_2(0x246, REC->s2);
            break;
        default: break;
        }
        notify_bool(true);
    } else {
        switch (REC->b1) {
        case 1: log_err_1(0x247); break;
        case 2: log_err_1(0x248); break;
        case 3: log_err_2(0x249, REC->s63); break;
        case 4: log_err_1(0x24a); break;
        case 5: log_err_2(0x24b, REC->s63); break;
        case 6: log_err_1(0x24c); break;
        case 7: log_err_2(0x24d, REC->s2); break;
        case 8:
            if (REC->b0 == 3) {
                log_err_2(0x24e, REC->s2);
            } else {
                log_err_1(0x24f);
            }
            break;
        case 9: log_err_1(0x250); break;
        case 0xa: {
            const char* a = REC->s2;
            const char* b = REC->s63;
            log_err_3(0x251, b, a);
            break;
        }
        case 0xb: log_err_2(0x252, REC->s63); break;
        case 0xc: log_err_1(0x253); break;
        case 0x13: log_err_2(0x177, REC->s63); break;
        case 0x15: log_err_2(0x25b, REC->s63); break;
        case 0x16: log_err_2(0x25c, REC->s63); break;
        case 0x17: log_err_2(0x25d, REC->s2); break;
        case 0x1b: log_err_1(0x25f); break;
        case 0x1e: log_err_1(0x260); break;
        case 0x21: log_err_1(0x261); break;
        case 0x2a:
            if (REC->s63 && REC->s63[0] != 0) {
                log_err_2(0x40b, REC->s63);
            } else {
                log_err_1(0x262);
            }
            break;
        case 0x14:
            log_err_1(0x247);
            break;
        default: break;
        }
    }
}
#undef REC

// 7) Status/error dispatch switch 0x14123b324 (1,650B)
struct Rec3b324 {
    char name[0x132];
    uint8_t sub_code;
    uint8_t code;
    uint32_t val;
};
struct Self3b324 {
    uint8_t pad[0x20];
    uint8_t holder[8];
};
#define REC (static_cast<Rec3b324*>(get_rec_28(self->holder)))

void od_3b324(Self3b324* self) {
    switch (REC->code) {
    case 0:
        switch (REC->sub_code) {
        case 0:
            if (REC->name[0] != 0) {
                log_err_2(0x47, REC->name);
            }
            break;
        case 1: break;
        case 2:
            log_err_1(0x53);
            cb_7839a0();
            cb_1042080();
            break;
        default: break;
        }
        break;
    case 1: log_err_2(0x58, REC->name); break;
    case 2: log_err_2(0x5a, REC->name); break;
    case 3: log_err_2(0x5b, REC->name); break;
    case 4: log_err_1(0x5d); break;
    case 5: log_err_2(0x4b, REC->name); break;
    case 6: log_err_1(0x59); break;
    case 7: log_err_1(0x5e); break;
    case 8: log_err_1(0x124); break; break;
    case 0xc: log_err_1(0x241); break;
    case 0xd: log_err_1(0x27d); break;
    case 0xf: log_err_1(0x2ca); break;
    case 0x10: log_err_1(0x2cb); break;
    case 0x11: log_err_1(0x2cc); break;
    case 0x12: log_err_1(0x2cd); break;
    case 0x13: log_err_2(0x2ce, REC->name); break;
    case 0x14: log_err_1(0x2cf); break;
    case 0x1a: log_err_1(0x2d7); break;
    case 0x15: {
        char buf[0x100];
        fmt_time(buf, 0x100, static_cast<uint64_t>(REC->val * 1000u), "", 0, 1, 0);
        log_err_2(0x2d0, buf);
        break;
    }
    case 0x18: {
        char buf[0x100];
        fmt_time(buf, 0x100, static_cast<uint64_t>(REC->val * 1000u), "", 0, 1, 0);
        log_err_2(0x2d1, buf);
        break;
    }
    case 0x26: {
        char buf[0x100];
        fmt_time(buf, 0x100, static_cast<uint64_t>(REC->val * 1000u), "", 0, 1, 0);
        log_err_2(0x2d2, buf);
        break;
    }
    case 0x1c: log_err_1(0x2d8); break;
    case 0x1d: log_err_1(0x2d9); break;
    case 0x1e: log_err_1(0x2dc); break;
    case 0x16: log_err_1(0x2d3); break;
    case 0x17: log_err_1(0x2d4); break;
    case 0x19: log_err_1(0x2dd); break;
    case 0x1f: log_err_1(0x360); break;
    case 0x20: log_err_1(0x361); break;
    case 0x21: log_err_1(0x4c); break;
    case 0x22: log_err_1(0x2de); break;
    case 0xe:
        switch (REC->sub_code) {
        case 4:
            log_err_1(0x2c2);
            cb_109bdc0();
            break;
        case 0:
        default:
            log_err_1(0x2c3);
            break;
        }
        break;
        break;
    case 0x23: log_err_2(0x2df, REC->name); break;
    case 0x24: {
        uint32_t v = REC->val;
        const char* nm = REC->name;
        log_err_u32(0x2da, nm, v);
        break;
    }
    case 0x25: log_err_1(0x2db); break;
    default: break;
    }
}
#undef REC

} // namespace db2_od_wave3
