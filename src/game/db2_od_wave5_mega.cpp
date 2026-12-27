// WowClientDB2 & container island /Od /Ob1 /Os /Oi Wave 5
// Exact 100.000% masked matches verified with MSVC 14.28:
//   /Od /Ob1 /Os /Oi /GS- /Gy /std:c++17 /MD /DNDEBUG
//
// Functions (8 exact = +6,650B):
//   0x14123ee98 (2,354B) db2_od_emit_entries_3ee98
//   0x14124dad4 (2,020B) db2_od_apply_settings_4dad4
//   0x141203034 (  720B) db2_od_ctor_3034
//   0x14123e504 (  644B) db2_od_build_info_3e504
//   0x14123e928 (  507B) db2_od_update_pair_3e928
//   0x14123e828 (  256B) db2_od_dispatch_3e828
//   0x14123e788 (   78B) db2_od_check_eq_3e788
//   0x141203304 (   71B) db2_od_ctor_3304

#include <cstdint>
#include <cstring>
#include <malloc.h>

extern "C" {
    void* get_rec_28(void* holder);
    void* smem_alloc_20bca0(uint32_t sz, uint32_t flag, const char* file, uint32_t tid, uint32_t line, uint32_t z);
    void* placement_chk_415c40(uint32_t sz, void* p);
    uint32_t get_tid_93c0f0(const char* file);
    void smem_free_20ae60(void* p, uint32_t sz);
    void* get_str_963600(const char* s, int32_t a, uint32_t b, uint32_t c);
    void ui_err_16074e0(void* msg, uint32_t a, uint32_t b);
    void fmt_20cf90(char* dst, uint32_t sz, const char* fmt, void* a, uint32_t b, uint32_t c, uint32_t d);

    // 3ee98
    bool check_8870c0(void* ctx, uint32_t id);
    bool check_2376580(void* mgr, uint32_t a, uint32_t b);
    void* get_mgr_23765e0(uint32_t id);
    void call_1284560(const void* guid, const void* item, uint32_t id, uint32_t d14, uint32_t d10, float f18, bool ok, uint32_t z, bool is8, const void* opt);
    void call_1283900(const void* guid, const void* item, uint32_t id, uint32_t d10, uint32_t z);
    void call_1283250(const void* guid, const void* item, uint32_t id);
    void call_12831b0(const void* guid, const void* item, uint32_t id, uint32_t d10, uint32_t d14);
    void call_1613f70(const void* guid, const void* item, uint32_t id);
    void call_1614640(void* guid, uint32_t v);
    void call_1285be0(const void* guid, const void* item, uint32_t id, uint32_t idx, uint32_t type);
    void call_1613bc0(void* guid, uint32_t v);
    void call_16137c0(const void* guid, const void* item);
    void call_1285200(const void* guid, const void* item, uint32_t id);

    // 4dad4
    void f_1a30140(void* self);
    void f_12554f0(uint32_t v);
    void f_15f1ad0(uint8_t v);
    void f_15f1ac0(uint32_t a, uint32_t b);
    void f_1255500(uint32_t v);
    void f_1255510(uint32_t v);
    void f_183ad30(uint8_t v);
    void f_183ad50(uint8_t v);
    void f_183acd0(uint8_t v);
    void f_183acf0(uint8_t v);
    void f_183ad10(uint8_t v);
    void f_183ada0(void* p);
    void f_183ad70(uint8_t v);
    void f_16ab6c0(uint32_t v);
    void f_16ab6d0(uint8_t a, uint8_t b, uint8_t c);
    void f_173f780(uint8_t a, uint32_t b, uint8_t c, uint8_t d, uint8_t e, uint64_t f);
    void* f_15f51a0();
    void f_15f5aa0(void* p, uint8_t b, float f);
    void f_19ee600(uint8_t v);
    void f_15f1ae0(uint8_t a, uint32_t b, uint32_t c, uint32_t d);
    void f_182a2e0(uint8_t v);
    void f_1255de0(uint8_t v);
    void f_167a700(uint8_t v);
    void f_186f170(uint8_t v);
    void f_186f180(uint32_t a, uint32_t b);
    void f_1873700(void* p);
    void f_16de800(uint8_t v);
    void f_16de7c0(uint8_t v);
    void f_17efa50(uint8_t v);
    void f_17ef6c0(uint8_t v);
    void f_17f0070(uint8_t v);
    void f_17f00c0(uint8_t v);
    void f_1bc1330(uint8_t v);
    void f_1bc1420(uint32_t v);
    void f_1bc1430(uint32_t v);
    void f_1bc1410(uint8_t v);
    void f_1bc1390(uint8_t v);
    void f_1ff120(void* p);
    void f_1242cac(void* self);
    void f_24a25c0(uint32_t a, void* b);

    // 3034 / 3304
    void f_12a9c90(void* self, void* a, void* b);
    void f_201540(void* arr, uint32_t elem_sz, uint32_t count, void* ctor);
    void f_1202b48(void* p);
    void f_1202ab0(void* p);
    void f_1241070(void* p);
    void f_1202a54(void* p);
    void f_427050(void* p);
    uint32_t f_97b680();
    void f_37cb80(void* p, uint8_t v);
    void f_2013d0(void* p);
    void cb_ctor_a();
    void cb_ctor_b();
    void cb_ctor_c();

    // 3e828 / 3e928 / 3e504 / 3e788
    void f_1281e80(void* a, void* b, uint32_t c, uint32_t d, void* e, uint32_t f, uint32_t g);
    void f_1282ee0(void* a, void* b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, void* i);
    int8_t f_13ea990();
    void* f_1485300(void* g, int32_t cls, const char* file, uint32_t line);
    void f_13e1ea0(void* obj, void* g, uint32_t d24, uint32_t z, void* p, uint8_t b1, uint8_t b2, uint8_t b3);
    void f_15f1ed0(void* g, uint32_t d24, uint32_t d30, uint32_t z);
    void* f_427050_r(void* p);
    void* f_6f4ec0(void* db, void* id_p, void* out, uint32_t z, void* p1, void* p2);
    uint32_t f_1869600(void* p, void* tbl, uint32_t n);
    void* f_1269370();
    void f_1637870(void* p204, void* buf, uint32_t code, void* p, void* p1, uint32_t z, void* tbl, uint32_t n, void* p2, uint32_t z2, uint8_t b);
    void f_186b610(uint32_t a, uint32_t b, void* c, void* d, uint32_t e, void* f, void* g);
    void f_186bbd0(uint32_t code, void* buf);
    void f_109c150();
    void* f_1245990(void* out);
    bool f_b8e950(void* rec, void* other);
    void f_2525230();
}

