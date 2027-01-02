// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x14041A560 (899B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct PrismBarrierEntry {
    u8* target;      // +0x00
    u32 resourceIdx; // +0x08
    u32 pad0C;
};

struct PrismFenceEntry {
    void* fenceObj;  // +0x00
    u8 waitRequired; // +0x08
    u8 pad09[7];
};

struct PrismSlotList {
    u32* indices;    // +0x00
    u64 count;       // +0x08
    u64 pad10[3];
};
static_assert(sizeof(PrismSlotList) == 0x28, "PrismSlotList");

struct PrismCompletionFlag {
    u8 pad00[0x08];
    u8 signalled;    // +0x08
};

struct PrismCmdQueueCtx {
    void* deviceQueue;               // +0x00
    u8 pad08[0x48];
    PrismCompletionFlag* complete;   // +0x50
    void* mainFence;                 // +0x58
    u64 fenceValue;                  // +0x60
    PrismBarrierEntry* barriers;     // +0x68
    u64 barrierCount;                // +0x70
    u8 pad78[0x10];
    PrismFenceEntry* pendingFences;  // +0x88
    u64 pendingFenceCount;           // +0x90
    u8 pad98[0x18];
    u8 warnedUnsupported;            // +0xB0
    u8 padB1[3];
    u32 waitTimeoutCount;            // +0xB4
};

struct PrismFenceStatus {
    u8 code;
    u8 subcode;
    u8 pad02[6];
};

extern void* g_prism_shader_pool_142cb3550;     // 0x142CB3550
extern void* g_prism_pre_fence_142cb36e8;       // 0x142CB36E8
extern u64 g_prism_pre_fence_val_142cb36f0;     // 0x142CB36F0
extern u64 g_prism_table_base_142cb6688;        // 0x142CB6688
extern u64 g_prism_table_cap_142cb6680;         // 0x142CB6680
extern u8*** g_prism_table_buckets_142cb6678;   // 0x142CB6678
extern u8 g_prism_trace_fences_142cb8608;       // 0x142CB8608
extern u8 g_prism_device_lost_142cb310a;        // 0x142CB310A
extern const char g_prism_warn_wait[];          // 0x1426B7938
extern const char g_prism_warn_timeout[];       // 0x1426B3A48
extern const char g_prism_err_dev_lost[];       // 0x1426B7960
extern const char g_prism_err_hang_fmt[];       // 0x1426B3AD8
extern const char g_prism_err_file[];           // 0x1426B75E0
extern const char g_prism_err_wait_fail[];      // 0x1426B79A0
extern const char g_prism_err_wait_sub[];       // 0x1426B7988

extern "C" u64 RenderGetPoolThreshold(void* pool, void* fence); // 0x1404B8B30
extern "C" void RenderReleaseBufferHandle(void* queue, void* fence, u64 value); // 0x1404C1190
extern "C" void prism_cmd_finalize_1404b44e0(void* cmdBuf, u32* outState); // 0x1404B44E0
extern "C" void prism_queue_submit_1404c0330(void* queue, void* cmdBuf); // 0x1404C0330
extern "C" void prism_queue_signal_1404c0160(void* queue, void* fence, u64 value); // 0x1404C0160
extern "C" bool prism_fence_is_pending_1404c3010(void* pool, void* fence); // 0x1404C3010
extern "C" void prism_fence_flush_1404c3040(void* pool, void* fence); // 0x1404C3040
extern "C" void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
extern "C" u32 M2GetCurrentStamp(); // 0x1403E40F0
extern "C" PrismFenceStatus* prism_fence_wait_1404c3710(void* queue, PrismFenceStatus* out, void* fence); // 0x1404C3710
extern "C" void prism_fmt_err_1403f0090(char* dst, const char* fmt); // 0x1403F0090
extern "C" void prism_report_assert_140205250(u32 code, const char* file, i32 line, const char* msg, u8 a, i32 b, u32 c); // 0x140205250
extern "C" void prism_report_err_a_1403e2a60(u64 status, const char* msg); // 0x1403E2A60
extern "C" void prism_report_err_b_1403e78a0(u64 status, const char* msg); // 0x1403E78A0
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120

