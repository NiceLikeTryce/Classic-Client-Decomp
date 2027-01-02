#include "wow/ui.h"

extern "C" {
extern void sub_1408F2110(void* self); // 0x1408f2110
extern void sub_1408F6060(void* sub); // 0x1408f6060
extern void* g_vtblA_142802D78[]; // 0x142802d78
extern void* g_vtblB_142802DF8[]; // 0x142802df8
}

namespace {
struct UiModelFrameSub {
    void** vtblA;        // +0x00
    uint8_t pad08[0x20];
    void** vtblB;        // +0x28
    uint64_t pad30;      // +0x30
    uint64_t parentNode;   // +0x38
    void* owner;           // +0x40
    uint64_t clear48[7];   // +0x48..+0x7f
    float scaleX;          // +0x80
    float scaleY;          // +0x84
    uint32_t modelFlags;   // +0x88
    uint32_t pad8c;        // +0x8c
    uint8_t hiddenFlag;    // +0x90
    uint8_t pad91[3];
    float colorR;          // +0x94
    float colorG;          // +0x98
    float colorB;          // +0x9c
    uint32_t renderFlags;  // +0xa0
    uint8_t dirtyFlag;     // +0xa4
    uint8_t pada5[3];
    int32_t slotIndex;     // +0xa8
    uint32_t seqLo;        // +0xac
    uint32_t seqHi;        // +0xb0
    uint32_t stateLo;      // +0xb4
    uint32_t stateHi;      // +0xb8
    uint32_t padBc;        // +0xbc
    uint32_t activeMode;   // +0xc0
    uint8_t padc4[0x1c];
    uint64_t modelHandle;  // +0xe0
};
} // namespace

// 0x14171fc90 (207B) - ui_init_model_frame_sub
extern "C" uint8_t* sub_14171FC90(uint8_t* selfRaw, void* owner) {
    auto* self = reinterpret_cast<UiModelFrameSub*>(selfRaw);
    sub_1408F2110(self);
    sub_1408F6060(&self->vtblB);
    self->vtblA = g_vtblA_142802D78;
    self->vtblB = g_vtblB_142802DF8;
    self->parentNode = 0ULL;
    self->owner = owner;
    for (int i = 0; i < 7; ++i) {
        self->clear48[i] = 0ULL;
    }
    self->scaleX = 1.0f;
    self->scaleY = 1.0f;
    self->modelFlags = 0u;
    self->hiddenFlag = 0u;
    self->colorR = 1.0f;
    self->colorG = 1.0f;
    self->colorB = 1.0f;
    self->renderFlags = 0u;
    self->dirtyFlag = 0u;
    self->slotIndex = -1;
    self->seqLo = 0u;
    self->seqHi = 0u;
    self->stateLo = 0u;
    self->stateHi = 0u;
    self->activeMode = 0u;
    self->modelHandle = 0ULL;
    return selfRaw;
}
