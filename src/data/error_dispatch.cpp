// Tier 1 data module: /Od /Ob1 /Oi /Os dispatch, packet & state handlers
// - od_dispatch_141252C04    (0x141252C04, 1,796/1,796B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_packet_14123D174      (0x14123D174, 2,409/2,409B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_state_build_141242E94 (0x141242E94, 2,031/2,031B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
#include "wow/data.h"
#include "wow/stub.h"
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

} // namespace wow
