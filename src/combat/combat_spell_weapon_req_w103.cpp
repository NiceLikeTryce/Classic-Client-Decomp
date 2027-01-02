#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

using CastSpellFn = uint8_t (*)(void*, void*, uint8_t);
using CheckUnitFlagsFn = uint8_t (*)(void*, uint32_t, uint32_t);
using ResolveObjFn = void* (*)(void*, uint32_t, const char*, uint32_t);
using FindAuraTargetFn = uint8_t* (*)(void*, void*, uint32_t, uint32_t);
using CheckCondFn = uint8_t (*)(uint32_t);
using GetItemTypeFn = uint32_t (*)(void*);
using GetBagItemFn = void* (*)(void*, uint32_t);
using GetSpellReqFn = uint8_t* (*)(uint32_t);
using GetMaskFn = uint32_t (*)(uint8_t*);
using GetSubClassFn = int8_t (*)(uint8_t*);
using GetItemClassFn = int32_t (*)(void*);
using GetItemSubClassFn = int32_t (*)(void*);
using GetItemSkillFn = uint32_t (*)(void*, uint32_t);
using GetItemSpecFn = int64_t (*)(void*, uint32_t);
using GetReqSkillFn = uint32_t (*)(void*, uint32_t);

const auto fn_cast_spell = reinterpret_cast<CastSpellFn>(0x1410C14A0ULL);
const auto fn_check_uflags = reinterpret_cast<CheckUnitFlagsFn>(0x142376580ULL);
const auto fn_resolve_obj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_find_aura_tgt = reinterpret_cast<FindAuraTargetFn>(0x1410DEF10ULL);
const auto fn_check_cond = reinterpret_cast<CheckCondFn>(0x14191A360ULL);
const auto fn_get_item_type = reinterpret_cast<GetItemTypeFn>(0x1410B9060ULL);
const auto fn_get_bag_item = reinterpret_cast<GetBagItemFn>(0x1413D1030ULL);
const auto fn_get_spell_req = reinterpret_cast<GetSpellReqFn>(0x1407678B0ULL);
const auto fn_get_mask = reinterpret_cast<GetMaskFn>(0x1410B54F0ULL);
const auto fn_get_req_class = reinterpret_cast<GetSubClassFn>(0x1410AEB30ULL);
const auto fn_get_item_class = reinterpret_cast<GetItemClassFn>(0x14132B710ULL);
const auto fn_get_item_sub = reinterpret_cast<GetItemSubClassFn>(0x14132F3B0ULL);
const auto fn_get_item_stat = reinterpret_cast<GetItemSkillFn>(0x1410BEBB0ULL);
const auto fn_get_item_spec = reinterpret_cast<GetItemSpecFn>(0x1410BEB60ULL);
const auto fn_get_req_val = reinterpret_cast<GetReqSkillFn>(0x14027EB70ULL);

static const char* const kSpellCFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";

} // namespace

// 0x1410DF4E0 (900B) - CombatSpellCheckWeaponReqAndCast
uint8_t __fastcall CombatSpellCheckWeaponReqAndCast(
    uint8_t* spell_ctx,
    uint8_t* caster,
    void* target_guid,
    uint32_t clear_mask,
    uint8_t skip_redirect,
    void* req_ctx,
    void* item_wrapper) {
    uint32_t& global_flags = *reinterpret_cast<uint32_t*>(0x142F35A4CULL);
    global_flags &= ~clear_mask;
    if (global_flags == 0) {
        return fn_cast_spell(spell_ctx, target_guid, 1);
    }

    uint8_t guid_buf[16]{};
    uint32_t spell_id = *reinterpret_cast<uint32_t*>(spell_ctx + 0x48);
    if (fn_check_uflags(req_ctx, 5, 0x800)) {
        void* tgt = fn_resolve_obj(guid_buf, 8, kSpellCFile, 0x14B6);
        if (tgt) {
            uint8_t* redir = fn_find_aura_tgt(caster, tgt, spell_id, global_flags);
            if (redir && redir != tgt) {
                const uint8_t* ng = *reinterpret_cast<const uint8_t**>(redir + 0x10);
                for (int i = 0; i < 16; ++i) {
                    guid_buf[i] = ng[i];
                }
            } else if (!redir) {
                global_flags |= (global_flags & 0x10C) ? (1u << 7) : ((global_flags & 0x80) ? (1u << 8) : 0u);
            }
        }
    }

    if (skip_redirect) {
        return 0;
    }
    const uint64_t lo = *reinterpret_cast<uint64_t*>(guid_buf);
    const uint64_t hi = *reinterpret_cast<uint64_t*>(guid_buf + 8);
    if ((lo == 0x0C || lo == 0x0B) && hi == 0x0400000000000000ULL) {
        return 0;
    }

    const uint32_t* type_flags = reinterpret_cast<const uint32_t*>(0x1427BD3C0ULL);
    uint8_t ctype = caster[0x20];
    if (((type_flags[ctype] >> 4) & 1) == 0 || !fn_check_uflags(req_ctx, 0, 0x200)) {
        return 0;
    }
    if (!fn_check_cond(1)) {
        return 0;
    }
    void* wrapper_ptr = *reinterpret_cast<void**>(static_cast<uint8_t*>(item_wrapper) + 8);
    void* item_obj = wrapper_ptr ? *reinterpret_cast<void**>(wrapper_ptr) : nullptr;
    if (!item_obj || fn_get_item_type(item_obj) != 0x36) {
        return 0;
    }

    void* hands[2]{ nullptr, nullptr };
    if ((type_flags[ctype] >> 5) & 1) {
        hands[0] = fn_get_bag_item(caster + 0x28FE0, 0x0F);
        hands[1] = fn_get_bag_item(caster + 0x28FE0, 0x10);
    }

    uint8_t* req = fn_get_spell_req(spell_id);
    if (req && fn_get_mask(req) != 0) {
        int32_t req_cls = fn_get_req_class(req);
        uint32_t mask = fn_get_mask(req);
        for (int i = 0; i < 2; ++i) {
            if (!hands[i]) {
                continue;
            }
            if (fn_get_item_class(hands[i]) != req_cls ||
                ((1u << fn_get_item_sub(hands[i])) & mask) == 0) {
                hands[i] = nullptr;
            }
        }
    }

    uint32_t stat0 = hands[0] ? fn_get_item_stat(static_cast<uint8_t*>(hands[0]) + 0x180, 1) : 0;
    uint32_t stat1 = hands[1] ? fn_get_item_stat(static_cast<uint8_t*>(hands[1]) + 0x180, 1) : 0;
    void* chosen = nullptr;
    if (hands[0] && hands[1] && stat0 && stat1) {
        uint32_t req_v = fn_get_req_val(item_obj, 0);
        if (stat0 == req_v && stat1 == req_v) {
            int64_t s1 = fn_get_item_spec(static_cast<uint8_t*>(hands[1]) + 0x180, 1);
            int64_t s0 = fn_get_item_spec(static_cast<uint8_t*>(hands[0]) + 0x180, 1);
            chosen = (s0 <= s1) ? hands[0] : hands[1];
        } else if (stat0 == req_v) {
            chosen = hands[0];
        } else if (stat1 == req_v) {
            chosen = hands[1];
        }
    } else if (hands[0]) {
        chosen = hands[0];
    } else if (hands[1]) {
        chosen = hands[1];
    }
    return chosen ? 1 : 0;
}

} // namespace wow
