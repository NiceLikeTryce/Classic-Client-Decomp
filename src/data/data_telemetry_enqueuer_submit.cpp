#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TelMsgVtbl {
    void* pad0[1];
    void* (*getMeta)(void* self);
    void* pad10[2];
    u64 (*encodedSize)(void* self);
    const char** (*getType)(void* self);
    const char** (*getName)(void* self);
    void* (*getResult)(void* self);
};

struct TelCtrlBlock {
    void* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct TelSharedMsg {
    TelMsgVtbl** obj;
    TelCtrlBlock* ctrl;
};

struct TelFilterVtbl {
    void* pad0[2];
    bool (*allow)(void* self, const void* a, const void* b);
    void (*onCreated)(void* self, TelMsgVtbl** msg);
};

struct TelClockVtbl {
    void* pad0[1];
    void* (*now)(void* self, void* out);
};

struct TelQueueStats {
    u8 pad0[0x10];
    void* metricSlot;
};

struct TelConfig {
    u8 pad0[0xB8];
    u64 compressionMode;
    u8 padC0[0x160];
    void* clock;
};

struct TelEnqueueResult {
    u32 code;
    u8 payload[16];
};

struct TelMessageEnqueuer {
    void* pad0;
    TelQueueStats* queue;
    void* seqGen;
    void* pad18;
    void* reporter;
    TelConfig* config;
    u8 pad30[0x70];
    void* filter;
    u8 padA8[0x18];
    u64 maxPacketBytes;
};

static inline void ReleaseSharedMsg(TelSharedMsg* sp) {
    if (sp->ctrl == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&sp->ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(void*);
        auto* vtbl = *reinterpret_cast<Fn**>(sp->ctrl);
        vtbl[2](sp->ctrl);
        if (_InterlockedExchangeAdd(&sp->ctrl->weakRefs, -1) == 1) {
            vtbl[3](sp->ctrl);
        }
    }
}

} // namespace

extern std::int32_t telemetry_log_level_140372970();                                                                 // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* fmt, std::int32_t level, const char* file, std::int32_t line, const char* msg, ...); // 0x1404EACC0
extern void w93e_msg_stat_14037d100(void* st, u64 cnt);                                                              // 0x14037D100

extern u64 TelMsgHeaderSize(TelMsgVtbl** msg);                                                                       // 0x14026D7F0
extern bool TelQueuePush(TelQueueStats* queue, TelSharedMsg* msg);                                                   // 0x14037BBF0
extern void TelReportAccepted(void* reporter, TelSharedMsg* msg);                                                    // 0x14037D2A0
extern void TelReportFiltered(void* reporter, const void* pkg, const void* msg);                                     // 0x14037D380
extern void TelReportRejected(void* reporter, const void* a, const void* b);                                         // 0x14037D3E0
extern u64 TelEstimateCompressedOverhead(u64 bodySize);                                                              // 0x14038E8F0
extern void TelBuildEnvelope(
    TelSharedMsg* out,
    const void* pkg,
    const void* msg,
    const void* ctx,
    void* extA,
    void* extB,
    void* seq,
    void* timestamp);                                                                                                // 0x14038EEF0
extern void TelStampCreatedTime(TelMsgVtbl** msg, void* ts);                                                         // 0x14038F990
extern void TelStampQueuedTime(TelMsgVtbl** msg, void* ts);                                                          // 0x14038F9A0

static const u8 kTelNullUuid[16]{};
static const char kTelEnqTag[] = "message_enqueuer.cpp";

// 0x14037B0B0 (920B) - Validate, filter, size-check, timestamp, and enqueue a telemetry message
TelEnqueueResult* TelemetryEnqueuerSubmit(
    TelMessageEnqueuer* self,
    TelEnqueueResult* out,
    const void* pkg,
    const TelSharedMsg* msg,
    const void* ctx,
    void* extA,
    void* extB) {
    if (msg->ctrl == nullptr) {
        if (telemetry_log_level_140372970() > 0 && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("telemetry", 4, kTelEnqTag, 0x13D, "Null message");
        }
        out->code = 2;
        for (i32 i = 0; i < 16; ++i) {
            out->payload[i] = kTelNullUuid[i];
        }
        return out;
    }

    if (self->filter != nullptr) {
        auto* filterVtbl = *reinterpret_cast<TelFilterVtbl**>(self->filter);
        if (!filterVtbl->allow(self->filter, pkg, msg)) {
            TelReportFiltered(self->reporter, pkg, msg);
            out->code = 1;
            for (i32 i = 0; i < 16; ++i) {
                out->payload[i] = kTelNullUuid[i];
            }
            return out;
        }
    }

    auto* clockVtbl = *reinterpret_cast<TelClockVtbl**>(self->config->clock);
    u64 nowBuf = 0;
    void* nowTs = clockVtbl->now(self->config->clock, &nowBuf);
    auto* seqVtbl = *reinterpret_cast<TelClockVtbl**>(self->seqGen);
    void* seqVal = seqVtbl->now(self->seqGen, nullptr);

    TelSharedMsg env{};
    TelBuildEnvelope(&env, pkg, msg, ctx, extA, extB, seqVal, nowTs);
    if (self->filter != nullptr) {
        auto* filterVtbl = *reinterpret_cast<TelFilterVtbl**>(self->filter);
        filterVtbl->onCreated(self->filter, env.obj);
    }

    const u64 bodySize = (*env.obj)->encodedSize(env.obj);
    const u64 overhead = (self->config->compressionMode > 1u)
        ? TelEstimateCompressedOverhead(bodySize)
        : 0u;
    const u64 totalSize = bodySize + overhead + 0x0Eu;
    if (totalSize > self->maxPacketBytes) {
        (void)TelMsgHeaderSize(env.obj);
        if (telemetry_log_level_140372970() > 0 && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("telemetry", 4, kTelEnqTag, 0x15B, "Message exceeds max size");
        }
        TelReportRejected(self->reporter, pkg, msg);
        out->code = 6;
        for (i32 i = 0; i < 16; ++i) {
            out->payload[i] = kTelNullUuid[i];
        }
        ReleaseSharedMsg(&env);
        return out;
    }

    u64 tsBuf = 0;
    clockVtbl->now(self->config->clock, &tsBuf);
    TelStampCreatedTime(env.obj, &tsBuf);
    TelStampQueuedTime(env.obj, &tsBuf);

    if (!TelQueuePush(self->queue, &env)) {
        const char** name = (*env.obj)->getName(env.obj);
        const char** type = (*env.obj)->getType(env.obj);
        TelReportRejected(self->reporter, name, type);
        out->code = 8;
        for (i32 i = 0; i < 16; ++i) {
            out->payload[i] = kTelNullUuid[i];
        }
    } else {
        TelReportAccepted(self->reporter, &env);
        w93e_msg_stat_14037d100(self->reporter, reinterpret_cast<u64>(self->queue->metricSlot));
        const auto* res = reinterpret_cast<const u8*>((*env.obj)->getResult(env.obj));
        out->code = 0;
        for (i32 i = 0; i < 16; ++i) {
            out->payload[i] = res[i];
        }
    }

    ReleaseSharedMsg(&env);
    return out;
}
