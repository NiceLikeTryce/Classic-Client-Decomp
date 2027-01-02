#include "wow/net.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
inline std::uint32_t Fnv1a32TypeHash(const char* name) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}
inline void* AllocTypedArray(std::size_t count, std::size_t stride, const char* typeName) {
    return sub_14020B0A0(count * stride, 0x0B, typeName, Fnv1a32TypeHash(typeName), -6, 0);
}
} // namespace

// 0x1424BE720 (100B) ; lea rcx, [rdx*8] | 
void* NetAlloc_Typed_1424BE720(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AUClientSpellModifierData@@");
}

// 0x1424BE800 (100B) ; lea rcx, [rdx*8] | 
void* NetAlloc_Typed_1424BE800(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AUJamCategoryCooldownMod@@");
}

// 0x1424BE9C0 (100B) ; lea rcx, [rdx*4] | 
void* NetAlloc_Typed_1424BE9C0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 4ull, ".?AUJamClientSpellLogEffectFeedPetParams@@");
}

// 0x1424BEA30 (100B) ; lea rcx, [rdx*4] | 
void* NetAlloc_Typed_1424BEA30(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 4ull, ".?AUJamClientSpellLogEffectTradeSkillItemParams@@");
}

// 0x1424BEAA0 (100B) ; lea rcx, [rdx*8] | 
void* NetAlloc_Typed_1424BEAA0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AUJamGlyphBinding@@");
}

// 0x1424BEB10 (100B) ; lea rcx, [rdx*8] | 
void* NetAlloc_Typed_1424BEB10(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AUJamWeeklySpellUse@@");
}

// 0x1424BE6B0 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 2
void* NetAlloc_Typed_1424BE6B0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 12ull, ".?AUClientSpellCooldownStruct@@");
}

// 0x1424BE790 (100B) ; lea rcx, [rdx + rdx*4] | shl rcx, 2
void* NetAlloc_Typed_1424BE790(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 20ull, ".?AUClientSpellServerChargeCooldownStruct@@");
}

// 0x1424BE870 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 3
void* NetAlloc_Typed_1424BE870(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 24ull, ".?AUJamClientSpellDispellData@@");
}

// 0x1424BE8E0 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 3
void* NetAlloc_Typed_1424BE8E0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 24ull, ".?AUJamClientSpellLogEffectDurabilityDamageParams@@");
}

// 0x1424BE950 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 3
void* NetAlloc_Typed_1424BE950(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 24ull, ".?AUJamClientSpellLogEffectExtraAttacksParams@@");
}

// 0x1424EDE20 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 4
void* NetAlloc_Typed_1424EDE20(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 48ull, ".?AUBattlegroundCapturePointInfo@@");
}

// 0x1424FF580 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 4
void* NetAlloc_Typed_1424FF580(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 48ull, ".?AUJamLFGLockList@@");
}

// 0x1424FF5F0 (100B) ; lea rcx, [rdx + rdx*8] | shl rcx, 4
void* NetAlloc_Typed_1424FF5F0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 144ull, ".?AUJamLFGPlayerRewards@@");
}
