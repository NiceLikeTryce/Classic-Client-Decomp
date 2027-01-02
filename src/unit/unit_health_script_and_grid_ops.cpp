#include "wow/unit.h"

#include <cmath>
#include <cstdint>
#include <cstring>

using wow::u32;
using wow::u64;

extern "C" {

extern const uint32_t g_1427bd3c0[]; // 0x1427bd3c0
extern const char g_1427c2b20[]; // 0x1427c2b20
extern const char g_1427c46d0[]; // 0x1427c46d0
extern const char g_1427d1170[]; // 0x1427d1170
extern const char g_1427d11b0[]; // 0x1427d11b0
extern const char g_1427d1260[]; // 0x1427d1260
extern const char g_1427d12d0[]; // 0x1427d12d0
extern const char g_1427d1310[]; // 0x1427d1310
extern const char g_1427d1340[]; // 0x1427d1340
extern const char g_1427d6a30[]; // 0x1427d6a30
extern uint8_t g_142b78de0[]; // 0x142b78de0
extern uint8_t g_142babc48[]; // 0x142babc48
extern uint8_t g_142babc6c[]; // 0x142babc6c
extern const uint8_t g_142babc6f; // 0x142babc6f
extern const char g_142c28908[]; // 0x142c28908
extern uint64_t g_142f42010; // 0x142f42010
extern uint64_t g_142f42018; // 0x142f42018
extern uint8_t g_142f90e28[]; // 0x142f90e28
extern uint8_t g_14316b050[]; // 0x14316b050
extern void** g_14316b078; // 0x14316b078
extern uint64_t g_14316b080; // 0x14316b080
extern uint64_t g_14316b088; // 0x14316b088

extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern int32_t sub_14024E490(void* lockSlot, uint8_t a, uint8_t b, uint32_t c); // 0x14024e490
extern void sub_140270940(void* mgr, int32_t key, uint32_t a, uint32_t b); // 0x140270940
extern const char* sub_1402DA9C0(void* rec); // 0x1402da9c0
extern void sub_1404E1320(void* lock); // 0x1404e1320
extern void sub_1404E1360(void* lock); // 0x1404e1360
extern int32_t sub_14058E890(void* L, int32_t needed); // 0x14058e890
extern void sub_14058EBF0(void* L); // 0x14058ebf0
extern u32 sub_14058F200(void* L); // 0x14058f200
extern void sub_14058FAB0(void* L, const char* fmt, const char* file, const char* fn, const char* t); // 0x14058fab0
extern int32_t sub_1405CE290(void* comp, uint32_t slot, void* item, uint32_t mode,
                             uint32_t arg4, uint8_t flag, uint8_t ff, uint32_t arg7, void* outPos); // 0x1405ce290
extern int32_t sub_1405CE320(void* model, uint32_t zero, uint32_t slot, void* item, uint32_t mode,
                             uint32_t arg5, uint8_t flag, uint8_t ff, uint32_t arg8, void* outPos); // 0x1405ce320
extern void sub_1408A7D50(void* p); // 0x1408a7d50
extern void sub_1409B3930(void* obj); // 0x1409b3930
extern void sub_140A3C850(void* node); // 0x140a3c850
extern void sub_140C64AF0(void* dst, const void* src); // 0x140c64af0
extern void sub_141099270(); // 0x141099270
extern int32_t sub_1411CE3D0(); // 0x1411ce3d0
extern void sub_141273510(); // 0x141273510
extern void* sub_141295540(void* objImpl); // 0x141295540
extern bool sub_141296460(void* self); // 0x141296460
extern void sub_14129F480(void* objImpl); // 0x14129f480
extern void sub_14129FE90(void* objImpl); // 0x14129fe90
extern void* sub_1412C8EC0(void* unit); // 0x1412c8ec0
extern void sub_1412DEE90(void* unit); // 0x1412dee90
extern void sub_1412EB590(void* unit, int64_t hp); // 0x1412eb590
extern void sub_1412F3C90(void* unit); // 0x1412f3c90
extern void* sub_141301CE0(void* slot); // 0x141301ce0
extern uint16_t sub_141302770(void* src); // 0x141302770
extern uint16_t sub_141302B70(void* src); // 0x141302b70
extern uint16_t sub_141302D80(void* src); // 0x141302d80
extern uint32_t sub_141302F90(void* src); // 0x141302f90
extern void sub_141303BE0(void* cell); // 0x141303be0
extern void sub_141306D90(void* cell, uint32_t grow, uint64_t tag); // 0x141306d90
extern void sub_141314F80(void* sub); // 0x141314f80
extern void sub_141319E10(void* sub, void* model, uint32_t flag); // 0x141319e10
extern uint32_t sub_1413A72F0(void* L, int32_t idx, void** outVal); // 0x1413a72f0
extern uint32_t sub_1413DDBF0(void* item); // 0x1413ddbf0
extern uint32_t sub_1413DCF00(void* item); // 0x1413dcf00
extern void sub_1413E38C0(void* unit); // 0x1413e38c0
extern void sub_1413E3AB0(void* unit); // 0x1413e3ab0
extern void* sub_1413E88C0(void* objImpl); // 0x1413e88c0
extern void sub_1413E9F40(void* objImpl); // 0x1413e9f40
extern void sub_1413F1040(void* objImpl, void* model, void* flags); // 0x1413f1040
extern void sub_1413F16F0(void* unit, uint32_t val); // 0x1413f16f0
extern void sub_1413F1DC0(void* unit, uint32_t val); // 0x1413f1dc0
extern void sub_1413F5930(void* objImpl); // 0x1413f5930
extern void sub_1413F5CC0(void* objImpl); // 0x1413f5cc0
extern void sub_1413F5E10(void* objImpl); // 0x1413f5e10
extern u64 sub_14140AC40(void* unit, u64 flag); // 0x14140ac40
extern void sub_14141ADA0(void* unit); // 0x14141ada0
extern void sub_14142BC50(void* unit); // 0x14142bc50
extern uint64_t sub_141437360(void* val); // 0x141437360
extern const char* sub_141437370(void* val); // 0x141437370
extern int32_t sub_141437F90(void* L, int32_t idx, void* outVal); // 0x141437f90
extern uint32_t sub_141438000(void* L, int32_t idx, float* outVal); // 0x141438000
extern uint32_t sub_141438080(void* L, int32_t idx, void* outVal); // 0x141438080
extern void* sub_141471360(); // 0x141471360
extern void* sub_1414718E0(); // 0x1414718e0
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1414BF460(void* target, uint8_t flagByte, uint32_t countA, uint32_t countB,
                          uint32_t mask, const void* idList); // 0x1414bf460
extern void sub_1414C60E0(void* list, void* item); // 0x1414c60e0
extern void sub_1414C6B60(void* vec, uint64_t newCap); // 0x1414c6b60
extern void sub_1415F0E60(uint32_t val); // 0x1415f0e60
extern void sub_1415F2C60(uint32_t val); // 0x1415f2c60
extern void sub_14165B2D0(); // 0x14165b2d0
extern uint8_t sub_141A56610(void* model, uint32_t boneIdx); // 0x141a56610
extern bool sub_141A568E0(void* model); // 0x141a568e0
extern void* sub_142362A20(void* pool, uint32_t a, const char* tag, int32_t b, uint32_t c); // 0x142362a20

namespace {

struct UnitGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitHpDesc {
    uint8_t pad0[0xC0];
    int64_t health;
    uint8_t padC8[0x1C];
    int64_t maxHealth;
};

struct UnitHpImpl {
    uint8_t pad0[0x180];
    void* dispSub;
};

struct UnitHpVtbl {
    uint8_t pad0[0x378];
    uint8_t (*isSpecialDead)(void* self);
};

struct UnitHpEntity {
    UnitHpVtbl* vtbl;
    UnitHpImpl* impl;
    uint8_t pad10[0x10];
    uint8_t typeId;
    uint8_t pad21[0x167];
    UnitHpDesc* desc;
    uint8_t pad190[0x16E8];
    void* lowHpHandle;
    uint8_t pad1880[0xE8];
    uint32_t stateFlags;
    uint8_t pad196C[0x188];
    uint32_t animCounter;
};

struct UnitLuaParent {
    uint8_t pad0[8];
    const char* name;
};

struct UnitLuaCmd {
    uint8_t pad0[8];
    const char* funcName;
    UnitLuaParent* parent;
};

struct UnitAttachImplVtbl {
    uint8_t pad0[0x108];
    void (*onPostAttach)(void* self);
    void (*onModelSet)(void* self, void* model);
};

struct UnitAttachImpl {
    UnitAttachImplVtbl* vtbl;
    uint8_t pad08[0x1B0];
    void* primarySub;
    uint8_t pad1C0[0x18];
    void* secondarySub;
    uint8_t pad1E0[8];
    int32_t activeBone;
};

struct UnitAttachOwner {
    uint8_t pad0[8];
    UnitAttachImpl* impl;
    uint8_t pad10[0xB8];
    uint32_t boneMask;
};

struct UnitSnapDesc {
    uint8_t pad0[0x124];
    int32_t level;
};

struct UnitSnapPlayerData {
    uint8_t pad0[0x748];
    float rating;
};

struct UnitSnapVtbl {
    uint8_t pad0[0x1C0];
    float* (*getPos)(void* self, float* outPos);
    uint8_t pad1C8[8];
    float (*getFacing)(void* self);
};

struct UnitSnapTarget {
    UnitSnapVtbl* vtbl;
    uint8_t pad08[0x18];
    uint8_t typeId;
    uint8_t pad21[0x167];
    UnitSnapDesc* desc;
    uint8_t pad190[0xE810];
    UnitSnapPlayerData* playerData;
};

struct UnitSnapSrc {
    uint64_t val00;
    uint32_t val08;
    uint32_t val0C;
    uint32_t val10;
    uint32_t pad14;
    uint8_t subData[8];
};

struct UnitSnapObj {
    uint8_t pad0[0xC4];
    uint32_t flags;
    uint8_t padC8[0x30];
    uint64_t srcVal00;
    uint32_t srcVal08;
    uint32_t srcVal0C;
    uint32_t srcVal10;
    uint8_t pad10C[4];
    uint8_t subDst[8];
    uint64_t subExtra;
    uint8_t pad120[0x18];
    UnitGuid16 targetGuid;
    float posX;
    float posY;
    float facing;
    int32_t level;
};

struct UnitGridEntryVtbl {
    uint8_t pad0[0x28];
    void (*initEntry)(void* entry, uint8_t a, uint32_t b, uint32_t c);
};

struct UnitGridEntry {
    uint32_t id;
    uint32_t pad04;
    UnitGridEntryVtbl* vtbl;
    uint8_t rest[0x138];
};

struct UnitGridCell {
    int32_t overflowCount;
    int32_t pad04;
    UnitGridEntry* overflowData;
    uint8_t inlineSlots[0xA30];
    uint8_t padA3C[4];
    int32_t inlineCount;
    uint8_t padA44[4];
    uint8_t cellFlags;
};

struct UnitGridMap {
    uint32_t pad00;
    float cellSize;
    float originX;
    float originY;
    int32_t stride;
    int32_t pad14;
    int32_t activeCells;
    uint8_t pad1C[0x0C];
    UnitGridCell** cells;
    uint8_t pad30[0x30];
    int32_t totalEntries;
};

struct UnitTexLoadVtbl {
    void (*onFailure)(void* self, int32_t code);
};

struct UnitTexLoadObj {
    UnitTexLoadVtbl* vtbl;
    uint8_t lockSlot[0x38];
    void* resource;
    uint8_t pad48[0x48];
    uint8_t asyncNode[0x70];
    uint8_t stateBlock[0x10];
    uint32_t flags;
};

struct UnitTexState {
    uint64_t code;
    uint32_t param;
    uint8_t flag;
    uint8_t pad0D[3];
};

struct UnitAnimNotifyVtbl {
    uint8_t pad0[0x1A8];
    void (*onEquipState)(void* self, const void* payload);
};

struct UnitAnimNotify {
    UnitAnimNotifyVtbl* vtbl;
};

struct UnitEquipOwner {
    uint8_t pad0[0x200];
    UnitAnimNotify* notify;
    void* charComp;
    uint8_t pad210[0x2C];
    int32_t equipMode;
};

struct UnitEquipPayload {
    uint8_t isPrimary;
    uint8_t isAlt;
    uint8_t enabled;
    uint8_t pad03[5];
    uint64_t extraA;
    uint64_t extraB;
};

} // namespace

// 0x1412F1D40 (481B) - sub_1412F1D40
int32_t sub_1412F1D40(const void* guid, uint32_t unusedA, uint32_t unusedB, const int32_t* prevHp) {
    (void)unusedA;
    (void)unusedB;
    auto* unit = static_cast<UnitHpEntity*>(sub_141484770(guid, 8, g_1427c46d0, 0x4AF));
    sub_1412F3C90(unit);
    sub_1412EB590(unit, unit->desc->health);

    float pct = static_cast<float>(
        static_cast<double>(unit->desc->health) / static_cast<double>(unit->desc->maxHealth));
    if (pct < 0.2f && !unit->vtbl->isSpecialDead(unit) && unit->lowHpHandle != nullptr) {
        unit->stateFlags |= 2U;
    } else {
        unit->stateFlags &= ~2U;
    }

    auto* g = static_cast<const UnitGuid16*>(guid);
    if (unit->desc->health <= 0) {
        if (*prevHp > 0) {
            if (g->lo == g_142f42010 && g->hi == g_142f42018) {
                sub_140270940(g_142b78de0, sub_1411CE3D0(), 1, 1);
            }
            sub_1412DEE90(unit);
        }
    } else if (*prevHp <= 0) {
        if (g->lo == g_142f42010 && g->hi == g_142f42018) {
            sub_140270940(g_142b78de0, sub_1411CE3D0(), 1, 1);
        }
        sub_14140AC40(unit, 0);
        unit->animCounter = 0;
        sub_1409B3930(unit->impl->dispSub);
        sub_14129FE90(unit->impl);
        if ((g_1427bd3c0[unit->typeId] >> 5) & 1U) {
            sub_141273510();
            sub_1415F2C60(1);
            sub_1415F0E60(0);
            sub_141099270();
        }
        sub_1413F5930(unit->impl);
        sub_1413F5CC0(unit->impl);
        sub_14142BC50(unit);
    }

    if ((g_1427bd3c0[unit->typeId] >> 5) & 1U) {
        sub_14165B2D0();
    }
    return 1;
}

// 0x141442570 (471B) - sub_141442570
int32_t sub_141442570(void* luaState, const void* rawCmd, void* rawFn) {
    auto* cmd = static_cast<const UnitLuaCmd*>(rawCmd);
    using TargetFn = void (*)(void*, void*, int32_t, float, void*);
    auto fn = reinterpret_cast<TargetFn>(rawFn);

    if (sub_14058F200(luaState) != 5U) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1310, cmd->parent->name, cmd->funcName, nullptr);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg1 = nullptr;
    if (!sub_1413A72F0(luaState, 1, &arg1)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1170, cmd->parent->name, cmd->funcName,
                      sub_1402DA9C0(sub_141471360()));
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg2 = nullptr;
    if (!sub_141438080(luaState, 2, &arg2)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d11b0, cmd->parent->name, cmd->funcName,
                      sub_141437370(&arg2));
        sub_14058EBF0(luaState);
        return 0;
    }

    int32_t arg3 = 1;
    if (!sub_141437F90(luaState, 3, &arg3)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1260, cmd->parent->name, cmd->funcName,
                      sub_1402DA9C0(sub_1414718E0()));
        sub_14058EBF0(luaState);
        return 0;
    }

    float arg4 = 0.0f;
    if (!sub_141438000(luaState, 4, &arg4)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d12d0, cmd->parent->name, cmd->funcName,
                      reinterpret_cast<const char*>(static_cast<uintptr_t>(sub_141437360(&arg4))));
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg5 = nullptr;
    if (!sub_1413A72F0(luaState, 5, &arg5)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1340, cmd->parent->name, cmd->funcName,
                      sub_1402DA9C0(sub_141471360()));
        sub_14058EBF0(luaState);
        return 0;
    }

    fn(arg1, arg2, arg3, arg4, arg5);
    return 0;
}

