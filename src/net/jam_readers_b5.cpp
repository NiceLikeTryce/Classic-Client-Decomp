// JAM network packet Read(CDataStore&) deserializers, batch 5 (WowClassic 1.14.2, Tier 1 net).
// 12 clean IDA-verified readers/ctors (138B..719B = +4,365B).
#include "wow/types.h"
#include <cmath>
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
    void jam_vec_resize_140BCF370(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B78EC0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCD680(void* vec, u32 count) noexcept;
    void jam_vec_grow_140BCB020(void* vec, u32 count) noexcept;
    void jam_elem_ctor_140B86480(void* elem) noexcept;
    void jam_elem_dtor_140BCA530(void* elem) noexcept;
    void jam_read_sub_140B9B410(void* elem, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B3EE90(void* elem, CDataStore* ds) noexcept;
    u8   jam_read_sub_141C48D90(void* dst, CDataStore* ds, u32 len, u8 ver) noexcept;
    u8   jam_read_sub_141C49A70(const void* s, u32 max_len) noexcept;
    void jam_vec_resize_140298E40(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B71760(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B714A0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B719A0(void* vec, u32 count) noexcept;
    extern void* g_jam_vtbl_14278EE30;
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

static __forceinline u8  ds_u8(CDataStore* ds)  noexcept { u8  v = 0; cdatastore_get_u8(ds, &v); return v; }
static __forceinline u16 ds_u16(CDataStore* ds) noexcept { u16 v = 0; cdatastore_get_u16(ds, &v); return v; }
static __forceinline u32 ds_u32(CDataStore* ds) noexcept { u32 v = 0; cdatastore_get_u32(ds, &v); return v; }
static __forceinline u64 ds_u64(CDataStore* ds) noexcept { u64 v = 0; cdatastore_get_u64(ds, &v); return v; }
static __forceinline void ds_cstr(CDataStore* ds, char* out, u32 len) noexcept { cdatastore_get_bytes(ds, out, len); out[len] = '\0'; }

static __forceinline bool has_nul_within(const u8* s, u32 cap) noexcept {
    for (u32 i = 0; i < cap; ++i) if (s[i] == 0) return true;
    return false;
}

// 0x140B9C7D0 (407B): 7-bit str + vec<144B> (6x u64 + 7-bit str) + u32
extern "C" __declspec(noinline) void jam_read_140B9C7D0(u32* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    pkt[0] = br.read_bits(7);
    jam_vec_resize_140BCF370(pkt + 24, ds_u32(ds));
    pkt[30] = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt), pkt[0]);
    i32 n = static_cast<i32>(pkt[26]);
    u8* base = *reinterpret_cast<u8**>(pkt + 24);
    for (i32 i = 0; i < n; ++i) {
        u8* e = base + i * 144;
        *reinterpret_cast<u64*>(e) = ds_u64(ds);
        for (int off = 104; off <= 136; off += 8) *reinterpret_cast<u64*>(e + off) = ds_u64(ds);
        JamBitReader br2(ds);
        u32 len = br2.read_bits(7);
        *reinterpret_cast<u32*>(e + 8) = len;
        ds_cstr(ds, reinterpret_cast<char*>(e + 8), len);
    }
}

// 0x140B3E300 (138B): guid + vec<32B> (guid + sub)
extern "C" __declspec(noinline) void jam_read_140B3E300(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt);
    jam_vec_resize_140B78EC0(pkt + 16, ds_u32(ds));
    i32 n = *reinterpret_cast<const i32*>(pkt + 24);
    u8* base = *reinterpret_cast<u8**>(pkt + 16);
    for (i32 i = 0; i < n; ++i) {
        u8* e = base + i * 32;
        cdatastore_get_guid(ds, e);
        jam_read_sub_140B3EE90(e + 16, ds);
    }
}

// 0x140C323F0 (147B): packet ctor + 11-bit string
extern "C" __declspec(noinline) u8* jam_ctor_read_140C323F0(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278EE30;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    JamBitReader br(ds);
    u32 len = br.read_bits(11);
    *reinterpret_cast<u32*>(pkt + 32) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 32), len);
    return pkt;
}

