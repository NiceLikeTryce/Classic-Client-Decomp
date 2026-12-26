// Auto-synthesized ALL-SUBTYPE WowGuid sanitizer & struct-copier mega-file (6 subtype tags!).
// Strictly 100.00% masked byte-exact under MSVC 14.28.
#include <cstdint>
#include <cstddef>

struct WowGuid { uint64_t lo, hi; };
struct F32 { float v; };
struct Vec3 { float x, y, z; };
struct B16 { uint64_t a, b; };

extern void wg_san_pod(WowGuid* out, const WowGuid* src);
extern void copy_sub(void* dst, const void* src);

static __forceinline bool bad_guid_02(uint64_t hi) {
    uint8_t t = static_cast<uint8_t>(hi >> 58);
    return t != 0 && t != 2;
}
template<uint32_t Tag>
static __forceinline bool bad_guid_tag(uint64_t hi) {
    uint32_t t = static_cast<uint32_t>(hi >> 58);
    return t != 0 && t != Tag;
}

static __forceinline void copy_guid_02(WowGuid& dst, const WowGuid& src) {
    WowGuid g = src;
    if (bad_guid_02(g.hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        g = t;
    }
    dst = g;
}

template<uint32_t Tag>
static __forceinline void copy_guid_tag(WowGuid& dst, const WowGuid& src) {
    WowGuid g = src;
    if (bad_guid_tag<Tag>(g.hi)) {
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

// Core subtype sanitizers (check all 6!)
WowGuid* wg_core_02(WowGuid* out, const WowGuid* src) {
    *out = *src;
    if (bad_guid_02(out->hi)) { WowGuid z{0, 0}; WowGuid t; wg_san_pod(&t, &z); *out = t; }
    return out;
}
template<uint32_t Tag>
WowGuid* wg_core_tag(WowGuid* out, const WowGuid* src) {
    *out = *src;
    if (bad_guid_tag<Tag>(out->hi)) { WowGuid z{0, 0}; WowGuid t; wg_san_pod(&t, &z); *out = t; }
    return out;
}
WowGuid* wg_core_2f(WowGuid* out, const WowGuid* src) { return wg_core_tag<0x2f>(out, src); }
WowGuid* wg_core_1c(WowGuid* out, const WowGuid* src) { return wg_core_tag<0x1c>(out, src); }
WowGuid* wg_core_1e(WowGuid* out, const WowGuid* src) { return wg_core_tag<0x1e>(out, src); }
WowGuid* wg_core_1d(WowGuid* out, const WowGuid* src) { return wg_core_tag<0x1d>(out, src); }
WowGuid* wg_core_1b(WowGuid* out, const WowGuid* src) { return wg_core_tag<0x1b>(out, src); }

#pragma pack(push, 1)
struct WgAllMsg0 {
    uint8_t p0[32];
    WowGuid f_20;
};
#pragma pack(pop)
bool wgall_copy_0(WgAllMsg0* dst, const WgAllMsg0* src) {
    copy_guid_02(dst->f_20, src->f_20);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg1 {
    uint64_t f_0;
    uint64_t f_8;
    WowGuid f_10;
    char f_20[2049];
};
#pragma pack(pop)
bool wgall_copy_1(WgAllMsg1* dst, const WgAllMsg1* src) {
    dst->f_0 = src->f_0;
    dst->f_8 = src->f_8;
    copy_guid_tag<0x1c>(dst->f_10, src->f_10);
    copy_cstr(dst->f_20, src->f_20, 2048);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg2 {
    WowGuid f_0;
    uint8_t f_10;
};
#pragma pack(pop)
bool wgall_copy_2(WgAllMsg2* dst, const WgAllMsg2* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg3 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint8_t f_38;
};
#pragma pack(pop)
bool wgall_copy_3(WgAllMsg3* dst, const WgAllMsg3* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg4 {
    uint8_t p0[32];
    WowGuid f_20;
    Vec3 f_30;
    uint8_t p1[4];
    uint8_t f_40[8];
};
#pragma pack(pop)
bool wgall_copy_4(WgAllMsg4* dst, const WgAllMsg4* src) {
    copy_guid_02(dst->f_20, src->f_20);
    { Vec3 t = src->f_30; dst->f_30 = t; }
    copy_sub(dst->f_40, src->f_40);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg5 {
    uint8_t p0[32];
    WowGuid f_20;
    double f_30;
    uint32_t f_38;
    uint8_t p1[4];
    uint8_t f_40[8];
};
#pragma pack(pop)
bool wgall_copy_5_nv(WgAllMsg5* dst, const WgAllMsg5* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    copy_sub(dst->f_40, src->f_40);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg6 {
    uint8_t p0[32];
    WowGuid f_20;
    B16 f_30;
};
#pragma pack(pop)
bool wgall_copy_6(WgAllMsg6* dst, const WgAllMsg6* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg7 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    uint64_t f_28;
    WowGuid f_30;
    uint32_t f_40;
};
#pragma pack(pop)
bool wgall_copy_7(WgAllMsg7* dst, const WgAllMsg7* src) {
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    copy_guid_02(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg8 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    uint64_t f_28;
    uint32_t f_30;
    uint8_t p2[4];
    WowGuid f_38;
};
#pragma pack(pop)
bool wgall_copy_8(WgAllMsg8* dst, const WgAllMsg8* src) {
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    dst->f_30 = src->f_30;
    copy_guid_02(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg9 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint64_t f_38;
};
#pragma pack(pop)
bool wgall_copy_9(WgAllMsg9* dst, const WgAllMsg9* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg10 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint64_t f_38;
    uint64_t f_40;
    uint8_t f_48;
};
#pragma pack(pop)
bool wgall_copy_10(WgAllMsg10* dst, const WgAllMsg10* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_40 = src->f_40;
    dst->f_48 = src->f_48;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg11 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
};
#pragma pack(pop)
bool wgall_copy_11(WgAllMsg11* dst, const WgAllMsg11* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg12 {
    uint8_t p0[32];
    WowGuid f_20;
    char f_30[49];
};
#pragma pack(pop)
bool wgall_copy_12(WgAllMsg12* dst, const WgAllMsg12* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_cstr(dst->f_30, src->f_30, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg13 {
    uint8_t p0[32];
    WowGuid f_20;
    F32 f_30;
};
#pragma pack(pop)
bool wgall_copy_13(WgAllMsg13* dst, const WgAllMsg13* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg14 {
    uint8_t p0[32];
    B16 f_20;
    WowGuid f_30;
    uint8_t f_40;
    uint8_t p1[3];
    uint32_t f_44;
    uint8_t f_48;
};
#pragma pack(pop)
bool wgall_copy_14(WgAllMsg14* dst, const WgAllMsg14* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    dst->f_44 = src->f_44;
    dst->f_48 = src->f_48;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg15 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
};
#pragma pack(pop)
bool wgall_copy_15(WgAllMsg15* dst, const WgAllMsg15* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg16 {
    uint8_t p0[32];
    WowGuid f_20;
    WowGuid f_30;
    uint8_t f_40;
};
#pragma pack(pop)
bool wgall_copy_16(WgAllMsg16* dst, const WgAllMsg16* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_guid_tag<0x1b>(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg17 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    WowGuid f_28;
    uint64_t f_38;
};
#pragma pack(pop)
bool wgall_copy_17(WgAllMsg17* dst, const WgAllMsg17* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg18 {
    uint8_t p0[32];
    WowGuid f_20;
};
#pragma pack(pop)
bool wgall_copy_18(WgAllMsg18* dst, const WgAllMsg18* src) {
    copy_guid_tag<0x1d>(dst->f_20, src->f_20);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg19 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint8_t f_34;
    uint8_t p1[3];
    uint32_t f_38;
    uint8_t p2[4];
    uint8_t f_40[8];
    uint8_t p3[16];
    uint8_t f_58;
};
#pragma pack(pop)
bool wgall_copy_19(WgAllMsg19* dst, const WgAllMsg19* src) {
    copy_guid_tag<0x1d>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_38 = src->f_38;
    dst->f_58 = src->f_58;
    copy_sub(dst->f_40, src->f_40);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg20 {
    uint8_t p0[32];
    WowGuid f_20;
};
#pragma pack(pop)
bool wgall_copy_20(WgAllMsg20* dst, const WgAllMsg20* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg21 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    Vec3 f_34;
    uint32_t f_40;
};
#pragma pack(pop)
bool wgall_copy_21(WgAllMsg21* dst, const WgAllMsg21* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    { Vec3 t = src->f_34; dst->f_34 = t; }
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg22 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    double f_34;
    uint32_t f_3c;
    uint32_t f_40;
};
#pragma pack(pop)
bool wgall_copy_22_nv(WgAllMsg22* dst, const WgAllMsg22* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_3c = src->f_3c;
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg23 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    char f_38[256];
};
#pragma pack(pop)
bool wgall_copy_23(WgAllMsg23* dst, const WgAllMsg23* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    copy_cstr(dst->f_38, src->f_38, 255);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg24 {
    uint8_t p0[32];
    WowGuid f_20;
    F32 f_30;
    uint8_t f_34;
};
#pragma pack(pop)
bool wgall_copy_24(WgAllMsg24* dst, const WgAllMsg24* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg25 {
    uint8_t p0[32];
    WowGuid f_20;
    B16 f_30;
};
#pragma pack(pop)
bool wgall_copy_25(WgAllMsg25* dst, const WgAllMsg25* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg26 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30;
};
#pragma pack(pop)
bool wgall_copy_26(WgAllMsg26* dst, const WgAllMsg26* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg27 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    uint8_t f_38;
};
#pragma pack(pop)
bool wgall_copy_27(WgAllMsg27* dst, const WgAllMsg27* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg28 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
};
#pragma pack(pop)
bool wgall_copy_28(WgAllMsg28* dst, const WgAllMsg28* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg29 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    uint32_t f_38;
};
#pragma pack(pop)
bool wgall_copy_29(WgAllMsg29* dst, const WgAllMsg29* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg30 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint32_t f_34;
};
#pragma pack(pop)
bool wgall_copy_30(WgAllMsg30* dst, const WgAllMsg30* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg31 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint8_t p1[4];
    uint8_t f_38[8];
    uint8_t p2[16];
    uint8_t f_50;
    uint8_t f_51;
};
#pragma pack(pop)
bool wgall_copy_31(WgAllMsg31* dst, const WgAllMsg31* src) {
    copy_guid_tag<0x1b>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_50 = src->f_50;
    dst->f_51 = src->f_51;
    copy_sub(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg32 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    WowGuid f_38;
};
#pragma pack(pop)
bool wgall_copy_32(WgAllMsg32* dst, const WgAllMsg32* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    copy_guid_02(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg33 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
};
#pragma pack(pop)
bool wgall_copy_33(WgAllMsg33* dst, const WgAllMsg33* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg34 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint32_t f_38;
    uint8_t f_3c;
    uint8_t p1[3];
    uint8_t f_40[8];
};
#pragma pack(pop)
bool wgall_copy_34(WgAllMsg34* dst, const WgAllMsg34* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_3c = src->f_3c;
    copy_sub(dst->f_40, src->f_40);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg35 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    B16 f_28;
    WowGuid f_38;
};
#pragma pack(pop)
bool wgall_copy_35(WgAllMsg35* dst, const WgAllMsg35* src) {
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    copy_guid_02(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg36 {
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
bool wgall_copy_36(WgAllMsg36* dst, const WgAllMsg36* src) {
    dst->f_30 = src->f_30;
    copy_guid_02(dst->f_20, src->f_20);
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
struct WgAllMsg37 {
    uint8_t p0[32];
    WowGuid f_20;
    Vec3 f_30;
};
#pragma pack(pop)
bool wgall_copy_37(WgAllMsg37* dst, const WgAllMsg37* src) {
    copy_guid_02(dst->f_20, src->f_20);
    { Vec3 t = src->f_30; dst->f_30 = t; }
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg38 {
    uint8_t p0[32];
    WowGuid f_20;
    double f_30;
    uint32_t f_38;
};
#pragma pack(pop)
bool wgall_copy_38_nv(WgAllMsg38* dst, const WgAllMsg38* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg39 {
    uint8_t p0[32];
    uint32_t f_20;
    uint8_t p1[4];
    WowGuid f_28;
    uint32_t f_38;
};
#pragma pack(pop)
bool wgall_copy_39(WgAllMsg39* dst, const WgAllMsg39* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg40 {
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
bool wgall_copy_40(WgAllMsg40* dst, const WgAllMsg40* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    { Vec3 t = src->f_3c; dst->f_3c = t; }
    dst->f_48 = src->f_48;
    dst->f_50 = src->f_50;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg41 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    uint32_t f_38;
    double f_3c;
    uint32_t f_44;
    uint32_t f_48;
    uint8_t p2[4];
    B16 f_50;
};
#pragma pack(pop)
bool wgall_copy_41_nv(WgAllMsg41* dst, const WgAllMsg41* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    dst->f_3c = src->f_3c;
    dst->f_44 = src->f_44;
    dst->f_48 = src->f_48;
    dst->f_50 = src->f_50;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg42 {
    uint8_t p0[32];
    WowGuid f_20;
    Vec3 f_30;
    uint32_t f_3c;
};
#pragma pack(pop)
bool wgall_copy_42(WgAllMsg42* dst, const WgAllMsg42* src) {
    copy_guid_02(dst->f_20, src->f_20);
    { Vec3 t = src->f_30; dst->f_30 = t; }
    dst->f_3c = src->f_3c;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg43 {
    uint8_t p0[32];
    WowGuid f_20;
    double f_30;
    uint32_t f_38;
    uint32_t f_3c;
};
#pragma pack(pop)
bool wgall_copy_43_nv(WgAllMsg43* dst, const WgAllMsg43* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_3c = src->f_3c;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg44 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    WowGuid f_38;
    uint64_t f_48;
};
#pragma pack(pop)
bool wgall_copy_44(WgAllMsg44* dst, const WgAllMsg44* src) {
    dst->f_20 = src->f_20;
    copy_guid_tag<0x1b>(dst->f_28, src->f_28);
    copy_guid_02(dst->f_38, src->f_38);
    dst->f_48 = src->f_48;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg45 {
    uint8_t p0[32];
    WowGuid f_20;
    WowGuid f_30;
};
#pragma pack(pop)
bool wgall_copy_45(WgAllMsg45* dst, const WgAllMsg45* src) {
    copy_guid_tag<0x1d>(dst->f_20, src->f_20);
    copy_guid_02(dst->f_30, src->f_30);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg46 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    char f_38[49];
    uint8_t f_69;
    uint8_t f_6a;
    uint8_t f_6b;
    uint8_t p2[4];
    uint8_t f_70[8];
    uint8_t p3[16];
    uint8_t f_88;
    uint8_t p4[3];
    uint32_t f_8c;
    uint32_t f_90;
    Vec3 f_94;
    WowGuid f_a0;
    uint32_t f_b0;
    uint32_t f_b4;
    uint32_t f_b8;
    uint8_t f_bc;
    uint8_t p5[3];
    uint32_t f_c0;
    uint32_t f_c4;
    uint32_t f_c8;
};
#pragma pack(pop)
bool wgall_copy_46(WgAllMsg46* dst, const WgAllMsg46* src) {
    dst->f_20 = src->f_20;
    dst->f_69 = src->f_69;
    dst->f_6a = src->f_6a;
    dst->f_6b = src->f_6b;
    dst->f_88 = src->f_88;
    dst->f_8c = src->f_8c;
    dst->f_90 = src->f_90;
    { Vec3 t = src->f_94; dst->f_94 = t; }
    dst->f_b0 = src->f_b0;
    dst->f_b4 = src->f_b4;
    dst->f_b8 = src->f_b8;
    dst->f_bc = src->f_bc;
    dst->f_c0 = src->f_c0;
    dst->f_c4 = src->f_c4;
    dst->f_c8 = src->f_c8;
    copy_guid_02(dst->f_28, src->f_28);
    copy_cstr(dst->f_38, src->f_38, 48);
    copy_sub(dst->f_70, src->f_70);
    copy_guid_tag<0x1c>(dst->f_a0, src->f_a0);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg47 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    char f_38[49];
    uint8_t f_69;
    uint8_t f_6a;
    uint8_t f_6b;
    uint8_t p2[4];
    uint8_t f_70[8];
    uint8_t p3[16];
    uint8_t f_88;
    uint8_t p4[3];
    uint32_t f_8c;
    uint32_t f_90;
    double f_94;
    uint32_t f_9c;
    WowGuid f_a0;
    uint32_t f_b0;
    uint32_t f_b4;
    uint32_t f_b8;
    uint8_t f_bc;
    uint8_t p5[3];
    uint32_t f_c0;
    uint32_t f_c4;
    uint32_t f_c8;
};
#pragma pack(pop)
bool wgall_copy_47_nv(WgAllMsg47* dst, const WgAllMsg47* src) {
    dst->f_20 = src->f_20;
    dst->f_69 = src->f_69;
    dst->f_6a = src->f_6a;
    dst->f_6b = src->f_6b;
    dst->f_88 = src->f_88;
    dst->f_8c = src->f_8c;
    dst->f_90 = src->f_90;
    dst->f_94 = src->f_94;
    dst->f_9c = src->f_9c;
    dst->f_b0 = src->f_b0;
    dst->f_b4 = src->f_b4;
    dst->f_b8 = src->f_b8;
    dst->f_bc = src->f_bc;
    dst->f_c0 = src->f_c0;
    dst->f_c4 = src->f_c4;
    dst->f_c8 = src->f_c8;
    copy_guid_02(dst->f_28, src->f_28);
    copy_cstr(dst->f_38, src->f_38, 48);
    copy_sub(dst->f_70, src->f_70);
    copy_guid_tag<0x1c>(dst->f_a0, src->f_a0);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg48 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    char f_38[49];
    uint8_t f_69;
    uint8_t f_6a;
    uint8_t f_6b;
    uint8_t p2[4];
    uint8_t f_70[8];
    uint8_t p3[16];
    uint8_t f_88;
    uint8_t p4[3];
    uint32_t f_8c;
    uint32_t f_90;
    Vec3 f_94;
    WowGuid f_a0;
    uint32_t f_b0;
    uint32_t f_b4;
    uint32_t f_b8;
    uint8_t f_bc;
    uint8_t p5[3];
    uint32_t f_c0;
    uint32_t f_c4;
    uint32_t f_c8;
};
#pragma pack(pop)
bool wgall_copy_48(WgAllMsg48* dst, const WgAllMsg48* src) {
    dst->f_20 = src->f_20;
    dst->f_69 = src->f_69;
    dst->f_6a = src->f_6a;
    dst->f_6b = src->f_6b;
    dst->f_88 = src->f_88;
    dst->f_8c = src->f_8c;
    dst->f_90 = src->f_90;
    { Vec3 t = src->f_94; dst->f_94 = t; }
    dst->f_b0 = src->f_b0;
    dst->f_b4 = src->f_b4;
    dst->f_b8 = src->f_b8;
    dst->f_bc = src->f_bc;
    dst->f_c0 = src->f_c0;
    dst->f_c4 = src->f_c4;
    dst->f_c8 = src->f_c8;
    copy_guid_02(dst->f_28, src->f_28);
    copy_cstr(dst->f_38, src->f_38, 48);
    copy_sub(dst->f_70, src->f_70);
    copy_guid_tag<0x1c>(dst->f_a0, src->f_a0);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg49 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
    char f_38[49];
    uint8_t f_69;
    uint8_t f_6a;
    uint8_t f_6b;
    uint8_t p2[4];
    uint8_t f_70[8];
    uint8_t p3[16];
    uint8_t f_88;
    uint8_t p4[3];
    uint32_t f_8c;
    uint32_t f_90;
    double f_94;
    uint32_t f_9c;
    WowGuid f_a0;
    uint32_t f_b0;
    uint32_t f_b4;
    uint32_t f_b8;
    uint8_t f_bc;
    uint8_t p5[3];
    uint32_t f_c0;
    uint32_t f_c4;
    uint32_t f_c8;
};
#pragma pack(pop)
bool wgall_copy_49_nv(WgAllMsg49* dst, const WgAllMsg49* src) {
    dst->f_20 = src->f_20;
    dst->f_69 = src->f_69;
    dst->f_6a = src->f_6a;
    dst->f_6b = src->f_6b;
    dst->f_88 = src->f_88;
    dst->f_8c = src->f_8c;
    dst->f_90 = src->f_90;
    dst->f_94 = src->f_94;
    dst->f_9c = src->f_9c;
    dst->f_b0 = src->f_b0;
    dst->f_b4 = src->f_b4;
    dst->f_b8 = src->f_b8;
    dst->f_bc = src->f_bc;
    dst->f_c0 = src->f_c0;
    dst->f_c4 = src->f_c4;
    dst->f_c8 = src->f_c8;
    copy_guid_02(dst->f_28, src->f_28);
    copy_cstr(dst->f_38, src->f_38, 48);
    copy_sub(dst->f_70, src->f_70);
    copy_guid_tag<0x1c>(dst->f_a0, src->f_a0);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg50 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
    uint8_t p1[16];
    uint8_t f_48[8];
};
#pragma pack(pop)
bool wgall_copy_50(WgAllMsg50* dst, const WgAllMsg50* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_48, src->f_48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg51 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
    uint8_t p1[112];
    uint8_t f_a8[8];
};
#pragma pack(pop)
bool wgall_copy_51(WgAllMsg51* dst, const WgAllMsg51* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_a8, src->f_a8);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg52 {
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
bool wgall_copy_52(WgAllMsg52* dst, const WgAllMsg52* src) {
    copy_guid_02(dst->f_20, src->f_20);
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
struct WgAllMsg53 {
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
bool wgall_copy_53(WgAllMsg53* dst, const WgAllMsg53* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_30, src->f_30);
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
struct WgAllMsg54 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    Vec3 f_34;
};
#pragma pack(pop)
bool wgall_copy_54(WgAllMsg54* dst, const WgAllMsg54* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    { Vec3 t = src->f_34; dst->f_34 = t; }
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg55 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    double f_34;
    uint32_t f_3c;
};
#pragma pack(pop)
bool wgall_copy_55_nv(WgAllMsg55* dst, const WgAllMsg55* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_3c = src->f_3c;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg56 {
    uint8_t p0[32];
    B16 f_20;
    WowGuid f_30;
    uint32_t f_40;
};
#pragma pack(pop)
bool wgall_copy_56(WgAllMsg56* dst, const WgAllMsg56* src) {
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg57 {
    uint8_t p0[32];
    uint8_t f_20;
    uint8_t p1[7];
    WowGuid f_28;
};
#pragma pack(pop)
bool wgall_copy_57(WgAllMsg57* dst, const WgAllMsg57* src) {
    dst->f_20 = src->f_20;
    copy_guid_tag<0x1b>(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg58 {
    uint8_t p0[32];
    WowGuid f_20;
    WowGuid f_30;
    uint8_t f_40;
};
#pragma pack(pop)
bool wgall_copy_58(WgAllMsg58* dst, const WgAllMsg58* src) {
    copy_guid_tag<0x1b>(dst->f_20, src->f_20);
    copy_guid_02(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg59 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
    uint8_t p1[16];
    uint8_t f_48[8];
};
#pragma pack(pop)
bool wgall_copy_59(WgAllMsg59* dst, const WgAllMsg59* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    copy_sub(dst->f_48, src->f_48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg60 {
    uint8_t p0[32];
    WowGuid f_20;
    uint8_t f_30[8];
};
#pragma pack(pop)
bool wgall_copy_60(WgAllMsg60* dst, const WgAllMsg60* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_sub(dst->f_30, src->f_30);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg61 {
    uint8_t p0[32];
    uint32_t f_20;
    uint32_t f_24;
    WowGuid f_28;
};
#pragma pack(pop)
bool wgall_copy_61(WgAllMsg61* dst, const WgAllMsg61* src) {
    dst->f_20 = src->f_20;
    dst->f_24 = src->f_24;
    copy_guid_02(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg62 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
    uint8_t f_38;
    uint8_t p1[7];
    uint64_t f_40;
};
#pragma pack(pop)
bool wgall_copy_62(WgAllMsg62* dst, const WgAllMsg62* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg63 {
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
bool wgall_copy_63(WgAllMsg63* dst, const WgAllMsg63* src) {
    copy_guid_02(dst->f_0, src->f_0);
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
struct WgAllMsg64 {
    uint32_t f_0;
    uint8_t p0[4];
    B16 f_8;
    WowGuid f_18;
    uint32_t f_28;
    uint32_t f_2c;
    uint32_t f_30;
    uint32_t f_34;
    uint32_t f_38;
    uint32_t f_3c;
    uint32_t f_40;
};
#pragma pack(pop)
bool wgall_copy_64(WgAllMsg64* dst, const WgAllMsg64* src) {
    dst->f_0 = src->f_0;
    dst->f_8 = src->f_8;
    copy_guid_tag<0x1c>(dst->f_18, src->f_18);
    dst->f_28 = src->f_28;
    dst->f_2c = src->f_2c;
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_38 = src->f_38;
    dst->f_3c = src->f_3c;
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg65 {
    WowGuid f_0;
    uint64_t f_10;
};
#pragma pack(pop)
bool wgall_copy_65(WgAllMsg65* dst, const WgAllMsg65* src) {
    copy_guid_tag<0x1e>(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg66 {
    WowGuid f_0;
};
#pragma pack(pop)
bool wgall_copy_66(WgAllMsg66* dst, const WgAllMsg66* src) {
    copy_guid_tag<0x1e>(dst->f_0, src->f_0);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg67 {
    Vec3 f_0;
    uint8_t p0[4];
    B16 f_10;
    WowGuid f_20;
    uint64_t f_30;
    uint8_t f_38;
    uint8_t f_39;
};
#pragma pack(pop)
bool wgall_copy_67(WgAllMsg67* dst, const WgAllMsg67* src) {
    { Vec3 t = src->f_0; dst->f_0 = t; }
    dst->f_10 = src->f_10;
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg68 {
    double f_0;
    uint32_t f_8;
    uint8_t p0[4];
    B16 f_10;
    WowGuid f_20;
    uint64_t f_30;
    uint8_t f_38;
    uint8_t f_39;
};
#pragma pack(pop)
bool wgall_copy_68_nv(WgAllMsg68* dst, const WgAllMsg68* src) {
    dst->f_0 = src->f_0;
    dst->f_8 = src->f_8;
    dst->f_10 = src->f_10;
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg69 {
    uint32_t f_0;
    uint8_t p0[4];
    WowGuid f_8;
    char f_18[97];
};
#pragma pack(pop)
bool wgall_copy_69(WgAllMsg69* dst, const WgAllMsg69* src) {
    dst->f_0 = src->f_0;
    copy_guid_tag<0x1c>(dst->f_8, src->f_8);
    copy_cstr(dst->f_18, src->f_18, 96);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg70 {
    WowGuid f_0;
    char f_10[49];
};
#pragma pack(pop)
bool wgall_copy_70(WgAllMsg70* dst, const WgAllMsg70* src) {
    copy_guid_02(dst->f_0, src->f_0);
    copy_cstr(dst->f_10, src->f_10, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg71 {
    uint64_t f_0;
    WowGuid f_8;
    uint64_t f_18;
};
#pragma pack(pop)
bool wgall_copy_71(WgAllMsg71* dst, const WgAllMsg71* src) {
    dst->f_0 = src->f_0;
    copy_guid_tag<0x1d>(dst->f_8, src->f_8);
    dst->f_18 = src->f_18;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg72 {
    WowGuid f_0;
    WowGuid f_10;
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
    uint8_t f_32;
    uint8_t f_33;
    uint8_t f_34;
    uint8_t f_35;
    uint8_t f_36;
    uint8_t f_37;
    uint8_t f_38;
    uint8_t f_39;
    uint8_t f_3a;
    uint8_t f_3b;
    uint8_t f_3c;
    uint8_t f_3d;
    uint8_t f_3e;
    uint8_t f_3f;
    uint8_t f_40;
    uint8_t f_41;
    uint8_t p0[2];
    uint32_t f_44;
    WowGuid f_48;
    uint32_t f_58;
    uint8_t f_5c;
    uint8_t p1[3];
    uint32_t f_60;
    uint32_t f_64;
    Vec3 f_68;
    Vec3 f_74;
    char f_80[49];
};
#pragma pack(pop)
bool wgall_copy_72(WgAllMsg72* dst, const WgAllMsg72* src) {
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    dst->f_32 = src->f_32;
    dst->f_33 = src->f_33;
    dst->f_34 = src->f_34;
    dst->f_35 = src->f_35;
    dst->f_36 = src->f_36;
    dst->f_37 = src->f_37;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    dst->f_3a = src->f_3a;
    dst->f_3b = src->f_3b;
    dst->f_3c = src->f_3c;
    dst->f_3d = src->f_3d;
    dst->f_3e = src->f_3e;
    dst->f_3f = src->f_3f;
    dst->f_40 = src->f_40;
    dst->f_41 = src->f_41;
    dst->f_44 = src->f_44;
    copy_guid_tag<0x1c>(dst->f_48, src->f_48);
    dst->f_58 = src->f_58;
    dst->f_5c = src->f_5c;
    dst->f_60 = src->f_60;
    dst->f_64 = src->f_64;
    { Vec3 t = src->f_68; dst->f_68 = t; }
    { Vec3 t = src->f_74; dst->f_74 = t; }
    copy_guid_02(dst->f_0, src->f_0);
    copy_guid_tag<0x1d>(dst->f_10, src->f_10);
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    copy_cstr(dst->f_80, src->f_80, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg73 {
    WowGuid f_0;
    WowGuid f_10;
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
    uint8_t f_32;
    uint8_t f_33;
    uint8_t f_34;
    uint8_t f_35;
    uint8_t f_36;
    uint8_t f_37;
    uint8_t f_38;
    uint8_t f_39;
    uint8_t f_3a;
    uint8_t f_3b;
    uint8_t f_3c;
    uint8_t f_3d;
    uint8_t f_3e;
    uint8_t f_3f;
    uint8_t f_40;
    uint8_t f_41;
    uint8_t p0[2];
    uint32_t f_44;
    WowGuid f_48;
    uint32_t f_58;
    uint8_t f_5c;
    uint8_t p1[3];
    uint32_t f_60;
    uint32_t f_64;
    double f_68;
    uint32_t f_70;
    double f_74;
    uint32_t f_7c;
    char f_80[49];
};
#pragma pack(pop)
bool wgall_copy_73_nv(WgAllMsg73* dst, const WgAllMsg73* src) {
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    dst->f_32 = src->f_32;
    dst->f_33 = src->f_33;
    dst->f_34 = src->f_34;
    dst->f_35 = src->f_35;
    dst->f_36 = src->f_36;
    dst->f_37 = src->f_37;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    dst->f_3a = src->f_3a;
    dst->f_3b = src->f_3b;
    dst->f_3c = src->f_3c;
    dst->f_3d = src->f_3d;
    dst->f_3e = src->f_3e;
    dst->f_3f = src->f_3f;
    dst->f_40 = src->f_40;
    dst->f_41 = src->f_41;
    dst->f_44 = src->f_44;
    copy_guid_tag<0x1c>(dst->f_48, src->f_48);
    dst->f_58 = src->f_58;
    dst->f_5c = src->f_5c;
    dst->f_60 = src->f_60;
    dst->f_64 = src->f_64;
    dst->f_68 = src->f_68;
    dst->f_70 = src->f_70;
    dst->f_74 = src->f_74;
    dst->f_7c = src->f_7c;
    copy_guid_02(dst->f_0, src->f_0);
    copy_guid_tag<0x1d>(dst->f_10, src->f_10);
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    copy_cstr(dst->f_80, src->f_80, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg74 {
    WowGuid f_0;
    WowGuid f_10;
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
    uint8_t f_32;
    uint8_t f_33;
    uint8_t f_34;
    uint8_t f_35;
    uint8_t f_36;
    uint8_t f_37;
    uint8_t f_38;
    uint8_t f_39;
    uint8_t f_3a;
    uint8_t f_3b;
    uint8_t f_3c;
    uint8_t f_3d;
    uint8_t f_3e;
    uint8_t f_3f;
    uint8_t f_40;
    uint8_t f_41;
    uint8_t p0[2];
    uint32_t f_44;
    WowGuid f_48;
    uint32_t f_58;
    uint8_t f_5c;
    uint8_t p1[3];
    uint32_t f_60;
    uint32_t f_64;
    Vec3 f_68;
    Vec3 f_74;
    char f_80[49];
};
#pragma pack(pop)
bool wgall_copy_74(WgAllMsg74* dst, const WgAllMsg74* src) {
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    dst->f_32 = src->f_32;
    dst->f_33 = src->f_33;
    dst->f_34 = src->f_34;
    dst->f_35 = src->f_35;
    dst->f_36 = src->f_36;
    dst->f_37 = src->f_37;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    dst->f_3a = src->f_3a;
    dst->f_3b = src->f_3b;
    dst->f_3c = src->f_3c;
    dst->f_3d = src->f_3d;
    dst->f_3e = src->f_3e;
    dst->f_3f = src->f_3f;
    dst->f_40 = src->f_40;
    dst->f_41 = src->f_41;
    dst->f_44 = src->f_44;
    copy_guid_tag<0x1c>(dst->f_48, src->f_48);
    dst->f_58 = src->f_58;
    dst->f_5c = src->f_5c;
    dst->f_60 = src->f_60;
    dst->f_64 = src->f_64;
    { Vec3 t = src->f_68; dst->f_68 = t; }
    { Vec3 t = src->f_74; dst->f_74 = t; }
    copy_guid_02(dst->f_0, src->f_0);
    copy_guid_tag<0x1d>(dst->f_10, src->f_10);
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    copy_cstr(dst->f_80, src->f_80, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg75 {
    WowGuid f_0;
    WowGuid f_10;
    WowGuid f_20;
    uint8_t f_30;
    uint8_t f_31;
    uint8_t f_32;
    uint8_t f_33;
    uint8_t f_34;
    uint8_t f_35;
    uint8_t f_36;
    uint8_t f_37;
    uint8_t f_38;
    uint8_t f_39;
    uint8_t f_3a;
    uint8_t f_3b;
    uint8_t f_3c;
    uint8_t f_3d;
    uint8_t f_3e;
    uint8_t f_3f;
    uint8_t f_40;
    uint8_t f_41;
    uint8_t p0[2];
    uint32_t f_44;
    WowGuid f_48;
    uint32_t f_58;
    uint8_t f_5c;
    uint8_t p1[3];
    uint32_t f_60;
    uint32_t f_64;
    double f_68;
    uint32_t f_70;
    double f_74;
    uint32_t f_7c;
    char f_80[49];
};
#pragma pack(pop)
bool wgall_copy_75_nv(WgAllMsg75* dst, const WgAllMsg75* src) {
    dst->f_30 = src->f_30;
    dst->f_31 = src->f_31;
    dst->f_32 = src->f_32;
    dst->f_33 = src->f_33;
    dst->f_34 = src->f_34;
    dst->f_35 = src->f_35;
    dst->f_36 = src->f_36;
    dst->f_37 = src->f_37;
    dst->f_38 = src->f_38;
    dst->f_39 = src->f_39;
    dst->f_3a = src->f_3a;
    dst->f_3b = src->f_3b;
    dst->f_3c = src->f_3c;
    dst->f_3d = src->f_3d;
    dst->f_3e = src->f_3e;
    dst->f_3f = src->f_3f;
    dst->f_40 = src->f_40;
    dst->f_41 = src->f_41;
    dst->f_44 = src->f_44;
    copy_guid_tag<0x1c>(dst->f_48, src->f_48);
    dst->f_58 = src->f_58;
    dst->f_5c = src->f_5c;
    dst->f_60 = src->f_60;
    dst->f_64 = src->f_64;
    dst->f_68 = src->f_68;
    dst->f_70 = src->f_70;
    dst->f_74 = src->f_74;
    dst->f_7c = src->f_7c;
    copy_guid_02(dst->f_0, src->f_0);
    copy_guid_tag<0x1d>(dst->f_10, src->f_10);
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    copy_cstr(dst->f_80, src->f_80, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg76 {
    B16 f_0;
    WowGuid f_10;
    WowGuid f_20;
    char f_30[306];
};
#pragma pack(pop)
bool wgall_copy_76(WgAllMsg76* dst, const WgAllMsg76* src) {
    dst->f_0 = src->f_0;
    copy_guid_02(dst->f_10, src->f_10);
    copy_guid_02(dst->f_20, src->f_20);
    copy_cstr(dst->f_30, src->f_30, 305);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg77 {
    WowGuid f_0;
    uint32_t f_10;
};
#pragma pack(pop)
bool wgall_copy_77(WgAllMsg77* dst, const WgAllMsg77* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg78 {
    WowGuid f_0;
    uint32_t f_10;
    uint32_t f_14;
};
#pragma pack(pop)
bool wgall_copy_78(WgAllMsg78* dst, const WgAllMsg78* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg79 {
    uint8_t f_0;
    uint8_t p0[7];
    WowGuid f_8;
    WowGuid f_18;
};
#pragma pack(pop)
bool wgall_copy_79(WgAllMsg79* dst, const WgAllMsg79* src) {
    dst->f_0 = src->f_0;
    copy_guid_tag<0x1e>(dst->f_8, src->f_8);
    copy_guid_tag<0x1c>(dst->f_18, src->f_18);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg80 {
    WowGuid f_0;
    uint32_t f_10;
    uint32_t f_14;
};
#pragma pack(pop)
bool wgall_copy_80(WgAllMsg80* dst, const WgAllMsg80* src) {
    copy_guid_tag<0x1c>(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg81 {
    B16 f_0;
    WowGuid f_10;
    uint8_t f_20;
    uint8_t f_21;
    uint8_t p0[6];
    uint8_t f_28[8];
};
#pragma pack(pop)
bool wgall_copy_81(WgAllMsg81* dst, const WgAllMsg81* src) {
    dst->f_20 = src->f_20;
    dst->f_21 = src->f_21;
    dst->f_0 = src->f_0;
    copy_guid_02(dst->f_10, src->f_10);
    copy_sub(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg82 {
    WowGuid f_0;
    uint8_t f_10;
    uint8_t p0[3];
    uint32_t f_14;
    uint32_t f_18;
    uint32_t f_1c;
};
#pragma pack(pop)
bool wgall_copy_82(WgAllMsg82* dst, const WgAllMsg82* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    dst->f_18 = src->f_18;
    dst->f_1c = src->f_1c;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg83 {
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
bool wgall_copy_83(WgAllMsg83* dst, const WgAllMsg83* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_30 = src->f_30;
    copy_sub(dst->f_18, src->f_18);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg84 {
    WowGuid f_0;
    uint32_t f_10;
    uint16_t f_14;
};
#pragma pack(pop)
bool wgall_copy_84(WgAllMsg84* dst, const WgAllMsg84* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg85 {
    WowGuid f_0;
};
#pragma pack(pop)
bool wgall_copy_85(WgAllMsg85* dst, const WgAllMsg85* src) {
    copy_guid_02(dst->f_0, src->f_0);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg86 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint8_t p1[4];
    uint8_t f_38[8];
};
#pragma pack(pop)
bool wgall_copy_86(WgAllMsg86* dst, const WgAllMsg86* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    copy_sub(dst->f_38, src->f_38);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg87 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
};
#pragma pack(pop)
bool wgall_copy_87(WgAllMsg87* dst, const WgAllMsg87* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg88 {
    uint8_t p0[32];
    WowGuid f_20;
    char f_30[49];
    uint8_t p1[3];
    uint32_t f_64;
    uint8_t f_68[8];
};
#pragma pack(pop)
bool wgall_copy_88(WgAllMsg88* dst, const WgAllMsg88* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_64 = src->f_64;
    copy_sub(dst->f_68, src->f_68);
    copy_cstr(dst->f_30, src->f_30, 48);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg89 {
    uint8_t p0[32];
    WowGuid f_20;
    char f_30[256];
};
#pragma pack(pop)
bool wgall_copy_89(WgAllMsg89* dst, const WgAllMsg89* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    copy_cstr(dst->f_30, src->f_30, 255);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg90 {
    uint8_t p0[32];
    WowGuid f_20;
    char f_30[97];
};
#pragma pack(pop)
bool wgall_copy_90(WgAllMsg90* dst, const WgAllMsg90* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    copy_cstr(dst->f_30, src->f_30, 96);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg91 {
    uint8_t p0[32];
    WowGuid f_20;
    WowGuid f_30;
    uint32_t f_40;
    uint8_t f_44;
};
#pragma pack(pop)
bool wgall_copy_91(WgAllMsg91* dst, const WgAllMsg91* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_guid_02(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    dst->f_44 = src->f_44;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg92 {
    WowGuid f_0;
    WowGuid f_10;
    uint8_t f_20;
    uint8_t f_21;
    uint8_t p0[2];
    uint32_t f_24;
};
#pragma pack(pop)
bool wgall_copy_92(WgAllMsg92* dst, const WgAllMsg92* src) {
    copy_guid_02(dst->f_0, src->f_0);
    copy_guid_02(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    dst->f_21 = src->f_21;
    dst->f_24 = src->f_24;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg93 {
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
bool wgall_copy_93(WgAllMsg93* dst, const WgAllMsg93* src) {
    dst->f_0 = src->f_0;
    dst->f_8 = src->f_8;
    dst->f_10 = src->f_10;
    dst->f_18 = src->f_18;
    dst->f_20 = src->f_20;
    copy_guid_02(dst->f_28, src->f_28);
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg94 {
    B16 f_0;
    WowGuid f_10;
    uint32_t f_20;
};
#pragma pack(pop)
bool wgall_copy_94(WgAllMsg94* dst, const WgAllMsg94* src) {
    dst->f_0 = src->f_0;
    copy_guid_02(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg95 {
    B16 f_0;
    WowGuid f_10;
    uint32_t f_20;
    uint8_t p0[4];
    uint32_t f_28;
    uint8_t p1[4];
    uint64_t f_30;
};
#pragma pack(pop)
bool wgall_copy_95(WgAllMsg95* dst, const WgAllMsg95* src) {
    dst->f_0 = src->f_0;
    copy_guid_02(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    dst->f_28 = src->f_28;
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg96 {
    WowGuid f_0;
    uint32_t f_10;
    uint32_t f_14;
    uint32_t f_18;
    uint32_t f_1c;
};
#pragma pack(pop)
bool wgall_copy_96(WgAllMsg96* dst, const WgAllMsg96* src) {
    copy_guid_02(dst->f_0, src->f_0);
    dst->f_10 = src->f_10;
    dst->f_14 = src->f_14;
    dst->f_18 = src->f_18;
    dst->f_1c = src->f_1c;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg97 {
    uint8_t p0[32];
    B16 f_20;
    uint32_t f_30;
    uint8_t f_34;
    uint8_t f_35;
    uint8_t f_36;
    uint8_t p1[1];
    uint8_t f_38[8];
    uint8_t p2[16];
    WowGuid f_50;
    uint8_t f_60[8];
};
#pragma pack(pop)
bool wgall_copy_97(WgAllMsg97* dst, const WgAllMsg97* src) {
    dst->f_20 = src->f_20;
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_35 = src->f_35;
    dst->f_36 = src->f_36;
    copy_guid_tag<0x1c>(dst->f_50, src->f_50);
    copy_sub(dst->f_38, src->f_38);
    copy_sub(dst->f_60, src->f_60);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg98 {
    uint8_t p0[32];
    WowGuid f_20;
    char f_30[1024];
};
#pragma pack(pop)
bool wgall_copy_98(WgAllMsg98* dst, const WgAllMsg98* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    copy_cstr(dst->f_30, src->f_30, 1023);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg99 {
    uint8_t p0[32];
    WowGuid f_20;
    WowGuid f_30;
    uint32_t f_40;
};
#pragma pack(pop)
bool wgall_copy_99(WgAllMsg99* dst, const WgAllMsg99* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_guid_tag<0x1c>(dst->f_30, src->f_30);
    dst->f_40 = src->f_40;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg100 {
    uint8_t p0[32];
    WowGuid f_20;
    char f_30[1021];
};
#pragma pack(pop)
bool wgall_copy_100(WgAllMsg100* dst, const WgAllMsg100* src) {
    copy_guid_02(dst->f_20, src->f_20);
    copy_cstr(dst->f_30, src->f_30, 1020);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg101 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint32_t f_34;
    uint32_t f_38;
    uint32_t f_3c;
};
#pragma pack(pop)
bool wgall_copy_101(WgAllMsg101* dst, const WgAllMsg101* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_38 = src->f_38;
    dst->f_3c = src->f_3c;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg102 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint8_t f_34;
};
#pragma pack(pop)
bool wgall_copy_102(WgAllMsg102* dst, const WgAllMsg102* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg103 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint32_t f_34;
    uint32_t f_38;
};
#pragma pack(pop)
bool wgall_copy_103(WgAllMsg103* dst, const WgAllMsg103* src) {
    copy_guid_tag<0x1c>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    dst->f_38 = src->f_38;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg104 {
    uint8_t p0[32];
    WowGuid f_20;
    uint64_t f_30;
};
#pragma pack(pop)
bool wgall_copy_104(WgAllMsg104* dst, const WgAllMsg104* src) {
    copy_guid_tag<0x1e>(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg105 {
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
bool wgall_copy_105(WgAllMsg105* dst, const WgAllMsg105* src) {
    copy_guid_02(dst->f_20, src->f_20);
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
struct WgAllMsg106 {
    B16 f_0;
    WowGuid f_10;
    uint32_t f_20;
    uint8_t p0[4];
    uint8_t f_28[8];
};
#pragma pack(pop)
bool wgall_copy_106(WgAllMsg106* dst, const WgAllMsg106* src) {
    dst->f_0 = src->f_0;
    copy_guid_02(dst->f_10, src->f_10);
    dst->f_20 = src->f_20;
    copy_sub(dst->f_28, src->f_28);
    return true;
}

#pragma pack(push, 1)
struct WgAllMsg107 {
    uint8_t p0[32];
    WowGuid f_20;
    uint32_t f_30;
    uint8_t f_34;
};
#pragma pack(pop)
bool wgall_copy_107(WgAllMsg107* dst, const WgAllMsg107* src) {
    copy_guid_02(dst->f_20, src->f_20);
    dst->f_30 = src->f_30;
    dst->f_34 = src->f_34;
    return true;
}
