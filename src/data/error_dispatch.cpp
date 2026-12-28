// Tier 1 data module: /Od /Ob1 /Oi /Os dispatch, packet & state handlers
// - od_dispatch_141252C04    (0x141252C04, 1,796/1,796B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_packet_14123D174      (0x14123D174, 2,409/2,409B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_state_build_141242E94 (0x141242E94, 2,031/2,031B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_clear_141241408       (0x141241408, 2,163/2,163B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_state_apply_1412420F4 (0x1412420F4, 2,021/2,021B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_pkt_build_14123DAE0   (0x14123DAE0, 1,403/1,403B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_toggle_141259C84      (0x141259C84, 1,191/1,191B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_flag_diff_14125132C   (0x14125132C, 1,283/1,283B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_sync_slots_14125A8C8  (0x14125A8C8, 1,140/1,140B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_equip_slot_14125AD3C  (0x14125AD3C,   507/  507B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_reward_notify_14124E504 (0x14124E504, 1,217/1,217B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_cast_hook_14124BA6C     (0x14124BA6C,   962/  962B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_log_dump_14124D58C      (0x14124D58C, 1,003/1,003B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_hit_result_14123F9A0    (0x14123F9A0,   981/  981B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_sock_count_14125A454    (0x14125A454,   914/  914B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_find_pair_141247448     (0x141247448,   857/  857B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_batch_event_14123FE00   (0x14123FE00,   656/  656B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_single_event_141240090  (0x141240090,   206/  206B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
// - od_range_check_141238440   (0x141238440,   167/  167B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
#include "wow/data.h"
#include "wow/stub.h"
#include <cstdarg>
#include <cstring>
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

extern "C" {
    u8    fn_14124a9d0(OdToggleUnit* u);
    u8    fn_14124a2a0(OdToggleUnit* u);
    u32   tog_fn_141244130(OdToggleSub180* s);
    u32   tog_fn_141246920(OdToggleSub180* s);
    OdToggleSub* tog_get_1402db5c0(OdToggleUnit* u);
    OdToggleObj* fn_1412446c0(OdToggleSub* p);
    i32   fn_1412b88b0(OdToggleUnit* u);
    void  fn_1405e5c10(OdToggleObj* o, u32 idx);
    void  fn_1405d0670(OdToggleObj* o, u32 idx, u32 a, u32 b);
    void* fn_1412479f0(OdToggleUnit* u, u32 idx);
    i32   fn_14140d3c0(void* p);
    i32   fn_14140d5c0(void* p);
    u32   fn_14140d7b0(void* p);
    u32   fn_1413e8170(OdToggleSub* p, u32 id);
    void  fn_1413f0ea0(OdToggleSub* p, u32 a, u32 b);
    void  fn_141243684(OdToggleUnit* u, u32 idx);
    void  fn_141242a10(OdToggleUnit* u, void* p, u32 idx);
    void* fn_1412453c0(OdToggleSub180* s);
}

extern "C" void od_toggle_141259C84(OdToggleUnit* u) {
    u8 a = fn_14124a9d0(u);
    if (fn_14124a2a0(u) == a) return;
    u8 is_sp = (tog_fn_141244130(&u->sub180) == 0xc ||
                tog_fn_141246920(&u->sub180) == 0x1c ||
                tog_fn_141246920(&u->sub180) == 0x1e ||
                tog_fn_141246920(&u->sub180) == 0x1b ||
                tog_fn_141246920(&u->sub180) == 0x1f ||
                tog_fn_141246920(&u->sub180) == 0x23 ||
                tog_fn_141246920(&u->sub180) == 0x24);
    OdToggleObj* o = fn_1412446c0(tog_get_1402db5c0(u));
    if (!o || !fn_1412b88b0(u)) return;
    if (a) {
        u->flags_11c9c |= 0x40;
        fn_1405e5c10(o, 0);
        fn_1405e5c10(o, 2);
        void* s10 = fn_1412479f0(u, 0x10);
        if (fn_14140d3c0(s10) && fn_14140d5c0(s10) == 0xe) {
            tog_get_1402db5c0(u)->set_val(2, tog_get_1402db5c0(u)->get_val(fn_14140d7b0(s10)));
        }
        if (is_sp) {
            fn_1405e5c10(o, 4);
            fn_1405e5c10(o, 3);
            fn_1405e5c10(o, 8);
            fn_1405e5c10(o, 9);
            fn_1405e5c10(o, 0xe);
            fn_1405e5c10(o, 0x12);
        } else {
            fn_1405d0670(o, 0x12, 0, 0);
        }
    } else {
        u->flags_11c9c &= ~0x40u;
        fn_141243684(u, 0);
        fn_141243684(u, 2);
        void* s10 = fn_1412479f0(u, 0x10);
        if (fn_14140d3c0(s10) && fn_14140d5c0(s10) == 0xe) {
            fn_141242a10(u, s10, 0x10);
        }
        if (is_sp) {
            fn_141243684(u, 4);
            fn_141243684(u, 3);
            fn_141243684(u, 8);
            fn_141243684(u, 9);
            fn_141243684(u, 0xe);
            fn_141243684(u, 0x12);
            void* s12 = fn_1412479f0(u, 0x12);
            if (s12 && fn_14140d3c0(s12)) {
                u->v280(fn_1412453c0(&u->sub180));
            }
        } else {
            void* s12 = fn_1412479f0(u, 0x12);
            if (s12 && fn_14140d3c0(s12)) {
                u->v280(fn_1412453c0(&u->sub180));
            } else {
                fn_1405e5c10(o, 0x12);
            }
        }
    }
}

extern "C" {
    u32   fn_141246460(OdFlagSubE9A0* s);
    void* flg_get_p10_1402db5c0(void* p);
    void* fn_141245f40(void* p);
    void  fn_1409b4580(void* p);
    bool  flg_fn_14124a170(OdFlagUnit* u);
    void  fn_1412551b0(u32 v);
    void  fn_1412f8360(OdFlagUnit* u, u32 a);
    void  fn_14125bee4(OdFlagUnit* u, u32 f);
    OdFlagGuid* flg_fn_1401ff190(void* p);
    void  fn_1410421c0(OdFlagGuid* g);
    void  flg_fn_1415e98e0(OdFlagGuid* g);
    void  fn_14125a7e8(OdFlagUnit* u);
    void* fn_14124ca80(OdFlagUnit* u);
    bool  flg_fn_14124a750(OdFlagSubE9A0* s);
    void  fn_141255d40(void* p, bool v);
    bool  fn_14124af00(OdFlagSubE9A0* s);
    void  fn_14167aba0(u32 id);
    void  fn_141042340();
    bool  fn_14124ad00(OdFlagSubE9A0* s);
    void* fn_140963600(const char* name, i32 a, u32 b, u32 c);
    void  fn_1416074e0(void* p, u32 a, u32 b);
    bool  fn_14124ad20(OdFlagSubE9A0* s);
    i32   fn_141245f68(OdFlagUnit* u);
    u16   fn_1411fceec(const OdFlagRecBody* r);
    void  fn_141254c80(OdFlagUnit* u, u32 a, u32 id, OdFlagGuid* g, u32 flag);
    void  fn_141043180();
    bool  fn_14124b1a0(OdFlagSubE9A0* s);
    void  fn_141041b90();
    void  fn_141041b80();
    bool  fn_14124b600(OdFlagSubE9A0* s);
    void  fn_14109bb50();
    void  fn_14109bb60();
    bool  fn_141205d60(OdFlagSubE9A0* s);
    void  fn_14109a810();
    void  fn_14109a800();
    bool  fn_141237330(OdFlagSubE9A0* s);
    void  fn_14109adc0();
    void  fn_14109adb0();
    bool  fn_141238b10(OdFlagSubE9A0* s);
    bool  fn_14124ace0(OdFlagSubE9A0* s);
    void  fn_1412bdae0(OdFlagUnit* u);
    u8    fn_14124a320(OdFlagSubE9A0* s);
    void  fn_1417f01c0(u8 v);

    extern const char kStr_1427c20e8[];
    extern const char kStr_1427c2100[];
    extern const char kStr_1427c2118[];
    extern const char kStr_1427c2130[];
    extern u32 g_val_def_142ba7c50;
    extern u32 g_val_0_142ba7c48;
    extern u32 g_val_1_142ba7c4c;
    extern u8  g_db_142d0eaf0[1];
}

__forceinline u16 OdFlagRecBody::get_w() const { return fn_1411fceec(this); }

extern "C" void od_flag_diff_14125132C(OdFlagUnit* u, u32 old_flags) {
    u32 diff = old_flags ^ fn_141246460(&u->sube9a0);
    if (diff & 0x48800e) {
        fn_1409b4580(fn_141245f40(flg_get_p10_1402db5c0(u)));
        if (flg_fn_14124a170(u)) {
            fn_1412551b0(fn_141246460(&u->sube9a0) & 2);
        }
    }
    if (diff & 0x100) {
        fn_1412f8360(u, 0);
    }
    if (diff & 0x40300) {
        fn_14125bee4(u, old_flags);
    }
    OdFlagGuid g = *flg_fn_1401ff190(u->sub10);
    fn_1410421c0(&g);
    if (diff & 0x10) {
        flg_fn_1415e98e0(flg_fn_1401ff190(u->sub10));
    }
    if (!flg_fn_14124a170(u)) return;
    if (diff & 0x10) {
        fn_14125a7e8(u);
        void* p = fn_14124ca80(u);
        bool v = flg_fn_14124a750(&u->sube9a0);
        fn_141255d40(p, v);
    }
    if (diff & 0x20) {
        if (fn_14124af00(&u->sube9a0)) {
            fn_14167aba0(0x1d);
        }
        fn_141042340();
    }
    if (diff & 0x200) {
        if (fn_14124ad00(&u->sube9a0)) {
            dispatch_1415d9a00(0x214);
            fn_1416074e0(fn_140963600(kStr_1427c20e8, -1, 0, 0), 0, 0);
        } else {
            dispatch_1415d9a00(0x215);
            fn_1416074e0(fn_140963600(kStr_1427c2100, -1, 0, 0), 0, 0);
        }
    }
    if (diff & 0x800) {
        if (fn_14124ad20(&u->sube9a0)) {
            u32 id = g_val_def_142ba7c50;
            switch (fn_141245f68(u)) {
            case 0: id = g_val_0_142ba7c48; break;
            case 1: id = g_val_1_142ba7c4c; break;
            default: break;
            }
            OdFlagRec* r = db_get_u32<OdFlagRec>(g_db_142d0eaf0, id);
            if (r) {
                fn_141254c80(u, r->f04.get_w(), id, flg_fn_1401ff190(u->sub10), 1);
            }
            dispatch_1415d9a00(0x407);
            fn_1416074e0(fn_140963600(kStr_1427c2118, -1, 0, 0), 0, 0);
        } else {
            dispatch_1415d9a00(0x408);
            fn_1416074e0(fn_140963600(kStr_1427c2130, -1, 0, 0), 0, 0);
        }
    }
    if (diff & 0x3000) {
        fn_141043180();
    }
    if (diff & 0x20000) {
        if (fn_14124b1a0(&u->sube9a0)) fn_141041b90();
        else fn_141041b80();
    }
    if (diff & 0x2000000) {
        if (fn_14124b600(&u->sube9a0)) fn_14109bb50();
        else fn_14109bb60();
    }
    if (diff & 0x10000) {
        if (fn_141205d60(&u->sube9a0)) fn_14109a810();
        else fn_14109a800();
    }
    if (diff & 0x8000000) {
        if (fn_141237330(&u->sube9a0)) fn_14109adc0();
        else fn_14109adb0();
    }
    if (diff & 0x20000000) {
        if (fn_141238b10(&u->sube9a0)) {
        }
    }
    if (diff & 0x4000) {
        if (fn_14124ace0(&u->sube9a0)) {
            fn_1412bdae0(u);
        }
    }
    if (diff & 0x40) {
        fn_1417f01c0(fn_14124a320(&u->sube9a0));
    }
}

extern "C" {
    void arr_fn_1412397b8(OdSyncDstTable* arr);
    void arr_copy_78_140a9d7b0(void* dst, const void* src);
    extern OdSyncDstTable* g_arr_142f88ac0;
}

__forceinline u64 OdSyncEntryVec::size() const { return count; }
__forceinline OdSyncEntry& OdSyncEntryVec::operator[](u32 i) { return ptr[i]; }
__forceinline u64 OdSyncPairVec::size() const { return count; }
__forceinline OdSyncPair& OdSyncPairVec::operator[](u32 i) { return ptr[i]; }
__forceinline u64 OdSyncSub80Vec::size() const { return count; }
__forceinline OdSyncSub80& OdSyncSub80Vec::operator[](u32 i) { return ptr[i]; }
__forceinline u64 OdSyncU32Vec::size() const { return count; }
__forceinline u32& OdSyncU32Vec::operator[](u8 i) { return ptr[i]; }
__forceinline void OdSyncFixedU32x5::clear() { memset(this, 0, sizeof(*this)); }
__forceinline u32& OdSyncFixedU32x5::ref(u8 i) { u8 k = i; return d[k]; }
__forceinline u32& OdSyncFixedU32x5::operator[](u8 i) { alignas(8) u8 k = i; return ref(k); }

extern "C" void od_sync_slots_14125A8C8(OdSyncEntryVec* vec) {
    if (!g_arr_142f88ac0) return;
    arr_fn_1412397b8(g_arr_142f88ac0);
    for (u32 i = 0; i < vec->size(); ++i) {
        OdSyncEntry* e = &(*vec)[i];
        if (e->slot < 0 || e->slot >= 0x13u) continue;
        arr_copy_78_140a9d7b0(g_arr_142f88ac0->slots[e->slot].f10, e->f10);
        g_arr_142f88ac0->slots[e->slot].f23c |= (e->flag89 == 0);
        g_arr_142f88ac0->slots[e->slot].f00 = e->f00;
        for (u32 j = 0; j < static_cast<u32>(e->pairs.size()); ++j) {
            if (e->pairs[j].idx < 0 || e->pairs[j].idx >= 0xdu) continue;
            g_arr_142f88ac0->slots[e->slot].f88[e->pairs[j].idx] = e->pairs[j].id;
        }
        for (u32 j = 0; j < static_cast<u32>(e->subs.size()); ++j) {
            u8 idx = e->subs[j].idx;
            if (idx >= 3u) continue;
            const u8* src = e->subs[j].data;
            arr_copy_78_140a9d7b0(g_arr_142f88ac0->slots[e->slot].fc0[idx], src);
        }
        g_arr_142f88ac0->slots[e->slot].f228.clear();
        for (u32 j = 0; j < static_cast<u32>(e->ids.size()); ++j) {
            u8 idx = static_cast<u8>(j);
            g_arr_142f88ac0->slots[e->slot].f228[idx] = e->ids[idx];
        }
    }
}

extern "C" {
    void* eq_fn_1412479f0(OdEquipUnit* u, u32 slot);
    void  eq_fn_1412b9400(OdEquipUnit* u);
    i32   eq_fn_141244d50(void* p);
    i32   eq_fn_141243920(void* p);
    i32   eq_fn_14124b320(void* p);
    void  eq_fn_14125ba54(OdEquipUnit* u, void* cur, u32 slot);
    void  eq_fn_141254210(u8 v);
    void  eq_fn_14180a130();
    void  eq_fn_1417aeb20();
    bool  eq_fn_14124a170(OdEquipUnit* u);
    void  eq_fn_14176aa90();
    void  eq_fn_141769580(i32 id);
    void  eq_fn_1412391d8(OdEquipUnit* u, u32 flag);
    void  eq_fn_14165bb90(u32 a, u32 b, u32 c);
    OdSyncGuid* eq_fn_1401ff190(void* p);
    void  eq_fn_141042560(OdSyncGuid* g);
    void  eq_fn_141042980(OdSyncGuid* g);
    void  eq_fn_14125af38(OdEquipUnit* u, u32 slot, void* item);
    void* eq_fn_1402db5c0(OdEquipUnit* u);
    void  eq_fn_1413e2af0(void* p);
    void  eq_fn_1415f36c0(OdSyncGuid* g, u32 a);
}

extern "C" i32 od_equip_slot_14125AD3C(OdEquipUnit* u, u32 slot, void* item) {
    void* cur = eq_fn_1412479f0(u, slot);
    eq_fn_1412b9400(u);
    if (eq_fn_141244d50(item) == eq_fn_141244d50(cur) &&
        eq_fn_141243920(item) == eq_fn_141243920(cur) &&
        eq_fn_14124b320(item) == eq_fn_14124b320(cur)) {
        eq_fn_14125ba54(u, cur, slot);
        return 1;
    }
    eq_fn_141254210(0);
    eq_fn_14180a130();
    eq_fn_1417aeb20();
    if (eq_fn_14124a170(u)) {
        eq_fn_14176aa90();
        eq_fn_141769580(eq_fn_141244d50(item));
        eq_fn_141769580(eq_fn_141244d50(cur));
        switch (slot) {
        case 0xf:
            eq_fn_1412391d8(u, 0);
            eq_fn_14165bb90(0, 0, 0);
            break;
        case 0x10:
            eq_fn_1412391d8(u, 1);
            break;
        case 0x11: {
            OdSyncGuid g1 = *eq_fn_1401ff190(u->sub10);
            eq_fn_141042560(&g1);
            OdSyncGuid g2 = *eq_fn_1401ff190(u->sub10);
            eq_fn_141042980(&g2);
            eq_fn_14165bb90(0, 0, 0);
            break;
        }
        default:
            break;
        }
    }
    eq_fn_14125af38(u, slot, item);
    void* p = eq_fn_1402db5c0(u);
    eq_fn_1413e2af0(p);
    eq_fn_1415f36c0(eq_fn_1401ff190(u->sub10), 3);
    return 1;
}

extern "C" {
    void  rwd_fn_14125365c(const OdRewardOptSub* s, OdRewardResult* out);
    void  rwd_fn_141246ee4(void* db, OdRewardSmartRef* out, i32 id);
    void  rwd_fn_1407e5a60(void* p);
    void  rwd_fn_140c4a3e0(OdRewardItemBuf* b);
    void  rwd_fn_1406db640(OdRewardItemBuf* b);
    const char* rwd_fn_141a16dc0(u32 a, u32 b, OdRewardItemBuf* item);
    const char* rwd_fn_140963600(const char* name, i32 a, u32 b, u32 c);
    void  rwd_fn_14020cf90(char* dst, u32 sz, const char* fmt, ...);
    void  rwd_fn_1416074e0(const char* msg, u32 kind, u32 a);
    void* rwd_db_lookup_1408644b0(void* db, i32 id, u32 a, bool* found);
    bool  rwd_fn_1407c7670(OdRewardCurRec* r, u32 flag);
    const char* rwd_fn_14031c4b0(i32 id, i32 cnt);
    void  rwd_fn_140a0aff0(OdRewardToast* t);
    void  rwd_fn_1409c5b40(OdRewardToast* t);
    void  rwd_fn_14152be90(u32 a, u32 b, OdRewardToast* t, u32 c, u64 d, u8 e, u64 f);
    void  rwd_fn_1409ad860(u64 money, char* dst, u32 sz, const char* fmt);
    void  rwd_fn_1411f9514(char* dst, const char* fmt, const char* arg);
    void  rwd_fn_1415d9a00(u32 id);
    void  rwd_fn_1406cfa20(u32 level, const char* fmt, u32 val);

    extern u8 g_db_item_142cfda50[1];
    extern u8 g_db_cur_142cf5c70[1];
    extern const char kStr_1427c1ce8[];
    extern const char kStr_1427c1d00[];
    extern const char kStr_1427c1d20[];
    extern const char kStr_1427c1d38[];
    extern const char kStr_1427c1d50[];
    extern const char kStr_1427c1d78[];
    extern const char kFmt_1425f6170[];
}

__forceinline const OdRewardOptSub* OdRewardOptSub::get() const { return present ? this : nullptr; }
__forceinline bool OdRewardSmartRef::has() const { return ptr != nullptr; }
__forceinline OdRewardSmartRef::operator bool() const { return has() != false; }
__forceinline void OdRewardSmartRef::release() {
    OdRewardSmartRef* self = this;
    if (self->ptr) rwd_fn_1407e5a60(self->ptr);
}
__forceinline OdRewardSmartRef::~OdRewardSmartRef() { release(); }
__forceinline OdRewardItemBuf::OdRewardItemBuf() { rwd_fn_140c4a3e0(this); }
__forceinline OdRewardItemBuf::~OdRewardItemBuf() { rwd_fn_1406db640(this); }
__forceinline OdRewardToast::OdRewardToast() { rwd_fn_140a0aff0(this); }
__forceinline OdRewardToast::~OdRewardToast() { rwd_fn_1409c5b40(this); }
template<typename T>
__forceinline T* rwd_db_get_i32(void* db, i32 id) {
    bool found;
    return static_cast<T*>(rwd_db_lookup_1408644b0(db, id, 0, &found));
}

extern "C" void od_reward_notify_14124E504(void* self, const OdRewardPkt* pkt) {
    u32 status = pkt->status;
    if (status == 0) {
        OdRewardResult res;
        rwd_fn_14125365c(pkt->sub.get(), &res);
        res.f58 = 0;
        res.f5c = 0;
        char msg[0xbb8];
        for (i32 i = 0; i < 5; ++i) {
            if (res.item_cnt[i] > 0) {
                OdRewardSmartRef sr;
                rwd_fn_141246ee4(g_db_item_142cfda50, &sr, res.item_id[i]);
                if (static_cast<bool>(sr)) {
                    OdRewardItemBuf item;
                    item.item_id = res.item_id[i];
                    const char* link = rwd_fn_141a16dc0(0, 0, &item);
                    if (res.item_cnt[i] <= 1) {
                        rwd_fn_14020cf90(msg, 0xbb8, rwd_fn_140963600(kStr_1427c1ce8, -1, 0, 0), link);
                    } else {
                        rwd_fn_14020cf90(msg, 0xbb8, rwd_fn_140963600(kStr_1427c1d00, -1, 0, 0), link, res.item_cnt[i]);
                    }
                    rwd_fn_1416074e0(msg, 0x1b, 0);
                }
            }
        }
        bool played = false;
        for (i32 i = 0; i < 5; ++i) {
            if (res.cur_cnt[i] > 0) {
                i32 cur_id = res.cur_id[i];
                OdRewardCurRec* r = rwd_db_get_i32<OdRewardCurRec>(g_db_cur_142cf5c70, cur_id);
                if (r) {
                    i32 cnt = res.cur_cnt[i];
                    if (rwd_fn_1407c7670(r, 8)) {
                        cnt /= 100;
                    }
                    const char* link = rwd_fn_14031c4b0(cur_id, cnt);
                    const char* fmt = rwd_fn_140963600(kStr_1427c1d20, -1, 0, 0);
                    rwd_fn_14020cf90(msg, 0xbb8, fmt, link, cnt);
                    rwd_fn_1416074e0(msg, 0x3a, 0);
                    if (!played && res.money == 0) {
                        OdRewardToast t;
                        rwd_fn_14152be90(0x78, 0, &t, 0, 0, 0, 0);
                        played = true;
                    }
                }
            }
        }
        if (res.money > 0) {
            char mstr[0x400];
            rwd_fn_1409ad860(res.money, mstr, 0x400, kFmt_1425f6170);
            rwd_fn_1411f9514(msg, rwd_fn_140963600(kStr_1427c1d38, -1, 0, 0), mstr);
            rwd_fn_1416074e0(msg, 0x1c, 0);
        }
    } else if (status == 9) {
        rwd_fn_1415d9a00(1);
        rwd_fn_1406cfa20(3, kStr_1427c1d50, status);
    } else if (status == 10) {
        rwd_fn_1415d9a00(0x35d);
    } else {
        rwd_fn_1416074e0(rwd_fn_140963600(kStr_1427c1d78, -1, 0, 0), 0, 0);
        rwd_fn_1406cfa20(3, kStr_1427c1d50, status);
    }
}

extern "C" {
    void* b4_get_1402db5c0(OdCastUnit* u);
    void* b4_get_obj_1412446c0(void* p);
    i32   b4_item_type_14140d5c0(OdCastItem* it);
    i32   b4_item_id_14140d3c0(OdCastItem* it);
    i32   b4_check_unit_1412b88b0(OdCastUnit* u);
    i32   b4_check_obj_14124aa10(void* o);
    void* b4_db_lookup_1408644b0(void* db, i32 id, u32 a, bool* found);
    void  b4_set_slot_1405d0670(void* o, u32 slot, i32 id, u32 zero);
    bool  b4_guid_valid_141204a60(const OdCastGuid* g);
    u32   b4_rec_flags_1411ff468(const OdCastRecBody* r);
    OdCastGuid* b4_get_guid_1401ff190(void* sub10);
    bool  b4_hook1_142496d00(OdCastGuid* g, const OdCastGuid* target, const void* cb, OdCastUnit* u,
                             u32* out5, u32* out4, u32* out3, u32* out2, u32* out1, u8* flag);
    void  b4_apply1_1405d2340(void* o, u32 flags, u32 a5, u32 a4, u32 a3, u32 a2, u32 a1);
    void  b4_apply2_1405d21b0(void* o, i32 id, OdCastRec* r, u32 a5, u32 a4, u32 a3, u32 a2, u32 a1);
    extern u8 g_db_4b_142cd1900[1];
    extern u8 g_cb1_4b_14258a00[1];
    extern u8 g_cb2_4b_14256100[1];
}
__forceinline u32 OdCastRecBody::get_flags() const { return b4_rec_flags_1411ff468(this); }
__forceinline bool try_hook_4b(OdCastUnit* u, const OdCastGuid* target, const void* cb,
                               u32* out5, u32* out4, u32* out3, u32* out2, u32* out1, u8* flag) {
    OdCastGuid g = *b4_get_guid_1401ff190(u->sub10);
    return b4_hook1_142496d00(&g, target, cb, u, out5, out4, out3, out2, out1, flag);
}
template<typename T>
__forceinline T* db_get_4b(void* db, i32 id) {
    bool found;
    return static_cast<T*>(b4_db_lookup_1408644b0(db, id, 0, &found));
}

extern "C" bool od_cast_hook_14124BA6C(OdCastUnit* u, const OdCastGuid* target, OdCastItem* it) {
    void* o = b4_get_obj_1412446c0(b4_get_1402db5c0(u));
    bool ok = true;
    bool is_13 = (b4_item_type_14140d5c0(it) == 0x13);
    bool is_04 = (b4_item_type_14140d5c0(it) == 4);
    if (it && (is_13 || is_04)) {
        i32 id = b4_item_id_14140d3c0(it);
        if (id && b4_check_unit_1412b88b0(u) && o && (is_04 || !b4_check_obj_14124aa10(o))) {
            OdCastRec* r = db_get_4b<OdCastRec>(g_db_4b_142cd1900, id);
            if (r) {
                if (is_13) {
                    b4_set_slot_1405d0670(o, 0x12, id, 0);
                } else if (is_04) {
                    b4_set_slot_1405d0670(o, 3, id, 0);
                }
                if (b4_guid_valid_141204a60(target) && (r->body.get_flags() & 0x19)) {
                    u8 flag = 0;
                    u32 a1, a2, a3, a4, a5;
                    if (is_13 && try_hook_4b(u, target, g_cb1_4b_14258a00, &a5, &a4, &a3, &a2, &a1, &flag)) {
                        u32 v1 = a1;
                        u32 v2 = a2;
                        u32 v3 = a3;
                        u32 v4 = a4;
                        u32 v5 = a5;
                        u32 fl = r->body.get_flags();
                        b4_apply1_1405d2340(o, fl, v5, v4, v3, v2, v1);
                    } else if (is_04 && try_hook_4b(u, target, g_cb2_4b_14256100, &a5, &a4, &a3, &a2, &a1, &flag)) {
                        b4_apply2_1405d21b0(o, id, r, a5, a4, a3, a2, a1);
                    } else {
                        ok = false;
                    }
                }
            }
        }
    }
    return ok;
}

extern "C" {
    OdLogPayload* d4_get_p_140228f80(void* buf);
    u32   d4_ctx_140518e00();
    void* d4_lookup_141485370(const OdCastGuid* g, u32 ctx, const char* file, u32 line);
    void* d4_db_1408644b0(void* db, u32 id, u32 a, bool* found);
    const char* d4_rec_name_141204a20(const OdLogRecBody* r);
    const char* d4_obj_name_1412d0760(void* obj, u32 a, u32 b, u32 c);
    void  d4_log_1406cfa20(u32 lvl, const char* fmt, ...);
    i32   d4_strcmp_14050f884(const char* a, const char* b);
    extern const char kFile_4d[];
    extern const char kNone_4d[];
    extern const char kUnk_4d[];
    extern const char kFmt1_4d[];
    extern const char kEmpty_4d[];
    extern const char kFmt2_4d[];
    extern const char kFmt3_4d[];
    extern const char kFmt4_4d[];
    extern const char kEnd_4d[];
    extern u8 g_db_4d_142ccd400[1];
    extern OdLogSlot g_slots_4d_142ba7400[0x34];
}
__forceinline u64 OdLogEntryVec::size() const { return count; }
__forceinline OdLogEntry& OdLogEntryVec::operator[](i32 i) { return ptr[i]; }
__forceinline const char* OdLogRecBody::get_name() const { return d4_rec_name_141204a20(this); }
template<typename T>
__forceinline T* db_get_4d(void* db, u32 id) {
    bool found;
    return static_cast<T*>(d4_db_1408644b0(db, id, 0, &found));
}

extern "C" void od_log_dump_14124D58C(OdLogPkt* pkt) {
    const OdCastGuid* g0 = &d4_get_p_140228f80(pkt->buf)->g00;
    const OdCastGuid* g1 = &d4_get_p_140228f80(pkt->buf)->g10;
    u32 f20 = d4_get_p_140228f80(pkt->buf)->f20;
    const u32* pf20 = &f20;
    u32 f24 = d4_get_p_140228f80(pkt->buf)->f24;
    const u32* pf24 = &f24;

    void* o0 = d4_lookup_141485370(g0, d4_ctx_140518e00(), kFile_4d, 0x1752);
    void* o1 = d4_lookup_141485370(g1, d4_ctx_140518e00(), kFile_4d, 0x1753);

    OdLogRec* r = db_get_4d<OdLogRec>(g_db_4d_142ccd400, *pf24);
    d4_log_1406cfa20(0, kFmt1_4d,
                     o0 ? d4_obj_name_1412d0760(o0, 0, 1, 0) : kUnk_4d,
                     o1 ? d4_obj_name_1412d0760(o1, 0, 1, 0) : kUnk_4d,
                     *pf20,
                     r ? r->body.get_name() : kNone_4d);

    i32 n = static_cast<i32>(d4_get_p_140228f80(pkt->buf)->entries.size());
    const i32* pn = &n;
    for (i32 i = 0; i < *pn; ++i) {
        OdLogEntry* e = &d4_get_p_140228f80(pkt->buf)->entries[i];
        const char* ename = e->name;
        i32 etype = e->type;
        const i32* ptype = &etype;
        const float* px = &e->x;
        const float* py = &e->y;
        if (d4_strcmp_14050f884(ename, kEmpty_4d) == 0) {
            d4_log_1406cfa20(0, kFmt2_4d, static_cast<double>(*px), static_cast<double>(*py));
        } else if (*ptype >= 0 && *ptype < 0x34u) {
            d4_log_1406cfa20(0, kFmt3_4d, ename, g_slots_4d_142ba7400[*ptype].name,
                             static_cast<double>(*px), static_cast<double>(*py));
        } else {
            d4_log_1406cfa20(0, kFmt4_4d, ename, *ptype,
                             static_cast<double>(*px), static_cast<double>(*py));
        }
    }
    d4_log_1406cfa20(0, kEnd_4d);
}

extern "C" {
    OdHitPayload* f3_get_p_140228f80(void* buf);
    bool  f3_has_1408870c0(void* db, u32 id);
    void* f3_rec_1423765e0(u32 id);
    float f3_mult_141278e20(OdHitOptF90Body* o);
    bool  f3_attr_142376580(void* rec, u32 idx, u32 mask);
    char  f3_ctx_1413ea990();
    void* f3_lookup_141485300(OdCastGuid* g, i32 ctx, const char* file, u32 line);
    void  f3_ev1_1413e2200(void* obj, OdCastGuid* g, u8 a, u32 id, u64 z, u8 b, u8 c);
    void  f3_ev2_1415f2000(OdCastGuid* g, i32 dmg, u8 f34);
    void  f3_send_1412839c0(OdCastGuid* g10, OdCastGuid* g00, u32 id, i32 d1, i32 d2, i32 d3,
                            i32 d4, i32 d5, u8 f34, u8 flag, u32 z, const OdHitOptSub48* sub);
    extern u8 g_db_3f_142ccd080[1];
    extern const char kFile_3f[];
}
__forceinline const OdHitOptSub48* OdHitOptSub48::get() const { return present ? this : nullptr; }
__forceinline u8 OdHitOptF90::has() const { return present; }
__forceinline float OdHitOptF90::get_mult() { return f3_mult_141278e20(&body); }

