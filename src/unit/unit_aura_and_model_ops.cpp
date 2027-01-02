#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
void* sub_141671280(const void* guid);                                                                        // 0x141671280
float sub_141278360(void* rawUnit);                                                                           // 0x141278360
void* sub_1415DC120();                                                                                        // 0x1415DC120
uint32_t sub_14134A2B0(int32_t classId, uint32_t slot);                                                       // 0x14134A2B0
void sub_141882810(void* ui, void* unit, uint32_t valB, uint32_t valA);                                       // 0x141882810
void* sub_1402133E0();                                                                                        // 0x1402133E0
void* sub_141A515B0(void* mgr, uint32_t id);                                                                  // 0x141A515B0
void sub_141A4FF40(void* model, float scale, uint32_t a, uint32_t b);                                         // 0x141A4FF40
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                             // 0x1408638B0
void sub_1411A69D0(void* moveQueue);                                                                          // 0x1411A69D0
uint8_t sub_141192300(void* self, uint32_t flag);                                                             // 0x141192300
void sub_1411A6920(void* moveQueue, uint32_t flag);                                                           // 0x1411A6920
void sub_1411A6980(void* moveQueue);                                                                          // 0x1411A6980
void sub_141405C60(void* unit, uint64_t a2);                                                                  // 0x141405C60
int32_t sub_1413BE150(void* unit);                                                                            // 0x1413BE150
void* sub_1413BDEE0(void* unit);                                                                              // 0x1413BDEE0
bool sub_1410B5790(void* state);                                                                              // 0x1410B5790
void sub_1412CBCF0(void* unit, void* arg);                                                                    // 0x1412CBCF0
void* sub_141BA0AD0();                                                                                        // 0x141BA0AD0
bool sub_1412D5BF0(const void* a, const void* b);                                                             // 0x1412D5BF0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                    // 0x141484770
uint8_t sub_14070ACA0(void* obj);                                                                             // 0x14070ACA0
uint8_t sub_14070A1B0(void* obj);                                                                             // 0x14070A1B0
float sub_1409DBBC0(uint32_t zero, int32_t idx, int32_t param);                                               // 0x1409DBBC0
void sub_1409CC080(void* owner, void* outGuid);                                                               // 0x1409CC080
bool sub_14020A9A0();                                                                                         // 0x14020A9A0
void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);                         // 0x141484700
void sub_141296F00(void* target, void* src);                                                                  // 0x141296F00
void sub_1414383B0(void* tree, void* node);                                                                   // 0x1414383B0
void* sub_14147B550();                                                                                        // 0x14147B550
void sub_140592820(void* L, int32_t tbl, int32_t ref);                                                        // 0x140592820
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                                           // 0x142362B20
void* sub_141295540(void* objImpl);                                                                           // 0x141295540
bool sub_141A568E0(void* model);                                                                              // 0x141A568E0
uint8_t sub_141A565D0(void* model, int32_t attachId);                                                         // 0x141A565D0
float sub_141A55AC0(void* model, int32_t attachId);                                                           // 0x141A55AC0
void* sub_140A83E50(void* packet);                                                                            // 0x140A83E50
void* sub_140A83E90(void* packet);                                                                            // 0x140A83E90
void sub_1402BCD10(void* packet);                                                                             // 0x1402BCD10
void sub_1413B6370(void* list, void* node);                                                                   // 0x1413B6370
void sub_1415F52F0(float delay, uint32_t a, uint32_t b);                                                      // 0x1415F52F0
void sub_1413BB6C0(void* obj);                                                                                // 0x1413BB6C0
void* sub_141392FA0(void* ctx, uint32_t id, uint32_t a, uint32_t b, uint32_t c, uint32_t d);                  // 0x141392FA0
uint8_t* sub_1411F6DE0(uint32_t stride, uint32_t* outTag, uint32_t flags);                                    // 0x1411F6DE0
void sub_14138FF80(void* slot, void* eventData);                                                              // 0x14138FF80
}