// 0x14041A560 (899B) — GxDevicePrism flush pending command buffers and fences
u64 GxDevicePrism_FlushFrame(PrismCmdQueueCtx* self) {
    if (self->barrierCount == 0) {
        return 0;
    }

    if (g_prism_pre_fence_val_142cb36f0 >
        RenderGetPoolThreshold(g_prism_shader_pool_142cb3550, g_prism_pre_fence_142cb36e8)) {
        RenderReleaseBufferHandle(self->deviceQueue, g_prism_pre_fence_142cb36e8, g_prism_pre_fence_val_142cb36f0);
    }

    for (u64 i = 0; i < self->barrierCount; ++i) {
        PrismBarrierEntry& entry = self->barriers[i];
        u8* target = entry.target;
        u64 slotCount = *reinterpret_cast<const u64*>(target + 0x2850);
        if (entry.resourceIdx < slotCount) {
            auto* lists = *reinterpret_cast<PrismSlotList**>(target + 0x2848);
            PrismSlotList& sl = lists[entry.resourceIdx];
            for (u64 j = 0; j < sl.count; ++j) {
                u32 idx = sl.indices[j];
                u64 packed = g_prism_table_base_142cb6688 + idx;
                u64 bucketIdx = (packed >> 3) & (g_prism_table_cap_142cb6680 - 1);
                u64 subIdx = packed & 7u;
                auto* bucketPtr = reinterpret_cast<const u64*>(g_prism_table_buckets_142cb6678[bucketIdx]);
                u64 fenceVal = bucketPtr[subIdx * 3 + 1];
                auto* fenceArr = *reinterpret_cast<void***>(target + 0x850);
                void* fenceObj = fenceArr[idx + static_cast<u64>(entry.resourceIdx) * 4];
                RenderReleaseBufferHandle(self->deviceQueue, fenceObj, fenceVal);
            }
        }
        auto* cmdBufArr = *reinterpret_cast<u8***>(entry.target + 0x740);
        u8* cmdBuf = cmdBufArr[entry.resourceIdx];
        u32 state = 0;
        prism_cmd_finalize_1404b44e0(cmdBuf + 0x20, &state);
        prism_queue_submit_1404c0330(self->deviceQueue, cmdBuf);
    }

    const u64 nextFence = ++self->fenceValue;
    prism_queue_signal_1404c0160(self->deviceQueue, self->mainFence, nextFence);

    for (u64 i = 0; i < self->pendingFenceCount; ++i) {
        PrismFenceEntry& pf = self->pendingFences[i];
        if (pf.waitRequired == 0) {
            guard_check_icall_nop_1401fe520();
            continue;
        }
        if (self->warnedUnsupported == 0 &&
            prism_fence_is_pending_1404c3010(g_prism_shader_pool_142cb3550, pf.fenceObj)) {
            gx_fatal_1403ecb90(g_prism_warn_wait);
            self->warnedUnsupported = 1;
        }
        if (g_prism_trace_fences_142cb8608 != 0) {
            if (prism_fence_is_pending_1404c3010(g_prism_shader_pool_142cb3550, pf.fenceObj)) {
                prism_fence_flush_1404c3040(g_prism_shader_pool_142cb3550, pf.fenceObj);
                gx_fatal_1403ecb90(g_prism_warn_timeout);
                g_prism_trace_fences_142cb8608 = 0;
            }
            if (M2GetCurrentStamp() > 1000u) {
                g_prism_trace_fences_142cb8608 = 0;
            }
        }

        PrismFenceStatus status{};
        u64 raw = *reinterpret_cast<const u64*>(prism_fence_wait_1404c3710(self->deviceQueue, &status, pf.fenceObj));
        u8 code = static_cast<u8>(raw & 0xFFu);
        u8 sub = static_cast<u8>((raw >> 8) & 0xFFu);
        if (code == 4) {
            g_prism_device_lost_142cb310a = 1;
            gx_fatal_1403ecb90(g_prism_err_dev_lost);
            if (++self->waitTimeoutCount > 10u) {
                char msg[0x80]{};
                prism_fmt_err_1403f0090(msg, g_prism_err_hang_fmt);
                prism_report_assert_140205250(0x85100000u, g_prism_err_file, 0x7AF, msg, 1, 0, 0x11111111u);
            }
            g_prism_trace_fences_142cb8608 = 1;
            prism_report_err_a_1403e2a60(raw, g_prism_err_wait_fail);
        } else {
            self->waitTimeoutCount = 0;
            if (code != 0) {
                if (code == 3 && sub == 5) {
                    prism_report_err_b_1403e78a0(raw, g_prism_err_wait_sub);
                } else {
                    g_prism_trace_fences_142cb8608 = 1;
                    prism_report_err_a_1403e2a60(raw, g_prism_err_wait_fail);
                }
            }
        }
    }

    self->pendingFenceCount = 0;
    self->complete->signalled = 1;
    self->barrierCount = 0;
    return nextFence;
}

} // namespace wow
