#include "wow/unit.h"

#include <cstdint>

using wow::u8;

extern "C" {

extern uint8_t g_142b8df70[]; // 0x142b8df70
extern uint8_t g_142cd3fd0[]; // 0x142cd3fd0
extern const char g_1427cef70[]; // 0x1427cef70
extern const char g_1427d1450[]; // 0x1427d1450
extern const char g_1427d59d8[]; // 0x1427d59d8
extern const char g_1427d59e8[]; // 0x1427d59e8
extern const char g_1427d59f8[]; // 0x1427d59f8
extern const char g_1427d5a08[]; // 0x1427d5a08
extern const char g_1427d5a18[]; // 0x1427d5a18
extern const char g_1427d5a28[]; // 0x1427d5a28
extern const char g_1427d5a38[]; // 0x1427d5a38
extern const char g_1427d5a50[]; // 0x1427d5a50
extern const char g_1427d5a68[]; // 0x1427d5a68
extern const char g_1427d5a80[]; // 0x1427d5a80
extern const char g_1427d5a98[]; // 0x1427d5a98
extern const char g_1427d5ab0[]; // 0x1427d5ab0
extern const char g_1427d5ac0[]; // 0x1427d5ac0
extern const char g_1427d5ad0[]; // 0x1427d5ad0
extern const char g_1427d5b20[]; // 0x1427d5b20
extern const char g_1427d5b40[]; // 0x1427d5b40
extern const char g_1427d5ba0[]; // 0x1427d5ba0
extern const char g_1427d5bc0[]; // 0x1427d5bc0
extern const char g_1427d5c38[]; // 0x1427d5c38
extern const char g_1427d5c50[]; // 0x1427d5c50
extern const char g_1427d5cc0[]; // 0x1427d5cc0
extern const char g_1427d5ce0[]; // 0x1427d5ce0
extern const char g_1427d5d70[]; // 0x1427d5d70
extern const char g_1427d5d90[]; // 0x1427d5d90
extern const char g_1427d5df8[]; // 0x1427d5df8
extern const char g_1427d5e10[]; // 0x1427d5e10
extern const char g_1427d5e60[]; // 0x1427d5e60
extern const char g_1427d5e78[]; // 0x1427d5e78

extern uint8_t g_14020aa50[]; // 0x14020aa50
extern uint8_t g_1413544f0[]; // 0x1413544f0
extern uint8_t g_141354560[]; // 0x141354560
extern uint8_t g_1413545d0[]; // 0x1413545d0
extern uint8_t g_141358840[]; // 0x141358840
extern uint8_t g_1413cae00[]; // 0x1413cae00
extern uint8_t g_1414a5770[]; // 0x1414a5770
extern uint8_t g_1414a57d0[]; // 0x1414a57d0

extern void sub_1406D0000(const char* name, void* fn, uint32_t flags, const char* desc, uint64_t zero); // 0x1406d0000
extern void* sub_1406F2250(void* cache, void* key, void* guid, void* cb, void* ctx, void* nullPtr); // 0x1406f2250
extern uint8_t sub_140869B00(void* db, uint32_t id); // 0x140869b00
extern void* sub_1410F1760(uint32_t key, void* caster, uint32_t* outVisualId); // 0x1410f1760
extern void sub_1410FEF40(void* spellObj); // 0x1410fef40
struct UnitTargetMover;
struct UnitTargetGuid128;
extern UnitTargetMover* sub_141102100(const UnitTargetGuid128* slot); // 0x141102100
extern uint32_t sub_14110E370(uint32_t a, uint32_t b, void* guidPtr, uint32_t flag); // 0x14110e370
extern void sub_14118E6D0(void* dstPos, const void* srcPos); // 0x14118e6d0
extern void* sub_141295540(void* objImpl); // 0x141295540
extern bool sub_1412962F0(void* unit); // 0x1412962f0
extern void sub_1412A2F50(void* unit, uint32_t a, uint32_t b); // 0x1412a2f50
extern void sub_1412A51B0(void* unit, void* tmpl, void* src, uint32_t flag); // 0x1412a51b0
extern uint32_t sub_1412B05A0(void* field); // 0x1412b05a0
extern void sub_141319E10(void* sub, void* model, uint32_t flag); // 0x141319e10
extern void sub_141362BE0(void* unit, void* entry); // 0x141362be0
extern void sub_141367650(void* unit, uint32_t flag); // 0x141367650
extern void sub_141368330(void* unit, uint32_t flag); // 0x141368330
extern int32_t sub_141377A10(void* eff, void* target, uint32_t timeoutMs); // 0x141377a10
extern void sub_141377E50(void* eff); // 0x141377e50
struct UnitLocalVec3 {
    float x;
    float y;
    float z;
};

struct UnitProjectileData;
struct UnitVec3;
extern const UnitVec3* sub_14137CC80(UnitProjectileData* eff, UnitVec3* outPos); // 0x14137cc80
extern void sub_14137D280(void* eff, uint32_t stateA, uint32_t visualId); // 0x14137d280
extern void sub_14137E570(void* eff, void* target, uint32_t stateA, uint32_t visualId); // 0x14137e570
extern void sub_14137F890(void* eff, void* target, void* ctx); // 0x14137f890
extern void sub_1413800E0(void* eff); // 0x1413800e0
extern int32_t sub_1413801E0(void* eff); // 0x1413801e0
extern void sub_141380CF0(void* slot, float scale); // 0x141380cf0
extern void sub_141382940(void* eff); // 0x141382940
extern void sub_141399C50(void* unit); // 0x141399c50
extern void* sub_1413C1DE0(void* seatMgr, int32_t mode, void* seatInfo, void* passenger); // 0x1413c1de0
extern void* sub_1413C2430(void* seatMgr, uint8_t seatIdx); // 0x1413c2430
extern void sub_1413C2AC0(void* seatObj, const void* guid, uint32_t slotIdx, void* cb); // 0x1413c2ac0
extern int32_t sub_1413C2C20(void* seatObj, uint32_t mode, uint8_t seatIdx, void* seatInfo, uint32_t* outSlot); // 0x1413c2c20
extern int32_t sub_1413C2F70(void* seatInfo); // 0x1413c2f70
extern int32_t sub_1413C2FC0(void* seatInfo, void* passenger); // 0x1413c2fc0
extern void sub_1413C3200(void* seatObj, const void* guid, uint32_t slotIdx); // 0x1413c3200
extern void* sub_1413C85F0(void* passenger); // 0x1413c85f0
extern void sub_1413CC740(void* ctrl, void* seatInfo, int32_t mode, void* seatObj); // 0x1413cc740
extern void sub_1413CCA60(void* ctrl); // 0x1413cca60
extern u8 sub_1413E9D90(); // 0x1413e9d90
extern void sub_1413F2E30(void* handle, int32_t active); // 0x1413f2e30
extern void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line); // 0x141484700
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_141484E50(const void* guid); // 0x141484e50
extern void sub_1415326A0(uint32_t handle, uint32_t flag); // 0x1415326a0
extern uint8_t sub_141A56740(void* model, uint32_t animId); // 0x141a56740
struct UnitEmptyGuid;
extern void sub_141A56F20(void* model, uint32_t cb, const UnitEmptyGuid* guid); // 0x141a56f20
extern void sub_141A57000(void* model, uint8_t flag); // 0x141a57000
extern void sub_141A57280(void* model, uint32_t value); // 0x141a57280
extern void sub_141A57470(void* model, uint32_t cb, const UnitEmptyGuid* guid); // 0x141a57470
extern void sub_141A57480(void* model, void* cb, const void* guid); // 0x141a57480