// 0x141412D40 (461B) - sub_141412D40
void sub_141412D40(void* rawOwner, void* model) {
    auto* owner = static_cast<UnitAttachOwner*>(rawOwner);
    if (sub_141296460(owner)) {
        sub_1413E9F40(owner->impl);
        sub_1413F5E10(owner->impl);
    }

    UnitAttachImpl* impl = owner->impl;
    impl->vtbl->onModelSet(impl, model);
    void* primary = impl->primarySub;
    if (primary != nullptr && model == sub_141295540(impl)) {
        uint32_t flag = 0x10000U;
        if (sub_141296460(owner)) {
            sub_1413F1040(owner->impl, model, &flag);
        } else {
            sub_141319E10(primary, model, flag);
        }
        sub_141314F80(primary);
        owner->boneMask &= ~0x30U;
        if (sub_141296460(owner)) {
            void* m = sub_141295540(owner->impl);
            if (m != nullptr && sub_141A568E0(m)) {
                if (sub_141A56610(m, 4)) {
                    owner->boneMask |= 0x10U;
                }
                if (sub_141A56610(m, 6)) {
                    owner->boneMask |= 0x20U;
                }
                if (owner->boneMask & 0x10U) {
                    owner->impl->activeBone = 4;
                } else {
                    owner->impl->activeBone = (owner->boneMask & 0x20U) ? 6 : -1;
                }
            } else {
                owner->impl->activeBone = -1;
            }
        }
        sub_14129F480(impl);
    } else if (sub_141296460(owner)) {
        void* secondary = owner->impl->secondarySub;
        if (secondary != nullptr && model == sub_1413E88C0(owner->impl)) {
            uint32_t flag = 0x10000U;
            sub_141319E10(secondary, model, flag);
            sub_141314F80(secondary);
            sub_14129F480(impl);
        }
    }

    sub_14141ADA0(owner);
    if (sub_141296460(owner)) {
        owner->impl->vtbl->onPostAttach(owner->impl);
    }
}

