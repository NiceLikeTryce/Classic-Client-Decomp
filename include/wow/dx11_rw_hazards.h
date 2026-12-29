#pragma once
// Engine/Source/Gx/src/D3d11/ — pm_dx11::CmdQueue RW Hazard Detection
// Dx11CmdQueueResolveRwHazards (0x140494310, 5,411B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct Dx11ResourceSubrange {
    void*    resource;       // +0x00
    uint32_t reserved08;     // +0x08
    uint32_t rangePacked;    // +0x0C (firstMip:4 | lastMip:4 | firstSlice:11 | lastSlice:11)
};
static_assert(sizeof(Dx11ResourceSubrange) == 16, "Dx11ResourceSubrange size");

struct Dx11BoundSlotEntry {
    Dx11ResourceSubrange range;  // +0x00
    uint32_t             slot;   // +0x10
    uint32_t             pad14;  // +0x14
};
static_assert(sizeof(Dx11BoundSlotEntry) == 24, "Dx11BoundSlotEntry size");

struct Dx11DirtySlotQueue {
    uint64_t             header;        // +0x000
    Dx11BoundSlotEntry   pending[14];   // +0x008 (336B)
    uint32_t             pendingCount;  // +0x158 (344)
    uint32_t             pad15C;
    Dx11ResourceSubrange bound[14];     // +0x160 (224B)
    uint64_t             boundMask;     // +0x240 (576)
};
static_assert(sizeof(Dx11DirtySlotQueue) == 584, "Dx11DirtySlotQueue size");
static_assert(offsetof(Dx11DirtySlotQueue, pending) == 8, "pending");
static_assert(offsetof(Dx11DirtySlotQueue, pendingCount) == 344, "pendingCount");
static_assert(offsetof(Dx11DirtySlotQueue, bound) == 352, "bound");
static_assert(offsetof(Dx11DirtySlotQueue, boundMask) == 576, "boundMask");

struct Dx11SrvStageTracker {
    uint8_t             pad00[6144];
    Dx11BoundSlotEntry* activeList;    // +0x1800 (6144)
    Dx11BoundSlotEntry* unboundList;   // +0x1808 (6152)
    uint32_t            activeCount;   // +0x1810 (6160)
    uint32_t            unboundCount;  // +0x1814 (6164)
    uint8_t             pad1818[2064];
};
static_assert(sizeof(Dx11SrvStageTracker) == 8232, "Dx11SrvStageTracker size");
static_assert(offsetof(Dx11SrvStageTracker, activeList) == 6144, "activeList");
static_assert(offsetof(Dx11SrvStageTracker, unboundList) == 6152, "unboundList");
static_assert(offsetof(Dx11SrvStageTracker, activeCount) == 6160, "activeCount");
static_assert(offsetof(Dx11SrvStageTracker, unboundCount) == 6164, "unboundCount");

struct Dx11DebugConfigInner {
    uint8_t  pad00[52];
    uint32_t verbosityLevel; // +0x34 (52)
};

struct Dx11DebugConfigHolder {
    uint8_t               pad00[32];
    Dx11DebugConfigInner* inner; // +0x20 (32)
};

struct Dx11RenderContext {
    uint8_t                pad00[64];
    Dx11DebugConfigHolder* debugConfig; // +0x40 (64)
};

struct Dx11CmdQueueState {
    void*                immediateCtx;        // +0x0000 (qword 0)
    uint8_t              pad08[108];
    uint32_t             rtvCount;            // +0x0074 (dword 29)
    uint8_t              pad78[448];
    Dx11ResourceSubrange rtvRanges[8];        // +0x0238 (qword 71..86)
    Dx11ResourceSubrange dsvRange;            // +0x02B8 (qword 87..88)
    Dx11DirtySlotQueue   stageQueues[5];      // +0x02C8 (qword 89..453: VS, PS, HS, DS, GS)
    uint8_t              padE30[584];         // +0x0E30 (qword 454..526)
    Dx11SrvStageTracker  srvStages[5];        // +0x1078 (qword 527..5671: VS, PS, HS, DS, GS)
    uint8_t              padB140[8232];       // +0xB140 (qword 5672..6700)
    uint8_t              uavTrackerHead[3072];// +0xD168 (qword 6701..7084)
    Dx11BoundSlotEntry*  uavActiveList;       // +0xDD68 (qword 7085)
    Dx11BoundSlotEntry*  uavUnboundList;      // +0xDD70 (qword 7086)
    uint32_t             uavActiveCount;      // +0xDD78 (dword 14174)
    uint32_t             uavUnboundCount;     // +0xDD7C (dword 14175)
    Dx11ResourceSubrange uavSlots[64];        // +0xDD80 (qword 7088..7215)
    uint64_t             uavBoundMask;        // +0xE180 (qword 7216)
    uint32_t             uavFirstSlot;        // +0xE188 (dword 14434)
    uint32_t             uavSlotCount;        // +0xE18C (dword 14435)
    uint8_t              padE190[4136];       // +0xE190 (qword 7218..7734)
    uint64_t             vsSrvUsedMask;       // +0xF1B8 (qword 7735)
    uint64_t             vsDirtyMask;         // +0xF1C0 (qword 7736)
    uint64_t             psSrvUsedMask;       // +0xF1C8 (qword 7737)
    uint64_t             uavAllowedMask;      // +0xF1D0 (qword 7738)
    uint64_t             psDirtyMask;         // +0xF1D8 (qword 7739)
    uint64_t             hsSrvUsedMask;       // +0xF1E0 (qword 7740)
    uint64_t             hsDirtyMask;         // +0xF1E8 (qword 7741)
    uint64_t             dsSrvUsedMask;       // +0xF1F0 (qword 7742)
    uint64_t             dsDirtyMask;         // +0xF1F8 (qword 7743)
    uint64_t             gsSrvUsedMask;       // +0xF200 (qword 7744)
    uint64_t             gsDirtyMask;         // +0xF208 (qword 7745)
};
static_assert(offsetof(Dx11CmdQueueState, rtvCount) == 29 * 4, "rtvCount");
static_assert(offsetof(Dx11CmdQueueState, rtvRanges) == 71 * 8, "rtvRanges");
static_assert(offsetof(Dx11CmdQueueState, dsvRange) == 87 * 8, "dsvRange");
static_assert(offsetof(Dx11CmdQueueState, stageQueues) == 89 * 8, "stageQueues");
static_assert(offsetof(Dx11CmdQueueState, srvStages) == 527 * 8, "srvStages");
static_assert(offsetof(Dx11CmdQueueState, uavTrackerHead) == 6701 * 8, "uavTrackerHead");
static_assert(offsetof(Dx11CmdQueueState, uavActiveList) == 7085 * 8, "uavActiveList");
static_assert(offsetof(Dx11CmdQueueState, uavSlots) == 7088 * 8, "uavSlots");
static_assert(offsetof(Dx11CmdQueueState, uavBoundMask) == 7216 * 8, "uavBoundMask");
static_assert(offsetof(Dx11CmdQueueState, vsSrvUsedMask) == 7735 * 8, "vsSrvUsedMask");
static_assert(offsetof(Dx11CmdQueueState, gsDirtyMask) == 7745 * 8, "gsDirtyMask");

void Dx11CmdQueueResolveRwHazards(Dx11CmdQueueState* queue, Dx11RenderContext* ctx);

} // namespace wow