extern uint8_t g_unitItemDb2[];             // 0x142CE2A40
extern uint64_t g_unitLocalGuidLo;          // 0x142F42010
extern uint64_t g_unitLocalGuidHi;          // 0x142F42018
extern uint32_t g_unitSavedMoveFlag;        // 0x142F8FF78
extern const uint32_t g_unitTypeFlags[];    // 0x1427BD3C0
extern const char g_unitSrcFileA[];         // 0x1427C46D0
extern const char g_unitSrcFileB[];         // 0x1427C6930
extern void* g_unitWatcherVtable;           // 0x1427D35D8
extern uint8_t* g_unitWatcherRoot;          // 0x142BAB330
extern uint8_t g_unitWatcherPool[];         // 0x142FA6718
extern uint8_t g_unitTrackList[];           // 0x142F9E098
extern uint8_t g_unitTrackDirty;            // 0x142F9D234
extern float g_unitTrackDelay;              // 0x142FA5C84
extern uint32_t g_unitEventTagOffset;       // 0x142BAA3C0
extern volatile int64_t g_unitEventCntA;    // 0x142BAA3C8
extern volatile int64_t g_unitEventCntB;    // 0x142BAA3D0
extern uint32_t g_unitEventStride;          // 0x142BAA3E0

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitItemSlot {
    uint32_t itemId;
    uint32_t pad04;
    uint32_t pad08;
};

struct UnitScaleData {
    uint8_t pad00[0x60];
    UnitItemSlot slots[13];
    uint8_t padFC_prev_end[0];
};

struct UnitBaseData {
    uint8_t pad00[0x60];
    UnitItemSlot equip[13];
    uint8_t padFC[0x1B2 - 0xFC];
};

struct UnitDescBlock {
    uint8_t pad00[0x41];
    int8_t classId;
    uint8_t pad42[0x4E];
    UnitGuid128 summonGuid;
    uint8_t padA0[0x44];
    int64_t healthBase;
    uint8_t padEC[0xC2];
    uint8_t auraFlag;
};

struct UnitMoveData {
    uint8_t pad00[0x58];
    uint32_t moveFlags;
    uint8_t pad5C[0x7C];
    uint64_t transportPtr;
};

struct UnitEquipArray {
    uint8_t pad00[0x20];
    uint32_t values[0x23];
};

struct UnitVisualState {
    uint8_t pad00[0x30];
    uint32_t flags;
};

struct UnitFull {
    uint8_t pad00[0x20];
    uint8_t objectType;
    uint8_t pad21[0x15F];
    UnitDescBlock* desc;
    UnitDescBlock* extDesc;
    uint8_t pad190[0x08];
    UnitMoveData* moveData;
    uint8_t pad1A0[0x2D8];
    UnitEquipArray* stats;
    uint8_t pad480[0x1160];
    uint8_t moveQueue[0x38];
    UnitGuid128* targetGuid;
    uint8_t pad1620[0xD380];
    UnitVisualState* visual;
};

struct UnitStatHolder {
    uint8_t pad00[0x08];
    UnitFull* unit;
};

struct UnitScaleFade {
    uint32_t modelId;
    uint32_t durationMs;
    uint32_t remainingMs;
    float targetScale;
    float startScale;
    uint32_t active;
};

struct UnitItemRecord {
    uint8_t pad00[0x08];
    uint32_t classIds[3];
    uint8_t pad14[0x29];
    uint8_t subTypes[3];
};

struct UnitSpellRecord {
    uint8_t pad00[0x118];
    uint16_t index;
    uint8_t pad11A[0x46];
    int8_t modParam;
};

struct UnitOwnerRef {
    uint8_t pad00[0x30];
    void* owner;
};

