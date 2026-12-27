// Tier 1 data module: /Od /Ob1 /Oi /Os dispatch, packet & state handlers
// - od_dispatch_141252C04    (0x141252C04, 1,796/1,796B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_packet_14123D174      (0x14123D174, 2,409/2,409B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_state_build_141242E94 (0x141242E94, 2,031/2,031B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_clear_141241408       (0x141241408, 2,163/2,163B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_state_apply_1412420F4 (0x1412420F4, 2,021/2,021B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_pkt_build_14123DAE0   (0x14123DAE0, 1,403/1,403B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
#include "wow/data.h"
#include "wow/stub.h"
#include <intrin.h>
#include <malloc.h>

namespace wow {

extern "C" {
    OdDispatchKey* init_tmp_140427050(OdDispatchKey* out);
    void* find_obj_1406f4ec0(void* map, u32* handle, OdDispatchKey* tmp, u32 a, void* b, void* c);
    void* find_obj_1406f2e50(void* map, OdDispatchMsg* msg, OdDispatchKey* tmp, u32 a, void* b, void* c);
    void* find_obj_1406f1440(void* map, OdDispatchMsg* msg, OdDispatchKey* tmp, u32 a, void* b, void* c);
    void iter_init_1417b6720(OdDispatchIter* it, void* obj);
    void iter_next_1417c9110(OdDispatchIter* it);
    OdDispatchEntry* iter_cur_1402db5c0(OdDispatchIter* it);
    OdDispatchEntry* iter_end_1401ff190(OdDispatchIter* it);
    void dispatch_1415d9a00(u32 id, ...);
    void release_14109c1a0(u32 handle);
    void* db_lookup_1408644b0(void* db, u32 id, u32 a, u32* out_flag);
    const char* rec_str_141204a20(void* rec);
    u32 get_id_1409635f0(u32 a);
    const char* obj_str_a_141245dd0(void* obj, u32 id);
    const char* obj_str_b_141245d60(void* obj, u32 id);

    extern u8 g_map_a[1];
    extern u8 g_map_b[1];
    extern u8 g_map_c[1];
    extern u8 g_db_142cf2060[1];
}

__forceinline const char* OdDispatchRecord::get_str() noexcept {
    return rec_str_141204a20(inner);
}

static __forceinline OdDispatchRecord* lookup_record(u32 id) noexcept {
    bool found;
    return static_cast<OdDispatchRecord*>(
        db_lookup_1408644b0(g_db_142cf2060, id, 0, reinterpret_cast<u32*>(&found)));
}

static __forceinline bool has_flag8(const OdDispatchEntry* e) noexcept {
    return (e->flags & 8) != 0;
}

extern "C" u32 od_dispatch_141252C04(u32 handle, OdDispatchMsg* msg) {
    OdDispatchKey t1;
    void* obj = find_obj_1406f4ec0(g_map_a, &handle, init_tmp_140427050(&t1), 0, nullptr, nullptr);
    if (obj != nullptr) {
        if (msg->kind == 9) {
            OdDispatchIter it;
            iter_init_1417b6720(&it, obj);
            for (; iter_cur_1402db5c0(&it) != iter_end_1401ff190(&it); iter_next_1417c9110(&it)) {
                OdDispatchEntry* e = iter_cur_1402db5c0(&it);
                if (e != nullptr && e->kind == msg->kind) {
                    bool flag = has_flag8(e);
                    if (!flag) {
                        dispatch_1415d9a00(0x121, msg->code, e->value);
                    }
                    release_14109c1a0(handle);
                    return 1;
                }
            }
        } else if (msg->kind == 0xd) {
            OdDispatchIter it;
            iter_init_1417b6720(&it, obj);
            for (; iter_cur_1402db5c0(&it) != iter_end_1401ff190(&it); iter_next_1417c9110(&it)) {
                OdDispatchEntry* e = iter_cur_1402db5c0(&it);
                if (e != nullptr && e->kind == msg->kind) {
                    bool flag = has_flag8(e);
                    if (!flag) {
                        dispatch_1415d9a00(0x3d7, msg->code, e->value);
                    }
                    release_14109c1a0(handle);
                    return 1;
                }
            }
        } else {
            OdDispatchIter it;
            iter_init_1417b6720(&it, obj);
            for (; iter_cur_1402db5c0(&it) != iter_end_1401ff190(&it); iter_next_1417c9110(&it)) {
                OdDispatchEntry* e = iter_cur_1402db5c0(&it);
                if (e != nullptr && e->kind == msg->kind) {
                    bool flag = has_flag8(e);
                    if (e->filter_id <= 0 || e->filter_id == static_cast<i32>(msg->id)) {
                        switch (e->kind) {
                        case 0xa:
                        case 0xb:
                        case 0xc:
                        case 0xf:
                        case 0x13:
                        case 0x14:
                            if (e->text[0] != 0) {
                                if (!flag) {
                                    dispatch_1415d9a00(0x11c, e->text);
                                }
                                release_14109c1a0(handle);
                            }
                            return 1;
                        case 0xe:
                            if (!flag) {
                                const char* s = &e->text[0];
                                if (*s == 0) {
                                    OdDispatchRecord* rec = lookup_record(e->filter_id);
                                    if (rec != nullptr) {
                                        s = rec->get_str();
                                    }
                                }
                                if (*s != 0) {
                                    dispatch_1415d9a00(0x11f, s, 1, 1);
                                }
                            }
                            release_14109c1a0(handle);
                            return 1;
                        default:
                            if (e->text[0] != 0) {
                                if (!flag) {
                                    dispatch_1415d9a00(0x11f, e->text, msg->code, msg->arg);
                                }
                                release_14109c1a0(handle);
                                return 1;
                            }
                            break;
                        }
                    }
                }
            }
        }
    }

    switch (msg->kind) {
    case 2: {
        OdDispatchKey t2;
        void* o2 = find_obj_1406f2e50(g_map_b, reinterpret_cast<OdDispatchMsg*>(&msg->id), init_tmp_140427050(&t2), 0, nullptr, nullptr);
        if (o2 != nullptr) {
            u32 id = get_id_1409635f0(msg->arg);
            dispatch_1415d9a00(0x11f, obj_str_a_141245dd0(o2, id), msg->code, msg->arg);
            release_14109c1a0(handle);
        }
        break;
    }
    case 0:
    case 3: {
        OdDispatchKey t3;
        void* o3 = find_obj_1406f1440(g_map_c, reinterpret_cast<OdDispatchMsg*>(&msg->id), init_tmp_140427050(&t3), 0, nullptr, nullptr);
        if (o3 != nullptr) {
            u32 id = get_id_1409635f0(msg->arg);
            dispatch_1415d9a00(0x11e, obj_str_b_141245d60(o3, id), msg->code, msg->arg);
            release_14109c1a0(handle);
        }
        break;
    }
    default:
        break;
    }
    return 1;
}

extern "C" {
    void     fn_14186b5f0();
    OdPacketPayload* get_p_140228f80(void* p);
    bool     fn_141869670(u32 f20, u32 a, u32 f24, u32 f2818_1, u32 f23d0, void* f2410, void* cb);
    void     init_arr_141202c84(OdScopedPairArr* out, OdPair8* buf, u64 cnt, u32 a);
    u32      get_ctx_140518e00();
    OdPacketObj* lookup_141485370(OdPacketPayload* p, u32 ctx, const char* file, u32 line);
    bool     check_14124a120(const void* p, u32 sz);
    void     apply_1412eb8b0(OdPacketObj* obj, OdScopedPairArr* arr);
    void*    get_guid_141246720();
    bool     check_guid_141204a60(const void* g);
    void     obj180_ctor_140a9b550(OdReplyPacket* o);
    void     obj180_dtor_1401ff120(OdReplyPacket* o);
    OdReplySub* obj180_get_140228f80(void* p);
    void     obj180_send_1402bd910(OdReplyPacket* o);
    void     init_eh_140201540(void* dst, u32 elem_sz, u32 cnt, void* fn);
    u32      fn_141869590(void* f27f8, void* arr, u32 cnt);
    void     ctx_init_1418676f0(OdReqCtx* c, OdPacketPayload* p, OdGuid16f* f10, u32 a, const void* f228, u32 f20);
    bool     ctx_run_14186b780(OdReqCtx* c);
    void     fn_14186b530(void* fde0, void* arr, u32 res);
    bool     fn_1418685b0(u32 f20, const void* f28, const void* f23d0, u32 f23a8, u32 f23ac, u32 f2818_0, u32 f2818_1);
    void     fn_14186b610(u32 f2398, u32 f239c, const void* f1998, const void* f1d98, u32 f23a4, const void* f1e98, const void* f2298);
    void     init_h78_141202eb0(OdHandle78* h, void* f2810);
    void     use_h78_14109c160(OdHandle78* h);
    void     dtor_h78_140c70f70(OdHandle78* h);

    void cb_1411f8c68();
    void elem_init_1412037cc();
    extern const char kFile_1427c1ae0[];
}

__forceinline u64 OdArr8::size() const noexcept { return count; }
__forceinline const OdPair8& OdArr8::operator[](u32 i) const noexcept { return ptr[i]; }
__forceinline u64 OdArr4::size() const noexcept { return count; }
__forceinline const u32& OdArr4::operator[](size_t i) const noexcept { return ptr[i]; }
__forceinline const u32& OdFixedU32x4::operator[](size_t i) const noexcept { return data[i]; }
__forceinline const OdSub2410* OdSub2410Wrap::ptr() const noexcept { return &inner; }
__forceinline OdPacketObj* OdPacketPayload::lookup(u32 ctx, const char* file, u32 line) noexcept {
    return lookup_141485370(this, ctx, file, line);
}
__forceinline bool OdBytes10::check(u32 sz) const noexcept {
    return check_14124a120(this, sz);
}
__forceinline OdScopedPairArr::~OdScopedPairArr() {
    for (u32 i = 0; i < count; ++i) {}
}

extern "C" void od_packet_14123D174(OdPacket* pkt) {
    fn_14186b5f0();
    u8 flag_buf[1] = {};
    void* cb = &cb_1411f8c68;
    const void* f2410 = get_p_140228f80(pkt->opt_buf)->f2410.ptr();
    u32 f23d0 = get_p_140228f80(pkt->opt_buf)->f23d0;
    u32 f2818_1 = get_p_140228f80(pkt->opt_buf)->f2818[1];
    u32 f24 = get_p_140228f80(pkt->opt_buf)->f24;
    u32 f20 = get_p_140228f80(pkt->opt_buf)->f20;
    u8 ok = fn_141869670(f20, 1, f24, f2818_1, f23d0, const_cast<void*>(f2410), cb);

    u32 cnt = static_cast<u32>(get_p_140228f80(pkt->opt_buf)->f27e0.size());
    OdScopedPairArr arr;
    init_arr_141202c84(&arr, static_cast<OdPair8*>(_alloca(cnt * sizeof(OdPair8))), cnt, 1);
    for (u32 i = 0; i < cnt; ++i) {
        u32 a = get_p_140228f80(pkt->opt_buf)->f27e0[i].a;
        arr.ptr[i].b = a;
        u32 b = get_p_140228f80(pkt->opt_buf)->f27e0[i].b;
        arr.ptr[i].a = b;
    }

    u32 ctx_id = get_ctx_140518e00();
    OdPacketObj* obj = get_p_140228f80(pkt->opt_buf)->lookup(ctx_id, kFile_1427c1ae0, 0xab3);
    if (obj && !obj->f10.check(0x10)) {
        apply_1412eb8b0(obj, &arr);
    }
    if (obj && obj->f10.check(0x10) && check_guid_141204a60(get_guid_141246720())) {
        OdReplyPacket o;
        obj180_ctor_140a9b550(&o);
        const OdGuid16f* g;
        if (check_guid_141204a60(&get_p_140228f80(pkt->opt_buf)->f10)) {
            g = &get_p_140228f80(pkt->opt_buf)->f10;
        } else {
            g = &get_p_140228f80(pkt->opt_buf)->f00;
        }
        const OdGuid16f* gp = g;
        obj180_get_140228f80(o.buf)->g = *gp;
        obj180_get_140228f80(o.buf)->f10 = get_p_140228f80(pkt->opt_buf)->f20;
        obj180_get_140228f80(o.buf)->f14 = 5;
        obj180_send_1402bd910(&o);
        obj180_dtor_1401ff120(&o);
        return;
    }

    u32 first = get_p_140228f80(pkt->opt_buf)->f23b8.size() ? get_p_140228f80(pkt->opt_buf)->f23b8[0] : 0;
    u8 buf[0x200];
    init_eh_140201540(buf, 0x10, 0x20, &elem_init_1412037cc);
    u32 res = fn_141869590(&get_p_140228f80(pkt->opt_buf)->f27f8, buf, 0x20);
    OdReqCtx c;
    u32 p_f20 = get_p_140228f80(pkt->opt_buf)->f20;
    const void* p_f228 = &get_p_140228f80(pkt->opt_buf)->f228;
    OdGuid16f* p_f10 = &get_p_140228f80(pkt->opt_buf)->f10;
    OdPacketPayload* p_self = get_p_140228f80(pkt->opt_buf);
    ctx_init_1418676f0(&c, p_self, p_f10, 1, p_f228, p_f20);
    c.f34 = get_p_140228f80(pkt->opt_buf)->f23b0;
    c.f35 = get_p_140228f80(pkt->opt_buf)->f23b1;
    c.f38 = first;
    c.f40 = buf;
    c.f48 = res;
    if (ctx_run_14186b780(&c)) {
        fn_14186b530(&get_p_140228f80(pkt->opt_buf)->fde0, buf, res);
        u32 a1 = get_p_140228f80(pkt->opt_buf)->f2818[1];
        u32 a0 = get_p_140228f80(pkt->opt_buf)->f2818[0];
        u32 ac = get_p_140228f80(pkt->opt_buf)->f23ac;
        u32 a8 = get_p_140228f80(pkt->opt_buf)->f23a8;
        const void* d0 = &get_p_140228f80(pkt->opt_buf)->f23d0;
        const void* p28 = &get_p_140228f80(pkt->opt_buf)->f28;
        u32 p20 = get_p_140228f80(pkt->opt_buf)->f20;
        ok &= fn_1418685b0(p20, p28, d0, a8, ac, a0, a1);
        const void* p2298 = &get_p_140228f80(pkt->opt_buf)->f2298;
        const void* p1e98 = &get_p_140228f80(pkt->opt_buf)->f1e98;
        u32 p23a4 = get_p_140228f80(pkt->opt_buf)->f23a4;
        const void* p1d98 = &get_p_140228f80(pkt->opt_buf)->f1d98;
        const void* p1998 = &get_p_140228f80(pkt->opt_buf)->f1998;
        u32 p239c = get_p_140228f80(pkt->opt_buf)->f239c;
        u32 p2398 = get_p_140228f80(pkt->opt_buf)->f2398;
        fn_14186b610(p2398, p239c, p1998, p1d98, p23a4, p1e98, p2298);
        bool b2 = ((get_p_140228f80(pkt->opt_buf)->f2818[0] & 0x80000) &&
                   get_p_140228f80(pkt->opt_buf)->f23b1) ? true : false;
        if (ok || b2) {
            OdHandle78 h;
            init_h78_141202eb0(&h, &get_p_140228f80(pkt->opt_buf)->f2810);
            use_h78_14109c160(&h);
            dtor_h78_140c70f70(&h);
        }
    }
    (void)flag_buf;
}

extern "C" {
    bool fn_14124a750(const OdStateSubE9A0* s);
    bool fn_14124adb0(const OdStateSub180* s);
    bool fn_14124adc0(const OdStateSub180* s);
    bool fn_14124a3e0(const OdStateSub180* s);
    bool fn_14124a150(const OdStateSubE9A0* s);
    bool fn_14124a3d0(const OdStateSubE9A0* s);
    u32  fn_141244d10(const OdStateSource* u);
    u32  fn_1413beb60(const OdStateSource* u);
    u8   fn_1411f3830(const OdStateSubE9A0* s, u32 idx);
    u32  fn_141245430(const OdStateSub180* s);
    u32  fn_141245d10(const OdStateSub180* s);
    u8   fn_141244cf0(const OdStateSub180* s);
    u16  fn_141245f50(const OdStateSub180* s);
    u16  fn_1412cd290(const OdStateSource* u, u8 b);
    u16  fn_1412cc110(const OdStateSource* u, u8 b);
    u16  fn_141245ce0(const OdStateSub180* s, u8 a);
    bool fn_14124acc0(const OdStateSource* u);
    u16  fn_1412447a0();
    u16  fn_141244850();
    u32  fn_141245d00(const OdStateSource* u);
    void vec_clear_140b1b680(OdStateEntryVec* v);
    void vec_res_140b6f170(OdStateEntryVec* v, u64 n);
    OdStateEntry* vec_emp_1411fa5c4(OdStateEntryVec* v);
    OdStateSrcItem* get_item_1410beb40(const OdStateSource* u, u32 idx);
    u32  get_fc_141245e10(const OdStateSrcItem* it);
    void fvec_res_140299a40(OdFloatVec* v, u64 n);
    float get_fl_1412451d0(const OdStateSrcItem* it, u32 idx);
    OdStateGuid* get_g_1412446e0(const OdStateSub180* s);
    OdStateObj* state_lookup_141485370(const void* g, u32 ctx, const char* file, u32 line);
    void fill_1f8_1412c84b0(OdStateObj* o, OdStateSub1F8* out);
    OdStateSubGuid* get_subg_1413bea80(OdStateObj* o);
    u8   get_idx_141247840(const OdStateSource* u);
    u16  get_val_1411fcdec(OdStateSubGuid* g, u32 idx);
    bool fn_14124a170(const OdStateSource* u);
    void* get_obj_142498d90();
    const void* get_sub130_140213fb0(void* o);
    void copy_130_1412048d0(OdStateSub130* dst, const void* src);
    void clear_130_140b91200(OdStateSub130* dst);
}

__forceinline float& OdFloatVec::operator[](u32 i) noexcept { return ptr[i]; }
__forceinline void OdFloatVec::reserve(u64 n) noexcept { fvec_res_140299a40(this, n); }
__forceinline void OdStateEntryVec::clear() noexcept { vec_clear_140b1b680(this); }
__forceinline void OdStateEntryVec::reserve(u64 n) noexcept { vec_res_140b6f170(this, n); }
__forceinline OdStateEntry* OdStateEntryVec::emplace() noexcept { return vec_emp_1411fa5c4(this); }
__forceinline u8& OdFixedU8x2::operator[](int i) noexcept { return b[i]; }
__forceinline OdStateSub1F8* OdStateSub1F8::ensure() noexcept { present = 1; OdStateSub1F8* p = this; return p; }
__forceinline u8 OdStateSubE9A0::get_b(u32 idx) const noexcept { return fn_1411f3830(this, idx); }
__forceinline u16 OdStateSub180::get_w(u8 a) const noexcept { return fn_141245ce0(this, a); }
__forceinline u16 OdStateSubGuid::get_val(u32 idx) const noexcept {
    const OdStateSubGuid* p = this;
    return get_val_1411fcdec(const_cast<OdStateSubGuid*>(p), idx);
}
__forceinline OdStateObj* OdStateGuid::lookup(u32 ctx, const char* file, u32 line) const noexcept {
    return state_lookup_141485370(this, ctx, file, line);
}
__forceinline void OdStateObj::fill_1f8(OdStateSub1F8* out) noexcept { fill_1f8_1412c84b0(this, out); }

extern "C" void od_state_build_141242E94(const OdStateSource* u, OdState4D0* out) {
    out->flags = 1;
    if (fn_14124a750(&u->sube9a0)) out->flags |= 8;
    if (fn_14124adb0(&u->sub180))  out->flags |= 2;
    if (fn_14124adc0(&u->sub180))  out->flags |= 0x10;
    if (fn_14124a3e0(&u->sub180))  out->flags |= 4;
    if (fn_14124a150(&u->sube9a0)) out->flags |= 0x40;
    if (fn_14124a3d0(&u->sube9a0)) out->flags |= 0x80;
    if (fn_141244d10(u) & 0x40)    out->flags |= 0x100;
    if (fn_141244d10(u) & 0x100)   out->flags |= 0x400;
    if (fn_1413beb60(u))           out->flags |= 0x200;

    for (int i = 0; i < 2u; ++i) {
        u8 v = u->sube9a0.get_b(i);
        out->f4c4[i] = v;
    }

    out->f08 = fn_141245430(&u->sub180);
    out->f0c = fn_141245d10(&u->sub180);
    u8 b = fn_141244cf0(&u->sub180);
    out->f02 = b;
    out->f04 = fn_141245f50(&u->sub180);
    out->f10 = fn_1412cd290(u, b);
    out->f12 = fn_1412cc110(u, b);
    out->f14 = u->sub180.get_w(0x10);

    if (fn_14124acc0(u)) {
        out->f18 = 0;
    } else {
        out->f18 = fn_1412447a0();
        out->f1a = fn_141244850();
        OdVec3 p;
        u->get_pos(&p);
        out->pos_x = static_cast<short>(p.x);
        out->pos_y = static_cast<short>(p.y);
        out->pos_z = static_cast<short>(p.z);
    }

    u32 cnt = fn_141245d00(u) < 0x40 ? fn_141245d00(u) : 0x40;
    out->entries.clear();
    out->entries.reserve(cnt);
    for (u32 i = 0; i < fn_141245d00(u); ++i) {
        OdStateSrcItem* it = get_item_1410beb40(u, i);
        if (it->f88 != 0 && it->fa0 != 0) {
            OdStateEntry* e = out->entries.emplace();
            e->id = it->f88;
            e->flags = it->f90;
            e->val = it->fa0;
            if (it->f90 & 8) {
                u32 fc = get_fc_141245e10(it);
                e->floats.reserve(fc);
                for (u32 j = 0; j < fc; ++j) {
                    float fv = get_fl_1412451d0(it, j);
                    e->floats[j] = fv;
                }
            }
        }
    }

    u32 ctx = get_ctx_140518e00();
    OdStateObj* o = get_g_1412446e0(&u->sub180)->lookup(ctx, kFile_1427c1ae0, 0x24e6);
    if (o) {
        o->fill_1f8(out->f188.ensure());
    } else {
        out->f188.present = 0;
    }

    if (out->flags & 0x200) {
        u32 c2 = get_ctx_140518e00();
        OdStateObj* o2 = u->get_guid210()->lookup(c2, kFile_1427c1ae0, 0x24ef);
        OdStateSubGuid* sg = o2 ? get_subg_1413bea80(o2) : nullptr;
        u8 idx = get_idx_141247840(u);
        out->f28 = (sg && idx < 8) ? sg->get_val(idx) : 0;
    } else {
        out->f28 = 0;
    }

    if (fn_14124a170(u)) {
        copy_130_1412048d0(&out->f388, get_sub130_140213fb0(get_obj_142498d90()));
    } else {
        clear_130_140b91200(&out->f388);
    }
}

extern "C" {
    OdClearSpellRec* get_spell_1423765e0(u32 id);
    bool spell_attr_142376580(const OdClearSpellRec* s, u32 idx, u32 mask);
    u32  fn_141244130(const OdClearSub180* s);
    u32  fn_141246920(const OdClearSub180* s);
    void fn_141111fc0(u32 a, u32 b, u32 id, OdClearSVecItem* out);
    short fn_1411fc2b0(const void* p);
    OdClearKey4* make_key_140a53830(OdClearKey4* out, i32 id);
    void pv_resize_1412559d0(OdClearPairVec* v, u32 n);
    void notify_141254210(bool flag);
    void svec_dtor_141203dcc(OdClearSVecItem* v);
    void* fn_1416e7120(u32 id, u32 a, u32 b);
    u32* find_u32_14120280c(u32* first, u32* last, const u32* val);
    void fn_14180a130();
    bool fn_1412d74e0(u32 id);
    bool fn_14124a5e0(u32 id);
    void get_smart_141246f4c(void* db, OdClearSmartRec* out, u32 id);
    void sstr_printf_14020d130(char* dst, u32 sz, const char* fmt, ...);
    void release_smart_14071eb90(OdClearDbRec* p);
    void fn_14164dc00(u32 id, u32 a);
    void fn_14176a160(u32 id);
    void fn_14182e6a0();
    void fn_141878510();
    u32  fn_141244d00();
    void fn_141255cf0(u32 a);
    u32  fn_141247440();
    void fn_141256220(u32 a);
    u32  fn_1415dd6b0();
    void fn_1415da260();
    bool fn_14124a170_u(const OdClearUnit* u);
    void fn_1417c84f0(u32 id);
    void fn_1412f4e90(OdClearUnit* u);
    void fn_14124ea10(OdClearUnit* u, u32 id);

    extern u8 g_db_a_142cf6240[1];
    extern u8 g_db_b_142cd9f20[1];
    extern u8 g_db_c_142ccd3b0[1];
    extern u8 g_db_d_142ccd020[1];
    extern const char kFmt_1425e3368[];
}

__forceinline u32 OdClearSVecBase::base_size() const { return count; }
__forceinline u32 OdClearSVecItem::size() const {
    if (cap == -1) {
        return base_size();
    } else {
        return static_cast<u32>(cap);
    }
}
__forceinline OdClearItem*& OdClearSVecItem::operator[](size_t i) {
    if (cap == -1) {
        OdClearSVecBase* b = this;
        return b->ptr[i];
    } else {
        return reinterpret_cast<OdClearItem**>(&count)[i];
    }
}
__forceinline OdClearPair& OdClearPairVec::operator[](u32 i) { return ptr[i]; }
__forceinline u32 OdClearPairVec::size() const { return count; }
__forceinline u32* OdClearU32Vec::begin() { return ptr; }
__forceinline u32* OdClearU32Vec::end() { return ptr + count; }
__forceinline bool OdClearSmartRec::has() const { return ptr != nullptr; }
__forceinline OdClearSmartRec::operator bool() const { return has() != false; }
__forceinline OdClearDbRec* OdClearSmartRec::operator->() const { OdClearDbRec* p = ptr; return p; }
__forceinline short OdClearItemKey::get_key() const { return fn_1411fc2b0(this); }
__forceinline bool OdClearSpellRec::has_attr(u32 idx, u32 mask) const { return spell_attr_142376580(this, idx, mask); }
__forceinline OdClearSVecItem::~OdClearSVecItem() { svec_dtor_141203dcc(this); }
__forceinline void OdClearPairVec::resize(u64 n) { pv_resize_1412559d0(this, static_cast<u32>(n)); }
__forceinline void OdClearSmartRec::release() {
    OdClearSmartRec* self = this;
    if (self->ptr) release_smart_14071eb90(self->ptr);
}
__forceinline OdClearSmartRec::~OdClearSmartRec() { release(); }

template<typename T>
__forceinline T* db_get_u32(void* db, u32 id) {
    bool found;
    return static_cast<T*>(db_lookup_1408644b0(db, id, 0, reinterpret_cast<u32*>(&found)));
}

template<typename T>
__forceinline T* db_get_i16(void* db, short id) {
    bool found;
    return static_cast<T*>(db_lookup_1408644b0(db, static_cast<u32>(static_cast<i32>(id)), 0, reinterpret_cast<u32*>(&found)));
}

extern "C" void od_clear_141241408(OdClearUnit* u, u32 id, i32 a2, i32 a3) {
    OdClearSpellRec* sp = get_spell_1423765e0(id);
    OdClearKey4 tmp;
    i32 show_err = (a2 == 0 && a3 == 0);
    if (sp->has_attr(0, 0x20)) {
        OdClearSVecItem items;
        items.cap = 0;
        u32 c_id = id;
        u32 b = fn_141244130(&u->sub180);
        u32 a = fn_141246920(&u->sub180);
        fn_141111fc0(a, b, c_id, &items);
        if (items.size() != 0) {
            void* rec_a = db_get_i16<void>(g_db_a_142cf6240, items[0]->f08.get_key());
            if (rec_a) {
                OdClearObj48* o = u->map_11ca0.find(make_key_140a53830(&tmp, items[0]->f08.get_key()));
                if (o) {
                    u32 n = o->pairs.size();
                    u32 i = n;
                    while (i-- != 0) {
                        if (o->pairs[i].id == id) {
                            --n;
                            if (i < n) {
                                __movsb(reinterpret_cast<unsigned char*>(&o->pairs[i]),
                                        reinterpret_cast<const unsigned char*>(&o->pairs[i + 1]),
                                        (n - i) * sizeof(OdClearPair));
                            }
                            o->pairs.resize(n);
                            notify_141254210(true);
                            break;
                        }
                    }
                }
            }
        }
        show_err = 0;
    }

    if (show_err && fn_1416e7120(id, 0, 0xffffffff)) {
        show_err = 0;
    }

    OdClearDbRec* r = db_get_u32<OdClearDbRec>(g_db_b_142cd9f20, id);
    if (r && r->body.get_s8() > 0) {
        u32 slot = static_cast<u32>(r->body.get_s8());
        u32* it = find_u32_14120280c(u->vecs_11d60[slot].begin(), u->vecs_11d60[slot].end(), &id);
        if (it != u->vecs_11d60[slot].end()) {
            u->vecs_11d60[slot].erase(it, u->vecs_11d60[slot].end());
            fn_14180a130();
        }
        show_err = 0;
    }

    if (show_err && sp && !sp->has_attr(0, 0x80) && !sp->has_attr(0xb, 8) && !fn_1412d74e0(id) && !fn_14124a5e0(id)) {
        OdClearDescRec* dr = db_get_u32<OdClearDescRec>(g_db_c_142ccd3b0, id);
        OdClearSmartRec sr;
        get_smart_141246f4c(g_db_d_142ccd020, &sr, id);
        if (static_cast<bool>(sr) && *sr->body.get_cstr() != 0) {
            char msg[0x200];
            sstr_printf_14020d130(msg, 0x200, kFmt_1425e3368, dr->body.get_str(), sr->body.get_name());
            dispatch_1415d9a00(0x189, msg);
        } else {
            dispatch_1415d9a00(0x189, dr->body.get_str());
        }
    }

    fn_14164dc00(id, 0);
    fn_14176a160(id);
    if (a2 == 0) {
        fn_14182e6a0();
        fn_141878510();
    }
    if (fn_141244d00() == id) fn_141255cf0(0);
    if (fn_141247440() == id) fn_141256220(0);
    if (id == fn_1415dd6b0()) fn_1415da260();
    if (fn_14124a170_u(u)) fn_1417c84f0(id);
    fn_1412f4e90(u);
    if (fn_14124a170_u(u)) fn_14124ea10(u, id);
}

extern "C" {
    void  fn_1415e98e0(const OdApplyGuid* g);
    void  fn_141042700(OdApplyGuid g);
    void  fn_141042720(OdApplyGuid g);
    void* fn_1410cfcf0(u32 id);
    void  fn_141042940(const OdApplyGuid* g, void* p);
    void  fn_141042920(const OdApplyGuid* g, void* p);
    void  fn_141042600(OdApplyGuid g, bool flag);
    void  fn_1410426a0(OdApplyGuid g);
    void  fn_141042820(OdApplyGuid g);
    void  fn_141042760(OdApplyGuid g);
    void  fn_1410427a0(OdApplyGuid g);
    void  fn_141042660(OdApplyGuid g);
    void  fn_1410427c0(const OdApplyGuid* g, void* p);
    void  fn_141042680(OdApplyGuid g);
    void  fn_1410423e0(OdApplyGuid g);
    OdApplyObj* apply_lookup_141485370(const OdApplyGuidInner* g, u32 ctx, const char* file, u32 line);
    void  fn_1412f8410(OdApplyObj* o);
    void  fn_141042840(OdApplyGuid g);
    bool  apply_check_guid_141204a60(const OdApplyGuidInner* g);
    void  fn_1415f36d0(const OdApplyGuid* g);
    void  fn_1415f36c0(const OdApplyGuid* g, u32 a);
    OdApplyGuid* init_guid_140427050(OdApplyGuid* out);
    void  fn_1401ff120(const OdApplyGuid* g, OdApplyGuid* tmp, u32 a, void* rec, u32 b, u32 c);
    void  fn_1410428a0(OdApplyGuid g);
    extern u8 g_db_142ccca50[1];
}

__forceinline const OdApplyGuid* OdApplySubGuid::get() const { return present ? &g : nullptr; }
__forceinline void apply_call_2940(OdApplyGuid g, void* p) { fn_141042940(&g, p); }
__forceinline void apply_call_2920(OdApplyGuid g, void* p) { fn_141042920(&g, p); }
__forceinline void apply_call_27c0(OdApplyGuid g, void* p) { fn_1410427c0(&g, p); }
__forceinline bool OdApplyGuid::is_valid() const { return apply_check_guid_141204a60(&in); }
__forceinline void* apply_lookup_rec(u32 id) {
    bool found;
    return db_lookup_1408644b0(g_db_142ccca50, id, 0, reinterpret_cast<u32*>(&found));
}

extern "C" void od_state_apply_1412420F4(const OdApplyGuid* g, u32 mask, const OdApplyState* old_s, const OdApplyState* new_s) {
    u16 diff;
    if (mask & 2) {
        diff = old_s->flags ^ new_s->flags;
        if (diff & 0xc) {
            fn_1415e98e0(g);
            fn_141042700(*g);
            fn_141042720(*g);
            apply_call_2940(*g, fn_1410cfcf0(new_s->f02));
            apply_call_2920(*g, fn_1410cfcf0(new_s->f02));
            mask &= ~0x44u;
        }
        if (diff & 1) {
            fn_141042600(*g, (new_s->flags & 1) != 0);
        }
        fn_1410426a0(*g);
    }
    if (mask & 1) {
        fn_141042820(*g);
    }
    if (mask & 0x100) {
        fn_141042760(*g);
    }
    if (mask & 4) {
        fn_141042700(*g);
        fn_141042720(*g);
    }
    if (mask & 8) {
        fn_1410427a0(*g);
    }
    if (mask & 0x10) {
        fn_141042660(*g);
    }
    if (mask & 0x20) {
        fn_141042660(*g);
    }
    if (mask & 0x40) {
        apply_call_2940(*g, fn_1410cfcf0(new_s->f02));
        apply_call_2920(*g, fn_1410cfcf0(new_s->f02));
    }
    if (mask & 0x80) {
        apply_call_27c0(*g, fn_1410cfcf0(new_s->f02));
    }
    if ((old_s->flags & 0x12) != (new_s->flags & 0x12)) {
        fn_141042680(*g);
    }
    if (mask & 0x1000) {
        fn_1410423e0(*g);
    }
    const OdApplyGuid* old_sub = old_s->sub.get();
    const OdApplyGuid* new_sub = new_s->sub.get();
    if (mask & 0x20000) {
        OdApplyObj* o;
        if (old_sub) {
            o = apply_lookup_141485370(&old_sub->in, get_ctx_140518e00(), kFile_1427c1ae0, 0x4d4);
            if (o) fn_1412f8410(o);
        }
        if (new_sub) {
            o = apply_lookup_141485370(&new_sub->in, get_ctx_140518e00(), kFile_1427c1ae0, 0x4db);
            if (o) fn_1412f8410(o);
        }
        fn_141042840(*g);
    }
    if (new_sub && new_sub->is_valid()) {
        OdApplyGuid sg = *new_sub;
        if (mask & 0x40000) {
            fn_1415f36d0(&sg);
        }
        if (mask & 0x80000) {
            fn_1415f36c0(&sg, 3);
        }
        if (mask & 0x100000) {
            fn_141042700(sg);
            fn_141042720(sg);
        }
        if (mask & 0x200000) {
            fn_1410427a0(sg);
        }
        if (mask & 0x400000) {
            fn_1410423e0(sg);
        }
    }
    if (mask & 0x2000) {
        void* rec = apply_lookup_rec(new_s->f28);
        if (rec) {
            OdApplyGuid t;
            fn_1401ff120(g, init_guid_140427050(&t), 0, rec, 0, 3);
        } else {
            OdApplyGuid t;
            fn_1401ff120(g, init_guid_140427050(&t), 0, rec, 3, 0);
        }
    }
    if (mask & 0x4000) {
        fn_1410428a0(*g);
    }
}

extern "C" {
    void ctor_vecs_141203808(OdBuildVecs* v);
    void dtor_tri_14125d04c(OdBuildTriVec* v);
    void dtor_pair_14125d008(OdBuildPairVec* v);
    void resize_tri_14125ef30(OdBuildTriVec* v, u32 n);
    void resize_pair_14125ee78(OdBuildPairVec* v, u32 n);
    OdBuildPayload* build_get_p_140228f80(void* p);
    OdBuildKey* build_init_tmp_140427050(OdBuildKey* out);
    void build_ctx_init_1418676f0(OdBuildCtx* c, OdBuildPayload* p, OdBuildKey* k, u32 a, void* f270, u32 f14);
    void build_ctx_run_14186b780(OdBuildCtx* c);
    void send_141868200(void* f70, OdBuildVecs* v, u32 f28, u32 all_f, u32 f20, u32 f24, u32 f64_0, u32 f64_1);
    void* build_lookup_141485370(OdBuildPayload* p, u32 ctx, const char* file, u32 line);
    void apply_1412eb9e0(void* obj, const OdBuildPos* pos, u32 flag);
}

__forceinline u64 OdBuildTriVec::size() const { return count; }
__forceinline OdBuildTri& OdBuildTriVec::operator[](u32 i) { return ptr[i]; }
__forceinline const OdBuildTri& OdBuildTriVec::operator[](u32 i) const { return ptr[i]; }
__forceinline u64 OdBuildPairVec::size() const { return count; }
__forceinline OdBuildPair& OdBuildPairVec::operator[](u32 i) { return ptr[i]; }
__forceinline const OdBuildPair& OdBuildPairVec::operator[](u32 i) const { return ptr[i]; }
__forceinline u32 OdBuildFixedU32x2::operator[](size_t i) const { return d[i]; }
__forceinline OdBuildVecs::OdBuildVecs() { ctor_vecs_141203808(this); }
__forceinline OdBuildTriVec::~OdBuildTriVec() { dtor_tri_14125d04c(this); }
__forceinline OdBuildPairVec::~OdBuildPairVec() { dtor_pair_14125d008(this); }
__forceinline void OdBuildTriVec::resize(u64 n) { resize_tri_14125ef30(this, static_cast<u32>(n)); }
__forceinline void OdBuildPairVec::resize(u64 n) { resize_pair_14125ee78(this, static_cast<u32>(n)); }
__forceinline void OdBuildCtx::init(OdBuildPayload* p, OdBuildKey* k, u32 a, void* f270, u32 f14) {
    build_ctx_init_1418676f0(this, p, k, a, f270, f14);
}

extern "C" void od_pkt_build_14123DAE0(OdBuildPacket* pkt) {
    OdBuildVecs v;
    OdBuildPayload* p = build_get_p_140228f80(pkt->opt_buf);
    OdBuildPos pos;
    pos.y = p->f1c;
    pos.x = p->f18;

    u32 n = static_cast<u32>(p->f30.size());
    v.tris.resize(n);
    u32 i;
    for (i = 0; i < n; ++i) {
        v.tris[i].a = p->f30[i].a;
        v.tris[i].b = p->f30[i].b;
        v.tris[i].c = p->f30[i].c;
    }

    n = static_cast<u32>(p->f48.size());
    v.pairs.resize(n);
    for (i = 0; i < n; ++i) {
        v.pairs[i].a = p->f48[i].a;
        v.pairs[i].b = p->f48[i].b;
    }

    u32 flags = p->f60;
    bool b0 = (flags & 2) != 0;
    bool b1 = (flags & 4) != 0;
    bool b2 = (flags & 8) != 0;
    bool b3 = (flags & 0x10) != 0;
    bool b4 = (flags & 0x40) != 0;
    bool b5 = (flags & 0x80) != 0;

    u32 f14 = p->f14;
    void* f270 = build_get_p_140228f80(pkt->opt_buf)->f270;
    OdBuildKey k;
    OdBuildCtx c;
    c.init(reinterpret_cast<OdBuildPayload*>(&p->guid), build_init_tmp_140427050(&k), 2, f270, f14);
    build_ctx_run_14186b780(&c);

    u32 f64_1 = p->f64[1];
    u32 f64_0 = p->f64[0];
    send_141868200(build_get_p_140228f80(pkt->opt_buf)->f70, &v, p->f28, (b0 && b1 && b2 && b3 && b4 && b5), p->f20, p->f24, f64_0, f64_1);

    void* obj = build_lookup_141485370(reinterpret_cast<OdBuildPayload*>(&p->guid), get_ctx_140518e00(), kFile_1427c1ae0, 0xb01);
    if (obj) {
        apply_1412eb9e0(obj, &pos, 1);
    }
}

} // namespace wow
