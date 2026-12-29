#pragma once
// PortraitRenderUnitToTexture (0x1419E8A70, 1,329B)
// Resolves or renders a 2D portrait texture for a unit, using display-ID
// overrides, GUID/DisplayID TSHashTable portrait caches, or an offscreen
// portrait camera scene.

#include <cstddef>
#include <cstdint>

namespace wow {

struct PortraitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(PortraitGuid128) == 16, "PortraitGuid128 size");

struct PortraitUnitVtbl {
    void* slot0;
    void (*getPosition)(void* posOwner, float outPos[3]); // +0x08
};

struct PortraitUnitPositionOwner {
    PortraitUnitVtbl* vtbl;
};

struct PortraitUnitObject {
    uint64_t                   pad00;        // +0x00
    PortraitGuid128            guid;         // +0x08
    uint8_t                    pad18[24];    // +0x18
    PortraitUnitPositionOwner* posOwner;     // +0x30 (48)
};
static_assert(offsetof(PortraitUnitObject, guid) == 8, "PortraitUnitObject::guid");
static_assert(offsetof(PortraitUnitObject, posOwner) == 48, "PortraitUnitObject::posOwner");

struct PortraitHashBucket {
    int32_t   linkOffset; // +0x00
    uint32_t  pad04;      // +0x04
    uint64_t  pad08;      // +0x08
    uintptr_t head;       // +0x10 (16)
};
static_assert(sizeof(PortraitHashBucket) == 24, "PortraitHashBucket size");

struct PortraitCacheSlot {
    void*   texture; // +0x00
    uint8_t dirty;   // +0x08
};

struct PortraitGuidCacheNode {
    uint8_t           pad00[40];  // +0x00
    uint32_t          hashValue;  // +0x28 (40)
    uint32_t          pad2C;      // +0x2C
    PortraitGuid128   guid;       // +0x30 (48)
    PortraitCacheSlot slot;       // +0x40 (64)
};
static_assert(offsetof(PortraitGuidCacheNode, hashValue) == 40, "PortraitGuidCacheNode::hashValue");
static_assert(offsetof(PortraitGuidCacheNode, guid) == 48, "PortraitGuidCacheNode::guid");
static_assert(offsetof(PortraitGuidCacheNode, slot) == 64, "PortraitGuidCacheNode::slot");

struct PortraitDisplayCacheNode {
    uint8_t           pad00[40];  // +0x00
    uint32_t          displayId;  // +0x28 (40)
    uint32_t          pad2C;      // +0x2C
    PortraitCacheSlot slot;       // +0x30 (48)
};
static_assert(offsetof(PortraitDisplayCacheNode, displayId) == 40, "PortraitDisplayCacheNode::displayId");
static_assert(offsetof(PortraitDisplayCacheNode, slot) == 48, "PortraitDisplayCacheNode::slot");

struct PortraitCustomizationList {
    uint8_t pad00[40];       // +0x00
    void*   data;            // +0x28 (40)
    uint64_t pad30;          // +0x30
    int64_t capacityOrFlags; // +0x38 (56)
};
static_assert(offsetof(PortraitCustomizationList, data) == 40, "PortraitCustomizationList::data");
static_assert(offsetof(PortraitCustomizationList, capacityOrFlags) == 56, "PortraitCustomizationList::capacityOrFlags");

void PortraitRenderUnitToTexture(void* targetTexture, PortraitUnitObject* unit);

} // namespace wow
