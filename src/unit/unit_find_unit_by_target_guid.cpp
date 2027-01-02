// 0x141483D40 (346B) - Unit_FindUnitByTargetGuid  [real=0x141484940]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1412562D0(void* owner, const uint64_t* targetGuid); // 0x1412562D0

extern uint8_t* g_unitObjMgr_142FD3668; // 0x142FD3668
extern uint32_t g_unitObjTypeFlags_1427BDFC0[]; // 0x1427BDFC0
extern const char g_unitObjMgrFile_1427D57B0[]; // 0x1427D57B0
}

namespace {

struct ObjMgrList {
    uint8_t   pad00[8];
    int32_t   linkOff;
    uint8_t   pad0C[0xC];
    uintptr_t head;
};

struct ObjTargetData {
    uint64_t ownerGuid[2];
    uint8_t  pad10[0x74];
    uint8_t  stateFlags;
};

struct ObjTargetLookup {
    uint8_t        pad00[0x180];
    ObjTargetData* data;
};

struct ObjMgrEntry {
    uint8_t  pad00[0x20];
    uint8_t  typeId;
    uint8_t  pad21[0x11E17];
    uint64_t targetGuid[2];
};

static inline ObjMgrEntry* UnmaskObj(uintptr_t raw) {
    if ((raw & 1ULL) != 0 || raw == 0) {
        return nullptr;
    }
    return reinterpret_cast<ObjMgrEntry*>(raw);
}

} // namespace

// 0x141483D40 (346B) - Unit_FindUnitByTargetGuid
extern "C" uint8_t* Unit_FindUnitByTargetGuid(const uint64_t* targetGuid) {
    if (!g_unitObjMgr_142FD3668) {
        return nullptr;
    }

    auto* obj = reinterpret_cast<ObjTargetLookup*>(
        w98a_obj_lookup_141484770(targetGuid, 0x100u, g_unitObjMgrFile_1427D57B0, 0xC9Du));
    if (obj) {
        uint64_t ownerGuid[2]{ obj->data->ownerGuid[0], obj->data->ownerGuid[1] };
        uint8_t* owner = w98a_obj_lookup_141484770(ownerGuid, 0x10u, g_unitObjMgrFile_1427D57B0, 0xC9Fu);
        if (owner) {
            if ((obj->data->stateFlags & 1u) == 0) {
                sub_1412562D0(owner, targetGuid);
            }
            return owner;
        }
    }

    auto* mgr = reinterpret_cast<ObjMgrList*>(g_unitObjMgr_142FD3668);
    ObjMgrEntry* cur = UnmaskObj(mgr->head);
    while (cur) {
        auto* rawBytes = reinterpret_cast<const uint8_t*>(cur);
        uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(rawBytes + mgr->linkOff + 8);
        ObjMgrEntry* next = UnmaskObj(nextRaw);
        if (((g_unitObjTypeFlags_1427BDFC0[cur->typeId] >> 4) & 1u) != 0) {
            if (targetGuid[0] == cur->targetGuid[0] && targetGuid[1] == cur->targetGuid[1]) {
                return reinterpret_cast<uint8_t*>(cur);
            }
        }
        cur = next;
    }
    return nullptr;
}
