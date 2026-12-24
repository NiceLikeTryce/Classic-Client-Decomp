// Auto-matched CDataStore packet readers (return ds->pos <= ds->len)
namespace wow {
struct DSPS { unsigned char p[0x18]; unsigned int len; unsigned int pos; };
struct GuidPS { unsigned long long lo; unsigned long long hi; };
extern void ds_read_guid(DSPS* ds, GuidPS* g);
extern void ds_read_u8(DSPS* ds, unsigned char* out);
extern void ds_read_u16(DSPS* ds, unsigned short* out);
extern void ds_read_u32(DSPS* ds, unsigned int* out);
extern void ds_read_u64(DSPS* ds, unsigned long long* out);
struct Pkt_PS_140A7D810 {
    unsigned int u_0;
    bool read(DSPS* ds);
};
bool Pkt_PS_140A7D810::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140A7E680 {
    unsigned char b_0;
    bool read(DSPS* ds);
};
bool Pkt_PS_140A7E680::read(DSPS* ds) {
    { unsigned char v = 0; ds_read_u8(ds, &v); b_0 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140AA7070 {
    unsigned int u_0;
    unsigned int u_4;
    bool read(DSPS* ds);
};
bool Pkt_PS_140AA7070::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140AACD40 {
    unsigned int u_0;
    unsigned char b_4;
    bool read(DSPS* ds);
};
bool Pkt_PS_140AACD40::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_4 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140AACF50 {
    unsigned int u_0;
    unsigned char p0[0x4];
    unsigned long long q_8;
    GuidPS g_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140AACF50::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    ds_read_guid(ds, &g_10);
    if ((g_10.hi >> 58) >= 0x35u) return false;
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5BA30 {
    GuidPS g_0;
    unsigned char b_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5BA30::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5BEC0 {
    unsigned long long q_0;
    unsigned long long q_8;
    unsigned char b_10;
    unsigned char b_11;
    unsigned char b_12;
    unsigned char p0[0x5];
    GuidPS g_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5BEC0::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_11 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_12 = v; }
    ds_read_guid(ds, &g_18);
    if ((g_18.hi >> 58) >= 0x35u) return false;
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5C1B0 {
    unsigned int u_0;
    unsigned int u_4;
    GuidPS g_8;
    unsigned int u_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5C1B0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    ds_read_guid(ds, &g_8);
    if ((g_8.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_18 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5CB60 {
    GuidPS g_0;
    unsigned int u_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5CB60::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5D0E0 {
    unsigned int u_0;
    unsigned char b_4;
    unsigned char p0[0x3];
    unsigned int u_8;
    unsigned char b_C;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5D0E0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_C = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5D180 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5D180::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5DBE0 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned char b_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5DBE0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_8 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5DC60 {
    unsigned char b_0;
    unsigned char b_1;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5DC60::read(DSPS* ds) {
    { unsigned char v = 0; ds_read_u8(ds, &v); b_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_1 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5DEB0 {
    unsigned char b_0;
    unsigned char b_1;
    unsigned char b_2;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5DEB0::read(DSPS* ds) {
    { unsigned char v = 0; ds_read_u8(ds, &v); b_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_1 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_2 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5DF30 {
    unsigned long long q_0;
    unsigned long long q_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5DF30::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5DFA0 {
    unsigned long long q_0;
    unsigned int u_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5DFA0::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5EA20 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned int u_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5EA20::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5F210 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned char b_C;
    unsigned char b_D;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5F210::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_C = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_D = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5F350 {
    unsigned int u_0;
    unsigned int u_4;
    GuidPS g_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5F350::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    ds_read_guid(ds, &g_8);
    if ((g_8.hi >> 58) >= 0x35u) return false;
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5F3D0 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned char b_14;
    unsigned char b_15;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5F3D0::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_14 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_15 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5F530 {
    GuidPS g_0;
    unsigned char b_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5F530::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5F5A0 {
    GuidPS g_0;
    unsigned long long q_10;
    unsigned char b_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5F5A0::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_18 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B60120 {
    unsigned char b_0;
    unsigned char b_1;
    unsigned char p0[0x2];
    unsigned int u_4;
    unsigned int u_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B60120::read(DSPS* ds) {
    { unsigned char v = 0; ds_read_u8(ds, &v); b_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_1 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); u_4 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); u_8 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B60CD0 {
    unsigned int u_0;
    unsigned char b_4;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B60CD0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_4 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B61C80 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned int u_14;
    unsigned int u_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B61C80::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_18 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B62120 {
    GuidPS g_0;
    unsigned long long q_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B62120::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BBC380 {
    unsigned long long q_0;
    unsigned long long q_8;
    unsigned int u_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BBC380::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BBD000 {
    unsigned char b_0;
    unsigned char p0[0x7];
    GuidPS g_8;
    unsigned char b_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BBD000::read(DSPS* ds) {
    { unsigned char v = 0; ds_read_u8(ds, &v); b_0 = v; }
    ds_read_guid(ds, &g_8);
    if ((g_8.hi >> 58) >= 0x35u) return false;
    { unsigned char v = 0; ds_read_u8(ds, &v); b_18 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC30D0 {
    unsigned int u_0;
    unsigned char p0[0x4];
    GuidPS g_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC30D0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    ds_read_guid(ds, &g_8);
    if ((g_8.hi >> 58) >= 0x35u) return false;
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC3140 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned char b_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC3140::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_14 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC4210 {
    GuidPS g_0;
    unsigned int u_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC4210::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((static_cast<unsigned char>(g_0.hi >> 58) & 0xFDu) != 0u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC45D0 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned int u_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC45D0::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((static_cast<unsigned char>(g_0.hi >> 58) & 0xFDu) != 0u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC5B00 {
    unsigned short w_0;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC5B00::read(DSPS* ds) {
    { unsigned short v = 0; ds_read_u16(ds, &v); w_0 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BD6AF0 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned char b_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BD6AF0::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_14 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C02640 {
    unsigned int u_0;
    unsigned char b_4;
    unsigned char b_5;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C02640::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_4 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_5 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C03AD0 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned char b_C;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C03AD0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_C = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C05800 {
    unsigned long long q_0;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C05800::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C062D0 {
    GuidPS g_0;
    unsigned int u_10;
    unsigned int u_14;
    unsigned long long q_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C062D0::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_18 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C08A60 {
    GuidPS g_0;
    unsigned char b_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C08A60::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((static_cast<unsigned char>(g_0.hi >> 58) & 0xFDu) != 0u) return false;
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C091D0 {
    GuidPS g_0;
    unsigned char b_10;
    unsigned char b_11;
    unsigned char b_12;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C091D0::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned char v = 0; ds_read_u8(ds, &v); b_11 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_12 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C0A780 {
    unsigned short w_0;
    unsigned char b_2;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C0A780::read(DSPS* ds) {
    { unsigned short v = 0; ds_read_u16(ds, &v); w_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_2 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C2A5B0 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned char b_C;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C2A5B0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_C = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C6E710 {
    unsigned int u_0;
    unsigned char b_4;
    unsigned char p0[0x3];
    GuidPS g_8;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C6E710::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_4 = v; }
    ds_read_guid(ds, &g_8);
    if ((g_8.hi >> 58) >= 0x35u) return false;
    return ds->pos <= ds->len;
}

struct Pkt_PS_1424D5840 {
    GuidPS g_0;
    unsigned char b_10;
    unsigned char b_11;
    bool read(DSPS* ds);
};
bool Pkt_PS_1424D5840::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_11 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_1424FF490 {
    GuidPS g_0;
    unsigned char b_10;
    unsigned char p0[0x3];
    unsigned int u_14;
    unsigned char b_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_1424FF490::read(DSPS* ds) {
    ds_read_guid(ds, &g_0);
    if ((g_0.hi >> 58) >= 0x35u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_18 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B5BFA0 {
    unsigned long long q_0;
    unsigned int u_8;
    unsigned int u_C;
    unsigned int u_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B5BFA0::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_C = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B60940 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned int u_C;
    unsigned int u_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B60940::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_C = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140B61270 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned int u_C;
    unsigned char b_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140B61270::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_C = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BBB050 {
    unsigned long long q_0;
    unsigned long long q_8;
    unsigned long long q_10;
    unsigned int u_18;
    unsigned int u_1C;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BBB050::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_18 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_1C = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BBCDF0 {
    unsigned long long q_0;
    unsigned long long q_8;
    unsigned long long q_10;
    unsigned long long q_18;
    unsigned int u_20;
    unsigned int u_24;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BBCDF0::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_10 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_18 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BBF5E0 {
    unsigned long long q_0;
    unsigned long long q_8;
    unsigned int u_10;
    unsigned int u_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BBF5E0::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC12D0 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned long long q_8;
    unsigned long long q_10;
    unsigned char b_18;
    unsigned char p0[0x7];
    unsigned long long q_20;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC12D0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_10 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_20 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_18 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC4380 {
    unsigned short w_0;
    unsigned short w_2;
    unsigned short w_4;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC4380::read(DSPS* ds) {
    { unsigned short v = 0; ds_read_u16(ds, &v); w_0 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_2 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_4 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC67B0 {
    unsigned int u_0;
    unsigned short w_4;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC67B0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_4 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140BC6950 {
    unsigned short w_0;
    unsigned short w_2;
    bool read(DSPS* ds);
};
bool Pkt_PS_140BC6950::read(DSPS* ds) {
    { unsigned short v = 0; ds_read_u16(ds, &v); w_0 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_2 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C024C0 {
    unsigned long long q_0;
    unsigned int u_8;
    unsigned int u_C;
    unsigned int u_10;
    unsigned int u_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C024C0::read(DSPS* ds) {
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_C = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C026C0 {
    unsigned int u_0;
    unsigned short w_4;
    unsigned char b_6;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C026C0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_4 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_6 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C07DF0 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned long long q_8;
    unsigned char b_10;
    unsigned char p0[0x3];
    unsigned int u_14;
    unsigned long long q_18;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C07DF0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_14 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_18 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C0AEC0 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned int u_C;
    unsigned int u_10;
    unsigned char b_14;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C0AEC0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_C = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_10 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_14 = v >> 7; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C44590 {
    unsigned int u_0;
    unsigned char p0[0x4];
    unsigned long long q_8;
    unsigned long long q_10;
    unsigned long long q_18;
    unsigned long long q_20;
    GuidPS g_28;
    unsigned int u_38;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C44590::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_8 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_10 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_18 = v; }
    { unsigned long long v = 0; ds_read_u64(ds, &v); q_20 = v; }
    ds_read_guid(ds, &g_28);
    if ((static_cast<unsigned char>(g_28.hi >> 58) & 0xFDu) != 0u) return false;
    { unsigned int v = 0; ds_read_u32(ds, &v); u_38 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C541C0 {
    unsigned int u_0;
    unsigned short w_4;
    unsigned short w_6;
    unsigned char b_8;
    unsigned char b_9;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C541C0::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_4 = v; }
    { unsigned short v = 0; ds_read_u16(ds, &v); w_6 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_8 = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_9 = v; }
    return ds->pos <= ds->len;
}

struct Pkt_PS_140C54280 {
    unsigned int u_0;
    unsigned int u_4;
    unsigned int u_8;
    unsigned int u_C;
    unsigned char b_10;
    bool read(DSPS* ds);
};
bool Pkt_PS_140C54280::read(DSPS* ds) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_0 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_4 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_8 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_C = v; }
    { unsigned char v = 0; ds_read_u8(ds, &v); b_10 = v; }
    return ds->pos <= ds->len;
}

} // namespace wow
