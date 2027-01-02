#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_14099E270(); // 0x14099E270
extern void sub_1409B4580(void*); // 0x1409B4580
extern void sub_1409BCFA0(void*, char*, uint32_t, uint32_t); // 0x1409BCFA0
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void w98b_np_upd_14109b8f0(uint32_t id); // 0x14109C4F0
extern bool sub_141192F00(void*, uint32_t); // 0x141192F00
extern uint64_t w98b_unit_title_1412cfb60(void* u, void* out, int32_t a, int32_t b); // 0x1412D0760
extern void sub_1412DC930(void*, uint32_t); // 0x1412DC930
extern void w98b_unit_d6_141399ff0(void* u, uint8_t f); // 0x14139ABF0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint32_t* w98b_np_find_1415ddcd0(void* g); // 0x1415DE8D0
extern void sub_1415F36D0(const void*); // 0x1415F36D0
extern void sub_14166BB00(const void*, const void*, uint32_t); // 0x14166BB00
extern void sub_14177EF60(const void*); // 0x14177EF60
extern uint8_t sub_142389340(const uint8_t*); // 0x142389340
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_1427C52D0[]; // 0x1427C52D0
extern uint8_t g_data_142B8EA90[]; // 0x142B8EA90
extern uint8_t g_data_142D17140[]; // 0x142D17140
extern uint8_t g_data_14317221C[]; // 0x14317221C
extern uint8_t g_data_1431B6FF0[]; // 0x1431B6FF0
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct UnitDescPvp {
    uint8_t pad00[0x08];
    WowGuid128 ownerGuid;
    uint8_t pad18[0x168];
    void* infoPtr;
    uint8_t pad188[0x58];
    uint32_t pvpFlags;
};
static_assert(offsetof(UnitDescPvp, ownerGuid) == 0x08, "UnitDescPvp::ownerGuid");
static_assert(offsetof(UnitDescPvp, infoPtr) == 0x180, "UnitDescPvp::infoPtr");
static_assert(offsetof(UnitDescPvp, pvpFlags) == 0x1E0, "UnitDescPvp::pvpFlags");

struct UnitPvpObj {
    uint8_t pad00[0x08];
    UnitPvpObj* subUnit;
    const WowGuid128* guidPtr;
    uint8_t pad18[0x08];
    uint8_t typeId;
    uint8_t pad21[0x15F];
    void* info180;
    const UnitDescPvp* desc;
    uint8_t pad190[0x1450];
    uint8_t auraState[0xD8];
    void* flagPtr16B8;
};
static_assert(offsetof(UnitPvpObj, subUnit) == 0x08, "UnitPvpObj::subUnit");
static_assert(offsetof(UnitPvpObj, guidPtr) == 0x10, "UnitPvpObj::guidPtr");
static_assert(offsetof(UnitPvpObj, typeId) == 0x20, "UnitPvpObj::typeId");
static_assert(offsetof(UnitPvpObj, info180) == 0x180, "UnitPvpObj::info180");
static_assert(offsetof(UnitPvpObj, desc) == 0x188, "UnitPvpObj::desc");
static_assert(offsetof(UnitPvpObj, auraState) == 0x15E0, "UnitPvpObj::auraState");
static_assert(offsetof(UnitPvpObj, flagPtr16B8) == 0x16B8, "UnitPvpObj::flagPtr16B8");

struct UnitSpawnSlot {
    uint32_t id;
    uint8_t pad04[0x14];
    void* obj;
};
static_assert(offsetof(UnitSpawnSlot, obj) == 0x18, "UnitSpawnSlot::obj");

}  // namespace

// 0x1412DCB60 (280B) - Unit_OnPvpFlagsChanged
extern "C" int32_t __cdecl Unit_OnPvpFlagsChanged(
    const WowGuid128* guid,
    uint32_t /*a2*/,
    uint32_t /*a3*/,
    const uint32_t* newFlags,
    uint32_t /*a5*/,
    uint32_t isUpdate) {
    using FindUnitFn = UnitPvpObj*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using ApplyInitialFn = void(__cdecl*)(UnitPvpObj*, uint32_t);
    using ClearTargetFn = void(__cdecl*)(const WowGuid128*);
    using HasAuraFlagFn = uint8_t(__cdecl*)(void*, uint32_t);
    using SetCombatFlagFn = void(__cdecl*)(UnitPvpObj*, uint8_t);

    const auto findUnit = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770);
    const auto applyInitial = reinterpret_cast<ApplyInitialFn>(&sub_1412DC930);
    const auto clearTarget = reinterpret_cast<ClearTargetFn>(&sub_14177EF60);
    const auto hasAuraFlag = reinterpret_cast<HasAuraFlagFn>(&sub_141192F00);
    const auto setCombatFlag = reinterpret_cast<SetCombatFlagFn>(&w98b_unit_d6_141399ff0);
    const char* fileTag = reinterpret_cast<const char*>(g_data_1427C52D0);
    const auto* lockedGuid = reinterpret_cast<const WowGuid128*>(g_data_1431B6FF0);

    UnitPvpObj* unit = findUnit(guid, 8U, fileTag, 0x683U);
    if (unit == nullptr) {
        return 1;
    }

    if (isUpdate == 0U) {
        applyInitial(unit, *newFlags);
        return 1;
    }

    const uint32_t oldFlags = unit->desc->pvpFlags;
    const uint32_t diff = oldFlags ^ *newFlags;
    if ((diff & 1U) != 0U && (oldFlags & 1U) == 0U) {
        if (unit->guidPtr->lo == lockedGuid->lo && unit->guidPtr->hi == lockedGuid->hi) {
            WowGuid128 zero{0ULL, 0ULL};
            clearTarget(&zero);
        }
    }

    if ((diff & 4U) != 0U) {
        bool flag = false;
        if ((oldFlags & 4U) != 0U) {
            flag = true;
        } else if (unit->flagPtr16B8 != nullptr && hasAuraFlag(unit->auraState, 0x80U) == 0U) {
            flag = (hasAuraFlag(unit->auraState, 0x10000000U) != 0U);
        }
        setCombatFlag(unit, flag ? 1U : 0U);
    }
    return 1;
}

