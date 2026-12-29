// JAM network packet Read(CDataStore&) deserializers, batch 3 (WowClassic 1.14.2, Tier 1 net).
// 16 clean IDA-verified readers/ctors (67B..1,005B = +6,030B).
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
    void jam_vec_resize_140B76270(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B80410(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B7CF80(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B74510(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C0FF40(void* vec, u32 count) noexcept;
    void jam_read_sub_140A9DEA0(void* dst, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140BE7430(void* dst, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140A9EA50(void* dst, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_141C48D90(void* dst, CDataStore* ds, u32 len, u8 ver) noexcept;
    u8   jam_read_sub_141C49A70(const void* s, u32 max_len) noexcept;
    extern void* g_jam_vtbl_14278EEB0;
    extern void* g_jam_vtbl_14278E070;
    extern void* g_jam_vtbl_14278D8D0;
    extern void* g_jam_vtbl_14278E1F0;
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

static __forceinline u16 ds_u16(CDataStore* ds) noexcept { u16 v = 0; cdatastore_get_u16(ds, &v); return v; }
static __forceinline u32 ds_u32(CDataStore* ds) noexcept { u32 v = 0; cdatastore_get_u32(ds, &v); return v; }
static __forceinline u64 ds_u64(CDataStore* ds) noexcept { u64 v = 0; cdatastore_get_u64(ds, &v); return v; }
static __forceinline u8  ds_u8(CDataStore* ds)  noexcept { u8  v = 0; cdatastore_get_u8(ds, &v); return v; }
static __forceinline void ds_cstr(CDataStore* ds, char* out, u32 len) noexcept { cdatastore_get_bytes(ds, out, len); out[len] = '\0'; }

static __forceinline bool has_nul_within(const u8* s, u32 cap) noexcept {
    for (u32 i = 0; i < cap; ++i) if (s[i] == 0) return true;
    return false;
}

// 0x140BEC330 (430B): guid + u32 + 8-bit str + optional 5x 97B 7-bit strings
extern "C" __declspec(noinline) void jam_read_140BEC330(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt);
    *reinterpret_cast<u32*>(pkt + 16) = ds_u32(ds);
    u32 main_len = ds_u8(ds);
    *reinterpret_cast<u32*>(pkt + 20) = main_len;
    JamBitReader br(ds);
    u8 has_extra = br.read_bit();
    pkt[149] = has_extra;
    if (has_extra) {
        for (int i = 0; i < 5; ++i) *reinterpret_cast<u32*>(pkt + 150 + i * 97) = br.read_bits(7);
        for (int i = 0; i < 5; ++i) {
            u8* s = pkt + 150 + i * 97;
            ds_cstr(ds, reinterpret_cast<char*>(s), *reinterpret_cast<u32*>(s));
        }
    }
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 20), main_len);
}

// 0x140B9BE10 (145B): 5 flags + u32
extern "C" __declspec(noinline) u32 jam_read_140B9BE10(u8* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    for (int i = 0; i < 5; ++i) pkt[i] = br.read_bit();
    u32 v = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 8) = v;
    return v;
}

// 0x140ADE390 (365B): packet ctor + u64 + 4x u32 + u32 vec + 7-bit string
extern "C" __declspec(noinline) u8* jam_ctor_read_140ADE390(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278EEB0;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u64*>(pkt + 184) = 0;
    *reinterpret_cast<u64*>(pkt + 192) = 0;
    *reinterpret_cast<u64*>(pkt + 200) = 0;
    *reinterpret_cast<u64*>(pkt + 32) = ds_u64(ds);
    *reinterpret_cast<u32*>(pkt + 40) = ds_u32(ds);
    for (int off = 172; off <= 180; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    jam_vec_resize_u32(pkt + 184, ds_u32(ds));
    u32* arr = *reinterpret_cast<u32**>(pkt + 184);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 192); ++i) arr[i] = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 44) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 44), len);
    return pkt;
}

