// JAM network packet Read(CDataStore&) deserializers, batch 2 (WowClassic 1.14.2, Tier 1 net).
// 25 clean IDA-verified readers/ctors (96B..350B = +5,526B) across batch 2 (plus CDataStore::GetBytes 250B).
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct CDataStore;

extern "C" {
    CDataStore* cdatastore_get_u8(CDataStore* ds, u8* out) noexcept;
    CDataStore* cdatastore_get_u32(CDataStore* ds, u32* out) noexcept;
    CDataStore* cdatastore_get_u64(CDataStore* ds, u64* out) noexcept;
    CDataStore* cdatastore_get_guid(CDataStore* ds, void* out) noexcept;
    CDataStore* cdatastore_get_bytes(CDataStore* ds, void* dst, u32 len) noexcept;
    void jam_read_sub_140C4A850(void* dst, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140A9DEA0(void* dst, CDataStore* ds, u8 ver) noexcept;
    void jam_vec_resize_140B76270(void* vec, u32 count) noexcept;
    u8   jam_read_sub_140BC01E0(void* obj) noexcept;
    void jam_buf_init_140255380(void* buf, void* ptr, void* cap) noexcept;
    void cdatastore_get_raw_alloc_1405B98B0(CDataStore* ds, void** out, u32 len) noexcept;
    u8   jam_read_sub_141C48D90(void* dst, CDataStore* ds, u32 len, u8 ver) noexcept;
    extern void* g_jam_vtbl_14278DD90;
    extern void* g_jam_vtbl_14278D8D0;
    extern void* g_jam_vtbl_14278D8B0;
    extern void* g_jam_vtbl_14278E690;
    extern void* g_jam_vtbl_14278E230;
    extern void* g_jam_vtbl_1425F3AC0;
    extern void* g_jam_vtbl_14278D910;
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
static __forceinline u64 ds_u64(CDataStore* ds) noexcept { u64 v = 0; cdatastore_get_u64(ds, &v); return v; }
static __forceinline u8  ds_u8(CDataStore* ds)  noexcept { u8  v = 0; cdatastore_get_u8(ds, &v); return v; }
static __forceinline void ds_cstr(CDataStore* ds, char* out, u32 len) noexcept { cdatastore_get_bytes(ds, out, len); out[len] = '\0'; }

static __forceinline bool has_nul_within(const u8* s, u32 cap) noexcept {
    for (u32 i = 0; i < cap; ++i) if (s[i] == 0) return true;
    return false;
}

// 0x140BD6B70 (142B): 7-bit string (<100) + NUL check
extern "C" __declspec(noinline) bool jam_read_140BD6B70(u32* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    pkt[0] = len;
    if (len >= 0x64u) return false;
    ds_cstr(ds, reinterpret_cast<char*>(pkt), len);
    return h->read <= h->size && has_nul_within(reinterpret_cast<const u8*>(pkt), 0x64u);
}

// 0x140BC0850 (159B): 6-bit string + u32 + NUL check (64B)
extern "C" __declspec(noinline) bool jam_read_140BC0850(u32* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    pkt[0] = len;
    pkt[16] = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt), len);
    return h->read <= h->size && has_nul_within(reinterpret_cast<const u8*>(pkt), 0x40u);
}

// 0x140BC62E0 (159B): u32 + 6-bit string + NUL check (64B)
extern "C" __declspec(noinline) bool jam_read_140BC62E0(u32* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    pkt[0] = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    pkt[1] = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 1), len);
    return h->read <= h->size && has_nul_within(reinterpret_cast<const u8*>(pkt + 1), 0x40u);
}

// 0x140C3C6E0 (159B): guid + u32 + 6-bit len + sub + string
extern "C" __declspec(noinline) void jam_read_140C3C6E0(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    cdatastore_get_guid(ds, pkt + 32);
    *reinterpret_cast<u32*>(pkt + 100) = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 48) = len;
    jam_read_sub_140C4A850(pkt + 104, ds, ver);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 48), len);
}

// 0x140C3CA30 (96B): guid + 8-bit string
extern "C" __declspec(noinline) void jam_read_140C3CA30(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt + 32);
    u32 len = ds_u8(ds);
    *reinterpret_cast<u32*>(pkt + 48) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 48), len);
}

// 0x140C32F90 (173B): packet ctor + 6-bit string + 1-bit flag + u32
extern "C" __declspec(noinline) u8* jam_ctor_read_140C32F90(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278DD90;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u32*>(pkt + 84) = 0;
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    pkt[88] = br.read_bit();
    *reinterpret_cast<u32*>(pkt + 32) = len;
    *reinterpret_cast<u32*>(pkt + 84) = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 32), len);
    return pkt;
}

// 0x140B60BA0 (175B): 9-bit string (<257) + NUL check
extern "C" __declspec(noinline) bool jam_read_140B60BA0(u32* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(9);
    pkt[0] = len;
    if (len >= 0x101u) return false;
    ds_cstr(ds, reinterpret_cast<char*>(pkt), len);
    return h->read <= h->size && has_nul_within(reinterpret_cast<const u8*>(pkt), 0x101u);
}

