#include "wow/ui.h"

#include <cstdint>

// 0x141A85D50 (559B) - ui_find_matching_portal_pair_141A85D50

extern "C" {
uint8_t sub_1409AD180(const void* groupData);
uint32_t sub_141A84ED0(const void* node);
void* sub_141A8A2E0(void* wmo, uint32_t mode, uint32_t id, uint32_t flag);
uint8_t* sub_141B281C0(void* entry, uint32_t a, uint32_t b, uint32_t c);
uint8_t* sub_141B281F0(void* entry, uint32_t a, uint32_t b, uint32_t c);
}

namespace {

struct PortalRef {
    uint8_t pad00[0x18];
    void* wmo;
    uint8_t pad20[0x04];
    uint16_t groupId;
    uint8_t pad26[0x02];
    uint8_t flags28;
    uint8_t pad29[0x03];
    uint32_t flags2C;
    uint32_t pad30;
    uint32_t directId;
};

struct PortalOwner {
    uint8_t pad00[0x10];
    uint32_t flags10;
    uint8_t pad14[0x34];
    uint32_t ownerId;
    uint8_t pad4C[0x0C];
    uint8_t* wmoData;
    uint8_t pad60[0x110];
    uint32_t subId;
};

struct PortalEntry {
    uint8_t pad00[0x08];
    uint8_t flags08;
    uint8_t pad09[0x0F];
    PortalOwner* owner;
    uint8_t pad20[0x28];
    uint32_t refId;
};

struct PortalList {
    uint8_t pad00[0x20];
    int32_t linkOffset;
    uint8_t pad24[0x0C];
    uintptr_t headTagged;
};

uint8_t* untag_portal(uintptr_t tagged) {
    return ((tagged & 1u) != 0 || tagged == 0) ? nullptr : reinterpret_cast<uint8_t*>(tagged);
}

uint32_t resolve_portal_id(const PortalRef* ref) {
    if ((ref->flags2C & 0x80u) != 0) {
        uint32_t gid = ((ref->flags2C & 0x80u) != 0 && (ref->flags2C & 0x80u) != 0 && (ref->flags2C & 0x80u) != 0)
            ? ((static_cast<int8_t>(ref->flags2C) < 0) ? ref->groupId : 0xFFFFu)
            : 0xFFFFu;
        return sub_141A84ED0(sub_141A8A2E0(ref->wmo, 0u, gid, 0u));
    }
    return ref->directId;
}

}  // namespace

uint8_t ui_find_matching_portal_pair_141A85D50(const PortalList* list, uint8_t** outFirst,
                                               uint8_t** outSecond, uint32_t* outRefId,
                                               uint32_t* outOwnerId, uint32_t allowFlag) {
    uint8_t* node = untag_portal(list->headTagged);
    while (node) {
        auto* entry = *reinterpret_cast<PortalEntry**>(node + 8);
        uint8_t* nextNode = *reinterpret_cast<uint8_t**>(node + list->linkOffset + 8);
        if ((entry->flags08 & 4u) != 0) {
            return 0;
        }
        PortalOwner* owner = entry->owner;
        uint8_t* wmoData = owner->wmoData;
        auto* ref = static_cast<PortalRef*>(sub_141A8A2E0(wmoData, 0u, entry->refId, 0u));
        if (!ref) {
            node = untag_portal(reinterpret_cast<uintptr_t>(nextNode));
            continue;
        }
        if ((ref->flags28 & 8u) != 0 && allowFlag == 0 && (owner->flags10 & 0x200u) != 0) {
            node = untag_portal(reinterpret_cast<uintptr_t>(nextNode));
            continue;
        }
        *outOwnerId = owner->ownerId;
        *outRefId = resolve_portal_id(ref);
        uint32_t wmoKey = *reinterpret_cast<const uint32_t*>(
            *reinterpret_cast<const uint8_t* const*>(wmoData + 0x1E8) + 0x20);
        *outFirst = sub_141B281F0(entry, wmoKey, owner->subId, resolve_portal_id(ref));
        *outSecond = sub_141B281C0(entry, wmoKey, owner->subId, resolve_portal_id(ref));
        if (!*outFirst || !*outSecond) {
            return 0;
        }
        if ((sub_1409AD180(*outFirst + 4) & 0x40u) == 0 &&
            (sub_1409AD180(*outSecond + 4) & 0x40u) == 0) {
            return 1;
        }
        node = untag_portal(reinterpret_cast<uintptr_t>(nextNode));
    }
    return 0;
}
