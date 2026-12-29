// JAM network packet Read(CDataStore&) deserializers (WowClassic 1.14.2, Tier 1 net).
// 10 clean IDA-verified readers (145B..1,446B = +5,255B).
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct CDataStore;

extern "C" {
    CDataStore* cdatastore_get_u8(CDataStore* ds, u8* out) noexcept;
    CDataStore* cdatastore_get_u16(CDataStore* ds, u16* out) noexcept;
    CDataStore* cdatastore_get_u32(CDataStore* ds, u32* out) noexcept;
    CDataStore* cdatastore_get_u64(CDataStore* ds, u64* out) noexcept;
    CDataStore* cdatastore_get_guid(CDataStore* ds, void* out) noexcept;
    CDataStore* cdatastore_get_bytes(CDataStore* ds, void* dst, u32 len) noexcept;
    void jam_vec_resize_u32(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C13510(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C2B2C0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B76270(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B80410(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B70C20(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C481E0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCCEC0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCCBF0(void* vec, u32 count) noexcept;
    void jam_read_sub_140A9DEA0(void* dst, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140BED480(void* dst, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_141C48D90(void* dst, CDataStore* ds, u32 len, u8 ver) noexcept;
    u8   jam_read_sub_141C49A70(const void* s, u32 max_len) noexcept;
    u8   jam_read_sub_140BB78C0(const void* obj) noexcept;
    u8   jam_read_sub_140BB82C0(const void* obj) noexcept;
    u8   jam_read_sub_140BBCA20(void* obj, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BBCC30(void* obj, CDataStore* ds, u8 ver) noexcept;
}

struct DsHead {
    void* vtable; u8* buf; u32 base; u32 alloc; u32 size; u32 read;
};

struct JamBitReader {
    CDataStore* ds;
    u8          cur;
    i32         bits_left;
    __forceinline explicit JamBitReader(CDataStore* d) noexcept : ds(d), cur(0), bits_left(0) {}
    __forceinline u32 read_bits(i32 n) noexcept {
        u32 out = 0;
        while (n > 0) {
            if (bits_left == 0) { cur = 0; cdatastore_get_u8(ds, &cur); bits_left = 8; }
            i32 take = n < bits_left ? n : bits_left;
            out = (out << take) | ((cur >> (bits_left - take)) & ((1u << take) - 1u));
            bits_left -= take;
            n -= take;
        }
        return out;
    }
    __forceinline u8 read_bit() noexcept { return static_cast<u8>(read_bits(1)); }
};

static __forceinline u32 ds_u32(CDataStore* ds) noexcept { u32 v = 0; cdatastore_get_u32(ds, &v); return v; }
static __forceinline u16 ds_u16(CDataStore* ds) noexcept { u16 v = 0; cdatastore_get_u16(ds, &v); return v; }
static __forceinline u64 ds_u64(CDataStore* ds) noexcept { u64 v = 0; cdatastore_get_u64(ds, &v); return v; }
static __forceinline u8  ds_u8(CDataStore* ds)  noexcept { u8  v = 0; cdatastore_get_u8(ds, &v); return v; }
static __forceinline void ds_cstr(CDataStore* ds, char* out, u32 len) noexcept { cdatastore_get_bytes(ds, out, len); out[len] = '\0'; }

// 0x140BE91E0 (145B): u64 + 12-bit string
extern "C" __declspec(noinline) void jam_read_140BE91E0(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u64*>(pkt) = ds_u64(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(12);
    *reinterpret_cast<u32*>(pkt + 8) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 8), len);
}

// 0x140BC8470 (176B): length-prefixed u32 vector
extern "C" __declspec(noinline) bool jam_read_140BC8470(u8* vec, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    u32 count = ds_u32(ds);
    if (h->size - h->read < static_cast<u64>(count) * 4u) return false;
    jam_vec_resize_u32(vec, count);
    i32 n = *reinterpret_cast<const i32*>(vec + 8);
    u32* arr = *reinterpret_cast<u32**>(vec);
    for (i32 i = 0; i < n; ++i) arr[i] = ds_u32(ds);
    return h->read <= h->size;
}

// 0x140A64410 (185B): two 6-bit length-prefixed strings
extern "C" __declspec(noinline) void jam_read_140A64410(u32* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(6);
    u32 l2 = br.read_bits(6);
    pkt[0] = l1;
    pkt[16] = l2;
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 16), l2);
}

// 0x140AD8550 (193B): copy constructor for 605B message record
extern "C" __declspec(noinline) u8* jam_msg_ctor_140AD8550(
    u8* dst, u8 flag0, const void* g1, const void* g2, u32 f48,
    const char* text, u8 flag24D, u32 f250, u32 f254, u32 f258, u8 flag25C) noexcept {
    extern void* g_jam_msg_vtable_14278EC70;
    *reinterpret_cast<void**>(dst) = &g_jam_msg_vtable_14278EC70;
    *reinterpret_cast<u32*>(dst + 24) = 0;
    dst[32] = flag0;
    for (int i = 0; i < 16; ++i) { dst[40 + i] = static_cast<const u8*>(g1)[i]; dst[56 + i] = static_cast<const u8*>(g2)[i]; }
    *reinterpret_cast<u32*>(dst + 72) = f48;
    int i = 0;
    for (; i < 512; ++i) { char c = text[i]; dst[76 + i] = static_cast<u8>(c); if (!c) break; }
    if (i == 512) dst[76 + 512] = 0;
    dst[589] = flag24D;
    *reinterpret_cast<u32*>(dst + 592) = f250;
    *reinterpret_cast<u32*>(dst + 596) = f254;
    *reinterpret_cast<u32*>(dst + 600) = f258;
    dst[604] = flag25C;
    return dst;
}

// 0x140BBC400 (262B): 10-bit string + 3 u32 + NUL validation
extern "C" __declspec(noinline) bool jam_read_140BBC400(u32* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(10);
    pkt[0] = len;
    if (len >= 0x201u) return false;
    pkt[129] = ds_u32(ds);
    pkt[130] = ds_u32(ds);
    pkt[131] = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt), len);
    if (h->read > h->size) return false;
    const u8* s = reinterpret_cast<const u8*>(pkt);
    for (u32 i = 0; i < 0x201u; ++i) if (s[i] == 0) return true;
    return false;
}

// 0x140A7D850 (266B): two packed strings with bounds checks
extern "C" __declspec(noinline) bool jam_read_140A7D850(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 l1 = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 8) = l1;
    if (l1 > 0x40u) return false;
    u32 l2 = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 24) = l2;
    if (l2 > 0x20u) return false;
    pkt[32] = br.read_bit();
    pkt[33] = br.read_bit();
    return jam_read_sub_141C48D90(pkt, ds, l1, ver) &&
           jam_read_sub_141C48D90(pkt + 16, ds, l2, ver) &&
           h->read <= h->size &&
           jam_read_sub_141C49A70(pkt, 64) &&
           jam_read_sub_141C49A70(pkt + 16, 32);
}

// 0x140C3DC00 (545B): vector of 1,128B entries (guid + 9 u32 + 2 strings)
extern "C" __declspec(noinline) void jam_read_140C3DC00(u8* pkt, CDataStore* ds) noexcept {
    u32 count = ds_u32(ds);
    jam_vec_resize_140C481E0(pkt + 32, count);
    *reinterpret_cast<u64*>(pkt + 56) = ds_u64(ds);
    i32 n = *reinterpret_cast<const i32*>(pkt + 40);
    u8* base = *reinterpret_cast<u8**>(pkt + 32);
    for (i32 i = 0; i < n; ++i) {
        u32* e = reinterpret_cast<u32*>(base + i * 1128);
        cdatastore_get_guid(ds, e);
        e[17] = ds_u32(ds);
        for (int k = 274; k <= 281; ++k) e[k] = ds_u32(ds);
        JamBitReader br(ds);
        u32 l1 = br.read_bits(6);
        u32 l2 = br.read_bits(10);
        e[4] = l1;
        e[18] = l2;
        ds_cstr(ds, reinterpret_cast<char*>(e + 4), l1);
        ds_cstr(ds, reinterpret_cast<char*>(e + 18), l2);
    }
}

// 0x140BC6E40 (619B): mirror Read() of JamWrite_StrPairSubLists (7-bit + 10-bit strings + 2 lists)
extern "C" __declspec(noinline) bool jam_read_140BC6E40(u32* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 l1 = br.read_bits(7);
    pkt[0] = l1;
    if (l1 >= 0x50u) return false;
    u32 l2 = br.read_bits(10);
    pkt[26] = l2;
    pkt[20] = ds_u32(ds);
    *reinterpret_cast<u64*>(pkt + 22) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 24) = ds_u64(ds);
    u32 c1 = ds_u32(ds);
    if (h->size - h->read < ((14ULL * c1 + 7) >> 3) + 8ULL * c1) return false;
    jam_vec_resize_140BCCEC0(pkt + 282, c1);
    u32 c2 = ds_u32(ds);
    if (h->size - h->read < 34ULL * c2 + ((18ULL * c2 + 7) >> 3)) return false;
    jam_vec_resize_140BCCBF0(pkt + 288, c2);
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 26), l2);
    u8* a1 = *reinterpret_cast<u8**>(pkt + 282);
    for (i32 i = 0; i < static_cast<i32>(pkt[284]); ++i)
        if (!jam_read_sub_140BBCC30(a1 + i * 264, ds, ver)) return false;
    u8* a2 = *reinterpret_cast<u8**>(pkt + 288);
    for (i32 i = 0; i < static_cast<i32>(pkt[290]); ++i)
        if (!jam_read_sub_140BBCA20(a2 + i * 448, ds, ver)) return false;
    if (h->read > h->size) return false;
    for (i32 i = 0; i < static_cast<i32>(pkt[290]); ++i)
        if (!jam_read_sub_140BB82C0(a2 + i * 448 + 136)) return false;
    return jam_read_sub_140BB78C0(pkt) != 0;
}

