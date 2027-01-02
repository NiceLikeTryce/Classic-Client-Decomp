#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_142362A20(void* pool, uint32_t flags, const char* typeName, int32_t line, uint32_t count);                  // 0x142362A20
void sub_1414360B0(void* root, void* outIter, const void* pair);                                                      // 0x1414360B0
float sub_1411926B0(const void* origin, const void* target);                                                          // 0x1411926B0
float sub_141598B10(float angle);                                                                                     // 0x141598B10
void sub_141A57470(void* handle, uint32_t arg1, const void* guid);                                                    // 0x141A57470
void* sub_1402133E0();                                                                                                // 0x1402133E0
void sub_141A4D9B0(int32_t* outTime, void* worldMgr);                                                                 // 0x141A4D9B0
void* sub_1416B4720();                                                                                                // 0x1416B4720
const void* sub_141268770();                                                                                          // 0x141268770
void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags);                                                     // 0x1416B4470
uint32_t sub_1409BC2B0(void* obj);                                                                                    // 0x1409BC2B0
uint32_t sub_14097AA80();                                                                                             // 0x14097AA80
void sub_1412E70E0(void* unit, uint32_t spellId);                                                                     // 0x1412E70E0
bool sub_14036B3B0(const void* filter);                                                                               // 0x14036B3B0
bool sub_141406CA0(const void* auraInfo, const void* filter);                                                         // 0x141406CA0
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);                                                         // 0x141106BE0
uint16_t sub_14027C420(void* effect);                                                                                 // 0x14027C420
bool sub_1410C37A0(uint32_t flag, uint32_t spellId, uint32_t effIdx);                                                 // 0x1410C37A0
void* sub_141BA0AD0();                                                                                                // 0x141BA0AD0
uint8_t sub_1413301C0(void* item);                                                                                    // 0x1413301C0
void* sub_141268AF0();                                                                                                // 0x141268AF0
int64_t sub_14124581C(void* player);                                                                                  // 0x14124581C
void sub_1409A5650(void* outBuf, const void* key);                                                                    // 0x1409A5650
void* sub_1409AA4E0(void* rec);                                                                                       // 0x1409AA4E0
void sub_14132BB80(uint32_t modId, uint32_t itemId, uint32_t dispId, uint8_t flag);                                   // 0x14132BB80
void sub_1413675A0(void* obj);                                                                                        // 0x1413675A0
void sub_1412949C0(uint32_t a, uint32_t b, void* c, uint32_t d, uint32_t e, void* f, void* g, void* h);               // 0x1412949C0
void sub_141317140(void* owner, uint32_t flag);                                                                       // 0x141317140
void* sub_141304630();                                                                                                // 0x141304630
void* sub_141304640(void* rawTable, const void* rawGuid);                                                             // 0x141304640
void sub_141410040(void* node);                                                                                       // 0x141410040
void sub_141301E30(void* list);                                                                                       // 0x141301E30
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                            // 0x141484770
void* sub_141295540(void* objImpl);                                                                                   // 0x141295540
bool sub_141A568E0(void* model);                                                                                      // 0x141A568E0
int32_t sub_141311390(void* anim, int32_t kitId, uint32_t a, uint8_t b);                                              // 0x141311390
void sub_14132BFD0(uint32_t modId, const void* buf, uint32_t val, void* outCtx, uint32_t extra);                      // 0x14132BFD0
void sub_1409B8DF0(uint32_t soundId);                                                                                 // 0x1409B8DF0
void sub_141346090(void* node);                                                                                       // 0x141346090
}

extern void* g_scriptInstVtable;           // 0x1427D35D8
extern const char g_scriptInstType[];      // 0x142C2AF28
extern uint8_t g_scriptInstPool[];         // 0x142FA6718
extern uint64_t g_scriptInstNextId;        // 0x142BAB328
extern uint8_t g_scriptInstRoot[];         // 0x142BAB330
extern const char g_actorLookAtType[];     // 0x142C2AC10
extern uint8_t g_actorLookAtPool[];        // 0x142FA5F20
extern const uint32_t g_objTypeMaskTbl[];  // 0x1427BD3C0
extern uint8_t* g_unitAuraListHead;        // 0x142F918A8
extern uint64_t g_unitSecretKey;           // 0x142C8FA2E
extern uint32_t g_unitSecretXor;           // 0x142F8FFC0
extern uint64_t g_unitEquipCheckGuid;      // 0x1431EE4B8
extern const char g_unitEquipFilePath[];   // 0x1427D15E0
extern const char g_unitVehicleFile[];     // 0x1427D3110

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ScriptInstNode {
    uint64_t id;
    uint32_t pad08;
    int32_t luaRef;
};