extern "C" void od_hit_result_14123F9A0(OdHitPkt* pkt) {
    OdCastGuid g0 = f3_get_p_140228f80(pkt->buf)->g00;
    OdCastGuid g1 = f3_get_p_140228f80(pkt->buf)->g10;
    u32 id  = f3_get_p_140228f80(pkt->buf)->f20;
    i32 d1  = f3_get_p_140228f80(pkt->buf)->f24;
    i32 d2  = f3_get_p_140228f80(pkt->buf)->f28;
    i32 d3  = f3_get_p_140228f80(pkt->buf)->f24;
    i32 d4  = f3_get_p_140228f80(pkt->buf)->f2c;
    i32 d5  = f3_get_p_140228f80(pkt->buf)->f30;
    u8  f34 = f3_get_p_140228f80(pkt->buf)->f34;
    if (!f3_has_1408870c0(g_db_3f_142ccd080, id)) return;
    void* rec = f3_rec_1423765e0(id);
    u8 has_f90 = f3_get_p_140228f80(pkt->buf)->f90.has();
    if (has_f90) {
        float m = f3_get_p_140228f80(pkt->buf)->f90.get_mult();
        d1 = static_cast<i32>(static_cast<float>(d1) * m);
        d2 = static_cast<i32>(static_cast<float>(d2) * m);
        if (d4 != -1) {
            d4 = static_cast<i32>(static_cast<float>(d4) * m);
        }
        d5 = static_cast<i32>(static_cast<float>(d5) * m);
    }
    if (!f3_attr_142376580(rec, 0, 0x100) &&
        (!f3_attr_142376580(rec, 0xa, 8) || d4 != d1)) {
        void* obj = f3_lookup_141485300(&g0, f3_ctx_1413ea990(), kFile_3f, 0x16cf);
        if (obj && d1 == 0 && d5 != 0) {
            f3_ev1_1413e2200(obj, &g1, 0xa, id, 0, 1, 1);
        }
        f3_ev2_1415f2000(&g0, d1, f34);
    }
    bool flag = f3_attr_142376580(rec, 3, 0x2000000) ? 1 : 0;
    f3_send_1412839c0(&g1, &g0, id, d1, d2, d3, d4, d5, f34, flag, 0, f3_get_p_140228f80(pkt->buf)->f48.get());
}

extern "C" {
    bool  a5_is_local_14124a170(OdSockUnit* u);
    OdSockBag* a5_get_bag_14124a110(OdSockUnit* u);
    OdSockItem* a5_bag_item_1413d1030(OdSockBag* b, u32 slot);
    bool  a5_item_ok_14124b2e0(OdSockSub180* s);
    OdCastGuid* a5_guid_1401ff190(void* sub10);
    OdSockSlotRec* a5_slot_rec_1412457a0(OdCastGuid* g, u32 slot);
    i32   a5_rec_ok_14124b310(OdSockSlotRec* r);
    u32   a5_item_gem_1411f4890(OdSockSub180* s, u32 idx);
    void  a5_get_smart_141246ee4(void* db, OdSockGemSmart* out, u32 id);
    void  a5_rel_1407e5a60(void* p);
    void* a5_db_lookup_1408644b0(void* db, u32 id, u32 a, bool* found);
    u32   a5_prop_mask_141200520(const OdSockGemPropBody* p);
    extern u8 g_db_item_a5_142cfda50[1];
    extern u8 g_db_gem_a5_142cdc200[1];
}
__forceinline bool OdSockGemSmart::has() const { return ptr != nullptr; }
__forceinline OdSockGemSmart::operator bool() const { return has() != false; }
__forceinline void OdSockGemSmart::release() {
    OdSockGemSmart* self = this;
    if (self->ptr) a5_rel_1407e5a60(self->ptr);
}
__forceinline OdSockGemSmart::~OdSockGemSmart() { release(); }
__forceinline OdSockGemDbRec* OdSockGemSmart::operator->() const { return ptr; }
__forceinline u32 OdSockGemPropBody::get_mask() const { return a5_prop_mask_141200520(this); }
__forceinline OdSockItem* OdSockBag::get_item(u32 slot) { return a5_bag_item_1413d1030(this, slot); }
__forceinline u32 OdSockSub180::get_gem(u32 i) { return a5_item_gem_1411f4890(this, i); }
template<typename T>
__forceinline T* db_get_a5(void* db, u32 id) {
    bool found;
    return static_cast<T*>(a5_db_lookup_1408644b0(db, id, 0, &found));
}

extern "C" void od_sock_count_14125A454(OdSockUnit* u) {
    memset(&u->sock_cnt, 0, sizeof(u->sock_cnt));
    for (u32 slot = 0; slot <= 0x12; ++slot) {
        OdSockItem* it = nullptr;
        OdSockSlotRec* sr = nullptr;
        if (a5_is_local_14124a170(u)) {
            it = a5_get_bag_14124a110(u)->get_item(slot);
            if (!it || !a5_item_ok_14124b2e0(&it->sub180)) continue;
        } else {
            sr = a5_slot_rec_1412457a0(a5_guid_1401ff190(u->sub10), slot);
            if (!sr || !a5_rec_ok_14124b310(sr)) continue;
        }
        for (u32 g = 0; g < 3; ++g) {
            u32 gid = 0;
            if (a5_is_local_14124a170(u)) {
                gid = it->sub180.get_gem(g);
            } else {
                gid = sr->gems[g].id;
            }
            if (!gid) continue;
            OdSockGemSmart sm;
            a5_get_smart_141246ee4(g_db_item_a5_142cfda50, &sm, gid);
            if (static_cast<bool>(sm)) {
                OdSockGemProp* prop = db_get_a5<OdSockGemProp>(g_db_gem_a5_142cdc200, sm->prop_id);
                if (prop && (prop->body.get_mask() ? true : false)) {
                    if (prop->body.get_mask() & 1) u->sock_cnt[0]++;
                    if (prop->body.get_mask() & 2) u->sock_cnt[1]++;
                    if (prop->body.get_mask() & 4) u->sock_cnt[2]++;
                    if (prop->body.get_mask() & 8) u->sock_cnt[3]++;
                }
            }
        }
    }
}

extern "C" {
    void* f47_rec_1423765e0(u32 id);
    bool  f47_attr_142376580(void* rec, u32 idx, u32 mask);
    u32   f47_a_141244130(OdFindSub180* s);
    u32   f47_b_141246920(OdFindSub180* s);
    void  f47_collect_141111fc0(u32 b, u32 a, u32 id, OdFindSVec* out);
    void  f47_dtor_141203dcc(OdFindSVec* v);
    short f47_key_1411fc2b0(const OdFindItemKey* k);
    void* f47_db_lookup_1408644b0(void* db, i32 key, u32 a, bool* found);
    OdFindKey4* f47_make_key_140a53830(OdFindKey4* out, i32 key);
    OdFindObj* f47_find_141252428(OdFindMap* m, const OdFindKey4* k);
    extern u8 g_db_47_142cf6100[1];
}
__forceinline OdFindSVec::~OdFindSVec() { f47_dtor_141203dcc(this); }
__forceinline u32 OdFindSVecBase::base_size() const { return count; }
__forceinline OdFindItem*& OdFindSVecBase::base_at(size_t i) {
    OdFindSVecBase* self = this;
    return self->ptr[i];
}
__forceinline u32 OdFindSVec::size() const {
    if (cap == -1) {
        return base_size();
    } else {
        return cap;
    }
}
__forceinline OdFindItem*& OdFindSVec::operator[](size_t i) {
    if (cap == -1) {
        return base_at(i);
    } else {
        return reinterpret_cast<OdFindItem**>(this)[i];
    }
}
__forceinline short OdFindItemKey::get_key() const { return f47_key_1411fc2b0(this); }
__forceinline u32 OdFindPairVec::size() const { return count; }
__forceinline OdFindPair& OdFindPairVec::operator[](u32 i) { return ptr[i]; }
__forceinline OdFindObj* OdFindMap::find(const OdFindKey4* k) {
    OdFindMap* self = this;
    return f47_find_141252428(self, k);
}
template<typename T>
__forceinline T* db_get_47(void* db, i32 id) {
    bool found;
    return static_cast<T*>(f47_db_lookup_1408644b0(db, id, 0, &found));
}

extern "C" OdFindPair* od_find_pair_141247448(OdFindUnit* u, u32 id) {
    void* rec = f47_rec_1423765e0(id);
    if (!f47_attr_142376580(rec, 0, 0x20)) return nullptr;
    OdFindSVec vec;
    vec.cap = 0;
    u32 a = f47_a_141244130(&u->sub180);
    u32 b = f47_b_141246920(&u->sub180);
    f47_collect_141111fc0(b, a, id, &vec);
    if (vec.size() == 0) return nullptr;
    void* rec2 = db_get_47<void>(g_db_47_142cf6100, vec[0]->f08.get_key());
    if (!rec2) return nullptr;
    OdFindKey4 k;
    OdFindObj* obj = u->map_11ca0.find(f47_make_key_140a53830(&k, vec[0]->f08.get_key()));
    if (!obj) return nullptr;
    for (u32 i = 0; i < obj->pairs.size(); ++i) {
        OdFindPair* p = &obj->pairs[i];
        if (p->id != id) continue;
        return p;
    }
    return nullptr;
}

extern "C" {
    OdBatchPayload* f30_get_p_140228f80(void* buf);
    void  f30_opt_1411f9610(const OdBatchOpt8* o);
    void* f30_rec_1423765e0(u32 id);
    bool  f30_attr_142376580(void* rec, u32 idx, u32 mask);
    void  f30_ev1_1415f2090(OdCastGuid* g, u8 f10);
    void  f30_send_141285820(OdCastGuid* g08, OdCastGuid* g00, u32 id, u32 f10, u8 a, u8 b, u32 z);
    char  f30_ctx_1413ea990();
    void* f30_lookup_141485300(OdCastGuid* g, i32 ctx, const char* file, u32 line);
    void  f30_ev2_1413e2200(void* obj, OdCastGuid* g08, u8 f10, u32 id, u64 z, u8 a, u8 b);
    OdSinglePayload* f31_get_p_140228f80(void* buf);
    extern const char kFile_3f0[];
}
__forceinline u64 OdBatchEntryVec::size() const { return count; }
__forceinline OdBatchEntry& OdBatchEntryVec::operator[](u32 i) { return ptr[i]; }
__forceinline u8 OdBatchOpt8::has() const { return present; }
__forceinline const OdBatchOpt8* OdBatchOpt8::get() const { return present ? this : nullptr; }
__forceinline void* get_rec_3f0(u32 id) { return f30_rec_1423765e0(id); }

extern "C" void od_batch_event_14123FE00(OdBatchPkt* pkt) {
    for (u32 i = 0; i < f30_get_p_140228f80(pkt->buf)->entries.size(); ++i) {
        OdBatchEntry* e = &f30_get_p_140228f80(pkt->buf)->entries[i];
        if (e->f14.has()) {
            const OdBatchOpt8* o = e->f14.get();
            if (false) {
                f30_opt_1411f9610(o);
            }
        } else {
            void* rec = get_rec_3f0(f30_get_p_140228f80(pkt->buf)->id);
            if (!f30_attr_142376580(rec, 0, 0x100)) {
                f30_ev1_1415f2090(&e->g00, e->f10);
                f30_send_141285820(&f30_get_p_140228f80(pkt->buf)->g08, &e->g00,
                                   f30_get_p_140228f80(pkt->buf)->id, e->f10, 1, 0, 0);
                void* obj = f30_lookup_141485300(&e->g00, f30_ctx_1413ea990(), kFile_3f0, 0x1610);
                if (obj) {
                    f30_ev2_1413e2200(obj, &f30_get_p_140228f80(pkt->buf)->g08, e->f10,
                                      f30_get_p_140228f80(pkt->buf)->id, 0, 0, 0);
                }
            }
        }
    }
}

extern "C" void od_single_event_141240090(OdBatchPkt* pkt) {
    OdCastGuid g0 = f31_get_p_140228f80(pkt->buf)->g00;
    OdCastGuid g1 = f31_get_p_140228f80(pkt->buf)->g10;
    u32 id = f31_get_p_140228f80(pkt->buf)->id;
    u8 f24 = f31_get_p_140228f80(pkt->buf)->f24;
    f30_send_141285820(&g0, &g1, id, 7, (f24 == 0), f24, 0);
}

extern "C" {
    OdRangePos* v38_sub_141204ba0(OdRangePos* out, const OdRangePos* a, const OdRangePos* b);
    float v38_len_14029d5a0(const OdRangePos* v);
    void  v38_err_1415d9a00(u32 id);
    extern const float kDist_38;
}

extern "C" i32 od_range_check_141238440(OdRangeObj* a, OdRangeObj* b) {
    struct PosPair { OdRangePos pb; OdRangePos pa; } p;
    OdRangePos diff;
    OdRangePos* r_b = b->get_pos(&p.pb);
    OdRangePos* r_a = a->get_pos(&p.pa);
    v38_sub_141204ba0(&diff, r_a, r_b);
    if (v38_len_14029d5a0(&diff) >= kDist_38) {
        v38_err_1415d9a00(0x95);
        return 0;
    }
    return 1;
}

extern "C" {
    OdNotifyEntryVec* p40_get_140228f80(void* buf);
    u64   p40_find_1409bd090(void* tbl, u8* key, u32 a, u32 b);
    const char* p40_str_140963600(const char* name, i32 a, u32 b, u32 c);
    void  p40_fmt_14020cf90(char* dst, u32 sz, const char* fmt, ...);
    void  p40_msg_1416074e0(const char* msg, u32 a, u32 b);
    extern u8 g_tbl_40[1];
    extern const char kStr1_40[];
    extern const char kStr2_40[];
    extern const char kStr3_40[];
    extern const char kStr4_40[];
    extern const char kStr5_40[];
}
__forceinline u64 OdNotifyEntryVec::size() const { return count; }
__forceinline OdNotifyEntry& OdNotifyEntryVec::operator[](u32 i) { return ptr[i]; }

extern "C" void od_notify_switch_141240160(OdNotifyPkt* pkt) {
    char msg[0xbb8];
    for (u32 i = 0; i < p40_get_140228f80(pkt->buf)->size(); ++i) {
        OdNotifyEntry* e = &(*p40_get_140228f80(pkt->buf))[i];
        u64 val = p40_find_1409bd090(g_tbl_40, e->key, 0, 0);
        if (val) {
            switch ((*p40_get_140228f80(pkt->buf))[i].kind) {
            case 1:
                p40_fmt_14020cf90(msg, 0xbb8, p40_str_140963600(kStr1_40, -1, 0, 0), val + 1);
                p40_msg_1416074e0(msg, 0, 0);
                break;
            case 2:
                p40_fmt_14020cf90(msg, 0xbb8, p40_str_140963600(kStr2_40, -1, 0, 0), val + 1);
                p40_msg_1416074e0(msg, 0, 0);
                break;
            case 3:
                p40_fmt_14020cf90(msg, 0xbb8, p40_str_140963600(kStr3_40, -1, 0, 0), val + 1);
                p40_msg_1416074e0(msg, 0, 0);
                break;
            case 4:
                p40_fmt_14020cf90(msg, 0xbb8, p40_str_140963600(kStr4_40, -1, 0, 0), val + 1);
                p40_msg_1416074e0(msg, 0, 0);
                break;
            case 5:
                p40_fmt_14020cf90(msg, 0xbb8, p40_str_140963600(kStr5_40, -1, 0, 0), val + 1);
                p40_msg_1416074e0(msg, 0, 0);
                break;
            default:
                break;
            }
        }
    }
}

extern "C" {
    void  s50_dbg_1401ff120(void* p);
    u32   s50_ctx_141249710();
    OdSlotUnit* s50_lookup_141485370(const OdCastGuid* g, u32 ctx, const char* file, u32 line);
    void  s50_equip_14125ad3c(OdSlotUnit* u, OdSlotBox slot, void* item);
    void  s50_ev_1415f36d0(const OdCastGuid* g);
    void* s50_get_1402db5c0(OdSlotUnit* u);
    void* s50_obj_1412446c0(void* p);
    void* s50_sub_141244120(void* o);
    OdSlotVal* s50_val_1412519c0(OdSlotVal* out, void* sub);
    OdSlotPair* s50_pair_141244860(OdSlotSubE9A0* s, u32 slot);
    void  s50_apply_1405e8b50(void* o, u32 a, u32 b, u32 c, u64 z);
    u32   s50_kind_1405fc770(u32 b);
    void* s50_slot_1412479f0(OdSlotUnit* u, u32 slot);
    u32   s50_item_id_14140d3c0(void* item);
    void  s50_set_1405d0670(void* o, u32 slot, u32 id, u32 z);
    i32   s50_chk_1412b88b0(OdSlotUnit* u);
    void  s50_upd_1412e0f40(OdSlotUnit* u);
    bool  s50_is_loc_14124a170(OdSlotUnit* u);
    void  s50_ev2_1415f36c0(const OdCastGuid* g, u32 a);
    extern const char kFile_50[];
}
__forceinline OdSlotPair* OdSlotSubE9A0::get_pair(u32 slot) { return s50_pair_141244860(this, slot); }

extern "C" i32 od_slot_equip_1412508FC(const OdCastGuid* g, void* a2, u32 a3, void* item, u32 a5, u32 slot) {
    if (false) s50_dbg_1401ff120(&a2);
    if (false) s50_dbg_1401ff120(&a3);
    if (false) s50_dbg_1401ff120(&a5);
    if (false) s50_dbg_1401ff120(&slot);
    OdSlotUnit* u = s50_lookup_141485370(g, s50_ctx_141249710(), kFile_50, 0xd04);
    if (u) {
        s50_equip_14125ad3c(u, OdSlotBox{slot}, item);
    }
    return 1;
}

extern "C" i32 od_slot_notify_1412509A4(const OdCastGuid* g, void* a2, u32 a3, void* a4, u32 a5, u32 a6) {
    if (false) s50_dbg_1401ff120(&a5);
    if (false) s50_dbg_1401ff120(&a3);
    if (false) s50_dbg_1401ff120(&a2);
    if (false) s50_dbg_1401ff120(&a4);
    if (false) s50_dbg_1401ff120(&a6);
    s50_ev_1415f36d0(g);
    return 1;
}

extern "C" i32 od_slot_update_141250A20(const OdCastGuid* g, void* a2, u32 a3, void* a4, u32 a5, u32 slot) {
    if (slot >= 0x23u) return 0;
    OdSlotUnit* u = s50_lookup_141485370(g, s50_ctx_141249710(), kFile_50, 0xde7);
    if (!u) return 0;
    void* o = s50_obj_1412446c0(s50_get_1402db5c0(u));
    if (o) {
        OdSlotVal t1;
        OdSlotVal cv1 = *s50_val_1412519c0(&t1, s50_sub_141244120(o));
        u32 v1 = cv1.a;
        OdSlotPair* p = u->sube9a0.get_pair(slot);
        s50_apply_1405e8b50(o, p->a, p->b, 4, 0);
        bool sp = false;
        u32 k = s50_kind_1405fc770(p->b);
        if (k == 2 || k == 4) sp = true;
        if (sp) {
            void* it = s50_slot_1412479f0(u, 0);
            u32 id = it ? s50_item_id_14140d3c0(it) : 0;
            if (id && s50_chk_1412b88b0(u)) {
                s50_set_1405d0670(o, 0, id, 0);
            }
        }
        OdSlotVal t2;
        OdSlotVal cv2 = *s50_val_1412519c0(&t2, s50_sub_141244120(o));
        u32 v2 = cv2.a;
        if (v2 != v1) {
            s50_upd_1412e0f40(u);
        }
    }
    if (!s50_is_loc_14124a170(u)) {
        s50_ev2_1415f36c0(g, 3);
    }
    return 1;
}

extern "C" {
    OdStatusPayload* f4f_geta_140228f80(void* buf);
    OdInfoPayload*   f4f_getb_140228f80(void* buf);
    u64  f4f_find_1409bd090(void* tbl, u8* key, u32 a, u32 b);
    void f4f_copy_1409bcfa0(u64 val, char* dst, u32 sz, u32 z);
    void f4f_err_1415d9a00(u32 id, ...);
    void f4f_send_1412595ec(u32 f10, OdInfoOut* info);
    extern u8 g_tbl_4f[1];
}

extern "C" void od_status_dispatch_14124F5A0(OdStatusPkt* pkt) {
    u64 val = f4f_find_1409bd090(g_tbl_4f, f4f_geta_140228f80(pkt->buf)->key, 0, 0);
    if (val) {
        char buf[0x132];
        f4f_copy_1409bcfa0(val, buf, 0x132, 0);
        switch (f4f_geta_140228f80(pkt->buf)->status) {
        case 0:  f4f_err_1415d9a00(0x1cb, buf); break;
        case 1:  f4f_err_1415d9a00(0x1cc, buf); break;
        case 2:  f4f_err_1415d9a00(0x1cd, buf); break;
        case 3:  f4f_err_1415d9a00(0x1ce, buf); break;
        case 4:  f4f_err_1415d9a00(0x1cf, val + 1); break;
        case 5:  f4f_err_1415d9a00(0x1d0, buf); break;
        case 6:  f4f_err_1415d9a00(0x1d1, buf); break;
        case 7:  f4f_err_1415d9a00(0x1d2, buf); break;
        case 8:  f4f_err_1415d9a00(0x1d3, buf); break;
        case 9:  f4f_err_1415d9a00(0x1d4, buf); break;
        case 10: f4f_err_1415d9a00(0x1d5, buf); break;
        case 11: f4f_err_1415d9a00(0x1d6, buf); break;
        case 12: f4f_err_1415d9a00(0x1d7, buf); break;
        case 13: f4f_err_1415d9a00(0x1d8, buf); break;
        case 14: f4f_err_1415d9a00(0x1d9, buf); break;
        default: break;
        }
    }
}

extern "C" void od_info_send_14124F7F0(OdStatusPkt* pkt) {
    OdInfoOut info;
    info.f20 = f4f_getb_140228f80(pkt->buf)->f1c;
    info.f00 = f4f_getb_140228f80(pkt->buf)->f14;
    info.g10 = f4f_getb_140228f80(pkt->buf)->g00;
    info.f04 = f4f_getb_140228f80(pkt->buf)->f18;
    info.f08 = f4f_getb_140228f80(pkt->buf)->f1a;
    f4f_send_1412595ec(f4f_getb_140228f80(pkt->buf)->f10, &info);
}

extern "C" {
    void  e50_dbg_1401ff120(void* p);
    void* e50_get_141246260(u32 z);
    bool  e50_has_1412494f0(void* p, const OdTrackGuid* g);
    void  e50_ev_141042820(OdTrackGuid g);
    void* e50_mgr_1416b5320();
    const OdTrackGuid* e50_me_141269370();
    bool  e50_eq_g_140b8e950(const OdTrackGuid* a, const OdTrackGuid* b);
    u32   e50_ctx_140518e00();
    OdTrackSubUnit* e50_lookup_141485370(const OdTrackGuid* g, u32 ctx, const char* file, u32 line);
    const OdTrackGuid* e50_get0_1402db5c0(void* sub180);
    const OdTrackGuid* e50_get1_141247420(void* sub180);
    bool  e50_valid_141204a60(const OdTrackGuid* g);
    void  e50_upd_1412f8410(OdTrackSubUnit* u);
    bool  e50_ne_141204970(const OdTrackGuid* a, const OdTrackGuid* b);
    void  e50_set_1409c5fd0(void* g, const OdTrackGuid* k, u32 v);
    OdTrackGuid* e50_cur_1409c61c0(void* g);
    OdTrackGuid* e50_zero_140427050(OdTrackGuid* out);
    void  e50_clr_1409c6da0(void* g, const OdTrackGuid* z);
    bool  e50_is_loc_14124a170(OdTrackSubUnit* u);
    void  e50_fin_1416f3ad0();
    u32   c50_ctx_141249710();
    OdTrackUnit* c50_lookup_141485370(const OdTrackGuid* g, u32 ctx, const char* file, u32 line);
    OdTrackGuid* c50_get_g_1412453c0(void* sub180);
    u32   c50_get_v_1412453e0(void* sube9a0);
    void  c50_resize_1412558fc(OdTrackVec* v, int64_t n);
    void  c50_ev_141916140(OdTrackGuid g);
    void* c50_key_1402aaec0(void* out, const OdTrackGuid* g);
    void  c50_reg_1406fff60(void* mgr, void* key, const OdTrackGuid* g, void* cb, u64 a, u64 b);
    float c50_get_f_141245550(void* sube9a0);
    OdTrackGuid* c50_cur_1409c6250(void* obj);
    bool  c50_chk_1412b7e20(OdTrackUnit* u, OdTrackUnit* other, u32 z);
    OdTrackGuid* c50_sub_g_1401ff190(void* sub10);
    void  c50_sel_141042760(OdTrackGuid g);
    void* c50_ui_141ba16d0();
    void  c50_set_f_1419651f0(void* ui, float f, u32 z);
    void  c50_cb_141248460();
    extern u8 g_obj_50e[1];
    extern const char kFile_50e[];
    extern OdTrackVec g_vec_505;
    extern u8 g_mgr_505[1];
    extern u8 g_obj_507[1];
    extern const char kFile_505[];
}
__forceinline bool OdTrackGuid::ne(const OdTrackGuid* o) const { return e50_ne_141204970(this, o); }
__forceinline u32 OdTrackVec::size() const { return count; }
__forceinline OdTrackEntry& OdTrackVec::operator[](u32 i) { return ptr[i]; }
__forceinline OdTrackEntry& OdTrackVec::operator[](i32 i) { return ptr[i]; }
__forceinline void OdTrackVec::resize(int64_t n) { c50_resize_1412558fc(this, n); }

extern "C" i32 od_unit_select_141250E98(const OdTrackGuid* g, void* a2, u32 a3, void* a4, u32 a5, u32 a6) {
    if (false) e50_dbg_1401ff120(&a3);
    if (false) e50_dbg_1401ff120(&a5);
    if (false) e50_dbg_1401ff120(&a2);
    if (false) e50_dbg_1401ff120(&a4);
    if (false) e50_dbg_1401ff120(&a6);
    void* p = e50_get_141246260(0);
    if (p && e50_has_1412494f0(p, g)) {
        e50_ev_141042820(*g);
    }
    return 1;
}

extern "C" i32 od_unit_links_141250F4C(const OdTrackGuid* g, void* a2, u32 a3, const OdTrackGuid* gs) {
    void* mgr = e50_mgr_1416b5320();
    if (e50_eq_g_140b8e950(g, e50_me_141269370()) || (mgr && e50_has_1412494f0(mgr, g))) {
        OdTrackSubUnit* u = e50_lookup_141485370(g, e50_ctx_140518e00(), kFile_50e, 0xc3e);
        for (i32 i = 0; i < 2; ++i) {
            OdTrackGuid cur = gs[i];
            OdTrackGuid prev;
            if (i == 0) {
                prev = *e50_get0_1402db5c0(u->sub180);
            } else {
                prev = *e50_get1_141247420(u->sub180);
            }
            if (e50_valid_141204a60(&cur)) {
                OdTrackSubUnit* o = e50_lookup_141485370(&cur, e50_ctx_140518e00(), kFile_50e, 0xc4a);
                if (o) {
                    e50_upd_1412f8410(o);
                } else if (e50_ne_141204970(&cur, &prev)) {
                    e50_set_1409c5fd0(g_obj_50e, &cur, 1);
                    const OdTrackGuid* tg = e50_cur_1409c61c0(g_obj_50e);
                    if (e50_eq_g_140b8e950(tg, &cur)) {
                        OdTrackGuid z;
                        e50_clr_1409c6da0(g_obj_50e, e50_zero_140427050(&z));
                    }
                }
            }
            if (e50_valid_141204a60(&prev)) {
                OdTrackSubUnit* o = e50_lookup_141485370(&prev, e50_ctx_140518e00(), kFile_50e, 0xc54);
                if (o) e50_upd_1412f8410(o);
            }
        }
        if (e50_is_loc_14124a170(u)) {
            e50_fin_1416f3ad0();
        }
    }
    return 1;
}

extern "C" i32 od_track_register_141250520(const OdTrackGuid* g, void* a2, u32 a3, void* a4, u32 a5, u32 a6) {
    if (false) e50_dbg_1401ff120(&a5);
    if (false) e50_dbg_1401ff120(&a4);
    if (false) e50_dbg_1401ff120(&a3);
    if (false) e50_dbg_1401ff120(&a2);
    if (false) e50_dbg_1401ff120(&a6);
    OdTrackUnit* u = c50_lookup_141485370(g, c50_ctx_141249710(), kFile_505, 0xd47);
    if (!u) return 1;
    OdTrackGuid ug = *c50_get_g_1412453c0(u->sub180);
    u32 val = c50_get_v_1412453e0(u->sube9a0);
    i32 found = -1;
    u32 i;
    for (i = 0; i < g_vec_505.size(); ++i) {
        if (g_vec_505[i].g.ne(&ug)) {
            continue;
        } else {
            if (g_vec_505[i].val == val) {
                return 1;
            } else {
                found = i;
                break;
            }
        }
    }
    if (found == -1) {
        found = i;
        g_vec_505.resize(found + 1);
        g_vec_505[found].g = ug;
    }
    g_vec_505[found].val = val;
    c50_ev_141916140(ug);
    u8 key[0x10];
    c50_key_1402aaec0(key, &ug);
    c50_reg_1406fff60(g_mgr_505, key, g, (void*)&c50_cb_141248460, 0, 0);
    return 1;
}

extern "C" i32 od_track_scale_14125077C(const OdTrackGuid* g, void* a2, u32 a3, void* a4, u32 a5, u32 a6) {
    if (false) e50_dbg_1401ff120(&a2);
    if (false) e50_dbg_1401ff120(&a3);
    if (false) e50_dbg_1401ff120(&a5);
    if (false) e50_dbg_1401ff120(&a6);
    if (false) e50_dbg_1401ff120(&a4);
    OdTrackUnit* u = c50_lookup_141485370(g, c50_ctx_141249710(), kFile_505, 0xdc7);
    if (!u) return 1;
    float f = c50_get_f_141245550(u->sube9a0);
    if (e50_is_loc_14124a170(reinterpret_cast<OdTrackSubUnit*>(u))) {
        OdTrackUnit* cur = c50_lookup_141485370(c50_cur_1409c6250(g_obj_507), e50_ctx_140518e00(), kFile_505, 0xdce);
        if (cur && c50_chk_1412b7e20(u, cur, 0)) {
            c50_sel_141042760(*c50_sub_g_1401ff190(cur->sub10));
        }
        void* ui = c50_ui_141ba16d0();
        c50_set_f_1419651f0(ui, f, 0);
    }
    return 1;
}

