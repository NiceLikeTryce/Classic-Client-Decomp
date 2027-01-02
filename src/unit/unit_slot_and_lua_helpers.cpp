#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t sub_14058F200(void* L);                                                                                      // 0x14058F200
int32_t sub_140590AD0(void* L, int32_t idx);                                                                          // 0x140590AD0
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);                                                       // 0x140590920
double sub_1405909C0(void* L, int32_t idx);                                                                           // 0x1405909C0
void sub_1409A5650(void* outBuf, const void* key);                                                                    // 0x1409A5650
void* sub_1409AA4E0(void* rec);                                                                                       // 0x1409AA4E0
void sub_1409AB3A0(void* target, uint32_t slotVal);                                                                   // 0x1409AB3A0
int32_t sub_141311390(void* model, int32_t a, uint32_t b, uint32_t c);                                                // 0x141311390
int32_t sub_1413E7730(void* unit, uint8_t flag);                                                                      // 0x1413E7730
void* sub_141424FE0(int32_t id);                                                                                      // 0x141424FE0
uint8_t sub_141185260(void* rec, uint32_t idx);                                                                       // 0x141185260
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                            // 0x141484770
void* sub_14139AF60(const void* modePtr, const void* guid);                                                           // 0x14139AF60
uint32_t sub_14132E3E0(void* obj);                                                                                    // 0x14132E3E0
float sub_14126B820(void* target);                                                                                    // 0x14126B820
void sub_14131A600(void* model, uint32_t kitId);                                                                      // 0x14131A600
void sub_141404BF0(void* self);                                                                                       // 0x141404BF0
int32_t sub_1413CA7E0(void* meta);                                                                                    // 0x1413CA7E0
void sub_1413CE1F0(void* ctrl);                                                                                       // 0x1413CE1F0
void sub_14132B590(char* outBuf, uint32_t flags, void* rec, uint32_t extra);                                          // 0x14132B590
uint32_t* sub_141327650(void* table, uint32_t slot);                                                                  // 0x141327650
void sub_141392C30(void* model, int32_t a, uint32_t animId, int32_t varyId,
                   uint32_t b, float rate, uint32_t c, uint32_t d, uint8_t e, uint16_t f, uint32_t g);                // 0x141392C30
void sub_141A57470(void* handle, uint32_t arg1, const void* guid);                                                    // 0x141A57470
void sub_141A57480(void* handle, uint32_t arg1, const void* guid);                                                    // 0x141A57480
void sub_141310C70(void* obj);                                                                                        // 0x141310C70
bool sub_1412962F0(void* unit);                                                                                       // 0x1412962F0
void sub_141315060(void* model, uint32_t a, uint32_t b, uint32_t c, uint32_t d);                                      // 0x141315060
}

extern const char* g_unitDefaultLuaStr;        // 0x142BAB410
extern const char g_unitTrackedFile[];         // 0x1427D3570
extern const char g_unitItemDisplayFile[];     // 0x1427C5B40
extern const char g_unitEmitterFile[];         // 0x1427CA740

namespace {

struct UnitGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitAppearanceSlot {
    uint32_t value;
    uint8_t slotType;
    uint8_t pad[3];
};

struct UnitAppearanceKey {
    uint8_t pad00[0x30];
    UnitAppearanceSlot* slots;
    uint64_t slotCount;
    uint8_t pad40[0x34];
    uint32_t variantId;
};

struct UnitWeaponCtx {
    uint8_t pad00[0x08];
    uint8_t* unit;
};

struct UnitTrackedList {
    UnitGuid slots[18];
    uint32_t* modePtr;
};

struct UnitPendingEntry {
    UnitGuid guid;
    uint32_t tag;
    uint32_t pad14;
    void* user;
};

struct UnitPendingTable {
    uint8_t pad00[0xB8];
    UnitPendingEntry entries[16];
};

struct UnitModelRefresher {
    uint8_t pad00[0x08];
    uint8_t* unit;
    uint8_t pad10[0x1B24];
    uint32_t kitId;
    uint8_t pad1B38[0xCCE0];
    void* controller;
};

struct UnitSpellAnimReq {
    uint8_t pad00[0x04];
    uint32_t animId;
    int32_t varyId;
    uint32_t disabled;
    uint8_t pad10[0x08];
    uint8_t* holder;
};

struct UnitAttachmentHost {
    uint8_t* owner;
    uint8_t pad08[0x1D0];
    void* attachment;
};

struct UnitEmitterCmd {
    uint32_t a;
    uint32_t b;
    uint32_t pad08;
    uint32_t c;
    uint8_t pad10[0x08];
    UnitGuid guid;
    uint32_t d;
};

struct UnitOwnerDisplay {
    uint8_t pad00[0x124];
    uint32_t displayId;
};

struct UnitObjWrap {
    uint8_t pad00[0x1B8];
    void* model;
};

struct UnitEntityView {
    uint8_t pad00[0x08];
    UnitObjWrap* wrap;
    uint8_t pad10[0x178];
    UnitGuid* ownerGuid;
    uint8_t pad190[0x798];
    uint8_t slotTable[0x10];
};

} // namespace

