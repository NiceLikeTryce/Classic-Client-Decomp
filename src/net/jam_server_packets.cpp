// JAM network packet Write(CDataStore&) serializers (WowClassic 1.14.2, Tier 1 net).
// 19 clean IDA-verified writers using exact-layout named packet structs from jam_packet_writers.h.
#include "wow/jam_packet_writers.h"

namespace wow {

extern "C" {
    void cdatastore_put_u8(CDataStore* ds, u8 val) noexcept;
    void cdatastore_put_u16(CDataStore* ds, u16 val) noexcept;
    void cdatastore_put_u32(CDataStore* ds, u32 val) noexcept;
    void cdatastore_put_u64(CDataStore* ds, u64 val) noexcept;
    void cdatastore_put_guid(CDataStore* ds, const void* guid) noexcept;
    void cdatastore_put_bytes(CDataStore* ds, const void* data, u32 len) noexcept;
    void cdatastore_put_string(CDataStore* ds, const char* s) noexcept;
    void bit_writer_flush(JamBitWriter* bw) noexcept;
    void bit_writer_put_2(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_3(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_5(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_6(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_7(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    u8   jam_write_sub_140BF8F10(const void* obj) noexcept;
}

static __forceinline u32 cstr_len_neg1(const char* s) noexcept {
    u64 n = ~0ULL;
    do { ++n; } while (s[n]);
    return static_cast<u32>(n);
}

static __forceinline void bw_put_bit(JamBitWriter* bw, i32 v) noexcept {
    if (v == (v & 1)) {
        bw->cur = static_cast<u8>(v);
        bw->bits = 1;
    }
}

template <u16 Opcode, bool SevenBits>
static __forceinline bool jam_write_opcode_str(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, Opcode);
    JamBitWriter bw;
    bw.ds = ds;
    u64 n1 = ~0ULL;
    bw.cur = 0;
    bw.bits = 0;
    do { ++n1; } while (pkt->text[n1]);
    u8 unused;
    if constexpr (SevenBits) bit_writer_put_7(&bw, static_cast<u32>(n1), unused);
    else bit_writer_put_6(&bw, static_cast<u32>(n1), unused);
    bit_writer_flush(&bw);
    u64 n2 = ~0ULL;
    do { ++n2; } while (pkt->text[n2]);
    cdatastore_put_bytes(ds, pkt->text, static_cast<u32>(n2));
    return true;
}

// 0x140A76EF0 (143B)
extern "C" __declspec(noinline) bool jam_write_140A76EF0(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_opcode_str<13983, true>(pkt, ds);
}

// 0x140A770F0 (143B)
extern "C" __declspec(noinline) bool jam_write_140A770F0(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_opcode_str<13914, false>(pkt, ds);
}

// 0x140A7C740 (143B)
extern "C" __declspec(noinline) bool jam_write_140A7C740(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_opcode_str<13954, false>(pkt, ds);
}

// 0x1424CFDB0 (143B)
extern "C" __declspec(noinline) bool jam_write_1424CFDB0(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_opcode_str<14307, true>(pkt, ds);
}

// 0x1424D0050 (143B)
extern "C" __declspec(noinline) bool jam_write_1424D0050(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_opcode_str<14294, true>(pkt, ds);
}

// 0x1424D0470 (143B)
extern "C" __declspec(noinline) bool jam_write_1424D0470(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_opcode_str<14298, true>(pkt, ds);
}

// 0x140A8E1B0 (143B)
extern "C" __declspec(noinline) bool jam_write_140A8E1B0(const JamFlagU16ListPacket* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count));
    for (i32 i = 0; i < pkt->count; ++i)
        cdatastore_put_u16(ds, pkt->values[i]);
    return true;
}

// 0x140A76160 (163B)
extern "C" __declspec(noinline) bool jam_write_140A76160(const JamOpcodeStringFlagPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 13782);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_7(&bw, cstr_len_neg1(pkt->text), unused);
    bit_writer_flush(&bw);
    cdatastore_put_u8(ds, pkt->flag);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140A75240 (83B)
extern "C" __declspec(noinline) bool jam_write_140A75240(const JamOpcodeBitU32Packet* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 14114);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_3(&bw, pkt->value, unused);
    bit_writer_flush(&bw);
    return true;
}

// 0x140B599E0 (91B)
extern "C" __declspec(noinline) bool jam_write_140B599E0(const JamTwoU32BitPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, pkt->a);
    cdatastore_put_u32(ds, pkt->b);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_3(&bw, pkt->bit_val, unused);
    bit_writer_flush(&bw);
    return true;
}

// 0x140A8E4E0 (81B)
extern "C" __declspec(noinline) bool jam_write_140A8E4E0(const JamBitU32PairPacket* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_2(&bw, pkt->bit_val, unused);
    bit_writer_flush(&bw);
    cdatastore_put_u32(ds, pkt->value);
    return true;
}

// 0x140B58110 (107B)
extern "C" __declspec(noinline) bool jam_write_140B58110(const JamGuidU32U8FlagPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid);
    cdatastore_put_u32(ds, pkt->id);
    cdatastore_put_u8(ds, pkt->tag);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    return true;
}

