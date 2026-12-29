// JAM network packet Write(CDataStore&) serializers batch 2 (WowClassic 1.14.2, Tier 1 net).
// 15 clean IDA-verified packet writers (310B..675B = +6,650B).
#include "wow/types.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct CDataStore;

extern "C" {
    u8   cdatastore_put_u8(CDataStore* ds, u8 v) noexcept;
    void cdatastore_put_u16(CDataStore* ds, u16 v) noexcept;
    void cdatastore_put_u32(CDataStore* ds, u32 v) noexcept;
    void cdatastore_put_u64(CDataStore* ds, u64 v) noexcept;
    void cdatastore_put_float(CDataStore* ds, float v) noexcept;
    void cdatastore_put_guid(CDataStore* ds, const void* guid) noexcept;
    void cdatastore_put_bytes(CDataStore* ds, const void* data, u32 len) noexcept;
    void jam_flush_bits(void* bw) noexcept;
    u8   jam_write_sub_140BF76A0(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140C59170(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_141C48E40(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140C49EC0(const void* sub, CDataStore* ds) noexcept;
}

struct JamBw2 {
    CDataStore* store;
    u8          buf;
    u8          count;
    __forceinline explicit JamBw2(CDataStore* ds) noexcept : store(ds), buf(0), count(0) {}
    __forceinline void write_bit(u8 bit) noexcept {
        u8 b = bit & 1u;
        if (bit == b) {
            buf = static_cast<u8>((buf << 1) | b);
            if (++count == 8) { cdatastore_put_u8(store, buf); buf = 0; count = 0; }
        }
    }
    __forceinline void write_bits(u32 val, u32 nbits) noexcept {
        u32 v = val & ((1u << nbits) - 1u);
        i32 avail = 8 - static_cast<i32>(count);
        i32 rem = static_cast<i32>(nbits) - avail;
        if (rem == 0) { cdatastore_put_u8(store, static_cast<u8>((buf << nbits) | v)); buf = 0; count = 0; }
        else if (rem < 0) { buf = static_cast<u8>((buf << nbits) | v); count = static_cast<u8>(count + nbits); }
        else { cdatastore_put_u8(store, static_cast<u8>((buf << avail) | (v >> rem))); count = static_cast<u8>(rem); buf = static_cast<u8>(v & ((1u << rem) - 1u)); }
    }
    __forceinline void flush() noexcept { jam_flush_bits(this); }
};

// 0x140BF8470 (675B): record list + 2 strings + optional guid/u32
extern "C" __declspec(noinline) bool jam_write_140BF8470(const u32* pkt, CDataStore* ds) noexcept {
    const u8* b = reinterpret_cast<const u8*>(pkt);
    cdatastore_put_u32(ds, pkt[0]); cdatastore_put_u8(ds, b[4]);
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 10));
    cdatastore_put_u32(ds, pkt[12]);
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 14));
    cdatastore_put_u32(ds, pkt[16]); cdatastore_put_float(ds, 0.0f);
    cdatastore_put_u32(ds, pkt[18]); cdatastore_put_u32(ds, pkt[2086]);
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(b + 76)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(b + 332)));
    JamBw2 bw(ds);
    bw.write_bit(b[24]); bw.write_bit(b[36]);
    bw.write_bits(l1, 8); bw.write_bits(l2, 13); bw.flush();
    bool ok = true;
    const u8* arr = *reinterpret_cast<const u8* const*>(pkt + 2084);
    for (i32 i = 0; i < static_cast<i32>(pkt[2086]); ++i)
        ok = (jam_write_sub_140BF76A0(arr + i * 200, ds) != 0) && ok;
    if (b[24]) cdatastore_put_guid(ds, pkt + 2);
    if (b[36]) cdatastore_put_u32(ds, pkt[8]);
    cdatastore_put_bytes(ds, b + 76, l1);
    cdatastore_put_bytes(ds, b + 332, l2);
    return ok;
}

// 0x140A8D0D0 (591B): 8 u32 + 10-bit string + sub + optional u64
extern "C" __declspec(noinline) bool jam_write_140A8D0D0(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 32));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 36));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1068));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1072));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1144));
    for (int off = 1172; off <= 1180; off += 4) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + off));
    u32 l = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 42)));
    JamBw2 bw(ds);
    bw.write_bit(pkt[40]); bw.write_bit(pkt[41]); bw.write_bits(l, 10);
    bw.write_bit(pkt[1160]); bw.write_bit(pkt[1168]); bw.flush();
    bool ok = jam_write_sub_140C59170(pkt + 1080, ds) != 0;
    cdatastore_put_bytes(ds, pkt + 42, l);
    if (pkt[1160]) cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 1152));
    return ok;
}

