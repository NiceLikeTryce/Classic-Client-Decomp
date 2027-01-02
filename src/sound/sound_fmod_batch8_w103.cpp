#include "wow/sound.h"

#include <cstdint>

namespace wow {

// 0x14140BF70 (377B) - UnitSound_C_PlayImpactSound
std::uint64_t Sound_UnitSound_C_PlayImpactSound(std::uint64_t unit, std::uint8_t hitType, std::uint64_t hitCtx, std::uint64_t arg4, std::uint8_t flag5) {
    using LookupObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using GetSoundFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint8_t);
    using GetMatFn = const std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t);
    using IsMatOkFn = std::uint32_t(__fastcall*)(std::uint32_t);
    using GetDefMatFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using PlayFn = std::uint64_t(__fastcall*)(std::uint8_t, int, std::uint32_t, std::uint8_t, int, std::uint64_t, char, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitSound_C.cpp";
    std::uint64_t attacker = reinterpret_cast<LookupObjFn>(0x141484770ULL)(hitCtx, 8, kSrc, 326);
    std::uint64_t target = reinterpret_cast<LookupObjFn>(0x141484770ULL)(hitCtx + 16, 8, kSrc, 327);
    std::uint32_t offhand = (*reinterpret_cast<const std::uint32_t*>(hitCtx + 32) >> 2) & 1u;

    std::uint32_t sndId = reinterpret_cast<GetSoundFn>(0x14139D780ULL)(unit, hitType);
    if (!sndId) return 0;

    std::uint8_t mat = 13;
    int isFlesh = 0;
    if (attacker) {
        const std::uint8_t* item = reinterpret_cast<GetMatFn>(0x14139D690ULL)(attacker, offhand, 1);
        if (item) {
            mat = item[2] == 0xFFu ? item[1] : item[2];
            if ((item[0] != 2u || mat > 19u || ((851980u >> mat) & 1u) == 0u) &&
                reinterpret_cast<IsMatOkFn>(0x141330F00ULL)(item[3]) != 0u) {
                isFlesh = 1;
            }
        } else {
            mat = reinterpret_cast<GetDefMatFn>(0x14139D7F0ULL)(attacker);
        }
    }

    const auto* gPlayer = reinterpret_cast<const std::uint64_t*>(0x142F42010ULL);
    const auto* gA = reinterpret_cast<const std::uint64_t*>(hitCtx);
    const auto* gB = reinterpret_cast<const std::uint64_t*>(hitCtx + 16);
    char involvesPlayer = ((gA[0] == gPlayer[0] && gA[1] == gPlayer[1]) ||
                           (gB[0] == gPlayer[0] && gB[1] == gPlayer[1])) ? 1 : 0;

    return reinterpret_cast<PlayFn>(0x141579AF0ULL)(
        mat,
        isFlesh,
        sndId,
        flag5,
        (*reinterpret_cast<const std::uint32_t*>(hitCtx + 32) & 0x200u) != 0u ? 1 : 0,
        arg4,
        involvesPlayer,
        *reinterpret_cast<const std::uint64_t*>(target + 8));
}

} // namespace wow
