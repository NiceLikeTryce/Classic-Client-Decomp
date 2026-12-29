#include "wow/data.h"

#include <cmath>
#include <intrin.h>

namespace wow {

using i8 = std::int8_t;
using i16 = std::int16_t;
using i64 = std::int64_t;

extern "C" {
extern u8 g_charTableBase[];                                                                      // 0x1418D6FC8
extern void* g_charTableFallbackSlots[2];                                                         // 0x1431AE018
extern i32 g_charTableFallbackId;                                                                 // 0x1431AE028
extern u32 g_animBoneIndexTable[189];                                                             // 0x142F91020
extern void* g_spellAuraDb2Table;                                                                 // 0x142D132D8
extern f32 g_worldLightScaleMin;                                                                  // 0x142BCBB54
extern f32 g_worldLightScaleMax;                                                                  // 0x142BCBB58
extern u32 g_rngTapOffsets;                                                                       // 0x142C8F634
extern u32 g_rngStateValue;                                                                       // 0x142C8F630
extern const u32 g_rngTable[64];                                                                  // 0x1427DFCB0
extern i64 g_defaultChatEntryLabel;                                                               // 0x1431A5C00
extern const u8 g_raceToDisplayMap[];                                                             // 0x1427C3220
extern i32 g_displayRaceParamA;                                                                   // 0x142F8FE24
extern i32 g_displayRaceParamB;                                                                   // 0x142F8FE28
extern i32 g_displayRaceAltA;                                                                     // 0x142F8FE3C
extern i32 g_displayRaceAltB;                                                                     // 0x142F8FE40
extern i32 g_displayRaceAltC;                                                                     // 0x142F8FE44
extern void* g_areaTableDb2;                                                                      // 0x142D16540
extern void* g_mapTableDb2;                                                                       // 0x142D16350

i32 db2q_get_ctx_id(void* ctx);                                                                   // 0x141244C54
void* db2q_get_active_player(void* a1, void* a2, void* a3, void* a4);                             // 0x1412696F0
i64 db2q_lookup_entry_slot(void* tableSlot, u32 a3, u32 a4, u32 a5);                              // 0x1416E2D90
void db2q_anim_fetch_state(void* owner, u32 boneId, void* outState);                              // 0x141A56940
u16 db2q_anim_get_flags(void* meta);                                                              // 0x14130E140
f64 db2q_anim_get_speed(void* ctrl, void* node);                                                  // 0x141310300
i32 db2q_anim_get_phase(void* ctrl, void* node);                                                  // 0x141310400
u32 db2q_anim_step_check(void* ctrl, void* node, i64 unused, i32* phase);                         // 0x14131E180
void db2q_anim_advance_seq(void* ctrl, void* node);                                               // 0x141316A20
void db2q_anim_resolve_blend(u8* outFlag, u16* outParam, u8 layerFlag, void* slot, u8 bit5,
                             void* slot2, u8 extraByte, u16 extraWord, i32 ctrlFlags);            // 0x141311B80
void db2q_anim_commit(void* ctrl, u32 boneId, u32 animId, u32 seqByte, i32 phase, f32 speed,
                      i32 layer, u32 modeByte, u8 blendFlag, u16 blendParam);                     // 0x14131A010
i32 db2q_anim_get_frame_count(void* owner, u32 animId, u32 seqByte);                              // 0x141A57020
void db2q_anim_stop_seq(void* owner, u32 boneId, u32 animId, u32 seqByte, i32 frame,
                        i32 a6, i32 layer, i32 a8, i32 a9, i32 a10);                              // 0x141A579A0

i32 db2q_aura_key_lookup(u32 idA, u32 idB, void* keyBuf, i64 zero);                               // 0x14110EF70
void db2q_aura_iter_init(void* query, void* outIter);                                             // 0x140239250
u32 db2q_aura_rec_get_filter(void* rec);                                                          // 0x1410B72F0
void db2q_aura_host_prepare(void* host);                                                          // 0x141101A90
void db2q_aura_host_apply(void* host, void* guid128);                                             // 0x1410FBEB0
i32 db2q_aura_get_time(i64 unused);                                                               // 0x14097B680
void db2q_aura_host_notify(void* host, void* guid128, i64 eventId);                               // 0x141101440
f64 db2q_smem_free(void* ptr, const char* file, i32 line, i32 flags);                             // 0x14020BD90

u8 db2q_is_model_opt_enabled();                                                                   // 0x141A537A0
void* db2q_unit_get_primary_model(void* unitDisplay);                                             // 0x141296140
u32 db2q_model_rec_flags(void* recFlags);                                                         // 0x140248DF0
u8 db2q_model_get_flag(void* model);                                                              // 0x141A56360
i64 db2q_model_set_flag(void* model, u8 val);                                                     // 0x141A578B0
f32 db2q_light_node_scale();                                                                      // 0x14134A830
void* db2q_find_chat_entry(u32 entryId);                                                          // 0x1416620A0
i8 db2q_unit_get_race_id(void* unitSlot, u8 flag);                                                // 0x1415DE3A0
void* db2q_lookup_race_rec(u32 displayId);                                                        // 0x1407B2680
i32 db2q_race_field_a(void* rec);                                                                 // 0x14128C310
i32 db2q_race_field_b(void* rec);                                                                 // 0x14128CA30
i32 db2q_race_field_c(void* rec);                                                                 // 0x14128D130
i64 db2q_unit_refresh_display(void* displayInfo, u8 flag);                                        // 0x141295150

u32 db2q_area_get_area_id(const void* rec);                                                       // 0x14165E2B0
i32 db2q_area_get_map_id(const void* rec);                                                        // 0x14165E0A0
u32 db2q_area_get_phase_group(const void* rec);                                                   // 0x14165E8E0
u32 db2q_area_get_phase_id(const void* rec);                                                      // 0x14165E4C0
void* db2q_db2_get_record(void* db2, u32 id, i64 unused, u8* outFound);                           // 0x1408644B0
u16 db2q_area_get_parent_id(const void* field);                                                   // 0x14099D640
i16 db2q_map_get_parent_id(const void* field);                                                    // 0x14022BCB0
}

namespace {

constexpr char kDbcTypesHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

} // namespace

// 0x1416E2FBF (2211B)
i64 Db2LookupCharTableEntry(i32 tableIndex, void* ctx, u32 a3, u32 a4, u32 a5) {
    const i32 targetId = db2q_get_ctx_id(ctx);
    void* player = db2q_get_active_player(nullptr, nullptr, nullptr, nullptr);
    if (player != nullptr) {
        struct PlayerProfile {
            u8 pad00[1848];
            i32 activeId;
        };
        struct PlayerObj {
            u8 pad00[59808];
            PlayerProfile* profile;
        };
        auto* pObj = static_cast<PlayerObj*>(player);
        if (targetId == pObj->profile->activeId) {
            void* slot = g_charTableBase + 72LL * tableIndex;
            return db2q_lookup_entry_slot(slot, a3, a4, a5);
        }
    }
    void* fallback = g_charTableFallbackSlots[tableIndex];
    if (fallback != nullptr && g_charTableFallbackId != 0 && targetId == g_charTableFallbackId) {
        return db2q_lookup_entry_slot(fallback, a3, a4, a5);
    }
    return 0;
}

// 0x141315FA0 (2068B)
void Db2AnimBoneTransformUpdate(i32* animCtrl, u32 boneId, u32 animId, i32 skipFlag, i32 layer) {
    if (skipFlag != 0 || (*reinterpret_cast<const u8*>(animCtrl) & 0x90u) != 0) {
        return;
    }
    u32 idx = 0;
    if (boneId < 0xBDu) {
        idx = g_animBoneIndexTable[boneId];
        if (idx == 0xFFFFFFFFu) {
            return;
        }
    }

    struct AnimNode {
        u8 pad00[24];
        void* meta;             // +0x18 (24)
        u8 pad20[3];            // +0x20..+0x22
        u8 seqByte;             // +0x23 (35)
        f32 speed;              // +0x24 (36)
        u8 modeByte;            // +0x28 (40)
        u8 stateFlags;          // +0x29 (41)
        u8 pad2A[4];            // +0x2A..+0x2D
        u16 blendParam;         // +0x2E (46)
        u8 pad30[8];            // +0x30..+0x37
        u16 flags56;            // +0x38 (56)
        u16 animId;             // +0x3A (58)
    };
    struct AnimSlot {
        u8 pad00[16];
        AnimNode* node;         // +0x10 (16)
        u8 slotFlags;           // +0x18 (24)
    };
    struct AnimCtrlEntry {
        AnimSlot* slots[2];     // +0x00..+0x0F
        u8 extraBytes[2];       // +0x10..+0x11
        u16 extraWords[2];      // +0x12..+0x15
        u16 pad16;              // +0x16
    };
    struct AnimCtrlHeader {
        i32 flags;              // +0x00
        u32 pad04;              // +0x04
        void* owner;            // +0x08
        u8 pad10[72];           // +0x10..+0x57
        AnimCtrlEntry inlineEntries[32]; // +0x58 (int[22])
    };
    auto* hdr = reinterpret_cast<AnimCtrlHeader*>(animCtrl);
    AnimCtrlEntry* entryBase = (animCtrl[214] == -1)
                                   ? *reinterpret_cast<AnimCtrlEntry**>(animCtrl + 24)
                                   : hdr->inlineEntries;
    const u32 slotIdx = (layer == 0) ? 1u : 0u;
    AnimCtrlEntry* entry = &entryBase[idx];
    AnimSlot* slot = entry->slots[slotIdx];
    if (slot == nullptr || slot->node == nullptr) {
        return;
    }
    AnimNode* node = slot->node;
    if (animId != node->animId) {
        return;
    }

    struct AnimFetchState {
        u8 raw[36];
        u8 dirty;
        u8 pad25[7];
        f32 identity[16];
    } state{};
    state.identity[0] = 1.0f;
    state.identity[15] = 1.0f;
    db2q_anim_fetch_state(hdr->owner, boneId, &state);

    void* meta = node->meta;
    const bool keepRunning =
        (node->stateFlags & 4u) != 0 ||
        ((db2q_anim_get_flags(meta) & 0x10u) == 0 &&
         (state.dirty == 0 || (db2q_anim_get_flags(meta) & 0x20u) != 0));
    if (keepRunning) {
        const f32 newSpeed = static_cast<f32>(db2q_anim_get_speed(animCtrl, node));
        i32 phase = db2q_anim_get_phase(animCtrl, node);
        const f32 prevSpeed = node->speed;
        const u8 prevSeq = node->seqByte;
        const u8 prevMode = node->modeByte;
        if ((db2q_anim_get_flags(meta) & 4u) != 0) {
            db2q_anim_step_check(animCtrl, node, 0, &phase);
        } else {
            while (db2q_anim_step_check(animCtrl, node, 0, &phase) != 0) {
                db2q_anim_advance_seq(animCtrl, node);
            }
        }
        if (state.dirty != 0 || prevSeq != node->seqByte || prevMode != node->modeByte ||
            std::fabs(prevSpeed - newSpeed) >= 0.00000023841858f) {
            u8 blendFlag = 0;
            u16 blendParam = node->blendParam;
            const u8 bit5 = (slot->slotFlags & 0x20u) != 0 ? 1u : 0u;
            db2q_anim_resolve_blend(&blendFlag, &blendParam, layer != 0 ? 1u : 0u, slot, bit5, slot,
                                    entry->extraBytes[slotIdx], entry->extraWords[slotIdx], hdr->flags);
            node->speed = newSpeed;
            db2q_anim_commit(animCtrl, boneId, animId, node->seqByte, phase, newSpeed,
                             layer, node->modeByte, blendFlag, blendParam);
        }
    } else {
        const f64 speed = db2q_anim_get_speed(animCtrl, node);
        node->flags56 |= 4u;
        if (state.dirty == 0) {
            i32 frame = db2q_anim_get_frame_count(hdr->owner, animId, node->seqByte) - 1;
            node->speed = 0.0f;
            if (static_cast<f32>(speed) < 0.0f) {
                frame = 0;
            }
            db2q_anim_stop_seq(hdr->owner, boneId, animId, node->seqByte, frame, 0, layer, 1, 5, 0);
        }
    }
}

// 0x141100008 (1999B)
f64 Db2SpellAuraFilterNotify(void* auraHost, u32 filterId) {
    struct AuraGuidNode {
        AuraGuidNode* next;
        AuraGuidNode* prev;
        u64 guidLo;
        u64 guidHi;
    };
    struct AuraHost {
        u8 pad00[40];
        u8 keyData[32];             // +0x28 (40)
        u32 keyA;                   // +0x48 (72)
        u8 pad4C[8];
        u32 keyB;                   // +0x54 (84)
        u8 pad58[808];
        AuraGuidNode listHead;      // +0x380 (896)
        u8 pad3A0[88];
        i32 timestamp;              // +0x3F8 (1016)
    };
    auto* host = static_cast<AuraHost*>(auraHost);
    const i32 lookupKey = db2q_aura_key_lookup(host->keyA, host->keyB, host->keyData, 0);

    struct AuraIterVtable {
        u64 slots[5];
        void* (*GetRecord)(void* self, i32* idx);
        u64 slot6;
        void (*Next)(void* self, i32* idx);
    };
    struct AuraIterBuf {
        i32 index;
        i32 key;
        u8* ptr;
        u64 count;
        u64 capFlags;
        u8 inlineBuf[8192];
        const AuraIterVtable** table;
        i32 tableKey;
    };

    AuraIterBuf query{};
    query.index = -1;
    query.key = lookupKey;
    query.ptr = query.inlineBuf;
    query.capFlags = 0x8000000000000400ULL;
    query.table = static_cast<const AuraIterVtable**>(g_spellAuraDb2Table);
    query.tableKey = lookupKey;

    AuraIterBuf iter{};
    db2q_aura_iter_init(&query, &iter);

    AuraIterBuf scratch{};
    scratch.index = -1;
    scratch.ptr = scratch.inlineBuf;
    scratch.capFlags = 0x8000000000000400ULL;
    scratch.tableKey = -1;

    f64 lastRet = 0.0;
    if (iter.index != -1) {
        do {
            void* rec = (*iter.table)->GetRecord(iter.table, &iter.index);
            if (db2q_aura_rec_get_filter(rec) == filterId) {
                for (AuraGuidNode* n = host->listHead.next; n != &host->listHead; n = n->next) {
                    u64 guid[2] = {n->guidLo, n->guidHi};
                    db2q_aura_host_prepare(host);
                    if (host->timestamp == 0 || (guid[1] >> 58) != 0) {
                        db2q_aura_host_apply(host, guid);
                        if (host->timestamp == 0) {
                            host->timestamp = db2q_aura_get_time(0);
                        }
                        db2q_aura_host_notify(host, guid, 297);
                    }
                }
            }
            (*iter.table)->Next(iter.table, &iter.index);
        } while (iter.index != scratch.index);

        if (static_cast<i64>(scratch.capFlags) >= 0) {
            lastRet = db2q_smem_free(scratch.ptr, kDbcTypesHeaderPath, 255, 0);
        }
    }
    if (static_cast<i64>(iter.capFlags) >= 0) {
        lastRet = db2q_smem_free(iter.ptr, kDbcTypesHeaderPath, 255, 0);
    }
    if (static_cast<i64>(query.capFlags) >= 0) {
        lastRet = db2q_smem_free(query.ptr, kDbcTypesHeaderPath, 255, 0);
    }
    return lastRet;
}

// 0x1413F6A57 (1782B)
i64 Db2UnitModelFlagSync(void* unitDisplay) {
    struct ModelRec {
        u8 pad00[24];
        u32 flagsField;
    };
    struct DisplayProviderVtable {
        u64 slots[4];
        ModelRec* (*GetModelRec)(void* self, u8 altSlot);
    };
    struct SecondaryHolder {
        u8 pad00[48];
        void* secondaryModel;
    };
    struct UnitDisplayHost {
        u8 pad00[32];
        SecondaryHolder* secondary; // +0x20 (32)
        u8 pad28[472];
        const DisplayProviderVtable** provider; // +0x200 (512)
    };

    auto* host = static_cast<UnitDisplayHost*>(unitDisplay);
    const u8 optOn = db2q_is_model_opt_enabled();
    void* primary = db2q_unit_get_primary_model(host);
    i64 res = reinterpret_cast<i64>(primary);
    if (primary != nullptr) {
        ModelRec* rec = (*host->provider)->GetModelRec(host->provider, 0);
        const u8 desired = (optOn != 0 && rec != nullptr &&
                            (db2q_model_rec_flags(&rec->flagsField) & 0x40000u) != 0) ? 1u : 0u;
        res = db2q_model_get_flag(primary);
        if (static_cast<u8>(res) != desired) {
            res = db2q_model_set_flag(primary, desired);
        }
    }
    if (host->secondary != nullptr && host->secondary->secondaryModel != nullptr) {
        void* secModel = host->secondary->secondaryModel;
        ModelRec* rec = (*host->provider)->GetModelRec(host->provider, 1);
        const u8 desired = (optOn != 0 && rec != nullptr &&
                            (db2q_model_rec_flags(&rec->flagsField) & 0x40000u) != 0) ? 1u : 0u;
        res = db2q_model_get_flag(secModel);
        if (static_cast<u8>(res) != desired) {
            return db2q_model_set_flag(secModel, desired);
        }
    }
    return res;
}

// 0x141B9F020 (1564B)
f32 Db2WorldLightScaleFactor(void* a1, void* a2, void* a3, void* a4) {
    struct LightNode {
        u8 pad00[512];
        LightNode* next;
    };
    struct WorldListHolder {
        u8 pad00[176];
        LightNode* head;
    };
    struct WorldPlayerObj {
        u64 pad00;
        WorldListHolder* listHolder;
    };

    f32 scale = 1.0f;
    auto* player = static_cast<WorldPlayerObj*>(db2q_get_active_player(a1, a2, a3, a4));
    if (player != nullptr) {
        for (LightNode* cur = player->listHolder->head; cur != nullptr; cur = cur->next) {
            scale *= db2q_light_node_scale();
        }
    }
    const f32 clampedLow = (scale > g_worldLightScaleMin) ? scale : g_worldLightScaleMin;
    return (clampedLow < g_worldLightScaleMax) ? clampedLow : g_worldLightScaleMax;
}

// 0x1410FB2B0 (1367B)
u32 Db2RangeRandomU32(u32 minVal, u32 maxVal) {
    if (minVal == 0 && maxVal == 0) {
        return 0;
    }
    if (maxVal <= minVal) {
        return minVal;
    }
    const u32 packed = g_rngTapOffsets;
    const u8 b3 = static_cast<u8>(packed >> 24);
    const u8 b2 = static_cast<u8>(packed >> 16);
    const u8 b1 = static_cast<u8>(packed >> 8);
    const u8 b0 = static_cast<u8>(packed);

    const i32 o3 = static_cast<i32>(b3) + ((b3 >= 4u) ? -4 : 184);
    const i32 o2 = static_cast<i32>(b2) + (((packed & 0xFF0000u) >= 0xC0000u) ? -12 : 200);
    const i32 o1 = static_cast<i32>(b1) + ((b1 >= 0x18u) ? -24 : 212);
    const i32 o0 = static_cast<i32>(b0) + ((b0 >= 0x1Cu) ? -28 : 216);

    const auto* tblBytes = reinterpret_cast<const u8*>(g_rngTable);
    const u32 w2 = _rotl(*reinterpret_cast<const u32*>(tblBytes + o2), 2);
    const u32 w1 = _rotl(*reinterpret_cast<const u32*>(tblBytes + o1), 3);
    const u32 w3 = _rotl(*reinterpret_cast<const u32*>(tblBytes + o3), 1);
    const u32 w0 = *reinterpret_cast<const u32*>(tblBytes + o0);

    g_rngTapOffsets = static_cast<u32>(o0) |
                      ((static_cast<u32>(o1) | ((static_cast<u32>(o2) | (static_cast<u32>(o3) << 8)) << 8)) << 8);
    g_rngStateValue += (w0 ^ w3 ^ (w2 ^ w1));
    return minVal + static_cast<u32>((static_cast<u64>(g_rngStateValue) * static_cast<u64>(maxVal - minVal)) >> 32);
}

// 0x141660BD8 (1353B)
i64* Db2GetChatEntryLabel(u32 entryId) {
    struct ChatEntry {
        u8 pad00[40];
        i64 label;
    };
    auto* entry = static_cast<ChatEntry*>(db2q_find_chat_entry(entryId));
    if (entry != nullptr) {
        return &entry->label;
    }
    return &g_defaultChatEntryLabel;
}

// 0x1412A0AE0 (1154B)
i64 Db2SyncUnitRaceDisplay(void* displayInfo, u8 flag) {
    (void)flag;
    struct UnitDisplaySync {
        u64 pad00;
        u8 raceContext[112];    // +0x08..+0x77
        u32 syncFlags;          // +0x78 (120)
    };
    auto* info = static_cast<UnitDisplaySync*>(displayInfo);
    const u32 flags = info->syncFlags;
    if ((flags & 4u) != 0) {
        const u32 mapped = g_raceToDisplayMap[static_cast<i8>(db2q_unit_get_race_id(info->raceContext, 1))];
        void* recA = db2q_lookup_race_rec(mapped);
        g_displayRaceParamA = (recA != nullptr) ? db2q_race_field_a(recA) : 0;
        void* recB = db2q_lookup_race_rec(mapped);
        g_displayRaceParamB = (recB != nullptr) ? db2q_race_field_b(recB) : 0;
    } else if ((flags & 2u) != 0) {
        const u32 mapped = g_raceToDisplayMap[static_cast<i8>(db2q_unit_get_race_id(info->raceContext, 1))];
        void* recA = db2q_lookup_race_rec(mapped);
        g_displayRaceAltA = (recA != nullptr) ? db2q_race_field_a(recA) : 0;
        void* recB = db2q_lookup_race_rec(mapped);
        g_displayRaceAltB = (recB != nullptr) ? db2q_race_field_b(recB) : 0;
        void* recC = db2q_lookup_race_rec(mapped);
        g_displayRaceAltC = (recC != nullptr) ? db2q_race_field_c(recC) : 0;
    } else {
        return flags;
    }
    return db2q_unit_refresh_display(info, 1);
}

// 0x14165F7F0 (1101B)
Db2AreaMatchResult* Db2MatchAreaTriggerZone(Db2AreaMatchResult* out, const f32* boxRecord,
                                            const Db2AreaQueryInput* query,
                                            const Db2AreaQueryFlags* flags) {
    constexpr f32 kMaxFlt = 3.402823466e+38f;
    Db2AreaMatchResult res{};
    res.boxRecord = boxRecord;
    res.distSqXY = kMaxFlt;
    res.distZInside = kMaxFlt;
    res.outDistSqXY = 0.0f;
    res.outDistZAbove = kMaxFlt;
    res.outDistZBelow = kMaxFlt;
    res.mapMatchTier = 3;
    res.areaDepth = -1;
    res.phaseMatchTier = 3;

    if (query->checkXY != 0) {
        const f32 x = query->posX;
        const f32 y = query->posY;
        if (x >= boxRecord[4] && y >= boxRecord[5] && x <= boxRecord[7] && y <= boxRecord[8]) {
            const f32 midX = (boxRecord[4] + boxRecord[7]) * 0.5f;
            const f32 midY = (boxRecord[5] + boxRecord[8]) * 0.5f;
            res.distSqXY = (y - midY) * (y - midY) + (x - midX) * (x - midX);
            res.outDistSqXY = 0.0f;
        } else {
            if (flags->allowOutside != 1) {
                out->matched = 0;
                return out;
            }
            f32 dx = 0.0f;
            if (x < boxRecord[4]) dx = boxRecord[4] - x;
            else if (x > boxRecord[7]) dx = x - boxRecord[4];
            f32 dy = 0.0f;
            if (y < boxRecord[5]) dy = boxRecord[5] - y;
            else if (y > boxRecord[8]) dy = y - boxRecord[5];
            res.outDistSqXY = dy * dy + dx * dx;
        }
    }

    if (query->checkZ != 0) {
        const f32 z = query->posZ;
        if (z >= boxRecord[6] && z <= boxRecord[9]) {
            res.outDistZAbove = 0.0f;
            res.outDistZBelow = 0.0f;
            const f32 dz = z - boxRecord[6];
            res.distZInside = (dz >= 10000.0f) ? 10000.0f : dz;
        } else {
            if (flags->allowOutside != 1) {
                out->matched = 0;
                return out;
            }
            if (z > boxRecord[9]) {
                const f32 dz = z - boxRecord[9];
                res.outDistZAbove = (dz >= 10000.0f) ? 10000.0f : dz;
            } else if (z < boxRecord[6]) {
                const f32 dz = boxRecord[6] - z;
                res.outDistZBelow = (dz >= 10000.0f) ? 10000.0f : dz;
            }
        }
    } else {
        res.outDistZAbove = 0.0f;
        res.outDistZBelow = 0.0f;
    }

    const void* metaRec = boxRecord + 10;
    u8 found = 0;
    if (query->areaId > 0 && db2q_area_get_area_id(metaRec) != 0) {
        const u32 targetArea = db2q_area_get_area_id(metaRec);
        u32 curArea = static_cast<u32>(query->areaId);
        i32 depth = 0;
        while (curArea != targetArea) {
            if (curArea == 0) {
                out->matched = 0;
                return out;
            }
            void* areaRec = db2q_db2_get_record(&g_areaTableDb2, curArea, 0, &found);
            if (areaRec == nullptr) {
                out->matched = 0;
                return out;
            }
            curArea = db2q_area_get_parent_id(static_cast<const u8*>(areaRec) + 8);
            ++depth;
        }
        res.areaDepth = depth;
    }

    if (query->mapId >= 0 && db2q_area_get_map_id(metaRec) >= 0) {
        const i32 targetMap = db2q_area_get_map_id(metaRec);
        if (query->mapId == targetMap) {
            res.mapMatchTier = 0;
        } else {
            void* mapRec = db2q_db2_get_record(&g_mapTableDb2, static_cast<u32>(query->mapId), 0, &found);
            if (mapRec == nullptr) {
                out->matched = 0;
                return out;
            }
            const void* parentField = static_cast<const u8*>(mapRec) + 24;
            if (static_cast<i32>(db2q_map_get_parent_id(parentField)) == targetMap) {
                res.mapMatchTier = 2;
            } else if (static_cast<i32>(db2q_map_get_parent_id(parentField)) == targetMap) {
                res.mapMatchTier = 1;
            } else {
                out->matched = 0;
                return out;
            }
        }
    }

    if ((query->phaseGroupId != 0 || query->phaseId != 0) &&
        (db2q_area_get_phase_group(metaRec) != 0 || db2q_area_get_phase_id(metaRec) != 0)) {
        bool phaseMatched = false;
        if (static_cast<i32>(query->phaseId) > 0 && db2q_area_get_phase_id(metaRec) != 0) {
            if (db2q_area_get_phase_id(metaRec) != query->phaseId) {
                out->matched = 0;
                return out;
            }
            phaseMatched = true;
        }
        if (query->phaseGroupId == 0 || db2q_area_get_phase_group(metaRec) == 0) {
            res.phaseMatchTier = phaseMatched ? 1u : 3u;
        } else if (db2q_area_get_phase_group(metaRec) == query->phaseGroupId) {
            res.phaseMatchTier = phaseMatched ? 0u : 2u;
        } else {
            out->matched = 0;
            return out;
        }
    }

    res.matched = 1;
    *out = res;
    return out;
}

} // namespace wow
