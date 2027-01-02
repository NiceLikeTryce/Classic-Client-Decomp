#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern int32_t sub_14027EB70(const uint8_t*, uint32_t); // 0x14027EB70
extern const uint8_t* sub_1407DE1F0(); // 0x1407DE1F0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_1410955D0(); // 0x1410955D0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t sub_1412CE830(const void*); // 0x1412CE830
extern void sub_1412D89A0(const void*, uint32_t, const void*, int64_t*); // 0x1412D89A0
extern uint8_t sub_1417644F0(const uint8_t*); // 0x1417644F0
extern void sub_1417650C0(uint32_t); // 0x1417650C0
extern void sub_14176A6D0(uint32_t, const void*, const uint8_t*); // 0x14176A6D0
extern uint8_t g_data_14020B5C0[]; // 0x14020B5C0
extern uint8_t g_data_141765780[]; // 0x141765780
extern uint8_t g_data_142738590[]; // 0x142738590
extern uint8_t g_data_142BBA490[]; // 0x142BBA490
extern uint8_t g_data_142CFB590[]; // 0x142CFB590
extern uint8_t g_data_1431B59A8[]; // 0x1431B59A8
extern uint8_t g_data_1431B5A64[]; // 0x1431B5A64
}


namespace {

struct ShapeshiftPlayer {
    uint8_t pad00[0x1904];
    uint32_t formOverride;
    uint8_t pad1908[0xCEBB];
    uint8_t auraFlagsE7C3;
};
static_assert(offsetof(ShapeshiftPlayer, formOverride) == 0x1904, "ShapeshiftPlayer::formOverride");
static_assert(offsetof(ShapeshiftPlayer, auraFlagsE7C3) == 0xE7C3, "ShapeshiftPlayer::auraFlagsE7C3");

struct SpellEffVec {
    uint64_t pad00;
    const uint8_t** items;
};

}  // namespace