// 0x140BABEB0 (582B): sub + array of 88B named flag entries
extern "C" __declspec(noinline) bool jam_write_140BABEB0(const u32* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, pkt[0]); cdatastore_put_u32(ds, pkt[1]);
    u32 slen = *reinterpret_cast<const u64*>(pkt + 2) ? pkt[4] + 1u : 0u;
    JamBw2 bw(ds); bw.write_bits(slen, 11); bw.flush();
    jam_write_sub_141C48E40(pkt + 2, ds);
    cdatastore_put_u32(ds, pkt[8]);
    const u8* arr = *reinterpret_cast<const u8* const*>(pkt + 6);
    for (i32 i = 0; i < static_cast<i32>(pkt[8]); ++i) {
        const u8* e = arr + i * 88;
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(e));
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(e + 4));
        u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(e + 8)));
        u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(e + 72)));
        JamBw2 eb(ds); eb.write_bits(l1, 6); eb.write_bits(l2, 4);
        eb.write_bit(e[82]); eb.write_bit(e[83]); eb.write_bit(e[84]); eb.flush();
        cdatastore_put_bytes(ds, e + 8, l1);
        cdatastore_put_bytes(ds, e + 72, l2);
    }
    return true;
}

// 0x140C42B80 (532B): 2 strings + guid + 12 u32 + 2 bytes
extern "C" __declspec(noinline) bool jam_write_140C42B80(const u8* pkt, CDataStore* ds) noexcept {
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 168)));
    JamBw2 bw(ds); bw.write_bits(l1, 7); bw.write_bits(l2, 10); bw.flush();
    cdatastore_put_guid(ds, pkt + 104);
    for (int off = 120; off <= 164; off += 4) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + off));
    cdatastore_put_u8(ds, pkt[1192]); cdatastore_put_u8(ds, pkt[1193]);
    cdatastore_put_bytes(ds, pkt, l1);
    cdatastore_put_bytes(ds, pkt + 168, l2);
    return true;
}

// 0x140C4C4D0 (530B): 2 guids + 5 u32 + 2 u64 + 2 strings + 4-bit field + flag
extern "C" __declspec(noinline) bool jam_write_140C4C4D0(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt); cdatastore_put_guid(ds, pkt + 16);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 32));
    for (int off = 604; off <= 616; off += 4) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + off));
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 624));
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 640));
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 40)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 89)));
    JamBw2 bw(ds);
    bw.write_bits(l1, 6); bw.write_bits(l2, 10);
    bw.write_bits(*reinterpret_cast<const u32*>(pkt + 632), 4);
    bw.write_bit(pkt[636]); bw.flush();
    cdatastore_put_bytes(ds, pkt + 40, l1);
    cdatastore_put_bytes(ds, pkt + 89, l2);
    return true;
}

// 0x140BB0740 (430B): 2 flags + 2 byte-length strings
extern "C" __declspec(noinline) bool jam_write_140BB0740(const char* pkt, CDataStore* ds) noexcept {
    u32 l1 = static_cast<u32>(std::strlen(pkt + 2));
    u32 l2 = static_cast<u32>(std::strlen(pkt + 258));
    JamBw2 bw(ds);
    bw.write_bit(static_cast<u8>(pkt[0])); bw.write_bit(static_cast<u8>(pkt[1]));
    bw.write_bits(l1, 8); bw.write_bits(l2, 8); bw.flush();
    cdatastore_put_bytes(ds, pkt + 2, l1);
    cdatastore_put_bytes(ds, pkt + 258, l2);
    return true;
}

// 0x140B56420 (428B): 2 u32 + 5 optional u32 flags + 5-bit value
extern "C" __declspec(noinline) bool jam_write_140B56420(const u32* pkt, CDataStore* ds) noexcept {
    const u8* b = reinterpret_cast<const u8*>(pkt);
    cdatastore_put_u32(ds, pkt[0]); cdatastore_put_u32(ds, pkt[1]);
    JamBw2 bw(ds);
    bw.write_bit(b[12]); bw.write_bit(b[20]); bw.write_bit(b[28]); bw.write_bit(b[36]); bw.write_bit(b[44]);
    bw.write_bits(b[48], 5); bw.flush();
    if (b[12]) cdatastore_put_u32(ds, pkt[2]);
    if (b[20]) cdatastore_put_u32(ds, pkt[4]);
    if (b[28]) cdatastore_put_u32(ds, pkt[6]);
    if (b[36]) cdatastore_put_u32(ds, pkt[8]);
    if (b[44]) cdatastore_put_u32(ds, pkt[10]);
    return true;
}

// 0x140BFA370 (408B): scalars + 11-bit & 10-bit strings
extern "C" __declspec(noinline) bool jam_write_140BFA370(const u32* pkt, CDataStore* ds) noexcept {
    const u8* b = reinterpret_cast<const u8*>(pkt);
    cdatastore_put_u32(ds, pkt[0]);
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 2));
    cdatastore_put_u32(ds, pkt[4]);
    cdatastore_put_u16(ds, *reinterpret_cast<const u16*>(b + 1046));
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 262));
    cdatastore_put_u32(ds, pkt[520]);
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(b + 20)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(b + 1056)));
    JamBw2 bw(ds); bw.write_bits(l1, 11); bw.write_bits(l2, 10); bw.flush();
    cdatastore_put_bytes(ds, b + 20, l1);
    cdatastore_put_bytes(ds, b + 1056, l2);
    return true;
}

