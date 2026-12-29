// JAM network packet Read(CDataStore&) deserializers (WowClassic 1.14.2, Tier 1 net).
// 16 clean IDA-verified readers/ctors (64B..860B = +6,075B) using named packet structs.
#include "wow/jam_packet_readers.h"
#include <cmath>

namespace wow {

extern "C" {
    CDataStore* cdatastore_get_u8(CDataStore* ds, u8* out) noexcept;
    CDataStore* cdatastore_get_u16(CDataStore* ds, u16* out) noexcept;
    CDataStore* cdatastore_get_u32(CDataStore* ds, u32* out) noexcept;
    CDataStore* cdatastore_get_u64(CDataStore* ds, u64* out) noexcept;
    CDataStore* cdatastore_get_guid(CDataStore* ds, void* out) noexcept;
    CDataStore* cdatastore_get_bytes(CDataStore* ds, void* dst, u32 len) noexcept;
    void jam_vec_resize_u32(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B80410(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C1BEB0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCF140(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCE710(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B77FE0(void* vec, u32 count) noexcept;
    u8   jam_read_sub_141C48D90(void* dst, CDataStore* ds, u32 len, u8 ver) noexcept;
    u8   jam_read_sub_1424E0520(void* obj, u8 flag) noexcept;
    u8   jam_read_sub_140B95CB0(void* obj, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B9B760(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BC01E0(void* elem, CDataStore* ds, u8 ver) noexcept;
    void jam_vec_resize_140B7EB60(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCD680(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCF040(void* vec, u32 count) noexcept;
    void jam_vec_resize_140258450(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B7CBE0(void* vec, u32 count) noexcept;
    void jam_vec_resize_1402C90F0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C47E90(void* vec, u32 count) noexcept;
    void jam_read_sub_140B3EE90(void* dst, CDataStore* ds) noexcept;
    void jam_read_sub_140B9B410(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BBDE30(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_141C49A70(const void* s, u32 max_len) noexcept;
    void jam_read_sub_140B9DBA0(void* obj, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B9F500(void* obj, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B96CF0(void* elem, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B96B30(void* elem, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B9AC10(void* obj, CDataStore* ds, u8 ver) noexcept;
    void jam_vec_resize_140BCFDA0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BD05B0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCCEC0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCCBF0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B7AA70(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B7AB50(void* vec, u32 count) noexcept;
    void jam_vec_grow_140B6E8E0(void* vec, u32 count) noexcept;
    void jam_elem_ctor_140B85B40(void* elem) noexcept;
    void jam_elem_dtor_140A42040(void* elem) noexcept;
    void jam_elem_dtor_140B67CC0(void* elem) noexcept;
    void jam_vec_resize_140299220(void* vec, u32 count) noexcept;
    void jam_read_sub_140B986A0(void* elem, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B98B10(void* elem, CDataStore* ds, u8 ver) noexcept;
    void jam_read_sub_140B99AE0(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140C4A200(void* obj, CDataStore* ds, u8 ver) noexcept;
    void jam_vec_resize_140C117E0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140B7AF70(void* vec, u32 count) noexcept;
    u8   jam_read_sub_140C08280(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140C07730(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BFFC60(void* obj) noexcept;
    void jam_vec_resize_140BD09D0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCC0D0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BD07A0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCB780(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BCB9C0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140BD0CE0(void* vec, u32 count) noexcept;
    u8   jam_read_sub_140BB9C50(void* obj, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BC7E10(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BC76D0(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BB9080(void* elem, CDataStore* ds, u8 ver) noexcept;
    u8   jam_read_sub_140BB8FE0(void* obj) noexcept;
    u8   jam_read_sub_140BB7F70(void* obj) noexcept;
    u8   jam_read_sub_140B96640(void* obj, CDataStore* ds, u8 ver) noexcept;
    void jam_vec_resize_140C119B0(void* vec, u32 count) noexcept;
    void jam_vec_resize_140C470A0(void* vec, u32 count) noexcept;
    void cdatastore_get_raw_alloc_1405B98B0(CDataStore* ds, void* out, u32 len) noexcept;
    extern void* g_jam_vtbl_14278D9B0;
}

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
static __forceinline void ds_cstr(CDataStore* ds, void* out, u32 len) noexcept {
    cdatastore_get_bytes(ds, out, len);
    static_cast<char*>(out)[len] = '\0';
}
static __forceinline bool has_nul_within(const void* s, u32 cap) noexcept {
    const u8* p = static_cast<const u8*>(s);
    for (u32 i = 0; i < cap; ++i) if (p[i] == 0) return true;
    return false;
}
static __forceinline u64 guid_type(const WowGuid& g) noexcept { return g.high >> 58; }

// 0x140B2A620 (64B)
extern "C" __declspec(noinline) void jam_read_140B2A620(JamU8GuidPacket* pkt, CDataStore* ds) noexcept {
    pkt->flag = ds_u8(ds);
    cdatastore_get_guid(ds, &pkt->guid);
}

// 0x1424E15F0 (782B)
extern "C" __declspec(noinline) bool jam_read_1424E15F0(JamSubStr1025Packet* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(7); if (pkt->len1 >= 0x41u) return false;
    pkt->len2 = br.read_bits(6); if (pkt->len2 >= 0x21u) return false;
    pkt->len3 = br.read_bits(8); if (pkt->len3 >= 0x81u) return false;
    pkt->tag = ds_u32(ds);
    u32 count = ds_u32(ds);
    if (h->size - h->read < ((11ULL * count + 7) >> 3)) return false;
    jam_vec_resize_140B80410(&pkt->entries, count);
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    ds_cstr(ds, &pkt->len3, pkt->len3);
    JamBitReader br2(ds);
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        u32 sl = br2.read_bits(11);
        pkt->entries.data[i].len = sl;
        if (sl > 0x401u) return false;
    }
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        if (!jam_read_sub_141C48D90(&pkt->entries.data[i], ds, pkt->entries.data[i].len, ver))
            return false;
    }
    return h->read <= h->size && jam_read_sub_1424E0520(pkt, 0) != 0;
}

// 0x140C4D120 (640B)
extern "C" __declspec(noinline) bool jam_read_140C4D120(JamTwoGuidStatsEnumPacket* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    cdatastore_get_guid(ds, &pkt->sender);
    if (guid_type(pkt->sender) >= 0x35u) return false;
    cdatastore_get_guid(ds, &pkt->target);
    if ((guid_type(pkt->target) & 0xFDu) != 0) return false;
    pkt->flags = ds_u32(ds);
    if (h->read > h->size) return false;
    pkt->stat0 = ds_u32(ds); pkt->stat1 = ds_u32(ds);
    pkt->stat2 = ds_u32(ds); pkt->stat3 = ds_u32(ds);
    pkt->id0 = ds_u64(ds);
    pkt->id1 = ds_u64(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(6); if (pkt->len1 >= 0x31u) return false;
    pkt->len2 = br.read_bits(10); if (pkt->len2 >= 0x201u) return false;
    pkt->kind = br.read_bits(4);
    pkt->has_extra = br.read_bit();
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    return h->read <= h->size && pkt->kind <= 8u &&
           has_nul_within(&pkt->len1, 0x31u) &&
           has_nul_within(&pkt->len2, 0x201u);
}

// 0x140C3E370 (293B)
extern "C" __declspec(noinline) void jam_read_140C3E370(JamFlagStr10StatsPacket* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    pkt->flag = br.read_bit();
    pkt->text_len = br.read_bits(10);
    pkt->stat0 = ds_u32(ds); pkt->stat1 = ds_u32(ds);
    pkt->stat2 = ds_u32(ds); pkt->stat3 = ds_u32(ds);
    pkt->timestamp = ds_u64(ds);
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
}

// 0x140B96210 (466B)
extern "C" __declspec(noinline) void jam_read_140B96210(JamDualVecOptSubPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt->id = ds_u32(ds);
    pkt->key0 = ds_u64(ds);
    pkt->key1 = ds_u64(ds);
    jam_vec_resize_u32(&pkt->list_a, ds_u32(ds));
    pkt->val_a = ds_u32(ds);
    pkt->val_b = ds_u32(ds);
    jam_vec_resize_u32(&pkt->list_b, ds_u32(ds));
    pkt->tail = ds_u32(ds);
    for (i32 i = 0; i < pkt->list_a.count; ++i) pkt->list_a.data[i] = ds_u32(ds);
    for (i32 i = 0; i < pkt->list_b.count; ++i) pkt->list_b.data[i] = ds_u32(ds);
    JamBitReader br(ds);
    pkt->tag = static_cast<u8>(br.read_bits(7));
    u8 present = br.read_bit();
    if (pkt->has_sub != present) pkt->has_sub = present;
    if (pkt->has_sub) jam_read_sub_140B95CB0(pkt->sub_buf, ds, ver);
}

// 0x140C1B550 (295B)
extern "C" __declspec(noinline) bool jam_read_140C1B550(JamBlobTextMsgPacket* pkt, CDataStore* ds) noexcept {
    pkt->field0 = ds_u32(ds);
    pkt->field4 = ds_u32(ds);
    pkt->field8 = ds_u32(ds);
    pkt->tag = ds_u8(ds);
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(12);
    if (pkt->text_len >= 0xFA1u) return false;
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size && has_nul_within(&pkt->text_len, 0xFA1u);
}

// 0x140B34A60 (229B)
extern "C" __declspec(noinline) void jam_read_140B34A60(JamStr9BitsGuidPacket* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(9);
    pkt->bits4 = static_cast<u8>(br.read_bits(4));
    pkt->bits6 = static_cast<u8>(br.read_bits(6));
    pkt->value = ds_u32(ds);
    cdatastore_get_guid(ds, &pkt->guid);
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
}

// 0x140C18F40 (362B)
extern "C" __declspec(noinline) void jam_read_140C18F40(JamOptTextListPacket* pkt, CDataStore* ds) noexcept {
    pkt->id = ds_u32(ds);
    JamBitReader br(ds);
    pkt->present = br.read_bit();
    if (!pkt->present) return;
    jam_vec_resize_140C1BEB0(&pkt->items, ds_u32(ds));
    for (i32 i = 0; i < pkt->items.count; ++i) {
        JamBlobTextMsgPacket& e = pkt->items.data[i];
        e.field0 = ds_u32(ds); e.field4 = ds_u32(ds); e.field8 = ds_u32(ds);
        e.tag = ds_u8(ds);
        JamBitReader br2(ds);
        e.text_len = br2.read_bits(12);
        ds_cstr(ds, &e.text_len, e.text_len);
    }
}

// 0x140AE8D80 (86B)
extern "C" __declspec(noinline) JamTwoNibblesPacket* jam_ctor_read_140AE8D80(
    JamTwoNibblesPacket* pkt, void* a2, void* a3, CDataStore* ds, i32 a5) noexcept {
    pkt->vtable = &g_jam_vtbl_14278D9B0;
    pkt->owner = a2; pkt->ctx = a3; pkt->opcode = a5;
    JamBitReader br(ds);
    pkt->nibble_hi = br.read_bits(4);
    pkt->nibble_lo = br.read_bits(4);
    return pkt;
}

// 0x140B9BF80 (133B)
extern "C" __declspec(noinline) void jam_read_140B9BF80(JamGuidSubVecPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    cdatastore_get_guid(ds, &pkt->guid);
    jam_vec_resize_140BCF140(&pkt->entries, ds_u32(ds));
    for (i32 i = 0; i < pkt->entries.count; ++i)
        jam_read_sub_140B9B760(pkt->entries.data + i * 184, ds, ver);
}

// 0x140BC15F0 (860B)
extern "C" __declspec(noinline) bool jam_read_140BC15F0(JamVec208FloatChkPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    pkt->field0 = ds_u32(ds); pkt->field8 = ds_u32(ds); pkt->fieldC = ds_u32(ds);
    pkt->key0 = ds_u64(ds); pkt->key1 = ds_u64(ds);
    pkt->field20 = ds_u32(ds);
    for (int i = 0; i < 4; ++i) pkt->stats[i] = ds_u32(ds);
    u32 count = ds_u32(ds);
    if (h->size - h->read < 22ULL * count + ((13ULL * count + 7) >> 3)) return false;
    jam_vec_resize_140BCE710(&pkt->entries, count);
    u32 raw_amt = ds_u32(ds);
    pkt->amount = *reinterpret_cast<const float*>(&raw_amt);
    JamBitReader br(ds);
    pkt->flag = br.read_bit();
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        JamVec208Entry& e = pkt->entries.data[i];
        if (!jam_read_sub_140BC01E0(&e, ds, ver)) return false;
        JamBitReader br2(ds);
        e.len1 = br2.read_bits(6); if (e.len1 >= 0x31u) return false;
        e.len2 = br2.read_bits(7); if (e.len2 >= 0x61u) return false;
        ds_cstr(ds, &e.len1, e.len1);
        ds_cstr(ds, &e.len2, e.len2);
        if (h->read > h->size) return false;
        if (*reinterpret_cast<const u8*>(&e.len1) && !has_nul_within(&e.len1, 0x31u)) return false;
        if (*reinterpret_cast<const u8*>(&e.len2) && !has_nul_within(&e.len2, 0x61u)) return false;
    }
    if (h->read > h->size) return false;
    return pkt->amount == 0.0f || std::isfinite(pkt->amount);
}

// 0x140C3C370 (209B)
extern "C" __declspec(noinline) void jam_read_140C3C370(JamU32TwoStrPacket* pkt, CDataStore* ds) noexcept {
    pkt->id = ds_u32(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(7);
    pkt->len2 = br.read_bits(9);
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
}

// 0x140C4D420 (658B)
extern "C" __declspec(noinline) bool jam_read_140C4D420(JamThreeStrTwoGuidPacket* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(7);  if (pkt->len1 >= 0x61u) return false;
    pkt->len2 = br.read_bits(12); if (pkt->len2 >= 0x801u) return false;
    pkt->len3 = br.read_bits(6);  if (pkt->len3 >= 0x31u) return false;
    cdatastore_get_guid(ds, &pkt->guid1);
    if (guid_type(pkt->guid1) >= 0x35u) return false;
    pkt->val120 = ds_u32(ds);
    pkt->id128 = ds_u64(ds);
    pkt->val136 = ds_u32(ds);
    pkt->val140 = ds_u32(ds);
    pkt->val2244 = ds_u32(ds);
    cdatastore_get_guid(ds, &pkt->guid2);
    if (guid_type(pkt->guid2) >= 0x35u) return false;
    pkt->id2264 = ds_u64(ds);
    pkt->id2272 = ds_u64(ds);
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    ds_cstr(ds, &pkt->len3, pkt->len3);
    return h->read <= h->size &&
           has_nul_within(&pkt->len1, 0x61u) &&
           has_nul_within(&pkt->len2, 0x801u) &&
           has_nul_within(&pkt->len3, 0x31u);
}

// 0x140C02FB0 (533B)
extern "C" __declspec(noinline) bool jam_read_140C02FB0(JamTwoGuidTwoStrPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, &pkt->guid1);
    u64 hi = guid_type(pkt->guid1);
    if (hi != 29 && hi != 0) return false;
    cdatastore_get_guid(ds, &pkt->guid2);
    if (guid_type(pkt->guid2) >= 0x35u) return false;
    pkt->id = ds_u32(ds);
    pkt->b0 = ds_u8(ds); pkt->b1 = ds_u8(ds); pkt->b2 = ds_u8(ds); pkt->b3 = ds_u8(ds);
    pkt->key = ds_u64(ds);
    pkt->tail = ds_u32(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(6); if (pkt->len1 >= 0x31u) return false;
    pkt->len2 = br.read_bits(9); if (pkt->len2 >= 0x101u) return false;
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size &&
           has_nul_within(&pkt->len1, 0x31u) &&
           has_nul_within(&pkt->len2, 0x101u);
}

// 0x140B25C00 (184B)
extern "C" __declspec(noinline) void jam_read_140B25C00(JamGuidVec24Packet* pkt, CDataStore* ds) noexcept {
    jam_vec_resize_140B77FE0(&pkt->entries, ds_u32(ds));
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        JamGuidVec24Entry& e = pkt->entries.data[i];
        e.a = ds_u32(ds);
        e.b = ds_u32(ds);
        cdatastore_get_guid(ds, &e.guid);
    }
}

// 0x140B5C250 (281B)
extern "C" __declspec(noinline) bool jam_read_140B5C250(JamStr5Finite2FPacket* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(5);
    if (pkt->text_len >= 0x1Eu) return false;
    pkt->id = ds_u32(ds);
    u32 rx = ds_u32(ds), ry = ds_u32(ds);
    pkt->x = *reinterpret_cast<const float*>(&rx);
    pkt->y = *reinterpret_cast<const float*>(&ry);
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size &&
           std::isfinite(pkt->x) && std::isfinite(pkt->y) &&
           has_nul_within(&pkt->text_len, 0x1Eu);
}

// 0x140B40130 (265B)
extern "C" __declspec(noinline) void jam_read_140B40130(JamFiveU32ListPacket* pkt, CDataStore* ds) noexcept {
    jam_vec_resize_140B7EB60(&pkt->entries, ds_u32(ds));
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        JamFiveU32Entry& e = pkt->entries.data[i];
        e.f0 = ds_u32(ds); e.f1 = ds_u32(ds); e.f2 = ds_u32(ds);
        e.f3 = ds_u32(ds); e.f4 = ds_u32(ds);
    }
}

// 0x140BBE640 (503B)
extern "C" __declspec(noinline) bool jam_read_140BBE640(JamStr10ListPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    pkt->id = ds_u32(ds);
    pkt->sub_id = ds_u32(ds);
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(11);
    if (pkt->text_len > 0x400u) return false;
    if (!jam_read_sub_141C48D90(pkt->header_buf, ds, pkt->text_len, ver)) return false;
    if (h->read > h->size || !jam_read_sub_141C49A70(pkt->header_buf, 1024)) return false;
    u32 count = ds_u32(ds);
    if (h->size - h->read < ((13ULL * count + 7) >> 3) + 8ULL * count) return false;
    jam_vec_resize_140BCD680(&pkt->items, count);
    for (i32 i = 0; i < pkt->items.count; ++i) {
        if (!jam_read_sub_140BBDE30(&pkt->items.data[i], ds, ver)) return false;
    }
    if (h->read > h->size || !jam_read_sub_141C49A70(pkt->header_buf, 1024)) return false;
    for (i32 i = 0; i < pkt->items.count; ++i) {
        if (!has_nul_within(&pkt->items.data[i].name_len, 0x40u) ||
            !has_nul_within(&pkt->items.data[i].code_len, 0xAu))
            return false;
    }
    return true;
}

// 0x140B9C2D0 (130B)
extern "C" __declspec(noinline) void jam_read_140B9C2D0(JamGuidElem320Packet* pkt, CDataStore* ds, u8 ver) noexcept {
    jam_read_sub_140B3EE90(pkt->hdr, ds);
    jam_vec_resize_140BCF040(&pkt->entries, ds_u32(ds));
    for (i32 i = 0; i < pkt->entries.count; ++i)
        jam_read_sub_140B9B410(pkt->entries.data + i * 320, ds, ver);
}

// 0x140BED3F0 (163B)
extern "C" __declspec(noinline) void jam_read_140BED3F0(JamTwoU32Str12Packet* pkt, CDataStore* ds) noexcept {
    pkt->field0 = ds_u32(ds);
    pkt->field4 = ds_u32(ds);
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(12);
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
}

// 0x140B9CCB0 (130B)
extern "C" __declspec(noinline) void jam_read_140B9CCB0(JamGuidStr11Packet* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, &pkt->guid);
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(11);
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
}

// 0x140BBE120 (289B)
extern "C" __declspec(noinline) bool jam_read_140BBE120(JamStr7Str12Packet* pkt, CDataStore* ds) noexcept {
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(7);
    pkt->len2 = br.read_bits(12);
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size &&
           has_nul_within(&pkt->len1, 0x80u) &&
           has_nul_within(&pkt->len2, 0x1000u);
}

// 0x140C23600 (162B)
extern "C" __declspec(noinline) void jam_read_140C23600(JamU32GuidStr10Packet* pkt, CDataStore* ds) noexcept {
    pkt->id = ds_u32(ds);
    cdatastore_get_guid(ds, &pkt->guid);
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(10);
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
}

// 0x140B2B230 (226B)
extern "C" __declspec(noinline) void jam_read_140B2B230(JamDualU64ListPacket* pkt, CDataStore* ds) noexcept {
    jam_vec_resize_140258450(&pkt->list_a, ds_u32(ds));
    jam_vec_resize_140258450(&pkt->list_b, ds_u32(ds));
    for (i32 i = 0; i < pkt->list_a.count; ++i) pkt->list_a.data[i] = ds_u64(ds);
    for (i32 i = 0; i < pkt->list_b.count; ++i) pkt->list_b.data[i] = ds_u64(ds);
}

// 0x140B38F10 (197B)
extern "C" __declspec(noinline) void jam_read_140B38F10(JamU64TwoU32ListPacket* pkt, CDataStore* ds) noexcept {
    jam_vec_resize_140B7CBE0(&pkt->entries, ds_u32(ds));
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        JamU64TwoU32Entry& e = pkt->entries.data[i];
        e.id = ds_u64(ds); e.a = ds_u32(ds); e.b = ds_u32(ds);
    }
}

// 0x140C0A080 (192B)
extern "C" __declspec(noinline) bool jam_read_140C0A080(JamCheckedU32VecPacket* pkt, CDataStore* ds) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    u32 count = ds_u32(ds);
    if (h->size - h->read < static_cast<u64>(count) * 4u) return false;
    jam_vec_resize_1402C90F0(&pkt->values, count);
    pkt->tail = ds_u32(ds);
    for (i32 i = 0; i < pkt->values.count; ++i) pkt->values.data[i] = ds_u32(ds);
    return h->read <= h->size;
}

// 0x140B5D300 (533B)
extern "C" __declspec(noinline) bool jam_read_140B5D300(JamGuidTwoVec3FloatPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, &pkt->guid);
    if (guid_type(pkt->guid) >= 0x35u) return false;
    pkt->id = ds_u32(ds); pkt->a = ds_u32(ds); pkt->b = ds_u32(ds);
    u32 px = ds_u32(ds), py = ds_u32(ds), pz = ds_u32(ds);
    pkt->pos_x = *reinterpret_cast<const float*>(&px);
    pkt->pos_y = *reinterpret_cast<const float*>(&py);
    pkt->pos_z = *reinterpret_cast<const float*>(&pz);
    pkt->c = ds_u32(ds); pkt->d = ds_u32(ds); pkt->e = ds_u32(ds);
    u32 vx = ds_u32(ds), vy = ds_u32(ds), vz = ds_u32(ds);
    pkt->vel_x = *reinterpret_cast<const float*>(&vx);
    pkt->vel_y = *reinterpret_cast<const float*>(&vy);
    pkt->vel_z = *reinterpret_cast<const float*>(&vz);
    JamBitReader br(ds);
    pkt->flag = br.read_bit();
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size && guid_type(pkt->guid) < 0x35u &&
           std::isfinite(pkt->pos_x) && std::isfinite(pkt->pos_y) && std::isfinite(pkt->pos_z) &&
           std::isfinite(pkt->vel_x) && std::isfinite(pkt->vel_y) && std::isfinite(pkt->vel_z);
}

// 0x140C3D750 (516B)
extern "C" __declspec(noinline) void jam_read_140C3D750(JamEntry1168ListPacket* pkt, CDataStore* ds) noexcept {
    pkt->id = ds_u32(ds);
    jam_vec_resize_140C47E90(&pkt->entries, ds_u32(ds));
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        JamEntry1168& e = pkt->entries.data[i];
        cdatastore_get_guid(ds, &e.guid);
        e.id = ds_u32(ds);
        e.stat0 = ds_u32(ds); e.stat1 = ds_u32(ds); e.stat2 = ds_u32(ds);
        e.stat3 = ds_u32(ds); e.stat4 = ds_u32(ds);
        JamBitReader br(ds);
        e.len1 = br.read_bits(7);
        e.len2 = br.read_bits(10);
        ds_cstr(ds, &e.len1, e.len1);
        ds_cstr(ds, &e.len2, e.len2);
    }
}

// 0x140B9DAB0 (1552B)
extern "C" __declspec(noinline) void jam_read_140B9DAB0(JamBattlegroundInfoPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    JamBitReader br(ds);
    pkt->flag0 = br.read_bit();
    pkt->main_len = br.read_bits(10);
    pkt->has_opt_a = br.read_bit();
    pkt->has_opt_b = br.read_bit();
    pkt->has_opt_c = br.read_bit();
    if (pkt->has_opt_a) jam_read_sub_140B9DBA0(pkt->opt_a_buf, ds, ver);
    pkt->id8 = ds_u64(ds);
    cdatastore_get_guid(ds, &pkt->guid16);
    pkt->val32 = ds_u32(ds);
    for (int i = 0; i < 10; ++i) pkt->stats[i] = ds_u32(ds);
    jam_vec_resize_140BCFDA0(&pkt->short_list, ds_u32(ds));
    jam_vec_resize_140BD05B0(&pkt->pair_list, ds_u32(ds));
    jam_vec_resize_140BCCEC0(&pkt->sub264_list, ds_u32(ds));
    jam_vec_resize_140BCCBF0(&pkt->sub448_list, ds_u32(ds));
    ds_cstr(ds, &pkt->main_len, pkt->main_len);
    if (pkt->has_opt_c) {
        pkt->opt_c_val = ds_u32(ds);
        cdatastore_get_guid(ds, &pkt->opt_c_guid1);
        cdatastore_get_guid(ds, &pkt->opt_c_guid2);
        for (int i = 0; i < 7; ++i) pkt->opt_c_stats[i] = ds_u32(ds);
    }
    if (pkt->has_opt_b) jam_read_sub_140B9F500(pkt->opt_b_buf, ds, ver);
    for (i32 i = 0; i < pkt->short_list.count; ++i) {
        JamGuildStr68Entry& e = pkt->short_list.data[i];
        e.id = ds_u32(ds);
        JamBitReader br2(ds);
        e.text_len = br2.read_bits(6);
        ds_cstr(ds, &e.text_len, e.text_len);
    }
    for (i32 i = 0; i < pkt->pair_list.count; ++i) {
        JamGuildStr2048Entry& e = pkt->pair_list.data[i];
        JamBitReader br2(ds);
        e.len_a = br2.read_bits(10);
        e.len_b = br2.read_bits(10);
        ds_cstr(ds, &e.len_a, e.len_a);
        ds_cstr(ds, &e.len_b, e.len_b);
    }
    for (i32 i = 0; i < pkt->sub264_list.count; ++i)
        jam_read_sub_140B96CF0(pkt->sub264_list.data + i * 264, ds, ver);
    for (i32 i = 0; i < pkt->sub448_list.count; ++i)
        jam_read_sub_140B96B30(pkt->sub448_list.data + i * 448, ds, ver);
}

// 0x140B40850 (1105B)
extern "C" __declspec(noinline) void jam_read_140B40850(JamInstanceUpdatePacket* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt->id0 = ds_u32(ds);
    pkt->id1 = ds_u32(ds);
    jam_vec_resize_140B7AA70(&pkt->list200_a, ds_u32(ds));
    jam_vec_resize_140B7AA70(&pkt->list200_b, ds_u32(ds));
    u32 count = ds_u32(ds);
    u64 old_n = pkt->list144.count;
    if (count > old_n) {
        jam_vec_grow_140B6E8E0(&pkt->list144, count);
        for (u64 i = old_n; i < count; ++i) jam_elem_ctor_140B85B40(pkt->list144.data + i * 144);
        pkt->list144.count = static_cast<i32>(count);
    } else if (count < old_n) {
        for (u64 i = count; i < old_n; ++i) {
            u8* e = pkt->list144.data + i * 144;
            jam_elem_dtor_140A42040(e + 120);
            jam_elem_dtor_140A42040(e + 96);
            jam_elem_dtor_140B67CC0(e + 72);
        }
        pkt->list144.count = static_cast<i32>(count);
    }
    jam_vec_resize_140B7AB50(&pkt->list32, ds_u32(ds));
    jam_vec_resize_1402C90F0(&pkt->u32_a, ds_u32(ds));
    jam_vec_resize_1402C90F0(&pkt->u32_b, ds_u32(ds));
    jam_vec_resize_140299220(&pkt->bits_vec, ds_u32(ds));
    for (i32 i = 0; i < pkt->u32_a.count; ++i) pkt->u32_a.data[i] = ds_u32(ds);
    for (i32 i = 0; i < pkt->u32_b.count; ++i) pkt->u32_b.data[i] = ds_u32(ds);
    JamBitReader br(ds);
    pkt->has_opt0 = br.read_bit();
    pkt->has_opt1 = br.read_bit();
    pkt->has_opt2 = br.read_bit();
    for (i32 i = 0; i < pkt->bits_vec.count; ++i) pkt->bits_vec.data[i] = br.read_bit();
    for (i32 i = 0; i < pkt->list200_a.count; ++i)
        jam_read_sub_140B986A0(pkt->list200_a.data + i * 200, ds, ver);
    if (pkt->has_opt0) pkt->opt0 = ds_u32(ds);
    if (pkt->has_opt1) pkt->opt1 = ds_u32(ds);
    if (pkt->has_opt2) pkt->opt2 = ds_u32(ds);
    for (i32 i = 0; i < pkt->list200_b.count; ++i)
        jam_read_sub_140B986A0(pkt->list200_b.data + i * 200, ds, ver);
    for (i32 i = 0; i < pkt->list144.count; ++i)
        jam_read_sub_140B98B10(pkt->list144.data + i * 144, ds, ver);
    for (i32 i = 0; i < pkt->list32.count; ++i)
        jam_read_sub_140B99AE0(pkt->list32.data + i * 32, ds, ver);
}

// 0x140B9B4B0 (859B)
extern "C" __declspec(noinline) void jam_read_140B9B4B0(JamSixStringRecordPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt->id = ds_u32(ds);
    pkt->kind = ds_u16(ds);
    pkt->stat0 = ds_u32(ds); pkt->stat1 = ds_u32(ds);
    pkt->stat2 = ds_u32(ds); pkt->stat3 = ds_u32(ds); pkt->stat4 = ds_u32(ds);
    pkt->tag = ds_u8(ds);
    pkt->stat5 = ds_u32(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(9);
    pkt->len2 = br.read_bits(9);
    pkt->len3 = br.read_bits(7);
    pkt->len4 = br.read_bits(9);
    pkt->len5 = br.read_bits(11);
    pkt->len6 = br.read_bits(7);
    pkt->has_opt = br.read_bit();
    pkt->has_sub = br.read_bit();
    if (pkt->has_sub) jam_read_sub_140B9AC10(pkt->sub_buf, ds, ver);
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    ds_cstr(ds, &pkt->len3, pkt->len3);
    ds_cstr(ds, &pkt->len4, pkt->len4);
    ds_cstr(ds, &pkt->len5, pkt->len5);
    ds_cstr(ds, &pkt->len6, pkt->len6);
    if (pkt->has_opt) pkt->opt_val = ds_u32(ds);
}

// 0x140C051D0 (538B)
extern "C" __declspec(noinline) bool jam_read_140C051D0(JamBundleCheckPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    pkt->tag = ds_u8(ds);
    pkt->id = ds_u32(ds);
    for (int i = 0; i < 4; ++i) pkt->stats[i] = ds_u32(ds);
    if (!jam_read_sub_140C4A200(pkt->header_buf, ds, ver)) return false;
    JamBitReader br(ds);
    u32 c1 = br.read_bits(4);
    if (c1 > 13u || static_cast<u64>(h->size - h->read) * 8 + 4 < 104ULL * c1) return false;
    jam_vec_resize_140C117E0(&pkt->list16, c1);
    u32 c2 = br.read_bits(2);
    if (c2 > 3u || static_cast<u64>(h->size - h->read) * 8 + 6 < 111ULL * c2) return false;
    jam_vec_resize_140B7AF70(&pkt->list128, c2);
    pkt->flag = br.read_bit();
    for (i32 i = 0; i < pkt->list128.count; ++i)
        if (!jam_read_sub_140C07730(pkt->list128.data + i * 128, ds, ver)) return false;
    for (i32 i = 0; i < pkt->list16.count; ++i)
        if (!jam_read_sub_140C08280(pkt->list16.data + i * 16, ds, ver)) return false;
    return h->read <= h->size && jam_read_sub_140BFFC60(pkt) != 0;
}

// 0x140BC8DA0 (2012B)
extern "C" __declspec(noinline) bool jam_read_140BC8DA0(JamCalendarStatePacket* pkt, CDataStore* ds, u8 ver) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    pkt->val0 = ds_u32(ds); pkt->val4 = ds_u32(ds); pkt->val8 = ds_u32(ds); pkt->valC = ds_u32(ds);
    for (int i = 0; i < 3; ++i) pkt->stats3[i] = ds_u32(ds);
    for (int i = 0; i < 5; ++i) pkt->stats5[i] = ds_u32(ds);
    u32 c1 = ds_u32(ds);
    if (h->size - h->read < 16ULL * c1 + ((23ULL * c1 + 7) >> 3)) return false;
    jam_vec_resize_140BD09D0(&pkt->list848, c1);
    pkt->val40 = ds_u32(ds); pkt->val44 = ds_u32(ds); pkt->val48 = ds_u32(ds);
    u32 c2 = ds_u32(ds);
    if (h->size - h->read < 30ULL * c2 + ((7ULL * (c2 + 1)) >> 3)) return false;
    jam_vec_resize_140BCC0D0(&pkt->list160, c2);
    pkt->val344 = ds_u32(ds); pkt->val412 = ds_u32(ds);
    u32 c3 = ds_u32(ds);
    if (h->size - h->read < 16ULL * c3 + ((19ULL * c3 + 7) >> 3)) return false;
    jam_vec_resize_140BD07A0(&pkt->list1552, c3);
    u32 c4 = ds_u32(ds);
    if (h->size - h->read < 28ULL * c4 + ((36ULL * c4 + 7) >> 3)) return false;
    jam_vec_resize_140BCB780(&pkt->list2688, c4);
    u32 c5 = ds_u32(ds);
    if (h->size - h->read < 5ULL * c5) return false;
    jam_vec_resize_140BCB9C0(&pkt->list204, c5);
    u32 c6 = ds_u32(ds);
    if (h->size - h->read < 32ULL * c6) return false;
    jam_vec_resize_140BD0CE0(&pkt->list64, c6);
    for (i32 i = 0; i < pkt->list64.count; ++i) {
        JamCalendarPairGuidEntry& e = pkt->list64.data[i];
        cdatastore_get_guid(ds, &e.a); if (guid_type(e.a) >= 0x35u) return false;
        cdatastore_get_guid(ds, &e.b); if (guid_type(e.b) >= 0x35u) return false;
        e.id0 = ds_u64(ds); e.id1 = ds_u64(ds); e.id2 = ds_u64(ds); e.flags = ds_u32(ds);
        if (h->read > h->size) return false;
    }
    pkt->val80 = ds_u32(ds);
    JamBitReader br(ds);
    pkt->name_len = br.read_bits(7);
    ds_cstr(ds, &pkt->name_len, pkt->name_len);
    if (h->read > h->size || !has_nul_within(&pkt->name_len, 0x80u)) return false;
    JamBitReader br2(ds);
    pkt->len_a = br2.read_bits(6);
    pkt->len_b = br2.read_bits(8);
    if (!jam_read_sub_140BB9C50(pkt->sub_buf, ds, ver)) return false;
    ds_cstr(ds, &pkt->len_a, pkt->len_a);
    ds_cstr(ds, &pkt->len_b, pkt->len_b);
    for (i32 i = 0; i < pkt->list848.count; ++i)
        if (!jam_read_sub_140BC7E10(pkt->list848.data + i * 848, ds, ver)) return false;
    for (i32 i = 0; i < pkt->list160.count; ++i) {
        JamCalendarStr160Entry& e = pkt->list160.data[i];
        e.id = ds_u32(ds); e.s0 = ds_u32(ds); e.s1 = ds_u32(ds); e.s2 = ds_u32(ds);
        e.s3 = ds_u32(ds); e.s4 = ds_u32(ds); e.s5 = ds_u32(ds); e.flag = ds_u16(ds);
        JamBitReader br3(ds);
        e.name_len = br3.read_bits(7);
        ds_cstr(ds, &e.name_len, e.name_len);
        if (h->read > h->size || !has_nul_within(&e.name_len, 0x80u)) return false;
    }
    for (i32 i = 0; i < pkt->list1552.count; ++i)
        if (!jam_read_sub_140BC76D0(pkt->list1552.data + i * 1552, ds, ver)) return false;
    for (i32 i = 0; i < pkt->list2688.count; ++i)
        if (!jam_read_sub_140BB9080(pkt->list2688.data + i * 2688, ds, ver)) return false;
    for (i32 i = 0; i < pkt->list204.count; ++i) {
        JamCalendarStr204Entry& e = pkt->list204.data[i];
        e.id = ds_u32(ds);
        e.text_len = ds_u8(ds);
        if (e.text_len >= 0xC8u) return false;
        ds_cstr(ds, &e.text_len, e.text_len);
        if (h->read > h->size || !has_nul_within(&e.text_len, 0xC8u)) return false;
    }
    return h->read <= h->size && jam_read_sub_140BB8FE0(pkt) != 0 && jam_read_sub_140BB7F70(pkt) != 0;
}

// 0x1424EA890 (436B)
extern "C" __declspec(noinline) u8 jam_read_1424EA890(JamSixStatsBlockPacket* pkt, CDataStore* ds) noexcept {
    u8 last = 0;
    for (int b = 0; b < 6; ++b) {
        JamStats15FlagEntry& e = pkt->blocks[b];
        for (int i = 0; i < 15; ++i) e.vals[i] = ds_u32(ds);
        JamBitReader br(ds);
        last = br.read_bit();
        e.flag = last;
    }
    return last;
}

// 0x140C19280 (118B)
extern "C" __declspec(noinline) u8 jam_read_140C19280(JamU32OptSubWidePacket* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt->id = ds_u32(ds);
    JamBitReader br(ds);
    pkt->present = br.read_bit();
    if (pkt->present) return jam_read_sub_140B96640(pkt->sub_buf, ds, ver);
    return pkt->present;
}

// 0x140BEAAA0 (355B)
extern "C" __declspec(noinline) void jam_read_140BEAAA0(JamTreeNodePacket* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt->id_a = ds_u32(ds);
    pkt->id_b = ds_u32(ds);
    jam_vec_resize_1402C90F0(&pkt->list_a, ds_u32(ds));
    jam_vec_resize_1402C90F0(&pkt->list_b, ds_u32(ds));
    jam_vec_resize_140C119B0(&pkt->children, ds_u32(ds));
    for (i32 i = 0; i < pkt->list_a.count; ++i) pkt->list_a.data[i] = ds_u32(ds);
    for (i32 i = 0; i < pkt->list_b.count; ++i) pkt->list_b.data[i] = ds_u32(ds);
    for (i32 i = 0; i < pkt->children.count; ++i)
        jam_read_140BEAAA0(reinterpret_cast<JamTreeNodePacket*>(pkt->children.data + i * 80), ds, ver);
}

// 0x140BC02E0 (264B)
extern "C" __declspec(noinline) bool jam_read_140BC02E0(JamOptPairU32Packet* pkt, CDataStore* ds) noexcept {
    pkt->a = ds_u32(ds);
    pkt->b = ds_u32(ds);
    pkt->id = ds_u64(ds);
    pkt->c = ds_u32(ds);
    JamBitReader br(ds);
    u8 bit = br.read_bit();
    if (pkt->has_opt != bit) pkt->has_opt = bit;
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (pkt->has_opt) {
        pkt->opt0 = ds_u32(ds);
        pkt->opt1 = ds_u32(ds);
        if (h->read > h->size) return false;
    }
    return h->read <= h->size;
}

// 0x140C0B830 (260B)
extern "C" __declspec(noinline) bool jam_read_140C0B830(JamTwoBoundedSubStrPacket* pkt, CDataStore* ds, u8 ver) noexcept {
    pkt->len1 = ds_u8(ds);
    if (pkt->len1 > 0x80u) return false;
    JamBitReader br(ds);
    pkt->len2 = br.read_bits(10);
    if (pkt->len2 > 0x200u) return false;
    if (!jam_read_sub_141C48D90(pkt->buf1, ds, pkt->len1, ver)) return false;
    if (!jam_read_sub_141C48D90(pkt->buf2, ds, pkt->len2, ver)) return false;
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size &&
           jam_read_sub_141C49A70(pkt->buf1, 128) &&
           jam_read_sub_141C49A70(pkt->buf2, 512);
}

// 0x1424ED920 (401B)
extern "C" __declspec(noinline) bool jam_read_1424ED920(JamStats15FlagEntry* pkt, CDataStore* ds) noexcept {
    for (int i = 0; i < 15; ++i) pkt->vals[i] = ds_u32(ds);
    JamBitReader br(ds);
    pkt->flag = br.read_bit();
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size;
}

// 0x140C3BB60 (279B)
extern "C" __declspec(noinline) void jam_read_140C3BB60(JamRawBlob24U32Packet* pkt, CDataStore* ds, u8 raw_mode) noexcept {
    auto* h = reinterpret_cast<const DsHead*>(ds);
    if (raw_mode) {
        cdatastore_get_raw_alloc_1405B98B0(ds, &pkt->buf, h->size - h->read);
    } else {
        for (int i = 0; i < 24; ++i) pkt->buf[i] = ds_u32(ds);
    }
}

// 0x140B990B0 (282B)
extern "C" __declspec(noinline) void jam_read_140B990B0(JamU32Vec4StatsTagPacket* pkt, CDataStore* ds) noexcept {
    pkt->id = ds_u32(ds);
    jam_vec_resize_1402C90F0(&pkt->values, ds_u32(ds));
    for (int i = 0; i < 4; ++i) pkt->stats[i] = ds_u32(ds);
    pkt->tag = ds_u8(ds);
    for (i32 i = 0; i < pkt->values.count; ++i) pkt->values.data[i] = ds_u32(ds);
}

// 0x140B2FBF0 (290B)
extern "C" __declspec(noinline) void jam_read_140B2FBF0(JamChatMessageRecordPacket* pkt, CDataStore* ds) noexcept {
    pkt->flag0 = ds_u8(ds);
    cdatastore_get_guid(ds, &pkt->guid1);
    cdatastore_get_guid(ds, &pkt->guid2);
    pkt->id = ds_u32(ds);
    pkt->flag589 = ds_u8(ds);
    pkt->stat0 = ds_u32(ds);
    pkt->stat1 = ds_u32(ds);
    pkt->stat2 = ds_u32(ds);
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(10);
    pkt->flag604 = br.read_bit();
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
}

// 0x140A7DF50 (256B)
extern "C" __declspec(noinline) bool jam_read_140A7DF50(JamTwoU64GuidStr12Packet* pkt, CDataStore* ds) noexcept {
    pkt->id0 = ds_u64(ds);
    pkt->id1 = ds_u64(ds);
    cdatastore_get_guid(ds, &pkt->guid);
    u64 hi = guid_type(pkt->guid);
    if (hi != 28 && hi != 0) return false;
    JamBitReader br(ds);
    pkt->text_len = br.read_bits(12);
    if (pkt->text_len >= 0x801u) return false;
    ds_cstr(ds, &pkt->text_len, pkt->text_len);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size && has_nul_within(&pkt->text_len, 0x801u);
}

// 0x140C44A20 (487B)
extern "C" __declspec(noinline) bool jam_read_140C44A20(JamGuidStatsTwoStrPacket* pkt, CDataStore* ds) noexcept {
    cdatastore_get_guid(ds, &pkt->guid);
    u64 hi = guid_type(pkt->guid);
    if (hi != 28 && hi != 0) return false;
    pkt->id = ds_u32(ds);
    for (int i = 0; i < 5; ++i) pkt->stats[i] = ds_u32(ds);
    JamBitReader br(ds);
    pkt->len1 = br.read_bits(7);
    if (pkt->len1 >= 0x61u) return false;
    pkt->len2 = br.read_bits(10);
    ds_cstr(ds, &pkt->len1, pkt->len1);
    ds_cstr(ds, &pkt->len2, pkt->len2);
    auto* h = reinterpret_cast<const DsHead*>(ds);
    return h->read <= h->size &&
           has_nul_within(&pkt->len1, 0x61u) &&
           has_nul_within(&pkt->len2, 0x400u);
}

// 0x140C3B4D0 (516B)
extern "C" __declspec(noinline) void jam_read_140C3B4D0(JamOpt4GuidListPacket* pkt, CDataStore* ds) noexcept {
    pkt->id = ds_u32(ds);
    jam_vec_resize_140C470A0(&pkt->entries, ds_u32(ds));
    JamBitReader br(ds);
    u8 bit = br.read_bit();
    if (pkt->has_opt != bit) pkt->has_opt = bit;
    for (i32 i = 0; i < pkt->entries.count; ++i) {
        JamOpt4GuidEntry& e = pkt->entries.data[i];
        cdatastore_get_guid(ds, &e.guid);
        e.id = ds_u32(ds);
        e.tag = ds_u8(ds);
        JamBitReader br2(ds);
        u8 b0 = br2.read_bit(); if (e.has_u64 != b0) e.has_u64 = b0;
        u8 b1 = br2.read_bit(); if (e.has_a != b1) e.has_a = b1;
        u8 b2 = br2.read_bit(); if (e.has_b != b2) e.has_b = b2;
        u8 b3 = br2.read_bit(); if (e.has_u8 != b3) e.has_u8 = b3;
        if (e.has_u64) e.opt_u64 = ds_u64(ds);
        if (e.has_a) e.opt_a = ds_u32(ds);
        if (e.has_b) e.opt_b = ds_u32(ds);
        if (e.has_u8) e.opt_u8 = ds_u8(ds);
    }
    if (pkt->has_opt) pkt->opt_id = ds_u64(ds);
}

} // namespace wow
