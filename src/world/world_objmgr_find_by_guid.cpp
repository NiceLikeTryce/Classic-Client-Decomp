// Clean Tier 2 world reconstruction: ObjectMgrClient GUID-pair lookup helpers.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct ObjMgrGuid128 {
    u64 lo;
    u64 hi;

    bool Equals(const ObjMgrGuid128& other) const {
        return lo == other.lo && hi == other.hi;
    }
};

struct ObjMgrLink {
    ObjMgrLink* prev;
    u64 nextTagged;
};

struct ObjMgrHeader {
    ObjMgrGuid128 guid;
    u8 pad10[0x74];
    u32 flags84;
};
static_assert(offsetof(ObjMgrHeader, flags84) == 0x84, "flags84");

struct ObjMgrEntity {
    u8 pad00[0x10];
    void* objPtr;
    u8 pad18[0x08];
    u8 typeId;
    u8 pad21[0x15F];
    ObjMgrHeader* header;
    u8 pad188[0x11CB0];
    ObjMgrGuid128 ownerGuid;
};
static_assert(offsetof(ObjMgrEntity, typeId) == 0x20, "typeId");
static_assert(offsetof(ObjMgrEntity, header) == 0x180, "header");
static_assert(offsetof(ObjMgrEntity, ownerGuid) == 0x11E38, "ownerGuid");

struct ObjMgrListHead {
    u64 pad00;
    i32 linkOffset;
    u32 pad0C;
    u64 pad10;
    u64 firstTagged;
};
static_assert(offsetof(ObjMgrListHead, linkOffset) == 0x08, "linkOffset");
static_assert(offsetof(ObjMgrListHead, firstTagged) == 0x18, "firstTagged");

extern ObjMgrListHead* g_objMgrActiveList;
extern const u32 g_objMgrTypeFlags[];
extern const char g_objMgrSourceFile[];

extern "C" ObjMgrEntity* ObjMgrLookupEntityByGuid(
    const ObjMgrGuid128* guid,
    u32 typeMask,
    const char* file,
    i32 line); // 0x141485370

extern "C" void ObjMgrLinkOwnerChild(
    ObjMgrEntity* owner,
    const void* childPtr); // 0x1412562D0

static inline ObjMgrEntity* UnpackObjMgrEntity(u64 tagged) {
    if ((tagged & 1ull) != 0 || tagged == 0) {
        return nullptr;
    }
    return reinterpret_cast<ObjMgrEntity*>(tagged);
}

static inline ObjMgrEntity* NextObjMgrEntity(ObjMgrListHead* list, ObjMgrEntity* cur) {
    const u8* bytes = reinterpret_cast<const u8*>(cur);
    const auto* link = reinterpret_cast<const ObjMgrLink*>(bytes + list->linkOffset);
    return UnpackObjMgrEntity(link->nextTagged);
}

// 0x141484B10 (382B)
ObjMgrEntity* FindObjMgrChildByOwnerGuid(const ObjMgrGuid128* targetGuid) {
    if (g_objMgrActiveList == nullptr) {
        return nullptr;
    }

    ObjMgrEntity* cachedOwner = ObjMgrLookupEntityByGuid(
        targetGuid, 0x10u, g_objMgrSourceFile, 0xC82);
    if (cachedOwner != nullptr) {
        const ObjMgrGuid128 childGuid = cachedOwner->ownerGuid;
        ObjMgrEntity* cachedChild = ObjMgrLookupEntityByGuid(
            &childGuid, 0x100u, g_objMgrSourceFile, 0xC84);
        if (cachedChild != nullptr) {
            const ObjMgrHeader* hdr = cachedChild->header;
            if (targetGuid->Equals(hdr->guid) && (hdr->flags84 & 1u) == 0) {
                return nullptr;
            }
        }
    }

    ObjMgrListHead* list = g_objMgrActiveList;
    for (ObjMgrEntity* cur = UnpackObjMgrEntity(list->firstTagged);
         cur != nullptr;
         cur = NextObjMgrEntity(list, cur)) {
        if (((g_objMgrTypeFlags[cur->typeId] >> 8) & 1u) == 0) {
            continue;
        }
        const ObjMgrHeader* hdr = cur->header;
        if (!targetGuid->Equals(hdr->guid) || (hdr->flags84 & 1u) != 0) {
            continue;
        }
        if (cachedOwner != nullptr) {
            ObjMgrLinkOwnerChild(cachedOwner, cur->objPtr);
        }
        return cur;
    }
    return nullptr;
}

// 0x141484940 (346B)
ObjMgrEntity* FindObjMgrOwnerByChildGuid(const ObjMgrGuid128* childGuid) {
    if (g_objMgrActiveList == nullptr) {
        return nullptr;
    }

    ObjMgrEntity* child = ObjMgrLookupEntityByGuid(
        childGuid, 0x100u, g_objMgrSourceFile, 0xC9D);
    if (child != nullptr) {
        const ObjMgrGuid128 ownerGuid = child->header->guid;
        ObjMgrEntity* owner = ObjMgrLookupEntityByGuid(
            &ownerGuid, 0x10u, g_objMgrSourceFile, 0xC9F);
        if (owner != nullptr) {
            if ((child->header->flags84 & 1u) == 0) {
                ObjMgrLinkOwnerChild(owner, childGuid);
            }
            return owner;
        }
    }

    ObjMgrListHead* list = g_objMgrActiveList;
    for (ObjMgrEntity* cur = UnpackObjMgrEntity(list->firstTagged);
         cur != nullptr;
         cur = NextObjMgrEntity(list, cur)) {
        if (((g_objMgrTypeFlags[cur->typeId] >> 4) & 1u) == 0) {
            continue;
        }
        if (childGuid->Equals(cur->ownerGuid)) {
            return cur;
        }
    }
    return nullptr;
}
