#include "wow/unit.h"

#include <cstdint>

namespace {

constexpr const char* kObjMgrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ObjectLinkList {
    uint8_t pad00[0x08];
    int32_t nextOffset;
    uint8_t pad0C[0x0C];
    void* headNode;
};

struct ObjectSubData {
    WowGuid128 ownerGuid;
    uint8_t pad10[0x74];
    uint8_t flags84;
};

struct ObjectDataRef {
    uint8_t pad00[0x10];
    WowGuid128* guidPtr;
    uint8_t pad18[0x08];
    uint8_t unitType;
    uint8_t pad21[0x15F];
    ObjectSubData* subData;
    uint8_t pad188[0x11CB0];
    WowGuid128 petOwnerGuid;
};

static inline void* UntagPtr(void* p) {
    const uint64_t v = reinterpret_cast<uint64_t>(p);
    return ((v & 1ULL) != 0) ? nullptr : p;
}

}  // namespace

extern "C" {
extern ObjectLinkList* g_objectMgrList;   // 0x142FD36A8
extern uint32_t g_objectTypeFlags[256];   // 0x1427BD3C0

ObjectDataRef* sub_141484770(const WowGuid128* guid, uint32_t flags, const char* file, uint32_t line);
void sub_1412556D0(ObjectDataRef* owner, const WowGuid128* guid);
}

// 0x141484090 (514B) - unit_resolve_owner_guid
bool unit_resolve_owner_guid(const WowGuid128* targetGuid, WowGuid128* outGuid) {
    const uint64_t kind = targetGuid->hi >> 58;
    if (kind == 2) {
        *outGuid = *targetGuid;
        return true;
    }

    if (kind == 0x0E) {
        ObjectDataRef* obj = sub_141484770(targetGuid, 0x100, kObjMgrFile, 0xCBC);
        if (obj != nullptr) {
            *outGuid = obj->subData->ownerGuid;
            return true;
        }
        *outGuid = {};
        return false;
    }

    if (g_objectMgrList != nullptr) {
        ObjectDataRef* obj = sub_141484770(targetGuid, 0x100, kObjMgrFile, 0xC9D);
        if (obj != nullptr) {
            WowGuid128 ownerRef = obj->subData->ownerGuid;
            ObjectDataRef* ownerObj = sub_141484770(&ownerRef, 0x10, kObjMgrFile, 0xC9F);
            if (ownerObj != nullptr) {
                if ((obj->subData->flags84 & 1U) == 0) {
                    sub_1412556D0(ownerObj, targetGuid);
                }
                *outGuid = *ownerObj->guidPtr;
                return true;
            }
        }

        void* curRaw = UntagPtr(g_objectMgrList->headNode);
        while (curRaw != nullptr) {
            ObjectDataRef* cur = static_cast<ObjectDataRef*>(curRaw);
            uint8_t* rawBytes = static_cast<uint8_t*>(curRaw);
            void* nextRaw = *reinterpret_cast<void**>(rawBytes + g_objectMgrList->nextOffset + 8);
            if ((g_objectTypeFlags[cur->unitType] & 0x10U) != 0) {
                if (cur->petOwnerGuid.lo == targetGuid->lo &&
                    cur->petOwnerGuid.hi == targetGuid->hi) {
                    *outGuid = *cur->guidPtr;
                    return true;
                }
            }
            curRaw = UntagPtr(nextRaw);
        }
    }

    *outGuid = {};
    return false;
}