// 0x141768D80 (636B) - ActionBar_UpdateActiveForm
extern "C" void __cdecl ActionBar_UpdateActiveForm() {
    using GetPlayerFn = const ShapeshiftPlayer*(__cdecl*)();
    using GetFormIdFn = uint32_t(__cdecl*)(const ShapeshiftPlayer*);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using FindAuraFn = void(__cdecl*)(const ShapeshiftPlayer*, uint32_t, const void*, int64_t*);
    using GetEffectsFn = const SpellEffVec*(__cdecl*)(uint32_t, uint32_t*);
    using GetEffAuraFn = uint16_t(__cdecl*)(const uint8_t*);
    using GetEffMiscFn = int32_t(__cdecl*)(const uint8_t*, uint32_t);
    using GetMetaFn = const uint8_t*(__cdecl*)();
    using GetU8Fn = uint8_t(__cdecl*)(const uint8_t*);
    using ClearSlotFn = void(__cdecl*)(uint32_t);
    using SetSlotFn = void(__cdecl*)(uint32_t, const void*, const uint8_t*);
    using FireBarChangedFn = void(__cdecl*)();

    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto getFormId = reinterpret_cast<GetFormIdFn>(&sub_1412CE830);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto findAura = reinterpret_cast<FindAuraFn>(&sub_1412D89A0);
    const auto getEffects = reinterpret_cast<GetEffectsFn>(&w97y_quest_objs_141106be0);
    const auto getEffAura = reinterpret_cast<GetEffAuraFn>(&w98b_eff_type_14027c420);
    const auto getEffMisc = reinterpret_cast<GetEffMiscFn>(&sub_14027EB70);
    const auto getMeta = reinterpret_cast<GetMetaFn>(&sub_1407DE1F0);
    const auto getU8 = reinterpret_cast<GetU8Fn>(&sub_1417644F0);
    const auto clearSlot = reinterpret_cast<ClearSlotFn>(&sub_1417650C0);
    const auto setSlot = reinterpret_cast<SetSlotFn>(&sub_14176A6D0);
    const auto fireBarChanged = reinterpret_cast<FireBarChangedFn>(&sub_1410955D0);

    auto* const dbForm = reinterpret_cast<void*>(g_data_142CFB590);
    const auto* auraCb = reinterpret_cast<const void*>(g_data_141765780);
    const auto* defaultCb = reinterpret_cast<const void*>(g_data_14020B5C0);
    const uint32_t activeSpellId = *reinterpret_cast<const uint32_t*>(g_data_1431B5A64);
    auto* const barFlags = reinterpret_cast<uint32_t*>(g_data_1431B59A8);
    auto* const lastFormSlot = reinterpret_cast<int32_t*>(g_data_142BBA490);
    const auto* tableOff = *reinterpret_cast<const uint8_t* const*>(g_data_142738590);

    int32_t formSlot = -1;
    const uint8_t* formRec = nullptr;
    const ShapeshiftPlayer* player = getPlayer();
    if (player != nullptr) {
        if (player->formOverride == 0U) {
            uint8_t dummy = 0;
            formRec = getRecord(dbForm, getFormId(player), 0U, &dummy);
        }
        if ((player->auraFlagsE7C3 & 0x40U) != 0U) {
            int64_t val = -1;
            findAura(player, 0x1BEU, auraCb, &val);
            const int32_t v = static_cast<int32_t>(val);
            if (static_cast<uint32_t>(v - 1) <= 3U) {
                formSlot = v + 5;
            }
        }
        if (formSlot == -1 && activeSpellId != 0U) {
            uint32_t effCount = 0U;
            const SpellEffVec* list = getEffects(activeSpellId, &effCount);
            for (uint32_t i = 0U; i < effCount; ++i) {
                const uint8_t* eff = list->items[i];
                if (getEffAura(eff) == 0x1BEU) {
                    const int32_t v = getEffMisc(eff, 0U);
                    if (static_cast<uint32_t>(v - 1) <= 3U) {
                        formSlot = v + 5;
                    }
                }
            }
        }
        if (formSlot == -1 && formRec != nullptr) {
            bool hasOverride = false;
            for (uint32_t i = 0U; i < 8U; ++i) {
                const uint8_t* meta = getMeta();
                int32_t entry = 0;
                const auto* storage = *reinterpret_cast<const uint8_t* const*>(meta + 0x140);
                if (storage != nullptr) {
                    const auto* basePtr = *reinterpret_cast<const uint8_t* const*>(storage + 0x08);
                    const uint32_t rowSize = *reinterpret_cast<const uint32_t*>(storage + 0x30);
                    const uint32_t rowCount = *reinterpret_cast<const uint32_t*>(storage + 0x40);
                    if (static_cast<uint64_t>(formRec - basePtr) < static_cast<uint64_t>(rowCount * rowSize)) {
                        const auto* col = *reinterpret_cast<const uint32_t* const*>(meta + 0x10);
                        if (col[0xE0 / 4] == 4U) {
                            const uint32_t bitOff = col[0xE4 / 4];
                            const uint32_t shiftR = 64U - col[0xE8 / 4];
                            const uint32_t shiftL = shiftR - (bitOff & 7U);
                            const uint64_t raw = *reinterpret_cast<const uint64_t*>(formRec + 4 + (bitOff >> 3));
                            const uint64_t idx = (raw << shiftL) >> shiftR;
                            const auto* pallet = *reinterpret_cast<const uint8_t* const*>(meta + 0x40);
                            const auto* arr = *reinterpret_cast<const int32_t* const*>(pallet + 0x48);
                            entry = arr[idx * 8U + i];
                        }
                    }
                } else {
                    const int32_t arrOff = *reinterpret_cast<const int32_t*>(tableOff + 0x24);
                    entry = *reinterpret_cast<const int32_t*>(formRec + arrOff + i * 4U);
                }
                if (entry != 0) {
                    hasOverride = true;
                    break;
                }
            }
            if (hasOverride) {
                const bool wasActive = ((*barFlags >> 1) & 1U) != 0U;
                setSlot(0x0CU, defaultCb, formRec);
                *barFlags |= 2U;
                if (formSlot != *lastFormSlot || !wasActive) {
                    *lastFormSlot = formSlot;
                    fireBarChanged();
                }
                return;
            }
            if (getU8(formRec + 4) != 0U) {
                formSlot = static_cast<int32_t>(static_cast<int8_t>(getU8(formRec + 4))) + 5;
            }
        }
    }

    const bool wasActive = ((*barFlags >> 1) & 1U) != 0U;
    if (wasActive) {
        clearSlot(0x0CU);
    }
    *barFlags &= ~2U;
    if (formSlot != *lastFormSlot || wasActive) {
        *lastFormSlot = formSlot;
        fireBarChanged();
    }
}