// 0x1412DCC90 (374B) - Unit_OnObjectDestroyed
extern "C" void __cdecl Unit_OnObjectDestroyed(const WowGuid128* guid, const WowGuid128* altGuid) {
    using FindUnitFn = UnitPvpObj*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using NotifyDestroyFn = void(__cdecl*)(const WowGuid128*);
    using ResetSubFn = void(__cdecl*)(void*);
    using FindSlotFn = UnitSpawnSlot*(__cdecl*)(const WowGuid128*);
    using SpawnDetachedFn = void*(__cdecl*)(UnitPvpObj*, uint32_t, uint32_t, uint32_t);
    using ReleaseIdFn = void(__cdecl*)(uint32_t);
    using FindTableFn = void*(__cdecl*)(void*, const WowGuid128*, uint32_t, uint32_t);
    using ReadBufFn = const void*(__cdecl*)(void*, char*, uint32_t, uint32_t);
    using ApplyBufFn = void(__cdecl*)(const WowGuid128*, const void*, uint32_t);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using CheckRecFn = uint8_t(__cdecl*)(const uint8_t*);
    using FinalizeFn = void(__cdecl*)();

    const auto findUnit = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770);
    const auto notifyDestroy = reinterpret_cast<NotifyDestroyFn>(&sub_1415F36D0);
    const auto resetSub = reinterpret_cast<ResetSubFn>(&sub_1409B4580);
    const auto findSlot = reinterpret_cast<FindSlotFn>(&w98b_np_find_1415ddcd0);
    const auto spawnDetached = reinterpret_cast<SpawnDetachedFn>(&w98b_unit_title_1412cfb60);
    const auto releaseId = reinterpret_cast<ReleaseIdFn>(&w98b_np_upd_14109b8f0);
    const auto findTable = reinterpret_cast<FindTableFn>(&sub_1409BD090);
    const auto readBuf = reinterpret_cast<ReadBufFn>(&sub_1409BCFA0);
    const auto applyBuf = reinterpret_cast<ApplyBufFn>(&sub_14166BB00);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto checkRec = reinterpret_cast<CheckRecFn>(&sub_142389340);
    const auto finalize = reinterpret_cast<FinalizeFn>(&sub_14099E270);

    const char* fileTag = reinterpret_cast<const char*>(g_data_1427C52D0);
    auto* const nameTable = reinterpret_cast<void*>(g_data_142B8EA90);
    const auto* typeFlags = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    auto* const dbMap = reinterpret_cast<void*>(g_data_142D17140);
    const uint32_t mapId = *reinterpret_cast<const uint32_t*>(g_data_14317221C);

    const WowGuid128* target = (static_cast<uint8_t>(guid->hi >> 58) == 0x2CU) ? altGuid : guid;
    UnitPvpObj* unit = findUnit(target, 8U, fileTag, 0x313U);
    notifyDestroy(target);
    if (unit == nullptr) {
        return;
    }

    resetSub(unit->subUnit->info180);
    if ((unit->desc->ownerGuid.hi >> 58) != 0U) {
        UnitPvpObj* owner = findUnit(&unit->desc->ownerGuid, 8U, fileTag, 0x319U);
        if (owner != nullptr) {
            resetSub(owner->subUnit->info180);
        }
    }

    UnitSpawnSlot* slot = findSlot(target);
    if (slot != nullptr) {
        slot->obj = spawnDetached(unit, 0U, 1U, 0U);
        releaseId(slot->id);
    }

    void* entry = findTable(nameTable, target, 0U, 0U);
    if (entry != nullptr) {
        char buf[0x132]{};
        const void* namePtr = readBuf(entry, buf, sizeof(buf), 1U);
        applyBuf(target, namePtr, 0U);
    }

    if (((typeFlags[unit->typeId] >> 5) & 1U) != 0U) {
        uint8_t dummy = 0;
        const uint8_t* rec = getRecord(dbMap, mapId, 0U, &dummy);
        if (rec != nullptr && checkRec(rec) != 0U) {
            finalize();
        }
    }
}
