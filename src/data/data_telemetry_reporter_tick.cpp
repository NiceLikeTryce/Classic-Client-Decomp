#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct RefBlockVtbl {
    void* pad[3];
    void (__fastcall* deallocate)(void* self);
};

struct WeakBlock {
    RefBlockVtbl* vtbl;
    std::int32_t strongRefs;
    volatile long weakRefs;
};

struct WeakPair {
    void* ptr;
    WeakBlock* ctrl;
};

struct ClockVtbl {
    void* pad0;
    std::int64_t* (__fastcall* now)(void* self, std::int64_t* out);
};

struct ClockObj {
    ClockVtbl* vtbl;
};

struct SinkVtbl {
    void* pad0;
    bool (__fastcall* dispatch)(void* self, void* key, const std::int64_t* elapsed, WeakPair* target);
};

struct SinkObj {
    SinkVtbl* vtbl;
};

struct StateVtbl {
    void* pad0;
    bool (__fastcall* isReady)(void* self);
    void* pad1;
    bool (__fastcall* poll)(void* self, const std::int64_t* now);
};

struct StateObj {
    StateVtbl* vtbl;
};

struct TelemetryReporter {
    std::uint8_t pad0[0x10];
    ClockObj* clock;
    std::uint8_t pad18[0x08];
    SinkObj* sink;
    std::uint8_t pad28[0x18];
    StateObj* state;
    std::uint8_t pad48[0x08];
    WeakPair fallbackTarget;
    WeakPair primaryTarget;
    std::uint8_t pad70[0x28];
    std::uint8_t eventKey[0x28];
    std::int64_t lastTick;
    std::int64_t interval;
    std::uint8_t padD0[0x28];
    std::uint8_t loggedOnce;
    std::uint8_t padF9[0x07];
    std::int64_t startTick;
    std::uint8_t initialized;
    std::uint8_t disabled;
};

inline void release_weak_block(WeakBlock* block) {
    if (block != nullptr && _InterlockedExchangeAdd(&block->weakRefs, -1) == 1) {
        block->vtbl->deallocate(block);
    }
}

} // namespace

extern "C" {
// 0x140373570
std::int32_t telemetry_log_level_140372970();
// 0x1403909C0
void telemetry_reporter_init_1403909c0(TelemetryReporter* reporter);
// 0x1404EACC0
void telemetry_log_msg_1404eacc0(const char* fmt, wow::i32 level, const char* file, wow::i32 line, const char* msg);
}

// 0x140390CF0 (632B) - TelemetryReporterTick
extern "C" void __fastcall TelemetryReporterTick(TelemetryReporter* reporter) {
    if (reporter->initialized == 0) {
        telemetry_reporter_init_1403909c0(reporter);
        reporter->initialized = 1;
    }

    if (reporter->disabled != 0) {
        if (reporter->loggedOnce == 0 && telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 2) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 2, "TelemetryReporter", 0x86, "disabled");
        }
        reporter->loggedOnce = 1;
        return;
    }

    std::int64_t nowTick = 0;
    if (!reporter->state->vtbl->isReady(reporter->state)) {
        reporter->clock->vtbl->now(reporter->clock, &nowTick);
        if (nowTick - reporter->lastTick < reporter->interval) {
            return;
        }
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "TelemetryReporter", 0x9C, "fallback");
        }
        WeakPair target = reporter->fallbackTarget;
        if (target.ctrl != nullptr) {
            _InterlockedExchangeAdd(&target.ctrl->weakRefs, 1);
        }
        std::int64_t tickCopy = 0;
        reporter->clock->vtbl->now(reporter->clock, &tickCopy);
        const std::int64_t elapsed = tickCopy - reporter->startTick;
        const bool ok = reporter->sink->vtbl->dispatch(reporter->sink, reporter->eventKey, &elapsed, &target);
        release_weak_block(target.ctrl);
        if (ok) {
            reporter->clock->vtbl->now(reporter->clock, &nowTick);
            reporter->lastTick = nowTick;
        }
        return;
    }

    reporter->clock->vtbl->now(reporter->clock, &nowTick);
    if (!reporter->state->vtbl->poll(reporter->state, &nowTick)) {
        return;
    }
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "TelemetryReporter", 0x10E, "primary");
    }
    WeakPair target = reporter->primaryTarget;
    if (target.ctrl != nullptr) {
        _InterlockedExchangeAdd(&target.ctrl->weakRefs, 1);
    }
    std::int64_t tickCopy = 0;
    reporter->clock->vtbl->now(reporter->clock, &tickCopy);
    const std::int64_t elapsed = tickCopy - reporter->startTick;
    const bool ok = reporter->sink->vtbl->dispatch(reporter->sink, reporter->eventKey, &elapsed, &target);
    release_weak_block(target.ctrl);
    if (ok) {
        reporter->clock->vtbl->now(reporter->clock, &nowTick);
        reporter->lastTick = nowTick;
    }
}