// 0x140C23B60 (1,418B): large guild/club info Read() with 7 strings + 3 vectors
extern "C" __declspec(noinline) void jam_read_140C23B60(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    cdatastore_get_guid(ds, pkt + 32);
    cdatastore_get_guid(ds, pkt + 48);
    *reinterpret_cast<u32*>(pkt + 64) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 68) = ds_u32(ds);
    for (int off = 9144; off <= 9156; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 10296) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 10300) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 9164) = ds_u32(ds);
    jam_vec_resize_u32(pkt + 9176, ds_u32(ds));
    jam_vec_resize_140C13510(pkt + 10240, ds_u32(ds));
    jam_vec_resize_140C2B2C0(pkt + 10264, ds_u32(ds));
    *reinterpret_cast<u32*>(pkt + 10288) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 10292) = ds_u32(ds);
    u32* v1 = *reinterpret_cast<u32**>(pkt + 9176);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 9184); ++i) v1[i] = ds_u32(ds);
    u8* v2 = *reinterpret_cast<u8**>(pkt + 10240);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 10248); ++i) jam_read_sub_140A9DEA0(v2 + i * 8, ds, ver);
    u8* v3 = *reinterpret_cast<u8**>(pkt + 10264);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 10272); ++i) {
        u32* e = reinterpret_cast<u32*>(v3 + i * 16);
        e[0] = ds_u32(ds); e[1] = ds_u32(ds); e[2] = ds_u32(ds); v3[i * 16 + 12] = ds_u8(ds);
    }
    JamBitReader br(ds);
    u32 offs[7] = {72, 584, 3584, 6584, 7608, 7864, 8888};
    i32 bits[7] = {9, 12, 12, 10, 8, 10, 8};
    for (int i = 0; i < 7; ++i) *reinterpret_cast<u32*>(pkt + offs[i]) = br.read_bits(bits[i]);
    pkt[9160] = br.read_bit(); pkt[9161] = br.read_bit(); pkt[9168] = br.read_bit(); pkt[9169] = br.read_bit();
    jam_read_sub_140BED480(pkt + 9200, ds, ver);
    for (int i = 0; i < 7; ++i) ds_cstr(ds, reinterpret_cast<char*>(pkt + offs[i]), *reinterpret_cast<u32*>(pkt + offs[i]));
}