struct UnitNotifyData {
    UnitOwnerRef* ownerRef;
    UnitGuid128 selfGuid;
    uint8_t pad18[0x50];
    uint32_t flags;
    uint8_t pad6C[0x1C];
    void* altOwner;
};

struct UnitGuidHolder {
    uint8_t pad00[0x10];
    UnitGuid128* guid;
};

struct UnitPlayerGuid {
    uint8_t pad00[0x98];
    UnitGuid128 guid;
};

struct UnitRbNode {
    uint8_t pad00[0x08];
    UnitRbNode* left;
    UnitRbNode* right;
    uint8_t pad18[0x08];
    uint64_t key;
};

struct UnitWatcherNode {
    uint64_t key;
    uint32_t pad08;
    int32_t luaRef;
};

struct UnitWatcher {
    void* vtable;
    UnitWatcherNode* node;
};

struct UnitTrackPacket {
    uint8_t header[0x20];
    uint32_t* idPtr;
    uint8_t tail[0x38];
};

struct UnitTrackItem {
    uint32_t id;
    uint32_t pad04;
    void* target;
    uint8_t dirty;
};

} // namespace

// 0x1412ca0c0 (183B) - Unit_GetScaledHealthBase
int64_t Unit_GetScaledHealthBase(UnitFull* unit) {
    UnitGuid128 guid = unit->extDesc->summonGuid;
    if ((guid.hi >> 58) & 0xFFu) {
        auto* cached = static_cast<uint8_t*>(sub_141671280(&guid));
        if (cached) {
            return *reinterpret_cast<int32_t*>(cached + 0x38);
        }
    }
    double scale = static_cast<double>(sub_141278360(unit));
    double raw = static_cast<double>(unit->extDesc->healthBase) * scale;
    int64_t truncated = static_cast<int64_t>(raw);
    if (truncated != static_cast<int64_t>(0x8000000000000000ULL) && static_cast<double>(truncated) != raw) {
        if (raw >= 0.0) ++truncated;
    }
    return truncated;
}

// 0x1413613d0 (183B) - Unit_DispatchClassStatPair
void Unit_DispatchClassStatPair(UnitStatHolder* holder) {
    void* ui = sub_1415DC120();
    UnitFull* unit = holder->unit;
    uint32_t idxA = sub_14134A2B0(unit->desc->classId, 0x18);
    uint32_t valA = (unit->stats && idxA < 0x23u) ? unit->stats->values[idxA] : 0;

    unit = holder->unit;
    uint32_t idxB = sub_14134A2B0(unit->desc->classId, 0x43);
    uint32_t valB = (unit->stats && idxB < 0x23u) ? unit->stats->values[idxB] : 0;

    sub_141882810(ui, holder->unit, valB, valA);
}

// 0x141364090 (179B) - Unit_UpdateModelScaleFade
void Unit_UpdateModelScaleFade(UnitScaleFade* fade, uint32_t elapsedMs) {
    void* mgr = sub_1402133E0();
    void* model = sub_141A515B0(mgr, fade->modelId);
    if (!model) {
        fade->active = 0;
        return;
    }
    if (fade->remainingMs == 0 && fade->active != 0) {
        return;
    }

    uint32_t rem = (elapsedMs <= fade->remainingMs) ? (fade->remainingMs - elapsedMs) : 0;
    fade->remainingMs = rem;
    float scale = fade->startScale;
    if (fade->durationMs != 0) {
        float t = static_cast<float>(rem) / static_cast<float>(fade->durationMs);
        scale = (1.0f - t) * fade->startScale + t * fade->targetScale;
    }
    sub_141A4FF40(model, scale, 0, 0);
    fade->active = 1;
}

