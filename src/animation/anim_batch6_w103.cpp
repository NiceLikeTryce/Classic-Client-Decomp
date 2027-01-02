#include "wow/animation.h"

#include <cstdint>

namespace wow {

// 0x14144D640 (401B) - ScriptActor_SetAnim
std::uint64_t Anim_ScriptActor_SetAnim(std::uint64_t actor, std::uint64_t animId, std::uint32_t variation) {
    using TagFn = char(__fastcall*)();
    using LookupObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint64_t);
    using PlayFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint8_t, std::uint32_t, std::uint64_t);

    std::uint32_t tag = static_cast<unsigned char>(reinterpret_cast<TagFn>(0x1413E9D90ULL)());
    std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484700ULL)(
        actor + 16, tag, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp", 1835);
    if (obj) {
        return reinterpret_cast<PlayFn>(0x1413E3F10ULL)(obj, static_cast<std::uint8_t>(animId), variation, 0);
    }
    return 0;
}

} // namespace wow
