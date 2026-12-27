// Tier 1 data module: /Od /Ob1 /Oi /Os /std:c++14 state update apply handler
// - od_apply_state_14123BAA0 (0x14123BAA0, 3,209/3,209B mm=0, /Od /Ob1 /Oi /Os /Gy /GS- /std:c++14)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

extern "C" {
    OdUpdPayload* upd_get_payload_140228f80(void* p);
    bool     has_target_141860440(void* t);
    void     mark_1416d4000(void* t);
    void*    get_existing_141860410(void* t);
    void     state_init_141203790(OdUpdState4D0* s);
    void     state_copy_140b92f50(OdUpdState4D0* dst, const void* src);
    void     state_clear_140b90940(OdUpdState4D0* s);
    void     state_dtor_1412046c0(OdUpdState4D0* s);
    void     call_a_141668420(void* t, u32 a, u32 b, u32 c, u32 d);
    void     call_b_14166b110(void* t, u32 a);
    void     copy_158_140b02920(OdUpdSub158Dst* dst, const OdUpdSub158Body& src);
    void     upd_copy_130_1412048d0(OdUpdSub130* dst, const OdUpdSub130* src);
    bool     upd_check_guid_141204a60(const OdUpdGuidInner* g);
    void     fix_guid_1416d4170(OdUpdGuidInner* g, void* t);
    void     apply_141252150(void* t, const OdUpdState4D0* old_s, const OdUpdState4D0* new_s, const void* existing, bool flag);
}

__forceinline const u8& OdUpdRaw2::at(int i) const { const u8* p = b; return p[i]; }
__forceinline bool OdUpdOptRaw16::has_value() const { return has; }
__forceinline const OdUpdGuid& OdUpdOptRaw16::value() const { return val; }
__forceinline bool OdUpdOptStr81::has_value() const { return has; }
__forceinline const OdUpdStr81& OdUpdOptStr81::value() const { return val; }
__forceinline bool OdUpdOptU32::has_value() const { return has; }
__forceinline const u32& OdUpdOptU32::value() const { return val; }
__forceinline bool OdUpdOptU16::has_value() const { return has; }
__forceinline const u16& OdUpdOptU16::value() const { return val; }
__forceinline bool OdUpdOptU8::has_value() const { return has; }
__forceinline const u8& OdUpdOptU8::value() const { return val; }
__forceinline bool OdUpdOptRaw2::has_value() const { return has; }
__forceinline const OdUpdRaw2& OdUpdOptRaw2::value() const { return val; }
__forceinline bool OdUpdOptRaw6::has_value() const { return has; }
__forceinline const OdUpdRaw6& OdUpdOptRaw6::value() const { return val; }
__forceinline bool OdUpdOptSub158::has_value() const { return has; }
__forceinline const OdUpdSub158& OdUpdOptSub158::value() const { return val; }
__forceinline bool OdUpdOptSub130::has_value() const { return has; }
__forceinline const OdUpdSub130& OdUpdOptSub130::value() const { return val; }
__forceinline bool OdUpdOptSub218Src::has_value() const { return has; }
__forceinline const OdUpdSub218Src& OdUpdOptSub218Src::value() const { return val; }

__forceinline OdUpdSub218Dst& OdUpdState4D0::ensure_188() {
    has_188 = 1;
    OdUpdSub218Dst* p = &f188;
    return *p;
}

__forceinline void OdUpdSub218Dst::assign_fa0(const OdUpdSub158& s) {
    const OdUpdSub158* p = &s;
    OdUpdSub158Dst* d = &fa0;
    copy_158_140b02920(d, p->body);
}

__forceinline OdUpdSub158Dst& OdUpdSub158Dst::operator=(const OdUpdSub158& s) {
    const OdUpdSub158* p = &s;
    copy_158_140b02920(this, p->body);
    return *this;
}

static __forceinline char* str10_ptr(OdUpdSub218Dst& d) {
    char* p = d.str10;
    return p;
}

static __forceinline void sstr_copy(const char* src, char* dst, size_t max_len) {
    size_t n = max_len;
    if (n != 0) {
        for (; --n != 0; ) {
            char c = *src++;
            if ((*dst++ = c) == 0) break;
        }
    }
    if (n == 0) {
        if (max_len != 0) *dst = 0;
        while (*src++ != 0) {}
    }
}