extern "C" {
    bool  u40_ok_14168e200(u32 a);
    u32   u40_ctx_140518e00();
    OdInteractUnit* u40_lookup_141485370(const OdCastGuid* g, u32 ctx, const char* file, u32 line);
    u32   u40_a_1410deda0();
    u32   u40_b_141243d14();
    i32   u40_chk1_14124ac00(OdInteractUnit* u);
    bool  u40_chk2_1412dbd50(OdInteractUnit* u);
    void  u40_rng_1410cd940(OdInteractUnit* u, u32 id, float* out_a, float* out_b, OdInteractUnit* tgt);
    float u40_rad_1411ebf20(const OdInteractSub180* s1, const OdInteractSub180* s2);
    float u40_dist2_1410c0af0(OdInteractUnit* u, const OdInteractVec3* pos);
    void  u40_err_1415d9a00(u32 id);
    void  u40_prep_1412c7860(OdInteractUnit* u);
    i32   u40_has_t_14124a9e0(OdInteractUnit* u);
    bool  u40_ne_141204970(const OdCastGuid* a, const OdCastGuid* b);
    u32   u40_time_14097b680();
    bool  u40_db_1408870c0(void* db, u32 id);
    bool  u40_can_1410d45b0(OdInteractUnit* u, u32 id, u8 a, u32 b, u64 z);
    void  u40_fb_14124c314(OdInteractUnit* u, const OdCastGuid* g, i32 a3, i32 a4);
    bool  u40_loc_14124a170(OdInteractUnit* u);
    i32   u40_c1_14124ad30(OdInteractUnit* u);
    i32   u40_c2_14124ac90(OdInteractUnit* u);
    i32   u40_c3_141249510();
    bool  u40_c4_141655e40(u32 z);
    bool  u40_start_1412b8190(OdInteractUnit* u, OdInteractUnit* tgt, u32 z);
    void  u40_stop_141240b1c(OdInteractUnit* u, u32 f);
    OdInteractCb* u40_cb_1411f8e2c(void* buf, void* fn);
    void* u40_reg_140217ea0(void* cb);
    bool  u40_go_1412d7590(OdInteractUnit* u, OdInteractUnit* tgt);
    void  u40_set_1410dd6d0(u32 id);
    void  u40_fin_141253524(OdInteractUnit* u);
    void  u40_fn_141206128();
    bool  m5b_get_1412c98e0(OdInteractUnit* u, float* out_a, float* out_b, OdHeightRec** out_r);
    float m5b_h_141202404(const OdHeightVal* p);
    void* m5b_g1_1402db5c0(OdInteractUnit* u);
    float m5b_s_141245d50(void* p);
    OdMoveHeight* m5b_mv_14124ca80(OdInteractUnit* u);
    float m5b_z_141244510(OdMoveHeight* m);
    float m5b_r_141244500(OdMoveHeight* m);
    void  m5b_box_141203010(OdInteractBox* b, const OdInteractVec3* pos);
    bool  m5b_hit_1411b1c10(OdMoveHeight* m, const OdInteractBox* b);
    void  m5b_apply_1411a9690(OdMoveHeight* m, float a, float b, float c, bool d, bool e);
    extern u8 g_db_40[1];
    extern const char kFile_40[];
    extern const float kScale_5b;
}
__forceinline float OdInteractSub180::get_rad(const OdInteractSub180* o) const {
    return u40_rad_1411ebf20(this, o);
}
__forceinline OdInteractCb* OdInteractCb::init(void* fn) {
    OdInteractCb* self = this;
    return u40_cb_1411f8e2c(self, fn);
}
__forceinline float OdHeightVal::get_h() const { return m5b_h_141202404(this); }
__forceinline bool OdMoveHeight::hit(const OdInteractBox* b) const {
    return m5b_hit_1411b1c10(const_cast<OdMoveHeight*>(this), b);
}
__forceinline void OdMoveHeight::apply(float a, float b, float c, bool d, bool e) {
    m5b_apply_1411a9690(this, a, b, c, d, e);
}

extern "C" void od_unit_interact_14124072C(OdInteractUnit* u, const OdCastGuid* g, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7) {
    if (!u40_ok_14168e200(1)) return;
    OdInteractUnit* tgt = u40_lookup_141485370(g, u40_ctx_140518e00(), kFile_40, 0x2602);
    if (!tgt) return;
    u32 id = 0;
    if (a7) {
        u40_a_1410deda0();
    } else {
        id = u40_b_141243d14();
    }
    if (u40_chk1_14124ac00(u) && !u40_chk2_1412dbd50(u)) {
        float min_r, max_r;
        if (id) {
            u40_rng_1410cd940(u, id, &min_r, &max_r, tgt);
        } else {
            max_r = u->sub180.get_rad(tgt ? &tgt->sub180 : nullptr);
        }
        OdInteractVec3 pos;
        if (u40_dist2_1410c0af0(u, tgt->get_pos(&pos)) > max_r * max_r) {
            if (!a4) {
                u40_err_1415d9a00(0x95);
            }
            return;
        }
        u40_prep_1412c7860(u);
    }
    if (!u40_has_t_14124a9e0(u) || u40_ne_141204970(g, &u->f11e80)) {
        u->f11e78 = u40_time_14097b680();
    }
    u->f11e80 = *g;
    bool ok = (u40_db_1408870c0(g_db_40, id) && u40_can_1410d45b0(u, id, 1, 0, 0)) ? 1 : 0;
    if (!ok) {
        u40_fb_14124c314(u, g, a5, a6);
        return;
    }
    if (!u40_loc_14124a170(u) || u40_c1_14124ad30(u) || u40_c2_14124ac90(u) || !u40_c3_141249510()) {
        return;
    }
    if (u40_c4_141655e40(0)) {
        u40_err_1415d9a00(0x97);
        return;
    }
    if (!u40_start_1412b8190(u, tgt, 0)) {
        if (u40_has_t_14124a9e0(u)) {
            u40_stop_141240b1c(u, 1);
        }
        return;
    }
    if (!u->f11d58) {
        OdInteractCb cb;
        OdInteractCb* p = &cb;
        u->f11d58 = u40_reg_140217ea0(u40_cb_1411f8e2c(p, (void*)&u40_fn_141206128));
    }
    u->flags_11c9c |= 2;
    if (!u40_go_1412d7590(u, tgt)) {
        if (a3) {
            u->flags_11c9c |= 8;
        }
        u40_set_1410dd6d0(id);
        u40_fin_141253524(u);
    }
}

extern "C" i32 od_height_update_14125B5AC(OdInteractUnit* u, float scale, i32 force) {
    OdHeightRec* r = nullptr;
    float out_a, out_b;
    if (!m5b_get_1412c98e0(u, &out_a, &out_b, &r)) return 0;
    float h = r->f18.get_h();
    float nh = scale * m5b_s_141245d50(m5b_g1_1402db5c0(u)) + h * kScale_5b;
    if (!(nh >= r->f18.get_h())) {
        nh = r->f18.get_h();
    } else if (!force && u40_loc_14124a170(u)) {
        OdInteractVec3 pos;
        OdInteractBox box;
        m5b_box_141203010(&box, u->get_pos(&pos));
        box.min_v.z += m5b_z_141244510(m5b_mv_14124ca80(u));
        box.max_v.z += nh * out_a;
        box.min_v.x -= m5b_r_141244500(m5b_mv_14124ca80(u));
        box.max_v.x += m5b_r_141244500(m5b_mv_14124ca80(u));
        box.min_v.y -= m5b_r_141244500(m5b_mv_14124ca80(u));
        box.max_v.y += m5b_r_141244500(m5b_mv_14124ca80(u));
        if (m5b_mv_14124ca80(u)->hit(&box)) {
            return 0;
        }
    }
    m5b_mv_14124ca80(u)->apply(nh, out_a, out_b, force != 0, force != 0);
    return 1;
}

extern "C" {
    OdErrPayload* f40_get_140228f80(void* buf);
    void  f40_fin_1418344e0(u32 id);
    bool  f40_ok_1417c6e10(OdErrPkt* pkt);
    void  f40_err_1415d9a00(u32 id, ...);
    void  f40_clr_14186aca0(u32 a, u32 b);
    u32   f42_hash_14093c0f0(const char* name);
    void* f42_alloc_14020bca0(u64 sz, u32 align, const char* file, u32 hash, u32 line, u32 z);
    void* f42_prep_140415c40(u64 sz, void* p);
    OdQueryObj* f42_ctor_1412033d4(OdQueryObj* p, const void* src);
    OdCastGuid* f42_key_14186a290(OdCastGuid* out, u32 id);
    void* f42_find_1406f4ec0(void* db, OdQueryKey* key, OdCastGuid* g, void* cb, OdQueryObj* ctx, u64 z);
    OdCastGuid* f42_zero_140427050(OdCastGuid* out);
    void  f42_run_1412525c4(OdQueryKey* k, OdCastGuid* z, OdQueryObj* ctx, u32 f);
    void  f42_cb_1412525c4();
    OdScanSubE8* c44_sub_141244780(OdScanOther* o);
    bool   c44_has_141249400(OdScanUnit* u, u16 kind);
    u32    c44_cnt_141245d00(OdScanUnit* u);
    OdScanBag* c44_bag_1410beb40(OdScanUnit* u, u32 idx);
    OdScanItemVec* c44_vec_1411077e0(u32 id, u32* out_n);
    bool   c44_ok_14124a160(OdScanBag* b, u32 idx);
    int16_t c44_type_141200abc(OdScanItem* it);
    float  c44_fval_1412451d0(OdScanBag* b, u32 idx);
    i32    c44_ival_1411fd758(OdScanItem* it, u32 z);
    const float* c44_min_141202740(const float* a, const float* b);
    void* p56_get_1402db5c0(OdVisualUnit* u);
    void* p56_obj_1412446c0(void* p);
    void* p56_slot_1412479f0(OdVisualUnit* u, u32 slot);
    u32   p56_id_14140d3c0(void* item);
    bool  p56_chk_14124ac30(OdVisualSub180* s);
    void  p56_set_1405d0670(void* o, u32 slot, u32 id, u32 z);
    bool  p56_has_141257260(OdVisualSubE9A0* s);
    bool  p56_loc_14124a170(OdVisualUnit* u);
    void  p56_pkt_ctor_140a9c820(OdVisualPkt* p);
    void  p56_pkt_dtor_1401ff120(OdVisualPkt* p);
    void  p56_pkt_send_1402bd910(OdVisualPkt* p);
    u8*   p56_pkt_buf_140228f80(void* p);
    extern const char kTag_4f2[];
    extern u8 g_db_4f2[1];
    extern const float kInf_44;
    extern const float kOne_44;
}
__forceinline OdQueryObj::OdQueryObj(const void* src) { f42_ctor_1412033d4(this, src); }
__forceinline const u32& OdFlagArr2::operator[](size_t i) const { return d[i]; }
__forceinline OdScanItem*& OdScanItemVec::operator[](u32 i) { return ptr[i]; }
__forceinline int16_t OdScanItem::get_type() const { return c44_type_141200abc(const_cast<OdScanItem*>(this)); }
__forceinline i32 OdScanItem::get_val(u32 z) const { return c44_ival_1411fd758(const_cast<OdScanItem*>(this), z); }
__forceinline OdVisualPkt::OdVisualPkt() { p56_pkt_ctor_140a9c820(this); }
__forceinline OdVisualPkt::~OdVisualPkt() { p56_pkt_dtor_1401ff120(this); }
__forceinline void OdVisualPkt::send() { p56_pkt_send_1402bd910(this); }
__forceinline u8* OdVisualPkt::buf() { return p56_pkt_buf_140228f80(buf_data); }

static __forceinline void* alloc_obj_4f2(u64 sz) {
    return f42_prep_140415c40(sz, f42_alloc_14020bca0(sz, 3, kTag_4f2, f42_hash_14093c0f0(kTag_4f2), 0x9ac, 0));
}

extern "C" void od_err_switch_14124F080(OdErrPkt* pkt) {
    f40_fin_1418344e0(f40_get_140228f80(pkt->buf)->id);
    if (f40_ok_1417c6e10(pkt)) {
        switch (f40_get_140228f80(pkt->buf)->code) {
        case 1:    f40_err_1415d9a00(0xa8); break;
        case 0x15: f40_err_1415d9a00(0xa9); break;
        case 6:    f40_err_1415d9a00(0xaa); break;
        case 0x17: f40_err_1415d9a00(0xab); break;
        case 0xc:  f40_err_1415d9a00(0xad); break;
        case 0xd:
        case 0x12: f40_err_1415d9a00(0xb0); break;
        case 7:    f40_err_1415d9a00(0xb1); break;
        case 0x1c: f40_err_1415d9a00(0xb2); break;
        case 0x10: f40_err_1415d9a00(0xac); break;
        case 0x1a: f40_err_1415d9a00(0x27c); break;
        case 0x1e: f40_err_1415d9a00(0x353); break;
        case 0x20: f40_err_1415d9a00(0xb3); break;
        default:
            if (f40_get_140228f80(pkt->buf)->text[0]) {
                f40_err_1415d9a00(0xaf, f40_get_140228f80(pkt->buf)->text);
            } else {
                f40_err_1415d9a00(0xae);
            }
            break;
        }
    }
    f40_clr_14186aca0(0, 0);
}

extern "C" void od_query_dispatch_14124F26C(void* a1, const void* src) {
    OdQueryObj* obj = f42_ctor_1412033d4(static_cast<OdQueryObj*>(alloc_obj_4f2(0x98)), src);
    OdCastGuid g;
    void* rec = f42_find_1406f4ec0(g_db_4f2, &obj->id, f42_key_14186a290(&g, obj->id.id), (void*)&f42_cb_1412525c4, obj, 0);
    if (rec) {
        OdCastGuid z;
        f42_run_1412525c4(&obj->id, f42_zero_140427050(&z), obj, 0);
    }
}

extern "C" bool od_item_scan_1412441E8(OdScanUnit* u, float* out_a, float* out_b, OdScanOther* other) {
    *out_a = kInf_44;
    if (other) {
        OdScanSubE8* s = c44_sub_141244780(other);
        bool blocked = (s && (s->flags[1] & 0x40000)) ? true : false;
        if (blocked) return false;
    }
    if (!c44_has_141249400(u, 0xe1)) return false;
    if (c44_has_141249400(u, 0xe1)) {
        for (u32 i = 0; i < c44_cnt_141245d00(u); ++i) {
            OdScanBag* b = c44_bag_1410beb40(u, i);
            u32 n;
            OdScanItemVec* v = c44_vec_1411077e0(b->id, &n);
            for (u32 j = 0; j < n; ++j) {
                if (!v->ptr[j] || !c44_ok_14124a160(b, j)) continue;
                if ((*v)[j]->get_type() != 0xe1) continue;
                float f = c44_fval_1412451d0(b, j);
                if (!(f >= *out_a)) {
                    *out_a = f;
                    if (v->ptr[j]->get_val(0)) {
                        float iv = static_cast<float>(v->ptr[j]->get_val(0));
                        float a1 = *out_a + kOne_44;
                        *out_b = *c44_min_141202740(&a1, &iv);
                    }
                }
            }
        }
    }
    return (*out_a < kInf_44) ? 1 : 0;
}

extern "C" void od_visual_sync_141256DFC(OdVisualUnit* u) {
    void* o = p56_obj_1412446c0(p56_get_1402db5c0(u));
    void* it = p56_slot_1412479f0(u, 0);
    if (it && p56_id_14140d3c0(it) && p56_chk_14124ac30(&u->sub180) && o) {
        p56_set_1405d0670(o, 0, p56_id_14140d3c0(it), 0);
    }
    if (!p56_has_141257260(&u->sube9a0) && p56_loc_14124a170(u)) {
        OdVisualPkt p;
        *p56_pkt_buf_140228f80(p.buf_data) = 1;
        p.send();
    }
}

extern "C" {
    i32       q54_chk_1412b88b0(OdGeoUnit* u);
    OdGeoSub* q54_sub_1402db5c0(OdGeoUnit* u);
    i32       q54_cls_141244830(OdGeoSub* s);
    OdGeoObj* q54_obj_1412446c0(OdGeoSub* s);
    OdGeoItem* q54_slot_1412479f0(OdGeoUnit* u, u32 slot);
    i32       q54_id_141244d50(OdGeoItem* it);
    i32       q54_ok_14124b320(OdGeoItem* it);
    void      q54_hide_1413f0ea0(OdGeoSub* s, u32 idx, u32 sub);
    void      q54_clr_1405e5c10(OdGeoObj* o, u32 slot);
    void      q54_apply_141242a10(OdGeoUnit* u, OdGeoItem* it, u32 slot);
    i32       q54_type_14140d520(OdGeoItem* it);
    u32       q54_item_id_14140d3c0(OdGeoItem* it);
    void      q54_set_1413f8980(OdGeoSub* s, u32 item_id, u32 slot);
    void      q54_fin_141249854(OdGeoUnit* u);

    void        s56_rel_14071eb90(void* p);
    void*       s56_db_1408644b0(void* db, u32 id, u32 a, bool* found);
    const char* s56_iname_141204a40(const OdItemErrEntryBody* it);
    const char* s56_ifmt_14085ae20(const OdItemErrEntryBody* it);
    const char* s56_rname_141204a20(const OdItemErrRecBody* r);
    void        s56_fmt_1411f9554(char* dst, const char* fmt, const char* a, const char* b);
    void*       s56_rec_1423765e0(u32 id);
    bool        s56_attr_142376580(void* r, u32 idx, u32 mask);
    void        s56_err_1415d9a00(u32 id, const char* msg);
    extern u8 g_db_567[1];
    extern const char kFmt_567[];
}

__forceinline bool OdItemErrSmart::has() const { return ptr != nullptr; }
__forceinline OdItemErrSmart::operator bool() const { return has() != false; }
__forceinline OdItemErrEntry* OdItemErrSmart::operator->() const { return ptr; }
__forceinline OdItemErrSmart::~OdItemErrSmart() {
    OdItemErrSmart* self = this;
    if (self->ptr) s56_rel_14071eb90(self->ptr);
}
__forceinline const char* OdItemErrEntryBody::get_name() const { return s56_iname_141204a40(this); }
__forceinline const char* OdItemErrEntryBody::get_fmt() const { return s56_ifmt_14085ae20(this); }
__forceinline const char* OdItemErrRecBody::get_name() const { return s56_rname_141204a20(this); }
template<typename T>
__forceinline T* db_get_567(void* db, u32 id) {
    bool found;
    return static_cast<T*>(s56_db_1408644b0(db, id, 0, &found));
}
static __forceinline void s56_copy_512(char* dst, const char* src, size_t cap) {
    char* d = dst;
    const char* s = src;
    size_t n = cap;
    if (n != 0) {
        while (--n != 0) {
            if ((*d++ = *s++) == 0) break;
        }
    }
    if (n == 0) {
        if (cap != 0) *d = 0;
        while (*s++) {}
    }
}

extern "C" i32 od_geoset_sync_1412542D0(OdGeoUnit* u) {
    if (!q54_chk_1412b88b0(u)) return 0;
    OdGeoSub* s = q54_sub_1402db5c0(u);
    i32 cls = q54_cls_141244830(s);
    OdGeoObj* o = q54_obj_1412446c0(s);
    for (u32 slot = 0; slot <= 0x12; ++slot) {
        OdGeoItem* it = q54_slot_1412479f0(u, slot);
        if (it) {
            if (q54_id_141244d50(it)) {
                if (!q54_ok_14124b320(it) || cls == 0) {
                    switch (slot) {
                    case 0xf:
                        if (cls == 1 || cls == 0) {
                            q54_hide_1413f0ea0(s, 0, 0);
                        }
                        break;
                    case 0x10:
                        if (cls == 1 || cls == 0) {
                            q54_hide_1413f0ea0(s, 1, 0);
                            q54_hide_1413f0ea0(s, 2, 0);
                        }
                        break;
                    case 0x11:
                        if (cls == 2 || cls == 0) {
                            q54_hide_1413f0ea0(s, 0, 0);
                        }
                        if (cls == 2) {
                            q54_hide_1413f0ea0(s, 1, 0);
                            q54_hide_1413f0ea0(s, 0, 0);
                        }
                        break;
                    default:
                        if (!q54_ok_14124b320(it) && o) {
                            q54_clr_1405e5c10(o, slot);
                        }
                        break;
                    }
                }
            }
            q54_apply_141242a10(u, it, slot);
            if (it->flags == 0 && slot == 0xf) {
                q54_hide_1413f0ea0(s, 0, 0);
                q54_hide_1413f0ea0(s, 0, 1);
                q54_hide_1413f0ea0(s, 0, 2);
                q54_hide_1413f0ea0(s, 0, 3);
            }
            if (it->flags == 0 && slot == 0x10) {
                OdGeoItem* mh = q54_slot_1412479f0(u, 0xf);
                if (!mh || q54_type_14140d520(mh) != 0xf) {
                    q54_hide_1413f0ea0(s, 2, 0);
                    q54_hide_1413f0ea0(s, 2, 4);
                    q54_hide_1413f0ea0(s, 2, 9);
                    q54_hide_1413f0ea0(s, 1, 0);
                }
            }
            q54_set_1413f8980(s, q54_item_id_14140d3c0(it), slot);
        }
    }
    q54_fin_141249854(u);
    return 1;
}

extern "C" void od_item_error_ext_1412567F4(u32 id, OdItemErrSmart sm) {
    if (!static_cast<bool>(sm)) return;
    OdItemErrRec* r = db_get_567<OdItemErrRec>(g_db_567, id);
    if (!r) return;
    char buf[0x200];
    if (*s56_iname_141204a40(&sm.operator->()->body)) {
        const char* f = s56_ifmt_14085ae20(&sm.operator->()->body);
        const char* rn = s56_rname_141204a20(&r->body);
        s56_fmt_1411f9554(buf, kFmt_567, rn, f);
    } else {
        const char* rn = s56_rname_141204a20(&r->body);
        s56_copy_512(buf, rn, 0x200);
    }
    void* rec = s56_rec_1423765e0(id);
    s56_err_1415d9a00(s56_attr_142376580(rec, 0, 0x10) ? 0x2c8 : 0x2c7, buf);
}

extern "C" void od_item_error_simple_141256AA8(u32 id, OdItemErrSmart sm) {
    if (!static_cast<bool>(sm)) return;
    OdItemErrRec* r = db_get_567<OdItemErrRec>(g_db_567, id);
    if (!r) return;
    char buf[0x200];
    if (*s56_iname_141204a40(&sm.operator->()->body)) {
        const char* f = s56_ifmt_14085ae20(&sm.operator->()->body);
        const char* rn = s56_rname_141204a20(&r->body);
        s56_fmt_1411f9554(buf, kFmt_567, rn, f);
    } else {
        const char* rn = s56_rname_141204a20(&r->body);
        s56_copy_512(buf, rn, 0x200);
    }
    s56_err_1415d9a00(0x2c9, buf);
}

extern "C" {
    void        u41_dbg_1401ff120(void* p);
    u32         u41_ctx_141249710();
    OdSlotMsgUnit* u41_lookup_141485370(const void* g, u32 ctx, const char* file, u32 line);
    bool        u41_loc_14124a170(OdSlotMsgUnit* u);
    void        u41_sfmt_14020d130(char* dst, u32 sz, const char* fmt, u32 idx);
    const char* u41_name_1412d0760(OdSlotMsgUnit* u, u32 a, u32 b, u32 c);
    const char* u41_str_140963600(const char* name, i32 a, u32 b, u32 c);
    void        u41_fmt_14020cf90(char* dst, u32 sz, const char* fmt, const char* a);
    void        u41_msg_1416074e0(const char* msg, u32 a, u32 b);
    extern const char kFile_41[];
    extern const char kFmtLoc_41[];
    extern const char kFmtRem_41[];

    void         t41_begin_141237e94(OdIterTable* tbl, OdIter* out, u32 flag);
    void         t41_copy_1407018f0(OdIter* src, OdIter* dst);
    void         t41_ctor_1412034d0(OdIterBase* it);
    void         t41_dtor_1412043a0(void* sub08);
    void         t41_next_141204afc(OdIter* it);
    bool         t41_ne_141204920(const OdIterBase* a, const OdIterBase* b);
    OdIterEntry* t41_get_141204ab4(OdIter* it);
    char         t41_lvl_1411fac54(const void* f08);
    extern OdIterTable g_tbl_41;

    void         w59_ctor_a_140a9c4b0(OdSyncPktA* p);
    OdSyncPay59* w59_buf_140228f80(void* b);
    bool         w59_c1_14124abe0(OdSyncUnit59* u);
    i32          w59_c2_14124ac00(OdSyncUnit59* u);
    bool         w59_c3_1412dbd50(OdSyncUnit59* u);
    bool         w59_c4_1412b8290(OdSyncUnit59* u);
    void         w59_send_1402bd910(void* p);
    void         w59_dtor_1401ff120(void* p);

    OdSyncGuid59* x59_g10_1401ff190(void* sub10);
    void         x59_reg_141485cc0(OdSyncGuid59* g, u32 z, u8 t, void* cb, u64 q);
    float        x59_get_141245550(void* sube9a0);
    float        x59_calc_141245584(u32 a, float b);
    bool         x59_chk_1412d69f0(OdSyncUnit59* u);
    void         x59_set_1412d27b0(OdSyncUnit59* u, float a, float b);
    bool         x59_a_14124ac20(void* sub180);
    OdSyncMgr59* x59_mgr_1412438f0();
    i32          x59_m1_14026cca0(OdSyncMgr59* mgr, OdSyncUnit59* u);
    bool         x59_b_14124b2a0(void* sub180);
    i32          x59_m2_14026c5a0(OdSyncMgr59* mgr, u8 fl);
    float        x59_c1_141599750(float v);
    void         x59_s1_1412e4a50(OdSyncUnit59* u, u32 a, float v);
    bool         x59_c_14124b020(void* sub180);
    bool         x59_d_14124a1a0(void* sub180);
    bool         x59_e_14124ad60(void* sub15e0);
    float        x59_c2_14123929c(float v);
    void         x59_s2_1412e49f0(OdSyncUnit59* u, u32 a, float v);
    OdSyncUi59*  x59_ui_141243900();
    void         x59_upd_141ba9bc0(OdSyncUi59* ui);
    void         x59_cb_141481450(void* cb, u8* p);
    extern const float kZero_59;
    extern const float kScale_59;
    extern u8 g_cb1_59[1];
    extern u8 g_cb2_59[1];
}

__forceinline void OdIter::init_end() {
    t41_ctor_1412034d0(&body);
    body.ptr = 0;
    body.idx = -1;
}
__forceinline OdIter::~OdIter() { t41_dtor_1412043a0(body.b08); }
__forceinline OdIter& OdIter::operator++() { t41_next_141204afc(this); return *this; }
__forceinline bool OdIter::operator!=(const OdIter& o) const {
    const OdIterBase* a = &body;
    return t41_ne_141204920(a, &o.body);
}
__forceinline OdIterEntry* OdIter::operator->() const { return t41_get_141204ab4(const_cast<OdIter*>(this)); }

__forceinline OdSyncPktA::OdSyncPktA() { w59_ctor_a_140a9c4b0(this); }
__forceinline void OdSyncPktA::send() { w59_send_1402bd910(this); }
__forceinline void OdSyncPktA::dtor() { w59_dtor_1401ff120(this); }
__forceinline i32 OdSyncMgr59::m1(OdSyncUnit59* u) { return x59_m1_14026cca0(this, u); }
__forceinline i32 OdSyncMgr59::m2(u8 fl) { return x59_m2_14026c5a0(this, fl); }
__forceinline void OdSyncUi59::upd() { x59_upd_141ba9bc0(this); }

extern "C" i32 od_table_max_level_1412410AC(i32* out) {
    i32 best = 0;
    i32 found = 0;
    {
        OdIter tmp;
        t41_begin_141237e94(&g_tbl_41, &tmp, 2);
        OdIter* tmp_p = &tmp;
        OdIter it;
        t41_copy_1407018f0(tmp_p, &it);
        OdIter end;
        end.init_end();
        for (; it != end; ++it) {
            OdIterEntry* e = it.operator->();
            found = 1;
            best = (best > t41_lvl_1411fac54(e->f08)) ? best : t41_lvl_1411fac54(e->f08);
        }
    }
    *out = best + 1;
    return found;
}

extern "C" void od_slot_msg_14124120C(void* a1, const void* g, u64 a3, u32 a4) {
    if (false) u41_dbg_1401ff120(&a4);
    OdSlotMsgUnit* u = u41_lookup_141485370(g, u41_ctx_141249710(), kFile_41, 0x8e6);
    if (!u) return;
    u32 idx = static_cast<u32>(a3);
    if (false) u41_dbg_1401ff120(a1);
    char hdr[0x20];
    if (u41_loc_14124a170(u)) {
        u41_sfmt_14020d130(hdr, 0x20, kFmtLoc_41, idx + 1);
    } else {
        u41_sfmt_14020d130(hdr, 0x20, kFmtRem_41, idx + 1);
    }
    const char* nm = u41_name_1412d0760(u, 0, 1, 0);
    const char* fmt = u41_str_140963600(hdr, -1, 0, 0);
    char msg[0xbb8];
    u41_fmt_14020cf90(msg, 0xbb8, fmt, nm);
    u41_msg_1416074e0(msg, 0, 0);
}

extern "C" void od_unit_flag_pkt_1412591C8(OdSyncUnit59* u, const OdSyncGuid59* g) {
    OdSyncPktA p;
    OdSyncGuid59 tg = *g;
    w59_buf_140228f80(p.buf)->g = tg;
    if (w59_c1_14124abe0(u) && w59_c2_14124ac00(u) && !w59_c3_1412dbd50(u) && w59_c4_1412b8290(u)) {
        w59_buf_140228f80(p.buf)->flag = 1;
    } else {
        w59_buf_140228f80(p.buf)->flag = 0;
    }
    p.send();
    p.dtor();
}

extern "C" void od_unit_reg_cb_141259A28(OdSyncUnit59* u) {
    x59_reg_141485cc0(x59_g10_1401ff190(u->sub10), 0, 4, g_cb1_59, 0);
}

extern "C" void od_unit_scale_apply_141259A64(OdSyncUnit59* u, u32 a) {
    float r = 0.0f;
    float base = x59_get_141245550(u->sube9a0);
    if (base > kZero_59) {
        r = x59_calc_141245584(a, base);
    }
    if (x59_chk_1412d69f0(u)) {
        x59_set_1412d27b0(u, base, r);
    } else if (base > kZero_59 && x59_a_14124ac20(u->sub180) && x59_mgr_1412438f0()->m1(u)) {
        if (!x59_b_14124b2a0(u->sub180) || x59_mgr_1412438f0()->m2(1)) {
            x59_s1_1412e4a50(u, a, x59_c1_141599750(u->get_f1d8() + r));
        }
        if (x59_c_14124b020(u->sub180) || x59_d_14124a1a0(u->sub180)) {
            if (x59_mgr_1412438f0()->m2(1) || !x59_e_14124ad60(u->sub15e0)) {
                x59_s2_1412e49f0(u, a, x59_c2_14123929c(u->get_f3e8() + r * kScale_59));
            }
        }
    }
}

extern "C" void od_ui_flag_cb_141259C40(void* a, u8 fl) {
    if (fl & 0x40) {
        x59_ui_141243900()->upd();
    }
    x59_cb_141481450(g_cb2_59, &fl);
}

extern "C" {
    i32         c46_chk_141246b18(void* a, void* b);
    const char* c46_str_140963600(const char* name, i32 a, u32 b, u32 c);
    extern const char kSuffix_46[];

    OdBoundsUnit5B* b5_unit_1412696f0();
    bool            b5_has_141249400(OdBoundsUnit5B* u, u16 id);
    void            b5_begin_14125e5bc(OdBoundsTable* t, OdBoundsIter* out);
    void            b5_ctor_141203500(OdBoundsIterBase* it);
    void            b5_next_141204b4c(OdBoundsIter* it);
    bool            b5_ne_141204920(const OdBoundsIterBase* a, const OdBoundsIterBase* b);
    OdBoundsEntry*  b5_get_141204a70(OdBoundsIter* it);
    i32             b5_id_1411ffcd4(OdBoundsEntryBody* e);
    i32             b5_cur_1412447a0();
    i32             b5_chk_1415e4e50(i32 id);
    float           b5_fx_141201b90(OdBoundsEntryBody* e);
    float           b5_fy_141201e60(OdBoundsEntryBody* e);
    const float*    b5_max_141202740(const float* a, const float* b);
    u32             b5_fl_1411fe664(OdBoundsEntryBody* e);
    OdBoundsUi*     b5_ui_140213fe0();
    void            b5_sa_141a534d0(OdBoundsUi* ui, float v);
    void            b5_sb_141a534e0(OdBoundsUi* ui, float v);
    void            b5_f1_141a4e160(u32 v);
    void            b5_f2_141a4e180(u32 v);
    extern OdBoundsTable g_tbl_5b;

    OdCleanupGuid* e41_g180_1412453c0(void* sub180);
    bool           e41_valid_141204a60(OdCleanupGuid* g);
    OdCleanupGuid* e41_zero_140427050(OdCleanupGuid* out);
    void*          e41_reg_1406fff60(void* tbl, OdCleanupGuid* g, OdCleanupGuid* z, u32 a, u64 b, u64 c);
    void           e41_add_141238b1c(void* tbl, OdCleanupGuid* g, void* cb, OdCleanupUnit* u);
    void           e41_cb0_141259a28(OdCleanupUnit* u);
    void           e41_cb1_1416b8730(OdCleanupUnit* u, u32 z);
    OdCleanupGuid* e41_g10_1401ff190(void* sub10);
    void           e41_ev_14180f200(OdCleanupGuid* g);
    OdCleanupGuid* e41_me_141246400(OdCleanupGuid* out);
    bool           e41_eq_140b8e950(OdCleanupGuid* a, OdCleanupGuid* b);
    void           e41_clr_141861c40(OdCleanupGuid* a, u32 z, OdCleanupGuid* b);
    void           e41_fin_1412c6f20(OdCleanupUnit* u);
    void           e41_flag_14166b110(OdCleanupGuid* g, u32 fl);
    extern u8 g_tbl1_41e[1];
    extern u8 g_tbl2_41e[1];
    extern u8 g_cb1_41e[1];
    extern u8 g_cb2_41e[1];
    extern OdCleanupGuid* g_ptr_41e;

    u32          f4f_hash_14093c0f0(const char* s);
    void*        f4f_tag_14020bca0(u32 sz, u32 align, const char* file, u32 h, u32 line, u32 z);
    OdNode4F*    f4f_alloc_140415c40(u32 sz, void* tag);
    OdNodePay4F* f4f_get_140228f80(void* buf);
    bool         f4f_chk_1402c7030(void* mgr, void* a, void* b, u8 flag);
    void         f4f_free_14020ae60(void* p, u32 sz);
    u64          f4f_tbl_1409bd090(void* tbl, u8* key, void* cb, OdNode4F* n);
    const char*  f4f_str_140963600(const char* name, i32 a, u32 b, u32 c);
    void         f4f_fmt_14020cf90(char* dst, u32 sz, const char* fmt, u64 id, u32 c, u32 a, u32 b);
    void         f4f_msg_1416074e0(const char* msg, u32 a, u32 b);
    extern const char kFile_4fb[];
    extern const char kFmt_4fb[];
    extern void* g_mgr_4fb;
    extern u8 g_tbl_4fb[1];
    extern u8 g_cb_4fb[1];
}