// 0x14132cdd0 (170B) - Unit_FindEquippedClassSub7
uint32_t Unit_FindEquippedClassSub7(UnitFull* unit) {
    for (uint32_t i = 0; i < 13; ++i) {
        auto* equip = reinterpret_cast<UnitBaseData*>(unit->extDesc);
        uint32_t itemId = equip->equip[i].itemId;
        if (!itemId) continue;

        uint32_t handle = 0;
        auto* rec = reinterpret_cast<UnitItemRecord*>(sub_1408638B0(g_unitItemDb2, static_cast<int32_t>(itemId), 0, &handle));
        if (!rec) continue;

        for (uint32_t j = 0; j < 3; ++j) {
            if (rec->classIds[j] != 0 && rec->subTypes[j] == 7) {
                return equip->equip[i].itemId;
            }
        }
    }
    return 0;
}

// 0x1412e41a0 (168B) - Unit_HandleMoveInterrupt
void Unit_HandleMoveInterrupt(UnitFull* unit, uint32_t moveFlag, uint32_t forceStop) {
    UnitGuid128* tgt = unit->targetGuid;
    if (g_unitLocalGuidLo == tgt->lo && g_unitLocalGuidHi == tgt->hi) {
        sub_1411A69D0(unit->moveQueue);
        g_unitSavedMoveFlag = moveFlag;
        return;
    }
    if (!forceStop) {
        UnitMoveData* mv = unit->moveData;
        if (!mv->transportPtr || sub_141192300(mv, 0x80) != 0) {
            sub_1411A6920(unit->moveQueue, moveFlag);
            return;
        }
    }
    sub_1411A6980(unit->moveQueue);
    sub_141405C60(unit, 0);
}

// 0x1412ec9d0 (168B) - Unit_TryTriggerCastVisual
bool Unit_TryTriggerCastVisual(UnitFull* unit, void* arg) {
    if (unit->extDesc->auraFlag & 2u) return false;
    if ((unit->moveData->moveFlags >> 28) & 1u) return false;
    if ((g_unitTypeFlags[unit->objectType] >> 4) & 1u) {
        if ((unit->visual->flags >> 4) & 1u) return false;
    }
    if (sub_1413BE150(unit)) {
        auto* state = static_cast<uint8_t*>(sub_1413BDEE0(unit));
        if (state && !sub_1410B5790(state + 0x18)) return false;
    }
    sub_1412CBCF0(unit, arg);
    return true;
}

// 0x1412ecb90 (166B) - Unit_CanInteractWithTargetGuid
bool Unit_CanInteractWithTargetGuid(UnitGuidHolder* holder, const void* guid, const void* arg) {
    auto* player = static_cast<UnitPlayerGuid*>(sub_141BA0AD0());
    if (player && player->guid.lo == holder->guid->lo && player->guid.hi == holder->guid->hi) {
        return true;
    }
    if (sub_1412D5BF0(guid, arg)) return false;
    auto* obj = static_cast<UnitFull*>(sub_141484770(guid, 0x40, g_unitSrcFileA, 0x3858));
    if (obj) {
        uint8_t dummy[16] = {};
        if (sub_1412D5BF0(obj->desc, dummy)) return false;
    }
    return true;
}

// 0x14132e5d0 (163B) - Unit_GetSpellModInteger
int32_t Unit_GetSpellModInteger(void* obj, const UnitSpellRecord* rec) {
    if (!obj || !rec) return 0;
    int32_t idx = static_cast<int32_t>(rec->index) - 1;
    if (idx >= 0x12C) return 0;
    if (sub_14070ACA0(obj) != 6) return 0;
    if (sub_14070A1B0(obj) != 0xE) return 0;

    float v = sub_1409DBBC0(0, idx, rec->modParam);
    if (v > 0.0f) return static_cast<int32_t>(v);
    return -static_cast<int32_t>(-v);
}

