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
    void cdatastore_put_float(CDataStore* ds, f32 val) noexcept;
    void cdatastore_put_string(CDataStore* ds, const char* s) noexcept;
    void bit_writer_flush(JamBitWriter* bw) noexcept;
    void bit_writer_put_2(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_3(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_4(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_5(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_6(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    void bit_writer_put_7(JamBitWriter* bw, u32 val, u8 unused) noexcept;
    u8   jam_write_sub_140BF8F10(const void* obj) noexcept;
    void jam_write_opt_buf_141C49A40(const void* buf, CDataStore* ds) noexcept;
    u8   jam_write_sub_140BF6840(const void* obj, CDataStore* ds) noexcept;
    u8   jam_write_sub_140C60150(const void* obj, CDataStore* ds) noexcept;
    u8   jam_write_sub_140C49EC0(const void* obj, CDataStore* ds) noexcept;
    u8   jam_write_sub_140A9F070(const void* obj, CDataStore* ds) noexcept;
    u8   jam_write_sub_140C4BDB0(const void* obj, CDataStore* ds) noexcept;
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

// 0x140A8CAD0 (91B)
extern "C" __declspec(noinline) bool jam_write_140A8CAD0(const JamTwoBitTwoU32Packet* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_2(&bw, pkt->bit_val, unused);
    bit_writer_flush(&bw);
    cdatastore_put_u32(ds, pkt->a);
    cdatastore_put_u32(ds, pkt->b);
    return true;
}

template <u16 Opcode, bool HasOpcode>
static __forceinline bool jam_write_dual_text_guid(const JamDualTextGuidPacket* pkt, CDataStore* ds) noexcept {
    if constexpr (HasOpcode) cdatastore_put_u16(ds, Opcode);
    u32 n1 = cstr_len_neg1(pkt->str_a);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    u32 n2 = cstr_len_neg1(pkt->str_b);
    cdatastore_put_u8(ds, static_cast<u8>((n1 << 7) | ((n2 >> 1) >> 1)));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>((n2 & 1u) | (2u * ((n2 & 2u) != 0)));
    bw.bits = 2;
    bit_writer_flush(&bw);
    cdatastore_put_u32(ds, pkt->id);
    cdatastore_put_guid(ds, &pkt->guid);
    cdatastore_put_u32(ds, pkt->tail);
    cdatastore_put_bytes(ds, pkt->str_a, cstr_len_neg1(pkt->str_a));
    cdatastore_put_bytes(ds, pkt->str_b, cstr_len_neg1(pkt->str_b));
    return true;
}

// 0x140A706E0 (303B)
extern "C" __declspec(noinline) bool jam_write_140A706E0(const JamDualTextGuidPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_dual_text_guid<0, false>(pkt, ds);
}

// 0x140A79C10 (319B)
extern "C" __declspec(noinline) bool jam_write_140A79C10(const JamDualTextGuidPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_dual_text_guid<14136, true>(pkt, ds);
}

// 0x140A7C570 (108B)
extern "C" __declspec(noinline) bool jam_write_140A7C570(const JamOptTextBufPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 14103);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u32 n = pkt->ptr ? (pkt->len_minus_one + 1u) : 0u;
    u8 unused;
    bit_writer_put_7(&bw, n, unused);
    bit_writer_flush(&bw);
    jam_write_opt_buf_141C49A40(&pkt->ptr, ds);
    return true;
}

template <u16 Opcode, bool HasOpcode, bool HasGuid>
static __forceinline bool jam_write_u32_two_str_guid(const JamU32TwoStrGuidPacket* pkt, CDataStore* ds) noexcept {
    if constexpr (HasOpcode) cdatastore_put_u16(ds, Opcode);
    cdatastore_put_u32(ds, pkt->id);
    if constexpr (HasGuid) cdatastore_put_guid(ds, &pkt->guid);
    u32 n1 = cstr_len_neg1(pkt->str_a);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    u32 n2 = cstr_len_neg1(pkt->str_b);
    cdatastore_put_u8(ds, static_cast<u8>((n1 << 7) | ((n2 >> 1) >> 1)));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>((n2 & 1u) | (2u * ((n2 & 2u) != 0)));
    bw.bits = 2;
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->str_a, cstr_len_neg1(pkt->str_a));
    cdatastore_put_bytes(ds, pkt->str_b, cstr_len_neg1(pkt->str_b));
    return true;
}

// 0x1424CF640 (289B)
extern "C" __declspec(noinline) bool jam_write_1424CF640(const JamU32TwoStrGuidPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_u32_two_str_guid<0, false, true>(pkt, ds);
}

// 0x1424CF800 (273B)
extern "C" __declspec(noinline) bool jam_write_1424CF800(const JamU32TwoStrGuidPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_u32_two_str_guid<0, false, false>(pkt, ds);
}

// 0x1424D1680 (305B)
extern "C" __declspec(noinline) bool jam_write_1424D1680(const JamU32TwoStrGuidPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_u32_two_str_guid<14287, true, true>(pkt, ds);
}

// 0x1424D1D60 (289B)
extern "C" __declspec(noinline) bool jam_write_1424D1D60(const JamU32TwoStrGuidPacket* pkt, CDataStore* ds) noexcept {
    return jam_write_u32_two_str_guid<14288, true, false>(pkt, ds);
}

// 0x140A72720 (265B)
extern "C" __declspec(noinline) bool jam_write_140A72720(const JamDualTextOnlyPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 14038);
    u32 n1 = cstr_len_neg1(pkt->str_a);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    u32 n2 = cstr_len_neg1(pkt->str_b);
    cdatastore_put_u8(ds, static_cast<u8>((n1 << 7) | ((n2 >> 2) >> 1)));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>((n2 & 4u) != 0);
    bw.bits = 1;
    u8 unused;
    bit_writer_put_2(&bw, n2 & 3u, unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->str_a, cstr_len_neg1(pkt->str_a));
    cdatastore_put_bytes(ds, pkt->str_b, cstr_len_neg1(pkt->str_b));
    return true;
}

// 0x140A6ED90 (124B)
extern "C" __declspec(noinline) bool jam_write_140A6ED90(const JamOpcodeStringPacket* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_7(&bw, cstr_len_neg1(pkt->text), unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140A6CE60 (140B)
extern "C" __declspec(noinline) bool jam_write_140A6CE60(const JamGuidStringPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_6(&bw, cstr_len_neg1(pkt->text), unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140AA00E0 (142B)
extern "C" __declspec(noinline) bool jam_write_140AA00E0(const JamGuidSubU32U64FlagPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid);
    cdatastore_put_u32(ds, pkt->id);
    cdatastore_put_u64(ds, pkt->key);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    return !pkt->flag || jam_write_sub_140BF6840(pkt->sub_buf, ds) != 0;
}

// 0x140A74A10 (156B)
extern "C" __declspec(noinline) bool jam_write_140A74A10(const JamGuidStringPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 14023);
    cdatastore_put_guid(ds, &pkt->guid);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_6(&bw, cstr_len_neg1(pkt->text), unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140C600B0 (157B)
extern "C" __declspec(noinline) bool jam_write_140C600B0(const JamU32ThreeFloatFlagSubPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, pkt->id);
    cdatastore_put_float(ds, pkt->x);
    cdatastore_put_float(ds, pkt->y);
    cdatastore_put_float(ds, pkt->z);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    u8 unused;
    bit_writer_put_3(&bw, pkt->bits3, unused);
    bit_writer_flush(&bw);
    return jam_write_sub_140C60150(pkt->sub_buf, ds) != 0;
}

// 0x1424DC770 (158B)
extern "C" __declspec(noinline) bool jam_write_1424DC770(const JamDualOptTextBufPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 12584);
    u8 n1 = pkt->ptr_a ? static_cast<u8>(pkt->len_a_minus_one + 1u) : 0u;
    cdatastore_put_u8(ds, n1);
    u8 n2 = pkt->ptr_b ? static_cast<u8>(pkt->len_b_minus_one + 1u) : 0u;
    cdatastore_put_u8(ds, n2);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bit_writer_flush(&bw);
    jam_write_opt_buf_141C49A40(&pkt->ptr_a, ds);
    jam_write_opt_buf_141C49A40(&pkt->ptr_b, ds);
    return true;
}

// 0x140AA3560 (173B)
extern "C" __declspec(noinline) bool jam_write_140AA3560(const JamU16ListOptGuidPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, 13583);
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

// 0x140A6E210 (174B)
extern "C" __declspec(noinline) bool jam_write_140A6E210(const JamGuidTwoU32TextPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid);
    cdatastore_put_u32(ds, pkt->a);
    cdatastore_put_u32(ds, pkt->b);
    u32 n1 = cstr_len_neg1(pkt->text);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>(n1 & 1u);
    bw.bits = 1;
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140BAF280 (174B)
extern "C" __declspec(noinline) bool jam_write_140BAF280(const JamThreeGuidTextPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid_a);
    cdatastore_put_guid(ds, &pkt->guid_b);
    cdatastore_put_guid(ds, &pkt->guid_c);
    u32 n1 = cstr_len_neg1(pkt->text);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>(n1 & 1u);
    bw.bits = 1;
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140A6A650 (249B)
extern "C" __declspec(noinline) bool jam_write_140A6A650(const JamDualTextOnlyPacket* pkt, CDataStore* ds) noexcept {
    u32 n1 = cstr_len_neg1(pkt->str_a);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 1));
    u32 n2 = cstr_len_neg1(pkt->str_b);
    cdatastore_put_u8(ds, static_cast<u8>((n1 << 7) | ((n2 >> 2) >> 1)));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>((n2 & 4u) != 0);
    bw.bits = 1;
    u8 unused;
    bit_writer_put_2(&bw, n2 & 3u, unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->str_a, cstr_len_neg1(pkt->str_a));
    cdatastore_put_bytes(ds, pkt->str_b, cstr_len_neg1(pkt->str_b));
    return true;
}

// 0x140BAC400 (189B)
extern "C" __declspec(noinline) bool jam_write_140BAC400(const JamSevenU32SubFlagPacket* pkt, CDataStore* ds) noexcept {
    for (i32 i = 0; i < 7; ++i)
        cdatastore_put_u32(ds, pkt->vals[i]);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    return !pkt->flag || jam_write_sub_140C49EC0(pkt->sub_buf, ds) != 0;
}

// 0x140A8DE60 (198B)
extern "C" __declspec(noinline) bool jam_write_140A8DE60(const JamTwoGuidU32TextFlagU32Packet* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid_a);
    cdatastore_put_guid(ds, &pkt->guid_b);
    cdatastore_put_u32(ds, pkt->id);
    cdatastore_put_u32(ds, pkt->tail);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    cdatastore_put_u8(ds, static_cast<u8>(cstr_len_neg1(pkt->text)));
    bw_put_bit(&bw, pkt->flag);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140BA9620 (190B)
extern "C" __declspec(noinline) bool jam_write_140BA9620(const JamTextThreeU32Packet* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u32 n1 = cstr_len_neg1(pkt->text);
    cdatastore_put_u8(ds, static_cast<u8>(n1 >> 2));
    u8 unused;
    bit_writer_put_2(&bw, n1 & 3u, unused);
    bit_writer_flush(&bw);
    cdatastore_put_u32(ds, pkt->a);
    cdatastore_put_u32(ds, pkt->b);
    cdatastore_put_u32(ds, pkt->c);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140C19DA0 (204B)
extern "C" __declspec(noinline) bool jam_write_140C19DA0(const JamU32TextSixU32Packet* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u32(ds, pkt->head);
    for (i32 i = 0; i < 6; ++i)
        cdatastore_put_u32(ds, pkt->tail[i]);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_7(&bw, cstr_len_neg1(pkt->text), unused);
    bit_writer_flush(&bw);
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    return true;
}

// 0x140BF54E0 (221B)
extern "C" __declspec(noinline) bool jam_write_140BF54E0(const JamTextTwoU8SubListPacket* pkt, CDataStore* ds) noexcept {
    bool ok = true;
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_6(&bw, cstr_len_neg1(pkt->text), unused);
    bit_writer_flush(&bw);
    cdatastore_put_u8(ds, pkt->a);
    cdatastore_put_u8(ds, pkt->b);
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count));
    cdatastore_put_bytes(ds, pkt->text, cstr_len_neg1(pkt->text));
    for (i32 i = 0; i < pkt->count; ++i)
        ok = (jam_write_sub_140A9F070(pkt->items + static_cast<u64>(i) * 8u, ds) != 0) && ok;
    return ok;
}

// 0x140C69E20 (222B)
extern "C" __declspec(noinline) bool jam_write_140C69E20(const JamU64ThreeU32Vec3ListPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u64(ds, pkt->key);
    cdatastore_put_u32(ds, pkt->a);
    cdatastore_put_u32(ds, pkt->b);
    cdatastore_put_u32(ds, pkt->c);
    u32 cnt = static_cast<u32>(pkt->count);
    cdatastore_put_u8(ds, static_cast<u8>(cnt >> 1));
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = static_cast<u8>(cnt & 1u);
    bw.bits = 1;
    bit_writer_flush(&bw);
    for (i32 i = 0; i < pkt->count; ++i) {
        const JamTripleU32& t = pkt->items[i];
        cdatastore_put_u32(ds, t.x);
        cdatastore_put_u32(ds, t.y);
        cdatastore_put_u32(ds, t.z);
    }
    return true;
}

// 0x140C6A150 (223B)
extern "C" __declspec(noinline) bool jam_write_140C6A150(const JamThreeU16U32SixU8Packet* pkt, CDataStore* ds) noexcept {
    cdatastore_put_u16(ds, pkt->a);
    cdatastore_put_u16(ds, pkt->b);
    cdatastore_put_u16(ds, pkt->c);
    cdatastore_put_u8(ds, pkt->d);
    cdatastore_put_u8(ds, pkt->e);
    cdatastore_put_u8(ds, pkt->f);
    cdatastore_put_u8(ds, pkt->g);
    cdatastore_put_u8(ds, pkt->h);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_4(&bw, pkt->bits4, unused);
    if (pkt->flag == (pkt->flag & 1)) {
        bw.cur = static_cast<u8>(pkt->flag | (2u * bw.cur));
        ++bw.bits;
        if (bw.bits == 8) {
            cdatastore_put_u8(ds, bw.cur);
            bw.cur = 0;
            bw.bits = 0;
        }
    }
    bit_writer_flush(&bw);
    return true;
}

// 0x140A706D0 (236B)
extern "C" __declspec(noinline) bool jam_write_140A706D0(const JamGuidFloatGuidListTwoFlagPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_put_guid(ds, &pkt->guid);
    cdatastore_put_float(ds, pkt->value);
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count));
    for (i32 i = 0; i < pkt->count; ++i)
        cdatastore_put_guid(ds, &pkt->guids[i]);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    bw_put_bit(&bw, pkt->flag1);
    if (pkt->flag2 == (pkt->flag2 & 1)) {
        bw.cur = static_cast<u8>(pkt->flag2 | (2u * bw.cur));
        ++bw.bits;
    }
    bit_writer_flush(&bw);
    return true;
}