static __forceinline void strlcpy_46(char* dst, const char* src, size_t cap) {
    char* d = dst;
    const char* s = src;
    size_t n = cap;
    if (n != 0) {
        while (--n != 0) {
            if ((*d++ = *s++) == 0) break;
        }
    }
    if (n == 0) {
        if (cap != 0) *d = 0;
        while (*s++) {}
    }
}
static __forceinline void strlcat_46(char* dst, const char* src, size_t cap) {
    char* d = dst;
    const char* s = src;
    size_t n = cap;
    while (n-- != 0 && *d != 0) d++;
    size_t dlen = d - dst;
    n = cap - dlen;
    if (n == 0) return;
    while (*s != 0) {
        if (n != 1) {
            *d++ = *s;
            n--;
        }
        s++;
    }
    *d = 0;
}
__forceinline void OdBoundsIter::init_end() {
    b5_ctor_141203500(&body);
    body.ptr = 0;
}
__forceinline OdBoundsIter& OdBoundsIter::operator++() { b5_next_141204b4c(this); return *this; }
__forceinline bool OdBoundsIter::operator!=(const OdBoundsIter& o) const {
    const OdBoundsIterBase* a = &body;
    return b5_ne_141204920(a, &o.body);
}
__forceinline OdBoundsEntry* OdBoundsIter::operator->() const { return b5_get_141204a70(const_cast<OdBoundsIter*>(this)); }
__forceinline i32 OdBoundsEntry::get_id() { return b5_id_1411ffcd4(&body); }
static __forceinline void* raw_alloc_4f(u32 sz) {
    return f4f_alloc_140415c40(sz, f4f_tag_14020bca0(sz, 3, kFile_4fb, f4f_hash_14093c0f0(kFile_4fb), 0x21d, 0));
}
static __forceinline OdNode4F* alloc_node_4f(u32 sz) {
    OdNode4F* p = static_cast<OdNode4F*>(raw_alloc_4f(sz));
    return p;
}
static __forceinline void free_node_4f(OdNode4F* p) {
    void* q = p;
    f4f_free_14020ae60(q, 0xc);
}

extern "C" void od_item_name_format_141246CB4(void* a, char* dst, i32 cap, void* b, const char* src) {
    i32 r = c46_chk_141246b18(a, b);
    strlcpy_46(dst, src, static_cast<size_t>(cap));
    if (r == 1) {
        strlcat_46(dst, c46_str_140963600(kSuffix_46, -1, 0, 0), static_cast<size_t>(cap));
    }
}

extern "C" void od_ui_bounds_sync_14125BC98() {
    float mx = 0.0f;
    float my = 0.0f;
    u8 f0 = 0;
    u8 f1 = 0;
    OdBoundsUnit5B* u = b5_unit_1412696f0();
    if (u && b5_has_141249400(u, 0x16d)) {
        OdBoundsTable* t = &g_tbl_5b;
        OdBoundsIter it;
        b5_begin_14125e5bc(t, &it);
        OdBoundsIter end;
        end.init_end();
        for (; it != end; ++it) {
            OdBoundsEntry* e = it.operator->();
            if (b5_cur_1412447a0() == e->get_id() || b5_chk_1415e4e50(e->get_id())) {
                float fx = b5_fx_141201b90(&e->body);
                mx = *b5_max_141202740(&mx, &fx);
                float fy = b5_fy_141201e60(&e->body);
                my = *b5_max_141202740(&my, &fy);
                f0 |= (b5_fl_1411fe664(&e->body) & 1) ? 1 : 0;
                f1 |= (b5_fl_1411fe664(&e->body) & 2) ? 1 : 0;
            }
        }
    }
    OdBoundsUi* ui = b5_ui_140213fe0();
    b5_sa_141a534d0(ui, mx);
    b5_sb_141a534e0(ui, my);
    b5_f1_141a4e160(f0 ? 0 : 1);
    b5_f2_141a4e180(f1 ? 0 : 1);
}

extern "C" void od_unit_cleanup_141241EA8(OdCleanupUnit* u) {
    if (e41_valid_141204a60(e41_g180_1412453c0(u->sub180))) {
        OdCleanupGuid z;
        OdCleanupGuid* pz = e41_zero_140427050(&z);
        OdCleanupGuid* pg = e41_g180_1412453c0(u->sub180);
        if (!e41_reg_1406fff60(g_tbl1_41e, pg, pz, 0, 0, 0)) {
            e41_add_141238b1c(g_tbl1_41e, e41_g180_1412453c0(u->sub180), g_cb1_41e, u);
            e41_add_141238b1c(g_tbl2_41e, e41_g180_1412453c0(u->sub180), g_cb2_41e, u);
        }
    }
    e41_cb0_141259a28(u);
    e41_cb1_1416b8730(u, 0);
    e41_ev_14180f200(e41_g10_1401ff190(u->sub10));
    OdCleanupGuid* g1 = e41_g10_1401ff190(u->sub10);
    OdCleanupGuid tmp;
    OdCleanupGuid* g2 = e41_me_141246400(&tmp);
    if (e41_eq_140b8e950(g1, g2)) {
        OdCleanupGuid z1, z2;
        OdCleanupGuid* p1 = e41_zero_140427050(&z1);
        OdCleanupGuid* p2 = e41_zero_140427050(&z2);
        e41_clr_141861c40(p2, 0, p1);
    }
    e41_fin_1412c6f20(u);
    if (g_ptr_41e) {
        OdCleanupGuid* p = g_ptr_41e;
        OdCleanupGuid* g = e41_g10_1401ff190(u->sub10);
        if (e41_eq_140b8e950(p, g)) {
            OdCleanupGuid z;
            OdCleanupGuid copy = *e41_zero_140427050(&z);
            *g_ptr_41e = copy;
        }
    }
    e41_flag_14166b110(e41_g10_1401ff190(u->sub10), 0x40);
}

extern "C" void od_pkt_node_notify_14124FBBC(OdNodePkt4F* pkt) {
    OdNode4F* n = alloc_node_4f(0xc);
    n->a = f4f_get_140228f80(pkt->buf)->a;
    n->b = f4f_get_140228f80(pkt->buf)->b;
    n->c = f4f_get_140228f80(pkt->buf)->c;
    if (g_mgr_4fb) {
        u8* val = f4f_get_140228f80(pkt->buf)->val;
        OdNodePay4F* p = f4f_get_140228f80(pkt->buf);
        if (f4f_chk_1402c7030(g_mgr_4fb, p, val, 1)) {
            free_node_4f(n);
            return;
        }
    }
    u64 id = f4f_tbl_1409bd090(g_tbl_4fb, f4f_get_140228f80(pkt->buf)->key, g_cb_4fb, n);
    if (id) {
        u32 vb = n->b;
        u32 va = n->a;
        u32 vc = n->c;
        const char* fmt = f4f_str_140963600(kFmt_4fb, -1, 0, 0);
        char msg[0xbb8];
        f4f_fmt_14020cf90(msg, 0xbb8, fmt, id + 1, vc, va, vb);
        f4f_msg_1416074e0(msg, 0, 0);
        free_node_4f(n);
    }
}

extern "C" {
    void          w57_f1_141239390(void* p);
    void          w57_f2_14123933c(void* p);
    OdInitGuid57* w57_zero_140427050(OdInitGuid57* out);
    void          w57_dtor_14120467c(OdInitObj57* o);
    void          w57_free_14020ae60(void* p, u32 sz);
    void          w57_reg_141485e10(u8 type, u32 off, void* cb, u64 z);
    void          w57_fin_1414c7950();
    extern u8 g_a_57[1];
    extern u8 g_b_57[1];
    extern OdInitGuid57 g_guid_57;
    extern OdInitObj57* g_obj_57;
    extern u8 g_cb01_57[1], g_cb02_57[1], g_cb03_57[1], g_cb04_57[1], g_cb05_57[1];
    extern u8 g_cb06_57[1], g_cb07_57[1], g_cb08_57[1], g_cb09_57[1], g_cb10_57[1];
    extern u8 g_cb11_57[1], g_cb12_57[1], g_cb13_57[1], g_cb14_57[1], g_cb15_57[1];
    extern u8 g_cb16_57[1], g_cb17_57[1];

    i32   n49_empty_14124b660(OdListNode49* n);
    void  n49_ctora_140a84d50(OdPkt49A* p);
    void  n49_ctorb_140a9c7e0(OdPkt49B* p);
    void  n49_ctorc_140a9c820(OdPkt49C* p);
    u8*   n49_buf_140228f80(void* b);
    void  n49_send_1402bd910(void* p);
    void  n49_dtor_1401ff120(void* p);
    void* n49_get_1402db5c0(OdSlotUnit49* u);
    void* n49_obj_1412446c0(void* p);
    bool  n49_chk_14124ac30(void* sub180);
    void  n49_clr_1405e5c10(void* o, u32 slot);
    bool  n49_e1_141257250(void* sube9a0);
    bool  n49_e2_141257260(void* sube9a0);
    bool  n49_loc_14124a170(OdSlotUnit49* u);

    OdRelocPay42* k42_base_140228f80(void* b);
    extern u8 g_imgbase_42[1];
}

static __forceinline void* del_obj_57(OdInitObj57* o, u32 fl) {
    w57_dtor_14120467c(o);
    if (fl & 1) w57_free_14020ae60(o, 0x2b20);
    return o;
}
__forceinline OdPkt49A::OdPkt49A() { n49_ctora_140a84d50(this); }
__forceinline void OdPkt49A::send() { n49_send_1402bd910(this); }
__forceinline void OdPkt49A::dtor() { n49_dtor_1401ff120(this); }
__forceinline OdPkt49B::OdPkt49B() { n49_ctorb_140a9c7e0(this); }
__forceinline void OdPkt49B::send() { n49_send_1402bd910(this); }
__forceinline void OdPkt49B::dtor() { n49_dtor_1401ff120(this); }
__forceinline OdPkt49C::OdPkt49C() { n49_ctorc_140a9c820(this); }
__forceinline void OdPkt49C::send() { n49_send_1402bd910(this); }
__forceinline void OdPkt49C::dtor() { n49_dtor_1401ff120(this); }
__forceinline u8* OdRelocBlob42::get_data() const { return data; }
__forceinline size_t OdRelocBlob42::get_len() const { return len; }

extern "C" void od_unit_state_reset_1412578CC() {
    w57_f1_141239390(g_a_57);
    w57_f2_14123933c(g_b_57);
    OdInitGuid57 z;
    g_guid_57 = *w57_zero_140427050(&z);
    if (g_obj_57) {
        OdInitObj57* o = g_obj_57;
        (o ? del_obj_57(o, 1) : nullptr);
        g_obj_57 = nullptr;
    }
    w57_reg_141485e10(4, 0x694, g_cb01_57, 0);
    w57_reg_141485e10(4, 0x44,  g_cb02_57, 0);
    w57_reg_141485e10(3, 0x0,   g_cb03_57, 0);
    w57_reg_141485e10(4, 0x738, g_cb04_57, 0);
    w57_reg_141485e10(4, 0x758, g_cb05_57, 0);
    w57_reg_141485e10(4, 0x73c, g_cb06_57, 0);
    w57_reg_141485e10(4, 0x740, g_cb07_57, 0);
    w57_reg_141485e10(4, 0x38,  g_cb08_57, 0);
    w57_reg_141485e10(4, 0x4c,  g_cb09_57, 0);
    w57_reg_141485e10(4, 0x30,  g_cb10_57, 0);
    w57_reg_141485e10(4, 0x34,  g_cb11_57, 0);
    w57_reg_141485e10(4, 0x50,  g_cb12_57, 0);
    w57_reg_141485e10(4, 0x48,  g_cb13_57, 0);
    w57_reg_141485e10(4, 0x47,  g_cb14_57, 0);
    w57_reg_141485e10(4, 0x72c, g_cb15_57, 0);
    w57_reg_141485e10(4, 0x760, g_cb16_57, 0);
    w57_reg_141485e10(3, 0x33c, g_cb17_57, 0);
    w57_fin_1414c7950();
}

extern "C" OdListNode49* od_list_head_141249518(u8* list) {
    OdListLink49* t = &reinterpret_cast<OdList49*>(list)->term;
    return n49_empty_14124b660(t->next) ? nullptr : t->next;
}

extern "C" void od_pkt_flag_send_141249564(void* a, u8 fl) {
    OdPkt49A p;
    *n49_buf_140228f80(p.buf) = fl;
    p.send();
    p.dtor();
}

extern "C" void od_slot_clear_e_1412495A4(OdSlotUnit49* u) {
    void* o = n49_obj_1412446c0(n49_get_1402db5c0(u));
    if (n49_chk_14124ac30(u->sub180) && o) {
        n49_clr_1405e5c10(o, 0xe);
    }
    if (n49_e1_141257250(u->sube9a0) && n49_loc_14124a170(u)) {
        OdPkt49B p;
        *n49_buf_140228f80(p.buf) = 0;
        p.send();
        p.dtor();
    }
}

extern "C" void od_slot_clear_0_141249650(OdSlotUnit49* u) {
    void* o = n49_obj_1412446c0(n49_get_1402db5c0(u));
    if (n49_chk_14124ac30(u->sub180) && o) {
        n49_clr_1405e5c10(o, 0);
    }
    if (n49_e2_141257260(u->sube9a0) && n49_loc_14124a170(u)) {
        OdPkt49C p;
        *n49_buf_140228f80(p.buf) = 0;
        p.send();
        p.dtor();
    }
}

extern "C" void od_reloc_blob_apply_141242CAC(OdRelocPkt42* pkt) {
    size_t n = k42_base_140228f80(pkt->buf)->blob.get_len();
    u8* mem = static_cast<u8*>(_alloca(n));
    memcpy(mem, k42_base_140228f80(pkt->buf)->blob.get_data(), k42_base_140228f80(pkt->buf)->blob.get_len());
    void* raw = mem;
    u16* cur = static_cast<u16*>(raw) + 1;
    for (;;) {
        u16 s = *++cur;
        if (!s) break;
        u16 d = *++cur;
        *reinterpret_cast<u32*>(mem + d) = *reinterpret_cast<u32*>(mem + s);
    }
    for (u16 off = *++cur; off != 0; off = *++cur) {
        *reinterpret_cast<u64*>(mem + off) += reinterpret_cast<u64>(g_imgbase_42);
    }
    for (u16 off = *++cur; off != 0; off = *++cur) {
        *reinterpret_cast<u64*>(mem + off) += reinterpret_cast<u64>(mem);
    }
}

extern "C" {
    OdPay3F7* g3f_get_140228f80(void* buf);
    bool      g3f_has_1408870c0(void* db, u32 id);
    float     g3f_mult_141278e20(OdOptF40Body* o);
    void      g3f_send_141283b40(OdGuid3F7* g10, OdGuid3F7* g20, OdGuid3F7* g00, u32 f34, u32 f30, i32 f38, i32 f3c);
    extern u8 g_db_3f7[1];

    u32        f50_ctx_1402a7af0();
    OdUnit4FF* f50_lookup_141485370(OdGuid3F7* g, u32 ctx, const char* file, u32 line);
    OdObj4FF*  f50_get_141245cc0(OdUnit4FF* u);
    u32        f50_hash_14093c0f0(const char* s);
    void*      f50_tag_14020bca0(u32 sz, u32 align, const char* file, u32 h, u32 line, u32 z);
    void*      f50_alloc_140415c40(u32 sz, void* tag);
    void       f50_set_141333610(OdUnit4FF* u, OdObj4FF* o);
    void       f50_copy_14125365c(void* src, OdObj4FF* dst);
    OdVec500*  f50_buf_140228f80(void* b);
    void       f50_ev_1410ddb40(u32 a, u8 b, u32 c, float d, u8 z);
    void       f50_fin_14109c540();
    extern const char kFile_4ff[];

    bool         b46_has_141249400(OdUnit46* u, u16 id);
    u32          b46_cnt_141245d00(OdUnit46* u);
    OdBag46*     b46_bag_1410beb40(OdUnit46* u, u32 i);
    OdItemVec46* b46_vec_1411077e0(u32 id, u32* out_n);
    int16_t      b46_type_141200abc(const OdItem46Body* it);
    u32          b46_ikey_141200254(const OdItem46Body* it);
    u32          b46_okey_1407cb750(OdOther46Body* o);
    i32          b46_val_1411feecc(const OdItem46Body* it);
    u16          b46_base_1411fd1bc(OdOther46Body* o);
    extern const float kHundred_46;

    bool v5c_eq_1401ff820(OdMoveVec5C* a, OdMoveVec5C* b);
    void v5c_assign_1411f9a24(OdMoveVec5C* dst, u64* first, u64* last, u8 tag);
    void v5c_free_14125d8a0(OdMoveVec5C* dst, u64* p);
}

__forceinline u8 OdOptF40::has() const { return present; }
__forceinline float OdOptF40::get_mult() { return g3f_mult_141278e20(&body); }
static __forceinline void* raw_alloc_4ff(u32 sz) {
    return f50_alloc_140415c40(sz, f50_tag_14020bca0(sz, 3, kFile_4ff, f50_hash_14093c0f0(kFile_4ff), 0xba3, 0));
}
static __forceinline OdObj4FF* alloc_obj_4ff(u32 sz) {
    OdObj4FF* p = static_cast<OdObj4FF*>(raw_alloc_4ff(sz));
    return p;
}
__forceinline u64 OdVec500::size() const { return count; }
__forceinline OdElem500& OdVec500::operator[](u32 i) { return ptr[i]; }
__forceinline OdItem46*& OdItemVec46::operator[](u32 i) { return ptr[i]; }
__forceinline int16_t OdItem46::get_type() const { return b46_type_141200abc(&body); }
__forceinline u32 OdItem46::get_key() const { return b46_ikey_141200254(&body); }
__forceinline i32 OdItem46::get_val() const { return b46_val_1411feecc(&body); }
__forceinline u32 OdOther46::get_key() { return b46_okey_1407cb750(&body); }
__forceinline u16 OdOther46::get_base() { return b46_base_1411fd1bc(&body); }
__forceinline u64* OdMoveVec5C::begin() {
    u64* p1 = ptr;
    u64* p2 = p1;
    u64* p3 = p2;
    return p3;
}
__forceinline u64* OdMoveVec5C::end() {
    u64* p1 = ptr + count;
    u64* p2 = p1;
    u64* p3 = p2;
    return p3;
}
static __forceinline u8 get_tag_5c() {
    u8 t;
    u8 t2 = t;
    return t2;
}

extern "C" void od_spell_mult_send_14123F7CC(OdPkt3F7* pkt) {
    OdGuid3F7 g0 = g3f_get_140228f80(pkt->buf)->g00;
    OdGuid3F7 g2 = g3f_get_140228f80(pkt->buf)->g20;
    OdGuid3F7 g1 = g3f_get_140228f80(pkt->buf)->g10;
    u32 f30 = g3f_get_140228f80(pkt->buf)->f30;
    u32 f34 = g3f_get_140228f80(pkt->buf)->f34;
    i32 f38 = g3f_get_140228f80(pkt->buf)->f38;
    i32 f3c = g3f_get_140228f80(pkt->buf)->f3c;
    if (!g3f_has_1408870c0(g_db_3f7, f34)) return;
    if (!g3f_has_1408870c0(g_db_3f7, f30)) return;
    u8 has_opt = g3f_get_140228f80(pkt->buf)->f40.has();
    if (has_opt) {
        float m = g3f_get_140228f80(pkt->buf)->f40.get_mult();
        f38 = static_cast<i32>(static_cast<float>(f38) * m);
        f3c = static_cast<i32>(static_cast<float>(f3c) * m);
    }
    g3f_send_141283b40(&g1, &g2, &g0, f34, f30, f38, f3c);
}

extern "C" void od_unit_req_apply_14124FF4C(void* self, const OdReq4FF* req) {
    OdGuid3F7 g = req->g;
    OdUnit4FF* u = f50_lookup_141485370(&g, f50_ctx_1402a7af0(), kFile_4ff, 0xb9a);
    if (!u) return;
    OdObj4FF* o = f50_get_141245cc0(u);
    if (!o) {
        o = alloc_obj_4ff(0x60);
        if (!o) return;
        f50_set_141333610(u, o);
    }
    f50_copy_14125365c(const_cast<u8*>(req->sub10), o);
    o->f58 = req->f68;
    o->f5c = req->f6c;
}

extern "C" void od_pkt_elem_dispatch_141250054(OdPkt500* pkt) {
    u32 n = static_cast<u32>(f50_buf_140228f80(pkt->buf)->size());
    for (u32 i = 0; i < n; ++i) {
        OdElem500* e = &(*f50_buf_140228f80(pkt->buf))[i];
        f50_ev_1410ddb40(e->f00, e->f0c, e->f04, e->f08, 0);
    }
    if (n > 0) {
        f50_fin_14109c540();
    }
}

extern "C" i32 od_bag_scale_calc_14124695C(OdUnit46* u, OdOther46* o) {
    float sum = 0.0f;
    if (!o) return 0;
    if (b46_has_141249400(u, 0xb5)) {
        for (u32 i = 0; i < b46_cnt_141245d00(u); ++i) {
            OdBag46* b = b46_bag_1410beb40(u, i);
            u32 n;
            OdItemVec46* v = b46_vec_1411077e0(b->id, &n);
            for (u32 j = 0; j < n; ++j) {
                OdItem46* it = v->ptr[j];
                if (it && it->get_type() == 0xb5 && it->get_key() == b46_okey_1407cb750(&o->body)) {
                    sum += static_cast<float>(it->get_val());
                }
            }
        }
    }
    return (static_cast<i32>(static_cast<float>(b46_base_1411fd1bc(&o->body)) * ((kHundred_46 + sum) / kHundred_46)) > 0)
        ? static_cast<i32>(static_cast<float>(b46_base_1411fd1bc(&o->body)) * ((kHundred_46 + sum) / kHundred_46))
        : 0;
}

extern "C" void od_move_vec_assign_14125C6DC(OdMoveVec5C* dst, OdMoveVec5C* src) {
    if (v5c_eq_1401ff820(dst, src) || src->is_static) {
        dst->count = 0;
        u8 t = get_tag_5c();
        v5c_assign_1411f9a24(dst, src->begin(), src->end(), t);
        return;
    }
    v5c_free_14125d8a0(dst, src->ptr);
    dst->count = src->count;
    dst->cap = src->cap;
    src->ptr = nullptr;
    src->count = 0;
    src->cap = 0;
}

extern "C" {
    OdRec573* q57_rec_1407678b0(u32 id);
    OdSub573* q57_sub_141107630(u32 id, u32 z);
    void*     q57_srec_1423765e0(u32 id);
    bool      q57_attr_142376580(void* sr, u32 idx, u32 mask);
    i32       q57_type_141201054(OdSub573Body* s);
    char      q57_kind_1411fa6b8(OdRec573Body* r);
    u32       q57_mask_1411fe930(OdRec573Body* r);
    extern OdU32Vec573 g_vec_573;

    u32        d4e_ctx_1402a7af0();
    OdUnit4ED* d4e_lookup_141485370(const OdGuid4ED* g, u32 ctx, const char* file, u32 line);
    u32        d4e_id_1412463c0(void* sub180);
    OdGuid4ED* d4e_zero_140427050(OdGuid4ED* out);
    OdRec4ED*  d4e_find_1406f7020(void* tbl, const u32* id, OdGuid4ED* z, u32 a, u64 b, u64 c);
    void       d4e_fin_14109a980();
    extern const char kFile_4ed[];
    extern u8 g_tbl_4ed[1];

    bool       c46b_is_obj_140c00580(const void* g);
    u32        c46b_ctx_141249710();
    OdUnit46B* c46b_lookup_141485370(const void* g, u32 ctx, const char* file, u32 line);
    OdKey46B*  c46b_key_1412479b0(void* sube9a0, OdKey46B* out);
    u32        c46b_val_1401ff830(const void* k);
    OdRec46B*  c46b_tbl_1409bd090(void* tbl, const void* g, u32 a, u32 b);
    bool       c46b_bad_141249700(const void* g);
    void*      c46b_mgr_1402bb7b0();
    OdVec46B*  c46b_vec_1412479c0(void* mgr);
    extern const char kFile_46b[];
    extern u8 g_tbl_46b[1];

    OdPay3EB* p3e_get_140228f80(void* b);
    void      p3e_ev1_141282570(OdGuid4ED* g18, OdGuid4ED* g08, u32 f28, u32 f00, u8 f04);
    void      p3e_ev2_141283050(OdGuid4ED* g18, OdGuid4ED* g08, u32 f28, u32 f00, u8 f04, u8 f01, u32 z);

    void       k51_f1_1412e5aa0(OdUnit511* u);
    OdGuid4ED* k51_g10_1401ff190(void* sub10);
    OdGuid4ED* k51_me_141246400(OdGuid4ED* out);
    bool       k51_eq_140b8e950(OdGuid4ED* a, OdGuid4ED* b);
    OdGuid4ED* k51_zero_140427050(OdGuid4ED* out);
    void       k51_clr_141861c40(OdGuid4ED* a, u32 z, OdGuid4ED* b);
    void       k51_f2_141258530();
    void       k51_begin_1406d88f0(OdIter511* it);
    void       k51_end_1406da2b0(OdIter511* it);
    void       k51_next_1406d9030(OdIter511* it);
    bool       k51_ne_1406d8930(const OdIter511* a, const OdIter511* b);
    u32*       k51_get_140228f80(const OdIter511* it);
    void       k51_ev_141255f50(OdGuid4ED* z, u32 a, u32 b);
    void       k51_fin_1401ff120();
    extern OdGuid4ED* g_ptr_511;
    extern u32 g_arr_512[];
    extern u32 g_flag_512;
}

__forceinline char OdRec573::get_kind() { return q57_kind_1411fa6b8(&body); }
__forceinline u32 OdRec573::get_mask() { return q57_mask_1411fe930(&body); }
__forceinline i32 OdSub573::get_type() { return q57_type_141201054(&body); }
__forceinline u32 OdU32Vec573::size() const { return count; }
__forceinline u32& OdU32Vec573::operator[](u8 i) { return ptr[i]; }
static __forceinline void strlcpy_4ed(char* dst, const char* src, size_t cap) {
    char* d = dst;
    const char* s = src;
    size_t n = cap;
    if (n != 0) {
        while (--n != 0) {
            if ((*d++ = *s++) == 0) break;
        }
    }
    if (n == 0) {
        if (cap != 0) *d = 0;
        while (*s++) {}
    }
}
__forceinline u32 OdVec46B::size() const { return count; }
__forceinline OdEntry46B& OdVec46B::operator[](u32 i) { return ptr[i]; }
__forceinline u32 OdEntry46B::get_id() const { return c46b_val_1401ff830(&body); }
static __forceinline u32 unit_key_46b(OdUnit46B* u) {
    OdKey46B k;
    void* s = u->sube9a0;
    return c46b_val_1401ff830(c46b_key_1412479b0(s, &k));
}
__forceinline u64 OdVec3EB::size() const { return count; }
__forceinline OdElem3EB& OdVec3EB::operator[](u32 i) { return ptr[i]; }
__forceinline void OdIter511::next() { k51_next_1406d9030(this); }
__forceinline bool OdIter511::ne(const OdIter511* o) const { return k51_ne_1406d8930(this, o); }
__forceinline const u32& OdIter511::deref() const { return *k51_get_140228f80(this); }

extern "C" bool od_item_slot_match_141257328(OdUnit573* u, u32 id) {
    OdRec573* r = q57_rec_1407678b0(id);
    if (!r) return false;
    OdSub573* s = q57_sub_141107630(id, 0);
    void* sr = q57_srec_1423765e0(id);
    if (!q57_attr_142376580(sr, 2, 0x8000000) &&
        (!s || s->get_type() != 0x19) &&
        r->get_kind() == 2 &&
        r->get_mask()) {
        for (u32 i = 0; i < 3; ++i) {
            OdPair573* p = u->get_pair(i, 0);
            if (p && p->kind == r->get_kind() && (r->get_mask() & (1 << p->idx))) {
                if (p->idx < g_vec_573.size() && g_vec_573[p->idx]) {
                    return true;
                }
            }
        }
    }
    return false;
}

extern "C" void od_unit_name_set_14124ED88(void* self, const OdGuid4ED* g, const char* name) {
    OdUnit4ED* u = d4e_lookup_141485370(g, d4e_ctx_1402a7af0(), kFile_4ed, 0x2291);
    if (!u || !d4e_id_1412463c0(u->sub180)) return;
    OdGuid4ED z;
    OdGuid4ED* pz = d4e_zero_140427050(&z);
    u32 id = d4e_id_1412463c0(u->sub180);
    OdRec4ED* r = d4e_find_1406f7020(g_tbl_4ed, &id, pz, 0, 0, 0);
    if (!r) return;
    char* dst = r->name;
    strlcpy_4ed(dst, name, 0x80);
    d4e_fin_14109a980();
}

extern "C" i32 od_unit_relation_check_141246B18(OdUnit46B* u, const void* g) {
    u32 tid;
    if (c46b_is_obj_140c00580(g)) {
        OdUnit46B* o = c46b_lookup_141485370(g, c46b_ctx_141249710(), kFile_46b, 0x2840);
        if (o) {
            tid = unit_key_46b(o);
        } else {
            OdRec46B* r = c46b_tbl_1409bd090(g_tbl_46b, g, 0, 0);
            if (r) {
                tid = r->id;
            } else {
                return 0;
            }
        }
    } else {
        if (c46b_bad_141249700(g)) {
            return 0;
        } else {
            return 0;
        }
    }
    u32 my_id = unit_key_46b(u);
    if (my_id == tid) return 0;
    OdVec46B* v = c46b_vec_1412479c0(c46b_mgr_1402bb7b0());
    for (u32 i = 0; i < v->size(); ++i) {
        OdEntry46B* e = &(*v)[i];
        if (e->get_id() == tid) return 2;
    }
    return 1;
}

extern "C" void od_pkt_event_batch_14123EB24(OdPkt3EB* pkt) {
    u32 f28 = p3e_get_140228f80(pkt->buf)->f28;
    OdGuid4ED g18 = p3e_get_140228f80(pkt->buf)->g18;
    OdGuid4ED g08 = p3e_get_140228f80(pkt->buf)->g08;
    u8 f00 = p3e_get_140228f80(pkt->buf)->f00;
    u8 f01 = p3e_get_140228f80(pkt->buf)->f01;
    for (u32 i = 0; i < p3e_get_140228f80(pkt->buf)->entries.size(); ++i) {
        OdElem3EB* e = &p3e_get_140228f80(pkt->buf)->entries[i];
        if (f01) {
            p3e_ev1_141282570(&g18, &g08, f28, e->f00, e->f04);
        } else {
            p3e_ev2_141283050(&g18, &g08, f28, e->f00, e->f04, f00, 0);
        }
    }
}

extern "C" void od_unit_target_clear_141251180(OdUnit511* u) {
    k51_f1_1412e5aa0(u);
    OdGuid4ED* g1 = k51_g10_1401ff190(u->sub10);
    OdGuid4ED tmp;
    OdGuid4ED* g2 = k51_me_141246400(&tmp);
    if (k51_eq_140b8e950(g1, g2)) {
        OdGuid4ED z1, z2;
        OdGuid4ED* p1 = k51_zero_140427050(&z1);
        OdGuid4ED* p2 = k51_zero_140427050(&z2);
        k51_clr_141861c40(p2, 0, p1);
    }
    if (g_ptr_511) {
        OdGuid4ED* p = g_ptr_511;
        OdGuid4ED* g = k51_g10_1401ff190(u->sub10);
        if (k51_eq_140b8e950(p, g)) {
            OdGuid4ED z;
            OdGuid4ED copy = *k51_zero_140427050(&z);
            *g_ptr_511 = copy;
        }
    }
}