namespace w5_3ee98 {
// 2) 0x14123ee98 (2,354B)
struct Guid16 { uint64_t lo, hi; };
template<typename T>
struct VecR {
    T* data; uint64_t size; uint64_t cap;
    __forceinline uint64_t count() const { return size; }
    __forceinline const T& operator[](uint32_t i) const { return data[i]; }
};
struct Sub8 { uint8_t d[0x10]; uint32_t d10; uint32_t d14; float f18; uint32_t pad1c; };
struct Sub20 { uint8_t d[0x10]; uint32_t d10; uint32_t pad14; };
struct Sub38 { uint8_t d[0x10]; int32_t d10; int32_t d14; };
struct Sub50 { uint8_t d[0x10]; };
struct Entry98 {
    int32_t type;           // +0x00
    uint32_t pad04;
    VecR<Sub8> v8;          // +0x08 (size=+0x10)
    VecR<Sub20> v20;        // +0x20 (size=+0x28)
    VecR<Sub38> v38;        // +0x38 (size=+0x40)
    VecR<Sub50> v50;        // +0x50 (size=+0x58)
    VecR<uint32_t> v68;     // +0x68 (size=+0x70)
    VecR<uint32_t> v80;     // +0x80 (size=+0x88)
};
struct OptC8 {
    uint8_t d[0x40];
    bool present;
    __forceinline const OptC8* get() const { return present ? this : nullptr; }
};
struct Rec3ee98 {
    Guid16 guid;            // +0x00
    uint32_t id;            // +0x10
    uint32_t pad14;
    VecR<Entry98> entries;  // +0x18 (size=+0x20)
    uint8_t pad30[0x98];
    OptC8 opt;              // +0xc8 (present=+0x108)
};
struct MgrWrap {
    __forceinline bool has(uint32_t a, uint32_t b) { return check_2376580(this, a, b) != 0; }
};
struct Self3ee98 { uint8_t pad[0x20]; uint8_t holder[8]; };
extern uint8_t g_ctx_8870c0[];
#define REC (static_cast<Rec3ee98*>(get_rec_28(self->holder)))

void db2_od_emit_entries_3ee98(Self3ee98* self) {
    Guid16 guid = REC->guid;
    uint32_t id = REC->id;
    uint32_t n = static_cast<uint32_t>(REC->entries.count());
    if (!check_8870c0(g_ctx_8870c0, id)) return;
    for (uint32_t i = 0; i < n; ++i) {
        const Entry98* e = &REC->entries[i];
        int32_t type = e->type;
        switch (type) {
        case 8:
        case 0x3e:
            for (uint32_t j = 0; j < e->v8.count(); ++j) {
                const Sub8* s = &e->v8[j];
                bool ok = static_cast<MgrWrap*>(get_mgr_23765e0(id))->has(3, 0x2000000);
                call_1284560(&guid, &s->d, id, s->d14, s->d10, s->f18, ok, 0, (type == 8), REC->opt.get());
            }
            break;
        case 0x13:
            for (uint32_t j = 0; j < e->v20.count(); ++j) {
                const Sub20* s = &e->v20[j];
                call_1283900(&guid, &s->d, id, s->d10, 0);
            }
            break;
        case 0x6f:
            for (uint32_t j = 0; j < e->v38.count(); ++j) {
                const Sub38* s = &e->v38[j];
                if (s->d10 == -1 && s->d14 == -1) {
                    call_1283250(&guid, &s->d, id);
                } else {
                    call_12831b0(&guid, &s->d, id, s->d10, s->d14);
                }
            }
            break;
        case 0x21:
        case 0x3b:
            for (uint32_t j = 0; j < e->v50.count(); ++j) {
                const Sub50* p50 = &e->v50[j];
                call_1613f70(&guid, &p50->d, id);
            }
            break;
        case 0x18:
        case 0x9d:
        case 0xbd:
        case 0xde:
            for (uint32_t j = 0; j < e->v68.count(); ++j) {
                const uint32_t* p68 = &e->v68[j];
                call_1614640(&guid, *p68);
            }
            break;
        case 0x1c:
        case 0x32:
        case 0x33:
        case 0x38:
        case 0x4c:
        case 0x53:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0xab:
            for (uint32_t j = 0; j < e->v50.count(); ++j) {
                const Sub50* p50b = &e->v50[j];
                call_1285be0(&guid, &p50b->d, id, i, type);
            }
            break;
        case 0x65:
            for (uint32_t j = 0; j < e->v80.count(); ++j) {
                const uint32_t* p80 = &e->v80[j];
                call_1613bc0(&guid, *p80);
            }
            break;
        case 0x66:
            for (uint32_t j = 0; j < e->v50.count(); ++j) {
                const Sub50* p50c = &e->v50[j];
                call_16137c0(&guid, &p50c->d);
            }
            break;
        case 0x12:
        case 0x71:
        case 0xac:
            for (uint32_t j = 0; j < e->v50.count(); ++j) {
                const Sub50* p50d = &e->v50[j];
                call_1285200(&guid, &p50d->d, id);
            }
            break;
        default: break;
        }
    }
}
#undef REC


}

