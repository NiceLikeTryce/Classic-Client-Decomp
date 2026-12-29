#include <wow/jam_bg_roster_packets.h>

#include <cmath>

namespace wow {

extern "C" {
    void jam_ds_get_u32_1405B9120(JamPktDataStore* ds, u32* out);
    void jam_ds_get_u64_1405B91C0(JamPktDataStore* ds, u64* out);
    void jam_ds_get_u8_1405B9080(JamPktDataStore* ds, u8* out);
    void jam_ds_get_bytes_1405B97B0(JamPktDataStore* ds, void* dst, u32 len);
    void jam_ds_get_guid_1402AB370(JamPktDataStore* ds, JamPktGuid* out);
    int16_t jam_ldclass_1405271E0(float v);

    void jam_resize_pairs_140A98490(JamPktU32PairArray* arr);
    void jam_resize_pairs_140A982C0(JamPktU32PairArray* arr);
    u8   jam_read_opt_block_140BC7490(u8* dst, JamPktDataStore* ds, u8 mode);
    u8   jam_validate_bg_140C6BB20(const JamPktBattlegroundStats* stats);
    u8   jam_validate_opt_140BB8750(const u8* optBlock);

    u8   jam_validate_spline_140C61670(const JamPktMoveSplineDir* dir);

    void jam_resize_roster_140C1D090(JamPktGuildRosterList* list);
    void jam_resize_roster_pairs_140C1CED0(JamPktU32PairArray* pairs);
    u8   jam_validate_roster_entry_140C4AC90(const JamPktRosterEntry* entry);
    u8   jam_read_roster_entry_140C4AE00(JamPktRosterEntry* entry, JamPktDataStore* ds, u8 mode);

    void jam_resize_group_items_140C0FEC0(JamPktGroupMemberItem** items, u32 count);

    void jam_resize_name_items_140B76E70(u64** items);
    u8   jam_read_name_item_140AA7070(u64* item, JamPktDataStore* ds, u8 mode);
}

namespace {

static __forceinline bool ReadValidGuid(JamPktDataStore* ds, JamPktGuid* out) noexcept {
    jam_ds_get_guid_1402AB370(ds, out);
    return static_cast<u8>(out->hi >> 58) < 0x35u;
}

static __forceinline u32 ReadU32(JamPktDataStore* ds) noexcept {
    u32 v = 0;
    jam_ds_get_u32_1405B9120(ds, &v);
    return v;
}

static __forceinline float ReadF32(JamPktDataStore* ds) noexcept {
    u32 bits = 0;
    jam_ds_get_u32_1405B9120(ds, &bits);
    float f = 0.0f;
    *reinterpret_cast<u32*>(&f) = bits;
    return f;
}

static __forceinline u8 ReadU8(JamPktDataStore* ds) noexcept {
    u8 v = 0;
    jam_ds_get_u8_1405B9080(ds, &v);
    return v;
}

}  // namespace

u8 __fastcall ReadJamBattlegroundStats(JamPktBattlegroundStats* out, JamPktDataStore* ds, u8 mode) {
    if (!ReadValidGuid(ds, &out->guid0) || !ReadValidGuid(ds, &out->guid1) || !ReadValidGuid(ds, &out->guid2)) {
        return 0;
    }
    out->field48 = ReadU32(ds);
    out->field52 = ReadU32(ds);
    out->field56 = ReadU32(ds);
    out->field60 = ReadU32(ds);
    if (!ReadValidGuid(ds, &out->guid3) || !ReadValidGuid(ds, &out->guid4)) {
        return 0;
    }
    out->field96 = ReadU32(ds);
    out->field100 = ReadU32(ds);
    if (!ReadValidGuid(ds, &out->guid5) || !ReadValidGuid(ds, &out->guid6) ||
        !ReadValidGuid(ds, &out->guid7) || !ReadValidGuid(ds, &out->guid8) ||
        !ReadValidGuid(ds, &out->guid9) || !ReadValidGuid(ds, &out->guid10)) {
        return 0;
    }
    for (int i = 0; i < 15; ++i) {
        out->stats[i] = ReadU32(ds);
    }
    if (!ReadValidGuid(ds, &out->guid11) || !ReadValidGuid(ds, &out->guid12) || !ReadValidGuid(ds, &out->guid13)) {
        return 0;
    }
    for (int i = 0; i < 6; ++i) {
        out->extraStats[i] = ReadU32(ds);
    }
    for (int i = 0; i < 2; ++i) {
        out->pairTwo[i] = ReadU32(ds);
    }
    for (int i = 0; i < 3; ++i) {
        out->tailStats[i] = ReadU32(ds);
    }
    if (!ReadValidGuid(ds, &out->guid14)) {
        return 0;
    }
    out->field368 = ReadU32(ds);
    for (int i = 0; i < 2; ++i) {
        out->pairFour[i].first = ReadU32(ds);
        out->pairFour[i].second = ReadU32(ds);
        if (ds->readPos > ds->size) {
            return 0;
        }
    }

    const u32 countA = ReadU32(ds);
    if (static_cast<u32>(ds->size - ds->readPos) < 8ull * countA) {
        return 0;
    }
    jam_resize_pairs_140A98490(&out->listA);

    const u32 countB = ReadU32(ds);
    if (static_cast<u32>(ds->size - ds->readPos) < 8ull * countB) {
        return 0;
    }
    jam_resize_pairs_140A982C0(&out->listB);
    out->field424 = ReadU32(ds);

    for (i32 i = 0; i < out->listA.count; ++i) {
        out->listA.data[i].first = ReadU32(ds);
        out->listA.data[i].second = ReadU32(ds);
        if (ds->readPos > ds->size) {
            return 0;
        }
    }
    for (i32 i = 0; i < out->listB.count; ++i) {
        out->listB.data[i].first = ReadU32(ds);
        out->listB.data[i].second = ReadU32(ds);
        if (ds->readPos > ds->size) {
            return 0;
        }
    }

    const u8 hasOpt = ReadU8(ds) >> 7;
    if (out->hasOptBlock != hasOpt) {
        out->hasOptBlock = hasOpt;
    }
    if ((!out->hasOptBlock || jam_read_opt_block_140BC7490(out->optBlock, ds, mode)) &&
        ds->readPos <= ds->size &&
        jam_validate_bg_140C6BB20(out) &&
        (!out->hasOptBlock || jam_validate_opt_140BB8750(out->optBlock))) {
        return 1;
    }
    return 0;
}

bool __fastcall ReadJamMoveSplineDir(JamPktMoveSplineDir* out, JamPktDataStore* ds) {
    out->timeMs = static_cast<i32>(ReadU32(ds));
    out->flags = ReadU32(ds);
    const u8 hasVel = ReadU8(ds) >> 7;
    if (out->hasVelocity != hasVel) {
        out->hasVelocity = hasVel;
    }
    if (out->hasVelocity) {
        out->dirX = ReadF32(ds);
        out->dirY = ReadF32(ds);
        out->speed = ReadF32(ds);
        if (ds->readPos > ds->size) {
            return false;
        }
        if (jam_ldclass_1405271E0(out->dirY) > 0 || jam_ldclass_1405271E0(out->dirX) > 0 ||
            jam_ldclass_1405271E0(out->speed) > 0 || out->speed < 0.0f) {
            return false;
        }
        const float lenSq = out->dirX * out->dirX + out->dirY * out->dirY;
        if (std::fabs(lenSq - 1.0f) >= 0.000001f && std::fabs(lenSq) >= 0.000001f) {
            return false;
        }
    } else if (ds->readPos > ds->size) {
        return false;
    }
    if (!jam_validate_spline_140C61670(out)) {
        return false;
    }
    if (out->hasVelocity) {
        if (out->speed < 0.0f) {
            return false;
        }
        const float lenSq = out->dirX * out->dirX + out->dirY * out->dirY;
        if (std::fabs(lenSq - 1.0f) >= 0.000001f && std::fabs(lenSq) >= 0.000001f) {
            return false;
        }
    }
    return out->timeMs >= 0;
}

u8 __fastcall ReadJamGuildRosterList(JamPktGuildRosterList* out, JamPktDataStore* ds, u8 mode) {
    const u32 entryCount = ReadU32(ds);
    const u64 minBytes = 16ull * entryCount + ((7ull * (static_cast<u64>(entryCount) + 1ull)) >> 3);
    if (static_cast<u32>(ds->size - ds->readPos) < minBytes) {
        return 0;
    }
    jam_resize_roster_140C1D090(out);

    const u32 pairCount = ReadU32(ds);
    if (static_cast<u32>(ds->size - ds->readPos) < 8ull * pairCount) {
        return 0;
    }
    jam_resize_roster_pairs_140C1CED0(&out->pairs);

    u64 ts = 0;
    jam_ds_get_u64_1405B91C0(ds, &ts);
    out->timestamp = ts;

    for (i32 i = 0; i < out->pairs.count; ++i) {
        out->pairs.data[i].first = ReadU32(ds);
        out->pairs.data[i].second = ReadU32(ds);
        if (ds->readPos > ds->size) {
            return 0;
        }
    }

    out->modeFlag = ReadU8(ds) >> 7;
    for (i32 i = 0; i < out->entryCount; ++i) {
        JamPktRosterEntry* entry = &out->entries[i];
        if (!jam_read_roster_entry_140C4AE00(entry, ds, mode)) {
            return 0;
        }
        entry->entryFlags = ReadU32(ds);
        if (ds->readPos > ds->size || !jam_validate_roster_entry_140C4AC90(entry)) {
            return 0;
        }
    }

    if (ds->readPos <= ds->size && out->modeFlag <= 1u) {
        for (i32 i = 0; i < out->entryCount; ++i) {
            if (!jam_validate_roster_entry_140C4AC90(&out->entries[i])) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

u8 __fastcall ReadJamGroupMemberFlags(JamPktGroupMemberFlags* out, JamPktDataStore* ds) {
    out->groupId = ReadU32(ds);
    out->leaderId = ReadU32(ds);
    const u32 count = ReadU32(ds);
    jam_resize_group_items_140C0FEC0(&out->items, count);

    const u8 bits = ReadU8(ds);
    const u8 shifted = static_cast<u8>(bits << 1);
    out->flag8 = bits >= 0x80u ? 1u : 0u;
    out->flag9 = shifted >= 0x80u ? 1u : 0u;
    out->flag10 = static_cast<u8>(shifted << 1) >> 7;

    u8 ret = out->flag9;
    for (i32 i = 0; i < out->itemCount; ++i) {
        JamPktGroupMemberItem* item = &out->items[i];
        item->field0 = ReadU32(ds);
        item->field4 = ReadU32(ds);
        item->field8 = ReadU32(ds);
        item->field12 = ReadU32(ds);
        const u8 b = ReadU8(ds);
        item->flag16 = b >= 0x80u ? 1u : 0u;
        item->roleBits = (b >> 2) & 0x1Fu;
        ret = static_cast<u8>(item->roleBits);
    }
    return ret;
}

u8 __fastcall ReadJamNameEntryList(JamPktNameEntryList* out, JamPktDataStore* ds, u8 mode) {
    const u32 len = ReadU8(ds) >> 2;
    *reinterpret_cast<u32*>(out->nameBuf) = len;
    if (len >= 0x31u) {
        return 0;
    }
    out->attr49 = ReadU8(ds);
    out->attr50 = ReadU8(ds);
    out->attr51 = ReadU8(ds);
    const u32 itemCount = ReadU32(ds);
    if (static_cast<u32>(ds->size - ds->readPos) < 8ull * itemCount) {
        return 0;
    }
    jam_resize_name_items_140B76E70(&out->items);
    const u32 readLen = *reinterpret_cast<u32*>(out->nameBuf);
    jam_ds_get_bytes_1405B97B0(ds, out->nameBuf, readLen);
    out->nameBuf[readLen] = '\0';

    for (i32 i = 0; i < out->itemCount; ++i) {
        if (!jam_read_name_item_140AA7070(&out->items[i], ds, mode)) {
            return 0;
        }
    }

    if (ds->readPos <= ds->size) {
        for (u32 i = 0; i < 0x31u; ++i) {
            if (out->nameBuf[i] == '\0') {
                return 1;
            }
        }
    }
    return 0;
}

}  // namespace wow