extern "C" void od_slot_flags_reset_14125127C() {
    k51_f2_141258530();
    u8 dummy;
    void* pd = &dummy;
    (void)pd;
    OdIter511 it;
    k51_begin_1406d88f0(&it);
    OdIter511 end;
    k51_end_1406da2b0(&end);
    for (; it.ne(&end); it.next()) {
        i32 idx = it.deref();
        g_arr_512[idx] = 0;
    }
    OdGuid4ED z;
    k51_ev_141255f50(k51_zero_140427050(&z), 0, 0);
    g_flag_512 = 1;
    k51_fin_1401ff120();
}

extern "C" {
    OdGuid464*  p46_g180_1412453c0(void* sub180);
    bool        p46_valid_141204a60(OdGuid464* g);
    OdGuid464*  p46_g10_1401ff190(void* sub10);
    OdEntry464* p46_find_1406fff60(void* tbl, OdGuid464* g1, OdGuid464* g2, void* cb, OdUnit464* u, u64 z);
    u32         p46_val_1401ff830(const void* p);
    extern u8 g_tbl_464[1];
    extern u8 g_cb_464[1];
    extern const u8 g_def_464[4];

    u32        f518_flags_141246470(void* sube9a0);
    bool       f518_c1_14124acf0(void* sube9a0);
    i32        f518_mode_1412cf680();
    void       f518_ev_1412be8f0(OdUnit518* u, u32 a, u8 b);
    bool       f518_e1_141257260(void* sube9a0);
    void       f518_a1_141256dfc(OdUnit518* u);
    void       f518_a2_141249650(OdUnit518* u);
    bool       f518_e2_141257250(void* sube9a0);
    void       f518_b1_141256d14(OdUnit518* u);
    void       f518_b2_1412495a4(OdUnit518* u);
    OdGuid464* f518_g10_1401ff190(void* sub10);
    void       f518_notify_1415f36c0(OdGuid464* g, u32 kind);
    void       f518_dbg_1401ff120(void* p);
    u32        f518_ctx_140518e00();
    OdUnit518* f518_lookup_141485370(const void* g, u32 ctx, const char* file, u32 line);
    void       f518_fin_1412f95a0(OdUnit518* u);
    extern const char kFile_518[];

    void       m41_clr_14026df60(void* sub, u32 z);
    void       m41_f1_14123943c(void* sub);
    void       m41_f2_141239768(OdUnit41D* u);
    i32        m41_chk_14124a450(OdUnit41D* u);
    void       m41_cb1_1416b8730(OdUnit41D* u, u32 z);
    OdGuid464* m41_g180_1412453c0(void* sub180);
    bool       m41_valid_141204a60(OdGuid464* g);
    OdGuid464* m41_zero_140427050(OdGuid464* out);
    void*      m41_reg_1406fff60(void* tbl, OdGuid464* g, OdGuid464* z, u32 a, u64 b, u64 c);
    void       m41_add_141238b1c(void* tbl, OdGuid464* g, void* cb, OdUnit41D* u);
    void       m41_e9_1411f3780(void* sube9a0);
    OdGuid464* m41_g10_1411eae90(OdSub10_41D* sub10, u8 tag);
    void       m41_fin_1412c6500(OdUnit41D* u);
    extern u8 g_tbl1_41d[1];
    extern u8 g_tbl2_41d[1];
    extern u8 g_cb1_41d[1];
    extern u8 g_cb2_41d[1];

    void w5e_dtor_1401ff120(u16* first, u16* last, u8 tag);
}

__forceinline OdGuid464* OdSub10_41D::init(u8 tag) { return m41_g10_1411eae90(this, tag); }
__forceinline u64* OdMap5E2::end_ptr() { return data + cap; }

extern "C" u8* od_unit_entry_ptr_141246478(OdUnit464* u) {
    if (!p46_valid_141204a60(p46_g180_1412453c0(u->sub180))) return nullptr;
    OdGuid464* g1 = p46_g10_1401ff190(u->sub10);
    OdGuid464* g2 = p46_g180_1412453c0(u->sub180);
    OdEntry464* e = p46_find_1406fff60(g_tbl_464, g2, g1, g_cb_464, u, 0);
    return e ? e->f14 : nullptr;
}

extern "C" u32 od_unit_entry_val_141246538(OdUnit464* u) {
    if (!p46_valid_141204a60(p46_g180_1412453c0(u->sub180))) return 0;
    OdGuid464* g1 = p46_g10_1401ff190(u->sub10);
    OdGuid464* g2 = p46_g180_1412453c0(u->sub180);
    OdEntry464* e = p46_find_1406fff60(g_tbl_464, g2, g1, g_cb_464, u, 0);
    const void* p = e ? e->f10 : g_def_464;
    return p46_val_1401ff830(p);
}

extern "C" void od_unit_flag_diff_141251830(OdUnit518* u, u32 old_flags) {
    u32 diff = old_flags ^ f518_flags_141246470(u->sube9a0);
    if ((diff & 0x40) && f518_c1_14124acf0(u->sube9a0) && f518_mode_1412cf680() == 4) {
        f518_ev_1412be8f0(u, 0, 1);
    }
    if (diff & 0x80) {
        if (f518_e1_141257260(u->sube9a0)) {
            f518_a1_141256dfc(u);
        } else {
            f518_a2_141249650(u);
        }
    }
    if (diff & 0x100) {
        if (f518_e2_141257250(u->sube9a0)) {
            f518_b1_141256d14(u);
        } else {
            f518_b2_1412495a4(u);
        }
    }
    if (diff & 0x180) {
        f518_notify_1415f36c0(f518_g10_1401ff190(u->sub10), 3);
    }
}

extern "C" void od_unit_zero_cb_141251944(void* a1, const void* g, u64 a3, u32 a4) {
    if (false) f518_dbg_1401ff120(a1);
    if (false) f518_dbg_1401ff120(&a3);
    if (!a4) {
        OdUnit518* u = f518_lookup_141485370(g, f518_ctx_140518e00(), kFile_518, 0xe2f);
        if (u) f518_fin_1412f95a0(u);
    }
}

extern "C" void od_unit_init_tables_141241D28(OdUnit41D* u) {
    m41_clr_14026df60(u->sub11ca0, 0);
    m41_clr_14026df60(u->sub11cf0, 0);
    m41_f1_14123943c(u->sub11d40);
    m41_f2_141239768(u);
    if (!m41_chk_14124a450(u)) {
        m41_cb1_1416b8730(u, 0);
    }
    if (m41_valid_141204a60(m41_g180_1412453c0(u->sub180))) {
        OdGuid464 z;
        OdGuid464* pz = m41_zero_140427050(&z);
        OdGuid464* pg = m41_g180_1412453c0(u->sub180);
        if (!m41_reg_1406fff60(g_tbl1_41d, pg, pz, 0, 0, 0)) {
            m41_add_141238b1c(g_tbl1_41d, m41_g180_1412453c0(u->sub180), g_cb1_41d, u);
            m41_add_141238b1c(g_tbl2_41d, m41_g180_1412453c0(u->sub180), g_cb2_41d, u);
        }
    }
    m41_e9_1411f3780(u->sube9a0);
    u->sub10.init(4);
    m41_fin_1412c6500(u);
}

extern "C" void od_wvec_clear_14125E71C(OdWVec5E* v) {
    u8 tag;
    w5e_dtor_1401ff120(v->ptr, v->ptr + v->count, tag);
    v->count = 0;
}

extern "C" OdRes5E2* od_map_end_res_14125E824(OdMap5E2* m, OdRes5E2* out) {
    u64* e = m->end_ptr();
    u64* c = m->end_ptr();
    out->found = 0;
    out->cur = c;
    out->end = e;
    return out;
}

extern "C" {
    OdU32Vec4EC* e4e_vec_140228f80(void* b);
    void         e4e_addref_14071e9c0(OdRec4EC* p);
    void         e4e_rel_14071eb90(OdRec4EC* p);
    void         e4e_err_141256aa8(u32 id, OdSmart4EC sm);
    extern OdDb4EC g_db_4ec;

    void*       b5f_g10_1401ff190(void* sub10);
    OdState5BF* b5f_get_141860410(void* g);
    void        b5f_ctor_141203790(OdState5BF* s);
    void        b5f_dtor_1412046c0(OdState5BF* s);
    void        b5f_copy_140b92f50(OdState5BF* dst, const OdState5BF* src);
    void        b5f_build_141242e94(OdUnit5BF* u, OdState5BF* dst);
    i32         b5f_diff_141237580(const OdState5BF* old_s, const OdState5BF* new_s);
    void        b5f_dirty_141860470(void* g);
    void        b5f_apply_1412420f4(void* g, i32 diff, const OdState5BF* old_s, const OdState5BF* new_s);
    void        b5f_cb_141481450(void* cb, void* p);
    extern u8 g_cb_5c0[1];

    OdPay3A1*   a31_get_140228f80(void* b);
    char*       a31_str_140228f80(void* b);
    u64         a31_find_1409bd090(void* tbl, u8* key, u32 a, u32 b);
    void        a31_item_1409a6250(OdItemBuf3A1* dst, u8* src);
    u64         a31_valid_1409ab0e0(OdItemBuf3A1* ib);
    const char* a31_link_141a16dc0(u32 a, u32 b, u8* item);
    const char* a31_loc_140963600(const char* name, i32 a, u32 b, u32 c);
    void        a31_fmt_14020cf90(char* dst, u32 sz, const char* fmt, const char* link, u64 id);
    void        a31_msg_1416074e0(const char* msg, u32 a, u32 b);
    void        a31_err_1415d9a00(u32 code, ...);
    extern u8 g_tbl_3a1[1];
    extern const char kFmt_3a1[];

    void      s5c_ctor_140a99770(OdPkt5C3* p);
    void      s5c_dtor_1412046f0(OdPkt5C3* p);
    void      s5c_send_1402bd910(OdPkt5C3* p);
    OdPay5C3* s5c_buf_140228f80(void* b);
    void      s5c_copy_140a9d7b0(void* dst, const void* src);

    u32        b3b_ctx1_1402a7af0();
    u32        b3b_ctx2_141249710();
    OdPay3B0*  b3b_get_140228f80(void* b);
    OdUnit3B0* b3b_lookup_141485370(const void* g, u32 ctx, const char* file, u32 line);
    void       b3b_ev1_141333db0(OdUnit3B0* u, u32 f14, u32 f10);
    OdUnit3B0* b3b_me_1412696f0();
    void       b3b_ev2_141253360(OdUnit3B0* u, const void* p, u32 f14, u32 f10);
    extern const char kFile_3b0[];

    u32          c5c_map_141484ab0();
    OdMapRec5C1* c5c_db_1408644b0(void* db, u32 id, u32 a, bool* found);
    char         c5c_type_1402c1f00(void* f18);
    bool         c5c_a_1416dabc0();
    bool         c5c_b_1416da9f0();
    u32          c5c_ctx_1402a7af0();
    OdUnit5C1*   c5c_lookup_141485370(const void* g, u32 ctx, const char* file, u32 line);
    bool         c5c_fl_14124a120(OdSub10_5C1* s, u32 fl);
    i32          c5c_chk_14124ce70(void* p);
    i32          c5c_act_14132ab30(OdUnit5C1* u, u32 id);
    extern u8 g_db_5c1[1];
    extern const char kFile_5c1[];
}

__forceinline bool OdSmart4EC::has() const { return ref.ptr != nullptr; }
__forceinline OdSmart4EC::operator bool() const { return has() != false; }
__forceinline OdRefPtr4EC::OdRefPtr4EC(const OdRefPtr4EC& o) {
    ptr = o.ptr;
    if (ptr) e4e_addref_14071e9c0(ptr);
}
__forceinline OdSmart4EC::~OdSmart4EC() {
    OdSmart4EC* self = this;
    if (self->ref.ptr) e4e_rel_14071eb90(self->ref.ptr);
}
__forceinline u64 OdU32Vec4EC::size() const { return count; }
__forceinline const u32& OdU32Vec4EC::operator[](u32 i) const { return ptr[i]; }
__forceinline OdState5BF::OdState5BF() { b5f_ctor_141203790(this); }
__forceinline OdState5BF::~OdState5BF() { b5f_dtor_1412046c0(this); }
__forceinline OdPkt5C3::OdPkt5C3() { s5c_ctor_140a99770(this); }
__forceinline OdPkt5C3::~OdPkt5C3() { s5c_dtor_1412046f0(this); }
__forceinline void OdPkt5C3::send() { s5c_send_1402bd910(this); }
__forceinline bool OdSub10_5C1::has_flag(u32 fl) { return c5c_fl_14124a120(this, fl); }

extern "C" void od_item_error_loop_14124EC0C(OdPkt4EC* pkt) {
    for (u32 i = 0; i < e4e_vec_140228f80(pkt->buf)->size(); ++i) {
        OdSmart4EC sm = g_db_4ec.get((*e4e_vec_140228f80(pkt->buf))[i]);
        if (static_cast<bool>(sm)) {
            e4e_err_141256aa8((*e4e_vec_140228f80(pkt->buf))[i], sm);
        }
    }
}

extern "C" void od_unit_state_sync_14125BFA8(OdUnit5BF* u) {
    OdState5BF* cur = b5f_get_141860410(b5f_g10_1401ff190(u->sub10));
    if (!cur) return;
    OdState5BF old_s;
    OdState5BF new_s;
    b5f_copy_140b92f50(&old_s, cur);
    b5f_copy_140b92f50(&new_s, cur);
    b5f_build_141242e94(u, &new_s);
    i32 diff = b5f_diff_141237580(&old_s, &new_s);
    if (cur) {
        u16 keep = cur->flags & 0x500;
        b5f_copy_140b92f50(cur, &new_s);
        cur->flags |= keep;
        b5f_dirty_141860470(b5f_g10_1401ff190(u->sub10));
    }
    b5f_apply_1412420f4(b5f_g10_1401ff190(u->sub10), diff, &old_s, &new_s);
}

extern "C" void od_unit_pair_cb_14125C0EC(u32 a, u32 b) {
    struct { u32 x; u32 y; } pair = { a, b };
    b5f_cb_141481450(g_cb_5c0, &pair);
}

extern "C" void od_item_chat_link_14123A14C(OdPkt3A1* pkt) {
    u64 id = a31_find_1409bd090(g_tbl_3a1, a31_get_140228f80(pkt->buf)->key, 0, 0);
    if (!id) return;
    OdItemBuf3A1 ib;
    a31_item_1409a6250(&ib, a31_get_140228f80(pkt->buf)->item);
    if (!a31_valid_1409ab0e0(&ib)) return;
    const char* link = a31_link_141a16dc0(0, 0, a31_get_140228f80(pkt->buf)->item);
    const char* fmt = a31_loc_140963600(kFmt_3a1, -1, 0, 0);
    char msg[0xbb8];
    a31_fmt_14020cf90(msg, 0xbb8, fmt, link, id + 1);
    a31_msg_1416074e0(msg, 0, 0);
}

extern "C" void od_pkt_err_msg_14123A254(OdPkt3A1* pkt) {
    if (a31_str_140228f80(pkt->buf)[0]) {
        a31_err_1415d9a00(0x402, a31_str_140228f80(pkt->buf));
    } else {
        a31_err_1415d9a00(0x3f1);
    }
}

extern "C" void od_unit_pkt_send_14125C38C(const OdGuid5C3* g0, const OdArg5C3* arg, u32 a3, const OdGuid5C3* g1, u8 a5) {
    if (!arg) return;
    OdPkt5C3 p;
    OdGuid5C3 t0 = *g0;
    s5c_buf_140228f80(p.buf)->g00 = t0;
    u8 f04 = arg->f04;
    s5c_buf_140228f80(p.buf)->fa4 = f04;
    s5c_copy_140a9d7b0(s5c_buf_140228f80(p.buf)->f20, arg->f08);
    u32 f00 = arg->f00;
    s5c_buf_140228f80(p.buf)->f9c = f00;
    s5c_buf_140228f80(p.buf)->f98 = a3;
    OdGuid5C3 t1 = *g1;
    s5c_buf_140228f80(p.buf)->g10 = t1;
    u32 v5 = a5;
    s5c_buf_140228f80(p.buf)->fa0 = v5;
    p.send();
}

extern "C" void od_unit_ev_dispatch_14123B020(OdPkt3B0* pkt) {
    u32 c1 = b3b_ctx1_1402a7af0();
    OdPay3B0* p1 = b3b_get_140228f80(pkt->buf);
    OdUnit3B0* u = b3b_lookup_141485370(p1, c1, kFile_3b0, 0x402);
    if (u) {
        u32 f10 = b3b_get_140228f80(pkt->buf)->f10;
        u32 f14 = b3b_get_140228f80(pkt->buf)->f14;
        b3b_ev1_141333db0(u, f14, f10);
    } else {
        u32 c2 = b3b_ctx2_141249710();
        void* g2 = b3b_get_140228f80(pkt->buf)->g18;
        OdUnit3B0* t = b3b_lookup_141485370(g2, c2, kFile_3b0, 0x407);
        if (!t) {
            t = b3b_me_1412696f0();
        }
        if (t) {
            u32 f10 = b3b_get_140228f80(pkt->buf)->f10;
            u32 f14 = b3b_get_140228f80(pkt->buf)->f14;
            OdPay3B0* p2 = b3b_get_140228f80(pkt->buf);
            b3b_ev2_141253360(t, p2, f14, f10);
        }
    }
}

extern "C" bool od_map_type_check_14125C120(void* self) {
    u32 mid = c5c_map_141484ab0();
    bool found;
    OdMapRec5C1* r = c5c_db_1408644b0(g_db_5c1, mid, 0, &found);
    if (r && c5c_type_1402c1f00(r->f18) == 4) return true;
    if (r && c5c_type_1402c1f00(r->f18) == 3) return true;
    if (c5c_a_1416dabc0()) return true;
    if (c5c_b_1416da9f0()) return true;
    return false;
}

extern "C" i32 od_unit_action_check_14125C1C0(void* a1, u32 id, const void* g) {
    OdUnit5C1* u = c5c_lookup_141485370(g, c5c_ctx_1402a7af0(), kFile_5c1, 0x1b92);
    if (!u) return 0;
    if (u->sub10.has_flag(4) && (id < 0x13u || id > 0x16u) && (id < 0x4bu || id > 0x50u) && c5c_chk_14124ce70(u->get_v350())) {
        return 0;
    }
    return c5c_act_14132ab30(u, id);
}

extern "C" {
    OdTSNode* ts_head_140211980(OdTSList* l);
    i32       ts_end_14124b660(OdTSNode* n);
    OdTSLink* ts_link_14124b6a0(OdTSList* l, OdTSNode* n);
    void      ts_unlink_1412599d0(OdTSList* l, OdTSNode* n);
    OdTSNode* ts_from_14124cdb0(void* p);
    void      ts_cb_14124b850(void* self, OdTSNode* n, u32 mode, void* arg);
    void      ts_cb2_14124b950(void* self, OdTSNode* n);
    void      ts_cb3_14124b9e4(void* self, OdTSNode* n);
    u32       ts_hash_1412453f0(const void* key);
    OdTSList* ts_bucket_1412049b0(void* buckets, u32 idx);
    i32       ts_eq_141204910(const void* k1, const void* k2);

    OdPay4D1* d41_get_140228f80(void* b);
    void      d41_set_1417a93e0(OdPay4D1* p, u32 val, u32 a);
    void      d41_err_1415d9a00(u32 code);

    OdPay3E2* e32_get_140228f80(void* b);
    void      e32_flag_141849470(void* p, u32 on);
    void      e32_time_14109b240(float sec);
    void*     e32_me_1412459a0();
    bool      e32_cmp_140b8e950(void* a, void* b);
    void      e32_stop_14109b220();
    u32       e32_ctx_1402a7af0();
    void*     e32_lookup_141485370(void* g, u32 ctx, const char* file, u32 line);
    void      e32_act_1413338f0(void* u);
    extern const char kFile_3e2[];

    char      u38_cls_141245390(void* sub180);
    bool      u38_chk_141356080(OdUnit388* u);
    bool      u38_can_14124a170(OdUnit388* u);
    OdRec388* u38_rec_14135a110(OdUnit388* u);
    u32       u38_word_141246fc0(OdUnit388* u, i32 idx);
}

__forceinline u32       OdTSNode::get_hash() const { return hash; }
__forceinline OdTSNode* OdTSLink::get_next() { return next; }
__forceinline OdTSNode* OdTSLink::get_prev_node() { return ts_from_14124cdb0(prev->prev); }
__forceinline OdTSNode* OdTSList::head() { return ts_head_140211980(this); }
__forceinline OdTSLink* OdTSList::link(OdTSNode* n) { return ts_link_14124b6a0(this, n); }
__forceinline void      OdTSList::unlink(OdTSNode* n) { ts_unlink_1412599d0(this, n); }
__forceinline OdTSNode* OdTSList::next_of(OdTSNode* n) { return link(n)->get_next(); }
__forceinline OdTSNode* OdTSList::prev_of(OdTSNode* n) { return link(n)->get_prev_node(); }
__forceinline i32       OdTSHash524::initialized() const { return buckets.mask != 0xffffffffu; }
__forceinline OdTSList* OdTSBucketArr::at(u64 idx) { return ts_bucket_1412049b0(this, static_cast<u32>(idx)); }
__forceinline i32       OdTSKey524::eq(const OdTSKey524* o) const { return ts_eq_141204910(this, o); }

static __forceinline u32 od_ts_slot_idx(u32 h, u32 m) { return h % m; }
static __forceinline u32 od_bit_shl_one(u32 val, i32 b) { return val << b; }

#define OD_TS_STEP_FWD(list, cur, next) (ts_end_14124b660(cur) ? false : ((next) = (list)->next_of(cur), true))
#define OD_TS_STEP_REV(list, cur, next) ((cur) ? ((next) = (list)->prev_of(cur), true) : false)

extern "C" void od_tslist_drain_mode_141240DAC(void* self, OdTSList* list, u32 mode, void* arg) {
    if (mode == 2) {
        for (OdTSNode* cur = list->head(), *next = nullptr;
             OD_TS_STEP_FWD(list, cur, next);
             cur = next) {
            list->unlink(cur);
            ts_cb_14124b850(self, cur, mode, arg);
        }
    } else {
        for (OdTSNode* cur = ts_from_14124cdb0(list->tail->prev), *next = nullptr;
             OD_TS_STEP_REV(list, cur, next);
             cur = next) {
            list->unlink(cur);
            ts_cb_14124b850(self, cur, mode, arg);
        }
    }
}

extern "C" void od_tslist_drain_rev_141240F24(void* self, OdTSList* list) {
    for (OdTSNode* cur = ts_from_14124cdb0(list->tail->prev), *next = nullptr;
         OD_TS_STEP_REV(list, cur, next);
         cur = next) {
        list->unlink(cur);
        ts_cb2_14124b950(self, cur);
    }
}

extern "C" void od_tslist_drain_fwd_141240FC8(void* self, OdTSList* list) {
    for (OdTSNode* cur = list->head(), *next = nullptr;
         OD_TS_STEP_FWD(list, cur, next);
         cur = next) {
        list->unlink(cur);
        ts_cb3_14124b9e4(self, cur);
    }
}

extern "C" OdTSNode* od_tshash_find_141252428(OdTSHash524* tbl, const OdTSKey524* key) {
    if (tbl->initialized()) {
        u32 hash = ts_hash_1412453f0(key);
        OdTSList* list = tbl->buckets.at(od_ts_slot_idx(hash, tbl->buckets.mask));
        for (OdTSNode* cur = list->head(), *next = nullptr;
             OD_TS_STEP_FWD(list, cur, next);
             cur = next) {
            if (cur->get_hash() == hash && reinterpret_cast<OdTSKey524*>(cur->key)->eq(key)) {
                return cur;
            }
        }
    }
    return nullptr;
}

extern "C" void od_item_result_err_14124D1B0(OdPkt4D1* pkt) {
    if (d41_get_140228f80(pkt->buf)->f14 == 1) {
        d41_set_1417a93e0(d41_get_140228f80(pkt->buf), d41_get_140228f80(pkt->buf)->f10, 0);
    }
    switch (d41_get_140228f80(pkt->buf)->f14) {
    case 1:
    case 7:
        d41_err_1415d9a00(0x26);
        break;
    case 3:
        d41_err_1415d9a00(0x1a);
        break;
    case 6:
        break;
    case 8:
        d41_err_1415d9a00(0x15);
        break;
    case 2:
        d41_err_1415d9a00(0x29);
        break;
    case 0xb:
        d41_err_1415d9a00(6);
        break;
    case 0xc:
        d41_err_1415d9a00(8);
        break;
    case 4:
        d41_err_1415d9a00(0x25);
        break;
    case 5:
        d41_err_1415d9a00(0x27);
        break;
    case 0xd:
        d41_err_1415d9a00(0x1a);
        break;
    default:
        d41_err_1415d9a00(0x1a);
        break;
    }
}

extern "C" void od_logout_status_14123E200(OdPkt3E2* pkt) {
    switch (e32_get_140228f80(pkt->buf)->f10) {
    case 0:
        e32_flag_141849470(e32_get_140228f80(pkt->buf), 1);
        break;
    case 1:
        e32_flag_141849470(e32_get_140228f80(pkt->buf), 0);
        e32_time_14109b240(static_cast<float>(e32_get_140228f80(pkt->buf)->f14) / 1000.0f);
        break;
    case 3:
    default: {
        OdPay3E2* p = e32_get_140228f80(pkt->buf);
        void* me = e32_me_1412459a0();
        if (e32_cmp_140b8e950(p, me)) {
            e32_stop_14109b220();
        }
        break;
    }
    }
}

extern "C" void od_unit_logout_ack_14123E2D8(OdPkt3E2* pkt) {
    u32 ctx = e32_ctx_1402a7af0();
    OdPay3E2* p = e32_get_140228f80(pkt->buf);
    void* u = e32_lookup_141485370(p, ctx, kFile_3e2, 0x1d00);
    if (u) {
        e32_act_1413338f0(u);
        e32_flag_141849470(e32_get_140228f80(pkt->buf), 1);
    }
}

extern "C" bool od_unit_flag_match_14123888C(OdUnit388* a, OdUnit388* b) {
    if (a->is_skip_v378()) return false;
    if (u38_cls_141245390(b->sub180) != 0x19 && !u38_chk_141356080(b)) return false;
    if (!u38_can_14124a170(a)) return false;
    OdRec388* rec = u38_rec_14135a110(b);
    if (rec) {
        for (i32 i = 0; i < 8u; ++i) {
            if (rec->types[i] != 2) continue;
            i32 idx = rec->ids[i] - 1;
            i32 word = idx / 32;
            i32 bit = idx % 32;
            if (word >= 2) continue;
            u32 mask = od_bit_shl_one(1u, bit);
            u32 word_val = u38_word_141246fc0(a, word);
            if (word_val & mask) return true;
        }
    }
    return false;
}

extern "C" {
    OdNode4C9* c49_head_141249518(OdList4C9* l);
    OdNode4C9* c49_next_1412535f8(OdList4C9* l, OdNode4C9* n);
    i32        c49_end_14124b660(OdNode4C9* n);
    i32        c49_grow1_141255fe0(OdGrow4C9* g, u32 n);
    i32        c49_grow2_1412560a8(OdGrow4C9* g, u32 n);

    OdLink4B9*  b49_link_14124b6a0(OdList4B9* l, void* n);
    void        b49_unlink_1405f3ca0(OdLink4B9* lk);
    OdLink4B9** b49_slot_14124ce40(void* sent, u32 off);

    OdU32Vec4EA* e4a_vec_140228f80(void* b);
    void         e4a_addref_14071e9c0(OdRec4EA* p);
    void         e4a_rel_14071eb90(OdRec4EA* p);
    void         e4a_err_1412567f4(u32 id, OdSmart4EA sm);
    extern OdDb4EA g_db_4ea;

    void  s58_dtor_1401ff120(OdArg58A* a);
    bool  s58_empty_141204a60(const char* s);
    void* s58_buf_140427050(void* tmp);
    void* s58_find_1406fff60(void* g, const char* s, void* tmp, u32 a, u64 b, u64 c);
    u32   s58_ctx_141249710();
    void* s58_lookup_141485370(const OdGuid58A* g, u32 ctx, const char* file, u32 line);
    bool  s58_parse_142496b80(const OdGuid58A* g, const char* s, i32* a, i32* b, i32* c, i32* d, i32* e);
    void  s58_act1_141205ebc(void* u, i32 a, i32 b, i32 c, i32 d, i32 e);
    void  s58_act2_141205d6c(void* u, i32 a, i32 b, i32 c, i32 d, i32 e);
    extern u8 g_tbl_58a[1];
    extern const char kFile_58a[];

    const char* p55_loc_140963600(const char* k, i32 a, u32 b, u32 c);
    i32         p55_chk1_14124a140();
    i32         p55_chk2_14124a3c0();
    void        p55_msg_1416074e0(const char* s, u32 a, u32 b);
    OdMgr551*   p55_mgr_141934bb0();
    void        p55_cb_141255cb0(u32 v);
    void        p55_fmt_14020cf90(char* dst, u32 sz, const char* fmt, const char* arg);
    void        p55_flag_1412551b0(u32 v);
    void        p55_ctor_1424cd360(OdPkt551* p, const char* s);
    void        p55_send_1402bd910(OdPkt551* p);
    void        p55_dtor_1401ff120(OdPkt551* p);
    extern const char kStr1_551[];
    extern const char kStr2_551[];
    extern const char kStr3_551[];
}

__forceinline OdNode4C9* OdList4C9::head() { return c49_head_141249518(this); }
__forceinline OdNode4C9* OdList4C9::next(OdNode4C9* n) { return c49_next_1412535f8(this, n); }
__forceinline OdLink4B9* OdList4B9::link(void* n) { return b49_link_14124b6a0(this, n); }
__forceinline void       OdLink4B9::unlink() { b49_unlink_1405f3ca0(this); }
__forceinline bool       OdSmart4EA::has() const { return ref.ptr != nullptr; }
__forceinline OdSmart4EA::operator bool() const { return has() != false; }
__forceinline OdRefPtr4EA::OdRefPtr4EA(const OdRefPtr4EA& o) {
    ptr = o.ptr;
    if (ptr) e4a_addref_14071e9c0(ptr);
}
__forceinline OdSmart4EA::~OdSmart4EA() {
    OdSmart4EA* self = this;
    if (self->ref.ptr) e4a_rel_14071eb90(self->ref.ptr);
}
__forceinline u64 OdU32Vec4EA::size() const { return count; }
__forceinline u32 OdU32Vec4EA::operator[](u32 i) const { return ptr[i]; }
__forceinline OdPkt551::OdPkt551(const char* msg) { p55_ctor_1424cd360(this, msg); }
__forceinline OdPkt551::~OdPkt551() { p55_dtor_1401ff120(this); }
__forceinline void OdPkt551::send() { p55_send_1402bd910(this); }

extern "C" void od_tslist_drain_zero_14124C950(OdUnit4C9* u, i32* out, u32 id) {
    for (OdNode4C9* n = u->list.head(); !c49_end_14124b660(n); n = u->list.next(n)) {
        if (n->id == id) {
            if (n->val > *out) {
                *out = 0;
            } else {
                *out -= n->val;
            }
            return;
        }
    }
}

extern "C" i32 od_vec_grow_a_14124C9FC(OdGrow4C9* g) {
    if (g->count * 2 + 2 <= g->cap) return 0;
    return c49_grow1_141255fe0(g, g->cap * 2 + 2);
}

extern "C" i32 od_vec_grow_b_14124CA3C(OdGrow4C9* g) {
    if (g->count * 2 + 2 <= g->cap) return 0;
    return c49_grow2_1412560a8(g, g->cap * 2 + 2);
}

extern "C" void od_tslist_link_tail_14124B950(OdList4B9* l, void* node) {
    OdLink4B9* lk = l->link(node);
    if (lk->prev) lk->unlink();
    lk->prev = reinterpret_cast<OdLink4B9*>(&l->sent);
    lk->next = l->tail;
    void* s = &l->sent;
    *b49_slot_14124ce40(s, l->off) = lk;
    l->tail = node;
}