// 0x140ADAA10 (367B): packet ctor + 7x u32 + 14-bit u16 + 6-bit string
extern "C" __declspec(noinline) u8* jam_ctor_read_140ADAA10(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278E070;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u64*>(pkt + 40) = 0;
    *reinterpret_cast<u32*>(pkt + 48) = 0;
    *reinterpret_cast<u16*>(pkt + 36) = 0;
    *reinterpret_cast<u32*>(pkt + 124) = 0;
    *reinterpret_cast<u32*>(pkt + 32) = ds_u32(ds);
    for (int off = 40; off <= 56; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 124) = ds_u32(ds);
    JamBitReader br(ds);
    *reinterpret_cast<u16*>(pkt + 36) = static_cast<u16>(br.read_bits(14));
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 60) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 60), len);
    return pkt;
}

// 0x140AACBC0 (382B): guid + realm chk + u32 + 4x u8 + 3x u64 + 6-bit str (<49) + flag + NUL check
extern "C" __declspec(noinline) bool jam_read_140AACBC0(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt);
    if ((*reinterpret_cast<const u64*>(pkt + 8) >> 58) >= 0x35u) return false;
    *reinterpret_cast<u32*>(pkt + 16) = ds_u32(ds);
    for (int off = 69; off <= 72; ++off) pkt[off] = ds_u8(ds);
    *reinterpret_cast<u64*>(pkt + 80) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 96) = ds_u64(ds);
    *reinterpret_cast<u64*>(pkt + 104) = ds_u64(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 20) = len;
    if (len >= 0x31u) return false;
    pkt[88] = br.read_bit();
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 20), len);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size && has_nul_within(pkt + 20, 0x31u);
}

// 0x140A64C30 (168B): u32 + u8 + 9-bit string
extern "C" __declspec(noinline) void jam_read_140A64C30(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt) = ds_u32(ds);
    pkt[4] = ds_u8(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(9);
    *reinterpret_cast<u32*>(pkt + 5) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 5), len);
}

// 0x140C09820 (419B): 10x (5-bit len < 32, 1-bit flag) + 10x 32B strings + NUL checks
extern "C" __declspec(noinline) bool jam_read_140C09820(u8* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    for (int i = 0; i < 10; ++i) {
        u32 len = br.read_bits(5);
        *reinterpret_cast<u32*>(pkt + i * 32) = len;
        if (len >= 0x20u) return false;
        pkt[320 + i] = br.read_bit();
    }
    for (int i = 0; i < 10; ++i) {
        u8* s = pkt + i * 32;
        ds_cstr(ds, reinterpret_cast<char*>(s), *reinterpret_cast<u32*>(s));
    }
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (h->read > h->size) return false;
    for (int i = 0; i < 10; ++i) if (!has_nul_within(pkt + i * 32, 0x20u)) return false;
    return true;
}

// 0x140BEC4E0 (397B): guid + u32 + vec<240B> + 6-bit str + 3x u8 + vec<8B> + read vecs
extern "C" __declspec(noinline) void jam_read_140BEC4E0(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    cdatastore_get_guid(ds, pkt);
    *reinterpret_cast<u32*>(pkt + 16) = ds_u32(ds);
    jam_vec_resize_140C0FF40(pkt + 104, ds_u32(ds));
    JamBitReader br(ds);
    *reinterpret_cast<u32*>(pkt + 24) = br.read_bits(6);
    pkt[73] = ds_u8(ds);
    pkt[74] = ds_u8(ds);
    pkt[75] = ds_u8(ds);
    jam_vec_resize_140B76270(pkt + 80, ds_u32(ds));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 24), *reinterpret_cast<u32*>(pkt + 24));
    u8* v1 = *reinterpret_cast<u8**>(pkt + 80);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 88); ++i) jam_read_sub_140A9DEA0(v1 + i * 8, ds, ver);
    u8* v2 = *reinterpret_cast<u8**>(pkt + 104);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 112); ++i) jam_read_sub_140BE7430(v2 + i * 240, ds, ver);
}

// 0x140C32A10 (67B): zero-init packet ctor
extern "C" __declspec(noinline) u8* jam_ctor_140C32A10(u8* pkt) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278D8D0;
    *reinterpret_cast<u32*>(pkt + 24) = 0;
    *reinterpret_cast<u64*>(pkt + 40) = 0;
    *reinterpret_cast<u64*>(pkt + 48) = 0;
    *reinterpret_cast<u32*>(pkt + 108) = 0;
    *reinterpret_cast<u64*>(pkt + 112) = 0;
    *reinterpret_cast<u64*>(pkt + 120) = 0;
    pkt[128] = 0;
    *reinterpret_cast<u32*>(pkt + 180) = 0;
    return pkt;
}

