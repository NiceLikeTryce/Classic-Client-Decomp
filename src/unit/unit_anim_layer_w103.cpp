#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct AnimLayerReq {
    uint32_t op;
    uint32_t pad0;
    uint32_t slot;
    uint32_t arg0;
    float weight;
};
static_assert(sizeof(AnimLayerReq) == 0x14, "AnimLayerReq size");

using EnqueueReqFn = void (*)(void* queue, const AnimLayerReq* req);
using GetBlendFn = float (*)(void* mgr, void* layer);
using UpdateBlendFn = uint32_t (*)(void* mgr, void* layer, float cur);
using NotifyFn = void (*)(void* mgr);
using ApplyLayerFn = void (*)(void* owner, void* layer, float blend);
using LayerStartFn = int32_t (*)(void* owner, void* layer, uint32_t flag, uint32_t extra);
using LayerStopFn = int32_t (*)(void* owner, void* layer, uint32_t flag);
using OwnerSetStateFn = void (*)(void* owner, uint32_t state, uint32_t zero);
using GetFlagsFn = uint8_t (*)(void* data);
using GetNowFn = uint32_t (*)(void* mgr);
using GetDurFn = uint32_t (*)(void* data);
using LayerResetFn = void (*)(void* layer);

const auto fn_enqueueReq = reinterpret_cast<EnqueueReqFn>(0x1413157B0ULL);
const auto fn_getBlend = reinterpret_cast<GetBlendFn>(0x141310300ULL);
const auto fn_updateBlend = reinterpret_cast<UpdateBlendFn>(0x141310400ULL);
const auto fn_notify = reinterpret_cast<NotifyFn>(0x14131DF10ULL);
const auto fn_applyLayer = reinterpret_cast<ApplyLayerFn>(0x141316450ULL);
const auto fn_layerStart = reinterpret_cast<LayerStartFn>(0x141316150ULL);
const auto fn_layerStop = reinterpret_cast<LayerStopFn>(0x141316630ULL);
const auto fn_ownerSetState = reinterpret_cast<OwnerSetStateFn>(0x14131B330ULL);
const auto fn_getFlags = reinterpret_cast<GetFlagsFn>(0x14130E140ULL);
const auto fn_getNow = reinterpret_cast<GetNowFn>(0x141311F40ULL);
const auto fn_getDur = reinterpret_cast<GetDurFn>(0x1410EFE10ULL);
const auto fn_layerReset = reinterpret_cast<LayerResetFn>(0x1405F3CA0ULL);

static const float* const g_minBlend = reinterpret_cast<const float*>(0x14276F480ULL);

inline uint8_t* GetLayerSlot(uint8_t* owner, uint32_t slot) {
    uint8_t* vec = owner + 0x90;
    int32_t cap = reinterpret_cast<const UnitAnimLayer_VecLayout*>(vec)->off_0x20_int32_t;
    uint32_t count = (cap == -1) ? *reinterpret_cast<const uint32_t*>(vec) : static_cast<uint32_t>(cap);
    if (slot >= count) {
        return nullptr;
    }
    uint8_t** ptrs = (cap == -1) ? reinterpret_cast<uint8_t**>(reinterpret_cast<UnitAnimLayer_VecLayout*>(vec)->off_0x8_void) : reinterpret_cast<uint8_t**>(vec);
    return ptrs[slot];
}

} // namespace

// 0x14131ACB0 (215B) - AnimLayerMgr_SetSlotTime
int32_t AnimLayerMgr_SetSlotTime(uint8_t* owner, uint32_t slot, uint32_t timeVal) {
    uint32_t flags = reinterpret_cast<const UnitAnimLayer_OwnerLayout*>(owner)->off_0x50_uint32_t >> 12;
    if (static_cast<int8_t>(flags) < 0) {
        return 0;
    }
    if (flags & 2u) {
        AnimLayerReq req{};
        req.op = 6;
        req.slot = slot;
        req.arg0 = timeVal;
        fn_enqueueReq(owner + 0xD0, &req);
        return 1;
    }
    uint8_t* layer = GetLayerSlot(owner, slot);
    if (!layer) {
        return 0;
    }
    void* mgr = reinterpret_cast<UnitAnimLayer_OwnerLayout*>(owner)->off_0x70_void;
    float cur = fn_getBlend(mgr, layer);
    if (cur > *g_minBlend) {
        return 0;
    }
    reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x48_uint32_t = timeVal;
    if ((layer[0x38] & 1u) == 0) {
        return 0;
    }
    fn_notify(mgr);
    fn_applyLayer(owner, layer, cur);
    return 1;
}