// 0x140B3D610 (1,446B): large character/inventory state Read() with 23 slots + 3 lists
extern "C" __declspec(noinline) void jam_read_140B3D610(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    cdatastore_get_guid(ds, pkt);
    *reinterpret_cast<u64*>(pkt + 16) = ds_u64(ds);
    for (int off = 73; off <= 76; ++off) pkt[off] = ds_u8(ds);
    jam_vec_resize_140B76270(pkt + 80, ds_u32(ds));
    pkt[104] = ds_u8(ds);
    for (int off = 108; off <= 124; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    cdatastore_get_guid(ds, pkt + 128);
    for (int off = 144; off <= 152; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    for (int off = 160; off <= 168; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 256) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 260) = ds_u32(ds);
    for (int i = 0; i < 23; ++i) {
        u8* s = pkt + 264 + i * 16;
        *reinterpret_cast<u32*>(s) = ds_u32(ds);
        *reinterpret_cast<u32*>(s + 4) = ds_u32(ds);
        *reinterpret_cast<u32*>(s + 8) = ds_u32(ds);
        s[12] = ds_u8(ds); s[13] = ds_u8(ds);
    }
    *reinterpret_cast<u64*>(pkt + 176) = ds_u64(ds);
    *reinterpret_cast<u16*>(pkt + 184) = ds_u16(ds);
    for (int off = 188; off <= 196; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    jam_vec_resize_140B80410(pkt + 200, ds_u32(ds));
    jam_vec_resize_140B70C20(pkt + 224, ds_u32(ds));
    *reinterpret_cast<u32*>(pkt + 248) = ds_u32(ds);
    u8* v1 = *reinterpret_cast<u8**>(pkt + 80);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 88); ++i) jam_read_sub_140A9DEA0(v1 + i * 8, ds, ver);
    u32* v2 = *reinterpret_cast<u32**>(pkt + 224);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 232); ++i) v2[i] = ds_u32(ds);
    JamBitReader br(ds);
    u32 name_len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 24) = name_len;
    pkt[156] = br.read_bit(); pkt[172] = br.read_bit();
    pkt[173] = static_cast<u8>(br.read_bits(5));
    *reinterpret_cast<u32*>(pkt + 252) = br.read_bits(2);
    i32 n3 = *reinterpret_cast<const i32*>(pkt + 208);
    u8* v3 = *reinterpret_cast<u8**>(pkt + 200);
    for (i32 i = 0; i < n3; ++i) *reinterpret_cast<u32*>(v3 + i * 16 + 8) = br.read_bits(6);
    for (i32 i = 0; i < n3; ++i) jam_read_sub_141C48D90(v3 + i * 16, ds, *reinterpret_cast<u32*>(v3 + i * 16 + 8), ver);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 24), name_len);
}

} // namespace wow
