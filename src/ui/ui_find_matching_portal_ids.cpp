#include "wow/ui.h"

#include <cstdint>

// 0x141A860B0 (497B) - ui_find_matching_portal_ids_141A860B0

extern "C" {
uint8_t sub_1409AD180(const void* groupData);
uint32_t sub_141A84ED0(const void* node);
const void* sub_141A8A2E0(void* wmo, uint32_t mode, uint32_t id, uint32_t flag);
uint8_t sub_141A8A430(void* wmo, uint32_t id);
const uint8_t* sub_141B281C0(void* entry, uint32_t a, uint32_t b, uint32_t c);
const uint8_t* sub_141B281F0(void* entry, uint32_t a, uint32_t b, uint32_t c);
}

namespace {

struct PortalRefNode {
    uint8_t pad00[0x18];
    void* wmo;
    uint8_t pad20[0x04];
    uint16_t groupId;
    uint8_t pad26[0x06];
    uint32_t flags2C;
    uint32_t pad30;
    uint32_t directId;
};

struct PortalOwnerObj {
    uint8_t pad00[0x10];
    uint32_t flags10;
    uint8_t pad14[0x44];
    uint8_t* wmoData;
    uint8_t pad60[0x110];
    uint32_t subId;
};

struct PortalListEntry {
    uint8_t pad00[0x08];
    uint8_t flags08;
    uint8_t pad09[0x0F];
    PortalOwnerObj* owner;
    uint8_t pad20[0x28];
    uint32_t refId;
};

struct PortalListHead {
    uint8_t pad00[0x20];
    int32_t linkOffset;
    uint8_t pad24[0x0C];
    uintptr_t headTagged;
};

uint8_t* untag_node(uintptr_t tagged) {
    return ((tagged & 1u) != 0 || tagged == 0) ? nullptr : reinterpret_cast<uint8_t*>(tagged);
}

uint32_t resolve_ref_id(const PortalRefNode* ref) {
    if ((ref->flags2C & 0x80u) != 0) {
        uint32_t gid = (static_cast<int8_t>(ref->flags2C) < 0) ? ref->groupId : 0xFFFFu;
        return sub_141A84ED0(sub_141A8A2E0(ref->wmo, 0u, gid, 0u));
    }
    return ref->directId;
}

}  // namespace

uint8_t ui_find_matching_portal_ids_141A860B0(const PortalListHead* list, uint32_t* outWmoKey,
                                              uint32_t* outWmoId, uint32_t* outRefId) {
    uint8_t* node = untag_node(list->headTagged);
    while (node) {
        auto* entry = *reinterpret_cast<PortalListEntry**>(node + 8);
        uint8_t* nextNode = *reinterpret_cast<uint8_t**>(node + list->linkOffset + 8);
        if ((entry->flags08 & 4u) != 0) {
            return 0;
        }
        PortalOwnerObj* owner = entry->owner;
        uint8_t* wmoData = owner->wmoData;
        uint8_t attr = sub_141A8A430(wmoData, entry->refId);
        if ((owner->flags10 & 0x200u) != 0 && (attr & 8u) != 0) {
            node = untag_node(reinterpret_cast<uintptr_t>(nextNode));
            continue;
        }
        auto* ref = static_cast<const PortalRefNode*>(sub_141A8A2E0(wmoData, 0u, entry->refId, 0u));
        if (!ref) {
            return 0;
        }
        uint32_t wmoKey = *reinterpret_cast<const uint32_t*>(
            *reinterpret_cast<const uint8_t* const*>(wmoData + 0x1E8) + 0x20);
        const uint8_t* first = sub_141B281F0(entry, wmoKey, owner->subId, resolve_ref_id(ref));
        const uint8_t* second = sub_141B281C0(entry, wmoKey, owner->subId, resolve_ref_id(ref));
        if (!first && !second) {
            return 0;
        }
        if ((first && (sub_1409AD180(first + 4) & 0x40u) != 0) ||
            (second && (sub_1409AD180(second + 4) & 0x40u) != 0)) {
            node = untag_node(reinterpret_cast<uintptr_t>(nextNode));
            continue;
        }
        *outWmoKey = wmoKey;
        *outWmoId = *reinterpret_cast<const uint32_t*>(wmoData + 0x48);
        *outRefId = entry->refId;
        return 1;
    }
    return 0;
}