// 0x1424F3BF0 (357B): 9/9/8/4-bit lens + u16 + u32 + 3 sub-strings + 4-bit cstr
extern "C" __declspec(noinline) void jam_read_1424F3BF0(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    *reinterpret_cast<u32*>(pkt + 40) = br.read_bits(9);
    *reinterpret_cast<u32*>(pkt + 56) = br.read_bits(9);
    *reinterpret_cast<u32*>(pkt + 72) = br.read_bits(8);
    *reinterpret_cast<u32*>(pkt + 80) = br.read_bits(4);
    *reinterpret_cast<u16*>(pkt + 96) = ds_u16(ds);
    *reinterpret_cast<u32*>(pkt + 100) = ds_u32(ds);
    jam_read_sub_141C48D90(pkt + 32, ds, *reinterpret_cast<u32*>(pkt + 40), ver);
    jam_read_sub_141C48D90(pkt + 48, ds, *reinterpret_cast<u32*>(pkt + 56), ver);
    jam_read_sub_141C48D90(pkt + 64, ds, *reinterpret_cast<u32*>(pkt + 72), ver);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 80), *reinterpret_cast<u32*>(pkt + 80));
}

// 0x140AE4D20 (217B): packet ctor + vec<24B> + 2 flags
extern "C" __declspec(noinline) u8* jam_ctor_read_140AE4D20(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278E1F0;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u64*>(pkt + 32) = 0;
    *reinterpret_cast<u64*>(pkt + 40) = 0;
    *reinterpret_cast<u64*>(pkt + 48) = 0;
    *reinterpret_cast<u16*>(pkt + 56) = 0;
    jam_vec_resize_140B7CF80(pkt + 32, ds_u32(ds));
    u8* base = *reinterpret_cast<u8**>(pkt + 32);
    for (i32 i = 0; i < *reinterpret_cast<const i32*>(pkt + 40); ++i) jam_read_sub_140A9EA50(base + i * 24, ds, 1);
    JamBitReader br(ds);
    pkt[56] = br.read_bit();
    pkt[57] = br.read_bit();
    return pkt;
}

// 0x140C32870 (411B): packet ctor + flag + 6-bit str + opt(6-bit str + guid + u32) + guid + u32
extern "C" __declspec(noinline) u8* jam_ctor_read_140C32870(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278D8D0;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    *reinterpret_cast<u64*>(pkt + 40) = 0;
    *reinterpret_cast<u64*>(pkt + 48) = 0;
    *reinterpret_cast<u32*>(pkt + 108) = 0;
    *reinterpret_cast<u64*>(pkt + 112) = 0;
    *reinterpret_cast<u64*>(pkt + 120) = 0;
    pkt[128] = 0;
    *reinterpret_cast<u32*>(pkt + 180) = 0;
    JamBitReader br(ds);
    u8 has_opt = br.read_bit();
    pkt[32] = has_opt;
    *reinterpret_cast<u32*>(pkt + 56) = br.read_bits(6);
    if (has_opt) {
        *reinterpret_cast<u32*>(pkt + 128) = br.read_bits(6);
        cdatastore_get_guid(ds, pkt + 112);
        *reinterpret_cast<u32*>(pkt + 180) = ds_u32(ds);
        ds_cstr(ds, reinterpret_cast<char*>(pkt + 128), *reinterpret_cast<u32*>(pkt + 128));
    }
    cdatastore_get_guid(ds, pkt + 40);
    *reinterpret_cast<u32*>(pkt + 108) = ds_u32(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 56), *reinterpret_cast<u32*>(pkt + 56));
    return pkt;
}