namespace w5_4dad4 {


// 1) 0x14124dad4 (2,020B)
struct Opt14 {
    uint8_t b0, b1, b2, b3;
    uint8_t pad4[0x10];
    uint8_t present;
    __forceinline uint8_t is_set() const { return present; }
    __forceinline const Opt14* get() const { return present ? this : nullptr; }
};
struct Opt3 {
    uint32_t a, b, c;
    uint8_t present;
    __forceinline uint8_t is_set() const { return present; }
    __forceinline const Opt3* get() const { return present ? this : nullptr; }
};
struct Rec4dad4 {
    uint8_t b0, b1;
    uint8_t pad2[2];
    Opt14 opt4;
    uint8_t pad19[3];
    uint8_t b1c;
    uint8_t pad1d[3];
    uint32_t d20, d24;
    uint8_t b28, b29, b2a, b2b;
    uint32_t d2c, d30;
    uint8_t b34;
    uint8_t pad35[3];
    Opt3 opt38;
    uint8_t pad45[0x15];
    uint8_t b5d, b5e, b5f, b60;
    uint8_t pad61[3];
    uint32_t d64, d68, d6c;
    uint8_t b70, b71, b72, pad73;
    uint32_t d74;
    uint8_t b78;
    uint8_t pad79[3];
    uint8_t arr7c[0x5c];
    uint8_t bd8;
    uint8_t padd9[7];
    uint64_t q_e0;
    uint32_t d_e8;
    uint8_t b_ec, b_ed, b_ee, pad_ef;
    uint32_t d_f0, d_f4;
    uint8_t b_f8;
    uint8_t pad_f9[7];
    uint8_t b_100;
    uint8_t pad_101[0x27];
    uint8_t b_128, b_129;
    uint8_t pad_12a[8];
    uint8_t b_132, b_133;
    uint32_t d_134;
    uint8_t arr_138[8];
};
struct Self4dad4 { uint8_t pad[0x20]; uint8_t holder[8]; };
extern volatile uint32_t g_sz_1573940;
#define REC (static_cast<Rec4dad4*>(get_rec_28(self->holder)))

void db2_od_apply_settings_4dad4(Self4dad4* self) {
    f_1a30140(self);
    f_12554f0(REC->b0);
    f_15f1ad0(REC->b1c);
    uint32_t d24 = REC->d24;
    uint32_t d20 = REC->d20;
    f_15f1ac0(d20, d24);
    f_1255500(REC->d2c);
    f_1255510(REC->d30);
    f_183ad30(REC->opt4.is_set());
    if (REC->opt4.is_set()) {
        f_183ad50(REC->opt4.get()->b0);
        f_183acd0(REC->opt4.get()->b1);
        f_183acf0(REC->opt4.get()->b2);
        f_183ad10(REC->opt4.get()->b3);
        f_183ada0(const_cast<Opt14*>(REC->opt4.get()));
    }
    f_183ad70(REC->b2b);
    f_16ab6c0(REC->d_e8);
    uint8_t b2a = REC->b2a;
    uint8_t b29 = REC->b29;
    uint8_t b28 = REC->b28;
    f_16ab6d0(b28, b29, b2a);
    uint64_t qe0 = REC->q_e0;
    uint8_t bd8 = REC->bd8;
    uint8_t b71 = REC->b71;
    uint8_t b70 = REC->b70;
    uint32_t d6c = REC->d6c;
    uint8_t b5e = REC->b5e;
    f_173f780(b5e, d6c, b70, b71, bd8, qe0);
    void* p = f_15f51a0();
    float f74 = static_cast<float>(static_cast<int64_t>(REC->d74 * 0x3c));
    uint8_t b72 = REC->b72;
    f_15f5aa0(p, b72, f74);
    f_19ee600(REC->b78);
    if (REC->opt38.is_set()) {
        const Opt3* o = REC->opt38.get();
        f_15f1ae0(1, o->a, o->b, o->c);
    } else {
        f_15f1ae0(0, 0, 0, 0);
    }
    f_182a2e0(REC->b34);
    f_1255de0(REC->b5d);
    f_167a700(REC->b5f);
    f_186f170(REC->b60);
    uint32_t d68 = REC->d68;
    uint32_t d64 = REC->d64;
    f_186f180(d64, d68);
    f_1873700(REC->arr7c);
    f_16de800(REC->b_ec);
    f_16de7c0(REC->b_132);
    f_17efa50(REC->b1);
    f_17ef6c0(REC->b_100);
    f_17f0070(REC->b_128);
    f_17f00c0(REC->b_129);
    f_1bc1330(REC->b_ed);
    f_1bc1420(REC->d_f0);
    f_1bc1430(REC->d_f4);
    f_1bc1410(REC->b_f8);
    f_1bc1390(REC->b_ee);
    if (REC->b_133) {
        void* buf = _alloca(g_sz_1573940);
        if (0) f_1ff120(&buf);
        f_1242cac(self);
    }
    void* a138 = REC->arr_138;
    uint32_t d134 = REC->d_134;
    f_24a25c0(d134, a138);
}
#undef REC


}