// 0x140BB2320 (398B): 1 flag + 32 u32 + 24B list + 1040B named list
extern "C" __declspec(noinline) bool jam_write_140BB2320(const u8* pkt, CDataStore* ds) noexcept {
    JamBw2 bw(ds); bw.write_bit(pkt[0]); bw.flush();
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 4));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 8));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 24));
    for (int i = 0; i < 32; ++i) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 64 + i * 4));
    i32 n1 = *reinterpret_cast<const i32*>(pkt + 48);
    cdatastore_put_u32(ds, static_cast<u32>(n1));
    const u8* a1 = *reinterpret_cast<const u8* const*>(pkt + 40);
    for (i32 i = 0; i < n1; ++i) {
        cdatastore_put_guid(ds, a1 + i * 24);
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(a1 + i * 24 + 16));
    }
    i32 n2 = *reinterpret_cast<const i32*>(pkt + 24);
    const u8* a2 = *reinterpret_cast<const u8* const*>(pkt + 16);
    for (i32 i = 0; i < n2; ++i) {
        const u8* e = a2 + i * 1040;
        cdatastore_put_guid(ds, e);
        u32 l = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(e + 16)));
        JamBw2 eb(ds); eb.write_bits(l, 10); eb.flush();
        cdatastore_put_bytes(ds, e + 16, l);
    }
    return true;
}

// 0x140A6AB80 (382B): u32 + 13-bit & 9-bit strings
extern "C" __declspec(noinline) bool jam_write_140A6AB80(const u32* pkt, CDataStore* ds) noexcept {
    const u8* b = reinterpret_cast<const u8*>(pkt);
    cdatastore_put_u32(ds, pkt[0]);
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(b + 4)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(b + 8005)));
    JamBw2 bw(ds); bw.write_bits(l1, 13); bw.write_bits(l2, 9); bw.flush();
    cdatastore_put_bytes(ds, b + 4, l1);
    cdatastore_put_bytes(ds, b + 8005, l2);
    return true;
}

// 0x1424CFAA0 (372B): 5-bit & 8-bit strings + flag + u32
extern "C" __declspec(noinline) bool jam_write_1424CFAA0(const u8* pkt, CDataStore* ds) noexcept {
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 17)));
    JamBw2 bw(ds); bw.write_bits(l1, 5); bw.write_bits(l2, 8); bw.write_bit(pkt[280]); bw.flush();
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 276));
    cdatastore_put_bytes(ds, pkt, l1);
    cdatastore_put_bytes(ds, pkt + 17, l2);
    return true;
}

// 0x140BFA210 (350B): 4 flags + 4 u32 + u32 array
extern "C" __declspec(noinline) bool jam_write_140BFA210(const u8* pkt, CDataStore* ds) noexcept {
    JamBw2 bw(ds);
    bw.write_bit(pkt[0]); bw.write_bit(pkt[1]); bw.write_bit(pkt[12]); bw.write_bit(pkt[48]); bw.flush();
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 4));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 8));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 16));
    i32 n = *reinterpret_cast<const i32*>(pkt + 32);
    cdatastore_put_u32(ds, static_cast<u32>(n));
    const u32* arr = *reinterpret_cast<const u32* const*>(pkt + 24);
    for (i32 i = 0; i < n; ++i) cdatastore_put_u32(ds, arr[i]);
    return true;
}

// 0x140BF9750 (334B): 8 scalars + sub + 3 flags
extern "C" __declspec(noinline) bool jam_write_140BF9750(const u32* pkt, CDataStore* ds) noexcept {
    const u8* b = reinterpret_cast<const u8*>(pkt);
    cdatastore_put_u32(ds, pkt[0]); cdatastore_put_u32(ds, pkt[1]); cdatastore_put_u32(ds, pkt[32]);
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 34));
    for (int i = 36; i <= 39; ++i) cdatastore_put_u32(ds, pkt[i]);
    bool ok = jam_write_sub_140C49EC0(pkt + 2, ds) != 0;
    JamBw2 bw(ds); bw.write_bit(b[160]); bw.write_bit(b[161]); bw.write_bit(b[162]); bw.flush();
    return ok;
}

// 0x140BB35D0 (328B): 2 10-bit strings
extern "C" __declspec(noinline) bool jam_write_140BB35D0(const u8* pkt, CDataStore* ds) noexcept {
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 1024)));
    JamBw2 bw(ds); bw.write_bits(l1, 10); bw.write_bits(l2, 10); bw.flush();
    cdatastore_put_bytes(ds, pkt, l1);
    cdatastore_put_bytes(ds, pkt + 1024, l2);
    return true;
}

// 0x1424CF470 (310B): u32 + 2 flags + 2 7-bit strings
extern "C" __declspec(noinline) bool jam_write_1424CF470(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 32));
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 38)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 166)));
    JamBw2 bw(ds); bw.write_bit(pkt[36]); bw.write_bit(pkt[37]); bw.write_bits(l1, 7); bw.write_bits(l2, 7); bw.flush();
    cdatastore_put_bytes(ds, pkt + 38, l1);
    cdatastore_put_bytes(ds, pkt + 166, l2);
    return true;
}

} // namespace wow
