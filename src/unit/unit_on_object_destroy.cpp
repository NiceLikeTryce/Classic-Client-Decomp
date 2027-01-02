// 0x14132A430 (446B) - Unit_OnObjectDestroy  [real=0x14132B030]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_1412A4070(void* unit); // 0x1412A4070
extern void sub_1415D8D60(uint8_t flag, uint32_t a, uint32_t b); // 0x1415D8D60
extern void sub_1410C6760(const uint64_t* guid); // 0x1410C6760
extern void* sub_1415DD5A0(void* outGuid); // 0x1415DD5A0
extern void sub_1415D7720(uint32_t a, uint32_t b); // 0x1415D7720
extern void sub_141849E50(const uint64_t* guid, uint32_t zero); // 0x141849E50
extern void sub_14177EDD0(void*); // 0x14177EDD0
extern void sub_1408632D0(void* table, uint32_t key, void* unit); // 0x1408632D0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void sub_14180A130(); // 0x14180A130
extern void sub_141769580(uint32_t id); // 0x141769580
extern void sub_14181AB70(const uint64_t* guid); // 0x14181AB70
extern void sub_1417C80D0(uint32_t id); // 0x1417C80D0
extern void sub_1417AEC40(const void*); // 0x1417AEC40
extern void sub_14177C550(const uint64_t* guid); // 0x14177C550

extern uint64_t g_unitTargetGuid_1431AEF40[2]; // 0x1431AEF40
extern uint64_t g_unitFocusGuid_1431D2578[2]; // 0x1431D2578
extern uint64_t g_unitInteractGuid_1431B6F78[2]; // 0x1431B6F78
extern uint8_t g_unitRegistry_142CFD020[]; // 0x142CFD020
extern uint32_t g_unitLocalCount_1431C28D4; // 0x1431C28D4
extern uint8_t g_unitLocalDirty_1431C28FC; // 0x1431C28FC
extern const char g_unitDestroyFile_1427C6710[]; // 0x1427C6710
}

namespace {

struct UnitGuid {
    uint64_t lo;
    uint64_t hi;
    uint32_t entryId;
};

struct UnitDestroyObj {
    uint8_t   pad00[0x10];
    UnitGuid* guid;
    uint8_t   pad18[0x170];
    uint64_t* ownerGuid;
    uint8_t   pad190[0x740];
    uint8_t   destroyFlags;
};

struct OwnerUnit {
    uint8_t pad00[0x11DD0];
    int32_t ownedCount;
};

} // namespace

// 0x14132A430 (446B) - Unit_OnObjectDestroy
extern "C" void Unit_OnObjectDestroy(uint8_t* unitPtr) {
    auto* unit = reinterpret_cast<UnitDestroyObj*>(unitPtr);
    sub_1412A4070(unit);

    if (unit->guid->lo == g_unitTargetGuid_1431AEF40[0] && unit->guid->hi == g_unitTargetGuid_1431AEF40[1]) {
        sub_1415D8D60(1, 0, 0);
    }
    sub_1410C6760(&unit->guid->lo);

    uint64_t tmpGuid[2]{ 0, 0 };
    auto* active = static_cast<uint64_t*>(sub_1415DD5A0(tmpGuid));
    if (active[0] == unit->guid->lo && active[1] == unit->guid->hi) {
        sub_1415D7720(1, 1);
    }

    if (g_unitFocusGuid_1431D2578[0] == unit->guid->lo && g_unitFocusGuid_1431D2578[1] == unit->guid->hi) {
        uint64_t zero[2]{ 0, 0 };
        sub_141849E50(zero, 0);
    }
    if (g_unitInteractGuid_1431B6F78[0] == unit->guid->lo && g_unitInteractGuid_1431B6F78[1] == unit->guid->hi) {
        uint64_t zero[2]{ 0, 0 };
        sub_14177EDD0(zero);
    }

    if ((unit->destroyFlags & 1u) == 0) {
        sub_1408632D0(g_unitRegistry_142CFD020, unit->guid->entryId, unit);
        uint64_t owner[2]{ unit->ownerGuid[0], unit->ownerGuid[1] };
        auto* ownerUnit = reinterpret_cast<OwnerUnit*>(w98a_obj_lookup_141484770(owner, 0x10u, g_unitDestroyFile_1427C6710, 0x352));
        if (ownerUnit) {
            ownerUnit->ownedCount--;
        }
    }

    uint64_t ownerCheck[2]{ unit->ownerGuid[0], unit->ownerGuid[1] };
    auto* localGuid = reinterpret_cast<uint64_t*>(w98b_pguid_141268770());
    if (localGuid[0] == ownerCheck[0] && localGuid[1] == ownerCheck[1]) {
        if (g_unitLocalCount_1431C28D4 != 0) {
            g_unitLocalDirty_1431C28FC = 1;
        }
        sub_14180A130();
        sub_141769580(unit->guid->entryId);
        sub_14181AB70(&unit->guid->lo);
        sub_1417C80D0(unit->guid->entryId);
        sub_1417AEC40(&unit->guid->lo);
        sub_14177C550(&unit->guid->lo);
    }
}
