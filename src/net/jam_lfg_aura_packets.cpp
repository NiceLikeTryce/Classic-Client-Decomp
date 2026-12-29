#include <wow/jam_lfg_aura_packets.h>

namespace wow {

extern "C" {
    void jam_ds_get_u32_1405B9120(JamPktDataStore* ds, u32* out);
    void jam_ds_get_u16_1405B90D0(JamPktDataStore* ds, u16* out);
    void jam_ds_get_u8_1405B9080(JamPktDataStore* ds, u8* out);
    void jam_ds_get_guid_1402AB370(JamPktDataStore* ds, JamPktGuid* out);

    void jam_resize_u32_arr_1402C9CF0(JamLfgU32Array* arr);
    void jam_resize_guid_tags_140C100E0(JamLfgGuidTagArray* arr, u32 count);
    void jam_resize_sub_entries_140C125B0(JamLfgSubEntryArray* arr, u32 count);
    void jam_read_sub_entry_140BEAAA0(JamLfgSubEntry80* entry, JamPktDataStore* ds, u8 mode);
    void jam_resize_opt_a_140C104D0(JamLfgItem7** arr, u32 count);
    void jam_resize_opt_b_140C10300(JamLfgItem6** arr, u32 count);
    void jam_resize_opt_pairs_140C11E30(JamPktU32Pair** arr, u32 count);
    void jam_resize_opt_triples_140C133D0(JamLfgTriple** arr, u32 count);
}

namespace {

static __forceinline u32 GetU32(JamPktDataStore* ds) noexcept {
    u32 v = 0;
    jam_ds_get_u32_1405B9120(ds, &v);
    return v;
}

static __forceinline u16 GetU16(JamPktDataStore* ds) noexcept {
    u16 v = 0;
    jam_ds_get_u16_1405B90D0(ds, &v);
    return v;
}

static __forceinline u8 GetU8(JamPktDataStore* ds) noexcept {
    u8 v = 0;
    jam_ds_get_u8_1405B9080(ds, &v);
    return v;
}

static __forceinline void ReadU32List(JamPktDataStore* ds, JamLfgU32Array* arr) noexcept {
    for (i32 i = 0; i < arr->count; ++i) {
        arr->data[i] = GetU32(ds);
    }
}

static __forceinline void SetBoolIfChanged(u8& dst, bool val) noexcept {
    const u8 b = val ? 1u : 0u;
    if (dst != b) {
        dst = b;
    }
}

}  // namespace

int64_t __fastcall ReadJamLfgPartyState(JamLfgPartyState* out, JamPktDataStore* ds, u8 mode) {
    jam_ds_get_guid_1402AB370(ds, &out->partyGuid);
    out->partyType = GetU8(ds);

    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list24);
    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list48);
    const u32 guidTagCount = GetU32(ds);
    jam_resize_guid_tags_140C100E0(&out->guidTags72, guidTagCount);

    out->field96 = GetU32(ds);
    out->field100 = GetU32(ds);
    out->field104 = GetU32(ds);
    out->field108 = GetU32(ds);
    out->field112 = GetU32(ds);

    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list120);
    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list144);

    ReadU32List(ds, &out->list120);
    ReadU32List(ds, &out->list144);

    const u32 subCount = GetU32(ds);
    jam_resize_sub_entries_140C125B0(&out->subEntries168, subCount);

    ReadU32List(ds, &out->list24);
    ReadU32List(ds, &out->list48);

    for (i32 i = 0; i < out->guidTags72.count; ++i) {
        jam_ds_get_guid_1402AB370(ds, &out->guidTags72.data[i].guid);
        out->guidTags72.data[i].tag = GetU32(ds);
    }

    for (i32 i = 0; i < out->subEntries168.count; ++i) {
        jam_read_sub_entry_140BEAAA0(&out->subEntries168.data[i], ds, mode);
    }

    const u8 optBits = GetU8(ds);
    SetBoolIfChanged(out->hasOptSectionA, optBits >= 0x80u);
    SetBoolIfChanged(out->hasOptSectionB, static_cast<u8>(optBits << 1) >= 0x80u);

    int64_t ret = out->hasOptSectionA;
    if (out->hasOptSectionA) {
        const u32 cntA = GetU32(ds);
        jam_resize_opt_a_140C104D0(&out->optItemsA, cntA);
        const u32 cntB = GetU32(ds);
        jam_resize_opt_b_140C10300(&out->optItemsB, cntB);

        for (i32 i = 0; i < out->optItemsACount; ++i) {
            out->optItemsA[i].id = GetU32(ds);
            out->optItemsA[i].count = GetU16(ds);
            out->optItemsA[i].flags = GetU8(ds);
            ret = out->optItemsA[i].flags;
        }
        for (i32 i = 0; i < out->optItemsBCount; ++i) {
            out->optItemsB[i].id = GetU32(ds);
            out->optItemsB[i].flagA = GetU8(ds);
            out->optItemsB[i].flagB = GetU8(ds);
            ret = out->optItemsB[i].flagB;
        }
    }

    if (out->hasOptSectionB) {
        out->optField248 = GetU32(ds);
        out->optField252 = GetU32(ds);
        (void)GetU32(ds);
        jam_resize_u32_arr_1402C9CF0(&out->optList256);
        const u32 pairCnt = GetU32(ds);
        jam_resize_opt_pairs_140C11E30(&out->optPairs280, pairCnt);
        const u32 tripleCnt = GetU32(ds);
        jam_resize_opt_triples_140C133D0(&out->optTriples304, tripleCnt);

        ReadU32List(ds, &out->optList256);
        for (i32 i = 0; i < out->optPairs280Count; ++i) {
            out->optPairs280[i].first = GetU32(ds);
            out->optPairs280[i].second = GetU32(ds);
            ret = out->optPairs280[i].second;
        }
        for (i32 i = 0; i < out->optTriples304Count; ++i) {
            out->optTriples304[i].a = GetU32(ds);
            out->optTriples304[i].b = GetU32(ds);
            out->optTriples304[i].c = GetU32(ds);
            ret = out->optTriples304[i].c;
        }
    }

    return ret;
}

