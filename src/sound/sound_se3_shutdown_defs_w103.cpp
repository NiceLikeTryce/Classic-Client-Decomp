#include "wow/sound.h"

#include <cstdint>
#include <intrin.h>

// 0x141524B50 (837B) - SE3_ShutdownSoundKitDefs
void __fastcall SE3_ShutdownSoundKitDefs(std::uint64_t unused, void* ctx) {
    using StopFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using ReleaseAudioFn = void(__fastcall*)(std::uint64_t, void*);
    using ClearSubFn = void(__fastcall*)(std::uint64_t);
    using PoolFreeFn = void(__fastcall*)(std::uint32_t, std::uint32_t);
    using EraseTreeFn = void(__fastcall*)(std::uint64_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
    static constexpr const char* kArrType = ".?AV?$TSFixedArray@H$07@@";
    static constexpr const char* kNodeType =
        ".?AU?$rb_node@U?$pair@$$CBHPEAVSE3SoundKitDef@@@blz@@@blz@@";

    auto unlinkAt = [](std::uint64_t* slot, std::uint32_t selfOff) {
        std::uint64_t next = slot[0];
        if (!next) {
            return;
        }
        std::uint64_t prevVal = slot[1];
        std::uint64_t* prevPtr = ((prevVal & 1ULL) != 0ULL || prevVal == 0ULL)
            ? reinterpret_cast<std::uint64_t*>(prevVal & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prevVal + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(slot))) - *reinterpret_cast<const std::int32_t*>(next + 8));
        (void)selfOff;
        *prevPtr = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prevVal;
        slot[0] = 0ULL;
        slot[1] = 0ULL;
    };

    auto* gRoot = reinterpret_cast<std::uint64_t*>(0x142BAD7B0ULL);
    auto* gBegin = reinterpret_cast<std::uint64_t**>(0x142BAD7B8ULL);
    auto** gHeap = reinterpret_cast<std::uint8_t**>(0x143170228ULL);
    auto* gActive = reinterpret_cast<std::uint64_t*>(0x143170158ULL);
    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);

    std::uint64_t* node = *gBegin;
    while (node != gRoot) {
        auto* def = reinterpret_cast<std::uint64_t*>(node[5]);
        if (def) {
            unlinkAt(def + 12, 96u);
            unlinkAt(def + 14, 112u);
            if (def[9]) {
                reinterpret_cast<StopFn>(0x1408A8950ULL)(def[9]);
                if (*gActive == def[9]) {
                    *gActive = 0ULL;
                }
                def[9] = 0ULL;
            }
            if (*gHeap) {
                if (def[20]) {
                    freeFn(def[20], kSrcPath, 1442ULL);
                    def[20] = 0ULL;
                }
                if (def[11]) {
                    reinterpret_cast<ReleaseAudioFn>(0x141C7B910ULL)(def[11], ctx);
                    def[11] = 0ULL;
                }
                def[9] = 0ULL;
                if (def[17]) {
                    freeFn(def[17], kArrType, 0xFFFFFFFEULL);
                }
                unlinkAt(def + 14, 112u);
                unlinkAt(def + 12, 96u);
                reinterpret_cast<ClearSubFn>(0x140256CA0ULL)(reinterpret_cast<std::uint64_t>(def + 2));
                unlinkAt(def, 0u);

                std::uint32_t stride = *reinterpret_cast<const std::uint32_t*>(*gHeap + 8);
                _InterlockedExchangeAdd64(reinterpret_cast<volatile __int64*>(*gHeap + 16), -1LL);
                std::uint32_t poolIdx = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(def) + stride - 4);
                reinterpret_cast<PoolFreeFn>(0x1411F7C40ULL)(*reinterpret_cast<const std::uint32_t*>(*gHeap + 40), poolIdx);
            }
        }

        if (node[2]) {
            node = reinterpret_cast<std::uint64_t*>(node[2]);
            while (node[1]) {
                node = reinterpret_cast<std::uint64_t*>(node[1]);
            }
        } else {
            auto* parent = reinterpret_cast<std::uint64_t*>(node[0]);
            while (node == reinterpret_cast<std::uint64_t*>(parent[2])) {
                node = parent;
                parent = reinterpret_cast<std::uint64_t*>(parent[0]);
            }
            if (reinterpret_cast<std::uint64_t*>(node[2]) != parent) {
                node = parent;
            }
        }
    }

    std::uint64_t cur = *gRoot;
    while (cur) {
        reinterpret_cast<EraseTreeFn>(0x1415360B0ULL)(gRoot, *reinterpret_cast<const std::uint64_t*>(cur + 8));
        std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(cur + 16);
        freeFn(cur, kNodeType, 0xFFFFFFFAULL);
        cur = next;
    }

    *gRoot = 0ULL;
    *gBegin = gRoot;
    *reinterpret_cast<std::uint64_t**>(0x142BAD7C0ULL) = gRoot;
    *reinterpret_cast<std::uint64_t*>(0x142BAD7D0ULL) = 0ULL;
    if (*gHeap) {
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(*gHeap);
        reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::uint64_t)>(vtbl[0])(*gHeap, 1ULL);
        *gHeap = nullptr;
    }
}