// 0x140A6E200 (100B)
extern "C" __declspec(noinline) bool jam_write_140A6E200(const JamSubFlagPacket* pkt, CDataStore* ds) noexcept {
    bool ok = jam_write_sub_140BF8F10(pkt->sub_buf) != 0;
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    return ok;
}

// 0x140BFC870 (98B)
extern "C" __declspec(noinline) bool jam_write_140BFC870(const JamFlagU64U32Packet* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    cdatastore_put_u64(ds, pkt->id);
    cdatastore_put_u32(ds, pkt->value);
    return true;
}

// 0x140BF5F20 (201B)
extern "C" __declspec(noinline) bool jam_write_140BF5F20(const JamDualShortListPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count_a));
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count_b));
    for (i32 i = 0; i < pkt->count_a; ++i) {
        const JamDualShortEntryA& e = pkt->list_a[i];
        cdatastore_put_u32(ds, e.id);
        cdatastore_put_u16(ds, e.code);
        cdatastore_put_u8(ds, e.tag);
    }
    for (i32 i = 0; i < pkt->count_b; ++i) {
        const JamDualShortEntryB& e = pkt->list_b[i];
        cdatastore_put_u32(ds, e.id);
        cdatastore_put_u8(ds, e.tag_a);
        cdatastore_put_u8(ds, e.tag_b);
    }
    return true;
}

// 0x140C1AA70 (147B)
extern "C" __declspec(noinline) bool jam_write_140C1AA70(const char* text, CDataStore* ds) noexcept {
    u32 n1 = cstr_len_neg1(text);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 5));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_5(&bw, n1 & 0x1Fu, unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, text, cstr_len_neg1(text));
    return true;
}

// 0x140A6C110 (112B)
extern "C" __declspec(noinline) bool jam_write_140A6C110(const JamGuidListU16Packet* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count));
    cdatastore_put_u16(ds, pkt->tag);
    for (i32 i = 0; i < pkt->count; ++i)
        cdatastore_put_guid(ds, &pkt->guids[i]);
    return true;
}

// 0x140A6A880 (168B)
extern "C" __declspec(noinline) bool jam_write_140A6A880(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    bool ok = jam_write_sub_140BF8F10(pkt->text) != 0;
    u32 n1 = cstr_len_neg1(pkt->text);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>(n1 & 1u);
    bw.bits = 1;
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return ok;
}

// 0x140AA34B0 (173B)
extern "C" __declspec(noinline) bool jam_write_140AA34B0(const JamU16ListOptGuidPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 13585);
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count));
    for (i32 i = 0; i < pkt->count; ++i)
        cdatastore_put_u16(ds, pkt->values[i]);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->has_guid);
    bit_writer_flush(&bw);
    if (pkt->has_guid)
        cdatastore_put_guid(ds, &pkt->guid);
    return true;
}

} // namespace wow
