#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ResetDocFn = void (*)(uint64_t, uint64_t);
using ResetAllocFn = void (*)(uint64_t*, uint64_t);
using ReserveFn = void (*)(uint64_t, uint64_t);
using MemsetFn = void (*)(uint64_t, int32_t, uint64_t);
using AllocTaggedFn = uint64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t);
using AllocRawFn = uint64_t (*)(uint64_t);
using FreeRawFn = void (*)(uint64_t);
using FreeSizedFn = void (*)(uint64_t, uint64_t);
using DestroyStackFn = void (*)(uint64_t);

const auto fn_resetDoc = reinterpret_cast<ResetDocFn>(0x14226EC80ULL);
const auto fn_resetAlloc = reinterpret_cast<ResetAllocFn>(0x14226F880ULL);
const auto fn_reserve = reinterpret_cast<ReserveFn>(0x1402B5EA0ULL);
const auto fn_memset = reinterpret_cast<MemsetFn>(0x140500610ULL);
const auto fn_allocTagged = reinterpret_cast<AllocTaggedFn>(0x14020ACE0ULL);
const auto fn_allocRaw = reinterpret_cast<AllocRawFn>(0x14020AC30ULL);
const auto fn_freeRaw = reinterpret_cast<FreeRawFn>(0x14020B000ULL);
const auto fn_freeSized = reinterpret_cast<FreeSizedFn>(0x14020AE60ULL);
const auto fn_destroyStack = reinterpret_cast<DestroyStackFn>(0x14226EA60ULL);

static const char* const kJsonSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\JsonUtil.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

} // namespace

// 0x14226F490 (605B) - WorldSceneJsonDocReset
uint64_t __fastcall WorldSceneJsonDocReset(uint64_t self, uint64_t bufSize) {
    uint64_t oldDoc = *reinterpret_cast<const uint64_t*>(self + 40);
    *reinterpret_cast<uint64_t*>(self + 40) = 0;
    if (oldDoc) fn_resetDoc(self + 40, oldDoc);

    auto* allocSlot = reinterpret_cast<uint64_t*>(self + 32);
    fn_resetAlloc(allocSlot, 0);
    fn_reserve(self + 8, bufSize);
    fn_memset(*reinterpret_cast<const uint64_t*>(self + 8), 0, bufSize);

    uint32_t hash = fnv1a(kJsonSrc);
    uint64_t alloc = fn_allocTagged(40, 11, kJsonSrc, hash, 144);
    if (alloc) {
        uint64_t* base = *reinterpret_cast<uint64_t* const*>(self + 8);
        auto* a = reinterpret_cast<uint64_t*>(alloc);
        a[0] = reinterpret_cast<uint64_t>(base);
        a[1] = 0x10000ULL;
        a[2] = reinterpret_cast<uint64_t>(base);
        a[3] = 0; a[4] = 0;
        base[0] = bufSize - 24;
        base[1] = 0; base[2] = 0;
    }
    fn_resetAlloc(allocSlot, alloc);

    uint64_t doc = fn_allocTagged(96, 11, kJsonSrc, hash, 145);
    if (doc) {
        auto* d = reinterpret_cast<uint64_t*>(doc);
        std::memset(d, 0, 96);
        d[2] = *allocSlot;
        d[4] = *allocSlot;
        d[9] = 256;
        if (!d[2]) {
            uint64_t fb = fn_allocRaw(40);
            if (fb) {
                auto* f = reinterpret_cast<uint64_t*>(fb);
                f[0] = 0; f[1] = 0x10000ULL; f[2] = 0; f[3] = 0; f[4] = 0;
                d[2] = fb; d[3] = fb;
            }
        }
    }

    uint64_t prev = *reinterpret_cast<const uint64_t*>(self + 40);
    *reinterpret_cast<uint64_t*>(self + 40) = doc;
    if (prev) {
        uint64_t* owned = *reinterpret_cast<uint64_t* const*>(prev + 24);
        if (owned) {
            uint64_t cur = owned[0];
            while (cur && cur != owned[2]) {
                uint64_t next = *reinterpret_cast<const uint64_t*>(cur + 16);
                fn_freeRaw(cur);
                owned[0] = next;
                cur = next;
            }
            if (cur && cur == owned[2]) *reinterpret_cast<uint64_t*>(cur + 8) = 0;
            fn_freeSized(owned[4], 1);
            fn_freeSized(reinterpret_cast<uint64_t>(owned), 40);
        }
        fn_destroyStack(prev + 32);
        fn_freeSized(prev, 96);
    }

    uint64_t out = *reinterpret_cast<const uint64_t*>(self + 40);
    std::memset(reinterpret_cast<void*>(out), 0, 16);
    *reinterpret_cast<uint16_t*>(out + 14) = 3;
    return out;
}

} // namespace wow
