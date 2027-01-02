#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern uint16_t w98a_eff_impl_1410adc80(void* eff, int32_t idx); // 0x1410AE880
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern bool sub_141656460(uint32_t); // 0x141656460
extern uint8_t sub_141656870(uint32_t id); // 0x141656870
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t g_data_142BB6AE0[]; // 0x142BB6AE0
extern uint8_t g_data_142BB6AE8[]; // 0x142BB6AE8
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
}

namespace wow {

struct SpellEffArr_w397 {
    uint64_t pad00;
    void**   effects;
};

struct IntSetNode_w397 {
    IntSetNode_w397* next;
    uint32_t         key;
    uint32_t         pad0C;
};

// 0x14164F080 (288B) - UI_IsSpellAllowedOnBar
int32_t UI_IsSpellAllowedOnBar_w397(uint32_t spellId) {
    using CheckAFn     = bool(__fastcall*)(uint32_t);
    using HasSpellFn   = bool(__fastcall*)(void*, uint32_t);
    using GetEffsFn    = SpellEffArr_w397*(__fastcall*)(uint32_t, uint32_t*);
    using GetRecFn     = void*(__fastcall*)(uint32_t);
    using HasAttrFn    = bool(__fastcall*)(void*, uint32_t, uint32_t);
    using GetTargetFn  = uint16_t(__fastcall*)(void*, uint32_t);
    using GetEffIdFn   = uint32_t(__fastcall*)(void*);

    if (reinterpret_cast<CheckAFn>(&sub_141656870)(spellId) ||
        !reinterpret_cast<CheckAFn>(&sub_141656460)(spellId)) {
        return 0;
    }
    if (!reinterpret_cast<HasSpellFn>(&w98a_db_has_1408864c0)(
            reinterpret_cast<void*>(g_data_142CCD020), spellId)) {
        return 0;
    }

    uint32_t effCount = 0;
    SpellEffArr_w397* effs = reinterpret_cast<GetEffsFn>(&w97y_quest_objs_141106be0)(spellId, &effCount);
    void* rec = reinterpret_cast<GetRecFn>(&w98a_spell_info_1423759e0)(spellId);
    if (reinterpret_cast<HasAttrFn>(&sub_142376580)(rec, 3, 0x4000)) {
        return 0;
    }

    if (effCount > 0 && effs->effects[0]) {
        if (reinterpret_cast<GetTargetFn>(&w98a_eff_impl_1410adc80)(effs->effects[0], 0) == 1) {
            return 0;
        }
    }

    constexpr uint64_t kMaskA = 0x0000004000000101ULL;
    constexpr uint64_t kMaskB = 0x0080000001000601ULL;
    for (uint32_t i = 0; i < effCount; ++i) {
        if (!effs->effects[i]) {
            continue;
        }
        uint32_t eid = reinterpret_cast<GetEffIdFn>(&sub_1410B9060)(effs->effects[i]);
        uint32_t relA = eid - 0x1B;
        if (relA <= 0x26 && ((kMaskA >> relA) & 1)) {
            return 0;
        }
        uint32_t relB = eid - 0x77;
        if (relB <= 0x37 && ((kMaskB >> relB) & 1)) {
            return 0;
        }
        if (eid == 0xCA) {
            return 0;
        }
    }
    return 1;
}

// 0x14164F1A0 (139B) - UI_IsSpellInHiddenSet
bool UI_IsSpellInHiddenSet_w397(int32_t spellId) {
    auto** buckets = *reinterpret_cast<IntSetNode_w397***>(g_data_142BB6AE8);
    if (!buckets) {
        return false;
    }
    uint64_t k = static_cast<uint64_t>(static_cast<int64_t>(spellId));
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    k = k ^ (k >> 33);
    uint64_t mask = *reinterpret_cast<const uint64_t*>(g_data_142BB6AE0) - 1;
    IntSetNode_w397* cur = buckets[k & mask];
    while (cur && cur->key != static_cast<uint32_t>(spellId)) {
        cur = cur->next;
    }
    return cur != nullptr;
}

} // namespace wow
