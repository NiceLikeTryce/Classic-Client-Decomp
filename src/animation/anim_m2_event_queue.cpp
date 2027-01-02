// Clean Tier 2 animation reconstruction: M2Model transform update or event enqueue.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct M2TransformBlock {
    u8 bytes[0x40];
};
static_assert(sizeof(M2TransformBlock) == 0x40, "M2TransformBlock");

struct M2QueuedCommand {
    u32 opcode;
    u32 pad04;
    M2QueuedCommand* next;
    u32 timestamp;
    u32 pad14;
    u32 boneId;
    M2TransformBlock payload;
};
static_assert(offsetof(M2QueuedCommand, next) == 0x08, "next");
static_assert(offsetof(M2QueuedCommand, timestamp) == 0x10, "timestamp");
static_assert(offsetof(M2QueuedCommand, boneId) == 0x18, "boneId");
static_assert(offsetof(M2QueuedCommand, payload) == 0x1C, "payload");

struct M2CompactArray {
    u16 count;
    u16 ptrHi;
    u32 ptrLo;

    template <typename T>
    T* Data() const {
        const u64 addr = (static_cast<u64>(ptrHi) << 32) | static_cast<u64>(ptrLo);
        return reinterpret_cast<T*>(addr);
    }
};

struct M2BoneSlot {
    u8 pad00[0x50];
    M2TransformBlock* overrideBlock;
    u8 pad58[0x38];
};
static_assert(offsetof(M2BoneSlot, overrideBlock) == 0x50, "overrideBlock");
static_assert(sizeof(M2BoneSlot) == 0x90, "M2BoneSlot");

struct M2ModelSharedData {
    u16* boneCountPtr;
    M2CompactArray* boneLookup;
    u8 pad10[0x20];
    M2BoneSlot* boneSlots;
};
static_assert(offsetof(M2ModelSharedData, boneSlots) == 0x30, "boneSlots");

struct M2ModelClock {
    u8 pad00[0x78];
    u32 currentTime;
};

struct M2Model {
    u8 pad00[0x08];
    u32 stateFlags;
    u32 pad0C;
    u64 pad10;
    M2ModelClock* clock;
    u8 pad20[0x48];
    M2QueuedCommand** queueTailPtr;
    u8 pad70[0x590];
    M2ModelSharedData* shared;
};
static_assert(offsetof(M2Model, stateFlags) == 0x08, "stateFlags");
static_assert(offsetof(M2Model, clock) == 0x18, "clock");
static_assert(offsetof(M2Model, queueTailPtr) == 0x68, "queueTailPtr");
static_assert(offsetof(M2Model, shared) == 0x600, "shared");

extern const char g_m2SharedSourceFile[];
extern "C" std::uint8_t* w97am_cmd_alloc_14116b860(void* a, void* b, void* c, void* d); // 0x14116C460
static inline M2QueuedCommand* Call_w97am_cmd_alloc_14116b860() { return reinterpret_cast<M2QueuedCommand*>(w97am_cmd_alloc_14116b860(nullptr, nullptr, nullptr, nullptr)); }
extern "C" M2TransformBlock* M2AllocTransformBlock(
    u32 size,
    const char* file,
    u32 line,
    u32 tag,
    u32 zero); // 0x14150CA60

// 0x14114B5F0 (303B)
void SetM2BoneOverrideTransform(M2Model* model, u32 boneId, const M2TransformBlock* block) {
    if ((model->stateFlags & 1u) == 0) {
        M2QueuedCommand* cmd = Call_w97am_cmd_alloc_14116b860();
        if (cmd != nullptr) {
            cmd->next = nullptr;
            cmd->opcode = 0x0Au;
            cmd->timestamp = model->clock->currentTime;
            cmd->boneId = boneId;
            cmd->payload = *block;
            *model->queueTailPtr = cmd;
            model->queueTailPtr = &cmd->next;
        }
        return;
    }

    M2ModelSharedData* shared = model->shared;
    const u32 totalBones = *shared->boneCountPtr;
    u32 resolvedIdx = 0;
    if (boneId != 0xFFFFFFFFu) {
        M2CompactArray* lookup = shared->boneLookup;
        if (boneId >= lookup->count) {
            resolvedIdx = 0xFFFFu;
        } else {
            resolvedIdx = lookup->Data<u16>()[boneId];
        }
    }
    if (resolvedIdx >= totalBones) {
        return;
    }

    M2BoneSlot& slot = shared->boneSlots[resolvedIdx];
    if (slot.overrideBlock == nullptr) {
        slot.overrideBlock = M2AllocTransformBlock(
            sizeof(M2TransformBlock), g_m2SharedSourceFile, 0x1E55u, 0x12u, 0u);
    }
    *slot.overrideBlock = *block;
}