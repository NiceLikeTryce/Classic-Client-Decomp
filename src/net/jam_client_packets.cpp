// JAM network packet Read(CDataStore&) deserializers (WowClassic 1.14.2, Tier 1 net).
// 16 clean IDA-verified readers/ctors (64B..860B = +6,075B) using named packet structs.
#include "wow/jam_packet_readers.h"
#include <cmath>

namespace wow {

extern "C" {
    CDataStore* cdatastore_get_u8(CDataStore* ds, u8* out) noexcept;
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

} // namespace wow
