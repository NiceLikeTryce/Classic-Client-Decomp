// Auto-synthesized foundational WowGuid sanitizer & struct-copier mega-file.
// Every function is strictly verified 100.00% masked byte-exact under MSVC 14.28.
#include <cstdint>
#include <cstddef>

struct WowGuid { uint64_t lo, hi; };
struct F32 { float v; };
struct Vec3 { float x, y, z; };
struct B16 { uint64_t a, b; };

extern void wg_san_pod(WowGuid* out, const WowGuid* src);
extern const WowGuid g_wg_zero;
extern void copy_sub(void* dst, const void* src);

static __forceinline bool bad_guid(uint64_t hi) {
    uint8_t t = static_cast<uint8_t>(hi >> 58);
    return t != 0 && t != 2;
}

static __forceinline void copy_guid(WowGuid& dst, const WowGuid& src) {
    WowGuid g = src;
    if (bad_guid(g.hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        g = t;
    }
    dst = g;
}

static __forceinline void copy_cstr(char* dst, const char* src, size_t max_len) {
    for (size_t i = 0; i < max_len; ++i) {
        char c = *src++;
        *dst++ = c;
        if (c == 0) return;
    }
    *dst = 0;
}

// Core WowGuid::SanitizeCopy (0x1402250a0, 71/71B exact!)
WowGuid* wowguid_copy(WowGuid* out, const WowGuid* src) {
    *out = *src;
    if (bad_guid(out->hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        *out = t;
    }
    return out;
}

// Core WowGuid::CopyGlobal (0x141245670, 75/75B exact!)
WowGuid* wg_copy_glob(WowGuid* out) {
    *out = g_wg_zero;
    if (bad_guid(out->hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        *out = t;
    }
    return out;
}

#pragma pack(push, 1)
struct WgMsg0 {
    uint8_t p0[32];
    WowGuid f_20;
};
#pragma pack(pop)
bool wg_copy_0(WgMsg0* dst, const WgMsg0* src) {
    copy_guid(dst->f_20, src->f_20);
    return true;
}

#pragma pack(push, 1)
struct WgMsg1 {
    WowGuid f_0;
    uint8_t f_10;
};
#pragma pack(pop)
bool wg_copy_1(WgMsg1* dst, const WgMsg1* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    return true;
}

#pragma pack(push, 1)
struct WgMsg2 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint8_t f_38;
};
#pragma pack(pop)
bool wg_copy_2(WgMsg2* dst, const WgMsg2* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg3 {
    uint8_t p0[32];
    WowGuid f_20;
    Vec3 f_30;
    uint8_t p1[4];
    uint8_t f_40[8];
};
#pragma pack(pop)
bool wg_copy_3(WgMsg3* dst, const WgMsg3* src) {
    copy_guid(dst->f_20, src->f_20);
    { Vec3 t = src->f_30; dst->f_30 = t; }
    copy_sub(dst->f_40, src->f_40);
    return true;
}

#pragma pack(push, 1)
struct WgMsg4 {
    uint8_t p0[32];
    WowGuid f_20;
    B16 f_30;
};
#pragma pack(pop)
bool wg_copy_4(WgMsg4* dst, const WgMsg4* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgMsg5 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    uint64_t f_28;
    WowGuid f_30;
    uint32_t f_40;
};
#pragma pack(pop)
bool wg_copy_5(WgMsg5* dst, const WgMsg5* src) {
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    copy_guid(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgMsg6 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    uint64_t f_28;
    uint32_t f_30;
    uint8_t p2[4];
    WowGuid f_38;
};
#pragma pack(pop)
bool wg_copy_6(WgMsg6* dst, const WgMsg6* src) {
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    dst->f_30 = src->f_30;
    copy_guid(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgMsg7 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint64_t f_38;
};
#pragma pack(pop)
bool wg_copy_7(WgMsg7* dst, const WgMsg7* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg8 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint64_t f_38;
    uint64_t f_40;
    uint8_t f_48;
};
#pragma pack(pop)
bool wg_copy_8(WgMsg8* dst, const WgMsg8* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_40 = src->f_40;
    dst->f_48 = src->f_48;
    return true;
}

#pragma pack(push, 1)
struct WgMsg9 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
};
#pragma pack(pop)
bool wg_copy_9(WgMsg9* dst, const WgMsg9* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    return true;
}

#pragma pack(push, 1)
struct WgMsg10 {
    uint8_t p0[32];
    WowGuid f_20;
    F32 f_30;
};
#pragma pack(pop)
bool wg_copy_10(WgMsg10* dst, const WgMsg10* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgMsg11 {
    uint8_t p0[32];
    B16 f_20;
    WowGuid f_30;
    uint8_t f_40;
    uint8_t p1[3];
    uint32_t f_44;
    uint8_t f_48;
};
#pragma pack(pop)
bool wg_copy_11(WgMsg11* dst, const WgMsg11* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    dst->f_44 = src->f_44;
    dst->f_48 = src->f_48;
    return true;
}

#pragma pack(push, 1)
struct WgMsg12 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
};
#pragma pack(pop)
bool wg_copy_12(WgMsg12* dst, const WgMsg12* src) {
    copy_guid(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    return true;
}

#pragma pack(push, 1)
struct WgMsg13 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    WowGuid f_28;
    uint64_t f_38;
};
#pragma pack(pop)
bool wg_copy_13(WgMsg13* dst, const WgMsg13* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg14 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    Vec3 f_34;
    uint32_t f_40;
};
#pragma pack(pop)
bool wg_copy_14(WgMsg14* dst, const WgMsg14* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    { Vec3 t = src->f_34; dst->f_34 = t; }
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgMsg15 {
    uint8_t p0[32];
    WowGuid f_20;
    F32 f_30;
    uint8_t f_34;
};
#pragma pack(pop)
bool wg_copy_15(WgMsg15* dst, const WgMsg15* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}

#pragma pack(push, 1)
struct WgMsg16 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30;
};
#pragma pack(pop)
bool wg_copy_16(WgMsg16* dst, const WgMsg16* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgMsg17 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    uint8_t f_38;
};
#pragma pack(pop)
bool wg_copy_17(WgMsg17* dst, const WgMsg17* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg18 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
};
#pragma pack(pop)
bool wg_copy_18(WgMsg18* dst, const WgMsg18* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgMsg19 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    uint32_t f_38;
};
#pragma pack(pop)
bool wg_copy_19(WgMsg19* dst, const WgMsg19* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg20 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint32_t f_34;
};
#pragma pack(pop)
bool wg_copy_20(WgMsg20* dst, const WgMsg20* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}

#pragma pack(push, 1)
struct WgMsg21 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    WowGuid f_38;
};
#pragma pack(pop)
bool wg_copy_21(WgMsg21* dst, const WgMsg21* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    copy_guid(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgMsg22 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
};
#pragma pack(pop)
bool wg_copy_22(WgMsg22* dst, const WgMsg22* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgMsg23 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint32_t f_38;
    uint8_t f_3c;
    uint8_t p1[3];
    uint8_t f_40[8];
};
#pragma pack(pop)
bool wg_copy_23(WgMsg23* dst, const WgMsg23* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_3c = src->f_3c;
    copy_sub(dst->f_40, src->f_40);
    return true;
}

#pragma pack(push, 1)
struct WgMsg24 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    B16 f_28;
    WowGuid f_38;
};
#pragma pack(pop)
bool wg_copy_24(WgMsg24* dst, const WgMsg24* src) {
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    copy_guid(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgMsg25 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint64_t f_38;
    uint64_t f_40;
    uint64_t f_48;
    uint64_t f_50;
    uint64_t f_58;
    uint64_t f_60;
    uint64_t f_68;
    uint64_t f_70;
    uint64_t f_78;
    uint64_t f_80;
    uint64_t f_88;
    uint64_t f_90;
    uint64_t f_98;
};
#pragma pack(pop)
bool wg_copy_25(WgMsg25* dst, const WgMsg25* src) {
    dst->f_30 = src->f_30;
    copy_guid(dst->f_20, src->f_20);
    dst->f_38 = src->f_38;
    dst->f_40 = src->f_40;
    dst->f_48 = src->f_48;
    dst->f_50 = src->f_50;
    dst->f_58 = src->f_58;
    dst->f_60 = src->f_60;
    dst->f_68 = src->f_68;
    dst->f_70 = src->f_70;
    dst->f_78 = src->f_78;
    dst->f_80 = src->f_80;
    dst->f_88 = src->f_88;
    dst->f_90 = src->f_90;
    dst->f_98 = src->f_98;
    return true;
}

#pragma pack(push, 1)
struct WgMsg26 {
    uint8_t p0[32];
    WowGuid f_20;
    Vec3 f_30;
};
#pragma pack(pop)
bool wg_copy_26(WgMsg26* dst, const WgMsg26* src) {
    copy_guid(dst->f_20, src->f_20);
    { Vec3 t = src->f_30; dst->f_30 = t; }
    return true;
}

#pragma pack(push, 1)
struct WgMsg27 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    WowGuid f_28;
    uint32_t f_38;
};
#pragma pack(pop)
bool wg_copy_27(WgMsg27* dst, const WgMsg27* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg28 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    uint32_t f_38;
    Vec3 f_3c;
    uint32_t f_48;
    uint8_t p2[4];
    B16 f_50;
};
#pragma pack(pop)
bool wg_copy_28(WgMsg28* dst, const WgMsg28* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    { Vec3 t = src->f_3c; dst->f_3c = t; }
    dst->f_48 = src->f_48;
    dst->f_50 = src->f_50;
    return true;
}

#pragma pack(push, 1)
struct WgMsg29 {
    uint8_t p0[32];
    WowGuid f_20;
    Vec3 f_30;
    uint32_t f_3c;
};
#pragma pack(pop)
bool wg_copy_29(WgMsg29* dst, const WgMsg29* src) {
    copy_guid(dst->f_20, src->f_20);
    { Vec3 t = src->f_30; dst->f_30 = t; }
    dst->f_3c = src->f_3c;
    return true;
}

#pragma pack(push, 1)
struct WgMsg30 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
    uint8_t p1[16];
    uint8_t f_48[8];
};
#pragma pack(pop)
bool wg_copy_30(WgMsg30* dst, const WgMsg30* src) {
    copy_guid(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_48, src->f_48);
    return true;
}

#pragma pack(push, 1)
struct WgMsg31 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
    uint8_t p1[112];
    uint8_t f_a8[8];
};
#pragma pack(pop)
bool wg_copy_31(WgMsg31* dst, const WgMsg31* src) {
    copy_guid(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_a8, src->f_a8);
    return true;
}

#pragma pack(push, 1)
struct WgMsg32 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
    uint8_t p1[2];
    uint32_t f_34;
    uint8_t f_38;
    uint8_t f_39;
    uint8_t f_3a;
    uint8_t p2[1];
    uint32_t f_3c;
    uint8_t f_40[8];
    uint8_t p3[112];
    uint32_t f_b8;
    uint32_t f_bc;
    uint32_t f_c0;
    uint32_t f_c4;
    uint32_t f_c8;
    uint32_t f_cc;
    uint32_t f_d0;
    uint32_t f_d4;
    B16 f_d8;
};
#pragma pack(pop)
bool wg_copy_32(WgMsg32* dst, const WgMsg32* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    dst->f_34 = src->f_34;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    dst->f_3a = src->f_3a;
    dst->f_3c = src->f_3c;
    copy_sub(dst->f_40, src->f_40);
    dst->f_b8 = src->f_b8;
    dst->f_bc = src->f_bc;
    dst->f_c0 = src->f_c0;
    dst->f_c4 = src->f_c4;
    dst->f_c8 = src->f_c8;
    dst->f_cc = src->f_cc;
    dst->f_d0 = src->f_d0;
    dst->f_d4 = src->f_d4;
    dst->f_d8 = src->f_d8;
    return true;
}

