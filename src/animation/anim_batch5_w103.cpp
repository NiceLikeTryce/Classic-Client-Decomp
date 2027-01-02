#include "wow/animation.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x1413BBA80 (410B) - ActorScene_CreateCharacterActor
std::uint64_t Anim_ActorScene_CreateCharacterActor(std::uint64_t scene, const void* params, const void* guid, char flag) {
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using CtorFn = void(__fastcall*)(void*);
    using FillFn = void(__fastcall*)(void*, std::uint64_t, char, void*);
    using SpawnFn = std::uint64_t(__fastcall*)(std::uint64_t, void*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    std::uint64_t unit = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
        guid, 16, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActorScene.cpp", 1404);
    if (!unit) return 0;

    std::uint8_t localParams[240]{};
    std::memcpy(localParams, params, 240);

    std::uint8_t opts[232]{};
    reinterpret_cast<CtorFn>(0x1405F58F0ULL)(opts);
    *reinterpret_cast<int*>(opts + 216) = -1;
    *reinterpret_cast<int*>(opts + 96) = 0;
    *reinterpret_cast<std::uint64_t*>(opts + 224) = 1672;
    reinterpret_cast<CtorFn>(0x1405FAFF0ULL)(opts);
    reinterpret_cast<FillFn>(0x141414E10ULL)(localParams, unit, flag, opts);
    std::uint64_t actor = reinterpret_cast<SpawnFn>(0x1413BB930ULL)(scene, localParams);

    std::int64_t cap = *reinterpret_cast<const std::int64_t*>(opts + 56);
    if (cap >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(
            *reinterpret_cast<const std::uint64_t*>(opts + 40),
            ".?AUChrCustomizationOptionChoice@@",
            0xFFFFFFFAULL);
    }
    return actor;
}

} // namespace wow
