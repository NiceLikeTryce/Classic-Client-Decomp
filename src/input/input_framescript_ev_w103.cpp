#include "wow/input.h"

#include <cstdint>
#include <cstring>

// 0x1409654F0 (367B) - FrameScriptObject_SetScriptHandler
std::uint32_t __fastcall FrameScriptObject_SetScriptHandler(
    std::uint8_t* obj, std::int16_t kind, std::int16_t subKind, std::int32_t funcRef, std::uint64_t env) {
    using ReallocFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint32_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\FrameScript\\FrameScript_Object.cpp";

    std::uint8_t count = obj[17];
    std::uint8_t* entries = *reinterpret_cast<std::uint8_t**>(obj + 8);
    std::uint8_t* slot = nullptr;
    for (std::uint32_t i = 0; i < count; ++i) {
        auto* e = reinterpret_cast<std::int16_t*>(entries + i * 16ULL);
        if (e[0] == kind && e[1] == subKind) {
            slot = entries + i * 16ULL;
            if (!funcRef) {
                std::uint32_t prev = *reinterpret_cast<const std::uint32_t*>(slot + 4);
                *reinterpret_cast<std::uint64_t*>(slot) = 262224ULL;
                *reinterpret_cast<std::uint64_t*>(slot + 8) = 0ULL;
                std::uint8_t* last = entries + (static_cast<std::uint32_t>(count) - 1u) * 16ULL;
                std::uint8_t tmp[16]{};
                std::memcpy(tmp, slot, 16);
                std::memcpy(slot, last, 16);
                std::memcpy(last, tmp, 16);
                obj[17] = static_cast<std::uint8_t>(count - 1u);
                return prev;
            }
            break;
        }
    }

    std::uint32_t prev = 0u;
    if (slot) {
        prev = *reinterpret_cast<const std::uint32_t*>(slot + 4);
    } else {
        if (!funcRef) {
            return 0u;
        }
        std::uint8_t cap = obj[16];
        std::uint8_t newCount = static_cast<std::uint8_t>(count + 1u);
        obj[17] = newCount;
        if (newCount > cap) {
            std::uint8_t newCap = static_cast<std::uint8_t>(cap + 4u);
            obj[16] = newCap;
            std::uint32_t hash = 0x811C9DC5u;
            for (const char* p = kSrcPath; *p; ++p) {
                hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
            }
            entries = reinterpret_cast<ReallocFn>(0x14020BF10ULL)(
                entries, 16u * newCap, 1, kSrcPath, hash, 673, 0);
            *reinterpret_cast<std::uint8_t**>(obj + 8) = entries;
            newCount = obj[17];
        }
        slot = entries + (static_cast<std::uint32_t>(newCount) - 1u) * 16ULL;
        *reinterpret_cast<std::int16_t*>(slot) = kind;
        *reinterpret_cast<std::int16_t*>(slot + 2) = subKind;
    }

    *reinterpret_cast<std::uint64_t*>(slot + 8) = env;
    *reinterpret_cast<std::int32_t*>(slot + 4) = funcRef;
    return prev;
}
