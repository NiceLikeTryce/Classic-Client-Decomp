#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t sub_141245F68(void*); // 0x141245F68
extern bool sub_14124AC44(void*); // 0x14124AC44
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t sub_141606800(const uint8_t*); // 0x141606800
extern int32_t sub_1416C64D0(uint32_t); // 0x1416C64D0
extern bool sub_1416C6CC0(int32_t); // 0x1416C6CC0
extern uint8_t sub_14174B9F0(void*); // 0x14174B9F0
extern uint8_t sub_14174C000(void*); // 0x14174C000
extern int16_t sub_14174C1F0(void*); // 0x14174C1F0
extern int16_t sub_14174C800(void*); // 0x14174C800
extern int16_t sub_14174CA10(void*); // 0x14174CA10
extern uint32_t sub_14174D5C0(void*); // 0x14174D5C0
extern uint8_t g_data_142CEDAF0[]; // 0x142CEDAF0
extern uint8_t g_data_142CEF7B0[]; // 0x142CEF7B0
extern uint8_t g_data_142CF0350[]; // 0x142CF0350
}

namespace wow {

// 0x14175AC90 (128B) - Transmog_IsSetSlotUsable
bool Transmog_IsSetSlotUsable_w338(uint32_t id) {
    using GetDb2Fn  = uint8_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetU16Fn  = int16_t(__fastcall*)(void*);
    using IsValidFn = bool(__fastcall*)(int32_t);
    using GetSlotFn = int32_t(__fastcall*)(int32_t);
    using GetU8Fn   = int8_t(__fastcall*)(void*);

    int dummy = 0;
    uint8_t* rec = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0)(
        reinterpret_cast<void*>(g_data_142CF0350), id, 0, &dummy);
    if (!rec) return true;
    int16_t key = reinterpret_cast<GetU16Fn>(&sub_14174CA10)(rec);
    if (key == 0 || !reinterpret_cast<IsValidFn>(&sub_1416C6CC0)(key)) {
        return true;
    }
    int32_t slot = reinterpret_cast<GetSlotFn>(&sub_1416C64D0)(key);
    int32_t cur  = reinterpret_cast<GetU8Fn>(&sub_14174C000)(rec);
    return (slot == cur);
}

// 0x14175AD10 (25B) - Transmog_IsSpecialWeaponClass
bool Transmog_IsSpecialWeaponClass_w338(uint16_t subClass) {
    uint16_t v = static_cast<uint16_t>(subClass - 4);
    return (v & 0xFFBBu) == 0 && subClass != 8;
}

// 0x14175AD30 (349B) - Transmog_CanCollectAppearance
bool Transmog_CanCollectAppearance_w338(uint32_t id, uint8_t checkFaction) {
    using GetDb2Fn    = uint8_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetU32Fn    = uint32_t(__fastcall*)(void*);
    using GetU16Fn    = int16_t(__fastcall*)(void*);
    using GetU8Fn     = uint8_t(__fastcall*)(void*);
    using GetPlayerFn = void*(__fastcall*)();
    using IsFlagFn    = bool(__fastcall*)(void*);
    using GetSideFn   = int32_t(__fastcall*)(void*);

    int dummy = 0;
    const auto getDb2 = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0);
    uint8_t* rec = getDb2(reinterpret_cast<void*>(g_data_142CEDAF0), id, 0, &dummy);
    if (!rec) return false;

    uint8_t* f = rec + 0x0C;
    const auto getFlags = reinterpret_cast<GetU32Fn>(&sub_141606800);
    if (checkFaction != static_cast<uint8_t>((getFlags(f) >> 14) & 1u)) {
        return false;
    }

    int16_t catId = reinterpret_cast<GetU16Fn>(&sub_14174C800)(f);
    uint8_t* cat = getDb2(reinterpret_cast<void*>(g_data_142CEF7B0), static_cast<uint32_t>(catId), 0, &dummy);
    if (!cat) return false;

    uint8_t* cf = cat + 4;
    if (reinterpret_cast<GetU32Fn>(&sub_14174D5C0)(cf) == 1u) {
        return false;
    }
    if ((getFlags(f) & (1u << 20)) != 0) {
        return false;
    }

    if (checkFaction != 0) {
        void* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
        if (player) {
            uint8_t req = reinterpret_cast<GetU8Fn>(&sub_14174B9F0)(f);
            if (req != 0xFFu) {
                if (reinterpret_cast<IsFlagFn>(&sub_14124AC44)(player)) {
                    return false;
                }
                if (static_cast<int8_t>(req) != reinterpret_cast<GetSideFn>(&sub_141245F68)(player)) {
                    return false;
                }
            }
        }
    }

    int16_t parentId = reinterpret_cast<GetU16Fn>(&sub_14174C1F0)(cf);
    while (true) {
        uint8_t* p = getDb2(reinterpret_cast<void*>(g_data_142CEF7B0), static_cast<uint32_t>(parentId), 0, &dummy);
        if (!p) break;
        uint8_t* pf = p + 4;
        if (reinterpret_cast<GetU32Fn>(&sub_14174D5C0)(pf) == 1u) {
            return false;
        }
        parentId = reinterpret_cast<GetU16Fn>(&sub_14174C1F0)(pf);
    }
    return true;
}

} // namespace wow