// 0x140B98280 (472B): 2x u32 + 11-bit sub-str + vec<88B>
extern "C" __declspec(noinline) void jam_read_140B98280(u32* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt[0] = ds_u32(ds);
    pkt[1] = ds_u32(ds);
    JamBitReader br(ds);
    pkt[4] = br.read_bits(11);
    jam_read_sub_141C48D90(pkt + 2, ds, pkt[4], ver);
    jam_vec_resize_140BCD680(pkt + 6, ds_u32(ds));
    i32 n = static_cast<i32>(pkt[8]);
    u8* base = *reinterpret_cast<u8**>(pkt + 6);
    for (i32 i = 0; i < n; ++i) {
        u8* e = base + i * 88;
        *reinterpret_cast<u32*>(e) = ds_u32(ds);
        *reinterpret_cast<u32*>(e + 4) = ds_u32(ds);
        JamBitReader br2(ds);
        *reinterpret_cast<u32*>(e + 8) = br2.read_bits(6);
        *reinterpret_cast<u32*>(e + 72) = br2.read_bits(4);
        e[82] = br2.read_bit();
        e[83] = br2.read_bit();
        e[84] = br2.read_bit();
        ds_cstr(ds, reinterpret_cast<char*>(e + 8), *reinterpret_cast<u32*>(e + 8));
        ds_cstr(ds, reinterpret_cast<char*>(e + 72), *reinterpret_cast<u32*>(e + 72));
    }
}

// 0x1424E1900 (308B): 7-bit str (<65) + 11-bit sub-str (<=1281) + NUL checks
extern "C" __declspec(noinline) bool jam_read_1424E1900(u32* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(7);
    pkt[0] = l1;
    if (l1 >= 0x41u) return false;
    u32 l2 = br.read_bits(11);
    pkt[20] = l2;
    if (l2 > 0x501u) return false;
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    if (!jam_read_sub_141C48D90(pkt + 18, ds, l2, ver)) return false;
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (h->read > h->size) return false;
    const u8* s = reinterpret_cast<const u8*>(pkt);
    return (*s == 0 || has_nul_within(s, 0x41u)) && jam_read_sub_141C49A70(pkt + 18, 1281);
}

// 0x140C4BA10 (497B): 7/12/6-bit lens + 2 guids + 4x u32 + 3x u64 + 3 cstrs
extern "C" __declspec(noinline) void jam_read_140C4BA10(u8* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    *reinterpret_cast<u32*>(pkt) = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 144) = br.read_bits(12);
    *reinterpret_cast<u32*>(pkt + 2193) = br.read_bits(6);
    cdatastore_get_guid(ds, pkt + 104);
    *reinterpret_cast<u32*>(pkt + 120) = ds_u32(ds);
    *reinterpret_cast<u64*>(pkt + 128) = ds_u64(ds);
    *reinterpret_cast<u32*>(pkt + 136) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 140) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 2244) = ds_u32(ds);
    cdatastore_get_guid(ds, pkt + 2248);
    *reinterpret_cast<u64*>(pkt + 2264) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 2272) = ds_u64(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt), *reinterpret_cast<u32*>(pkt));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 144), *reinterpret_cast<u32*>(pkt + 144));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 2193), *reinterpret_cast<u32*>(pkt + 2193));
}

// 0x140BBEA30 (442B): 2x u32 + 6-bit str + 4-bit str (<10) + 3 flags + NUL checks
extern "C" __declspec(noinline) bool jam_read_140BBEA30(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 4) = ds_u32(ds);
    JamBitReader br(ds);
    *reinterpret_cast<u32*>(pkt + 8) = br.read_bits(6);
    u32 l2 = br.read_bits(4);
    *reinterpret_cast<u32*>(pkt + 72) = l2;
    if (l2 >= 0xAu) return false;
    pkt[82] = br.read_bit();
    pkt[83] = br.read_bit();
    pkt[84] = br.read_bit();
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 8), *reinterpret_cast<u32*>(pkt + 8));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 72), l2);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size && has_nul_within(pkt + 8, 0x40u) && has_nul_within(pkt + 72, 0xAu);
}

// 0x140C442F0 (363B): guid (type chk) + u32 + u8 + 4 optional flags
extern "C" __declspec(noinline) bool jam_read_140C442F0(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt);
    if (((*reinterpret_cast<const u64*>(pkt + 8) >> 58) & 0xFDu) != 0) return false;
    *reinterpret_cast<u32*>(pkt + 16) = ds_u32(ds);
    pkt[20] = ds_u8(ds);
    JamBitReader br(ds);
    u32 offs[4] = {32, 44, 52, 57};
    for (int i = 0; i < 4; ++i) {
        u8 bit = br.read_bit();
        if (pkt[offs[i]] != bit) pkt[offs[i]] = bit;
    }
    if (pkt[32]) *reinterpret_cast<u64*>(pkt + 24) = ds_u64(ds);
    if (pkt[44]) *reinterpret_cast<u32*>(pkt + 40) = ds_u32(ds);
    if (pkt[52]) *reinterpret_cast<u32*>(pkt + 48) = ds_u32(ds);
    if (pkt[57]) pkt[56] = ds_u8(ds);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size;
}