// 0x141280320 (446B) - sub_141280320
void sub_141280320(void* rawObj, const void* rawSrc, const void* rawGuid) {
    auto* obj = static_cast<UnitSnapObj*>(rawObj);
    auto* src = static_cast<const UnitSnapSrc*>(rawSrc);
    obj->flags |= 0x00020000U;

    if (src == nullptr) {
        obj->srcVal00 = 0;
        obj->srcVal08 = 0;
        obj->srcVal0C = 0;
        obj->srcVal10 = 0;
        obj->targetGuid = UnitGuid16{};
        obj->subExtra = 0;
        obj->posX = 0.0f;
        obj->posY = 0.0f;
        obj->facing = 0.0f;
        obj->level = 0;
        return;
    }

    obj->srcVal00 = src->val00;
    obj->srcVal08 = src->val08;
    obj->srcVal0C = src->val0C;
    obj->srcVal10 = src->val10;
    sub_140C64AF0(obj->subDst, src->subData);

    obj->targetGuid = *static_cast<const UnitGuid16*>(rawGuid);
    auto* target = static_cast<UnitSnapTarget*>(sub_141484770(rawGuid, 1, g_1427c2b20, 0x500));
    if (target == nullptr) {
        obj->posX = 0.0f;
        obj->posY = 0.0f;
        obj->level = 0;
        return;
    }

    float pos[4] = {};
    target->vtbl->getPos(target, pos);
    obj->posX = pos[0];
    obj->posY = pos[1];
    obj->facing = target->vtbl->getFacing(target);
    obj->level = 0;

    uint32_t typeMask = g_1427bd3c0[target->typeId];
    if ((typeMask >> 4) & 1U) {
        obj->level = static_cast<int32_t>(target->playerData->rating);
    } else if ((typeMask >> 3) & 1U) {
        auto* owner = static_cast<UnitSnapTarget*>(sub_1412C8EC0(target));
        if (owner != nullptr) {
            obj->level = static_cast<int32_t>(owner->playerData->rating);
        } else {
            obj->level = target->desc->level;
        }
    }
}