// 0x140B3F810 (188B): 3x u32 + 9-bit string
extern "C" __declspec(noinline) void jam_read_140B3F810(u32* pkt, CDataStore* ds) noexcept {
    pkt[8] = ds_u32(ds);
    pkt[9] = ds_u32(ds);
    pkt[10] = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(9);
    pkt[11] = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 11), len);
}

// 0x140B36B00 (189B): 9-bit string + 1-bit flag + u32 + u8
extern "C" __declspec(noinline) void jam_read_140B36B00(u8* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    u32 len = br.read_bits(9);
    pkt[345] = br.read_bit();
    *reinterpret_cast<u32*>(pkt + 32) = len;
    *reinterpret_cast<u32*>(pkt + 340) = ds_u32(ds);
    pkt[344] = ds_u8(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 32), len);
}

// 0x140BD5760 (189B): 1-bit flag + 9-bit string + u32
extern "C" __declspec(noinline) void jam_read_140BD5760(u8* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    pkt[32] = br.read_bit();
    u32 len = br.read_bits(9);
    *reinterpret_cast<u32*>(pkt + 33) = len;
    *reinterpret_cast<u32*>(pkt + 548) = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 33), len);
}

// 0x1424DFD00 (206B): 7-bit string + 11-bit sub-string
extern "C" __declspec(noinline) u8 jam_read_1424DFD00(u32* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(7);
    u32 l2 = br.read_bits(11);
    pkt[0] = l1;
    pkt[20] = l2;
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    return jam_read_sub_141C48D90(pkt + 18, ds, l2, ver);
}

// 0x140AD96B0 (223B): packet ctor + 2x u32 + 2x u64 + 7-bit string
extern "C" __declspec(noinline) u8* jam_ctor_read_140AD96B0(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278D8D0;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u32*>(pkt + 32) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 36) = ds_u32(ds);
    *reinterpret_cast<u64*>(pkt + 168) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 176) = ds_u64(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 40) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 40), len);
    return pkt;
}

// 0x140B37600 (239B): guid + 3x u32 + 11-bit string + 2x 1-bit flags
extern "C" __declspec(noinline) void jam_read_140B37600(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt + 32);
    *reinterpret_cast<u32*>(pkt + 48) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 52) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 1084) = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(11);
    *reinterpret_cast<u32*>(pkt + 56) = len;
    pkt[1081] = br.read_bit();
    pkt[1082] = br.read_bit();
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 56), len);
}

// 0x140BD5E10 (147B): guid + 2x u32 + 7-bit string
extern "C" __declspec(noinline) void jam_read_140BD5E10(u32* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt + 8);
    pkt[12] = ds_u32(ds);
    pkt[13] = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    pkt[14] = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 14), len);
}

// 0x140B9C6D0 (254B): 6x u64 + 7-bit string
extern "C" __declspec(noinline) void jam_read_140B9C6D0(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u64*>(pkt) = ds_u64(ds);
    for (int off = 104; off <= 136; off += 8) *reinterpret_cast<u64*>(pkt + off) = ds_u64(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 8) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 8), len);
}

// 0x140AED430 (261B): packet ctor + 6-bit string + 3x u32 + u64 + u32
extern "C" __declspec(noinline) u8* jam_ctor_read_140AED430(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278D8B0;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 32) = len;
    *reinterpret_cast<u32*>(pkt + 84) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 88) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 92) = ds_u32(ds);
    *reinterpret_cast<u64*>(pkt + 96) = ds_u64(ds);
    *reinterpret_cast<u32*>(pkt + 104) = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 32), len);
    return pkt;
}

// 0x140AD1B90 (269B): packet ctor + guid + u8 + vector of 8B items + 6-bit string
extern "C" __declspec(noinline) u8* jam_ctor_read_140AD1B90(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278E690;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u64*>(pkt + 104) = 0;
    *reinterpret_cast<u64*>(pkt + 112) = 0;
    *reinterpret_cast<u64*>(pkt + 120) = 0;
    cdatastore_get_guid(ds, pkt + 32);
    pkt[97] = ds_u8(ds);
    u32 count = ds_u32(ds);
    jam_vec_resize_140B76270(pkt + 104, count);
    i32 n = *reinterpret_cast<const i32*>(pkt + 112);
    u8* base = *reinterpret_cast<u8**>(pkt + 104);
    for (i32 i = 0; i < n; ++i) jam_read_sub_140A9DEA0(base + i * 8, ds, 1);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 48) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 48), len);
    return pkt;
}

// 0x140B99E40 (269B): u8 + 3x u32 + 6 pairs of u32 + 7-bit string
extern "C" __declspec(noinline) void jam_read_140B99E40(u8* pkt, CDataStore* ds) noexcept {
    pkt[0] = ds_u8(ds);
    *reinterpret_cast<u32*>(pkt + 4) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 76) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 80) = ds_u32(ds);
    u32* p = reinterpret_cast<u32*>(pkt + 108);
    for (int i = 0; i < 6; ++i) {
        p[i - 6] = ds_u32(ds);
        p[i] = ds_u32(ds);
    }
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 8) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 8), len);
}