namespace {

struct UnitGuidRaw {
    uint64_t lo;
    uint64_t hi;
};

struct UnitModelWrap {
    uint8_t pad0[0x18];
    void* animModel;
};

struct UnitSpellEffectFlags {
    uint8_t pad0[8];
    uint32_t mask;
};

struct UnitSpellEffect {
    uint8_t pad0[0x20];
    UnitGuidRaw targetGuid;
    uint8_t pad30[0x10];
    UnitModelWrap* modelWrap;
    uint8_t pad48[8];
    uint32_t stateA;
    uint32_t stateB;
    uint8_t cachedSpellSlot[0x14];
    uint32_t defaultVisualId;
    uint8_t pad70[0x1C];
    UnitLocalVec3 curPos;
    UnitLocalVec3 prevPos;
    uint8_t padA4[0x3C];
    uint32_t flags;
    uint8_t padE4[0x18];
    uint32_t soundHandle;
    uint8_t pad100[8];
    uint32_t stageCount;
    uint8_t pad10C[0x3C];
    uint32_t stepCount;
    uint8_t* stepFlags;
    uint8_t pad158[0x40];
    uint32_t curStage;
    uint8_t pad19C[0x14];
    uint8_t scaleController[0x18];
    float scaleValue;
    uint8_t pad1CC[0x8C];
    UnitSpellEffectFlags* extraFlags;
};

struct UnitTargetVtbl {
    uint8_t pad0[0x18];
    void* (*getTargetObj)(void* self);
};

struct UnitTargetObj {
    UnitTargetVtbl* vtbl;
};

struct UnitSeatInfo {
    uint8_t pad0[0x18];
    uint8_t flags18[8];
};

struct UnitVehicleVtbl {
    uint8_t pad0[0x210];
    const UnitGuidRaw* (*getVehicleGuid)(void* self);
};

struct UnitVehiclePassenger {
    UnitVehicleVtbl* vtbl;
    void* animHandle;
    UnitGuidRaw* guidPtr;
    uint8_t pad18[0x15E0];
    UnitGuidRaw rideGuid;
    uint8_t pad1608[0xD0];
    uint8_t savedSeatIdx;
    uint8_t pad16D9[0xD137];
    void* seatMgr;
    void* seatCtrl;
};

struct UnitObjImpl {
    uint8_t pad0[0x1B8];
    void* attachmentSub;
};

struct UnitObjDesc {
    uint8_t pad0[0x24];
    uint32_t flags24;
    uint8_t pad28[0x3C4];
    uint16_t overrideId;
    uint8_t pad3EE[4];
    uint8_t hasOverride;
    uint8_t pad3F3[0x2F5];
    uint8_t tailFlag6E8[4];
    uint32_t modelParam6EC;
    uint8_t hasModelParam;
    uint8_t pad6F1[3];
    uint8_t hasTailBlock;
};

struct UnitObjFlags {
    uint8_t pad0[0x24];
    uint32_t flags24;
};

struct UnitObjHookVtbl {
    uint8_t pad0[0xF0];
    void (*onInit)(void* self, uint8_t flag);
};

struct UnitObjHook {
    UnitObjHookVtbl* vtbl;
};

struct UnitCorpseObj {
    uint8_t pad0[8];
    UnitObjImpl* impl;
    uint8_t* guidEntry;
    uint8_t pad18[0x168];
    UnitObjFlags* objFlags;
    uint8_t pad188[8];
    uint8_t posBlock[0x2E0];
    UnitObjHook* hook;
    uint8_t pad478[0x6C];
    uint32_t overrideVal;
};

} // namespace