// 0x141345ea0 (162B) - Unit_NotifyOwnerAndSelf
void Unit_NotifyOwnerAndSelf(UnitNotifyData* data, void* target) {
    void* owner = data->ownerRef ? data->ownerRef->owner : ((data->flags & 0x4000000u) ? data->altOwner : nullptr);
    if (owner) {
        UnitGuid128 guid{};
        sub_1409CC080(owner, &guid);
        if (((guid.hi >> 58) & 0xFFu) &&
            (data->selfGuid.lo != guid.lo || data->selfGuid.hi != guid.hi)) {
            int32_t kind = sub_14020A9A0() ? 1 : 0;
            void* ownerObj = sub_141484700(&guid, kind, g_unitSrcFileB, 0x1363);
            if (ownerObj) sub_141296F00(ownerObj, data);
        }
    }
    sub_141296F00(target, data);
}

// 0x141436710 (160B) - Unit_UnregisterLuaWatcher
void Unit_UnregisterLuaWatcher(UnitWatcher* watcher) {
    watcher->vtable = g_unitWatcherVtable;
    auto* cur = reinterpret_cast<UnitRbNode*>(g_unitWatcherRoot);
    auto* sentinel = reinterpret_cast<UnitRbNode*>(&g_unitWatcherRoot);
    UnitRbNode* found = sentinel;
    if (cur) {
        uint64_t key = watcher->node->key;
        while (cur) {
            if (cur->key >= key) {
                found = cur;
                cur = cur->left;
            } else {
                cur = cur->right;
            }
        }
        if (found != sentinel && key >= found->key) {
            sub_1414383B0(sentinel, found);
        }
    }

    if (watcher->node->luaRef != -1) {
        void* L = sub_14147B550();
        sub_140592820(L, -10000, watcher->node->luaRef);
    }
    sub_142362B20(g_unitWatcherPool, watcher->node, 0, 0);
    watcher->node = nullptr;
}

// 0x1413e75f0 (156B) - Unit_GetAttachSlotScale
float Unit_GetAttachSlotScale(void* objImpl, int32_t slotType) {
    void* model = sub_141295540(objImpl);
    if (!model || !sub_141A568E0(model)) return 1.0f;

    int32_t attachId = 1;
    switch (slotType) {
        case 1:  attachId = 0xB; break;
        case 14: attachId = 0;   break;
        case 22: attachId = 2;   break;
        case 24:
        case 25: attachId = -1;  break;
        default: break;
    }
    if (!sub_141A565D0(model, attachId)) return 1.0f;
    return sub_141A55AC0(model, attachId);
}

// 0x1413b45e0 (154B) - Unit_SendTrackPacket
void Unit_SendTrackPacket(UnitTrackItem* item, int32_t /*unused*/, uint8_t markDirty, uint8_t altPacket) {
    UnitTrackPacket pkt{};
    if (altPacket) sub_140A83E50(&pkt);
    else sub_140A83E90(&pkt);
    *pkt.idPtr = item->id;
    sub_1402BCD10(&pkt);

    if (!markDirty) {
        sub_1413B6370(g_unitTrackList, item);
        return;
    }
    item->dirty = 1;
    if (g_unitTrackDirty != 1) {
        g_unitTrackDirty = 1;
        sub_1415F52F0(g_unitTrackDelay, 0, 0);
    }
    sub_1413BB6C0(item->target);
}

// 0x141391150 (153B) - Unit_EmitTrackedEvent
void Unit_EmitTrackedEvent(void* ctx, uint32_t a, uint32_t b, uint32_t c) {
    void* evt = sub_141392FA0(ctx, 0xFFFFFFFFu, a, b, c, 0);
    if (!evt) return;

    uint32_t tag = 0;
    uint8_t* slot = sub_1411F6DE0(g_unitEventStride, &tag, 0);
    if (slot) {
        *reinterpret_cast<uint32_t*>(slot + g_unitEventTagOffset - 4) = tag;
        _InterlockedExchangeAdd64(&g_unitEventCntA, 1);
        _InterlockedExchangeAdd64(&g_unitEventCntB, 1);
        sub_14138FF80(slot, evt);
    } else {
        sub_14138FF80(nullptr, evt);
    }
}