// 0x140BC0ED0 (269B): guard + 6-bit string (<49) + 7-bit string (<97) + NUL checks
extern "C" __declspec(noinline) bool jam_read_140BC0ED0(u8* pkt, CDataStore* ds) noexcept {
    if (!jam_read_sub_140BC01E0(pkt)) return false;
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    u32 l1 = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 56) = l1;
    if (l1 >= 0x31u) return false;
    u32 l2 = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 105) = l2;
    if (l2 >= 0x61u) return false;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 56), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 105), l2);
    if (h->read > h->size) return false;
    const u8* s1 = pkt + 56;
    const u8* s2 = pkt + 105;
    if (*s1 && !has_nul_within(s1, 0x31u)) return false;
    if (*s2 && !has_nul_within(s2, 0x61u)) return false;
    return true;
}

// 0x140B3B160 (202B): 2x u32 + 2x guid + u32 + guid + 6-bit string
extern "C" __declspec(noinline) void jam_read_140B3B160(u32* pkt, CDataStore* ds) noexcept {
    pkt[8] = ds_u32(ds);
    pkt[9] = ds_u32(ds);
    cdatastore_get_guid(ds, pkt + 10);
    cdatastore_get_guid(ds, pkt + 28);
    pkt[32] = ds_u32(ds);
    cdatastore_get_guid(ds, pkt + 34);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    pkt[14] = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 14), len);
}

// 0x140ACA8D0 (300B): packet ctor + embedded buffer + 6-bit string + raw blob
extern "C" __declspec(noinline) u8* jam_ctor_read_140ACA8D0(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278E230;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<void**>(pkt + 96) = &g_jam_vtbl_1425F3AC0;
    *reinterpret_cast<u64*>(pkt + 104) = 0;
    *reinterpret_cast<u32*>(pkt + 112) = 0;
    *reinterpret_cast<u32*>(pkt + 116) = 0;
    *reinterpret_cast<u32*>(pkt + 120) = 0;
    *reinterpret_cast<i32*>(pkt + 124) = -1;
    jam_buf_init_140255380(pkt + 96, pkt + 104, pkt + 112);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 32) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 32), len);
    u32 blob_len = ds_u32(ds);
    void* blob = nullptr;
    cdatastore_get_raw_alloc_1405B98B0(ds, &blob, blob_len);
    if (*reinterpret_cast<i32*>(pkt + 116) != -1) {
        using FreeFn = void(*)(void*, void*, void*, void*);
        (*reinterpret_cast<FreeFn**>(pkt + 96))[1](pkt + 96, pkt + 104, pkt + 112, pkt + 116);
    }
    *reinterpret_cast<u32*>(pkt + 120) = blob_len;
    *reinterpret_cast<void**>(pkt + 104) = blob;
    *reinterpret_cast<u32*>(pkt + 112) = 0;
    *reinterpret_cast<i32*>(pkt + 116) = -1;
    *reinterpret_cast<u32*>(pkt + 124) = 0;
    return pkt;
}

// 0x140AAA3A0 (301B): guid + u32 + 4x u8 + 3x u64 + 6-bit string + 1-bit flag
extern "C" __declspec(noinline) void jam_read_140AAA3A0(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt);
    *reinterpret_cast<u32*>(pkt + 16) = ds_u32(ds);
    for (int off = 69; off <= 72; ++off) pkt[off] = ds_u8(ds);
    *reinterpret_cast<u64*>(pkt + 80) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 96) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 104) = ds_u64(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    pkt[88] = br.read_bit();
    *reinterpret_cast<u32*>(pkt + 20) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 20), len);
}

// 0x140C18A10 (316B): u32 + optional (7x u32 + 7-bit string)
extern "C" __declspec(noinline) u8 jam_read_140C18A10(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt + 32) = ds_u32(ds);
    JamBitReader br(ds);
    u8 present = br.read_bit();
    pkt[36] = present;
    if (present) {
        *reinterpret_cast<u32*>(pkt + 40) = ds_u32(ds);
        for (int off = 144; off <= 164; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
        JamBitReader br2(ds);
        u32 len = br2.read_bits(7);
        *reinterpret_cast<u32*>(pkt + 44) = len;
        ds_cstr(ds, reinterpret_cast<char*>(pkt + 44), len);
    }
    return present;
}

// 0x1424E5800 (291B): packet ctor + 2x 6-bit string + 1-bit flag + 2x u32
extern "C" __declspec(noinline) u8* jam_ctor_read_1424E5800(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278D910;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u32*>(pkt + 84) = 0;
    *reinterpret_cast<u32*>(pkt + 140) = 0;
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
    return pkt;
}

// 0x140B2C350 (350B): 10x u32 + 7-bit string
extern "C" __declspec(noinline) void jam_read_140B2C350(u32* pkt, CDataStore* ds) noexcept {
    pkt[8] = ds_u32(ds);
    for (int i = 41; i <= 49; ++i) pkt[i] = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    pkt[9] = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 9), len);
}

} // namespace wow