// 0x14131ADE0 (223B) - AnimLayerMgr_SetLayerState
int32_t AnimLayerMgr_SetLayerState(uint8_t* owner, uint8_t* layer, uint32_t newState, uint32_t flag, uint32_t extra) {
    uint16_t raw = reinterpret_cast<const UnitAnimLayer_LayerLayout*>(layer)->off_0x38_uint16_t;
    uint32_t oldState = raw & 3u;
    if (newState == oldState) {
        return 1;
    }
    reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x38_uint16_t = static_cast<uint16_t>((raw & 0xFFFCu) | (newState & 3u));
    if (newState == 1) {
        if (!fn_layerStart(owner, layer, flag, extra)) {
            return 0;
        }
    } else if (newState == 2) {
        if (!fn_layerStop(owner, layer, flag)) {
            return 1;
        }
    }
    uint8_t* parent = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x10_void);
    if ((oldState & 2u) != (newState & 2u)) {
        uint32_t pf = reinterpret_cast<const UnitAnimLayer_ParentLayout*>(parent)->off_0x50_uint32_t;
        uint32_t base = pf & 0xFFFFF03Fu;
        uint32_t mid = (oldState & 2u) ? (((pf >> 6) - 1u) & 0x3Fu) << 6 : (pf + 0x40u) & 0xFC0u;
        reinterpret_cast<UnitAnimLayer_ParentLayout*>(parent)->off_0x50_uint32_t = base | mid;
    }
    uint32_t pf = reinterpret_cast<const UnitAnimLayer_ParentLayout*>(parent)->off_0x50_uint32_t;
    if ((((pf >> 6) ^ pf) & 0x3Fu) == 0) {
        if (flag != 0) {
            fn_ownerSetState(parent, 1, 0);
        }
        return 0;
    }
    return 1;
}

// 0x14131AEC0 (542B) - AnimLayerMgr_SetSlotSpeed
int32_t AnimLayerMgr_SetSlotSpeed(uint8_t* owner, uint32_t slot, uint32_t mode, float speed) {
    uint32_t flags = reinterpret_cast<const UnitAnimLayer_OwnerLayout*>(owner)->off_0x50_uint32_t >> 12;
    if (static_cast<int8_t>(flags) < 0) {
        return 0;
    }
    if (flags & 2u) {
        AnimLayerReq req{};
        req.op = 1;
        req.slot = slot;
        req.arg0 = mode;
        req.weight = speed;
        fn_enqueueReq(owner + 0xD0, &req);
        return 1;
    }
    uint8_t* layer = GetLayerSlot(owner, slot);
    if (!layer) {
        return 0;
    }
    void* data = reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x18_void;
    if (static_cast<int8_t>(fn_getFlags(data)) < 0) {
        return 0;
    }
    if ((layer[0x38] & 1u) == 0) {
        reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x40_float = speed;
        layer[0x2A] = static_cast<uint8_t>(mode);
        return 1;
    }
    void* mgr = reinterpret_cast<UnitAnimLayer_OwnerLayout*>(owner)->off_0x70_void;
    float oldBlend = fn_getBlend(mgr, layer);
    uint32_t curTime = fn_updateBlend(mgr, layer, oldBlend);
    reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x40_float = speed;
    layer[0x2A] = static_cast<uint8_t>(mode);
    float newBlend = fn_getBlend(mgr, layer);
    if (std::fabs(oldBlend - newBlend) < *g_minBlend) {
        return 0;
    }
    if (std::fabs(newBlend) > *g_minBlend) {
        uint32_t now = fn_getNow(mgr);
        float inv = 1.0f / newBlend;
        int32_t baseTime = 0;
        if (std::fabs(oldBlend) > *g_minBlend) {
            inv *= oldBlend;
            baseTime = static_cast<int32_t>(now) - reinterpret_cast<const UnitAnimLayer_LayerLayout*>(layer)->off_0x48_int32_t;
        } else {
            uint32_t dur = fn_getDur(data);
            baseTime = reinterpret_cast<const UnitAnimLayer_LayerLayout*>(layer)->off_0x48_int32_t - static_cast<int32_t>(dur);
        }
        reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x48_uint32_t = now - static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(baseTime) * inv));
        fn_applyLayer(owner, layer, newBlend);
    } else {
        fn_layerReset(layer);
        reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x50_uint32_t = 0xFFFFFFFFu;
        reinterpret_cast<UnitAnimLayer_LayerLayout*>(layer)->off_0x48_uint32_t = curTime;
        fn_notify(mgr);
        fn_applyLayer(owner, layer, newBlend);
    }
    return 1;
}

} // namespace wow
