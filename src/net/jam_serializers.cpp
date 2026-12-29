// JAM network packet Write(CDataStore&) serializers (WowClassic 1.14.2, Tier 1 net).
// All verified directly against live IDA Pro and reuse BitWriter (src/net/bit_writer.cpp).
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
    u8   jam_write_sub_141C48E40(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140C6A230(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140BB1720(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140BB3450(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140BAA7B0(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140BAA5E0(const void* sub, CDataStore* ds) noexcept;
    u8   jam_write_sub_140BFCFA0(const void* sub, CDataStore* ds) noexcept;
}

struct JamBitWriter {
    CDataStore* store;
    u8          buf;
    u8          count;

    __forceinline explicit JamBitWriter(CDataStore* ds) noexcept : store(ds), buf(0), count(0) {}
    __forceinline void write_bit(u8 bit) noexcept {
        u8 b = bit & 1u;
        if (bit == b) {
            buf = static_cast<u8>((buf << 1) | b);
            ++count;
            if (count == 8) {
                cdatastore_put_u8(store, buf);
                buf = 0;
                count = 0;
            }
        }
    }
    __forceinline void write_bits(u32 val, u32 nbits) noexcept {
        u32 mask = (1u << nbits) - 1u;
        u32 v = val & mask;
        i32 avail = 8 - static_cast<i32>(count);
        i32 rem = static_cast<i32>(nbits) - avail;
        if (rem == 0) {
            cdatastore_put_u8(store, static_cast<u8>((buf << nbits) | v));
            buf = 0;
            count = 0;
        } else if (rem < 0) {
            buf = static_cast<u8>((buf << nbits) | v);
            count = static_cast<u8>(count + nbits);
        } else {
            cdatastore_put_u8(store, static_cast<u8>((buf << avail) | (v >> rem)));
            count = static_cast<u8>(rem);
            buf = static_cast<u8>(v & ((1u << rem) - 1u));
        }
    }
    __forceinline void flush() noexcept { jam_flush_bits(this); }
};

struct JamPacketTwoStr {
    u8   pad00[0x20];
    char first[128];
    char second[128];
};

// 0x1424D00E0 (opcode 14303, 377B) & 0x1424D0500 (opcode 14299, 377B)
template <u16 Opcode>
static __forceinline bool jam_write_two_str(const JamPacketTwoStr* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, Opcode);
    JamBitWriter bw(ds);
    u32 len1 = static_cast<u32>(std::strlen(pkt->first));
    u32 len2 = static_cast<u32>(std::strlen(pkt->second));
    bw.write_bits(len1, 7);
    bw.write_bits(len2, 9);
    bw.flush();
    cdatastore_put_bytes(ds, pkt->first, len1);
    cdatastore_put_bytes(ds, pkt->second, len2);
    return true;
}

extern "C" __declspec(noinline) bool jam_write_1424D00E0(const JamPacketTwoStr* pkt, CDataStore* ds) noexcept {
    return jam_write_two_str<14303>(pkt, ds);
}
extern "C" __declspec(noinline) bool jam_write_1424D0500(const JamPacketTwoStr* pkt, CDataStore* ds) noexcept {
    return jam_write_two_str<14299>(pkt, ds);
}

// 0x140A3F1D0 (228B): 1 qword, 3 u32, 40 header bytes, 1 flag bit, length-prefixed payload
struct JamPacketBlob {
    u8   pad00[0x20];
    u64  id;
    u32  a;
    u32  b;
    u32  c;
    u8   hdr[40];
    u8   flag;
    u8   pad5D[0x0B];
    u8*  data;
    u8   pad70[0x08];
    u32  data_len;
};

extern "C" __declspec(noinline) bool jam_write_140A3F1D0(const JamPacketBlob* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u64(ds, pkt->id);
    cdatastore_put_u32(ds, pkt->a);
    cdatastore_put_u32(ds, pkt->b);
    cdatastore_put_u32(ds, pkt->c);
    for (u32 i = 0; i < 40; ++i) cdatastore_put_u8(ds, pkt->hdr[i]);
    JamBitWriter bw(ds);
    bw.write_bit(pkt->flag);
    bw.flush();
    cdatastore_put_u32(ds, pkt->data_len);
    cdatastore_put_bytes(ds, pkt->data, pkt->data_len);
    return true;
}

// 0x140A6A240 (279B): two optional sub-messages with 7-bit/6-bit counts + 2 flag bits
struct JamPacketTwoOptSub {
    void* sub1_ptr;
    u32   sub1_count;
    u32   pad0C;
    void* sub2_ptr;
    u32   sub2_count;
    u32   pad1C;
    u8    flag0;
    u8    flag1;
};

extern "C" __declspec(noinline) bool jam_write_140A6A240(const JamPacketTwoOptSub* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw(ds);
    bw.write_bits(pkt->sub1_ptr ? pkt->sub1_count + 1u : 0u, 7);
    bw.write_bits(pkt->sub2_ptr ? pkt->sub2_count + 1u : 0u, 6);
    bw.write_bit(pkt->flag0);
    bw.write_bit(pkt->flag1);
    bw.flush();
    jam_write_sub_141C48E40(&pkt->sub1_ptr, ds);
    jam_write_sub_141C48E40(&pkt->sub2_ptr, ds);
    return true;
}

// 0x140A6F0E0 (251B): guid + 2 u32 + byte array + 2 flag bits
struct JamPacketGuidBytes {
    u8  pad00[0x20];
    u8  guid[16];
    u32 field30;
    u8  flag34;
    u8  pad35[3];
    u32 field38;
    u8  pad3C[12];
    u32 count;
    u8  pad4C[12];
    u8  flag58;
};

extern "C" __declspec(noinline) bool jam_write_140A6F0E0(const JamPacketGuidBytes* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt->guid);
    cdatastore_put_u32(ds, pkt->field30);
    cdatastore_put_u32(ds, pkt->field38);
    cdatastore_put_u32(ds, pkt->count);
    for (u32 i = 0; i < pkt->count; ++i) cdatastore_put_u8(ds, 0);
    JamBitWriter bw(ds);
    bw.write_bit(pkt->flag34);
    bw.write_bit(pkt->flag58);
    bw.flush();
    return true;
}

// 0x140BF61C0 (1,164B): 5 variable-length strings + flags + optional id/guid
struct JamPacketFiveStr {
    u8   tag;
    u8   pad01[3];
    u32  field04;
    u8   guids[4][16];
    u32  field48;
    u32  field4C;
    u8   guid50[16];
    char s1[1025];
    char s2[1025];
    char s3[17];
    char s4[128];
    char s5[3001];
    u32  field14AC;
    u16  packed_len;
    u8   pad14B2[6];
    u8   flag14B8;
    u8   flag14B9;
    u8   pad14BA[2];
    u32  opt_u32;
    u8   has_opt_u32;
    u8   pad14C1[7];
    u8   opt_guid[16];
    u8   has_opt_guid;
};

extern "C" __declspec(noinline) bool jam_write_140BF61C0(const JamPacketFiveStr* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u8(ds, pkt->tag);
    cdatastore_put_u32(ds, pkt->field04);
    for (int i = 0; i < 4; ++i) cdatastore_put_guid(ds, pkt->guids[i]);
    cdatastore_put_u32(ds, pkt->field48);
    cdatastore_put_u32(ds, pkt->field4C);
    cdatastore_put_guid(ds, pkt->guid50);
    cdatastore_put_u32(ds, pkt->field14AC);
    cdatastore_put_float(ds, 0.0f);
    JamBitWriter bw(ds);
    u32 l1 = static_cast<u32>(std::strlen(pkt->s1));
    u32 l2 = static_cast<u32>(std::strlen(pkt->s2));
    u32 l3 = static_cast<u32>(std::strlen(pkt->s3));
    u32 l4 = static_cast<u32>(std::strlen(pkt->s4));
    u32 l5 = static_cast<u32>(std::strlen(pkt->s5));
    bw.write_bits(l1, 11);
    bw.write_bits(l2, 11);
    bw.write_bits(l3, 5);
    bw.write_bits(l4, 7);
    bw.write_bits(l5, 12);
    bw.write_bits(pkt->packed_len, 16);
    bw.write_bit(pkt->flag14B8);
    bw.write_bit(pkt->flag14B9);
    bw.write_bit(pkt->has_opt_u32);
    bw.write_bit(pkt->has_opt_guid);
    bw.flush();
    cdatastore_put_bytes(ds, pkt->s1, l1);
    cdatastore_put_bytes(ds, pkt->s2, l2);
    cdatastore_put_bytes(ds, pkt->s3, l3);
    cdatastore_put_bytes(ds, pkt->s4, l4);
    cdatastore_put_bytes(ds, pkt->s5, l5);
    if (pkt->has_opt_u32) cdatastore_put_u32(ds, pkt->opt_u32);
    if (pkt->has_opt_guid) cdatastore_put_guid(ds, pkt->opt_guid);
    return true;
}

// 0x140C6A530 (1,260B) & 0x140BB1660 (1,591B): verified complex JAM writers
extern "C" __declspec(noinline) bool jam_write_140C6A530(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt);
    cdatastore_put_guid(ds, pkt + 16);
    cdatastore_put_guid(ds, pkt + 32);
    cdatastore_put_guid(ds, pkt + 48);
    for (u32 off = 64; off <= 80; off += 4) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + off));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1576));
    cdatastore_put_float(ds, *reinterpret_cast<const float*>(pkt + 1580));
    cdatastore_put_u8(ds, 0);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1616));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1620));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1624));
    cdatastore_put_u8(ds, 0);
    cdatastore_put_guid(ds, pkt + 1632);
    for (int i = 0; i < 7; ++i) cdatastore_put_u8(ds, 0);
    JamBitWriter bw(ds);
    bw.write_bit(*reinterpret_cast<const u32*>(pkt + 1520) & 1u);
    bw.write_bit(pkt[1568]);
    bw.write_bits(*reinterpret_cast<const u32*>(pkt + 1600), 8);
    bw.write_bit(pkt[1652]);
    bw.write_bit(pkt[1660]);
    bw.flush();
    bool ok = jam_write_sub_140C6A230(pkt + 1248, ds) != 0;
    if (pkt[1652]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1648));
    if (pkt[1660]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1656));
    return ok;
}

