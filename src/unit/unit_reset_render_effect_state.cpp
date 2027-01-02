// 0x14152F6A0 (566B) - Unit_ResetRenderEffectState  [real=0x14152F6A0]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020B190
}

struct UnitSubDestroyVtbl {
    void (*destroy)(void* self, uint32_t flag);
};

struct UnitSubSlot {
    uintptr_t ptrOrFlag; // bit 0 = heap allocated
};

struct UnitRenderEffectState {
    uint8_t enabled;            // 0x000
    uint8_t pad01[3];           // 0x001
    float minVal;               // 0x004
    float maxVal;               // 0x008
    int32_t handle;             // 0x00C
    uint64_t mode;              // 0x010
    uint32_t sampleCount;       // 0x018
    float scale;                // 0x01C
    uint8_t channelCount;       // 0x020
    uint8_t pad21[3];           // 0x021
    uint32_t resolution;        // 0x024
    uint64_t texturePtr;        // 0x028
    float biasX;                // 0x030
    float biasY;                // 0x034
    uint32_t filterMode;        // 0x038
    float blendFactor;          // 0x03C
    uint32_t flags40;           // 0x040
    uint32_t pad44;             // 0x044
    UnitSubSlot slot48;         // 0x048
    uint8_t pad50[0x20];        // 0x050
    uint32_t count70;           // 0x070
    uint32_t pad74;             // 0x074
    uint64_t extra78;           // 0x078
    uint32_t extra80;           // 0x080
    uint8_t extra84[0x0C];      // 0x084
    UnitSubSlot slot90;         // 0x090
    uint8_t pad98[0x20];        // 0x098
    uint8_t vecB8[0x10];        // 0x0B8
    uint32_t countC8;           // 0x0C8
    uint32_t padCC;             // 0x0CC
    UnitSubSlot slotD0;         // 0x0D0
    uint8_t padD8[0x20];        // 0x0D8
    uint32_t countF8;           // 0x0F8
    uint32_t padFC;             // 0x0FC
    UnitSubSlot slot100;        // 0x100
    uint8_t pad108[0x20];       // 0x108
    uint8_t vec128[0x10];       // 0x128
    uint64_t idA;               // 0x138
    uint32_t tagA;              // 0x140
    uint32_t idBLo;             // 0x144
    uint32_t idBHi;             // 0x148
    uint32_t tagB;              // 0x14C
    uint32_t pad150;            // 0x150
    uint8_t flag154;            // 0x154
    uint32_t packed155;         // 0x155 (unaligned write -> use bytes)
    uint8_t flag159;            // 0x159
    uint8_t flag15A;            // 0x15A
    uint32_t val15B;            // 0x15B
    uint16_t val15F;            // 0x15F
    uint16_t val161;            // 0x161
    uint8_t flag163;            // 0x163
};
static_assert(offsetof(UnitRenderEffectState, slot48) == 0x48, "slot48 offset");
static_assert(offsetof(UnitRenderEffectState, slot90) == 0x90, "slot90 offset");
static_assert(offsetof(UnitRenderEffectState, slotD0) == 0xD0, "slotD0 offset");
static_assert(offsetof(UnitRenderEffectState, slot100) == 0x100, "slot100 offset");

namespace {

static void ResetSubSlot(UnitSubSlot* slot) {
    bool isHeap = (slot->ptrOrFlag & 1u) != 0;
    void* obj = isHeap
        ? reinterpret_cast<void*>(slot->ptrOrFlag & ~static_cast<uintptr_t>(1))
        : slot;
    if (obj != nullptr) {
        auto** vtblPtr = static_cast<UnitSubDestroyVtbl**>(obj);
        (*vtblPtr)->destroy(obj, 0);
        if ((slot->ptrOrFlag & 1u) != 0) {
            void* raw = reinterpret_cast<void*>(slot->ptrOrFlag & ~static_cast<uintptr_t>(1));
            sub_14020B190(raw, nullptr, -6, 0);
        }
    }
    slot->ptrOrFlag = 1;
}

} // namespace

// 0x14152F6A0 (566B) - Unit_ResetRenderEffectState
extern "C" void Unit_ResetRenderEffectState(UnitRenderEffectState* state) {
    std::memset(state->vecB8, 0, sizeof(state->vecB8));
    ResetSubSlot(&state->slot90);

    state->enabled = 0;
    state->texturePtr = 0;
    state->flag15A = 0;
    state->extra78 = 0;
    state->extra80 = 0;
    state->minVal = -1.0f;
    state->maxVal = 1.0f;
    state->handle = -1;
    state->mode = 2;
    state->sampleCount = 4;
    state->scale = 1.0f;
    state->channelCount = 4;
    state->biasX = -1.0f;
    state->biasY = -1.0f;
    state->filterMode = 2;
    state->blendFactor = 0.5f;
    state->idA = 1;
    state->tagA = 0xC57u;
    state->idBLo = 1;
    state->idBHi = 0;
    state->tagB = 0xC58u;
    state->resolution = 0x80u;
    std::memset(&state->packed155, 0, 4);
    reinterpret_cast<uint8_t*>(state)[0x156] = 1;

    ResetSubSlot(&state->slot48);
    state->count70 = 0;
    state->flag159 = 1;
    state->val15B = 1;
    state->flag154 = 0;
    state->val161 = 0;
    state->flag163 = 0;
    state->countC8 = 0;

    ResetSubSlot(&state->slotD0);
    state->countF8 = 0;
    ResetSubSlot(&state->slot100);

    std::memset(state->vec128, 0, sizeof(state->vec128));
    state->flags40 = 0;
    state->val15F = 0;
    std::memset(state->extra84, 0, sizeof(state->extra84));
}