struct ScriptInstObj {
    void* vtable;
    ScriptInstNode* node;
};

struct ActorLookAtData {
    uint64_t zeros[2];
    float heading;
    uint64_t tail[3];
};

struct UnitLookAtOwner {
    uint8_t pad00[0x70];
    float pos[3];
    uint8_t pad7C[0xCC];
    ActorLookAtData* lookAt;
};

struct UnitAttachOwner {
    void* inner;
    uint8_t pad08[0x60];
    uint32_t flags;
    uint8_t pad6C[0x14];
    void* attached;
    uint8_t pad88[0xE8];
    int32_t attachExpireMs;
};

struct UnitAttachInner {
    uint8_t pad00[0x18];
    void* handle;
};

struct UnitDescSummon {
    Guid128 guid;
    uint8_t pad10[0x28];
    Guid128 charmerGuid;
    Guid128 creatorGuid;
    Guid128 ownerGuid;
    uint32_t flags;
    uint8_t pad60[0xAC];
    uint32_t expireTime;
};

struct UnitChannelState {
    uint8_t pad00[0x20];
    uint8_t typeId;
    uint8_t pad21[0x167];
    UnitDescSummon* desc;
    uint8_t pad190[0x1788];
    uint32_t auraSpellId;
    uint8_t pad191C[0x124];
    uint64_t channelObj;
    uint8_t pad1A48[0x20];
    uint64_t channelExtra;
    uint32_t channelSpellId;
    uint32_t channelTarget;
    uint32_t channelStartMs;
    uint32_t channelEndMs;
};

struct UnitAuraNode {
    Guid128 ownerGuid;
    uint8_t pad10[0x198];
    uint8_t auraInfo[0x10];
    float remaining;
    uint8_t pad1BC[0xB4];
    UnitAuraNode* next;
};

struct UnitPlayerCheck {
    uint8_t pad00[0x98];
    Guid128 guid;
};

struct UnitGuidPtrHolder {
    uint8_t pad00[0x10];
    Guid128* guid;
};

struct ItemModEntry {
    uint32_t value;
    uint8_t kind;
    uint8_t pad05[3];
};

struct ItemAppearKey {
    uint32_t itemId;
    uint8_t pad04[0x2C];
    ItemModEntry* mods;
    size_t modCount;
    uint8_t pad40[0x34];
    uint32_t extraFlag;
};

struct UnitActionTarget {
    uint8_t pad00[0x10];
    Guid128* guid;
    uint8_t pad18[0x168];
    uint32_t* stateWord;
};

struct UnitActionNode {
    uint8_t pad00[0x08];
    UnitActionTarget* target;
    uint8_t pad10[0x08];
    uint8_t ctxBuf[0x30];
    uint8_t flags;
};

struct UnitModEntry {
    int16_t key;
    uint16_t pad02[3];
    uint32_t mask;
};

struct UnitModList {
    uint32_t count;
    uint32_t pad04;
    UnitModEntry** heapPtr;
    uint8_t pad10[0x30];
    int32_t inlineCount;
};

struct UnitModOwner {
    uint8_t pad00[0x3A0];
    UnitModList mods;
    uint32_t dirtyMask;
};

struct UnitSlotEntry {
    uint8_t pad00[0x140];
    void* obj;
};

struct UnitSlotContainer {
    uint32_t count;
    uint32_t pad04;
    UnitSlotEntry* heapItems;
    uint8_t pad10[0xA30];
    int32_t inlineCount;
};

struct UnitInvList {
    uint32_t count;
    uint32_t pad04;
    Guid128* guids;
    uint8_t pad10[0x10];
    uint8_t isPlayer;
};

struct UnitModelAnim {
    uint8_t pad00[0x1B8];
    void* animData;
    uint8_t pad1C0[0x28];
    int32_t kitId;
};

struct UnitEquipSubNode {
    uint8_t pad00[0x68];
    uint32_t flags;
    uint8_t pad6C[0x20];
    uint32_t soundId;
    uint8_t pad90[0x06];
    uint16_t subFlags;
    uint8_t pad98[0x168];
    UnitEquipSubNode* next;
};

struct UnitEquipParent {
    uint8_t pad00[0xB0];
    UnitEquipSubNode* head;
    uint8_t padB8[0x0D];
    int8_t count;
};

struct UnitVehicleLink {
    uint8_t pad00[0xC8];
    Guid128 parentGuid;
};