namespace w5_s9 {

struct Guid16 { uint64_t lo, hi; };
struct Self20 { uint8_t pad[0x20]; uint8_t holder[8]; };
struct VecR { uint8_t* data; uint64_t size; uint64_t cap; };
struct Opt18 {
    uint8_t d[0x18];
    uint8_t present;
    __forceinline uint8_t is_set() const { return present; }
    __forceinline const Opt18* get() const { return present ? this : nullptr; }
};
struct Opt4 {
    uint32_t v;
    uint8_t present;
    __forceinline uint8_t is_set() const { return present; }
    __forceinline uint32_t get_or(uint32_t def) const { return present ? v : def; }
};
struct Rec3abb8 {
    Guid16 g0;
    uint32_t d10;
    uint8_t pad14[0x35];
    uint8_t b49, pad4a, b4b;
    uint8_t pad4c[0x1c];
    uint8_t p68[0x30];
    VecR v98;
    uint8_t padb0[8];
    Opt18 ob8;
    uint8_t padd1[7];
    Opt4 od8;
};
#define REC(T) (static_cast<T*>(get_rec_28(self->holder)))
// 2a) 0x141203034 (720B)
extern void* g_vt0[];
extern void* g_vt180[];
extern void* g_vt1a0[];
struct Sub30_18 { uint64_t a, b; uint64_t c; uint32_t pad; uint32_t pad2; __forceinline void init() { f_1202a54(this); pad = 0; } };
struct Pair0 { uint64_t a, b; __forceinline void zero() { a = 0; b = 0; } };
struct Sub30_20 { uint8_t p[8]; Pair0 pr; __forceinline void init() { pr.zero(); f_1241070(this); } };
struct Obj3034 {
    void** vt0;
    uint8_t p8[8];
    uint8_t p10[0x170];
    void** vt180;
    uint8_t p188[0x18];
    void** vt1a0;
    uint8_t p1a8[0xe808];
    uint8_t arr_e9b0[0x21e * 0x18];
    uint8_t arr_11c80[0x18];
    uint32_t d11c98;
    uint32_t d11c9c;
    uint8_t p11ca0[0x50];
    uint8_t p11cf0[0x50];
    Sub30_20 s11d40;
    uint64_t q11d58;
    uint8_t arr_11d60[0x70];
    uint32_t d11dd0;
    uint8_t pad11dd4[4];
    Sub30_18 s11dd8;
    Sub30_18 s11df8;
    Sub30_20 s11e18;
    uint32_t d11e30;
    uint8_t pad11e34[4];
    uint8_t p11e38[0x10];
    uint8_t b11e48;
    uint8_t pad11e49[0x1f];
    uint8_t z11e68[0x10];
    uint32_t d11e78;
    uint8_t pad11e7c[4];
    uint8_t p11e80[0x10];
    uint32_t d11e90;
    uint8_t pad11e94[4];
    uint64_t q11e98;
    uint64_t q11ea0;
    uint32_t d11ea8;
};
Obj3034* db2_od_ctor_3034(Obj3034* self, void* a, void* b) {
    f_12a9c90(self, a, b);
    self->vt0 = g_vt0;
    self->vt180 = g_vt180;
    self->vt1a0 = g_vt1a0;
    f_201540(self->arr_e9b0, 0x18, 0x21e, reinterpret_cast<void*>(&cb_ctor_a));
    f_201540(self->arr_11c80, 0x18, 1, reinterpret_cast<void*>(&cb_ctor_b));
    self->d11c98 = 0xffffffff;
    self->d11c9c = 0;
    f_1202b48(self->p11ca0);
    f_1202ab0(self->p11cf0);
    self->s11d40.init();
    self->q11d58 = 0;
    f_201540(self->arr_11d60, 0x18, 4, reinterpret_cast<void*>(&cb_ctor_c));
    self->d11dd0 = 0;
    self->s11dd8.init();
    self->s11df8.init();
    self->s11e18.init();
    self->d11e30 = 0;
    f_427050(self->p11e38);
    self->b11e48 = 0;
    self->d11e78 = f_97b680() - 0x1f4;
    f_427050(self->p11e80);
    self->d11e90 = 0;
    self->q11e98 = 0xffffffffffffffffULL;
    self->q11ea0 = 0;
    self->d11ea8 = 0;
    struct SubP10 { uint8_t d[0x170]; __forceinline void set(uint8_t v) { f_37cb80(this, v); } };
    reinterpret_cast<SubP10*>(self->p10)->set(4);
    std::memset(self->z11e68, 0, 0x10);
    return self;
}

// 2b) 0x141203304 (71B)
struct Obj3304 { Pair0 pr; uint8_t p10[0x10]; uint8_t p20[8]; };
Obj3304* db2_od_ctor_3304(Obj3304* self) {
    self->pr.zero();
    f_2013d0(self->p20);
    return self;
}

// 3a) 0x14123e828 (256B)
struct Rec3e828 {
    uint8_t p0[0x10];
    uint8_t p10[0x10];
    uint32_t d20, d24;
    uint8_t p28[0x10];
    uint32_t d38, d3c;
};
void db2_od_dispatch_3e828(Self20* self) {
    uint32_t d3c = REC(Rec3e828)->d3c;
    uint32_t d38 = REC(Rec3e828)->d38;
    void* p28 = REC(Rec3e828)->p28;
    uint32_t d24 = REC(Rec3e828)->d24;
    uint32_t d20 = REC(Rec3e828)->d20;
    void* p10 = REC(Rec3e828)->p10;
    void* p0 = REC(Rec3e828)->p0;
    f_1281e80(p0, p10, d20, d24, p28, d38, d3c);
}

// 3b) 0x14123e928 (507B)
struct Opt40 {
    uint8_t d[0x40];
    uint8_t present;
    __forceinline const Opt40* get() const { return present ? this : nullptr; }
};
struct Rec3e928 {
    Guid16 g0;
    Guid16 g10;
    uint32_t d20, d24, d28, d2c, d30, d34;
    Opt40 o38;
};
void db2_od_update_pair_3e928(Self20* self) {
    Guid16 g0 = REC(Rec3e928)->g0;
    Guid16 g10 = REC(Rec3e928)->g10;
    uint32_t d20 = REC(Rec3e928)->d20;
    uint32_t d24 = REC(Rec3e928)->d24;
    uint32_t d28 = REC(Rec3e928)->d28;
    uint32_t d2c = REC(Rec3e928)->d2c;
    uint32_t d30 = REC(Rec3e928)->d30;
    uint32_t d34 = REC(Rec3e928)->d34;
    f_1282ee0(&g0, &g10, d20, d24, d28, d2c, d30, d34, const_cast<Opt40*>(REC(Rec3e928)->o38.get()));
    void* obj = f_1485300(&g10, f_13ea990(), "file", 0x1869);
    if (obj) {
        f_13e1ea0(obj, &g0, d24, 0, nullptr, 0, 0, 1);
    }
    f_15f1ed0(&g10, d24, d30, 0);
}

// 4a) 0x14123e504 (644B)
extern uint8_t g_db_3e504[];
struct Rec3e504 {
    uint32_t d0;
    uint8_t pad4[0x200];
    uint8_t p204[0xbb8];
    uint8_t pdbc[0x400];
    uint8_t p11bc[0x100];
    uint8_t p12bc[0x400];
    uint8_t p16bc[0x100];
    uint32_t d17bc, d17c0, pad17c4, d17c8;
};
void db2_od_build_info_3e504(Self20* self) {
    uint8_t pad_obj[0x10];
    void* out = f_427050_r(pad_obj);
    uint32_t id = REC(Rec3e504)->d0;
    void* p = f_6f4ec0(g_db_3e504, &id, out, 0, nullptr, nullptr);
    if (!p) return;
    uint8_t tbl[0x200];
    f_201540(tbl, 0x10, 0x20, reinterpret_cast<void*>(&cb_ctor_a));
    uint32_t n = f_1869600(p, tbl, 0x20);
    void* p2 = f_1269370();
    void* p204 = REC(Rec3e504)->p204;
    uint8_t buf[0xbb9];
    f_1637870(p204, buf, 0xbb9, p2, nullptr, 0, tbl, n, nullptr, 0, 0);
    void* p16bc = REC(Rec3e504)->p16bc;
    void* p12bc = REC(Rec3e504)->p12bc;
    uint32_t d17c8 = REC(Rec3e504)->d17c8;
    void* p11bc = REC(Rec3e504)->p11bc;
    void* pdbc = REC(Rec3e504)->pdbc;
    uint32_t d17c0 = REC(Rec3e504)->d17c0;
    uint32_t d17bc = REC(Rec3e504)->d17bc;
    f_186b610(d17bc, d17c0, pdbc, p11bc, d17c8, p12bc, p16bc);
    f_186bbd0(3, buf);
    f_109c150();
}

// 4b) 0x14123e788 (78B)
void db2_od_check_eq_3e788(Self20* self) {
    Guid16 tmp;
    struct EqB { __forceinline bool eq(const void* o) const { return f_b8e950(const_cast<EqB*>(this), const_cast<void*>(o)); } };
    if (reinterpret_cast<EqB*>(REC(Rec3abb8))->eq(f_1245990(&tmp))) {
        f_2525230();
    }
}


}
