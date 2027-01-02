#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void* sub_141484AA0(); // 0x141484AA0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141485D50(void* obj, uint8_t kind, uint32_t field, void* cb, void* ctx); // 0x141485D50
extern uint8_t g_data_141804460[]; // 0x141804460
extern uint8_t g_data_141804C40[]; // 0x141804C40
extern uint8_t g_data_141805A70[]; // 0x141805A70
extern uint8_t g_data_141806010[]; // 0x141806010
extern uint8_t g_data_1431C1EF0[]; // 0x1431C1EF0
extern uint8_t g_data_1431C1F90[]; // 0x1431C1F90
extern uint8_t g_data_1431C1F98[]; // 0x1431C1F98
extern uint8_t g_data_14337E778[]; // 0x14337E778
}

namespace wow {

struct Guid128_w291 {
    uint64_t lo;
    uint64_t hi;
};

// 0x141805540 (559B) - ContainerFrame_UnregisterPlayer
void ContainerFrame_UnregisterPlayer_w291() {
    using HasMgrFn     = void*(__fastcall*)();
    using ResolveFn    = void*(__fastcall*)(Guid128_w291*, int, const char*, int);
    using GetSlotsFn   = const int32_t*(__fastcall*)(void*);
    using UnwatchFn    = void(__fastcall*)(void*, uint8_t, uint64_t, void*, void*);
    using GetPlayerFn  = void*(__fastcall*)();
    using SMemFreeFn   = void(__fastcall*)(void*, const char*, int, int);

    if (!reinterpret_cast<HasMgrFn>(&sub_141484AA0)()) {
        return;
    }

    static const char* const kFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp";
    const auto unwatch   = reinterpret_cast<UnwatchFn>(&sub_141485D50);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_pguid_141268770);
    const auto smemFree  = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);

    auto* bagGuids = reinterpret_cast<Guid128_w291*>(g_data_1431C1EF0);
    for (uint32_t i = 0; i < 0x0Au; ++i) {
        if (static_cast<uint8_t>(bagGuids[i].hi >> 0x3A) == 0) {
            continue;
        }
        void* bag = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(&bagGuids[i], 4, kFile, 0x15A);
        if (!bag) {
            continue;
        }
        auto* vt = *reinterpret_cast<uintptr_t**>(bag);
        int32_t slots = *reinterpret_cast<GetSlotsFn>(vt[0x350 / 8])(bag);
        for (int32_t s = 0; s < slots; ++s) {
            unwatch(&bagGuids[i], 2, static_cast<uint64_t>(s) * 0x10u,
                reinterpret_cast<void*>(g_data_141805A70), nullptr);
        }
    }

    for (uint32_t i = 0; i < 0x18u; ++i) {
        unwatch(getPlayer(), 5, 0x170ULL + static_cast<uint64_t>(i) * 0x10u,
            reinterpret_cast<void*>(g_data_141806010), nullptr);
    }
    for (uint32_t i = 0; i < 4u; ++i) {
        unwatch(getPlayer(), 5, 0x130ULL + static_cast<uint64_t>(i) * 0x10u,
            reinterpret_cast<void*>(g_data_141804C40), nullptr);
    }
    for (uint32_t i = 0; i < 6u; ++i) {
        unwatch(getPlayer(), 5, 0x4B0ULL + static_cast<uint64_t>(i) * 0x10u,
            reinterpret_cast<void*>(g_data_141804C40), nullptr);
    }
    for (uint32_t i = 0; i < 0x20u; ++i) {
        unwatch(getPlayer(), 5, 0x5E0ULL + static_cast<uint64_t>(i) * 0x10u,
            reinterpret_cast<void*>(g_data_141806010), nullptr);
    }
    unwatch(getPlayer(), 5, 0x21A2ULL, reinterpret_cast<void*>(g_data_141804460), nullptr);

    auto** p1 = reinterpret_cast<void**>(g_data_1431C1F90);
    auto** p2 = reinterpret_cast<void**>(g_data_1431C1F98);
    smemFree(*p1, kFile, 0x197, 0);
    smemFree(*p2, kFile, 0x198, 0);
    *reinterpret_cast<void**>(g_data_14337E778) = nullptr;
    *p1 = nullptr;
    *p2 = nullptr;
}

} // namespace wow