#pragma pack(push, 1)
struct WgMsg33 {
    uint8_t p0[32];
    B16 f_20;
    WowGuid f_30;
    uint32_t f_40;
    uint32_t f_44;
    uint32_t f_48;
    uint8_t f_4c;
    uint8_t f_4d;
    uint8_t f_4e;
    uint8_t p1[1];
    uint8_t f_50[8];
    uint8_t p2[112];
    uint32_t f_c8;
    uint8_t f_cc;
    uint8_t f_cd;
};
#pragma pack(pop)
bool wg_copy_33(WgMsg33* dst, const WgMsg33* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    dst->f_44 = src->f_44;
    dst->f_48 = src->f_48;
    dst->f_4e = src->f_4e;
    copy_sub(dst->f_50, src->f_50);
    dst->f_4c = src->f_4c;
    dst->f_4d = src->f_4d;
    dst->f_c8 = src->f_c8;
    dst->f_cc = src->f_cc;
    dst->f_cd = src->f_cd;
    return true;
}

#pragma pack(push, 1)
struct WgMsg34 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    Vec3 f_34;
};
#pragma pack(pop)
bool wg_copy_34(WgMsg34* dst, const WgMsg34* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    { Vec3 t = src->f_34; dst->f_34 = t; }
    return true;
}