// 0x1414A5980 (672B) - sub_1414A5980
void sub_1414A5980() {
    sub_1406D0000(g_1427d59d8, g_1414a5770, 0, nullptr, 0);
    sub_1406D0000(g_1427d59e8, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d59f8, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a08, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a18, g_1414a57d0, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a28, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a38, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a50, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a68, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a80, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5a98, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5ab0, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5ac0, g_14020aa50, 0, nullptr, 0);
    sub_1406D0000(g_1427d5b20, g_14020aa50, 0, g_1427d5ad0, 0);
    sub_1406D0000(g_1427d5ba0, g_14020aa50, 0, g_1427d5b40, 0);
    sub_1406D0000(g_1427d5c38, g_14020aa50, 0, g_1427d5bc0, 0);
    sub_1406D0000(g_1427d5cc0, g_14020aa50, 0, g_1427d5c50, 0);
    sub_1406D0000(g_1427d5d70, g_14020aa50, 0, g_1427d5ce0, 0);
    sub_1406D0000(g_1427d5df8, g_14020aa50, 0, g_1427d5d90, 0);
    sub_1406D0000(g_1427d5e60, g_14020aa50, 0, g_1427d5e10, 0);
    sub_1406D0000(g_1427d5e78, g_14020aa50, 0, nullptr, 0);
}

