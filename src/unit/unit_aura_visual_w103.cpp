// 0x1413580F0 (503B) - UnitAura_CreateVisual
// 0x1413582F0 (575B) - UnitVisual_AttachSlotEffect
// Reconstructed from orig/wow_world_module.exe

#include "wow/unit.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnGetSceneMgr = void* (*)();
using FnGetPos = void (*)(void* mov, float* outPos, void* extra);
using FnGetOrient = float (*)(void* mov);
using FnAdjustHeight = float (*)(void* mov, float z);
using FnBuildVisualParams = void (*)(uint32_t kitId, uint32_t* outFlag, void* outParams);
using FnCreateSceneEffect = void* (*)(
    void* scene, const char* path, const float* pos, float scale,
    uint32_t a, const void* guid, uint32_t b, uint64_t c, uint64_t d,
    const void* params, uint32_t flags);
using FnCreateSlotEffect = void* (*)(
    void* scene, uint32_t modelId, const float* pos, float scale,
    uint32_t a, const void* guid, uint32_t b, uint64_t c, uint64_t d,
    const void* params, uint32_t flags);
using FnAttachEffectState = void (*)(void* effect, uint32_t id, uint32_t flag);
using FnDb2GetU8 = uint8_t (*)(const uint8_t* rec);
using FnDb2GetFloat = float (*)(const uint8_t* rec);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnGetAttachSlotIdx = int32_t (*)(uint32_t entryId, uint32_t type);
using FnEffectSetVisible = void (*)(void* effect, uint32_t a, uint8_t flag);
using FnEffectStart = void (*)(void* effect, uint32_t a);
using FnVisualOnSlotAttached = void (*)(uint8_t* mgr, uint16_t slot);
using FnVisualFinalize = void (*)(uint8_t* mgr);

} // namespace

void UnitAura_CreateVisual(uint8_t* mgr) {
    uint8_t* owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
    if (!owner) {
        return;
    }
    const uint8_t* desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAuraVisual_OwnerLayout*>(owner)->off_0x10_void);
    if (((reinterpret_cast<const UnitAuraVisual_DescLayout*>(desc)->off_0x14_uint32_t >> 13) & 1) != 0) {
        return;
    }
    if (reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x18_void != nullptr) {
        return;
    }

    const uint8_t* auraState = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAuraVisual_OwnerLayout*>(owner)->off_0x180_void);
    uint32_t kitId = reinterpret_cast<const UnitAuraVisual_AurastateLayout*>(auraState)->off_0x20_uint32_t;
    uint32_t st = 0;
    const uint8_t* rec = reinterpret_cast<FnDb2GetRecord>(0x1408644B0)(
        reinterpret_cast<void*>(0x142CDF080), kitId, 0, &st);
    if (!rec) {
        return;
    }

    void* scene = reinterpret_cast<FnGetSceneMgr>(0x140213FE0)();
    owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
    uint8_t* mov = owner + 0x190;
    float pos[3] = {};
    reinterpret_cast<FnGetPos>(0x14118EF40)(mov, pos, mov + 0x20);
    float rawZ = reinterpret_cast<FnGetOrient>(0x14118F070)(mov);
    float scale = reinterpret_cast<FnAdjustHeight>(0x14118EE50)(mov, rawZ);

    owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
    auraState = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAuraVisual_OwnerLayout*>(owner)->off_0x180_void);
    uint8_t params[0x18] = {};
    uint32_t outFlag = 0;
    reinterpret_cast<FnBuildVisualParams>(0x14135A9A0)(
        reinterpret_cast<const UnitAuraVisual_AurastateLayout*>(auraState)->off_0x20_uint32_t, &outFlag, params);

    owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
    auraState = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAuraVisual_OwnerLayout*>(owner)->off_0x180_void);
    uint32_t flags = (reinterpret_cast<const UnitAuraVisual_AurastateLayout*>(auraState)->off_0x24_uint32_t >> 8) & 0x0F;
    desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAuraVisual_OwnerLayout*>(owner)->off_0x10_void);
    uint64_t guid[2];
    std::memcpy(guid, desc, 16);

    int32_t nameOff = *reinterpret_cast<const int32_t*>(rec);
    const char* path = nameOff != 0 ? reinterpret_cast<const char*>(rec + nameOff)
                                    : reinterpret_cast<const char*>(0x1425E2615);
    void* effect = reinterpret_cast<FnCreateSceneEffect>(0x141A504E0)(
        scene, path, pos, scale, 0, guid, 0, 0, 0, params, flags);
    reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x18_void = effect;

    auto getCount = [&]() -> uint32_t {
        uint8_t* obj = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
        void* list = reinterpret_cast<UnitAuraVisual_ObjLayout*>(obj)->off_0x188_void;
        auto fn = *reinterpret_cast<uint32_t (**)(void*)>(*reinterpret_cast<uintptr_t*>(list) + 0x10);
        return fn(list);
    };

    uint32_t count = getCount();
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* obj = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
        uint8_t* list = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_ObjLayout*>(obj)->off_0x188_void);
        const int32_t* ids = reinterpret_cast<int32_t*>(reinterpret_cast<const UnitAuraVisual_ListLayout*>(list)->off_0x18_void);
        if (ids[i] > 0) {
            reinterpret_cast<FnAttachEffectState>(0x141A50830)(effect, static_cast<uint32_t>(ids[i]), 1);
        }
    }
}

