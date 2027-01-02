#include "wow/sound.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint16_t sub_14133C720(const uint8_t*); // 0x14133C720
extern uint32_t sub_14151D880(const uint8_t*); // 0x14151D880
extern uint32_t sub_14151DA60(const uint8_t*); // 0x14151DA60
extern uint32_t sub_14152BEA0(uint32_t, void*, void*, uint32_t*, void*, uint8_t, void*); // 0x14152BEA0
extern void sub_1415332C0(uint32_t, uint32_t, uint32_t, void*); // 0x1415332C0
extern uint8_t g_data_142BAD590[]; // 0x142BAD590
extern uint8_t g_data_142D1A780[]; // 0x142D1A780
extern uint8_t g_data_142D1C2A0[]; // 0x142D1C2A0
extern uint8_t g_data_1431701B4[]; // 0x1431701B4
extern uint8_t g_data_1431701C8[]; // 0x1431701C8
}


namespace {

struct SoundKitCategoryArg {
    uint32_t categoryId;
    uint8_t useCategory;
};
static_assert(offsetof(SoundKitCategoryArg, useCategory) == 4, "SoundKitCategoryArg::useCategory");

}  // namespace

// 0x14152CF70 (710B) - SE3PlaySoundKitWithCategory
extern "C" uint32_t __cdecl SE3PlaySoundKitWithCategory(
    uint32_t soundKitId,
    void* arg2,
    void* arg3,
    uint32_t* outHandle,
    void* arg5,
    uint8_t flag6,
    void* arg7,
    const SoundKitCategoryArg* categoryArg) {
    using GetRecordFn = uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetU16Fn = uint16_t(__cdecl*)(const uint8_t*);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using GetM2U32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using StopSoundFn = void(__cdecl*)(uint32_t, uint32_t, uint32_t, void*);
    using PlaySoundKitFn = uint32_t(__cdecl*)(uint32_t, void*, void*, uint32_t*, void*, uint8_t, void*);

    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getU16 = reinterpret_cast<GetU16Fn>(&sub_14133C720);
    const auto getU32 = reinterpret_cast<GetU32Fn>(&sub_14151D880);
    const auto getM2U32 = reinterpret_cast<GetM2U32Fn>(&sub_14151DA60);
    const auto stopSound = reinterpret_cast<StopSoundFn>(&sub_1415332C0);
    const auto playSoundKit = reinterpret_cast<PlaySoundKitFn>(&sub_14152BEA0);

    auto* const dbSoundKit = reinterpret_cast<void*>(g_data_142D1A780);
    auto* const dbCategory = reinterpret_cast<void*>(g_data_142D1C2A0);
    auto* const curCategory = reinterpret_cast<uint32_t*>(g_data_142BAD590);
    auto* const activeHandle = reinterpret_cast<uint32_t*>(g_data_1431701C8);
    auto* const activeKitId = reinterpret_cast<uint32_t*>(g_data_1431701B4);

    if (categoryArg->useCategory == 0) {
        return playSoundKit(soundKitId, arg2, arg3, nullptr, arg5, flag6, arg7);
    }

    uint32_t reqCategory = categoryArg->categoryId;
    uint8_t dummy0 = 0;
    const uint8_t* kitRec = getRecord(dbSoundKit, soundKitId, 0, &dummy0);
    if (kitRec != nullptr && (getU16(kitRec) & 0x4000U) != 0) {
        return playSoundKit(soundKitId, arg2, arg3, nullptr, arg5, flag6, arg7);
    }

    uint8_t dummy1 = 0;
    const uint8_t* reqRec = getRecord(dbCategory, reqCategory, 0, &dummy1);
    uint8_t dummy2 = 0;
    const uint8_t* curRec = getRecord(dbCategory, *curCategory, 0, &dummy2);

    if (reqRec == nullptr) {
        reqCategory = 4U;
        uint8_t dummy3 = 0;
        reqRec = getRecord(dbCategory, reqCategory, 0, &dummy3);
    }
    if (curRec == nullptr) {
        *activeHandle = 0;
        *curCategory = 4U;
        uint8_t dummy4 = 0;
        curRec = getRecord(dbCategory, 4U, 0, &dummy4);
    }
    if (reqRec == nullptr || curRec == nullptr) {
        return 0x1AU;
    }

    if (*activeHandle != 0) {
        const uint8_t* curVal = curRec + 4;
        const uint8_t* reqVal = reqRec + 4;
        if (static_cast<int32_t>(getU32(reqVal)) < static_cast<int32_t>(getU32(curVal))) {
            return 0x16U;
        }
        if (getU32(reqVal) == getU32(curVal) && (getM2U32(reqVal) & 1U) == 0) {
            return 0x16U;
        }
        stopSound(*activeHandle, 0, 0, arg5);
        *activeHandle = 0;
    }

    const uint32_t result = playSoundKit(soundKitId, arg2, arg3, activeHandle, arg5, flag6, arg7);
    if (result == 0) {
        if (outHandle != nullptr) {
            *outHandle = *activeHandle;
        }
        *activeKitId = soundKitId;
        *curCategory = reqCategory;
    }
    return result;
}
