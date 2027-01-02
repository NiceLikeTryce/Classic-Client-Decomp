#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140239250(void*, void*); // 0x140239250
extern void sub_1402AF5E0(void*, int64_t); // 0x1402AF5E0
extern const void* sub_1406F2E50(void*, uint32_t*, const void*, const void*, void*, uint64_t); // 0x1406F2E50
extern int32_t sub_140864410(void*); // 0x140864410
extern uint32_t sub_14134AEB0(int32_t a, uint32_t b); // 0x14134AEB0
extern uint32_t sub_141351420(const uint8_t*); // 0x141351420
extern void sub_1413582F0(void*, const uint8_t*, const void*); // 0x1413582F0
extern void sub_14136AA00(void*, int64_t); // 0x14136AA00
extern uint8_t g_data_141364420[]; // 0x141364420
extern uint8_t g_data_1425E7A50[]; // 0x1425E7A50
extern uint8_t g_data_142B8EB70[]; // 0x142B8EB70
extern uint8_t g_data_142CD5770[]; // 0x142CD5770
extern uint8_t g_data_142CD5808[]; // 0x142CD5808
}


namespace {

struct UnitEquipSub {
    uint8_t pad00[0x41];
    int8_t sex;
};
static_assert(offsetof(UnitEquipSub, sex) == 0x41, "UnitEquipSub::sex");

struct UnitVisualOwner {
    uint8_t pad00[0x10];
    const void* guid;
    uint8_t pad18[0x168];
    const UnitEquipSub* sub;
    uint8_t pad188[0x2F0];
    const uint32_t* displaySlots;
};
static_assert(offsetof(UnitVisualOwner, guid) == 0x10, "UnitVisualOwner::guid");
static_assert(offsetof(UnitVisualOwner, sub) == 0x180, "UnitVisualOwner::sub");
static_assert(offsetof(UnitVisualOwner, displaySlots) == 0x478, "UnitVisualOwner::displaySlots");

struct UnitVisualMgr {
    uint8_t pad00[0x08];
    const UnitVisualOwner* owner;
    uint8_t pad10[0x08];
    uint32_t activeDisplayId;
    uint32_t pad1C;
    uint8_t vec20[0x18];
    uint8_t vec38[0x18];
};
static_assert(offsetof(UnitVisualMgr, owner) == 0x08, "UnitVisualMgr::owner");
static_assert(offsetof(UnitVisualMgr, activeDisplayId) == 0x18, "UnitVisualMgr::activeDisplayId");
static_assert(offsetof(UnitVisualMgr, vec20) == 0x20, "UnitVisualMgr::vec20");
static_assert(offsetof(UnitVisualMgr, vec38) == 0x38, "UnitVisualMgr::vec38");

struct DbcIterVtbl {
    uint8_t pad00[0x28];
    const uint8_t*(__cdecl* getRow)(void*, int32_t*);
    uint64_t pad30;
    void(__cdecl* next)(void*, int32_t*);
};

struct DbcIterObj {
    DbcIterVtbl* vtbl;
};

struct DbcRangeState {
    int32_t curIdx;
    uint32_t pad04;
    void* buf;
    uint64_t count;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
};

}  // namespace