// 0x1413038A0 (441B) - sub_1413038A0
void sub_1413038A0(void* rawGrid, const float* pos) {
    auto* grid = static_cast<UnitGridMap*>(rawGrid);
    float invSize = 1.0f / grid->cellSize;
    int32_t cellY = static_cast<int32_t>(std::floorf(pos[2] - grid->originY) * invSize);
    int32_t cellX = static_cast<int32_t>(std::floorf(pos[1] - grid->originX) * invSize);
    int32_t cellIdx = cellY * grid->stride + cellX;

    UnitGridCell* cell = grid->cells[cellIdx];
    if (cell == nullptr) {
        cell = static_cast<UnitGridCell*>(sub_142362A20(g_142f90e28, 0, g_142c28908, -2, 1));
        cell->inlineCount = 0;
        cell->cellFlags = 0;
        grid->cells[cellIdx] = cell;
        ++grid->activeCells;
    }

    ++grid->totalEntries;
    UnitGridEntry* entry = nullptr;
    if (cell->inlineCount == -1) {
    alloc_overflow:
        sub_141306D90(cell, 1, 0);
        int32_t idx = cell->overflowCount++;
        entry = static_cast<UnitGridEntry*>(sub_141301CE0(&cell->overflowData[idx]));
    } else if (cell->inlineCount == 8) {
        sub_141303BE0(cell);
        goto alloc_overflow;
    } else {
        auto* slot = reinterpret_cast<UnitGridEntry*>(
            cell->inlineSlots + static_cast<int64_t>(cell->inlineCount) * 0x148);
        entry = static_cast<UnitGridEntry*>(sub_141301CE0(slot));
        ++cell->inlineCount;
    }

    void* meta = const_cast<float*>(pos + 8);
    entry->id = sub_141302F90(meta);
    auto initFn = entry->vtbl->initEntry;
    uint32_t d = sub_141302D80(meta);
    uint32_t b = sub_141302B70(meta);
    uint8_t a = static_cast<uint8_t>(sub_141302770(meta));
    initFn(&entry->vtbl, a, b, d);
}