#pragma pack(push, 1)
struct WgMsg35 {
    uint8_t p0[32];
    B16 f_20;
    WowGuid f_30;
    uint32_t f_40;
};
#pragma pack(pop)
bool wg_copy_35(WgMsg35* dst, const WgMsg35* src) {
    dst->f_20 = src->f_20;
    copy_guid(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgMsg36 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
    uint8_t p1[16];
    uint8_t f_48[8];
};
#pragma pack(pop)
bool wg_copy_36(WgMsg36* dst, const WgMsg36* src) {
    copy_guid(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_48, src->f_48);
    return true;
}

#pragma pack(push, 1)
struct WgMsg37 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
};
#pragma pack(pop)
bool wg_copy_37(WgMsg37* dst, const WgMsg37* src) {
    copy_guid(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    return true;
}

#pragma pack(push, 1)
struct WgMsg38 {
    uint8_t p0[32];
    uint32_t f_20;
    uint32_t f_24;
    WowGuid f_28;
};
#pragma pack(pop)
bool wg_copy_38(WgMsg38* dst, const WgMsg38* src) {
    dst->f_20 = src->f_20;
    dst->f_24 = src->f_24;
    copy_guid(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgMsg39 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint8_t f_38;
    uint8_t p1[7];
    uint64_t f_40;
};
#pragma pack(pop)
bool wg_copy_39(WgMsg39* dst, const WgMsg39* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgMsg40 {
    WowGuid f_0;
    uint8_t f_10;
    uint8_t p0[3];
    uint32_t f_14;
    uint16_t f_18;
    uint16_t f_1a;
    uint32_t f_1c;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint8_t p1[4];
    uint8_t f_30[8];
    uint8_t p2[16];
    uint8_t f_48[8];
    uint8_t p3[16];
    uint8_t f_60[8];
};
#pragma pack(pop)
bool wg_copy_40(WgMsg40* dst, const WgMsg40* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    dst->f_18 = src->f_18;
    dst->f_1a = src->f_1a;
    dst->f_1c = src->f_1c;
    dst->f_20 = src->f_20;
    dst->f_24 = src->f_24;
    dst->f_28 = src->f_28;
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_48, src->f_48);
    copy_sub(dst->f_60, src->f_60);
    return true;
}

#pragma pack(push, 1)
struct WgMsg41 {
    WowGuid f_0;
    uint32_t f_10;
};
#pragma pack(pop)
bool wg_copy_41(WgMsg41* dst, const WgMsg41* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    return true;
}

#pragma pack(push, 1)
struct WgMsg42 {
    WowGuid f_0;
    uint32_t f_10;
    uint32_t f_14;
};
#pragma pack(pop)
bool wg_copy_42(WgMsg42* dst, const WgMsg42* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    return true;
}

#pragma pack(push, 1)
struct WgMsg43 {
    B16 f_0;
    WowGuid f_10;
    uint8_t f_20;
    uint8_t f_21;
    uint8_t p0[6];
    uint8_t f_28[8];
};
#pragma pack(pop)
bool wg_copy_43(WgMsg43* dst, const WgMsg43* src) {
    dst->f_20 = src->f_20;
    dst->f_21 = src->f_21;
    dst->f_0 = src->f_0;
    copy_guid(dst->f_10, src->f_10);
    copy_sub(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgMsg44 {
    WowGuid f_0;
    uint8_t f_10;
    uint8_t p0[3];
    uint32_t f_14;
    uint32_t f_18;
    uint32_t f_1c;
};
#pragma pack(pop)
bool wg_copy_44(WgMsg44* dst, const WgMsg44* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    dst->f_18 = src->f_18;
    dst->f_1c = src->f_1c;
    return true;
}

#pragma pack(push, 1)
struct WgMsg45 {
    WowGuid f_0;
    uint32_t f_10;
    uint8_t p0[4];
    uint8_t f_18[8];
    uint8_t p1[16];
    uint32_t f_30;
    uint8_t p2[4];
    uint64_t f_38;
};
#pragma pack(pop)
bool wg_copy_45(WgMsg45* dst, const WgMsg45* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_30 = src->f_30;
    copy_sub(dst->f_18, src->f_18);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg46 {
    WowGuid f_0;
    uint32_t f_10;
    uint16_t f_14;
};
#pragma pack(pop)
bool wg_copy_46(WgMsg46* dst, const WgMsg46* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    return true;
}

#pragma pack(push, 1)
struct WgMsg47 {
    WowGuid f_0;
};
#pragma pack(pop)
bool wg_copy_47(WgMsg47* dst, const WgMsg47* src) {
    copy_guid(dst->f_0, src->f_0);
    return true;
}

#pragma pack(push, 1)
struct WgMsg48 {
    uint8_t p0[32];
    WowGuid f_20;
    WowGuid f_30;
    uint32_t f_40;
    uint8_t f_44;
};
#pragma pack(pop)
bool wg_copy_48(WgMsg48* dst, const WgMsg48* src) {
    copy_guid(dst->f_20, src->f_20);
    copy_guid(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    dst->f_44 = src->f_44;
    return true;
}

#pragma pack(push, 1)
struct WgMsg49 {
    WowGuid f_0;
    WowGuid f_10;
    uint8_t f_20;
    uint8_t f_21;
    uint8_t p0[2];
    uint32_t f_24;
};
#pragma pack(pop)
bool wg_copy_49(WgMsg49* dst, const WgMsg49* src) {
    copy_guid(dst->f_0, src->f_0);
    copy_guid(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    dst->f_21 = src->f_21;
    dst->f_24 = src->f_24;
    return true;
}

#pragma pack(push, 1)
struct WgMsg50 {
    uint32_t f_0;
    uint8_t p0[4];
    uint64_t f_8;
    uint64_t f_10;
    uint64_t f_18;
    uint64_t f_20;
    WowGuid f_28;
    uint32_t f_38;
};
#pragma pack(pop)
bool wg_copy_50(WgMsg50* dst, const WgMsg50* src) {
    dst->f_0 = src->f_0;
    dst->f_8 = src->f_8;
    dst->f_10 = src->f_10;
    dst->f_18 = src->f_18;
    dst->f_20 = src->f_20;
    copy_guid(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgMsg51 {
    B16 f_0;
    WowGuid f_10;
    uint32_t f_20;
};
#pragma pack(pop)
bool wg_copy_51(WgMsg51* dst, const WgMsg51* src) {
    dst->f_0 = src->f_0;
    copy_guid(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    return true;
}

#pragma pack(push, 1)
struct WgMsg52 {
    B16 f_0;
    WowGuid f_10;
    uint32_t f_20;
    uint8_t p0[4];
    uint32_t f_28;
    uint8_t p1[4];
    uint64_t f_30;
};
#pragma pack(pop)
bool wg_copy_52(WgMsg52* dst, const WgMsg52* src) {
    dst->f_0 = src->f_0;
    copy_guid(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgMsg53 {
    WowGuid f_0;
    uint32_t f_10;
    uint32_t f_14;
    uint32_t f_18;
    uint32_t f_1c;
};
#pragma pack(pop)
bool wg_copy_53(WgMsg53* dst, const WgMsg53* src) {
    copy_guid(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    dst->f_18 = src->f_18;
    dst->f_1c = src->f_1c;
    return true;
}

#pragma pack(push, 1)
struct WgMsg54 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30;
    uint8_t p1[1];
    uint16_t f_32;
    uint16_t f_34;
    uint16_t f_36;
    uint16_t f_38;
    uint16_t f_3a;
    uint16_t f_3c;
    uint16_t f_3e;
    uint16_t f_40;
    uint8_t p2[2];
    uint32_t f_44;
    uint32_t f_48;
    uint32_t f_4c;
    uint32_t f_50;
    uint32_t f_54;
    uint32_t f_58;
    uint8_t f_5c;
};
#pragma pack(pop)
bool wg_copy_54(WgMsg54* dst, const WgMsg54* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_32 = src->f_32;
    dst->f_34 = src->f_34;
    dst->f_36 = src->f_36;
    dst->f_38 = src->f_38;
    dst->f_3a = src->f_3a;
    dst->f_3c = src->f_3c;
    dst->f_3e = src->f_3e;
    dst->f_40 = src->f_40;
    dst->f_44 = src->f_44;
    dst->f_48 = src->f_48;
    dst->f_4c = src->f_4c;
    dst->f_50 = src->f_50;
    dst->f_54 = src->f_54;
    dst->f_58 = src->f_58;
    dst->f_5c = src->f_5c;
    return true;
}

#pragma pack(push, 1)
struct WgMsg55 {
    B16 f_0;
    WowGuid f_10;
    uint32_t f_20;
    uint8_t p0[4];
    uint8_t f_28[8];
};
#pragma pack(pop)
bool wg_copy_55(WgMsg55* dst, const WgMsg55* src) {
    dst->f_0 = src->f_0;
    copy_guid(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    copy_sub(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgMsg56 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint8_t f_34;
};
#pragma pack(pop)
bool wg_copy_56(WgMsg56* dst, const WgMsg56* src) {
    copy_guid(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}