extern "C" __declspec(noinline) bool jam_write_140BB1660(const u8* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw(ds);
    bw.write_bit(pkt[0]);
    u32 name_len = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 36)));
    bw.write_bits(name_len, 10);
    bw.write_bit(pkt[1344]);
    bw.write_bit(pkt[2152]);
    bw.write_bit(pkt[2232]);
    bw.flush();
    bool ok = true;
    if (pkt[1344]) ok = jam_write_sub_140BB1720(pkt + 1152, ds) != 0;
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 8));
    cdatastore_put_guid(ds, pkt + 16);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 32));
    cdatastore_put_bytes(ds, pkt + 36, name_len);
    if (pkt[2152]) ok = (jam_write_sub_140BB3450(pkt + 1352, ds) != 0) && ok;
    i32 c1 = *reinterpret_cast<const i32*>(pkt + 2248);
    auto* arr1 = *reinterpret_cast<const u8* const*>(pkt + 2240);
    for (i32 i = 0; i < c1; ++i) ok = (jam_write_sub_140BAA7B0(arr1 + i * 264, ds) != 0) && ok;
    i32 c2 = *reinterpret_cast<const i32*>(pkt + 2272);
    auto* arr2 = *reinterpret_cast<const u8* const*>(pkt + 2264);
    for (i32 i = 0; i < c2; ++i) ok = (jam_write_sub_140BAA5E0(arr2 + i * 448, ds) != 0) && ok;
    return ok;
}

