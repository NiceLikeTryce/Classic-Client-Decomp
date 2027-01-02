// 0x141484fa0 (285B) - unit_update_targeted_object_state  [real=0x141484fa0]
// Matches 0x141484fa0: looks up an object by GUID, updates its interaction state and timestamp, and triggers completion/cleanup callbacks.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitGuid128) == 0x10, "UnitGuid128 size");

struct UnitTargetObj {
    void** vtbl;
    uint8_t pad08[0x144];
    uint32_t objectFlags;
};
static_assert(offsetof(UnitTargetObj, objectFlags) == 0x14C, "objectFlags offset");

struct UnitTargetMgr {
    uint8_t pad00[0x1D8];
    UnitGuid128 activeGuid;
};
static_assert(offsetof(UnitTargetMgr, activeGuid) == 0x1D8, "activeGuid offset");

struct UnitActionPos {
    uint64_t xy;
    uint32_t z;
};

} // namespace

extern "C" void sub_1401FE520(const void* guid);
extern "C" void* sub_14148A8A0(void* mgr, const void* guid);
extern "C" void sub_1412A5E40(UnitTargetObj* obj, uint32_t arg1);
extern "C" int32_t sub_1412A45F0(UnitTargetObj* obj);
extern "C" uint32_t sub_14097AA80();
extern "C" void sub_1416D96A0();
extern "C" void sub_1412A5B10(UnitTargetObj* obj, uint32_t flag);
extern "C" void sub_141489990(UnitTargetObj* obj);

extern "C" UnitTargetMgr* g_unit_target_mgr;

extern "C" void unit_update_targeted_object_state(const UnitGuid128* guid) {
    UnitTargetMgr* mgr = g_unit_target_mgr;
    if (mgr == nullptr) {
        return;
    }

    UnitGuid128 query = *guid;
    sub_1401FE520(&query);
    auto* obj = static_cast<UnitTargetObj*>(sub_14148A8A0(mgr, &query));
    if (obj == nullptr) {
        return;
    }

    sub_1412A5E40(obj, 0u);
    if (sub_1412A45F0(obj) != 0) {
        return;
    }
    if ((obj->objectFlags & 0x100000u) == 0) {
        return;
    }

    UnitTargetMgr* curMgr = g_unit_target_mgr;
    if (curMgr->activeGuid.lo == guid->lo && curMgr->activeGuid.hi == guid->hi) {
        return;
    }

    UnitActionPos pos{};
    uint32_t nowMs = sub_14097AA80();
    sub_1416D96A0();

    using NotifyFn = void (*)(UnitTargetObj*, uint32_t, const UnitActionPos*, uint32_t);
    reinterpret_cast<NotifyFn>(obj->vtbl[0x30])(obj, nowMs, &pos, 2u);

    if (sub_1412A45F0(obj) != 0) {
        sub_1412A5B10(obj, 1u);
        return;
    }

    sub_1412A5B10(obj, 0u);
    using FinalizeFn = void (*)(UnitTargetObj*);
    reinterpret_cast<FinalizeFn>(obj->vtbl[0x2D])(obj);
    sub_141489990(obj);
}
