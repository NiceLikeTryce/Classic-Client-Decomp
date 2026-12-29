// JAM network packet Read(CDataStore&) deserializers, batch 4 (WowClassic 1.14.2, Tier 1 net).
// 11 clean IDA-verified readers/ctors (113B..577B = +3,390B).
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
    void jam_read_sub_140BED250(void* dst, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140B3DD30(void* dst, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BE6BA0(void* dst, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BC00A0(void* dst, CDataStore* ds, u8 ver) noexcept;
    extern void* g_jam_vtbl_14278FD40;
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
static __forceinline void ds_cstr(CDataStore* ds, char* out, u32 len) noexcept { cdatastore_get_bytes(ds, out, len); out[len] = '\0'; }

static __forceinline bool has_nul_within(const u8* s, u32 cap) noexcept {
    for (u32 i = 0; i < cap; ++i) if (s[i] == 0) return true;
    return false;
}

// 0x140B31890 (310B): 7x u32 + 14-bit u16 + 6-bit string
extern "C" __declspec(noinline) void jam_read_140B31890(u8* pkt, CDataStore* ds) noexcept {
    *reinterpret_cast<u32*>(pkt + 32) = ds_u32(ds);
    for (int off = 40; off <= 56; off += 4) *reinterpret_cast<u32*>(pkt + off) = ds_u32(ds);
    *reinterpret_cast<u32*>(pkt + 124) = ds_u32(ds);
    JamBitReader br(ds);
    *reinterpret_cast<u16*>(pkt + 36) = static_cast<u16>(br.read_bits(14));
    u32 len = br.read_bits(6);
    *reinterpret_cast<u32*>(pkt + 60) = len;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 60), len);
}

// 0x140C3C1A0 (294B): flag + 6-bit str + opt(6-bit str + guid + u32) + guid + u32
extern "C" __declspec(noinline) void jam_read_140C3C1A0(u8* pkt, CDataStore* ds) noexcept {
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
}

// 0x140C18B50 (463B): guid + u32 + u64 + opt(8-bit str + flag + 5x 97B 7-bit strings)
extern "C" __declspec(noinline) void jam_read_140C18B50(u8* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, pkt + 32);
    *reinterpret_cast<u32*>(pkt + 48) = ds_u32(ds);
    *reinterpret_cast<u64*>(pkt + 56) = ds_u64(ds);
    JamBitReader br(ds);
    u8 has_extra = br.read_bit();
    pkt[52] = has_extra;
    if (has_extra) {
        *reinterpret_cast<u32*>(pkt + 64) = br.read_bits(8);
        pkt[193] = br.read_bit();
        for (int i = 0; i < 5; ++i) *reinterpret_cast<u32*>(pkt + 194 + i * 97) = br.read_bits(7);
        for (int i = 0; i < 5; ++i) {
            u8* s = pkt + 194 + i * 97;
            ds_cstr(ds, reinterpret_cast<char*>(s), *reinterpret_cast<u32*>(s));
        }
        ds_cstr(ds, reinterpret_cast<char*>(pkt + 64), *reinterpret_cast<u32*>(pkt + 64));
    }
}

// 0x140C1B180 (240B): two 6-bit strings with NUL checks (64B each)
extern "C" __declspec(noinline) bool jam_read_140C1B180(u32* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(6);
    u32 l2 = br.read_bits(6);
    pkt[0] = l1;
    pkt[16] = l2;
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 16), l2);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size &&
           has_nul_within(reinterpret_cast<const u8*>(pkt), 0x40u) &&
           has_nul_within(reinterpret_cast<const u8*>(pkt + 16), 0x40u);
}

// 0x140C1B360 (310B): 7x u32 + 7-bit string (<97) + NUL check
extern "C" __declspec(noinline) bool jam_read_140C1B360(u32* pkt, CDataStore* ds) noexcept {
    pkt[0] = ds_u32(ds);
    for (int i = 26; i <= 31; ++i) pkt[i] = ds_u32(ds);
    JamBitReader br(ds);
    u32 len = br.read_bits(7);
    pkt[1] = len;
    if (len >= 0x61u) return false;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 1), len);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (h->read > h->size) return false;
    const u8* s = reinterpret_cast<const u8*>(pkt + 1);
    return *s == 0 || has_nul_within(s, 0x61u);
}