struct UnitVehicleRoot {
    UnitGuidPtrHolder* self;
};

} // namespace

// 0x141436630 (152B) - Unit_RegisterScriptInstance
ScriptInstObj* Unit_RegisterScriptInstance(ScriptInstObj* obj) {
    obj->vtable = g_scriptInstVtable;
    auto* node = static_cast<ScriptInstNode*>(sub_142362A20(g_scriptInstPool, 0, g_scriptInstType, -2, 1));
    uint64_t nextId = g_scriptInstNextId;
    node->id = nextId;
    uint64_t updated = nextId + 1;
    node->luaRef = -1;
    obj->node = node;
    g_scriptInstNextId = updated ? updated : 1;

    struct { uint64_t id; ScriptInstObj* obj; } pair = { node->id, obj };
    uint8_t iterBuf[0x10] = {};
    sub_1414360B0(g_scriptInstRoot, iterBuf, &pair);
    return obj;
}

// 0x14140e010 (151B) - Unit_EnsureActorLookAt
void Unit_EnsureActorLookAt(UnitLookAtOwner* owner) {
    if (owner->lookAt) return;
    auto* la = static_cast<ActorLookAtData*>(sub_142362A20(g_actorLookAtPool, 0, g_actorLookAtType, -2, 1));
    la->zeros[0] = 0;
    la->zeros[1] = 0;
    la->heading = 0.0f;
    la->tail[0] = 0;
    la->tail[1] = 0;
    la->tail[2] = 0;
    owner->lookAt = la;

    float origin[3] = { 0.0f, 0.0f, 0.0f };
    float target[3] = { owner->pos[0], owner->pos[1], owner->pos[2] };
    float angle = sub_1411926B0(origin, target);
    owner->lookAt->heading = sub_141598B10(angle);
}

// 0x141347fc0 (150B) - Unit_SetAttachedObject
void Unit_SetAttachedObject(UnitAttachOwner* owner, void* attached) {
    if (owner->inner) {
        auto* inner = static_cast<UnitAttachInner*>(owner->inner);
        Guid128 guid{};
        if (owner->flags & 0x100000u) {
            guid.lo = 0;
            guid.hi = 0;
        } else {
            guid.lo = reinterpret_cast<uint64_t>(owner);
            guid.hi = 0;
        }
        sub_141A57470(inner->handle, 0, &guid);
    }

    owner->attached = attached;
    if (attached) {
        int32_t nowMs = 0;
        sub_141A4D9B0(&nowMs, sub_1402133E0());
        owner->attachExpireMs = nowMs + 60000;
    } else {
        owner->attachExpireMs = 0;
    }
}

// 0x1412d6840 (149B) - Unit_IsOwnerInLocalParty
bool Unit_IsOwnerInLocalParty(UnitChannelState* unit) {
    UnitDescSummon* desc = unit->desc;
    Guid128 guid{};
    if (((desc->charmerGuid.hi >> 58) & 0xFFu) == 0 &&
        ((desc->creatorGuid.hi >> 58) & 0xFFu) == 0) {
        guid = desc->ownerGuid;
    }

    void* mgr = sub_1416B4720();
    const auto* localGuid = static_cast<const Guid128*>(sub_141268770());
    if (localGuid->lo == guid.lo && localGuid->hi == guid.hi) return true;
    if (mgr && sub_1416B4470(mgr, &guid, 0)) return true;
    return false;
}

// 0x1412ec870 (148B) - Unit_StartChannelTimer
void Unit_StartChannelTimer(UnitChannelState* unit, uint32_t spellId, uint32_t targetId, uint32_t durationMs) {
    if (((g_objTypeMaskTbl[unit->typeId] >> 5) & 1u) == 0 && sub_1409BC2B0(unit) < 1u) return;
    if (!spellId) return;
    unit->channelSpellId = spellId;
    unit->channelTarget = targetId;
    uint32_t now = sub_14097AA80();
    unit->channelStartMs = now;
    unit->channelEndMs = now + durationMs;
    sub_1412E70E0(unit, spellId);
    unit->channelObj = 0;
    unit->channelExtra = 0;
}

// 0x14137d150 (148B) - Unit_HasMatchingAuraProgress
int32_t Unit_HasMatchingAuraProgress(const Guid128* guid, const void* filter) {
    auto* cur = reinterpret_cast<UnitAuraNode*>(g_unitAuraListHead);
    while (cur) {
        if (cur->ownerGuid.lo == guid->lo && cur->ownerGuid.hi == guid->hi) {
            if (sub_14036B3B0(filter) || sub_141406CA0(cur->auraInfo, filter)) {
                if (cur->remaining < 1.0f) return 1;
            }
        }
        cur = cur->next;
    }
    return 0;
}

