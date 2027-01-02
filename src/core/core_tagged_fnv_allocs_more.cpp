#include "wow/core.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t ComputeR16Fnv1a(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x1406F48E0 (95B)
void* CoreR16Alloc_Fixed_1406F48E0() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x1406F6A50 (95B)
void* CoreR16Alloc_Fixed_1406F6A50() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@U?$JamToCache@UJamCliPetitionInfo@@$01@@UDataCacheIDKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x1406F9CE0 (95B)
void* CoreR16Alloc_Fixed_1406F9CE0() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@U?$JamToCache@UJamCliItemTextCache@@$01@@UDataCacheGuidKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x1406FF780 (95B)
void* CoreR16Alloc_Fixed_1406FF780() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VGuildStats_C@@U?$DataCacheTypedGuidKeyTraits@VGuildGUID@@@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x140B69480 (100B)
void* CoreR16Alloc_Array_140B69480(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamTrophyInfo@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x140BD6310 (100B)
void* CoreR16Alloc_Array_140BD6310(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamChannelPlayer@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x141087710 (100B)
void* CoreR16Alloc_Array_141087710(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamAddedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}

// 0x141199590 (100B)
void* CoreR16Alloc_Array_141199590(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCSplineFilterKey@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeR16Fnv1a(kTag), -6, 0);
}