// 0x141438080 (112B) - Unit_LuaReadStringOrDefault
int32_t Unit_LuaReadStringOrDefault(void* L, int32_t idx, const char** outStr) {
    *outStr = g_unitDefaultLuaStr;
    if (static_cast<int32_t>(sub_14058F200(L)) >= idx && sub_140590AD0(L, idx) == 4) {
        *outStr = sub_140590920(L, idx, nullptr);
        return 1;
    }
    return 0;
}

// 0x14132e2e0 (111B) - Unit_ApplyAppearanceSlot9
void Unit_ApplyAppearanceSlot9(const UnitAppearanceKey* key) {
    uint8_t buf[0x50];
    sub_1409A5650(buf, key);
    void* target = sub_1409AA4E0(buf);
    if (!target) return;
    for (uint64_t i = 0; i < key->slotCount; ++i) {
        if (key->slots[i].slotType == 9) {
            sub_1409AB3A0(target, key->slots[i].value);
            return;
        }
    }
    sub_1409AB3A0(target, 0);
}

// 0x14140bcd0 (111B) - Unit_HasActiveWeaponFlag4
bool Unit_HasActiveWeaponFlag4(UnitWeaponCtx* ctx, int32_t animId, int32_t spellId) {
    int32_t id = spellId;
    if (id == -1) {
        void* model = (animId != -1) ? *reinterpret_cast<void**>(ctx->unit + 0x1B8) : nullptr;
        if (!model || (id = sub_141311390(model, animId, 1, 1)) == -1) {
            id = sub_1413E7730(ctx->unit, 1);
        }
    }
    void* rec = sub_141424FE0(id);
    return rec && (sub_141185260(rec, 0) & 4u) != 0;
}

// 0x141435f10 (111B) - Unit_ClearTrackedGuidSlotA
bool Unit_ClearTrackedGuidSlotA(UnitTrackedList* list, uint32_t slot) {
    if (*list->modePtr != 2 || slot >= 9u) return false;
    if (static_cast<uint8_t>(list->slots[slot].hi >> 58) == 0) return false;
    if (!sub_141484770(&list->slots[slot], 2, g_unitTrackedFile, 0x90)) return false;
    list->slots[slot] = UnitGuid{ 0, 0 };
    return true;
}

// 0x141435f80 (111B) - Unit_ClearTrackedGuidSlotB
bool Unit_ClearTrackedGuidSlotB(UnitTrackedList* list, uint32_t slot) {
    if (*list->modePtr != 2 || slot >= 9u) return false;
    UnitGuid* entry = &list->slots[slot + 9];
    if (static_cast<uint8_t>(entry->hi >> 58) == 0) return false;
    if (!sub_14139AF60(list->modePtr, entry)) return false;
    *entry = UnitGuid{ 0, 0 };
    return true;
}

// 0x141438180 (111B) - Unit_LuaReadInt64Arg
int32_t Unit_LuaReadInt64Arg(void* L, int32_t idx, int64_t* outVal) {
    *outVal = 0;
    if (static_cast<int32_t>(sub_14058F200(L)) >= idx && sub_140590AD0(L, idx) == 3) {
        *outVal = static_cast<int64_t>(sub_1405909C0(L, idx));
        return 1;
    }
    return 0;
}