extern "C" void od_tslist_link_head_14124B9E4(OdList4B9* l, void* node) {
    OdLink4B9* lk = l->link(node);
    if (lk->prev) lk->unlink();
    OdLink4B9* head = reinterpret_cast<OdLink4B9*>(l->sent);
    lk->prev = head;
    lk->next = head->next;
    head->next = node;
    l->sent = lk;
}

extern "C" void od_item_error_ext_loop_14124EAC4(OdPkt4EA* pkt) {
    for (u32 i = 0; i < e4a_vec_140228f80(pkt->buf)->size(); ++i) {
        u32 id = (*e4a_vec_140228f80(pkt->buf))[i];
        OdSmart4EA sm = g_db_4ea.get(id);
        if (static_cast<bool>(sm)) {
            e4a_err_1412567f4(id, sm);
        }
    }
}

#define OD_DEF_58A(NAME, LINE, ACT) \
extern "C" void NAME(const char* s, const OdGuid58A* g, OdArg58A arg, i32 flag) { \
    if (0) { s58_dtor_1401ff120(&arg); } \
    if (!s58_empty_141204a60(s) || flag != 0) return; \
    u8 tmp[0x10]; \
    if (!s58_find_1406fff60(g_tbl_58a, s, s58_buf_140427050(tmp), 0, 0, 0)) return; \
    void* u = s58_lookup_141485370(g, s58_ctx_141249710(), kFile_58a, LINE); \
    if (!u) return; \
    OdGuid58A gg = *g; \
    i32 a, b, c, d, e; \
    if (s58_parse_142496b80(&gg, s, &a, &b, &c, &d, &e)) { \
        ACT(u, a, b, c, d, e); \
    } \
}
OD_DEF_58A(od_unit_cmd_a_141258A9C, 0x117c, s58_act1_141205ebc)
OD_DEF_58A(od_unit_cmd_b_141256314, 0x1192, s58_act2_141205d6c)

extern "C" void od_chat_afk_send_1412551B8(void* self, const char* msg) {
    if (!msg || !*msg) {
        msg = p55_loc_140963600(kStr1_551, -1, 0, 0);
    }
    if (!p55_chk1_14124a140()) {
        if (p55_chk2_14124a3c0()) {
            p55_msg_1416074e0(p55_loc_140963600(kStr2_551, -1, 0, 0), 0, 0);
            p55_mgr_141934bb0()->set0(0);
            p55_cb_141255cb0(0);
        }
        char buf[0xbb8];
        p55_fmt_14020cf90(buf, 0xbb8, p55_loc_140963600(kStr3_551, -1, 0, 0), msg);
        p55_msg_1416074e0(buf, 0, 0);
        p55_flag_1412551b0(1);
    }
    p55_mgr_141934bb0()->set1(true);
    OdPkt551 pkt(msg);
    pkt.send();
}

extern "C" {
    OdPay399* p39_get_140228f80(void* b);
    void*     p39_tmp_140427050(void* tmp);
    void      p39_str_1410adb20(void* dst, void* src);
    u32       p39_ctx_1411cefd0();
    void      p39_do_1410c4d40(u32 flag, u32 a, u32 b, float f, u32 c, u32 d, u32 f00, u32 ctx, u32 f04, u8 e, u8 g, u32 h, u32 i, void* s);
    void      p39_upd_14165a490();
    void      p39_on_1416f7560();
    void      p39_off_141806000();

    void  u55_chg_1412f4890(OdUnit553* u);
    void* u55_mgr_1412438f0();
    u32   u55_ctx_1411cefd0();
    void  u55_set_140271540(void* mgr, u32 ctx, u32 a, u32 b);
    void  u55_ui_1415d8d60(bool a, bool b, u32 c);
    bool  u55_chk_1412d7570(OdUnit553* u);
    void  u55_fl_141240b1c(OdUnit553* u, u32 v);
    void  u55_fin_14123970c(OdUnit553* u);
    void  u55_snd_1410c5f40(bool a);

    u8*   e43_get_140228f80(void* b);
    void* e43_cur_1416b5320();
    i32   e43_id_1416b5c70(void* obj);
    void* e43_ctx_1402bb9f0();
    i32   e43_cmp_14020c4f0(void* ctx, const void* s, u32 maxn);
    bool  e43_fl_1412494e0(void* obj);
    void  e43_err_1415d9a00(u32 code, ...);

    const char* t5d_str_14036dc60(void* g);
    void        t5d_free_14020bd90(void* p, const char* file, i32 line, u32 fl);
    void        t5d_dtor_1412043f4(OdNode5D1* n);
    void        t5d_del_14020ae60(OdNode5D1* n, u64 sz);
    extern u8 g_file1_5d1[1];
    extern u8 g_file2_5d1[1];

    bool  d49_can_14124a170(OdUnit4D9* u);
    bool  d49_a_14124a690(void* sub180);
    void* d49_cur_1416b5320();
    void* d49_g10_1401ff190(void* sub10);
    bool  d49_has_1416b6020(void* obj, void* g);
    void* d49_name_1412d0760(OdUnit4D9* u, u32 a, u32 b, u32 c);
    void  d49_err_1415d9a00(u32 code, void* s);
    void* d49_tmp_140427050(void* tmp);
    void  d49_s1_141255f50(void* t, u32 a, u32 b);
    void* d49_me_1412696f0();
    void  d49_s2_1412741d0(void* me);
    void  d49_s3_1409c6f60(void* g, void* t, u32 v);
    void  d49_s4_1415d8d30();
    void  d49_s5_1415d8d60(bool a, u32 b, u32 c);
    void  d49_s6_1410c63f0();
    bool  d49_b_14124acb0(void* sub180);
    void  d49_c_141249010(OdUnit4D9* u, u32 v);
    extern u8 g_tbl_4d9[1];

    void       h49_init_141249928(OdHash49F* h);
    i32        h49_grow_14124ca3c(OdHash49F* h);
    void*      h49_at_1412049b0(OdBucketArr49F* b, u32 idx);
    void       h49_link_14124b9e4(void* list, OdNode49F* n);
    OdNode050* v05_add_14124cc30(void* list, u32 mode, u32 a, u32 b);
}

__forceinline i32   OdHash49F::initialized() const { return buckets.mask != 0xffffffffu; }
__forceinline void  OdHash49F::init() { h49_init_141249928(this); }
__forceinline i32   OdHash49F::grow_check() { return h49_grow_14124ca3c(this); }
__forceinline void* OdBucketArr49F::at(u64 idx) { return h49_at_1412049b0(this, static_cast<u32>(idx)); }

static __forceinline void* od_t5d_scalar_del(OdNode5D1* n, u32 fl) {
    t5d_dtor_1412043f4(n);
    if (fl & 1) t5d_del_14020ae60(n, 0x50);
    return n;
}

extern "C" void od_pkt_timer_start_141239978(OdPkt399* pkt) {
    u32 f08 = p39_get_140228f80(pkt->buf)->f08;
    u32 f00 = p39_get_140228f80(pkt->buf)->f00;
    u32 f04 = p39_get_140228f80(pkt->buf)->f04;
    float f0c = p39_get_140228f80(pkt->buf)->f0c;
    if (f00 && f04) {
        OdBuf16_399 tmp;
        OdBuf16_399 s;
        p39_str_1410adb20(&s, p39_tmp_140427050(&tmp));
        p39_do_1410c4d40(f08, 0, 0, f0c, 0, 0, f00, p39_ctx_1411cefd0(), f04, 0, 0, 0, 0, &s);
        p39_upd_14165a490();
        if (f08) {
            p39_on_1416f7560();
        } else {
            p39_off_141806000();
        }
    }
}

extern "C" void od_unit_state_set_1412553A8(OdUnit553* u, u32 s) {
    if (u->state == s) return;
    u->state = s;
    u55_chg_1412f4890(u);
    if (s == 0) {
        void* m = u55_mgr_1412438f0();
        u32 ctx = u55_ctx_1411cefd0();
        u55_set_140271540(m, ctx, 1, 1);
    } else {
        if (u->sub180.v08()) {
            u55_ui_1415d8d60(true, true, 0);
        }
        if (u55_chk_1412d7570(u)) {
            u55_fl_141240b1c(u, 1);
        }
    }
    switch (s) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        u55_fin_14123970c(u);
        u55_snd_1410c5f40(true);
        break;
    }
}

extern "C" void od_channel_err_14124E304(OdPkt4E3* pkt) {
    u32 id = *e43_get_140228f80(pkt->buf);
    if (id != 0) return;
    void* obj = e43_cur_1416b5320();
    if (obj && e43_id_1416b5c70(obj) == static_cast<i32>(id)) {
        u8* s = e43_get_140228f80(pkt->buf) + 1;
        void* ctx = e43_ctx_1402bb9f0();
        if (e43_cmp_14020c4f0(ctx, s, 0x7fffffffu)) {
            if (e43_fl_1412494e0(obj)) {
                e43_err_1415d9a00(0x50, e43_get_140228f80(pkt->buf) + 1);
            } else {
                e43_err_1415d9a00(0x4e, e43_get_140228f80(pkt->buf) + 1);
            }
        } else {
            if (e43_fl_1412494e0(obj)) {
                e43_err_1415d9a00(0x51);
            } else {
                e43_err_1415d9a00(0x4f);
            }
        }
    }
}

extern "C" void od_tree_clear_14125D158(OdTree5D1* t, OdNode5D1* n) {
    while (n) {
        od_tree_clear_14125D158(t, n->next);
        OdNode5D1* sib = n->sibling;
        OdNode5D1* cur = n;
        t5d_free_14020bd90(cur, t5d_str_14036dc60(g_file1_5d1), -6, 0);
        n = sib;
    }
}

extern "C" void od_tree_unlink_free_14125D1CC(OdTree5D1* t, OdNode5D1* n) {
    n->prev->next = n->next;
    n->next->prev = n->prev;
    OdNode5D1* cur = n;
    od_t5d_scalar_del(cur, 0);
    t5d_free_14020bd90(cur, t5d_str_14036dc60(g_file2_5d1), -6, 0);
    --t->count;
}

extern "C" void od_unit_duel_cancel_14124D978(OdUnit4D9* u) {
    if (!d49_can_14124a170(u)) {
        if (!d49_a_14124a690(u->sub180)) {
            void* obj = d49_cur_1416b5320();
            if (obj && d49_has_1416b6020(obj, d49_g10_1401ff190(u->sub10))) {
                d49_err_1415d9a00(0x5f, d49_name_1412d0760(u, 0, 1, 0));
            }
        }
        return;
    }
    u8 t1[0x10];
    d49_s1_141255f50(d49_tmp_140427050(t1), 0, 0);
    d49_s2_1412741d0(d49_me_1412696f0());
    u8 t2[0x10];
    d49_s3_1409c6f60(g_tbl_4d9, d49_tmp_140427050(t2), 2);
    d49_s4_1415d8d30();
    d49_s5_1415d8d60(true, 0, 0);
    d49_s6_1410c63f0();
    if (d49_b_14124acb0(u->sub180)) {
        d49_c_141249010(u, 0);
    }
}

extern "C" OdNode49F* od_tshash_new_141249FFC(OdHash49F* h, u32 hash, u32 a, u32 b) {
    if (!h->initialized()) h->init();
    u32 idx = hash % h->buckets.mask;
    if (h->grow_check()) {
        idx = hash % h->buckets.mask;
    }
    OdNode49F* n = h->alloc_v08(h->buckets.at(idx), a, b);
    void* lp = h->list;
    h49_link_14124b9e4(lp, n);
    n->owner = h;
    ++(*reinterpret_cast<u32*>(h->list + 0x18));
    return n;
}

extern "C" void od_unit_list_push_141205064(OdUnit050* u, u32 a, u32 b) {
    void* lp = u->list;
    OdNode050* n = v05_add_14124cc30(lp, 2, 0, 0);
    n->f10 = a;
    n->f14 = b;
}

extern "C" {
    void  h4e_init_141249888(OdHash49E* h);
    i32   h4e_grow_14124c9fc(OdHash49E* h);
    void* h4e_at_1412049b0(OdBucketArr49E* b, u32 idx);
    void  h4e_link_14124b9e4(void* list, OdNode49E* n);

    i32        c52_has_1413beb60(OdUnit5C2* u);
    u32        c52_ctx_140518e00();
    void*      c52_g_14036dc60(void* p);
    void*      c52_lookup_141485370(void* g, u32 ctx, const char* file, u32 line);
    bool       c52_flag_141247840(OdUnit5C2* u);
    OdFlag5C2* c52_get_1413beb00(void* obj, bool fl);
    u32        c52_a_1411febfc(void* f18);
    u32        c52_b_1411fe0c4(void* f18);
    extern const char kFile_5c2[];

    void      e30_err_1415d9a00(u32 code);
    void      e30_res_1415f15a0(u32 code);
    void*     e30_cur_1416b5320();
    u32       e30_id_1416b5c70(void* obj);
    OdPay3E1* e30_get_140228f80(void* b);
    void      e30_act_14162b9d0(u32 f04, void* f08);

    void*     a52_tmp_140427050(void* tmp);
    OdRec52A* a52_find_1406f4ec0(void* tbl, const u32* id, void* tmp, u32 a, u64 b, u64 c);
    void      a52_err_1415d9a00(u32 code, ...);
    i32       a52_chk_1417c2900(u32 id);
    extern u8 g_tbl_52a[1];
    extern i32 g_state_52a;

    void  g48_dtor_1401ff120(void* p);
    void* g48_me_141269370();
    bool  g48_eq_140b8e950(const OdGuid483* a, void* b);
    void  g48_on_141916e50();
    void  g48_act_14109af10(const OdGuid483* g);
    void  g48_cb_1414813b0(void* fn, void* p);

    u32   f45_id_141246920(void* sub180);
    void* f45_db_1408644b0(OdDb45F* db, u32 id, u32 a, bool* found);
    u8    f45_fl_140a08920(void* rec);
    extern OdDb45F g_db1_45f;
    extern OdDb45F g_db2_45f;

    u64         t53_find_1409bd090(void* tbl, const void* key, u32 a, u32 b);
    const char* t53_loc_140963600(const char* k, i32 a, u32 b, u32 c);
    void        t53_fmt_14020cf90(char* dst, u32 sz, const char* fmt, u64 id, u32 c, u32 a, u32 b);
    void        t53_msg_1416074e0(const char* msg, u32 a, u32 b);
    void        t53_del_14020ae60(OdTriple533* p, u64 sz);
    extern u8 g_tbl_533[1];
    extern const char kFmt_533[];
}

__forceinline i32   OdHash49E::initialized() const { return buckets.mask != 0xffffffffu; }
__forceinline void  OdHash49E::init() { h4e_init_141249888(this); }
__forceinline i32   OdHash49E::grow_check() { return h4e_grow_14124c9fc(this); }
__forceinline void* OdBucketArr49E::at(u64 idx) { return h4e_at_1412049b0(this, static_cast<u32>(idx)); }
__forceinline u8    OdRec2_45F::get_flags() { return f45_fl_140a08920(pad); }
__forceinline void* OdDb45F::get(u32 id) {
    bool found;
    return f45_db_1408644b0(this, id, 0, &found);
}
__forceinline void  OdTriple533::destroy() { t53_del_14020ae60(this, 0xc); }

extern "C" OdNode49E* od_tshash_new_b_141249EE8(OdHash49E* h, u32 hash, u32 a, u32 b) {
    if (!h->initialized()) h->init();
    u32 idx = hash % h->buckets.mask;
    if (h->grow_check()) {
        idx = hash % h->buckets.mask;
    }
    OdNode49E* n = h->alloc_v08(h->buckets.at(idx), a, b);
    void* lp = h->list;
    h4e_link_14124b9e4(lp, n);
    n->owner = h;
    ++(*reinterpret_cast<u32*>(h->list + 0x18));
    return n;
}

extern "C" bool od_unit_flag_pair_14125C278(OdUnit5C2* u, bool* out) {
    *out = false;
    if (!c52_has_1413beb60(u)) return true;
    u32 ctx = c52_ctx_140518e00();
    void* gp = c52_g_14036dc60(u->sub15e0);
    void* obj = c52_lookup_141485370(gp, ctx, kFile_5c2, 0x27d5);
    if (!obj) return true;
    OdFlag5C2* f = c52_get_1413beb00(obj, c52_flag_141247840(u));
    *out = (f && (c52_a_1411febfc(f->f18) & 0x2000));
    return (f && (c52_b_1411fe0c4(f->f18) & 0x80000000u));
}

extern "C" void od_pkt_res_err_14123E0F0(OdPkt3E0* pkt) {
    if (pkt->ptr->f00 == 0) {
        switch (pkt->ptr->f04) {
        case 1: e30_err_1415d9a00(0x1da); break;
        case 2: e30_err_1415d9a00(0x1db); break;
        case 3: e30_err_1415d9a00(0x1dc); break;
        case 4: e30_err_1415d9a00(0x1dd); break;
        }
    }
    e30_res_1415f15a0(pkt->ptr->f00);
}

extern "C" void od_channel_act_14123E178(OdPkt3E1* pkt) {
    void* obj = e30_cur_1416b5320();
    if (obj && e30_id_1416b5c70(obj) == e30_get_140228f80(pkt->buf)->f00) {
        void* s = e30_get_140228f80(pkt->buf)->f08;
        u32 f04 = e30_get_140228f80(pkt->buf)->f04;
        e30_act_14162b9d0(f04, s);
    }
}

extern "C" void od_unit_state_err_141252AF4(const u32* id, void* a2, void* a3, i32 flag) {
    if (flag != 0) return;
    u8 tmp[0x10];
    OdRec52A* r = a52_find_1406f4ec0(g_tbl_52a, id, a52_tmp_140427050(tmp), 0, 0, 0);
    if (r) {
        switch (g_state_52a) {
        case 4:
        case 0x10:
        case 0x33:
            a52_err_1415d9a00(0xa6, r->name);
            a52_err_1415d9a00(1);
            break;
        case 0x11:
            a52_err_1415d9a00(0xa7, r->name);
            break;
        case 0x4b:
            a52_err_1415d9a00(0x273, 0x19);
            break;
        default:
            if (!a52_chk_1417c2900(*id)) {
                a52_err_1415d9a00(0xa5, r->name);
            }
            break;
        }
    }
}

extern "C" i32 od_guid_act_1412483C0(const OdGuid483* g, OdArg483 a2, u32 a3, OdArg483 a4, OdArg483 a5, OdArg483 a6) {
    if (0) g48_dtor_1401ff120(const_cast<OdGuid483*>(g));
    if (0) g48_dtor_1401ff120(&a3);
    if (0) g48_dtor_1401ff120(&a5);
    if (0) g48_dtor_1401ff120(&a2);
    if (0) g48_dtor_1401ff120(&a4);
    if (0) g48_dtor_1401ff120(&a6);
    if (g48_eq_140b8e950(g, g48_me_141269370())) {
        g48_on_141916e50();
    }
    OdGuid483 copy = *g;
    g48_act_14109af10(&copy);
    return 1;
}

extern "C" void od_guid_cb_141248478(void* a1, void* a2, OdArg483 a3, i32 a4) {
    if (0) g48_dtor_1401ff120(&a3);
    if (0) g48_dtor_1401ff120(a2);
    if (a4 == 0) {
        g48_cb_1414813b0(reinterpret_cast<void*>(&od_guid_cb_141248478), a1);
    }
}

extern "C" i32 od_unit_db_flags_141245F68(OdUnit45F* u) {
    OdRec1_45F* r1 = static_cast<OdRec1_45F*>(g_db1_45f.get(f45_id_141246920(u->sub180)));
    if (r1) {
        OdRec2_45F* r2 = static_cast<OdRec2_45F*>(g_db2_45f.get(r1->f_c4));
        if (r2) {
            return (r2->get_flags() & 4) ? 0
                 : (r2->get_flags() & 2) ? 1
                 : (r2->get_flags() & 1) ? 0 : -1;
        }
    }
    return -1;
}

extern "C" void od_triple_msg_free_1412533D4(const void* key, void* a2, OdTriple533* p, i32 flag) {
    OdTriple533* data = p;
    if (flag == 0) {
        u64 id = t53_find_1409bd090(g_tbl_533, key, 0, 0);
        if (id) {
            u32 b = data->b;
            u32 a = data->a;
            u32 c = data->c;
            const char* fmt = t53_loc_140963600(kFmt_533, -1, 0, 0);
            char buf[0xbb8];
            t53_fmt_14020cf90(buf, 0xbb8, fmt, id + 1, c, a, b);
            t53_msg_1416074e0(buf, 0, 0);
        }
    }
    OdTriple533* tmp = data;
    tmp->destroy();
}

extern "C" {
    OdPay3B9*   p3b_get_140228f80(void* b);
    void        p3b_req_1416d4000(void* g);
    OdState3B9* p3b_cur_141860410(void* g);
    void        p3b_ctor_141203790(OdState3B9* s);
    void        p3b_dtor_1412046c0(OdState3B9* s);
    void        p3b_copy_140b92f50(OdState3B9* dst, const OdState3B9* src);
    void        p3b_def_140b90940(OdState3B9* s);
    void        p3b_apply_141252150(void* g, const OdState3B9* old_s, const OdState3B9* new_s, const OdState3B9* cur, bool flag);

    void*  q50_me_141269370();
    bool   q50_chk_141204a60(void* me);
    void   q50_set_14119f2c0(u32 f18, u32 f00, u32 a, float f04);
    void   q50_f1_1411cf190(float f04);
    double q50_f2_1411cf030();
    void   q50_log_1414c90f0(u32 a, u32 lvl, const char* fmt, ...);
    void   q50_ctor_1424c50d0(OdPkt502* p);
    void   q50_send_1402bd910(OdPkt502* p);
    void   q50_dtor_1401ff120(OdPkt502* p);
    extern const char kFmt_502[];

    OdPay3CB*   c3b_get_140228f80(void* b);
    void        c3b_ctor_140a0aff0(OdObj3CB* o);
    void        c3b_dtor_1409c5b40(OdObj3CB* o);
    void        c3b_ev_14152be90(u32 id, u32 a, OdObj3CB* o, u32 b, u64 c, u8 d, u64 e);
    OdRec3CB*   c3b_db_1408644b0(void* db, u32 id, u32 a, bool* found);
    const char* c3b_str_141204a20(void* p);
    void        c3b_fmt_141632ac0(const char* src, char* dst, u32 sz);
    void        c3b_err_1415d9a00(u32 code, const char* s);
    void        c3b_upd_1410420b0();
    extern OdGuid3CB g_guid_3cb;
    extern u8 g_db_3cb[1];

    void s59_act_141254238(OdUnit598* u, u32 v);

    OdPay3AF* f3a_get_140228f80(void* b);
    void      f3a_log_1406cfa20(u32 a, const char* fmt, u32 f00, const char* tag);
    void      f3a_elem_141862320(OdElem3AF* e);
    extern const char kFmt_3af[];
    extern const char kOn_3af[];
    extern const char kOff_3af[];

    OdPay404*  p44_get_140228f80(void* b);
    bool       p40_eq_141204970(const OdGuid404* a, const OdGuid404* b);
    OdGuid404* p40_me_1412453a0(OdGuid404* out);
    void       p40_act1_14182f0e0(const OdGuid404* g, u32 f14, u32 f10);
    void       p40_act2_14182c1a0(void* f18, void* f30);
    void       p40_fin_14109c8b0();
    extern OdGuid404 g_guid_404;
}

__forceinline OdState3B9::OdState3B9() { p3b_ctor_141203790(this); }
__forceinline OdState3B9::~OdState3B9() { p3b_dtor_1412046c0(this); }
__forceinline OdPkt502::OdPkt502() { q50_ctor_1424c50d0(this); }
__forceinline OdPkt502::~OdPkt502() { q50_dtor_1401ff120(this); }
__forceinline void OdPkt502::send() { q50_send_1402bd910(this); }
__forceinline OdObj3CB::OdObj3CB() { c3b_ctor_140a0aff0(this); }
__forceinline OdObj3CB::~OdObj3CB() { c3b_dtor_1409c5b40(this); }
__forceinline OdElem3AF* OdVec3AF::begin() { return ptr; }
__forceinline OdElem3AF* OdVec3AF::end() { return ptr + count; }

extern "C" void od_unit_state_pkt_14123B998(OdPkt3B9* pkt) {
    void* g = p3b_get_140228f80(pkt->buf)->guid;
    u8 fl = p3b_get_140228f80(pkt->buf)->flag;
    if (fl) {
        p3b_req_1416d4000(g);
    }
    OdState3B9* cur = p3b_cur_141860410(g);
    OdState3B9 old_s;
    OdState3B9 new_s;
    if (cur) {
        p3b_copy_140b92f50(&old_s, cur);
    } else {
        p3b_def_140b90940(&old_s);
    }
    p3b_copy_140b92f50(&new_s, &p3b_get_140228f80(pkt->buf)->state);
    p3b_apply_141252150(g, &old_s, &new_s, cur, true);
}

extern "C" void od_req_rate_send_141250264(OdReq502* r) {
    if (q50_chk_141204a60(q50_me_141269370())) {
        q50_set_14119f2c0(r->f18, r->ptr->f00, 1, r->ptr->f04);
    } else {
        q50_f1_1411cf190(r->ptr->f04);
        double d = q50_f2_1411cf030();
        q50_log_1414c90f0(0, 7, kFmt_502, static_cast<double>(r->ptr->f04), d);
        OdPkt502 pkt;
        pkt.ptr->f00 = r->ptr->f00;
        pkt.ptr->f04 = r->f18;
        pkt.send();
    }
}

extern "C" void od_guid_ev_err_14123CB20(OdPkt3CB* pkt) {
    OdGuid3CB g = c3b_get_140228f80(pkt->buf)->g;
    u32 id = c3b_get_140228f80(pkt->buf)->id;
    g_guid_3cb = g;
    OdObj3CB o;
    c3b_ev_14152be90(0x475, 0, &o, 0, 0, 0, 0);
    bool found;
    OdRec3CB* r = c3b_db_1408644b0(g_db_3cb, id, 0, &found);
    if (r) {
        char buf[0x400];
        c3b_fmt_141632ac0(c3b_str_141204a20(r->str), buf, 0x400);
        c3b_err_1415d9a00(0x171, buf);
    }
    c3b_upd_1410420b0();
}

extern "C" void od_unit_thunk_1a0_141259800(u8* sub1a0, u32 v) {
    OdUnit598* u = reinterpret_cast<OdUnit598*>(sub1a0 - 0x1a0);
    s59_act_141254238(u, v);
}

extern "C" void od_pkt_flag_log_14123AF28(OdPkt3AF* pkt) {
    f3a_log_1406cfa20(0, kFmt_3af, f3a_get_140228f80(pkt->buf)->f00,
                      f3a_get_140228f80(pkt->buf)->f04 ? kOn_3af : kOff_3af);
}

extern "C" void od_pkt_vec_apply_14123AF90(OdPkt3AF* pkt) {
    OdVec3AF& v = f3a_get_140228f80(pkt->buf)->vec;
    for (OdElem3AF& e : v) {
        f3a_elem_141862320(&e);
    }
}

extern "C" void od_guid_pair_act_1412404C0(OdPkt404* pkt) {
    OdGuid404 g = p44_get_140228f80(pkt->buf)->g00;
    OdGuid404 tmp;
    if (p40_eq_141204970(&g, &g_guid_404) && p40_eq_141204970(&g, p40_me_1412453a0(&tmp))) return;
    u32 f10 = p44_get_140228f80(pkt->buf)->f10;
    u32 f14 = p44_get_140228f80(pkt->buf)->f14;
    p40_act1_14182f0e0(&g, f14, f10);
    void* f30 = p44_get_140228f80(pkt->buf)->f30;
    void* f18 = p44_get_140228f80(pkt->buf)->f18;
    p40_act2_14182c1a0(f18, f30);
    p40_fin_14109c8b0();
}

extern "C" {
    void*      o43_ctx_1402db5c0(void* u);
    void*      o43_mgr_1412446c0(void* ctx);
    void*      o43_item_1412479f0(void* u, u32 slot);
    u32        o43_id_14140d3c0(void* item);
    void       o43_set_1405d0670(void* mgr, u32 slot, u32 id, u32 a);
    void*      o43_get_1412466ac(OdObj436* o);
    void       o43_free_14020bd90(void* p, u64 a, i32 line, u32 fl);

    void*      s56_ctx_1402db5c0(OdUnit56D* u);
    void*      s56_mgr_1412446c0(void* ctx);
    void*      s56_item_1412479f0(OdUnit56D* u, u32 slot);
    u32        s56_id_14140d3c0(void* item);
    bool       s56_chk1_14124ac30(void* sub180);
    void       s56_set_1405d0670(void* mgr, u32 slot, u32 id, u32 a);
    bool       s56_chk2_141257250(void* sube9a0);
    bool       s56_can_14124a170(OdUnit56D* u);
    void       s56_ctor_140a9c7e0(OdPkt56D* p);
    u8*        s56_buf_140228f80(void* b);
    void       s56_send_1402bd910(OdPkt56D* p);
    void       s56_dtor_1401ff120(OdPkt56D* p);

    OdPay4EF*  e4f_get_140228f80(void* b);
    u32        e4f_ctx_140518e00();
    OdUnit4EF* e4f_lookup_141485370(void* g, u32 ctx, const char* file, u32 line);
    i32        e4f_type_141247400(void* sub180);
    bool       e4f_chk_14124b010(void* sub180);
    void       e4f_act_1412e5ef0(OdUnit4EF* u, u32 val, u32 a, u32 b);
    void       e4f_ev_1415e93c0(u8 v);
    extern const char kFile_4ef[];

    OdVObjF91* f91_get_1412466ac(void* src);
    void*      f91_alloc_141205cb4(OdRetF91* r, u64 a, u64 b, u8 c);
    void       f91_dtor_1412436f4(OdRetF91* r);

    OdPay3E3*  e33_get_140228f80(void* b);
    bool       e33_valid_141204a60(const OdGuid3E3* g);
    void*      e33_me_1412696f0();
    void       e33_act_1412730c0(void* me, const OdGuid3E3* g, u32 f04, i32 f00);
    void       e33_err_1415d9a00(u32 code);

    void       f95_v1_14020d960(char* dst, u64 sz, const char* fmt, va_list ap);
    void       f95_v2_14020d970(char* dst, u64 sz, const char* fmt, va_list ap);
    u32        f95_ctx_140518e00();
    bool       f95_fl_14124a120(u8* sub10, u32 ctx);

    extern OdGlobal5A7* g_5a7;
}

__forceinline OdPkt56D::OdPkt56D() { s56_ctor_140a9c7e0(this); }
__forceinline OdPkt56D::~OdPkt56D() { s56_dtor_1401ff120(this); }
__forceinline void OdPkt56D::send() { s56_send_1402bd910(this); }
__forceinline OdRetF91::~OdRetF91() { f91_dtor_1412436f4(this); }

struct OdGuardF91 {
    OdRetF91* p;
    bool own;
    __forceinline OdGuardF91(OdRetF91* r) : p(r), own(true) {}
    __forceinline void release() { own = false; }
    __forceinline ~OdGuardF91() { if (own) f91_dtor_1412436f4(p); }
};

extern "C" void od_slot_mgr_set_141243684(void* u, u32 slot) {
    void* mgr = o43_mgr_1412446c0(o43_ctx_1402db5c0(u));
    void* item = o43_item_1412479f0(u, slot);
    if (item && o43_id_14140d3c0(item)) {
        o43_set_1405d0670(mgr, slot, o43_id_14140d3c0(item), 0);
    }
}

extern "C" void od_tagged_ptr_free_1412436F4(OdObj436* o) {
    if (o->is_tag()) {
        o43_free_14020bd90(o43_get_1412466ac(o), 0, -6, 0);
    }
    o->set_tag(nullptr);
}

extern "C" void od_unit_slot_pkt_141256D14(OdUnit56D* u) {
    void* mgr = s56_mgr_1412446c0(s56_ctx_1402db5c0(u));
    void* item = s56_item_1412479f0(u, 0xe);
    if (item && s56_id_14140d3c0(item) && s56_chk1_14124ac30(u->sub180) && mgr) {
        s56_set_1405d0670(mgr, 0xe, s56_id_14140d3c0(item), 0);
    }
    if (!s56_chk2_141257250(u->sube9a0) && s56_can_14124a170(u)) {
        OdPkt56D pkt;
        *s56_buf_140228f80(pkt.buf) = 1;
        pkt.send();
    }
}

