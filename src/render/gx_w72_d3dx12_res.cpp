// Wave 72 Tier 2 render D3D12 residency/descriptor slot binding helper.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct Dx12SlotState72 {
    void*** device;         // +0 (qword[0])
    u64     pad08[4];
    u64     baseOffset[4];  // +40 (a1[5..8])
    u32     stride[4];      // +72 (dword a1[18..21])
    u64     activeMask[16]; // +88 (a1[11..26])
    u64     dirtyMask[16];  // +216 (a1[27..42])
    u64*    trackedPtrs;    // +344 (a1[43])
};
static_assert(offsetof(Dx12SlotState72, baseOffset) == 40, "baseOffset mismatch");
static_assert(offsetof(Dx12SlotState72, stride) == 72, "stride mismatch");
static_assert(offsetof(Dx12SlotState72, activeMask) == 88, "activeMask mismatch");
static_assert(offsetof(Dx12SlotState72, dirtyMask) == 216, "dirtyMask mismatch");
static_assert(offsetof(Dx12SlotState72, trackedPtrs) == 344, "trackedPtrs mismatch");

extern "C" {
    extern const u32 g_w72r_slot_limit[16];
    extern const u32 g_w72r_stage_heap[4];
    extern const u32 g_w72r_slot_base[16];
}

extern "C" {

// 0x14043D1A0 (1814B) d3dx12Residency.h bind or clear descriptor slot
void __fastcall Dx12BindDescriptorSlot72(
    Dx12SlotState72* self,
    u8               table,
    u32              stage,
    u32              slot,
    u64              bindFlag,
    u64              resourcePtr) {
    if (table >= 4u || stage >= 4u) return;
    const u32 idx = stage + 4u * table;
    if (slot >= g_w72r_slot_limit[idx]) return;
    const u64 bit = 1ull << slot;
    if (bindFlag) {
        const u32 heapIdx = g_w72r_stage_heap[stage];
        const u32 flatSlot = slot + g_w72r_slot_base[idx];
        const u64 dstOffset = self->baseOffset[heapIdx] + static_cast<u64>(self->stride[heapIdx] * flatSlot);
        void** vtbl = *self->device;
        auto copyDesc = reinterpret_cast<void (__fastcall*)(void**, u64, u64)>(vtbl[24]);
        copyDesc(*self->device, 1, dstOffset);
        if (heapIdx == 0) {
            self->trackedPtrs[flatSlot] = resourcePtr;
        }
        self->activeMask[idx] |= bit;
        self->dirtyMask[idx] |= bit;
    } else {
        self->activeMask[idx] &= ~bit;
    }
}

} // extern "C"

} // namespace wow