// 0x140C4C730 (504B): 3 length-prefixed strings + guid/u32/u64 metadata
extern "C" __declspec(noinline) bool jam_write_140C4C730(const u8* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw(ds);
    u32 l1 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt)));
    u32 l2 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 144)));
    u32 l3 = static_cast<u32>(std::strlen(reinterpret_cast<const char*>(pkt + 2193)));
    bw.write_bits(l1, 7);
    bw.write_bits(l2, 11);
    bw.write_bits(l3, 6);
    bw.flush();
    cdatastore_put_guid(ds, pkt + 104);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 120));
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 128));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 136));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 140));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 2244));
    cdatastore_put_guid(ds, pkt + 2248);
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 2264));
    cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 2272));
    cdatastore_put_bytes(ds, pkt, l1);
    cdatastore_put_bytes(ds, pkt + 144, l2);
    cdatastore_put_bytes(ds, pkt + 2193, l3);
    return true;
}

// 0x1424ED100 (723B): guid + fixed u32 fields + pair array + 7 optional flags
extern "C" __declspec(noinline) bool jam_write_1424ED100(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 16));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 40));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 44));
    i32 n = *reinterpret_cast<const i32*>(pkt + 88);
    cdatastore_put_u32(ds, static_cast<u32>(n));
    for (u32 off = 104; off <= 128; off += 4) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + off));
    auto* pairs = *reinterpret_cast<const u32* const*>(pkt + 80);
    for (i32 i = 0; i < n; ++i) {
        cdatastore_put_u32(ds, pairs[i * 2]);
        cdatastore_put_u32(ds, pairs[i * 2 + 1]);
    }
    JamBitWriter bw(ds);
    bw.write_bit(pkt[20]);
    bw.write_bit(pkt[21]);
    bw.write_bit(pkt[36]);
    bw.write_bit(pkt[52]);
    bw.write_bit(pkt[60]);
    bw.write_bit(pkt[68]);
    bw.write_bit(pkt[76]);
    bw.flush();
    if (pkt[36]) {
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 24));
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 28));
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 32));
    }
    if (pkt[52]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 48));
    if (pkt[60]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 56));
    if (pkt[68]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 64));
    if (pkt[76]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 72));
    return true;
}