extern "C" void od_pkt_unit_act_14124EF28(OdPkt4EF* pkt) {
    u32 val = e4f_get_140228f80(pkt->buf)->val;
    u32* pv = &val;
    void* g = e4f_get_140228f80(pkt->buf);
    OdUnit4EF* u = e4f_lookup_141485370(g, e4f_ctx_140518e00(), kFile_4ef, 0x6c1);
    if (u && e4f_type_141247400(u->sub180) != 3 && !e4f_chk_14124b010(u->sub180)) {
        e4f_act_1412e5ef0(u, *pv, 1, 1);
    }
}

extern "C" void od_pkt_byte_ev_14124EFE8(OdPkt4EF* pkt) {
    e4f_ev_1415e93c0(*reinterpret_cast<u8*>(e4f_get_140228f80(pkt->buf)));
}

extern "C" OdRetF91* od_vobj_read_guard_1411F91BC(OdRetF91* out, void* src) {
    OdVObjF91* o = f91_get_1412466ac(src);
    if (!o) return out;
    OdDescF91 d;
    o->get_desc_v10(&d);
    void* dst = f91_alloc_141205cb4(out, d.a, d.b, d.c);
    OdRetF91* p = out;
    OdGuardF91 guard(p);
    o->read_v20(dst);
    guard.release();
    return out;
}

extern "C" void od_pkt_guid_switch_14123E358(OdPkt3E3* pkt) {
    OdGuid3E3 g = e33_get_140228f80(pkt->buf)->g08;
    if (e33_valid_141204a60(&g)) {
        void* me = e33_me_1412696f0();
        if (me) {
            i32 f00 = static_cast<char>(e33_get_140228f80(pkt->buf)->f00);
            u32 f04 = e33_get_140228f80(pkt->buf)->f04;
            e33_act_1412730c0(me, &g, f04, f00);
        }
    } else {
        u32 code;
        switch (e33_get_140228f80(pkt->buf)->f00) {
        case 0: code = 0x1fc; break;
        case 1: code = 0x1fe; break;
        default: code = 0x1fc; break;
        }
        e33_err_1415d9a00(code);
    }
}

extern "C" void od_vfmt_bb8_1411F9514(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    f95_v1_14020d960(dst, 0xbb8, fmt, ap);
}

extern "C" void od_vfmt_200_1411F9554(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    f95_v2_14020d970(dst, 0x200, fmt, ap);
}

extern "C" u8* od_sub10_owner_1411F9594(u8* sub10) {
    return f95_fl_14124a120(sub10, f95_ctx_140518e00())
        ? (sub10 ? sub10 - 0x10 : nullptr)
        : nullptr;
}

extern "C" void od_blk_copy_14125A880(const OdBlk5A7* src) {
    struct G16 { float a, b, c, d; };
    *reinterpret_cast<G16*>(&g_5a7->blk) = *reinterpret_cast<const G16*>(src);
    g_5a7->blk.e = src->e;
    g_5a7->blk.f = src->f;
}

extern "C" {
    void        c4c_dtor_1401ff120(void* p);
    bool        c4c_g1_14168e200(u32 a);
    bool        c4c_can_14124a170(OdWUnit4C3* u);
    i32         c4c_c1_14124ad30(OdWUnit4C3* u);
    i32         c4c_c2_14124ac90(OdWUnit4C3* u);
    i32         c4c_c3_141249510();
    bool        c4c_c4_141655e40(u32 a);
    u32         c4c_ctx_140518e00();
    OdObj4C3*   c4c_find_141485370(void* g, u32 ctx, const char* file, u32 line);
    bool        c4c_chk_1412b8190(OdWUnit4C3* u, OdObj4C3* o, u32 z);
    bool        c4c_chk2_1412d7570(OdWUnit4C3* u);
    void        c4c_act_141240b1c(OdWUnit4C3* u, u32 a);
    u32         c4c_id1_141245f60();
    OdRec4C3_1* c4c_db1_1408644b0(void* db, u32 id, u32 z, bool* found);
    u8          c4c_fl1_1411fba44(void* p);
    i32         c4c_u1_1413bebb0(OdWUnit4C3* u);
    bool        c4c_u2_1413becc0(OdWUnit4C3* u);
    u8          c4c_u3_141247840(OdWUnit4C3* u);
    OdRec4C3_2* c4c_u4_1413beb00(OdObj4C3* o, u8 v);
    u32         c4c_fl2_1411fe0c4(void* p);
    void        c4c_s1_1410c6470(u32 v);
    void        c4c_s2_1410c6520();
    i32         c4c_type_141247400(void* sub180);
    i32         c4c_f1_1412440e0(OdWUnit4C3* u);
    u32         c4c_t1_14110cee0();
    void*       c4c_lk_142374950(u32 a, u32 b);
    int16_t     c4c_fl3_1411fbfe4(void* p);
    i32         c4c_st1_140534090(void* sub1950);
    bool        c4c_st2_14124a260(OdWUnit4C3* u);
    i32         c4c_st3_1402cc060(void* sub1950);
    void        c4c_pctor_140a801c0(OdPkt4C3* p);
    OdGuid4C3*  c4c_getg_1401ff190(void* sub10);
    OdGuid4C3*  c4c_pbuf_140228f80(void* buf);
    void        c4c_psend_1402bd910(OdPkt4C3* p);
    void        c4c_stset_142529370(void* sub1950, OdGuid4C3* g);
    u32         c4c_id2_141244d30(void* sub180);
    u32         c4c_fl4_141201320(void* p);
    void        c4c_a1_14123978c(OdWUnit4C3* u);
    void*       c4c_ctx2_1402db5c0(OdWUnit4C3* u);
    void*       c4c_g2_1423765e0(u32 id);
    bool        c4c_g3_142376580(void* p, u32 a, u32 b);
    i32         c4c_g4_141244830(void* c);
    bool        c4c_b1_1412d6b70(OdWUnit4C3* u);
    bool        c4c_b2_1412d84b0(OdWUnit4C3* u, void* g);
    bool        c4c_b3_1412d45d0(OdWUnit4C3* u);
    void        c4c_b4_1401ff120(OdWUnit4C3* u, u32 a, u32 b);
    i32         c4c_c5_1413eb0d0(void* c);
    bool        c4c_c6_1413eb070(void* c);
    void        c4c_c7_1413f3260(void* c, u32 a, u32 b, u32 d);
    void        c4c_c8_1410dd6d0(u32 a);
    void        c4c_c9_1412534dc(OdWUnit4C3* u);
    void*       c4c_d1_1412440d0(OdWUnit4C3* u);
    void        c4c_d2_1412ef1e0(OdWUnit4C3* u, void* p, u32 v);
    void        c4c_d3_1410c5f40(bool v);
    void        c4c_d4_1410c9fe0();
    extern const char kFile_4c3[];
    extern u8 g_db1_4c3[];
    extern u8 g_db2_4c3[];

    i32         u38_c0_1409bceb0();
    void*       u38_g_1401ff190(void* sub10);
    void*       u38_me_141269370();
    bool        u38_eq_140b8e950(void* a, void* b);
    void*       u38_pet_1416b5320();
    bool        u38_peq_1409c6270(void* pet, void* g);
    OdUnit38*   u38_u_1412696f0();
    bool        u38_dead_14124a33c(OdUnit38* u);
    void*       u38_tgt_141247420(void* sub180);
    void*       u38_me2_141245ef0();
    bool        u38_valid_141204a60(void* g);
    bool        u38_chk1_14124a680(void* sub180);
    i32         u38_chk2_14124aff0(OdUnit38* u);
    bool        u38_chk3_1412d7660(OdUnit38* u);
    bool        u38_chk4_1412d7ee0(OdUnit38* u);
    u32         u38_id_1412ce830(OdUnit38* u);
    OdRec38*    u38_db_1408644b0(void* db, u32 id, u32 z, bool* found);
    u32         u38_fl_1411fddf4(void* p);
    bool        u38_chk5_1412b82f0(OdUnit38* u);
    OdUnit38*   u38_own_1411f9594(void* sub10);
    float       u38_rng_1411ebf20(void* a, void* b);
    OdVec3_38*  u38_sub_141204ba0(OdVec3_38* out, OdVec3_38* a, OdVec3_38* b);
    float       u38_len2_14029d5a0(OdVec3_38* v);
    bool        u38_e1_1415e4ef0();
    bool        u38_e2_141249430(void* sub180, u32 v);
    extern u8 g_db_38[];
    extern const float kDefRng_38;

    void*       a47_g1_1412453c0(void* sub180);
    bool        a47_val_141204a60(void* g);
    bool        a47_can_14124a170(OdUnit4A7* u);
    u32         a47_id_1412453d0(void* sube9a0);
    i32         a47_chk_141914390(u32 id);
    void*       a47_g2_1401ff190(void* sub10);
    OdList4A7*  a47_find_1406fff60(void* mgr, void* g1, void* g2, u32 a, u64 b, u64 c);
    extern u8 g_mgr_4a7[];

    void        v48_dtor_1401ff120(void* p);
    u32         v48_a_1412ca080(OdUnit448* u);
    u32         v48_b_141244130(void* sub180);
    OdRec448*   v48_lk_140600830(u32 a, u8 b);
    u32         v48_fl_1411fdb24(void* p);
    void        v48_ctor_14125d83c(OdVec448* v);
    void        v48_init_14125d6f8(OdVec448* v);
    void        v48_fill_141251bd0(void* sube9a0, OdVec448* v);
    void        v48_push_1406022d0(OdOut448* o, u32 a, u32 b);
    void        v48_vdtor_14125d08c(OdVec448* v);
}

__forceinline OdPkt4C3::OdPkt4C3() { c4c_pctor_140a801c0(this); }
__forceinline OdPkt4C3::~OdPkt4C3() { c4c_dtor_1401ff120(this); }
__forceinline void OdPkt4C3::send() { c4c_psend_1402bd910(this); }
__forceinline bool OdSub38::chk(u32 v) { return u38_e2_141249430(this, v); }
__forceinline u64 OdArr4A7::size() const { return count; }
__forceinline OdEntry4A7& OdArr4A7::operator[](i32 i) { return ptr[i]; }
__forceinline OdVec448::OdVec448() { v48_ctor_14125d83c(this); }
__forceinline OdVec448::~OdVec448() { v48_vdtor_14125d08c(this); }
__forceinline void OdVec448::init() { v48_init_14125d6f8(this); }
__forceinline OdPair448* OdVec448::begin() { return ptr; }
__forceinline OdPair448* OdVec448::end() { return ptr + count; }

__forceinline bool u38_eq_tgt(OdUnit38* tgt, OdUnit38* u) {
    void* tg = u38_tgt_141247420(tgt->sub180);
    void* ug = u38_g_1401ff190(u->sub10);
    return u38_eq_140b8e950(tg, ug);
}

extern "C" void od_unit_use_obj_14124C314(OdWUnit4C3* u, void* g, u32 arg, u32 code) {
    if (0) c4c_dtor_1401ff120(&arg);
    if (!c4c_g1_14168e200(1)) return;
    if (!c4c_can_14124a170(u) || c4c_c1_14124ad30(u) || c4c_c2_14124ac90(u) || !c4c_c3_141249510() || c4c_c4_141655e40(0)) return;
    OdObj4C3* o = c4c_find_141485370(g, c4c_ctx_140518e00(), kFile_4c3, 0x1dd9);
    if (!o) return;
    if (!c4c_chk_1412b8190(u, o, 0)) {
        if (c4c_chk2_1412d7570(u)) {
            c4c_act_141240b1c(u, 1);
        }
        return;
    }
    u32 id1 = c4c_id1_141245f60();
    if (id1) {
        bool f1;
        OdRec4C3_1* r1 = c4c_db1_1408644b0(g_db1_4c3, id1, 0, &f1);
        if (r1 && (c4c_fl1_1411fba44(r1->f28) & 0xa) == 0) return;
    }
    if (c4c_u1_1413bebb0(u) || c4c_u2_1413becc0(u)) {
        u32 ctx = c4c_ctx_140518e00();
        void* grp = u->v210();
        OdObj4C3* o2 = c4c_find_141485370(grp, ctx, kFile_4c3, 0x1dec);
        if (!o2) return;
        OdRec4C3_2* r2 = c4c_u4_1413beb00(o2, c4c_u3_141247840(u));
        if (!r2 || (c4c_fl2_1411fe0c4(r2->f18) & 0x4000) == 0) return;
    }
    if (code) c4c_s1_1410c6470(code);
    else      c4c_s2_1410c6520();
    if (c4c_type_141247400(u->sub180)) {
        u->v398(0, 0);
    }
    if (c4c_f1_1412440e0(u)) {
        u32 t1 = c4c_t1_14110cee0();
        u32 f1 = c4c_f1_1412440e0(u);
        OdLk4C3* p = static_cast<OdLk4C3*>(c4c_lk_142374950(f1, t1));
        if (p && (c4c_fl3_1411fbfe4(p->b) & 8)) return;
    }
    if (c4c_st1_140534090(u->sub1950) || (!c4c_st2_14124a260(u) && !c4c_st3_1402cc060(u->sub1950))) {
        OdPkt4C3 pkt;
        *c4c_pbuf_140228f80(pkt.buf) = *c4c_getg_1401ff190(o->sub10);
        pkt.send();
        void* s = u->sub1950;
        c4c_stset_142529370(s, c4c_getg_1401ff190(o->sub10));
    }
    alignas(8) u32 id2 = c4c_id2_141244d30(u->sub180);
    bool f2;
    OdRec4C3_3* r3 = reinterpret_cast<OdRec4C3_3*>(c4c_db1_1408644b0(g_db2_4c3, id2, 0, &f2));
    if (r3 && (c4c_fl4_141201320(r3->f0c) & 0x40000)) {
        c4c_a1_14123978c(u);
    }
    bool flag = true;
    void* c = c4c_ctx2_1402db5c0(u);
    if (code) {
        void* g2 = c4c_g2_1423765e0(code);
        if (c4c_g3_142376580(g2, 0, 2) && c4c_g4_141244830(c) == 2) {
            flag = false;
        }
    }
    if (c4c_b1_1412d6b70(u) && !c4c_b2_1412d84b0(u, g) && !c4c_b3_1412d45d0(u)) {
        c4c_b4_1401ff120(u, 0, 0);
    }
    if (flag && !c4c_c5_1413eb0d0(c) && !c4c_c6_1413eb070(c)) {
        c4c_c7_1413f3260(c, 1, 1, 0);
    }
    c4c_c8_1410dd6d0(0);
    c4c_c9_1412534dc(u);
    u32 v = c4c_f1_1412440e0(u);
    void* d = c4c_d1_1412440d0(u);
    c4c_d2_1412ef1e0(u, d, v);
    c4c_d3_1410c5f40(true);
    c4c_d4_1410c9fe0();
}

extern "C" bool od_unit_is_related_1412384E8(OdUnit38* u, bool fl) {
    if (!fl && !u38_c0_1409bceb0()) return false;
    void* g = u38_g_1401ff190(u->sub10);
    void* me = u38_me_141269370();
    if (u38_eq_140b8e950(g, me)) return true;
    void* pet = u38_pet_1416b5320();
    if (pet && u38_peq_1409c6270(pet, u38_g_1401ff190(u->sub10))) return true;
    OdUnit38* tgt = u38_u_1412696f0();
    if (tgt && (u38_dead_14124a33c(tgt) || u38_eq_tgt(tgt, u))) return true;
    return false;
}

extern "C" bool od_unit_can_interact_1412385F8(OdUnit38* a, OdUnit38* b) {
    if (u38_valid_141204a60(u38_me2_141245ef0())
        || a->v378()
        || u38_chk1_14124a680(a->sub180)
        || u38_chk2_14124aff0(a)
        || !u38_chk3_1412d7660(a)) {
        return false;
    }
    if (u38_chk4_1412d7ee0(a)) {
        u32 id = u38_id_1412ce830(a);
        bool found;
        OdRec38* r = u38_db_1408644b0(g_db_38, id, 0, &found);
        if (r && (u38_fl_1411fddf4(r->f04) & 0x100)) return false;
    }
    if (!u38_chk5_1412b82f0(a)) {
        float rng = kDefRng_38;
        if (OdUnit38* own = u38_own_1411f9594(b->sub10)) {
            void* as = a->sub180;
            rng = u38_rng_1411ebf20(as, own ? own->sub180 : nullptr);
            rng = rng * rng;
        }
        struct { OdVec3_38 b, a; } pp;
        OdVec3_38 diff;
        OdVec3_38* r1 = b->pos_1c0(&pp.b);
        OdVec3_38* r2 = a->pos_1c0(&pp.a);
        u38_sub_141204ba0(&diff, r2, r1);
        alignas(8) float d2 = u38_len2_14029d5a0(&diff);
        if (d2 > rng) return false;
    }
    return true;
}

extern "C" bool od_unit_flag14_check_141238834(OdUnit38* u) {
    return (u38_e1_1415e4ef0() && !reinterpret_cast<OdSub38*>(u->sub180)->chk(0x14)) ? 0 : 1;
}

extern "C" bool od_unit_list_has_entry_14124A780(OdUnit4A7* u) {
    if (!a47_val_141204a60(a47_g1_1412453c0(u->sub180))) return false;
    if (a47_can_14124a170(u)) {
        return (a47_chk_141914390(a47_id_1412453d0(u->sube9a0)) == 0) ? 1 : 0;
    }
    void* g2 = a47_g2_1401ff190(u->sub10);
    void* g1 = a47_g1_1412453c0(u->sub180);
    OdList4A7* l = a47_find_1406fff60(g_mgr_4a7, g1, g2, 0, 0, 0);
    if (!l) return false;
    for (i32 i = 0; i < static_cast<i32>(l->arr.size()); ++i) {
        OdEntry4A7* e = &l->arr[i];
        if (e->id == a47_id_1412453d0(u->sube9a0)) {
            return (l->arr[i].state == 0) ? 1 : 0;
        }
    }
    return false;
}

extern "C" bool od_unit_build_info_141244870(OdUnit448* u, OdOut448* out, u32 fl) {
    if (0) v48_dtor_1401ff120(&fl);
    out->f00 = v48_a_1412ca080(u);
    out->f04 = u->v3e0();
    out->f08 = v48_b_141244130(u->sub180);
    OdRec448* r = v48_lk_140600830(out->f00, out->f04);
    if (r) {
        out->f24 = v48_fl_1411fdb24(r->f18);
    }
    OdVec448 vec;
    vec.init();
    void* sube = u->sube9a0;
    v48_fill_141251bd0(sube, &vec);
    for (OdPair448& p : vec) {
        v48_push_1406022d0(out, p.a, p.b);
    }
    return true;
}

extern "C" {
    u32        d40_c0_14020b5c0();
    u32        d40_c1_1411ebe90();
    u32        d40_c2_1411f5cb0();
    u32        d40_c4_1411f3800();
    i32        d40_t0_141247400(void* sub180);
    bool       d40_t1_14124a190(void* sub180);
    i32        d40_t2_14124ac00(OdUnit4D0* u);
    bool       d40_t3_1412d69f0(OdUnit4D0* u);
    bool       d40_t4_14124acb0(void* sub180);
    i32        d40_t5_14124a140();
    void       d40_act_1412551b8(OdUnit4D0* u, u32 z);

    bool       h48_fl_14124a120(void* sub10, u32 v);
    OdGuid484* h48_g_1412a4760(OdGuid484* out, OdUnit484* u);
    bool       h48_eq_140b8e950(const void* a, const void* b);
    void*      h48_s_1412453c0(void* sub180);
    void       h48_act_14124e41c(OdUnit484* u);

    OdPay406*  q40_get_140228f80(void* b);
    void*      q40_mgr_1402bb7b0();
    bool       q40_c1_14124b290(void* mgr);
    bool       q40_c2_14124b420(void* mgr);
    i32        q40_c3_141247040();
    void       q40_act_1410432b0();
    void       q40_d1_1401ff120(void* p);
    void       q40_d2_1411f9610(void* p);

    u32        d56_id1_141484ab0();
    OdRec565*  d56_db_1408644b0(void* db, u32 id, u32 z, bool* found);
    u32        d56_id2_1412447a0();
    u16        d56_next_1411fd488(void* p);
    bool       d56_chk_1423763c0(OdRec565* r);
    extern u8 g_db1_565[];
    extern u8 g_db2_565[];

    OdPay398*  r39_get_140228f80(void* b);
    void       r39_pre_141239700();
    void       r39_act_14180c050(u32 a, u32 b);

    bool       u53_chk_1412d45d0(OdUnit535* u);
    void*      u53_ctx_1402db5c0(OdUnit535* u);
    void*      u53_get_1413e9550(void* ctx, u32 z, i32* out);
    void       u53_set_1413f3260(void* ctx, u32 mode, u32 a, u32 b);
    void       u53_fin_141405e00(OdUnit535* u, u32 z);

    i32        a44_g0_1416da2a0();
    bool       a44_c1_14124a4a0(void* sube9a0);
    bool       a44_c2_14124adc0(void* sub180);
    bool       a44_c3_14124ade0(void* sub180);
    u32        a44_id_141484ab0();
    void*      a44_db_1408644b0(void* db, u32 id, u32 z, bool* found);
    bool       a44_chk_1423763c0(void* r);
    bool       a44_c4_14124acf0(void* sube9a0);
    extern u8 g_db_4a4[];

    void       k56_get_1415dd5a0(OdGuid564* out);
    bool       k56_val_141204a60(OdGuid564* g);
    u32        k56_ctx_1402a7af0();
    void*      k56_find_141485370(OdGuid564* g, u32 ctx, const char* file, u32 line);
    void*      k56_sub_141245cc0(void* o);
    bool       k56_chk_14124906c(const OdGuid564* g1, const OdGuid564* g2, u32 z);
    void       k56_ctor_140a9a960(OdPkt564* p);
    OdGuid564* k56_pbuf_140228f80(void* b);
    void       k56_send_1402bd910(OdPkt564* p);
    void       k56_dtor_1401ff120(OdPkt564* p);
    extern const char kFile_564[];

    bool       s4a_can_14124a170(void* owner);
    void*      s4a_me_141245ef0();
    bool       s4a_val_141204a60(void* g);
    u32        s4a_ctx_14020b650();
    void*      s4a_g_141245cf0(void* sube9a0);
    void*      s4a_find_141485370(void* g, u32 ctx, const char* file, u32 line);
    bool       s4a_chk_14124abb0(OdBody4AA* s);
    extern const char kFile_4aa[];

    u32        m02_cap_1401ff830(u64* p);
    OdElem02C* m02_new_140415c40(u64 sz, OdElem02C* p);
}

__forceinline u64 OdPay398::size() const { return count; }
__forceinline OdPkt564::OdPkt564() { k56_ctor_140a9a960(this); }
__forceinline OdPkt564::~OdPkt564() { k56_dtor_1401ff120(this); }
__forceinline void OdPkt564::send() { k56_send_1402bd910(this); }
__forceinline bool OdSub4AA::chk_self() { return s4a_chk_14124abb0(&body); }

extern "C" u64 od_slot_stride_switch_14124D07C(u8 mode) {
    switch (mode) {
    case 0: return static_cast<u64>(d40_c0_14020b5c0()) << 2;
    case 1: return static_cast<u64>(d40_c1_1411ebe90()) << 2;
    case 2: return static_cast<u64>(d40_c2_1411f5cb0()) << 2;
    case 3: return static_cast<u64>(d40_c1_1411ebe90()) << 2;
    case 4: return static_cast<u64>(d40_c4_1411f3800()) << 2;
    default: return 0xffffffffu;
    }
}

extern "C" void od_unit_idle_reset_14124D0FC(OdUnit4D0* u) {
    if (!d40_t0_141247400(u->sub180) && !d40_t1_14124a190(u->sub180) && !d40_t2_14124ac00(u) && !d40_t3_1412d69f0(u)) {
        u->v398(1, 0);
    }
    if (!d40_t4_14124acb0(u->sub180) && !d40_t5_14124a140()) {
        d40_act_1412551b8(u, 0);
    }
}

extern "C" i32 od_unit_guid_notify_1412484D0(OdUnit484* u, const void* g) {
    if (!u) return 1;
    const void* target = g;
    void* sub10 = u->sub10;
    if (!h48_fl_14124a120(sub10, 0x10)) {
        OdGuid484 tmp;
        OdGuid484* ug = h48_g_1412a4760(&tmp, u);
        if (h48_eq_140b8e950(ug, target)) {
            u->v278();
        }
        return 1;
    }
    OdUnit484* u2 = u;
    void* sg = h48_s_1412453c0(u2->sub180);
    if (h48_eq_140b8e950(sg, target)) {
        h48_act_14124e41c(u2);
    }
    return 1;
}

extern "C" void od_pkt_mgr_check_141240600(OdPkt406* pkt) {
    OdGuid406 g = q40_get_140228f80(pkt->buf)->g;
    u32 f10 = q40_get_140228f80(pkt->buf)->f10;
    u32 f14 = q40_get_140228f80(pkt->buf)->f14;
    u32 f18 = q40_get_140228f80(pkt->buf)->f18;
    if (!f18 && (q40_c1_14124b290(q40_mgr_1402bb7b0()) || q40_c2_14124b420(q40_mgr_1402bb7b0())) && q40_c3_141247040()) {
        q40_act_1410432b0();
    }
    if (0) q40_d1_1401ff120(&g);
    if (0) q40_d1_1401ff120(&f10);
    if (0) q40_d2_1411f9610(&f14);
}

extern "C" bool od_db_chain_check_141256528(void* u) {
    alignas(8) u32 id1 = d56_id1_141484ab0();
    bool f1;
    OdRec565* r1 = d56_db_1408644b0(g_db1_565, id1, 0, &f1);
    if (!r1) return false;
    u32 cur = d56_id2_1412447a0();
    for (i32 i = 0; i < 0x3e8; ++i) {
        bool f2;
        OdRec565* r2 = d56_db_1408644b0(g_db2_565, cur, 0, &f2);
        if (!r2 || !d56_next_1411fd488(r2->f08)) break;
        cur = d56_next_1411fd488(r2->f08);
    }
    if (d56_chk_1423763c0(r1)) return true;
    return false;
}

extern "C" void od_pkt_pair_loop_14123989C(OdPkt398* pkt) {
    OdPay398* p1 = r39_get_140228f80(pkt->buf);
    u32 n = static_cast<u32>(p1->size());
    if (r39_get_140228f80(pkt->buf)->flag) r39_pre_141239700();
    for (u32 i = 0; i < n; ++i) {
        OdPay398* pb = r39_get_140228f80(pkt->buf);
        u32 b = pb->ptr[i].b;
        OdPay398* pa = r39_get_140228f80(pkt->buf);
        u32 a = pa->ptr[i].a;
        r39_act_14180c050(a, b);
    }
}

extern "C" void od_unit_flag4_set_141253524(OdUnit535* u) {
    if ((u->flags & 4) == 0) {
        u->flags |= 4;
        bool ok = false;
        if (!u53_chk_1412d45d0(u)) {
            void* ctx = u53_ctx_1402db5c0(u);
            i32 mode;
            void* p = u53_get_1413e9550(ctx, 0, &mode);
            if (p) {
                u32 m = (mode == 0) ? 1 : 2;
                u53_set_1413f3260(ctx, m, 1, 0);
                ok = true;
            }
        }
        if (!ok) {
            u53_fin_141405e00(u, 0);
        }
    }
}

extern "C" bool od_unit_state_db_chk_14124A4AC(OdUnit4A4* u) {
    if (a44_g0_1416da2a0() || a44_c1_14124a4a0(u->sube9a0) || a44_c2_14124adc0(u->sub180) || a44_c3_14124ade0(u->sub180)) {
        return true;
    }
    alignas(8) u32 id = a44_id_141484ab0();
    bool found;
    void* r = a44_db_1408644b0(g_db_4a4, id, 0, &found);
    if (!r) return false;
    if (a44_chk_1423763c0(r)) return true;
    if (a44_c4_14124acf0(u->sube9a0)) return true;
    return false;
}

extern "C" void od_guid_pkt_send_141256458(void* u, const OdGuid564* g) {
    OdGuid564 tgt;
    k56_get_1415dd5a0(&tgt);
    if (k56_val_141204a60(&tgt)) {
        void* o = k56_find_141485370(&tgt, k56_ctx_1402a7af0(), kFile_564, 0x108a);
        if (!o || !k56_sub_141245cc0(o)) {
            if (k56_chk_14124906c(g, &tgt, 0)) return;
        }
    }
    OdPkt564 pkt;
    *k56_pbuf_140228f80(pkt.buf) = *g;
    pkt.send();
}

extern "C" bool od_sub180_owner_chk_14124AAE0(OdSub4AA* s) {
    if (s4a_can_14124a170(reinterpret_cast<u8*>(s) - 0x180)) {
        return s4a_val_141204a60(s4a_me_141245ef0()) ? 1 : 0;
    } else {
        u32 ctx = s4a_ctx_14020b650();
        void* g = s4a_g_141245cf0(s->body.sube9a0);
        void* o = s4a_find_141485370(g, ctx, kFile_4aa, 0x1c72);
        return (o && s4a_chk_14124abb0(&s->body)) ? 1 : 0;
    }
}

extern "C" OdArr02C* od_arr_pnew_ctor_141202C84(OdArr02C* out, OdElem02C* ptr, u64 cnt, i32 init) {
    OdElem02C* p = ptr;
    u64 n = init ? cnt : 0;
    out->cap = m02_cap_1401ff830(&n);
    out->ptr = p;
    if (init) {
        for (u32 i = 0; i < cnt; ++i) {
            OdElem02C* e = m02_new_140415c40(8, &out->ptr[i]);
            (void)e;
        }
    }
    return out;
}

extern "C" u8* od_byte_store_141202D40(u8* dst, u8 val) {
    *dst = val;
    return dst;
}

extern "C" {
    void        s66_act_1412ed920(OdUnit566* u, u32 a, void* b, i32* out);
    bool        s66_dead_14124a33c(OdUnit566* u);
    bool        s66_chk1_14124af10(void* sube9a0);
    void*       s66_ctx_1402db5c0(OdUnit566* u);
    i32         s66_chk2_1413ec110(void* ctx);
    bool        s66_can_14124a170(OdUnit566* u);
    extern i32  g_flag_566;

    void        g42_dtor_1401ff120(void* p);
    u32         g42_ctx_140518e00();
    void*       g42_find_141485370(OdGuid428* g, u32 ctx, const char* file, u32 line);
    void        g42_act_1412f8360(void* o, bool fl);
    void        g42_fin_1410427a0(OdGuid428* g);
    extern const char kFile_428[];

    i32         s52_diff_141237580(void* a, void* b);
    i32         s52_chk_14124a200(void* u);
    void        s52_clr_1412552f0(void* u, u32 z);
    void        s52_copy_140b92f50(OdState521* dst, void* src);
    void        s52_upd_141860470(void* u);
    void        s52_apply_1412420f4(void* u, i32 d, void* a, void* b);

    void*       r45_me_1412696f0();
    i32         r45_chk_141245f68(void* me);
    const char* r45_str_141204a20(void* p);
    const char* r45_err_140963600(const char* s, i32 a, u32 b, u32 c);
    extern const char kEmpty_451[];
    extern const char kErr_451[];

    void*       n4c_ctx_14036dc60(const char* file);
    void*       n4c_alloc_14020bca0(u64 sz, u32 align, void* file, u32 line, i32 a, u32 fl);
    OdNode4CC*  n4c_new_140415c40(u64 sz, void* p);
    void        n4c_init_14124b6b4(void* mgr, OdNode4CC* n, u32 hash, u32 z);
    extern const char kFile_4ccf[];
    extern const char kFile_4cc3[];

    bool        f49_chk_14124fb14(u32 id);
    void*       f49_me_140427050(void* tmp);
    OdRec4F9*   f49_find_1406f4ec0(void* mgr, u32* id, void* me, u32 a, u64 b, u64 c);
    void        f49_err_1415d9a00(u32 code, ...);
    void        f49_act_14109c1a0(u32 id);
    extern u8   g_mgr_4f9[];

    void        d02_a_140228f80(OdVec02D* out, const OdVec02D* src);
    void        d02_b_140b1b890(OdVec02D* out);
    void        d02_c_14125d6e0(OdVec02D* out);
    OdElem02D*  d02_find_140224480(OdElem02D* beg, OdElem02D* end);
    void*       d02_d_14125c64c(OdVec02D* out, OdElem02D* p);
    void        d02_e_1402178d0(OdElem02D* beg, OdElem02D* end, void* d, u8 pad);

    void        g57_dtor_1401ff120(void* p);
    u32         g57_ctx_141249710();
    void*       g57_find_141485370(void* g, u32 ctx, const char* file, u32 line);
    void        g57_act_14124d408(void* o);
    extern const char kFile_572[];

    void        i55_act_1410dd760(u32 f00, u32 f04, float f28, u32 f08, u32 f0c, u32 f10, u8 f24, u32 z1, u32 z2);
}