// 0x140BBD080 (1,005B): u32 + guid (<0x35) + 7x u32 + u16 + 5x u32 + 12 strings + NUL checks
extern "C" __declspec(noinline) bool jam_read_140BBD080(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt) = ds_u32(ds);
    cdatastore_get_guid(ds, pkt + 8);
    if ((*reinterpret_cast<const u64*>(pkt + 16) >> 58) >= 0x35u) return false;
    for (int off = 4248; off <= 4272; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    *reinterpret_cast<u16*>(pkt + 4276) = ds_u16(ds);
    for (int off = 4280; off <= 4296; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    JamBitReader br(ds);
    *reinterpret_cast<u32*>(pkt + 24) = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 152) = br.read_bits(12);
    for (int i = 0; i < 10; ++i) {
        u32 len = br.read_bits(6);
        *reinterpret_cast<u32*>(pkt + 4300 + i * 64) = len;
        if (len >= 0x40u) return false;
    }
    for (int i = 0; i < 10; ++i) {
        u8* s = pkt + 4300 + i * 64;
        ds_cstr(ds, reinterpret_cast<char*>(s), *reinterpret_cast<u32*>(s));
    }
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 24), *reinterpret_cast<u32*>(pkt + 24));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 152), *reinterpret_cast<u32*>(pkt + 152));
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (h->read > h->size) return false;
    if (!has_nul_within(pkt + 24, 0x80u) || !has_nul_within(pkt + 152, 0x1000u)) return false;
    for (int i = 0; i < 10; ++i) if (!has_nul_within(pkt + 4300 + i * 64, 0x40u)) return false;
    return true;
}

// 0x1424DFA50 (685B): 3 cstrs + u32 + vec<16B> of 11-bit sub-strings
extern "C" __declspec(noinline) void jam_read_1424DFA50(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    *reinterpret_cast<u32*>(pkt) = br.read_bits(7);
    *reinterpret_cast<u32*>(pkt + 65) = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 98) = br.read_bits(8);
    *reinterpret_cast<u32*>(pkt + 228) = ds_u32(ds);
    jam_vec_resize_140B80410(pkt + 232, ds_u32(ds));
    ds_cstr(ds, reinterpret_cast<char*>(pkt), *reinterpret_cast<u32*>(pkt));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 65), *reinterpret_cast<u32*>(pkt + 65));
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 98), *reinterpret_cast<u32*>(pkt + 98));
    i32 n = *reinterpret_cast<const i32*>(pkt + 240);
    u8* base = *reinterpret_cast<u8**>(pkt + 232);
    JamBitReader br2(ds);
    for (i32 i = 0; i < n; ++i) *reinterpret_cast<u32*>(base + i * 16 + 8) = br2.read_bits(11);
    for (i32 i = 0; i < n; ++i) jam_read_sub_141C48D90(base + i * 16, ds, *reinterpret_cast<u32*>(base + i * 16 + 8), ver);
}

// 0x140B5E150 (431B): 6-bit str (<49) + 6-bit sub-str (<=40) + 2 flags + guid (<0x35) + 5x u8
extern "C" __declspec(noinline) bool jam_read_140B5E150(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt) = l1;
    if (l1 >= 0x31u) return false;
    u32 l2 = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 64) = l2;
    if (l2 > 0x28u) return false;
    pkt[93] = br.read_bit();
    pkt[94] = br.read_bit();
    cdatastore_get_guid(ds, pkt + 72);
    if ((*reinterpret_cast<const u64*>(pkt + 80) >> 58) >= 0x35u) return false;
    for (int off = 88; off <= 92; ++off) pkt[off] = ds_u8(ds);
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    if (!jam_read_sub_141C48D90(pkt + 56, ds, l2, ver)) return false;
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size && has_nul_within(pkt, 0x31u) && jam_read_sub_141C49A70(pkt + 56, 40);
}

// 0x140B2C190 (184B): guid + vec<128B> of 7-bit strings
extern "C" __declspec(noinline) void jam_read_140B2C190(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt + 32);
    jam_vec_resize_140B74510(pkt + 48, ds_u32(ds));
    i32 n = *reinterpret_cast<const i32*>(pkt + 56);
    u8* base = *reinterpret_cast<u8**>(pkt + 48);
    for (i32 i = 0; i < n; ++i) {
        u8* s = base + i * 128;
        JamBitReader br(ds);
        u32 len = br.read_bits(7);
        *reinterpret_cast<u32*>(s) = len;
        ds_cstr(ds, reinterpret_cast<char*>(s), len);
    }
}

} // namespace wow