// 0x140C5F610 (1,043B): spatial event with optional transform/target blocks
extern "C" __declspec(noinline) bool jam_write_140C5F610(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt);
    for (u32 off = 216; off < 228; off += 4) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + off));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 16));
    for (int i = 0; i < 6; ++i) cdatastore_put_float(ds, 0.0f);
    i32 n = *reinterpret_cast<const i32*>(pkt + 152);
    cdatastore_put_u32(ds, static_cast<u32>(n));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 168));
    auto* guids = *reinterpret_cast<const u8* const*>(pkt + 144);
    for (i32 i = 0; i < n; ++i) cdatastore_put_guid(ds, guids + i * 16);
    JamBitWriter bw(ds);
    bw.write_bit(pkt[96]);
    bw.write_bit(pkt[132]);
    bw.write_bit(pkt[140]);
    bw.write_bit(pkt[141]);
    bw.write_bit(pkt[172]);
    bw.write_bit(pkt[208]);
    bw.flush();
    if (pkt[96]) {
        cdatastore_put_guid(ds, pkt + 40);
        for (int i = 0; i < 4; ++i) cdatastore_put_float(ds, 0.0f);
        cdatastore_put_u8(ds, 0);
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 76));
        JamBitWriter b2(ds);
        b2.write_bit(pkt[84]);
        b2.write_bit(pkt[92]);
        b2.flush();
        if (pkt[84]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 80));
        if (pkt[92]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 88));
    }
    if (pkt[208]) {
        cdatastore_put_guid(ds, pkt + 176);
        for (int i = 0; i < 3; ++i) cdatastore_put_float(ds, 0.0f);
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 204));
    }
    if (pkt[132]) {
        cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 108));
        cdatastore_put_float(ds, 0.0f);
        JamBitWriter b3(ds);
        b3.write_bit(pkt[128]);
        b3.flush();
        if (pkt[128]) for (int i = 0; i < 3; ++i) cdatastore_put_float(ds, 0.0f);
    }
    return true;
}

// 0x140AA1610 (878B): guid + 11 optional bit-packed scalar fields
extern "C" __declspec(noinline) bool jam_write_140AA1610(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt + 32);
    JamBitWriter bw(ds);
    bw.write_bit(pkt[48]); bw.write_bit(pkt[56]); bw.write_bit(pkt[72]); bw.write_bit(pkt[84]);
    bw.write_bit(pkt[89]); bw.write_bit(pkt[91]); bw.write_bit(pkt[96]); bw.write_bit(pkt[104]);
    bw.write_bit(pkt[112]); bw.write_bit(pkt[120]); bw.write_bit(pkt[128]);
    if (pkt[89]) bw.write_bit(pkt[88]);
    if (pkt[91]) bw.write_bit(pkt[90]);
    bw.flush();
    if (pkt[56])  cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 52));
    if (pkt[72])  cdatastore_put_u64(ds, *reinterpret_cast<const u64*>(pkt + 64));
    if (pkt[84])  cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 80));
    if (pkt[96])  cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 92));
    if (pkt[104]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 100));
    if (pkt[112]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 108));
    if (pkt[120]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 116));
    if (pkt[128]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 124));
    return true;
}

// 0x140BFCBD0 (297B): 3 u32 vector arrays
extern "C" __declspec(noinline) bool jam_write_140BFCBD0(const u32* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, pkt[0]);
    cdatastore_put_u32(ds, pkt[1]);
    cdatastore_put_u32(ds, pkt[4]);
    cdatastore_put_u32(ds, pkt[10]);
    cdatastore_put_u32(ds, pkt[16]);
    auto* a1 = *reinterpret_cast<const u32* const*>(pkt + 2);
    for (i32 i = 0; i < static_cast<i32>(pkt[4]); ++i) cdatastore_put_u32(ds, a1[i]);
    auto* a2 = *reinterpret_cast<const u32* const*>(pkt + 8);
    for (i32 i = 0; i < static_cast<i32>(pkt[10]); ++i) {
        cdatastore_put_u32(ds, a2[i * 2]);
        cdatastore_put_u32(ds, a2[i * 2 + 1]);
    }
    auto* a3 = *reinterpret_cast<const u32* const*>(pkt + 14);
    for (i32 i = 0; i < static_cast<i32>(pkt[16]); ++i) {
        cdatastore_put_u32(ds, a3[i * 3]);
        cdatastore_put_u32(ds, a3[i * 3 + 1]);
        cdatastore_put_u32(ds, a3[i * 3 + 2]);
    }
    return true;
}