// 0x1414BE800 (408B) - sub_1414BE800
void sub_1414BE800(void* rawTex, void* buf) {
    auto* tex = static_cast<UnitTexLoadObj*>(rawTex);
    tex->resource = nullptr;
    uint8_t flagByte = (g_142babc6f >= 0xFEU) ? 1U : 0U;
    sub_1414BF460(tex, flagByte, 1, 1, 0, g_142babc6c);
    sub_140A3C850(tex->asyncNode);
    sub_14020B190(buf, g_1427d6a30, 0x730, 0);

    int32_t status = sub_14024E490(tex->lockSlot, 1, 1, 0);
    if (status == 0) {
        tex->vtbl->onFailure(tex, 1);
        return;
    }

    if (tex->resource != nullptr && status == 1) {
        sub_1408A7D50(tex->resource);
        tex->resource = nullptr;
        if (tex->flags & 1U) {
            sub_1404E1320(g_14316b050);
            sub_1414C60E0(g_142babc48, tex->stateBlock);
            UnitTexState st{};
            st.code = 0x82001ULL;
            std::memcpy(tex->stateBlock, &st, sizeof(st));

            void* selfPtr = tex;
            ptrdiff_t rel = reinterpret_cast<void**>(&selfPtr) - g_14316b078;
            uint64_t cap = g_14316b088 & 0x7FFFFFFFFFFFFFFFULL;
            if (g_14316b080 == cap) {
                sub_1414C6B60(&g_14316b078, cap + 1);
            }
            void* val = tex;
            if (static_cast<uint64_t>(rel) < g_14316b080) {
                val = g_14316b078[rel];
            }
            g_14316b078[g_14316b080++] = val;
            sub_1404E1360(g_14316b050);
        }
    }
}