__forceinline u64 OdVec555::size() const { return count; }

extern "C" void od_unit_flag_eval_141256604(OdUnit566* u, u32 a, void* b, i32* out) {
    s66_act_1412ed920(u, a, b, out);
    if (s66_dead_14124a33c(u) || s66_chk1_14124af10(u->sube9a0)) {
        *out = 1;
    } else if (s66_chk2_1413ec110(s66_ctx_1402db5c0(u)) && u->f11dd0) {
        *out = 1;
    } else if (!g_flag_566 && s66_can_14124a170(u)) {
        *out = 1;
    }
}

extern "C" i32 od_guid_ev_cb_1412428F8(OdGuid428* g, void* a2, u32 a3, void* a4, void* a5, void* a6) {
    if (0) g42_dtor_1401ff120(&a3);
    if (0) g42_dtor_1401ff120(&a5);
    if (0) g42_dtor_1401ff120(&a2);
    if (0) g42_dtor_1401ff120(&a4);
    if (0) g42_dtor_1401ff120(&a6);
    void* o = g42_find_141485370(g, g42_ctx_140518e00(), kFile_428, 0xcec);
    if (o) {
        g42_act_1412f8360(o, true);
    }
    alignas(16) OdGuid428 copy = *g;
    g42_fin_1410427a0(&copy);
    return 1;
}

extern "C" void od_unit_state_merge_141252150(void* u, void* a, void* b, OdState521* dst, bool fl) {
    i32 d = s52_diff_141237580(a, b);
    if (s52_chk_14124a200(u)) {
        d = -1;
        s52_clr_1412552f0(u, 0);
    }
    if (dst) {
        u16 saved = dst->flags & 0x500;
        s52_copy_140b92f50(dst, b);
        dst->flags |= saved;
        if (fl) {
            s52_upd_141860470(u);
        }
    }
    s52_apply_1412420f4(u, d, a, b);
}

extern "C" const char* od_rec_name_get_141245110(OdRec451* r) {
    if (r) {
        void* me = r45_me_1412696f0();
        if (me && !r45_chk_141245f68(me)) {
            const char* s = r45_str_141204a20(r->f0c);
            if (strcmp(s, kEmpty_451) != 0) {
                return s;
            }
        }
        return r45_str_141204a20(r->f00);
    }
    return r45_err_140963600(kErr_451, -1, 0, 0);
}

extern "C" OdNode4CC* od_tshash_node28_new_14124CCF0(void* mgr, u32 hash, u32 extra, u32 fl) {
    u32 flags = fl | 8;
    OdNode4CC* n = n4c_new_140415c40(0x28, n4c_alloc_14020bca0(static_cast<u64>(extra) + 0x28, 8, n4c_ctx_14036dc60(kFile_4ccf), 0, -2, flags));
    OdNode4CC* q = n;
    q->a = 0;
    q->b = 0;
    OdNode4CC* res = n;
    if (hash) {
        n4c_init_14124b6b4(mgr, res, hash, 0);
    }
    return res;
}

extern "C" OdNode4CC* od_tshash_node18_new_14124CC30(void* mgr, u32 hash, u32 extra, u32 fl) {
    u32 flags = fl | 8;
    OdNode4CC* n = n4c_new_140415c40(0x18, n4c_alloc_14020bca0(static_cast<u64>(extra) + 0x18, 8, n4c_ctx_14036dc60(kFile_4cc3), 0, -2, flags));
    OdNode4CC* q = n;
    q->a = 0;
    q->b = 0;
    OdNode4CC* res = n;
    if (hash) {
        n4c_init_14124b6b4(mgr, res, hash, 0);
    }
    return res;
}

extern "C" void od_pkt_name_err_14124F940(OdPkt4F9* pkt) {
    u32 id = *pkt->id_ptr;
    if (!f49_chk_14124fb14(id)) return;
    u8 tmp[0x10];
    OdRec4F9* r = f49_find_1406f4ec0(g_mgr_4f9, &id, f49_me_140427050(tmp), 0, 0, 0);
    if (r) {
        if (r->name[0] != '\0') {
            f49_err_1415d9a00(0x11c, r->name);
            f49_act_14109c1a0(id);
        } else {
            f49_err_1415d9a00(0x11d);
        }
    }
}

extern "C" OdVec02D* od_vec_copy_find_141202D5C(OdVec02D* out, const OdVec02D* src) {
    d02_a_140228f80(out, src);
    d02_b_140b1b890(out);
    d02_c_14125d6e0(out);
    OdElem02D* end = src->ptr + src->count;
    OdElem02D* beg = src->ptr;
    OdElem02D* p = d02_find_140224480(beg, end);
    if (p) {
        u8 tag;
        void* d = d02_d_14125c64c(out, p);
        d02_e_1402178d0(beg, end, d, tag);
        out->count = reinterpret_cast<u64>(p);
    }
    return out;
}

extern "C" i32 od_guid_act_cb_141257270(void* g, void* a2, u32 a3, void* a4, void* a5, void* a6, void* a7) {
    if (0) g57_dtor_1401ff120(g);
    if (0) g57_dtor_1401ff120(&a3);
    if (0) g57_dtor_1401ff120(&a5);
    if (0) g57_dtor_1401ff120(&a2);
    if (0) g57_dtor_1401ff120(&a4);
    if (0) g57_dtor_1401ff120(&a6);
    void* o = g57_find_141485370(g, g57_ctx_141249710(), kFile_572, 0xca3);
    if (o) {
        g57_act_14124d408(o);
    }
    return 1;
}

extern "C" void od_item_vec_apply_141255518(OdVec555* v) {
    for (u32 i = 0; i < v->size(); ++i) {
        OdItem555* it = &v->ptr[i];
        i55_act_1410dd760(it->f00, it->f04, it->f28, it->f08, it->f0c, it->f10, it->f24, 0, 0);
    }
}

extern "C" {
    void        e5e_erase_14125e9c0(OdVec5EE* v, OdElem5EE* a, OdElem5EE* b);
    void        e5e_grow_14125ed78(OdVec5EE* v, u64 n);
    void        e5e_init_1411f9914(OdElem5EE* a, OdElem5EE* b);

    bool        s6c_chk_1412ee020(void* u);
    void*       s6c_mgr_141244100();
    i32         s6c_exp_1405deeb0(void* mgr, u32 slot);
    void*       s6c_item_1412479f0(void* u, u32 slot);
    i32         s6c_id_14140d3c0(void* item);

    void*       r50_me_141269370();
    bool        r50_val_141204a60(void* g);
    void        r50_set_14119f2c0(u32 a, u32 b, u32 c, float d);
    void        r50_ctor_1424c5120(OdPkt503* p);
    u32         r50_next_14119f410(u32 a);
    void        r50_upd_1411a49e0(u32 a);
    void        r50_send_1402bd910(OdPkt503* p);
    void        r50_dtor_1401ff120(OdPkt503* p);

    void        p50_dtor_1401ff120(void* p);
    u32         p50_ctx_141249710();
    void*       p50_find_141485370(void* g, u32 ctx, const char* file, u32 line);
    void        p50_act1_141251830(void* o, u32 v);
    void        p50_act2_14125132c(void* o, u32 v);
    extern const char kFile_50cd[];
    extern const char kFile_50c2[];

    OdPay3C7*   c37_get_140228f80(void* b);
    void        c37_a_1415f1660(u32 f04);
    void        c37_b_1415f15f0(u32 f00, u32 f04, u32 f08);

    OdPay3AA*   a3a_get_140228f80(void* b);
    u32         a3a_id_1401ff830(void* p);
    void        a3a_fmt_1415dd8c0(char* dst, u32 sz, const void* src, u32 id, u32 z);
    void        a3a_err_1415d9a00(u32 code, const char* msg);

    void        q54_dtor_1401ff120(void* p);
    u32         q54_ctx_141249710();
    void*       q54_find_141485370(OdGuid504* g, u32 ctx, const char* file, u32 line);
    void        q54_fin_141042020(OdGuid504* g);
    extern const char kFile_504[];

    void*       v51_get_140228f80(void* b);
    u32         v51_cnt_1402db5c0(void* p);
    OdArr501*   v51_mgr_141652580();
    void        v51_res_141255754(OdArr501* m, u64 n);
    u32*        v51_at_141204a00(void* p, u64 idx);

    void*       g48_s_1412453c0(void* sub180);
    bool        g48_val_141204a60(void* g);
    u32         g48_id_1401ff830(void* g);
    void        g48_act_14124e41c(OdUnit483* u);

    void*       r40_me_1412696f0();
    i32         r40_chk_141245f68(void* me);
    const char* r40_str_141204a20(void* p);
    const char* r40_err_140963600(const char* s, i32 a, u32 b, u32 c);
    extern const char kEmpty_450[];
    extern const char kErr_450[];

    OdGuid594*  n59_me_141247850(OdGuid594* out);
    bool        n59_eq_140b8e950(const OdGuid594* a, const OdGuid594* b);
    i32         n59_chk_1412b88b0(void* u);
    void        n59_err_1415d9a00(u32 code);
    void        n59_ctor_140a86990(OdPkt594* p);
    OdGuid594*  n59_pbuf_140228f80(void* b);
    void        n59_send_1402bd910(OdPkt594* p);
    void        n59_dtor_1401ff120(OdPkt594* p);

    bool        f46_chk_1412026ec(u8* key, const u32* tbl);
    void*       f46_key_140a53830(void* out, u32 id);
    void*       f46_find_141252428(void* map, void* key);
    extern const u32 g_tbl_466[];

    void        a49_res_141255bb0(void* sub28, u64 n);
    void*       a49_at_1412049b0(void* sub28, u64 idx);
    void        a49_set_141238fa0(void* elem, u32 val);
}

__forceinline OdPkt503::OdPkt503() { r50_ctor_1424c5120(this); }
__forceinline OdPkt503::~OdPkt503() { r50_dtor_1401ff120(this); }
__forceinline void OdPkt503::send() { r50_send_1402bd910(this); }
__forceinline OdPkt594::OdPkt594() { n59_ctor_140a86990(this); }
__forceinline OdPkt594::~OdPkt594() { n59_dtor_1401ff120(this); }
__forceinline void OdPkt594::send() { n59_send_1402bd910(this); }

extern "C" void od_vec_resize_14125EE78(OdVec5EE* v, u64 n) {
    if (n < v->count) {
        e5e_erase_14125e9c0(v, &v->ptr[n], &v->ptr[v->count]);
    } else if (v->count < n) {
        e5e_grow_14125ed78(v, n);
        e5e_init_1411f9914(&v->ptr[v->count], &v->ptr[n]);
        v->count = n;
    }
}

extern "C" bool od_equip_match_all_1412566C8(void* u) {
    if (!s6c_chk_1412ee020(u)) return false;
    void* mgr = s6c_mgr_141244100();
    if (!mgr) return false;
    for (u32 slot = 0; slot <= 0x12; ++slot) {
        i32 exp = s6c_exp_1405deeb0(mgr, slot);
        if (exp == -1) continue;
        i32 cur = 0;
        void* item = s6c_item_1412479f0(u, slot);
        if (item) cur = s6c_id_14140d3c0(item);
        if (exp != cur) return false;
    }
    return true;
}

extern "C" void od_req_send_id_141250360(OdReq503* r) {
    if (r50_val_141204a60(r50_me_141269370())) {
        r50_set_14119f2c0(r->f18, r->ptr->f00, 0, 0.0f);
    } else {
        OdPkt503 pkt;
        pkt.ptr->f00 = r->ptr->f00;
        if (!r->ptr->f00) {
            r->f18 = r50_next_14119f410(r->f18);
        }
        pkt.ptr->f04 = r->f18;
        r50_upd_1411a49e0(pkt.ptr->f04);
        pkt.send();
    }
}

extern "C" i32 od_guid_flag_diff_cb_141250CD8(void* g, void* a2, u32 a3, u32* a4, void* a5, void* a6) {
    if (0) p50_dtor_1401ff120(&a5);
    if (0) p50_dtor_1401ff120(&a4);
    if (0) p50_dtor_1401ff120(&a3);
    if (0) p50_dtor_1401ff120(&a2);
    if (0) p50_dtor_1401ff120(&a6);
    void* o = p50_find_141485370(g, p50_ctx_141249710(), kFile_50cd, 0xd32);
    if (o) p50_act1_141251830(o, *a4);
    return 1;
}

extern "C" i32 od_guid_flag_set_cb_141250C28(void* g, void* a2, u32 a3, u32* a4, void* a5, void* a6) {
    if (0) p50_dtor_1401ff120(&a5);
    if (0) p50_dtor_1401ff120(&a4);
    if (0) p50_dtor_1401ff120(&a3);
    if (0) p50_dtor_1401ff120(&a2);
    if (0) p50_dtor_1401ff120(&a6);
    void* o = p50_find_141485370(g, p50_ctx_141249710(), kFile_50c2, 0xd1d);
    if (o) p50_act2_14125132c(o, *a4);
    return 1;
}

extern "C" void od_pkt_ui_toggle_14123C72C(OdPkt3C7* pkt) {
    u32 f00 = c37_get_140228f80(pkt->buf)->f00;
    u32 f04 = c37_get_140228f80(pkt->buf)->f04;
    u8  f08 = c37_get_140228f80(pkt->buf)->f08;
    u8  f09 = c37_get_140228f80(pkt->buf)->f09;
    if (f09) {
        c37_a_1415f1660(f04);
    } else {
        c37_b_1415f15f0(f00, f04, f08 ? 1 : 0);
    }
}

extern "C" void od_pkt_fmt_err_14123AA48(OdPkt3AA* pkt) {
    u32 id = a3a_id_1401ff830(a3a_get_140228f80(pkt->buf)->f34);
    const void* src = a3a_get_140228f80(pkt->buf);
    char buf[0x132];
    a3a_fmt_1415dd8c0(buf, 0x132, src, id, 0);
    if (a3a_get_140228f80(pkt->buf)->f38) {
        a3a_err_1415d9a00(0x69, buf);
    } else {
        a3a_err_1415d9a00(0x68, buf);
    }
}

extern "C" i32 od_guid_fin_cb_141250474(OdGuid504* g, u32 a2, void* a3, void* a4, void* a5) {
    void* o = q54_find_141485370(g, q54_ctx_141249710(), kFile_504, 0xe3e);
    if (!o) return 1;
    if (0) q54_dtor_1401ff120(&a2);
    if (0) q54_dtor_1401ff120(&a3);
    if (0) q54_dtor_1401ff120(&a4);
    if (0) q54_dtor_1401ff120(&a5);
    alignas(16) OdGuid504 copy = *g;
    q54_fin_141042020(&copy);
    return 1;
}

extern "C" void od_pkt_u32_list_1412501A8(OdPkt501* pkt) {
    u32 n = v51_cnt_1402db5c0(v51_get_140228f80(pkt->buf));
    OdArr501* m = v51_mgr_141652580();
    v51_res_141255754(m, n);
    for (u32 i = 0; i < n; ++i) {
        void* p = v51_get_140228f80(pkt->buf);
        u32 val = *v51_at_141204a00(p, i);
        m->data[i] = val;
    }
}

extern "C" void od_unit_vec_match_14124831C(OdUnit483* u, OdVec483* v) {
    if (!g48_val_141204a60(g48_s_1412453c0(u->sub180))) return;
    u32 i = v->count;
    while (i-- != 0) {
        u32* p = &v->ptr[i];
        if (*p == g48_id_1401ff830(g48_s_1412453c0(u->sub180))) {
            g48_act_14124e41c(u);
            break;
        }
    }
}

extern "C" const char* od_rec_alt_name_14124506C(OdRec450* r) {
    if (r) {
        void* me = r40_me_1412696f0();
        if (me && !r40_chk_141245f68(me)) {
            const char* s = r40_str_141204a20(r->f04);
            if (strcmp(s, kEmpty_450) != 0) {
                return s;
            }
        }
        return r40_str_141204a20(r->f00);
    }
    return r40_err_140963600(kErr_450, -1, 0, 0);
}

extern "C" void od_guid_ne_send_141259484(void* u, const OdGuid594* g) {
    OdGuid594 tmp;
    OdGuid594* me = n59_me_141247850(&tmp);
    if (n59_eq_140b8e950(me, g)) return;
    if (!n59_chk_1412b88b0(u)) {
        n59_err_1415d9a00(0x169);
        return;
    }
    OdPkt594 pkt;
    *n59_pbuf_140228f80(pkt.buf) = *g;
    pkt.send();
}

extern "C" u32 od_tbl_lookup_byte_14124660C(u8 k) {
    if (f46_chk_1412026ec(&k, g_tbl_466)) return g_tbl_466[k];
    return 0;
}

extern "C" u32 od_unit_map_get30_141246644(OdUnit466* u, u32 id) {
    u32 key;
    void* map = u->map;
    void* pk = f46_key_140a53830(&key, id);
    void* m2 = map;
    u8* node = static_cast<u8*>(f46_find_141252428(m2, pk));
    if (node) return *reinterpret_cast<u32*>(node + 0x30);
    return 0;
}

extern "C" void od_arr_init4_141249928(OdArr499* a) {
    a->max_idx = 3;
    void* sub = a->sub28;
    a49_res_141255bb0(sub, a->max_idx + 1);
    u32 val = 0;
    for (u32 i = 0; i <= a->max_idx; ++i) {
        void* s = a->sub28;
        void* e = a49_at_1412049b0(s, i);
        a49_set_141238fa0(e, val);
    }
}

extern "C" {
    void       r49_res_141255ab0(void* sub28, u64 n);
    void*      r49_at_1412049b0(void* sub28, u64 idx);
    void       r49_set_141238fa0(void* elem, u32 val);

    void       s91_pre_141239650(OdUnit591* u, u32 z);
    bool       s91_c1_14124ad90(void* sub180);
    i32        s91_c2_14124aff0(OdUnit591* u);
    bool       s91_c3_1412d6ce0(OdUnit591* u);
    void       s91_ctor_140a84790(OdPkt591* p);
    OdGuid591* s91_pbuf_140228f80(void* b);
    void       s91_send_1402bd910(OdPkt591* p);
    void       s91_dtor_1401ff120(OdPkt591* p);

    void       p54_ctor_140a9ba40(OdPkt54A* p);
    OdPay54A*  p54_pbuf_140228f80(void* b);
    void       p54_send_1402bd910(OdPkt54A* p);
    void       p54_dtor_1401ff120(OdPkt54A* p);

    u32        n5d_hash_141204a50(const void* k);

    i32        b59_slot_14140d600(void* item);
    u8         b59_type_14140d570(void* item);
    void*      b59_mgr_141244110(OdUnit5B9* u);
    void*      b59_get_141a56c80(void* mgr, u32 idx);
    void       b59_set_1405d7510(void* obj, u8 t, i32 s);
    void*      b59_g_1401ff190(void* sub10);
    void       b59_ev_1415f36c0(void* g, u32 code);
    void*      b59_item_1412479f0(void* u, u32 slot);
    i32        b59_chk_141244d50(void* item);
    void       b59_use_14125b9c0(void* u, void* item, u32 idx);

    u32        d44_id_141246920(void* sub180);
    OdRec44D*  d44_db_1408644b0(void* db, u32 id, u32 z, bool* found);
    OdRec44D2* d44_db2_1408644b0(void* db, u32 id, u32 z, bool* found);
    bool       d44_chk_140a08920(void* r);
    extern u8  g_db1_44d[];
    extern u8  g_db2_44d[];

    u32        q3e_ctx_14020b650();
    OdPay3E0C* q3e_get_140228f80(void* b);
    OdUnit3E0* q3e_find_141485370(void* g, u32 ctx, const char* file, u32 line);
    u32        q3e_map_141246760(u32 val);
    void       q3e_set_1412a6ce0(OdUnit3E0* u, u32 v);
    extern const char kFile_3e0[];

    void*      c56_alloc_14086c6b0(OdVec5C6* v, u64 n);
    void       c56_move_14125d8a0(OdVec5C6* v, void* p);

    bool       f4a_chk_14124fb14(u32 id);
    void       f4a_act_1417c6c70(u32 id);
    void*      f4a_me_140427050(void* tmp);
    OdRec4FA*  f4a_find_1406f4ec0(void* mgr, u32* id, void* me, u32 a, u64 b, u64 c);
    void       f4a_err_1415d9a00(u32 code, const char* name);
    extern u8  g_mgr_4fa[];

    void        u37_dtor_1401ff120(void* p);
    void*       u37_get_1409bd090(void* mgr, const void* a, u32 b, u32 c);
    const char* u37_fmt_1409bcfa0(void* o, char* buf, u32 sz, u32 fl);
    void        u37_set_14166bb00(const void* a, const char* s, u32 z);
    extern u8   g_mgr_373[];

    OdPay404L* l40_get_140228f80(void* b);
    void       l40_log_1406cfa20(u32 ch, const char* fmt, u32 val);
    extern const char kFmt0_404[];
    extern const char kFmt1_404[];
    extern const char kFmtD_404[];
}

__forceinline OdPkt591::OdPkt591() { s91_ctor_140a84790(this); }
__forceinline OdPkt591::~OdPkt591() { s91_dtor_1401ff120(this); }
__forceinline void OdPkt591::send() { s91_send_1402bd910(this); }

__forceinline OdPkt54A::OdPkt54A() { p54_ctor_140a9ba40(this); }
__forceinline OdPkt54A::~OdPkt54A() { p54_dtor_1401ff120(this); }
__forceinline void OdPkt54A::send() { p54_send_1402bd910(this); }

__forceinline bool n5d_eq(const void* a, const void* b) {
    return n5d_hash_141204a50(a) == n5d_hash_141204a50(b);
}

__forceinline bool OdBits454::test(i32 bit) const { return (mask & (1u << bit)) != 0; }

extern "C" void od_arr_init4_alt_141249888(OdArr498* a) {
    a->max_idx = 3;
    void* sub = a->sub28;
    r49_res_141255ab0(sub, a->max_idx + 1);
    u32 val = 0;
    for (u32 i = 0; i <= a->max_idx; ++i) {
        void* s = a->sub28;
        void* e = r49_at_1412049b0(s, i);
        r49_set_141238fa0(e, val);
    }
}

extern "C" void od_unit_guid_pkt_chk_14125912C(OdUnit591* u, const OdGuid591* g) {
    s91_pre_141239650(u, 0);
    if (s91_c1_14124ad90(u->sub180) || s91_c2_14124aff0(u) || !s91_c3_1412d6ce0(u))
        return;
    OdPkt591 pkt;
    *s91_pbuf_140228f80(pkt.buf) = *g;
    pkt.send();
}

extern "C" void od_pkt_guid_pair_val_141254AEC(const OdGuid54A* g1, const OdGuid54A* g2, u32 val) {
    OdPkt54A pkt;
    p54_pbuf_140228f80(pkt.buf)->g1 = *g1;
    p54_pbuf_140228f80(pkt.buf)->g2 = *g2;
    p54_pbuf_140228f80(pkt.buf)->val = val;
    pkt.send();
}

extern "C" OdNode5D2* od_list_find_prev_hash_14125D26C(void* self, OdNode5D2* head, const void* key) {
    OdNode5D2* prev = head;
    OdNode5D2* cur = prev->next;
    while (cur) {
        if (n5d_eq(key, cur->key)) break;
        prev = cur;
        cur = prev->next;
    }
    return prev;
}

extern "C" void od_iter_get_v28_141204AB4(OdObj04A* o) {
    OdSink04A* s = o->sink;
    o->sink->vt->v28(s, o->pad);
}

extern "C" OdObj04A* od_iter_next_v38_141204AFC(OdObj04A* o) {
    OdSink04A* s = o->sink;
    o->sink->vt->v38(s, o->pad);
    return o;
}

extern "C" void od_unit_item_slot_ev_14125B9C0(OdUnit5B9* u, void* item, u32 idx) {
    i32 slot = b59_slot_14140d600(item);
    u8 type = b59_type_14140d570(item);
    if (slot == -1) return;
    void* obj = b59_get_141a56c80(b59_mgr_141244110(u), idx);
    if (!obj) return;
    b59_set_1405d7510(obj, type, slot);
    b59_ev_1415f36c0(b59_g_1401ff190(u->sub10), 3);
}

extern "C" i32 od_unit_db_chain_chk_141244D68(OdUnit44D* u) {
    alignas(8) u32 id1 = d44_id_141246920(u->sub180);
    bool f1;
    OdRec44D* r1 = d44_db_1408644b0(g_db1_44d, id1, 0, &f1);
    if (r1) {
        alignas(8) i32 id2 = r1->id;
        bool f2;
        OdRec44D2* r2 = d44_db2_1408644b0(g_db2_44d, id2, 0, &f2);
        if (r2) return d44_chk_140a08920(r2->body);
    }
    return 0;
}

extern "C" void od_unit_slot_mode_use_14125B92C(void* u, u32 idx, u32 mode) {
    u32 slot;
    switch (mode) {
    case 0: slot = 0xf; break;
    case 1: slot = 0x10; break;
    case 2: slot = 0x11;
    default: return;
    }
    void* item = b59_item_1412479f0(u, slot);
    if (item && b59_chk_141244d50(item)) {
        b59_use_14125b9c0(u, item, idx);
    }
}

extern "C" void od_bits_find_last_set_141245478(i32* out, const OdBits454* b, i32 hi, i32 lo) {
    if (hi <= lo) return;
    for (i32 i = hi - 1; i >= lo; --i) {
        if (b->test(i)) {
            *out = i;
            return;
        }
    }
}

extern "C" void od_pkt_unit_v228_set_14123E05C(OdPkt3E0C* pkt) {
    u32 ctx = q3e_ctx_14020b650();
    void* g = q3e_get_140228f80(pkt->buf);
    OdUnit3E0* u = q3e_find_141485370(g, ctx, kFile_3e0, 0xaa0);
    if (u && u->v228()) {
        q3e_set_1412a6ce0(u, q3e_map_141246760(q3e_get_140228f80(pkt->buf)->val));
    }
}

extern "C" void* od_vec_reserve_bitfield_14125C64C(OdVec5C6* v, u64 n) {
    if (n > v->cap) {
        c56_move_14125d8a0(v, c56_alloc_14086c6b0(v, n));
        v->cap = n;
    }
    return v->data;
}

extern "C" void od_pkt_find_name_err_14124FA84(OdPkt4FA* pkt) {
    u32 id = *pkt->id_ptr;
    if (!f4a_chk_14124fb14(id)) return;
    f4a_act_1417c6c70(id);
    u8 tmp[0x10];
    OdRec4FA* r = f4a_find_1406f4ec0(g_mgr_4fa, &id, f4a_me_140427050(tmp), 0, 0, 0);
    if (r) {
        f4a_err_1415d9a00(0xa5, r->name);
    }
}

extern "C" void od_obj_fmt_set_str_14123733C(const void* a, void* a2, void* a3, u32 fl) {
    if (0) u37_dtor_1401ff120(&a3);
    if (!fl) {
        void* o = u37_get_1409bd090(g_mgr_373, a, 0, 0);
        char buf[0x132];
        u37_set_14166bb00(a, u37_fmt_1409bcfa0(o, buf, 0x132, 1), 0);
    }
}

extern "C" void od_pkt_log_mode_val_141240434(OdPkt404L* pkt) {
    u32 val = l40_get_140228f80(pkt->buf)->val;
    switch (l40_get_140228f80(pkt->buf)->mode) {
    case 0:  l40_log_1406cfa20(0, kFmt0_404, val); break;
    case 1:  l40_log_1406cfa20(0, kFmt1_404, val); break;
    default: l40_log_1406cfa20(0, kFmtD_404, val); break;
    }
}

extern "C" {
    void       c40_ev_1415d8d60(u8 a, u32 b, u32 c);
    void       c40_ctor_140a82d00(OdPkt4C0* p);
    OdGuid4C0* c40_pbuf_140228f80(void* b);
    void       c40_send_1402bd910(OdPkt4C0* p);
    void       c40_dtor_1401ff120(OdPkt4C0* p);
    void       c40_act_141255df0(OdGuid4C0* g);
    void       c40_fin_141401b00(void* u);

    OdPay3FD*  d3f_get_140228f80(void* b);
    void       d3f_act_141283e60(void* a, void* b, u32 c, u32 d);

    void       b54_ctor_140a862c0(OdPkt54B* p);
    OdPay54B*  b54_pbuf_140228f80(void* b);
    void       b54_send_1402bd910(OdPkt54B* p);
    void       b54_dtor_1401ff120(OdPkt54B* p);

    bool       q49_chk_14124fb14(u32 id);
    void*      q49_me_140427050(void* tmp);
    OdRec4F9B* q49_find_1406f4ec0(void* mgr, u32* id, void* me, u32 a, u64 b, u64 c);
    void       q49_err_1415d9a00(u32 code, const char* name);
    extern u8  g_mgr_4f9b[];

    u32        d43_id_1412ce830(void* u);
    OdRec43D*  d43_db_1408644b0(void* db, u32 id, u32 z, bool* found);
    int16_t    d43_get_1411fc84c(void* f04);
    i32        d43_def_14022d1b0();
    extern u8  g_db_43d[];

    void       d4d_dtor_1411f9610(void* p);
    int8_t     d4d_ctx_1413ea990();
    void*      d4d_g_141269370();
    void*      d4d_find_141485300(void* g, i32 ctx, const char* file, u32 line);
    void*      d4d_sub_1412446c0(void* u);
    void       d4d_set_1405e8810(void* s, u8 v);
    extern const char kFile_4d4[];
}

__forceinline OdPkt4C0::OdPkt4C0() { c40_ctor_140a82d00(this); }
__forceinline OdPkt4C0::~OdPkt4C0() { c40_dtor_1401ff120(this); }
__forceinline void OdPkt4C0::send() { c40_send_1402bd910(this); }

__forceinline OdPkt54B::OdPkt54B() { b54_ctor_140a862c0(this); }
__forceinline OdPkt54B::~OdPkt54B() { b54_dtor_1401ff120(this); }
__forceinline void OdPkt54B::send() { b54_send_1402bd910(this); }

__forceinline int16_t OdF04_43D::get() { return d43_get_1411fc84c(this); }
__forceinline bool OdF04_43D::has() { return static_cast<bool>(get()); }

extern "C" void od_unit_guid_pkt_fin_14124C054(void* u, const OdGuid4C0* g) {
    c40_ev_1415d8d60(1, 0, 0);
    OdPkt4C0 pkt;
    *c40_pbuf_140228f80(pkt.buf) = *g;
    pkt.send();
    OdGuid4C0 copy = *g;
    c40_act_141255df0(&copy);
    c40_fin_141401b00(u);
}

extern "C" void od_pkt_pay_dispatch_14123FD78(OdPkt3FD* pkt) {
    d3f_act_141283e60(d3f_get_140228f80(pkt->buf), d3f_get_140228f80(pkt->buf)->f10,
                      d3f_get_140228f80(pkt->buf)->f20, d3f_get_140228f80(pkt->buf)->f24);
}

extern "C" void od_pkt_pair_guid_send_141254BF8(void* self, u32 a, u32 b, const OdGuid54B* g) {
    OdPkt54B pkt;
    b54_pbuf_140228f80(pkt.buf)->a = a;
    b54_pbuf_140228f80(pkt.buf)->b = b;
    b54_pbuf_140228f80(pkt.buf)->g = *g;
    pkt.send();
}

extern "C" void od_pkt_find_name_err_b_14124F9FC(OdPkt4F9B* pkt) {
    u32 id = *pkt->id_ptr;
    if (!q49_chk_14124fb14(id)) return;
    u8 tmp[0x10];
    OdRec4F9B* r = q49_find_1406f4ec0(g_mgr_4f9b, &id, q49_me_140427050(tmp), 0, 0, 0);
    if (r) {
        q49_err_1415d9a00(0xa5, r->name);
    }
}

extern "C" i32 od_rec_f04_get_or_def_141243D5C(void* u) {
    alignas(8) u32 id = d43_id_1412ce830(u);
    bool found;
    OdRec43D* r = d43_db_1408644b0(g_db_43d, id, 0, &found);
    if (r) {
        if (r->f04.has()) return r->f04.get();
    }
    return d43_def_14022d1b0();
}

extern "C" void od_ctx_find_sub_set_14124D4C8(void* arg) {
    if (0) d4d_dtor_1411f9610(&arg);
    i32 ctx = d4d_ctx_1413ea990();
    void* g = d4d_g_141269370();
    void* u = d4d_find_141485300(g, ctx, kFile_4d4, 0x1781);
    if (u) {
        void* s = d4d_sub_1412446c0(u);
        if (s) d4d_set_1405e8810(s, 1);
    }
}

} // namespace wow