void UnitVisual_AttachSlotEffect(uint8_t* mgr, const float* offset, const uint8_t* slotInfo) {
    const uint8_t* body = slotInfo + 0x0C;
    uint8_t slotIdx = reinterpret_cast<FnDb2GetU8>(0x1413500F0)(body);
    if (slotIdx >= reinterpret_cast<const UnitAuraVisual_MgrLayout*>(mgr)->off_0x40_uint64_t) {
        return;
    }
    void** slots = reinterpret_cast<void**>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x38_void);
    if (slots[slotIdx] != nullptr || !slotInfo) {
        return;
    }

    uint32_t modelId = reinterpret_cast<const UnitAuraVisual_SlotinfoLayout*>(slotInfo)->off_0x4_uint32_t;
    uint32_t st = 0;
    const uint8_t* rec = reinterpret_cast<FnDb2GetRecord>(0x1408644B0)(
        reinterpret_cast<void*>(0x142CDF080), modelId, 0, &st);
    if (!rec) {
        return;
    }

    uint8_t* owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
    uint8_t* mov = owner + 0x190;
    float basePos[3] = {};
    reinterpret_cast<FnGetPos>(0x14118EF40)(mov, basePos, mov + 0x20);
    float pos[3] = {
        basePos[0] + offset[0],
        basePos[1] + offset[1],
        basePos[2] + offset[2]
    };

    float rawZ = reinterpret_cast<FnGetOrient>(0x14118F070)(mov);
    float baseScale = reinterpret_cast<FnAdjustHeight>(0x14118EE50)(mov, rawZ);
    float scale = baseScale + reinterpret_cast<FnDb2GetFloat>(0x141353DD0)(body);

    uint8_t params[0x18] = {};
    uint32_t outFlag = 0;
    reinterpret_cast<FnBuildVisualParams>(0x14135A9A0)(modelId, &outFlag, params);

    int32_t attachIdx = reinterpret_cast<FnGetAttachSlotIdx>(0x14134AEB0)(
        *reinterpret_cast<const uint32_t*>(slotInfo), 0xB8);
    uint32_t flags = (attachIdx >= 0 && attachIdx < 0x23)
                         ? *reinterpret_cast<const uint32_t*>(slotInfo + static_cast<size_t>(attachIdx) * 4 + 0x20)
                         : 0;

    void* scene = reinterpret_cast<FnGetSceneMgr>(0x140213FE0)();
    uint32_t fileId = reinterpret_cast<FnDb2GetU32>(0x14128C850)(rec + 0x1C);
    uint64_t zeroGuid[2] = {};
    void* eff = reinterpret_cast<FnCreateSlotEffect>(0x141A50430)(
        scene, fileId, pos, scale, 0x10, zeroGuid, 0, 0, 0, params, flags);
    reinterpret_cast<FnEffectSetVisible>(0x141A50D80)(eff, 0, 1);
    reinterpret_cast<FnEffectStart>(0x141A507A0)(eff, 0);

    slots[slotIdx] = eff;
    reinterpret_cast<FnVisualOnSlotAttached>(0x1413555A0)(mgr, slotIdx);

    owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisual_MgrLayout*>(mgr)->off_0x8_void);
    const uint8_t* auraState = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAuraVisual_OwnerLayout*>(owner)->off_0x180_void);
    if (slotIdx == reinterpret_cast<const UnitAuraVisual_AurastateLayout*>(auraState)->off_0x64_uint16_t &&
        ((reinterpret_cast<const UnitAuraVisual_AurastateLayout*>(auraState)->off_0x24_uint32_t >> 8) & 3) == 0) {
        reinterpret_cast<FnVisualFinalize>(0x141363D30)(mgr);
    }
}

} // namespace wow