// 0x1413E09A0 (388B) - sub_1413E09A0
int32_t sub_1413E09A0(void* rawOwner, uint32_t slot, void* item, uint32_t mode,
                      uint32_t arg4, uint8_t flag, uint32_t arg6) {
    auto* owner = static_cast<UnitEquipOwner*>(rawOwner);
    void* model = sub_141295540(owner);
    uint8_t outPos[8] = {};

    int32_t res = 0;
    if (owner->charComp != nullptr) {
        res = sub_1405CE290(owner->charComp, slot, item, mode, arg4, flag, 0xFF, arg6, outPos);
    } else {
        res = sub_1405CE320(model, 0, slot, item, mode, arg4, flag, 0xFF, arg6, outPos);
    }

    if (model != nullptr) {
        uint8_t isPrimary = (mode == 0U) ? 1U : 0U;
        uint8_t isAlt = (mode == 1U || mode == 2U) ? 1U : 0U;
        if (isPrimary || isAlt) {
            UnitEquipPayload payload{};
            payload.isPrimary = isPrimary;
            payload.isAlt = isAlt;
            payload.enabled = 1U;
            owner->notify->vtbl->onEquipState(owner->notify, &payload);

            if (item != nullptr) {
                if (owner->equipMode == 1) {
                    if (isAlt) {
                        sub_1413E3AB0(owner);
                    }
                    if (mode == 0U) {
                        sub_1413F16F0(owner, sub_1413DDBF0(item));
                    }
                } else if (owner->equipMode == 0) {
                    if (mode == 0U) {
                        sub_1413E38C0(owner);
                    }
                    if (isAlt) {
                        sub_1413F1DC0(owner, sub_1413DCF00(item));
                    }
                }
            }
        }
    }
    return res;
}

} // extern "C"
