#include "wow/ui.h"

struct TimerBucketState {
    void* owner;           // 0x00
    uint32_t* thresholds;  // 0x08
    size_t count;          // 0x10
    uint8_t pad18[0x08];
    uint32_t* cursor;      // 0x20
    uint32_t bucketIndex;  // 0x28
    uint32_t pad2C;
    void* timerHandle;     // 0x30
};

struct TimerCallbackClosure {
    void* vtable;
    TimerBucketState* state;
};

extern void* g_timerBaseTime_142D23FE0;       // 0x142D23FE0
extern void* g_timerEpochOffset_142D23FE8;    // 0x142D23FE8
extern uint8_t g_timerEpochInit_142D23FF0;    // 0x142D23FF0
extern uint32_t g_timerBaseSeed_142D23FF4;    // 0x142D23FF4
extern void* g_timerClosureVtableA_1427F9718; // 0x1427F9718
extern void* g_timerClosureVtableB_1427F96E8; // 0x1427F96E8

// 0x141040220
extern "C" void sub_141040220(void* arraySlot);
// 0x1411CE3C0
extern "C" uint64_t sub_1411CE3C0();
// 0x1409BA9E0
extern "C" void* sub_1409BA9E0(uint32_t mode);
// 0x1409BAA10
extern "C" void* sub_1409BAA10(uint32_t seed);
// 0x14160D480
extern "C" uint32_t sub_14160D480(TimerBucketState* state);
// 0x14160D520
extern "C" uint32_t sub_14160D520(TimerBucketState* state);
// 0x1402172A0
extern "C" void* sub_1402172A0(TimerCallbackClosure* closure);

namespace {

static inline TimerBucketState* InitTimerBucket(TimerBucketState* state, void* owner,
                                                uint32_t mulConst, uint32_t shiftAmt,
                                                uint32_t (*getCurrent)(TimerBucketState*),
                                                void* vtablePtr) {
    state->owner = owner;
    sub_141040220(&state->thresholds);
    uint64_t now = sub_1411CE3C0();
    uint64_t epoch = 0;
    if (g_timerEpochInit_142D23FF0 != 0) {
        epoch = reinterpret_cast<uint64_t>(g_timerEpochOffset_142D23FE8);
    } else {
        void* val = sub_1409BA9E0(1);
        g_timerEpochOffset_142D23FE8 = val;
        g_timerEpochInit_142D23FF0 = 1;
        epoch = reinterpret_cast<uint64_t>(val);
    }
    void* base = g_timerBaseTime_142D23FE0;
    if (base == nullptr) {
        base = sub_1409BAA10(g_timerBaseSeed_142D23FF4);
        g_timerBaseTime_142D23FE0 = base;
    }

    uint32_t elapsed = static_cast<uint32_t>(now - reinterpret_cast<uint64_t>(base) + epoch);
    uint64_t scaled = static_cast<uint64_t>(elapsed) * static_cast<uint64_t>(mulConst);
    state->bucketIndex = static_cast<uint32_t>((scaled >> 32) >> shiftAmt);
    state->timerHandle = nullptr;

    uint32_t current = getCurrent(state);
    uint32_t* it = state->thresholds;
    uint32_t* end = it + state->count;
    while (it != end && current < *it) {
        ++it;
    }
    state->cursor = it;

    TimerCallbackClosure closure = {vtablePtr, state};
    state->timerHandle = sub_1402172A0(&closure);
    return state;
}

} // namespace

// 0x1416040f0 (249B) - ui_init_timer_bucket_a
extern "C" TimerBucketState* sub_1416040F0(TimerBucketState* state, void* /*unused*/, void* owner) {
    return InitTimerBucket(state, owner, 0xC22E4507u, 16u, &sub_14160D480, &g_timerClosureVtableA_1427F9718);
}

// 0x1416041f0 (249B) - ui_init_timer_bucket_b
extern "C" TimerBucketState* sub_1416041F0(TimerBucketState* state, void* /*unused*/, void* owner) {
    return InitTimerBucket(state, owner, 0x6EF5DE4Du, 18u, &sub_14160D520, &g_timerClosureVtableB_1427F96E8);
}