// 0x140B98500 (227B): 6-bit str + 4-bit str + 3 flags
extern "C" __declspec(noinline) void jam_read_140B98500(u32* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    u32 l1 = br.read_bits(6);
    u32 l2 = br.read_bits(4);
    pkt[0] = l1;
    pkt[16] = l2;
    u8* b = reinterpret_cast<u8*>(pkt);
    b[74] = br.read_bit();
    b[75] = br.read_bit();
    b[76] = br.read_bit();
    ds_cstr(ds, reinterpret_cast<char*>(pkt), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 16), l2);
}

// 0x140C1FC40 (305B): packet ctor + sub-object + 9-bit str + 12-bit str
extern "C" __declspec(noinline) u8* jam_ctor_read_140C1FC40(u8* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    *reinterpret_cast<void**>(pkt) = &g_jam_vtbl_14278FD40;
    *reinterpret_cast<void**>(pkt + 8) = a2;
    *reinterpret_cast<void**>(pkt + 16) = a3;
    *reinterpret_cast<i32*>(pkt + 24) = a5;
    for (int off = 80; off <= 120; off += 8) *reinterpret_cast<u64*>(pkt + off) = 0;
    jam_read_sub_140BED250(pkt + 32, ds, 1);
    JamBitReader br(ds);
    u32 l1 = br.read_bits(9);
    u32 l2 = br.read_bits(12);
    *reinterpret_cast<u32*>(pkt + 144) = l1;
    *reinterpret_cast<u32*>(pkt + 656) = l2;
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 144), l1);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 656), l2);
    return pkt;
}

// 0x140B3E9B0 (433B): 6 optional flags gating str8/guid/3x u32/sub-object
extern "C" __declspec(noinline) void jam_read_140B3E9B0(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    u32 offs[6] = {16, 153, 160, 168, 176, 528};
    for (int i = 0; i < 6; ++i) {
        u8 bit = br.read_bit();
        if (pkt[offs[i]] != bit) pkt[offs[i]] = bit;
    }
    if (pkt[153]) {
        JamBitReader br2(ds);
        u32 len = br2.read_bits(8);
        *reinterpret_cast<u32*>(pkt + 24) = len;
        ds_cstr(ds, reinterpret_cast<char*>(pkt + 24), len);
    }
    if (pkt[16]) cdatastore_get_guid(ds, pkt);
    if (pkt[160]) *reinterpret_cast<u32*>(pkt + 156) = ds_u32(ds);
    if (pkt[168]) *reinterpret_cast<u32*>(pkt + 164) = ds_u32(ds);
    if (pkt[176]) *reinterpret_cast<u32*>(pkt + 172) = ds_u32(ds);
    if (pkt[528]) jam_read_sub_140B3DD30(pkt + 184, ds, ver);
}

// 0x140C18D20 (118B): u32 + optional sub-object
extern "C" __declspec(noinline) u8 jam_read_140C18D20(u8* pkt, CDataStore* ds, u8 ver) noexcept {
    *reinterpret_cast<u32*>(pkt + 32) = ds_u32(ds);
    JamBitReader br(ds);
    u8 present = br.read_bit();
    pkt[36] = present;
    if (present) return jam_read_sub_140BE6BA0(pkt + 40, ds, ver);
    return present;
}

// 0x140B947D0 (577B): 7x u32 + 10/10/7/9-bit strings
extern "C" __declspec(noinline) void jam_read_140B947D0(u32* pkt, CDataStore* ds) noexcept {
    pkt[0] = ds_u32(ds);
    for (int i = 257; i <= 260; ++i) pkt[i] = ds_u32(ds);
    pkt[670] = ds_u32(ds);
    pkt[671] = ds_u32(ds);
    JamBitReader br(ds);
    pkt[1] = br.read_bits(10);
    pkt[261] = br.read_bits(10);
    pkt[517] = br.read_bits(7);
    pkt[542] = br.read_bits(9);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 1), pkt[1]);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 261), pkt[261]);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 517), pkt[517]);
    ds_cstr(ds, reinterpret_cast<char*>(pkt + 542), pkt[542]);
}

// 0x140BC1950 (113B): u32 + sub-object + bounds check
extern "C" __declspec(noinline) bool jam_read_140BC1950(u32* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt[0] = ds_u32(ds);
    if (!jam_read_sub_140BC00A0(pkt + 2, ds, ver)) return false;
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size;
}

} // namespace wow