int64_t __fastcall ReadJamLfgUpdateStatus(JamLfgUpdateStatus* out, JamPktDataStore* ds) {
    const u8 b0 = GetU8(ds);
    SetBoolIfChanged(out->hasVal0, (b0 & 0x80u) != 0);
    SetBoolIfChanged(out->hasVal8, (b0 & 0x40u) != 0);
    SetBoolIfChanged(out->hasVec16, (b0 & 0x20u) != 0);
    SetBoolIfChanged(out->hasBool32, (b0 & 0x10u) != 0);
    SetBoolIfChanged(out->hasVal36, (b0 & 0x08u) != 0);
    SetBoolIfChanged(out->hasVal44, (b0 & 0x04u) != 0);
    SetBoolIfChanged(out->hasVal52, (b0 & 0x02u) != 0);
    SetBoolIfChanged(out->hasGuid64, (b0 & 0x01u) != 0);

    const u8 b1 = GetU8(ds);
    SetBoolIfChanged(out->hasBool88, (b1 & 0x80u) != 0);
    SetBoolIfChanged(out->hasBool90, (b1 & 0x40u) != 0);
    SetBoolIfChanged(out->hasBool92, (b1 & 0x20u) != 0);
    SetBoolIfChanged(out->hasBool94, (b1 & 0x10u) != 0);
    SetBoolIfChanged(out->hasVal232, (b1 & 0x08u) != 0);
    out->flag244 = (b1 & 0x04u) != 0 ? 1u : 0u;
    out->flag245 = (b1 & 0x02u) != 0 ? 1u : 0u;
    out->flag246 = (b1 & 0x01u) != 0 ? 1u : 0u;

    u8 curByte = GetU8(ds);
    out->flag247 = curByte >= 0x80u ? 1u : 0u;
    curByte = static_cast<u8>(curByte << 1);
    u8 bitPos = 1;

    auto readNextBit = [&](u8& dst) {
        if (bitPos == 8) {
            curByte = GetU8(ds);
            bitPos = 0;
        }
        dst = curByte >= 0x80u ? 1u : 0u;
        curByte = static_cast<u8>(curByte << 1);
        ++bitPos;
    };

    if (out->hasBool32) {
        readNextBit(out->optBool32);
    }
    if (out->hasBool88) {
        readNextBit(out->optBool88);
    }
    if (out->hasBool90) {
        readNextBit(out->optBool90);
    }
    if (out->hasBool92) {
        readNextBit(out->optBool92);
    }
    if (out->hasBool94) {
        readNextBit(out->optBool94);
    }

    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list96);
    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list120);
    jam_ds_get_guid_1402AB370(ds, &out->ticketGuid144);
    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list160);
    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list184);
    (void)GetU32(ds);
    jam_resize_u32_arr_1402C9CF0(&out->list208);

    out->statusField240 = GetU32(ds);
    int64_t ret = out->statusField240;

    if (out->hasVal0) {
        out->optVal0 = GetU32(ds);
    }
    if (out->hasVal8) {
        out->optVal8 = GetU32(ds);
    }
    if (out->hasVec16) {
        out->optVec16[0] = GetU32(ds);
        out->optVec16[1] = GetU32(ds);
        out->optVec16[2] = GetU32(ds);
    }
    if (out->hasVal36) {
        out->optVal36 = GetU32(ds);
        ret = out->optVal36;
    }
    if (out->hasVal44) {
        out->optVal44 = GetU32(ds);
        ret = out->optVal44;
    }
    if (out->hasVal52) {
        out->optVal52 = GetU32(ds);
        ret = out->optVal52;
    }
    if (out->hasGuid64) {
        jam_ds_get_guid_1402AB370(ds, &out->optGuid64);
    }
    if (out->hasVal232) {
        out->optVal232 = GetU32(ds);
        ret = out->optVal232;
    }

    ReadU32List(ds, &out->list96);
    ReadU32List(ds, &out->list120);
    ReadU32List(ds, &out->list160);
    ReadU32List(ds, &out->list184);
    ReadU32List(ds, &out->list208);
    if (out->list208.count > 0) {
        ret = out->list208.data[out->list208.count - 1];
    }
    return ret;
}

}  // namespace wow