// 0x1424E99C0 (243B): 2x 6-bit str + flag + 2x u32
extern "C" __declspec(noinline) void jam_read_1424E99C0(u8* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(6);
    u32 l2 = br.read_bits(6);
    pkt[144] = br.read_bit();
    *reinterpret_cast<u32*>(pkt + 32) = l1;
    *reinterpret_cast<u32*>(pkt + 88) = l2;
    *reinterpret_cast<u32*>(pkt + 84) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 140) = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 32), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 88), l2);
}

// 0x140BD5B50 (315B): vec<320B> resize + element ctors/dtors + read loop
extern "C" __declspec(noinline) void jam_read_140BD5B50(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    u32 count = ds_u32(ds);
    u64 old_n = *reinterpret_cast<const u64*>(pkt + 40);
    if (count > old_n) {
        jam_vec_grow_140BCB020(pkt + 32, count);
        u8* base = *reinterpret_cast<u8**>(pkt + 32);
        for (u64 i = old_n; i < count; ++i) jam_elem_ctor_140B86480(base + i * 320);
        *reinterpret_cast<u64*>(pkt + 40) = count;
    } else if (count < old_n) {
        u8* base = *reinterpret_cast<u8**>(pkt + 32);
        for (u64 i = count; i < old_n; ++i) jam_elem_dtor_140BCA530(base + i * 320 + 280);
        *reinterpret_cast<u64*>(pkt + 40) = count;
    }
    i32 n = *reinterpret_cast<const i32*>(pkt + 40);
    u8* base = *reinterpret_cast<u8**>(pkt + 32);
    for (i32 i = 0; i < n; ++i) jam_read_sub_140B9B410(base + i * 320, ds, ver);
}

// 0x140BC1BA0 (314B): u32 + u16 + u32 + finite float vector
extern "C" __declspec(noinline) bool jam_read_140BC1BA0(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt) = ds_u32(ds);
    *reinterpret_cast<u16*>(pkt + 4) = ds_u16(ds);
    *reinterpret_cast<u32*>(pkt + 8) = ds_u32(ds);
    u32 count = ds_u32(ds);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (h->size - h->read < static_cast<u64>(count) * 4u) return false;
    jam_vec_resize_140298E40(pkt + 16, count);
    i32 n = *reinterpret_cast<const i32*>(pkt + 24);
    u32* arr = *reinterpret_cast<u32**>(pkt + 16);
    for (i32 i = 0; i < n; ++i) arr[i] = ds_u32(ds);
    if (h->read > h->size) return false;
    const float* farr = reinterpret_cast<const float*>(arr);
    for (i32 i = 0; i < n; ++i) if (!std::isfinite(farr[i])) return false;
    return true;
}

// 0x140B29690 (719B): u32 + 3 vectors (40B, 176B, 24B) with read loops
extern "C" __declspec(noinline) void jam_read_140B29690(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt + 32) = ds_u32(ds);
    jam_vec_resize_140B71760(pkt + 40, ds_u32(ds));
    jam_vec_resize_140B714A0(pkt + 64, ds_u32(ds));
    jam_vec_resize_140B719A0(pkt + 88, ds_u32(ds));
    u8* v1 = *reinterpret_cast<u8**>(pkt + 40);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 48); ++i) {
        u8* e = v1 + i * 40;
        *reinterpret_cast<u64*>(e) = ds_u64(ds);
        *reinterpret_cast<u64*>(e + 8) = ds_u64(ds);
        e[16] = ds_u8(ds); e[17] = ds_u8(ds); e[18] = ds_u8(ds);
        cdatastore_get_guid(ds, e + 24);
    }
    u8* v2 = *reinterpret_cast<u8**>(pkt + 88);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 96); ++i) {
        u8* e = v2 + i * 24;
        *reinterpret_cast<u64*>(e) = ds_u64(ds);
        *reinterpret_cast<u32*>(e + 8) = ds_u32(ds);
        *reinterpret_cast<u32*>(e + 12) = ds_u32(ds);
        *reinterpret_cast<u32*>(e + 16) = ds_u32(ds);
    }
    u8* v3 = *reinterpret_cast<u8**>(pkt + 64);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 72); ++i) {
        u8* e = v3 + i * 176;
        *reinterpret_cast<u64*>(e) = ds_u64(ds);
        e[137] = ds_u8(ds);
        *reinterpret_cast<u32*>(e + 140) = ds_u32(ds);
        *reinterpret_cast<u32*>(e + 144) = ds_u32(ds);
        *reinterpret_cast<u32*>(e + 148) = ds_u32(ds);
        *reinterpret_cast<u64*>(e + 152) = ds_u64(ds);
        cdatastore_get_guid(ds, e + 160);
        u32 len = ds_u8(ds);
        *reinterpret_cast<u32*>(e + 8) = len;
        ds_cstr(ds, reinterpret_cast<char*>(e + 8), len);
    }
}

} // namespace wow