// 0x1412ee6b0 (145B) - Unit_HasAuraEffect275
bool Unit_HasAuraEffect275(UnitChannelState* unit, uint32_t flag) {
    if (!unit->auraSpellId) return false;
    uint32_t count = 0;
    uint8_t* list = sub_141106BE0(unit->auraSpellId, &count);
    for (uint32_t i = 0; i < count; ++i) {
        auto** ptrs = *reinterpret_cast<void***>(list + 8);
        if (!ptrs[i]) continue;
        if (sub_14027C420(ptrs[i]) == 0x113 && sub_1410C37A0(flag, unit->auraSpellId, i)) {
            return true;
        }
    }
    return false;
}

// 0x1412d7a00 (143B) - Unit_CheckPlayerFlagMask
bool Unit_CheckPlayerFlagMask(UnitGuidPtrHolder* holder, uint32_t mask) {
    constexpr uint64_t kMagic = 0x63313C4EC9EB757EULL;
    uint64_t key = (kMagic - g_unitSecretKey) ^ g_unitSecretXor;
    if (!static_cast<uint32_t>(key)) return false;

    auto* player = static_cast<UnitPlayerCheck*>(sub_141BA0AD0());
    if (!player) return false;
    if (player->guid.lo != holder->guid->lo || player->guid.hi != holder->guid->hi) return false;

    uint32_t bit = static_cast<uint32_t>((kMagic - g_unitSecretKey) ^ g_unitSecretXor);
    if (bit == 0) return false;
    return ((mask >> (bit & 31u)) & 1u) != 0;
}

// 0x141330f40 (143B) - Unit_IsItemRefundExpired
bool Unit_IsItemRefundExpired(UnitChannelState* item) {
    if (!sub_1413301C0(item)) return false;
    if ((item->desc->flags >> 8) & 1u) {
        auto* player = static_cast<UnitGuidPtrHolder*>(sub_141268AF0());
        if (player &&
            player->guid->lo == item->desc->guid.lo &&
            player->guid->hi == item->desc->guid.hi) {
            int64_t now = sub_14124581C(player);
            return (static_cast<int64_t>(item->desc->expireTime) - now + 0x1C20) <= 0;
        }
    }
    return true;
}

// 0x14132baf0 (140B) - Unit_ResolveItemAppearance
void Unit_ResolveItemAppearance(const ItemAppearKey* key, uint8_t flag) {
    uint32_t modId = 0;
    for (size_t i = 0; i < key->modCount; ++i) {
        if (key->mods[i].kind == 3) {
            modId = key->mods[i].value;
            break;
        }
    }
    uint8_t buf[0x50] = {};
    sub_1409A5650(buf, key);
    auto* rec = static_cast<uint8_t*>(sub_1409AA4E0(buf));
    uint32_t dispId = rec ? *reinterpret_cast<uint32_t*>(rec + 0x184) : 0;
    sub_14132BB80(modId, key->itemId, dispId, flag);
}

// 0x14135a990 (140B) - Unit_DispatchActionEvent
void Unit_DispatchActionEvent(UnitActionNode* node, uint32_t a, uint32_t b, void* c, uint32_t d, void* e) {
    if ((node->flags & 6u) == 2u && a == 0x364F4724u) {
        node->flags |= 4u;
        sub_1413675A0(node);
        return;
    }
    UnitActionTarget* t = node->target;
    sub_1412949C0(a, b, c, *t->stateWord, d, node->ctxBuf, e, t->guid);
}

// 0x141315d90 (138B) - Unit_ApplyModifierKey
void Unit_ApplyModifierKey(UnitModOwner* owner, int32_t key) {
    bool useHeap = (owner->mods.inlineCount == -1);
    uint32_t count = useHeap ? owner->mods.count : static_cast<uint32_t>(owner->mods.inlineCount);
    auto** items = useHeap ? owner->mods.heapPtr : reinterpret_cast<UnitModEntry**>(&owner->mods);
    for (uint32_t i = 0; i < count; ++i) {
        if (items[i] && items[i]->key == key) {
            owner->dirtyMask |= items[i]->mask;
            sub_141317140(owner, 0);
            return;
        }
    }
}

