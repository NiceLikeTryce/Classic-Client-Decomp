#include "wow/combat.h"

#include <cstdint>
#include <cstring>

// 0x14139FE40 (860B) - UnitCombat_C_QueueSwingEvent
std::uint64_t __fastcall UnitCombat_C_QueueSwingEvent(std::uint64_t* unit, const std::uint8_t* ev) {
    using AllocNodeFn = std::uint8_t*(__fastcall*)(const void*, std::int32_t, const char*, std::int32_t, std::int32_t);
    using InitEvFn = void(__fastcall*)(std::uint8_t*);
    using ProcessQueueFn = std::uint64_t(__fastcall*)(std::uint64_t*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using DispatchEvFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint64_t);
    using PostEvFn = void(__fastcall*)(std::uint8_t*);
    using FreeNodeFn = std::uint64_t(__fastcall*)(const void*, std::uint8_t*, std::uint64_t, std::uint64_t);

    static constexpr const char* kPoolType = ".?AUAttackerRoundQueueEntry@@";
    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombat_C.cpp";
    const auto* pool = reinterpret_cast<const void*>(0x142F9DE00ULL);

    std::uint8_t* node = reinterpret_cast<AllocNodeFn>(0x142363620ULL)(pool, 0, kPoolType, -2, 1);
    *reinterpret_cast<std::uint64_t*>(node) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 8) = 0ULL;
    reinterpret_cast<InitEvFn>(0x14139D030ULL)(node + 16);
    *reinterpret_cast<std::uint16_t*>(node + 368) = 1672u;
    *reinterpret_cast<std::uint32_t*>(node + 368) &= ~0x10000u;

    auto unlinkNode = [](std::uint8_t* n) {
        std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(n);
        if (!next) {
            return;
        }
        std::uint64_t prevVal = *reinterpret_cast<const std::uint64_t*>(n + 8);
        std::uint64_t* prevPtr = ((prevVal & 1ULL) != 0ULL || prevVal == 0ULL)
            ? reinterpret_cast<std::uint64_t*>(prevVal & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prevVal + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(n))) - *reinterpret_cast<const std::int32_t*>(next + 8));
        *prevPtr = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prevVal;
        *reinterpret_cast<std::uint64_t*>(n) = 0ULL;
        *reinterpret_cast<std::uint64_t*>(n + 8) = 0ULL;
    };

    unlinkNode(node);
    auto* head = reinterpret_cast<std::uint8_t*>(unit[872]);
    *reinterpret_cast<std::uint8_t**>(node) = head;
    *reinterpret_cast<std::uint8_t**>(node + 8) = *reinterpret_cast<std::uint8_t**>(head + 8);
    *reinterpret_cast<std::uint8_t**>(head + 8) = node;
    unit[872] = reinterpret_cast<std::uint64_t>(node);
    std::memcpy(node + 16, ev, 352);

    std::uint16_t animId = 1672u;
    if (*reinterpret_cast<const std::int64_t*>(unit[49] + 192) > 0) {
        std::uint32_t evFlags = *reinterpret_cast<const std::uint32_t*>(ev + 32);
        if ((evFlags & 0x40000u) == 0u && *reinterpret_cast<const std::uint32_t*>(ev + 276) == 0u) {
            std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
            auto getWep = reinterpret_cast<const std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, std::uint64_t)>(vtbl[113]);
            animId = 16u;
            if ((evFlags & 4u) != 0u) {
                const std::uint8_t* wep = getWep(unit, 1ULL, 0ULL);
                if (wep && wep[0] == 2u) {
                    animId = (wep[1] == 15u) ? 88u : 87u;
                } else {
                    animId = 117u;
                }
            } else {
                const std::uint8_t* wep = getWep(unit, 0ULL, 0ULL);
                if (wep && wep[0] == 2u) {
                    switch (wep[1]) {
                        case 0: case 4: case 7: case 11: case 14: animId = 17u; break;
                        case 1: case 5: case 8: case 12: animId = 18u; break;
                        case 6: case 10: case 17: case 20: animId = 19u; break;
                        case 15: animId = 85u; break;
                        default: break;
                    }
                }
            }
        }
    }

    *reinterpret_cast<std::uint16_t*>(node + 368) = animId;
    if (animId < 1672u) {
        return reinterpret_cast<ProcessQueueFn>(0x1413A0990ULL)(unit);
    }

    if ((*reinterpret_cast<const std::uint32_t*>(node + 292) == 0u || *reinterpret_cast<const std::uint32_t*>(node + 284) == 1u) &&
        (*reinterpret_cast<const std::uint64_t*>(node + 24) >> 58) != 0ULL &&
        (*reinterpret_cast<const std::uint64_t*>(node + 40) >> 58) != 0ULL) {
        std::uint8_t* target = reinterpret_cast<GetObjFn>(0x141485370ULL)(node + 32, 8ULL, kSrcPath, 1028ULL);
        if (target) {
            reinterpret_cast<DispatchEvFn>(0x14139FB50ULL)(target, node + 16, 0ULL);
            reinterpret_cast<PostEvFn>(0x1415F1FC0ULL)(node + 16);
        }
    }

    unlinkNode(node);
    return reinterpret_cast<FreeNodeFn>(0x142363720ULL)(pool, node, 0ULL, 0ULL);
}
