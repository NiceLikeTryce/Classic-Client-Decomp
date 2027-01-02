#include "wow/combat.h"

#include <cstdint>

namespace {

constexpr const char* kBoltArrTag =
    ".?AV?$TSFixedArray@UBolt@LightningObject@@$07@@";
constexpr const char* kPosArrTag =
    ".?AV?$TSFixedArray@PEAVPositioner@@$07@@";
constexpr const char* kGuidArrTag =
    ".?AV?$TSFixedArray@VWOWGUID@@$07@@";
constexpr const char* kGuidTag = ".?AVWOWGUID@@";

struct BoltEntry {
    uint8_t pad00[0x0C];
    int32_t handleId;
};

struct PositionerSlot {
    void* ptr;
};

struct LinkNode {
    LinkNode* next;
    uint64_t prev;
};

struct LightningObject {
    LinkNode* next;
    uint64_t prev;
    uint32_t guidCount;
    uint32_t pad14;
    void* guids;
    uint32_t guidCap;
    uint32_t pad24;
    uint8_t pad28[0x08];
    uint32_t posCount;
    uint32_t pad34;
    PositionerSlot* positioners;
    uint32_t posCap;
    uint32_t pad44;
    uint8_t pad48[0x08];
    uint32_t boltCount;
    uint32_t pad54;
    BoltEntry* bolts;
    uint32_t boltCap;
    uint32_t pad64;
    uint8_t pad68[0x10];
    void* handleA;
    void* handleB;
    void* handleC;
    uint8_t pad90[0x44];
    uint8_t flags;
    uint8_t padD5[3];
    void* guidList;
    uint64_t guidListLen;
    int64_t guidListCap;
    uint8_t padF0[0x08];
    void* subObj;
    uint32_t activeState;
};

static inline void UnlinkSelf(LightningObject* self) {
    LinkNode* next = self->next;
    if (next == nullptr) {
        return;
    }
    uint64_t prevBits = self->prev;
    LinkNode** backSlot = nullptr;
    if ((prevBits & 1ULL) == 0 && prevBits != 0) {
        const int64_t delta = static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uint64_t>(self)) -
            static_cast<uint32_t>(next->prev));
        backSlot = reinterpret_cast<LinkNode**>(prevBits + delta);
    } else {
        backSlot = reinterpret_cast<LinkNode**>(prevBits & ~1ULL);
    }
    *backSlot = next;
    self->next->prev = self->prev;
    self->next = nullptr;
    self->prev = 0;
}

}  // namespace

extern "C" {
extern void* g_lightningBoltMgr;  // 0x142F3FB60

void sub_14153CE70(LightningObject* obj, uint32_t flag);
void sub_1414DC5F0(void* mgr, int32_t handleId);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_1409D2160(PositionerSlot* slot);
void sub_1414C5880(void** handleSlot, uint8_t flag);
void sub_1413476E0(void* subObj);
void sub_141347670(void* subObj, uint8_t flag);
}

// 0x1410E0A80 (687B) - combat_destroy_lightning_object
void combat_destroy_lightning_object(LightningObject* self) {
    if (self->activeState != 0) {
        sub_14153CE70(self, 0);
    }

    for (uint32_t i = 0; i < self->boltCount; ++i) {
        const int32_t id = self->bolts[i].handleId;
        if (id != -1) {
            sub_1414DC5F0(g_lightningBoltMgr, id);
        }
    }
    if (self->bolts != nullptr) {
        sub_14020B190(self->bolts, kBoltArrTag, -2, 0);
    }
    self->boltCap = 0;
    self->boltCount = 0;
    self->bolts = nullptr;

    for (uint32_t i = 0; i < self->posCount; ++i) {
        sub_1409D2160(&self->positioners[i]);
    }
    if (self->positioners != nullptr) {
        sub_14020B190(self->positioners, kPosArrTag, -2, 0);
    }
    self->posCap = 0;
    self->posCount = 0;
    self->positioners = nullptr;

    if (self->guids != nullptr) {
        sub_14020B190(self->guids, kGuidArrTag, -2, 0);
    }
    self->guidCap = 0;
    self->guidCount = 0;
    self->guids = nullptr;

    if (self->handleA != nullptr) {
        sub_1414C5880(&self->handleA, 1);
        self->handleA = nullptr;
    }
    if (self->handleB != nullptr) {
        sub_1414C5880(&self->handleB, 1);
        self->handleB = nullptr;
    }
    if (self->handleC != nullptr) {
        sub_1414C5880(&self->handleC, 1);
        self->handleC = nullptr;
    }

    if ((self->flags & 2U) == 0 && self->subObj != nullptr) {
        sub_1413476E0(self->subObj);
        sub_141347670(self->subObj, 1);
        self->subObj = nullptr;
    }

    UnlinkSelf(self);

    if (self->guidListCap >= 0) {
        sub_14020B190(self->guidList, kGuidTag, -6, 0);
    }
    self->guidList = nullptr;

    if (self->bolts != nullptr) {
        sub_14020B190(self->bolts, kBoltArrTag, -2, 0);
    }
    if (self->positioners != nullptr) {
        sub_14020B190(self->positioners, kPosArrTag, -2, 0);
    }
    if (self->guids != nullptr) {
        sub_14020B190(self->guids, kGuidArrTag, -2, 0);
    }

    UnlinkSelf(self);
}