// 0x1414120c0 (138B) - Unit_ForwardGuidAction
void Unit_ForwardGuidAction(int32_t /*a*/, int32_t /*b*/, int32_t /*c*/, uint32_t d, uint32_t e, void* f, uint32_t g, const Guid128* guid) {
    Guid128 copy = *guid;
    void* tbl = sub_141304630();
    auto* obj = static_cast<uint8_t*>(sub_141304640(tbl, &copy));
    if (!obj) return;
    Guid128 zero{};
    sub_1412949C0(d, e, f, *reinterpret_cast<uint32_t*>(obj + 0x150), g, obj + 0x160, &zero, &copy);
}

// 0x141302450 (136B) - Unit_ClearSlotContainer
void Unit_ClearSlotContainer(UnitSlotContainer* list) {
    bool useHeap = (list->inlineCount == -1);
    uint32_t count = useHeap ? list->count : static_cast<uint32_t>(list->inlineCount);
    auto* items = useHeap ? list->heapItems : reinterpret_cast<UnitSlotEntry*>(list);
    for (uint32_t i = 0; i < count; ++i) {
        if (items[i].obj) {
            sub_141410040(items[i].obj);
            items[i].obj = nullptr;
        }
    }
    sub_141301E30(list);
}

// 0x1413d0430 (135B) - Unit_GetInventoryItemBySlot
void* Unit_GetInventoryItemBySlot(UnitInvList* inv, int32_t slot) {
    if (inv->isPlayer) {
        if ((static_cast<uint32_t>(slot - 0x2F) <= 0x17u || static_cast<uint32_t>(slot - 0x4B) <= 5u) &&
            ((g_unitEquipCheckGuid >> 58) & 0xFFu) == 0) {
            return nullptr;
        }
        if (static_cast<uint32_t>(slot - 0x47) <= 3u || slot == 0x51) {
            return nullptr;
        }
    }
    if (slot >= static_cast<int32_t>(inv->count)) return nullptr;
    Guid128 guid = inv->guids[slot];
    return sub_141484770(&guid, 2, g_unitEquipFilePath, 0x3BF);
}

// 0x1413e7730 (135B) - Unit_ResolveModelAnimKit
int32_t Unit_ResolveModelAnimKit(UnitModelAnim* obj, uint8_t flag) {
    void* model = sub_141295540(obj);
    if (!model || !sub_141A568E0(sub_141295540(obj))) return -1;
    if (obj->kitId != -1) {
        int32_t res = sub_141311390(obj->animData, obj->kitId, 1, flag);
        if (res != -1) return res;
    }
    return sub_141311390(obj->animData, -1, 1, flag);
}

// 0x14132bf40 (131B) - Unit_QueryItemAppearanceMod
void Unit_QueryItemAppearanceMod(const ItemAppearKey* key, void* outCtx, uint32_t extra) {
    uint32_t modId = 0;
    for (size_t i = 0; i < key->modCount; ++i) {
        if (key->mods[i].kind == 3) {
            modId = key->mods[i].value;
            break;
        }
    }
    uint8_t buf[0x50] = {};
    sub_1409A5650(buf, key);
    sub_14132BFD0(modId, buf, key->extraFlag, outCtx, extra);
}

// 0x1413e3e90 (128B) - Unit_UpdateEquipSlotSounds
void Unit_UpdateEquipSlotSounds(UnitEquipParent* parent) {
    for (uint32_t i = 0; i < 2; ++i) {
        if (parent->count <= 0) continue;
        for (UnitEquipSubNode* n = parent->head; n; n = n->next) {
            if (((n->flags >> 28) & 1u) && (n->subFlags & 7u) == i) {
                sub_1409B8DF0(n->soundId);
                sub_141346090(n);
                break;
            }
        }
    }
}

// 0x141433500 (127B) - Unit_IsSameOrChildVehicle
int32_t Unit_IsSameOrChildVehicle(UnitVehicleRoot* root, UnitVehicleLink* node) {
    if (((node->parentGuid.hi >> 58) & 0xFFu) == 0) return 0;
    Guid128* selfGuid = root->self->guid;
    if (selfGuid->lo == node->parentGuid.lo && selfGuid->hi == node->parentGuid.hi) return 1;
    auto* parent = static_cast<uint8_t*>(sub_141484770(&node->parentGuid, 8, g_unitVehicleFile, 0x49E));
    if (!parent) return 0;
    auto* nextLink = *reinterpret_cast<UnitVehicleLink**>(parent + 0xE820);
    if (!nextLink) return 0;
    return Unit_IsSameOrChildVehicle(root, nextLink);
}