// 0x141362270 (607B) - UnitVisual_RebuildDisplayEffects
extern "C" void __cdecl UnitVisual_RebuildDisplayEffects(UnitVisualMgr* mgr) {
    using GetSlotIdxFn = uint32_t(__cdecl*)(int32_t, uint32_t);
    using GetDbCountFn = int32_t(__cdecl*)(void*);
    using ReserveAFn = void(__cdecl*)(void*, int64_t);
    using ReserveBFn = void(__cdecl*)(void*, int64_t);
    using QueryRowsFn = void(__cdecl*)(void*, void*);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using LookupSlotFn = const void*(__cdecl*)(void*, uint32_t*, const void*, const void*, UnitVisualMgr*, uint64_t);
    using AttachFn = void(__cdecl*)(UnitVisualMgr*, const uint8_t*, const void*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);

    const auto getSlotIdx = reinterpret_cast<GetSlotIdxFn>(&sub_14134AEB0);
    const auto getDbCount = reinterpret_cast<GetDbCountFn>(&sub_140864410);
    const auto reserveA = reinterpret_cast<ReserveAFn>(&sub_1402AF5E0);
    const auto reserveB = reinterpret_cast<ReserveBFn>(&sub_14136AA00);
    const auto queryRows = reinterpret_cast<QueryRowsFn>(&sub_140239250);
    const auto getU32 = reinterpret_cast<GetU32Fn>(&sub_141351420);
    const auto lookupSlot = reinterpret_cast<LookupSlotFn>(&sub_1406F2E50);
    const auto attachEffect = reinterpret_cast<AttachFn>(&sub_1413582F0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);

    auto* const db = reinterpret_cast<void*>(g_data_142CD5770);
    const auto* dbTable = *reinterpret_cast<const void* const*>(g_data_142CD5808);
    auto* const slotMap = reinterpret_cast<void*>(g_data_142B8EB70);
    const auto* cmpFn = reinterpret_cast<const void*>(g_data_141364420);
    const char* dbcTag = reinterpret_cast<const char*>(g_data_1425E7A50);

    const UnitVisualOwner* owner = mgr->owner;
    const uint32_t slotIdx = getSlotIdx(owner->sub->sex, 0xD9U);
    uint32_t displayId = 0U;
    if (owner->displaySlots != nullptr && slotIdx < 0x23U) {
        displayId = owner->displaySlots[slotIdx + 8];
    }
    mgr->activeDisplayId = displayId;

    const int32_t total = getDbCount(db);
    if (displayId == 0U || total <= 0) {
        return;
    }

    reserveA(mgr->vec20, static_cast<int64_t>(total));
    reserveB(mgr->vec38, static_cast<int64_t>(total));

    uint8_t queryBuf[0x2020]{};
    *reinterpret_cast<int32_t*>(queryBuf) = -1;
    *reinterpret_cast<uint32_t*>(queryBuf + 4) = displayId;
    *reinterpret_cast<void**>(queryBuf + 8) = queryBuf + 0x20;
    *reinterpret_cast<int64_t*>(queryBuf + 0x18) = static_cast<int64_t>(0x8000000000000400ULL);

    uint8_t iterBuf[0x2030]{};
    *reinterpret_cast<const void**>(iterBuf) = dbTable;
    *reinterpret_cast<uint32_t*>(iterBuf + 8) = displayId;
    queryRows(queryBuf, iterBuf + 0x10);

    int32_t endIdx = -1;
    DbcIterObj* iterObj = *reinterpret_cast<DbcIterObj**>(iterBuf + 0x2030 - 0x20);
    auto* curPtr = reinterpret_cast<int32_t*>(iterBuf + 0x10);
    while (*curPtr != endIdx) {
        const uint8_t* row = iterObj->vtbl->getRow(iterObj, curPtr);
        uint32_t key = getU32(row + 0x0C);
        const void* found = lookupSlot(slotMap, &key, mgr->owner->guid, cmpFn, mgr, 0ULL);
        if (found != nullptr) {
            attachEffect(mgr, row, found);
        }
        iterObj->vtbl->next(iterObj, curPtr);
    }

    if (*reinterpret_cast<int64_t*>(iterBuf + 0x28) >= 0) {
        smemFree(*reinterpret_cast<void**>(iterBuf + 0x18), dbcTag, 0xFF, 0U);
    }
    if (*reinterpret_cast<int64_t*>(queryBuf + 0x18) >= 0) {
        smemFree(*reinterpret_cast<void**>(queryBuf + 8), dbcTag, 0xFF, 0U);
    }
}
