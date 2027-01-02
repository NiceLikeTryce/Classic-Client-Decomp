#include "wow/unit.h"

#include <cstdint>

namespace {

constexpr const char* kDisplayCallbacksTag = ".?AVUnitDisplayCallbacks@@";

struct DisplayLinkSlot {
    uint64_t handle;
    uint32_t flags;
    uint8_t stateByte;
    uint8_t pad0D[3];
};

struct UnitDisplayObject {
    void* vtable;
    uint8_t pad08[0x1C8];
    uint64_t displayFlags;
    uint64_t zero1D8;
    void** callbacksPtr;
    uint32_t selectedIndex;
    uint32_t pad1EC;
    uint64_t state1F0;
    uint64_t state1F8;
    uint64_t state200;
    uint64_t state208;
    uint64_t state210;
    uint64_t mapBuckets;
    void* mapData;
    uint64_t mapSize;
    float mapLoad;
    uint32_t pad234;
    uint64_t pendingData;
    uint32_t modeFlags;
    uint8_t readyFlag;
    uint8_t pad245[3];
    uint64_t extraHandle;
    uint8_t transformObj[0x08];
    float scaleFactor;
    uint32_t pad25C;
    uint64_t timerA;
    uint64_t timerB;
    uint64_t timerC;
    uint32_t colorSlots[5];
    uint32_t pad28C;
    uint64_t ownerA;
    uint64_t ownerB;
    DisplayLinkSlot linkSlots[2];
    uint16_t flags2C0;
    uint16_t pad2C2;
    uint32_t pad2C4;
    uint64_t extA[9];
    uint32_t extB;
    uint32_t pad314;
    uint64_t extC[7];
    uint32_t extD;
    uint32_t pad354;
    uint64_t extE[3];
    uint32_t extF;
};

}  // namespace

extern "C" {
extern void* g_unitDisplayVtbl;     // 0x1427D1680
extern void* g_unitDisplayPool;     // 0x142FA5D30

void sub_1414283E0(UnitDisplayObject* self);
void sub_140210770(void* transformObj);
void sub_14022DC70(uint32_t* colorSlot);
void** sub_142362A20(void* pool, uint32_t zero, const char* tag, int32_t line, uint32_t flags);
}

// 0x1413DB5F0 (561B) - unit_init_display_callbacks
UnitDisplayObject* unit_init_display_callbacks(UnitDisplayObject* self) {
    sub_1414283E0(self);
    self->displayFlags = 0x200;
    self->callbacksPtr = nullptr;
    self->vtable = g_unitDisplayVtbl;
    self->mapBuckets = 8;
    self->mapSize = 0;
    self->mapData = nullptr;
    self->mapLoad = 1.0f;
    self->zero1D8 = 0;
    self->selectedIndex = 0xFFFFFFFFU;
    self->state1F0 = 0;
    self->state1F8 = 0;
    self->state200 = 0;
    self->state208 = 0;
    self->state210 = 0;
    self->pendingData = 0;
    self->modeFlags = 3;
    self->readyFlag = 0;
    self->extraHandle = 0;
    sub_140210770(self->transformObj);
    self->scaleFactor = 1.0f;
    self->timerA = 0;
    self->timerB = 0;
    self->timerC = 0;
    for (int i = 0; i < 5; ++i) {
        sub_14022DC70(&self->colorSlots[i]);
    }
    self->ownerA = 0;
    self->ownerB = 0;
    for (int i = 0; i < 2; ++i) {
        self->linkSlots[i].stateByte &= 0xFCU;
        self->linkSlots[i].handle = 0;
        self->linkSlots[i].flags = 0;
    }
    self->flags2C0 = 0;
    for (int i = 0; i < 9; ++i) {
        self->extA[i] = 0;
    }
    self->extB = 0;
    for (int i = 0; i < 7; ++i) {
        self->extC[i] = 0;
    }
    self->extD = 0;
    for (int i = 0; i < 3; ++i) {
        self->extE[i] = 0;
    }
    self->extF = 0;

    void** cb = sub_142362A20(g_unitDisplayPool, 0, kDisplayCallbacksTag, -2, 1);
    self->callbacksPtr = cb;
    *cb = self;
    self->linkSlots[0].handle = 0;
    self->linkSlots[0].flags = 0;
    self->linkSlots[0].stateByte = 0;
    self->linkSlots[1].handle = 0;
    self->linkSlots[1].flags = 0;
    self->linkSlots[1].stateByte = 0;
    return self;
}