extern "C" void od_apply_state_14123BAA0(OdUpdPacket* pkt) {
    void* target = upd_get_payload_140228f80(pkt->opt_buf)->target;
    if (!has_target_141860440(target)) return;
    u8 flag = upd_get_payload_140228f80(pkt->opt_buf)->f00;
    if (flag) {
        mark_1416d4000(target);
    }
    void* existing = get_existing_141860410(target);
    OdUpdState4D0 old_s;
    OdUpdState4D0 new_s;
    state_init_141203790(&old_s);
    state_init_141203790(&new_s);
    if (existing) {
        state_copy_140b92f50(&old_s, existing);
    } else {
        state_clear_140b90940(&old_s);
    }
    state_copy_140b92f50(&new_s, &old_s);

    if (upd_get_payload_140228f80(pkt->opt_buf)->f1c.has_value()) {
        new_s.f00 = upd_get_payload_140228f80(pkt->opt_buf)->f1c.value();
        if (new_s.f00 & 1) {
            call_a_141668420(target, 0x20, 0, 0, 0);
        } else {
            call_b_14166b110(target, 0x20);
        }
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f18.has_value()) {
        const OdUpdRaw2* arr = &upd_get_payload_140228f80(pkt->opt_buf)->f18.value();
        for (int i = 0; i < 2u; ++i) {
            u8 v = arr->at(i);
            new_s.f4c4[i] = v;
        }
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f01) {
        new_s.f00 |= 0x20;
    } else {
        new_s.f00 &= ~0x20;
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f28.has_value()) {
        new_s.f08 = upd_get_payload_140228f80(pkt->opt_buf)->f28.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f30.has_value()) {
        new_s.f0c = upd_get_payload_140228f80(pkt->opt_buf)->f30.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f20.has_value()) {
        new_s.f02 = upd_get_payload_140228f80(pkt->opt_buf)->f20.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f22.has_value()) {
        new_s.f04 = upd_get_payload_140228f80(pkt->opt_buf)->f22.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f38.has_value()) {
        new_s.f10 = upd_get_payload_140228f80(pkt->opt_buf)->f38.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f3c.has_value()) {
        new_s.f12 = upd_get_payload_140228f80(pkt->opt_buf)->f3c.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f40.has_value()) {
        new_s.f14 = upd_get_payload_140228f80(pkt->opt_buf)->f40.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f48.has_value()) {
        new_s.f18 = upd_get_payload_140228f80(pkt->opt_buf)->f48.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f4c.has_value()) {
        new_s.f1a = upd_get_payload_140228f80(pkt->opt_buf)->f4c.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f58.has_value()) {
        new_s.f20 = upd_get_payload_140228f80(pkt->opt_buf)->f58.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f68.has_value()) {
        new_s.f30 = upd_get_payload_140228f80(pkt->opt_buf)->f68.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f1c8.has_value()) {
        const OdUpdSub218Src* src = &upd_get_payload_140228f80(pkt->opt_buf)->f1c8.value();
        if (src->f00.has_value()) {
            new_s.has_188 = 1;
            OdUpdGuid* g = &new_s.f188.f00;
            *g = src->f00.val;
            if (flag && upd_check_guid_141204a60(&g->in)) {
                fix_guid_1416d4170(&g->in, target);
            }
        }
        if (src->str18.has_value()) {
            sstr_copy(src->str18.val.s, str10_ptr(new_s.ensure_188()), 0x81);
        }
        if (src->f9c.has_value()) {
            new_s.ensure_188().f94 = src->f9c.val;
        }
        if (src->fa4.has_value()) {
            new_s.ensure_188().f98 = src->fa4.val;
        }
        if (src->fac.has_value()) {
            new_s.ensure_188().f9c = src->fac.val;
        }
        if (src->fb8.has_value()) {
            new_s.ensure_188().assign_fa0(src->fb8.val);
        }
    } else {
        new_s.has_188 = 0;
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f60.has_value()) {
        new_s.f28 = upd_get_payload_140228f80(pkt->opt_buf)->f60.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f3e8.has_value()) {
        upd_copy_130_1412048d0(&new_s.f388, &upd_get_payload_140228f80(pkt->opt_buf)->f3e8.value());
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f44.has_value()) {
        new_s.f16 = upd_get_payload_140228f80(pkt->opt_buf)->f44.value();
    }
    if (upd_get_payload_140228f80(pkt->opt_buf)->f50.has_value()) {
        new_s.f1c = upd_get_payload_140228f80(pkt->opt_buf)->f50.value();
    }

    apply_141252150(target, &old_s, &new_s, existing, false);
    state_dtor_1412046c0(&new_s);
    state_dtor_1412046c0(&old_s);
}

} // namespace wow