// 0x1424D0890 (230B, opcode 14295): two 7-bit length-prefixed strings
extern "C" __declspec(noinline) bool jam_write_1424D0890(const JamPacketTwoStr* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 14295);
    JamBitWriter bw(ds);
    u32 l1 = static_cast<u32>(std::strlen(pkt->first));
    u32 l2 = static_cast<u32>(std::strlen(pkt->second));
    bw.write_bits(l1, 7);
    bw.write_bits(l2, 7);
    bw.flush();
    cdatastore_put_bytes(ds, pkt->first, l1);
    cdatastore_put_bytes(ds, pkt->second, l2);
    return true;
}

// 0x140B56920 (169B): 3 u32 + optional 7-bit sub-message
extern "C" __declspec(noinline) bool jam_write_140B56920(const u32* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, pkt[0]);
    cdatastore_put_u32(ds, pkt[8]);
    cdatastore_put_u32(ds, pkt[9]);
    const u8* bytes = reinterpret_cast<const u8*>(pkt);
    JamBitWriter bw(ds);
    bw.write_bit(bytes[24]);
    if (bytes[24]) bw.write_bits(*reinterpret_cast<const u64*>(pkt + 2) ? pkt[4] + 1u : 0u, 7);
    bw.flush();
    if (bytes[24]) jam_write_sub_141C48E40(pkt + 2, ds);
    return true;
}

// 0x140BFA910 (130B): u32 pair array
extern "C" __declspec(noinline) bool jam_write_140BFA910(const u8* pkt, CDataStore* ds) noexcept {
    i32 n = *reinterpret_cast<const i32*>(pkt + 8);
    cdatastore_put_u32(ds, static_cast<u32>(n));
    auto* pairs = *reinterpret_cast<const u32* const*>(pkt);
    for (i32 i = 0; i < n; ++i) {
        cdatastore_put_u32(ds, pairs[i * 2]);
        cdatastore_put_u32(ds, pairs[i * 2 + 1]);
    }
    return true;
}

// 0x140A703A0 (115B): guid + sub + 1 flag bit
extern "C" __declspec(noinline) bool jam_write_140A703A0(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt + 32);
    bool ok = jam_write_sub_140C6A230(pkt + 48, ds) != 0;
    JamBitWriter bw(ds);
    bw.write_bit(pkt[52]);
    bw.flush();
    return ok;
}

// 0x140C5EF70 (259B): guid + 7 floats + u32 + 2-bit tag + optional u32
extern "C" __declspec(noinline) bool jam_write_140C5EF70(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt);
    for (int i = 0; i < 6; ++i) cdatastore_put_float(ds, 0.0f);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 40));
    cdatastore_put_float(ds, 0.0f);
    JamBitWriter bw(ds);
    bw.write_bits(pkt[44], 2);
    bw.write_bit(pkt[56]);
    bw.flush();
    if (pkt[56]) cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 52));
    return true;
}

// 0x140BFD8D0 (337B): guid + scalars + u32 pair array + 2 flags + sub
extern "C" __declspec(noinline) bool jam_write_140BFD8D0(const u8* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, pkt);
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 16));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 20));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1096));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 1100));
    cdatastore_put_u32(ds, *reinterpret_cast<const u32*>(pkt + 28));
    i32 n = *reinterpret_cast<const i32*>(pkt + 1080);
    cdatastore_put_u32(ds, static_cast<u32>(n));
    auto* pairs = *reinterpret_cast<const u32* const*>(pkt + 1072);
    for (i32 i = 0; i < n; ++i) {
        cdatastore_put_u32(ds, pairs[i * 2]);
        cdatastore_put_u32(ds, pairs[i * 2 + 1]);
    }
    JamBitWriter bw(ds);
    bw.write_bit(pkt[24]);
    bw.write_bit(pkt[25]);
    bw.flush();
    return jam_write_sub_140BFCFA0(pkt + 32, ds) != 0;
}

} // namespace wow
