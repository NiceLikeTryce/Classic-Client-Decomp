#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern uint8_t sub_14070B8A0(const void*); // 0x14070B8A0
extern uint8_t sub_14070BFD0(const void*); // 0x14070BFD0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint32_t sub_1409A7DE0(const uint8_t*); // 0x1409A7DE0
extern uint32_t sub_1418B5DB0(const uint8_t*); // 0x1418B5DB0
extern uint32_t sub_1418B6A70(); // 0x1418B6A70
extern uint8_t sub_1424A0D80(uint32_t, uint32_t); // 0x1424A0D80
extern uint8_t g_data_142CD1D50[]; // 0x142CD1D50
extern uint8_t g_data_142CD47F0[]; // 0x142CD47F0
extern uint8_t g_data_142D21970[]; // 0x142D21970
}


// 0x1418B6BF0 (187B) - Currency_GetDisplayLimits
extern "C" uint8_t __cdecl Currency_GetDisplayLimits(uint32_t id, uint32_t* outA, uint32_t* outB) {
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using GetU8Fn = uint8_t(__cdecl*)(const uint8_t*);
    using IsAllowedFn = uint8_t(__cdecl*)(uint32_t, uint32_t);

    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getU32 = reinterpret_cast<GetU32Fn>(&sub_1409A7DE0);
    const auto getB = reinterpret_cast<GetU32Fn>(&sub_1418B5DB0);
    const auto getU8A = reinterpret_cast<GetU8Fn>(&sub_14070B8A0);
    const auto getU8B = reinterpret_cast<GetU8Fn>(&sub_14070BFD0);
    const auto isAllowed = reinterpret_cast<IsAllowedFn>(&sub_1424A0D80);

    auto* const dbA = reinterpret_cast<void*>(g_data_142CD1D50);
    auto* const dbB = reinterpret_cast<void*>(g_data_142CD47F0);

    uint8_t dummy0 = 0;
    const uint8_t* recA = getRecord(dbA, id, 0U, &dummy0);
    if (recA == nullptr) {
        return 0U;
    }

    uint8_t dummy1 = 0;
    const uint8_t* recB = getRecord(dbB, getU32(recA), 0U, &dummy1);
    if (recB == nullptr) {
        return 0U;
    }

    const uint8_t u8a = getU8A(recB);
    const uint8_t u8b = getU8B(recB);
    if (isAllowed(u8b, u8a) == 0U) {
        return 0U;
    }

    *outA = getU32(recA);
    *outB = getB(recA);
    return 1U;
}

// 0x1418B6CC0 (486B) - Currency_IsSpecialSystemTag
extern "C" uint8_t __cdecl Currency_IsSpecialSystemTag(void* /*ctx*/, uint32_t tagId) {
    using GetDefaultTagFn = uint32_t(__cdecl*)();
    const auto getDefaultTag = reinterpret_cast<GetDefaultTagFn>(&sub_1418B6A70);
    auto* const nextId = reinterpret_cast<uint32_t*>(g_data_142D21970);

    if (tagId == getDefaultTag()) {
        return 1U;
    }
    static const uint32_t kTag0 = ++(*nextId);
    if (tagId == kTag0) {
        return 1U;
    }
    static const uint32_t kTag1 = ++(*nextId);
    if (tagId == kTag1) {
        return 1U;
    }
    static const uint32_t kTag2 = ++(*nextId);
    if (tagId == kTag2) {
        return 1U;
    }
    static const uint32_t kTag3 = ++(*nextId);
    if (tagId == kTag3) {
        return 1U;
    }
    static const uint32_t kTag4 = ++(*nextId);
    return (tagId == kTag4) ? 1U : 0U;
}
