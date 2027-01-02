#include "wow/sound.h"

#include <cstdint>

extern "C" {
extern void sub_141514F40(void* ctx); // 0x141514f40
extern void sub_1415151D0(void* ctx); // 0x1415151d0
extern void sub_1414BBFD0(uint32_t kind, void* msg, uint32_t a, uint32_t b); // 0x1414bbfd0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern uint8_t g_soundStatsCtx_14316E830[]; // 0x14316e830
extern uint64_t g_soundTickCounter_142BAC850; // 0x142bac850
extern void* g_soundFlushEventVtbl_1427D9800; // 0x1427d9800
}

// 0x141515980 (191B) - sound_periodic_flush_stats
extern "C" void sub_141515980() {
    sub_141514F40(g_soundStatsCtx_14316E830);
    if ((g_soundTickCounter_142BAC850 % 600u) == 0u) {
        sub_1415151D0(g_soundStatsCtx_14316E830);
        uint64_t eventBuf[6] = {};
        eventBuf[0] = reinterpret_cast<uint64_t>(&g_soundFlushEventVtbl_1427D9800);
        sub_1414BBFD0(1u, eventBuf, 0u, 0u);
        const uint64_t head = eventBuf[0];
        void* obj = ((head & 1u) != 0u) ? reinterpret_cast<void*>(head & ~1ULL) : eventBuf;
        if (obj != nullptr) {
            using DtorFn = void (*)(void*, int32_t);
            auto** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<DtorFn>(vtbl[0])(obj, 0);
            if ((head & 1u) != 0u) {
                sub_14020B190(reinterpret_cast<void*>(head & ~1ULL), nullptr, -6, 0u);
            }
        }
    }
    ++g_soundTickCounter_142BAC850;
}
