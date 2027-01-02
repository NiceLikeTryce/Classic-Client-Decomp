#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using GetUnitStateFn = int32_t (*)(void*);
using GetPlayerFn = void* (*)();
using ResolveObjFn = void* (*)(void*, uint32_t, const char*, uint32_t);
using CompareRelFn = int32_t (*)(void*, void*);
using IsTypeFn = uint8_t (*)(void*, uint8_t);
using GetSelfTypeFn = uint8_t (*)();
using IsFlaggedFn = uint8_t (*)(void*);
using CheckDistFn = uint8_t (*)(void*);

const auto fn_state_check = reinterpret_cast<GetUnitStateFn>(0x1412978F0ULL);
const auto fn_is_special = reinterpret_cast<GetUnitStateFn>(0x14118B320ULL);
const auto fn_get_player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL);
const auto fn_resolve_obj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_compare_rel = reinterpret_cast<CompareRelFn>(0x1412F3150ULL);
const auto fn_is_type = reinterpret_cast<IsTypeFn>(0x1412978A0ULL);
const auto fn_self_type = reinterpret_cast<GetSelfTypeFn>(0x1413EA990ULL);
const auto fn_is_flagged = reinterpret_cast<IsFlaggedFn>(0x1413FCE50ULL);
const auto fn_check_sub = reinterpret_cast<CheckDistFn>(0x1412D8180ULL);

static const char* const kSi3BusFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\SoundInterface\\SI3SoundBus.cpp";

} // namespace

// 0x14157B222 (301B) - SI3ClassifyUnitAudioCategory
void __fastcall SI3ClassifyUnitAudioCategory(void* unit, uint32_t* out_cat) {
    uint32_t cat = 7;
    if (fn_state_check(unit)) {
        cat = 0;
    } else if (fn_is_special(unit)) {
        void* player = fn_get_player();
        void* target = fn_resolve_obj(static_cast<uint8_t*>(unit) + 8, 0x10, kSi3BusFile, 0xCD);
        if (target && player && fn_compare_rel(target, player) <= 1) {
            cat = 2;
        } else {
            cat = 1;
        }
    } else if (fn_is_type(unit, 4)) {
        void* self_u = fn_is_type(unit, fn_self_type()) ? unit : nullptr;
        if (self_u) {
            if (fn_is_flagged(self_u)) {
                cat = 3;
            } else {
                void* owner = fn_resolve_obj(static_cast<uint8_t*>(self_u) + 8, 8, kSi3BusFile, 0xE4);
                if (owner) {
                    if (fn_check_sub(owner)) {
                        cat = 4;
                    } else {
                        using CheckVtblFn = int32_t (*)(void*);
                        auto* vtbl = *reinterpret_cast<void***>(owner);
                        if (reinterpret_cast<CheckVtblFn>(vtbl[0x230 / 8])(owner)) {
                            void* player = fn_get_player();
                            if (player) {
                                cat = (fn_compare_rel(owner, player) <= 1) ? 6 : 5;
                            } else {
                                cat = 6;
                            }
                        }
                    }
                }
            }
        }
    }
    *out_cat = cat;
}

} // namespace wow