// 0x14132ec20 (110B) - Unit_ComputeScaledEnchantId
uint32_t Unit_ComputeScaledEnchantId(void* obj, void* target) {
    uint32_t base = sub_14132E3E0(obj);
    uint32_t clamped = base > 0x2710u ? sub_14132E3E0(obj) : 0x2710u;
    if (!target) return clamped;
    return static_cast<uint32_t>(sub_14126B820(target) * static_cast<float>(clamped));
}

// 0x1413c2ac0 (110B) - Unit_AddPendingGuidEntry
int32_t Unit_AddPendingGuidEntry(UnitPendingTable* tbl, const UnitGuid* guid, uint32_t tag, void* user) {
    uint32_t clampedTag = tag < 0xBDu ? tag : 0x1Au;
    for (int32_t i = 0; i < 16; ++i) {
        if (static_cast<uint8_t>(tbl->entries[i].guid.hi >> 58) == 0) {
            tbl->entries[i].guid = *guid;
            tbl->entries[i].tag = clampedTag;
            tbl->entries[i].user = user;
            return 1;
        }
    }
    return 0;
}

// 0x141404b80 (110B) - Unit_RefreshUnitModels
void Unit_RefreshUnitModels(UnitModelRefresher* self) {
    sub_14131A600(*reinterpret_cast<void**>(self->unit + 0x1B8), self->kitId);
    void* sec = *reinterpret_cast<void**>(self->unit + 0x1D8);
    if (sec) sub_14131A600(sec, self->kitId);
    sub_141404BF0(self);
    if (self->controller && sub_1413CA7E0(self->controller)) {
        sub_1413CE1F0(self->controller);
    }
}

// 0x14132b520 (109B) - Unit_BuildItemAppearanceName
void Unit_BuildItemAppearanceName(char* outBuf, uint32_t flags, const UnitAppearanceKey* key) {
    uint8_t buf[0x50];
    sub_1409A5650(buf, key);
    uint32_t variant = key->variantId;
    outBuf[0] = 0;
    void* rec = sub_1409AA4E0(buf);
    if (rec) {
        sub_14132B590(outBuf, flags, rec, variant);
    }
}

// 0x14132e350 (109B) - Unit_GetSlot9OrOwnerDisplay
uint32_t Unit_GetSlot9OrOwnerDisplay(UnitEntityView* unit) {
    UnitGuid ownerGuid = *unit->ownerGuid;
    uint32_t fallback = 0;
    auto* owner = static_cast<UnitEntityView*>(sub_141484770(&ownerGuid, 0x10, g_unitItemDisplayFile, 0x9F5));
    if (owner) {
        fallback = reinterpret_cast<UnitOwnerDisplay*>(owner->ownerGuid)->displayId;
    }
    uint32_t val = *sub_141327650(unit->slotTable, 9);
    return val ? val : fallback;
}

// 0x14133f8f0 (109B) - Unit_TriggerSpellAnimDefault
void Unit_TriggerSpellAnimDefault(void* /*unused*/, const UnitSpellAnimReq* req) {
    if (req->disabled || !req->holder) return;
    void* model = *reinterpret_cast<void**>(req->holder);
    if (!model) return;
    int32_t vary = (req->holder[0x6C] & 1u) ? req->varyId : -1;
    sub_141392C30(model, -1, req->animId, vary, 0, 1.0f, 1, 0, 0, 0, 0);
}

// 0x141348fd0 (109B) - Unit_ClearVisualAttachment
void Unit_ClearVisualAttachment(UnitAttachmentHost* host) {
    if (!host->attachment) return;
    if (host->owner) {
        UnitGuid empty{ 0, 0 };
        void* handle = *reinterpret_cast<void**>(host->owner + 0x18);
        sub_141A57470(handle, 0, &empty);
        sub_141A57480(handle, 0, &empty);
    }
    sub_141310C70(host->attachment);
    host->attachment = nullptr;
}

// 0x141354560 (109B) - Unit_DispatchEmitterCommand
void Unit_DispatchEmitterCommand(void* /*unused*/, const UnitEmitterCmd* cmd) {
    auto* unit = static_cast<UnitEntityView*>(sub_141484770(&cmd->guid, 0x40, g_unitEmitterFile, 0x1AA7));
    if (!unit || !sub_1412962F0(unit)) return;
    void* model = unit->wrap->model;
    if (!model) return;
    sub_141315060(model, cmd->a, cmd->b, cmd->c, cmd->d);
}
