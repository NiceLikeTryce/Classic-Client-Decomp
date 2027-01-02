#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using FlushListFn = void (*)(void*);
using ResetEmitterStateFn = void (*)(void*);

struct EmitterCallback {
    uintptr_t raw;
};

struct EmitterSlotInfo {
    uint64_t size;
    uint64_t align;
    uint8_t is_small;
};

struct EmitterQueueEntry {
    uint64_t pad00[2];
    uintptr_t cb_raw;
};
static_assert(sizeof(EmitterQueueEntry) == 0x18, "EmitterQueueEntry size mismatch");

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_flush_list = reinterpret_cast<FlushListFn>(0x140270D80ULL);
const auto fn_reset_state = reinterpret_cast<ResetEmitterStateFn>(0x14153A830ULL);

static const char* const kSe3EmitterFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Emitter.cpp";

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

static void clear_queue(uint64_t base_va, uint64_t count_va, uint64_t arr_va, uint64_t reset_va) {
    fn_flush_list(reinterpret_cast<void*>(base_va + 8));
    uint32_t count = *reinterpret_cast<uint32_t*>(count_va);
    auto* arr = *reinterpret_cast<EmitterQueueEntry**>(arr_va);
    for (uint32_t i = 0; i < count; ++i) {
        uintptr_t raw = arr[i].cb_raw;
        if ((raw & 1) == 0 && raw != 0) {
            using ReleaseFn = void (*)(void*);
            auto* obj = reinterpret_cast<void*>(base_va);
            auto* vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<ReleaseFn>(vtbl[0])(obj);
        }
    }
    *reinterpret_cast<uint32_t*>(reset_va) = 0;
}

} // namespace

// 0x14153B555 (571B) - SE3EmitterInitGrid
void __fastcall SE3EmitterInitGrid(EmitterCallback* callback, int32_t grid_radius, int32_t grid_height) {
    auto* dst = reinterpret_cast<EmitterCallback*>(0x142BAD998ULL);
    if (callback != dst) {
        if ((dst->raw & 1) == 0 || (dst->raw & ~uintptr_t(1)) != 0) {
            using DestroyFn = void (*)(void*, int32_t);
            auto* vtbl = *reinterpret_cast<void***>(dst);
            reinterpret_cast<DestroyFn>(vtbl[0])(dst, 0);
            if (dst->raw & 1) {
                fn_free(reinterpret_cast<void*>(dst->raw & ~uintptr_t(1)), nullptr, -6, 0);
            }
            dst->raw = 1;
        }
        if (callback) {
            void* src_obj = (callback->raw & 1)
                ? reinterpret_cast<void*>(callback->raw & ~uintptr_t(1))
                : callback;
            if (src_obj) {
                using InfoFn = void (*)(void*, EmitterSlotInfo*);
                using CloneFn = void (*)(void*, void*);
                auto* vtbl = *reinterpret_cast<void***>(src_obj);
                EmitterSlotInfo info{};
                reinterpret_cast<InfoFn>(vtbl[2])(src_obj, &info);
                void* storage = nullptr;
                if (info.is_small && info.size <= 0x28 && info.align <= 8) {
                    storage = dst;
                } else {
                    storage = fn_alloc(info.size, 0xB, nullptr, 0, -6, 0);
                    dst->raw = reinterpret_cast<uintptr_t>(storage) | 1;
                }
                reinterpret_cast<CloneFn>(vtbl[4])(src_obj, storage);
            }
        }
    }

    *reinterpret_cast<int32_t*>(0x1431707F4ULL) = grid_height;
    *reinterpret_cast<int32_t*>(0x1431707F8ULL) = grid_radius;

    uint32_t side = static_cast<uint32_t>(grid_radius * 2 + 1);
    uint64_t bytes = static_cast<uint64_t>(side * side + 1) * 4;
    *reinterpret_cast<void**>(0x1431706E0ULL) =
        fn_alloc(bytes, 0x16, kSe3EmitterFile, fnv1a_path(kSe3EmitterFile), 0xE9, 0);
    *reinterpret_cast<uint8_t*>(0x1431707F0ULL) = 1;

    clear_queue(0x142BAD860ULL, 0x142BAD888ULL, 0x142BAD890ULL, 0x142BAD880ULL);
    clear_queue(0x142BAD8B0ULL, 0x142BAD8D8ULL, 0x142BAD8E0ULL, 0x142BAD8D0ULL);
    fn_reset_state(reinterpret_cast<void*>(0x142BAD918ULL));
}

} // namespace wow