// 0x1413802E0 (629B) - sub_1413802E0
void sub_1413802E0(void* rawEff, void* rawTarget, void* ctx) {
    auto* eff = static_cast<UnitSpellEffect*>(rawEff);
    auto* target = static_cast<UnitTargetObj*>(rawTarget);

    sub_141380CF0(eff->scaleController, 1.0f);
    eff->prevPos = eff->curPos;
    eff->scaleValue = 1.0f;

    UnitLocalVec3 nextPos{};
    const UnitVec3* outP = sub_14137CC80(reinterpret_cast<UnitProjectileData*>(eff), reinterpret_cast<UnitVec3*>(&nextPos));
    eff->curPos = *reinterpret_cast<const UnitLocalVec3*>(outP);
    sub_141382940(eff);

    if (eff->soundHandle != 0) {
        sub_1415326A0(eff->soundHandle, 0);
        eff->soundHandle = 0;
    }
    eff->flags &= ~0x00010000U;

    uint32_t visualId = eff->defaultVisualId;
    int32_t kind = static_cast<int8_t>(sub_1413E9D90());
    void* caster = sub_141484700(eff, kind, g_1427cef70, 0x828);
    uint32_t key = sub_14110E370(eff->stateA, eff->stateB, eff, 0);
    uint32_t resolvedVisual = 0;
    if (sub_1410F1760(key, caster, &resolvedVisual) != nullptr) {
        visualId = resolvedVisual;
    }

    if (eff->modelWrap != nullptr &&
        sub_141A56740(eff->modelWrap->animModel, 0xBF)) {
        if (eff->stageCount == 0 || eff->curStage == eff->stageCount - 1) {
            sub_1413800E0(eff);
        }
    }

    if (target == nullptr) {
        if ((eff->targetGuid.hi >> 0x3A) & 0xFFU) {
            if (!(eff->flags & 0x20000000U)) {
                sub_14137E570(eff, nullptr, eff->stateA, visualId);
                if (sub_1413801E0(eff) != 0) {
                    return;
                }
            }
            sub_141377E50(eff);
        } else if (sub_140869B00(g_142cd3fd0, visualId)) {
            sub_14137D280(eff, eff->stateA, visualId);
        } else {
            goto fallback_impact;
        }
        return;
    }

    if ((eff->flags & 0x600U) == 0x200U) {
        if (eff->curStage < eff->stepCount && eff->stepFlags[eff->curStage] == 0) {
            goto trigger_visual;
        }
    } else if (eff->flags & 1U) {
        goto trigger_visual;
    }

fallback_impact:
    sub_14137F890(eff, target, ctx);
    {
        void* spellObj = sub_141102100(reinterpret_cast<const UnitTargetGuid128*>(eff->cachedSpellSlot));
        if (spellObj != nullptr) {
            sub_1410FEF40(spellObj);
        }
    }
    return;

trigger_visual:
    if ((eff->flags & 0x20000000U) == 0) {
        sub_14137E570(eff, target, eff->stateA, visualId);
        if (eff->extraFlags != nullptr &&
            (eff->extraFlags->mask & 0x700U) &&
            (eff->flags & 4U) &&
            target->vtbl->getTargetObj(target) != nullptr &&
            sub_141377A10(eff, target, 5000) != 0) {
            return;
        }
        if (sub_1413801E0(eff) != 0) {
            return;
        }
    }
    sub_141377E50(eff);
}

