#include "wow/data.h"

#include <cstdint>

namespace {

using i16 = int16_t;
using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct DataIntArray {
    u32* data;
    u64 count;
};

struct DataMultiListPacket {
    u8 guidBytes[0x10];
    u8 hasGuid;
    u8 pad11[7];
    DataIntArray lists[6];
    u8 optByteVal;
    u8 hasOptByte;
    u8 padAA[2];
    u32 optU32A;
    u8 hasOptU32A;
    u8 padB1[3];
    u32 optU32B;
    u8 hasOptU32B;
    u8 flagBC;
    u8 flagBD;
    u8 flagBE;
    u8 flagBF;
    u8 flagC0;
};

struct DataStreamWriterVtbl {
    void (*flush)(void* self, u32 mode);
    void (*write)(void* self, const void* ptr, u64 len);
};

struct DataStreamWriter {
    const DataStreamWriterVtbl* vtbl;
};

struct DataFactionBonus {
    u32 pad0;
    i32 baseVal;
    i32 extraVal;
    u8 flags;
    u8 isSpecial;
};

struct DataFactionEntry {
    u8 pad0[0x04];
    u32 factionId;
    i32 tableIdx;
};

struct DataFactionDb2Row {
    u8 pad0[0x20];
    i32 nameOffset;
    i32 descOffset;
    u8 keyBlock[0x10];
};

struct DataFactionGlobal {
    u8 pad0[0x11EB8];
    u8* playerState;
};

struct DataPlayerRepState {
    u8 pad0[0x1FC4];
    i32 watchedFactionId;
};

extern "C" {
extern DataFactionBonus g_data_rep_tiers[400]; // 0x1431B8160
extern u32 g_data_rep_count; // 0x1431B9A64
extern DataFactionEntry** g_data_rep_entries; // 0x1431BA118
extern void* g_data_rep_table[400]; // 0x1431B9A70
extern void* g_data_faction_db2; // 0x142D15F30
extern u32 g_data_faction_mask; // 0x142BBB7A0
void data_bs_read_u8(void* ds, u8* out); // 0x1405b9080
void data_bs_read_u32(void* ds, u32* out); // 0x1405b9120
void data_bs_read_guid(void* ds, void* out); // 0x1402ab370
void data_bs_reserve_ints(DataIntArray* arr, u32 count); // 0x1402c9cf0
u32 data_fmt_append(char* dst, const char* fmt, ...); // 0x140222330
i32 data_xml_get_attr(void* node, i32 idx, const void* ctx); // 0x1405948f0
void data_xml_get_name(void* node, const char* key, const void* ctx); // 0x1405946c0
void data_free_stream_buf(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020bd90
DataFactionGlobal* data_faction_global_get(void); // 0x1412696f0
const char* data_faction_override_name(DataFactionGlobal* g); // 0x141246478
void data_lua_push_str(void* L, const char* s); // 0x140590810
void data_lua_push_num(void* L, double v); // 0x1405907f0
void data_lua_push_bool(void* L, i32 b); // 0x140590540
void data_lua_push_int(void* L, i32 v); // 0x140590700
i32 data_faction_get_standing(u32 id); // 0x1417ce750
i32 data_faction_tier_bound(const DataFactionDb2Row* row, i32 tier); // 0x14237c3a0
const DataFactionDb2Row* data_faction_db2_find(void* table, u32 id, u32 zero, void* extra); // 0x1408644b0
i16 data_faction_get_idx(const u8* keyBlock); // 0x1412aee10
u8 data_faction_is_at_war(u32 id); // 0x1417cf070
u8 data_faction_can_toggle_war(u32 id, const DataFactionDb2Row* row); // 0x1417cedc0
u8 data_faction_is_header(const u8* block); // 0x1417cbd70
}

inline void write_stream_text(uintptr_t* taggedWriter, const char* text, u64 len) {
    DataStreamWriter* w = ((*taggedWriter & 1ULL) != 0ULL)
        ? reinterpret_cast<DataStreamWriter*>(*taggedWriter & ~1ULL)
        : reinterpret_cast<DataStreamWriter*>(taggedWriter);
    w->vtbl->write(w, text, len);
}

} // namespace

// 0x140B93E90 (real 0x140B94A90, 870B) — Multi-list bitstream packet deserializer
extern "C" void data_multilist_packet_read(DataMultiListPacket* pkt, void* ds) {
    u8 b = 0;
    data_bs_read_u8(ds, &b);
    pkt->hasGuid = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->hasOptByte = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->hasOptU32A = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->hasOptU32B = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->flagBC = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->flagBD = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->flagBE = (b & 0x80u) ? 1 : 0; b <<= 1;
    pkt->flagBF = (b & 0x80u) ? 1 : 0;

    b = 0;
    data_bs_read_u8(ds, &b);
    pkt->flagC0 = b >> 7;

    for (i32 i = 0; i < 6; ++i) {
        u32 cnt = 0;
        data_bs_read_u32(ds, &cnt);
        data_bs_reserve_ints(&pkt->lists[i], cnt);
    }

    if (pkt->hasGuid) {
        data_bs_read_guid(ds, pkt->guidBytes);
    }
    if (pkt->hasOptByte) {
        u8 v = 0;
        data_bs_read_u8(ds, &v);
        pkt->optByteVal = v;
    }
    if (pkt->hasOptU32A) {
        u32 v = 0;
        data_bs_read_u32(ds, &v);
        pkt->optU32A = v;
    }
    if (pkt->hasOptU32B) {
        u32 v = 0;
        data_bs_read_u32(ds, &v);
        pkt->optU32B = v;
    }

    for (i32 i = 0; i < 6; ++i) {
        for (u64 j = 0; j < pkt->lists[i].count; ++j) {
            u32 v = 0;
            data_bs_read_u32(ds, &v);
            pkt->lists[i].data[j] = v;
        }
    }
}

// 0x140961497 (real 0x140962097, 949B) — XML/UI node serializer to stream writer
extern "C" void data_xml_emit_node(uintptr_t* taggedWriter, void* node, const char* tagName, const char* modeText, u8 writeHeader, u8 verbose, i32 extraVal) {
    char buf[0x400]{};
    if (writeHeader) {
        const char* hdr = "<?xml version=\"1.0\"?>\n";
        write_stream_text(taggedWriter, hdr, 0x65);
    }
    i32 idx = 1;
    i32 first = 1;
    u8 ctx[0x40]{};
    while (data_xml_get_attr(node, first ? 0 : idx, ctx)) {
        if (idx > 0x19 && first) {
            if (!data_xml_get_attr(node, idx + 0x19, ctx)) {
                --idx;
                first = 0;
                goto next_item;
            }
            u32 n = data_fmt_append(buf, "  <Attr/>\n");
            write_stream_text(taggedWriter, buf, n);
            while (data_xml_get_attr(node, idx + 0x19, ctx)) {
                ++idx;
            }
            first = 0;
            goto next_item;
        }
        data_xml_get_name(node, tagName, ctx);
        {
            u32 n = data_fmt_append(buf, "  <%s>\n", tagName);
            write_stream_text(taggedWriter, buf, n);
        }
        if (verbose && extraVal > 0) {
            u32 n = data_fmt_append(buf, "    <Count>%d</Count>\n", extraVal);
            write_stream_text(taggedWriter, buf, n);
        }
        if (modeText) {
            char ch = modeText[0];
            u32 n = 0;
            if (ch == 'f' || ch == 'g' || ch == 'l' || ch == 'm') {
                n = data_fmt_append(buf, "    <Loop>%s</Loop>\n", tagName);
            } else if (ch == 'C' || ch == 't') {
                n = data_fmt_append(buf, "    <LoopUnknown/>\n");
            } else {
                n = data_fmt_append(buf, "    <Mode>%s</Mode>\n", modeText);
            }
            write_stream_text(taggedWriter, buf, n);
        }
        {
            u32 n = data_fmt_append(buf, "  </%s>\n", tagName);
            write_stream_text(taggedWriter, buf, n);
        }
    next_item:
        ++idx;
    }
    u32 endLen = data_fmt_append(buf, "</Node>\n");
    write_stream_text(taggedWriter, buf, endLen);

    DataStreamWriter* w = ((*taggedWriter & 1ULL) != 0ULL)
        ? reinterpret_cast<DataStreamWriter*>(*taggedWriter & ~1ULL)
        : reinterpret_cast<DataStreamWriter*>(taggedWriter);
    w->vtbl->flush(w, 0);
    if ((*taggedWriter & 1ULL) != 0ULL) {
        data_free_stream_buf(reinterpret_cast<void*>(*taggedWriter & ~1ULL), "xml", -6, 0);
    }
    *taggedWriter = 1;
}

// 0x1417CD2BF (real 0x1417CDEBF, 812B) — Push faction info tuple to Lua
extern "C" i32 data_lua_push_faction_info(void* L, const DataFactionDb2Row* row, u32 factionId, u32 flagBits, u8 isDetailed, u32 indexBit) {
    DataFactionGlobal* g = data_faction_global_get();
    const char* ovrName = (g && (flagBits & 0x200u)) ? data_faction_override_name(g) : nullptr;
    const char* name = ovrName ? ovrName : (row->nameOffset ? reinterpret_cast<const char*>(&row->nameOffset) + row->nameOffset : "");
    data_lua_push_str(L, name);

    const char* desc = row->descOffset ? reinterpret_cast<const char*>(&row->descOffset) + row->descOffset : "";
    data_lua_push_str(L, desc);

    i32 standing = data_faction_get_standing(factionId);
    data_lua_push_num(L, static_cast<double>(standing + 1));

    i32 barMin = data_faction_tier_bound(row, standing);
    i32 barMax = data_faction_tier_bound(row, standing + 1);
    u32 extra = 0;
    const DataFactionDb2Row* found = data_faction_db2_find(g_data_faction_db2, factionId, 0, &extra);
    i32 repVal = 0;
    if (found) {
        i16 idx = data_faction_get_idx(found->keyBlock);
        if (static_cast<u32>(idx) <= 0x18Fu) {
            repVal = g_data_rep_tiers[idx].baseVal + g_data_rep_tiers[idx].extraVal;
        }
    }
    i32 span = barMax - barMin;
    i32 rel = repVal - barMin;
    if (static_cast<u32>(rel) > static_cast<u32>(span)) {
        repVal = barMin + ((rel >= 0) ? span : 0);
    }
    data_lua_push_num(L, static_cast<double>(barMin));
    data_lua_push_num(L, static_cast<double>(barMax));
    data_lua_push_num(L, static_cast<double>(repVal));
    data_lua_push_bool(L, data_faction_is_at_war(factionId));

    i32 canToggle = 1;
    if (repVal < -3000) {
        canToggle = 0;
    } else if (found) {
        i16 idx = data_faction_get_idx(found->keyBlock);
        if (static_cast<u32>(idx) <= 0x18Fu && (g_data_rep_tiers[idx].flags & 0x10u)) {
            canToggle = 0;
        }
    }
    data_lua_push_bool(L, canToggle);

    if (isDetailed) {
        data_lua_push_bool(L, 1);
        i32 bitOff = (indexBit < 0xC8u) ? (((g_data_faction_mask >> (indexBit & 31u)) & 1u) ? 0 : 1) : 0;
        data_lua_push_bool(L, bitOff);
        data_lua_push_bool(L, data_faction_can_toggle_war(factionId, row));
    } else {
        data_lua_push_bool(L, 0);
        data_lua_push_bool(L, 0);
        data_lua_push_bool(L, 0);
    }

    i16 selfIdx = found ? data_faction_get_idx(found->keyBlock) : static_cast<i16>(-1);
    DataFactionGlobal* g2 = data_faction_global_get();
    i32 isWatched = 0;
    if (g2 && g2->playerState) {
        auto* ps = reinterpret_cast<const DataPlayerRepState*>(g2->playerState);
        isWatched = (ps->watchedFactionId == static_cast<i32>(selfIdx)) ? 1 : 0;
    }
    data_lua_push_bool(L, isWatched);

    i32 hasBonus = 0;
    for (u32 i = 0; i < g_data_rep_count; ++i) {
        DataFactionEntry* e = g_data_rep_entries[i];
        if (e->factionId == factionId && e->tableIdx >= 0) {
            hasBonus = (g_data_rep_table[e->tableIdx] != nullptr) ? 1 : 0;
            break;
        }
    }
    data_lua_push_bool(L, hasBonus);
    data_lua_push_int(L, static_cast<i32>(factionId));

    u8 isSpec = 0;
    if (found) {
        i16 idx = data_faction_get_idx(found->keyBlock);
        if (static_cast<u32>(idx) <= 0x18Fu) {
            isSpec = g_data_rep_tiers[idx].isSpecial;
        }
    }
    data_lua_push_bool(L, isSpec);
    data_lua_push_bool(L, data_faction_is_header(row->keyBlock) & 1u);
    return 16;
}