// 0x140A6C750 (52B)
extern "C" __declspec(noinline) bool jam_write_140A6C750(const JamOpcodeBitU32Packet* pkt, CDataStore* ds) noexcept {
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_3(&bw, pkt->value, unused);
    bit_writer_flush(&bw);
    return true;
}

// 0x140A6C840 (285B)
extern "C" __declspec(noinline) bool jam_write_140A6C840(const JamU32ListBitFlagSubListPacket* pkt, CDataStore* ds) noexcept {
    bool ok = true;
    cdatastore_put_u32(ds, static_cast<u32>(pkt->count));
    cdatastore_put_u32(ds, static_cast<u32>(pkt->item_count));
    for (i32 i = 0; i < pkt->count; ++i)
        cdatastore_put_u32(ds, pkt->values[i]);
    JamBitWriter bw;
    bw.ds = ds;
    bw.cur = 0;
    bw.bits = 0;
    u8 unused;
    bit_writer_put_3(&bw, pkt->bits3, unused);
    if (pkt->flag == (pkt->flag & 1)) {
        bw.cur = static_cast<u8>(pkt->flag | (2u * bw.cur));
        ++bw.bits;
        if (bw.bits == 8) {
            cdatastore_put_u8(ds, bw.cur);
            bw.cur = 0;
            bw.bits = 0;
        }
    }
    bit_writer_flush(&bw);
    for (i32 i = 0; i < pkt->item_count; ++i)
        ok = (jam_write_sub_140C4BDB0(pkt->items + static_cast<u64>(i) * 88u, ds) != 0) && ok;
    return ok;
}

} // namespace wow