// 0x1413BF790 (528B) - sub_1413BF790
int32_t sub_1413BF790(void* rawPassenger, const void* rawGuid, uint8_t seatIdx) {
    auto* passenger = static_cast<UnitVehiclePassenger*>(rawPassenger);
    auto* guid = static_cast<const UnitGuidRaw*>(rawGuid);
    uint64_t hiType = guid->hi >> 0x3A;
    int32_t isDirect = 0;
    const UnitGuidRaw* targetGuid = guid;

    if (hiType == 9 || hiType == 2) {
        isDirect = 1;
    } else {
        uint64_t rideType = passenger->rideGuid.hi >> 0x3A;
        if (rideType != 9 && rideType != 2) {
            return 0;
        }
        targetGuid = passenger->vtbl->getVehicleGuid(passenger);
    }

    auto* vehicle = static_cast<UnitVehiclePassenger*>(
        sub_141484770(targetGuid, 8, g_1427d1450, 0x280));
    if (vehicle == nullptr || vehicle->seatMgr == nullptr) {
        return 0;
    }

    uint8_t chosenSeat = isDirect ? seatIdx : passenger->savedSeatIdx;
    auto* seatInfo = static_cast<UnitSeatInfo*>(sub_1413C2430(vehicle->seatMgr, chosenSeat));
    if (seatInfo == nullptr) {
        return 0;
    }

    if (passenger->seatCtrl != nullptr) {
        sub_1413CCA60(passenger->seatCtrl);
    }

    void* seatObj = sub_1413C1DE0(vehicle->seatMgr, isDirect, seatInfo, passenger);
    if (seatObj == nullptr) {
        return 0;
    }

    uint32_t slotIdx = 0;
    if (isDirect) {
        if (!sub_1413C2F70(seatInfo)) {
            return 0;
        }
        if (!sub_1413C2C20(seatObj, 0, seatIdx, seatInfo, &slotIdx)) {
            return 0;
        }
        sub_1413C2AC0(seatObj, passenger->guidPtr, slotIdx, g_1413cae00);
        if (sub_1412B05A0(seatInfo->flags18) & 0x00800000U) {
            sub_1413C3200(seatObj, passenger->guidPtr, slotIdx);
        }
    } else {
        if (!sub_1413C2FC0(seatInfo, passenger)) {
            return 0;
        }
        if (!sub_1413C2C20(seatObj, 2, passenger->savedSeatIdx, seatInfo, &slotIdx)) {
            return 0;
        }
        sub_1413C2AC0(seatObj, passenger->guidPtr, slotIdx, g_1413cae00);
    }

    if (passenger->seatCtrl == nullptr) {
        void* ctrl = sub_1413C85F0(passenger);
        passenger->seatCtrl = ctrl;
        sub_1413F2E30(passenger->animHandle, ctrl != nullptr ? 1 : 0);
    }
    sub_1413CC740(passenger->seatCtrl, seatInfo, isDirect, seatObj);
    return 1;
}

// 0x141360960 (508B) - sub_141360960
void sub_141360960(void* rawObj, void* tmpl, void* rawDesc, uint8_t flag) {
    auto* obj = static_cast<UnitCorpseObj*>(rawObj);
    auto* desc = static_cast<UnitObjDesc*>(rawDesc);

    sub_1412A2F50(obj, 0, 0);
    sub_14118E6D0(obj->posBlock, reinterpret_cast<uint8_t*>(desc) + 0x3A8);
    sub_1412A51B0(obj, tmpl, desc, flag);

    void* model = nullptr;
    if (obj->impl != nullptr) {
        model = sub_141295540(obj->impl);
        if (model != nullptr) {
            if (sub_1412962F0(obj) && obj->impl->attachmentSub != nullptr) {
                sub_141319E10(obj->impl->attachmentSub, model, 0);
            }
            sub_141484E50(obj->guidEntry);
            UnitGuidRaw g = *reinterpret_cast<const UnitGuidRaw*>(obj->guidEntry);
            sub_141A56F20(model, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(g_1413544f0)), reinterpret_cast<const UnitEmptyGuid*>(&g));
            g = *reinterpret_cast<const UnitGuidRaw*>(obj->guidEntry);
            sub_141A57480(model, g_1413545d0, &g);
            g = *reinterpret_cast<const UnitGuidRaw*>(obj->guidEntry);
            sub_141A57470(model, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(g_141354560)), reinterpret_cast<const UnitEmptyGuid*>(&g));
            if (obj->objFlags->flags24 & 0x01000000U) {
                sub_141A57000(model, 1);
            }
        }
    }

    obj->overrideVal = desc->hasOverride ? desc->overrideId : 0;
    obj->hook->vtbl->onInit(obj->hook, flag);

    uint32_t entryKey = *reinterpret_cast<uint32_t*>(obj->guidEntry + 0x10);
    void* cached = sub_1406F2250(g_142b8df70, &entryKey, obj->guidEntry, g_141358840, obj, nullptr);
    if (cached != nullptr) {
        sub_141362BE0(obj, cached);
    }

    sub_141367650(obj, 0);
    sub_141368330(obj, 0);
    if ((obj->objFlags->flags24 >> 6) & 1U) {
        sub_141399C50(obj);
    }
    if (model != nullptr && desc->hasTailBlock != 0 && desc->hasModelParam != 0) {
        sub_141A57280(model, desc->modelParam6EC);
    }
}

} // extern "C"
