#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern uint32_t sub_1410B4170(void* rec); // 0x1410B4170
extern uint32_t sub_1410B4870(void* rec); // 0x1410B4870
extern uint32_t sub_1410B5330(void* rec); // 0x1410B5330
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern int sub_141651B10(void*, uint32_t*, int, int, int); // 0x141651B10
extern void* sub_1423748D0(uint32_t spellId, uint32_t slot); // 0x1423748D0
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
}

namespace wow {

// 0x14163B740 (232B) - Script_GetSpellBaseCooldown
int Script_GetSpellBaseCooldown_w342(void* luaState) {
    using GetSpellFn = int(__fastcall*)(void*, uint32_t*, int, int, int);
    using ErrorFn    = void(__fastcall*)(void*, const char*);
    using ExistsFn   = bool(__fastcall*)(void*, uint32_t);
    using GetTimeFn  = uint32_t(__fastcall*)();
    using GetRecFn   = void*(__fastcall*)(uint32_t, uint32_t);
    using GetI32Fn   = int32_t(__fastcall*)(void*);
    using PushNumFn  = void(__fastcall*)(void*, double);

    uint32_t spellId = 0;
    if (!reinterpret_cast<GetSpellFn>(&sub_141651B10)(luaState, &spellId, 0, 0, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: GetSpellBaseCooldown(spellID)");
        return 0;
    }

    if (!reinterpret_cast<ExistsFn>(&w98a_db_has_1408864c0)(
            reinterpret_cast<void*>(g_data_142CCD020), spellId)) {
        return 0;
    }

    int32_t cd = 0;
    int32_t gcd = 0;
    uint32_t now = reinterpret_cast<GetTimeFn>(&w98a_spell_ctx_rank_14110c2e0)();
    void* rec = reinterpret_cast<GetRecFn>(&sub_1423748D0)(spellId, now);
    if (rec) {
        int32_t catCd = reinterpret_cast<GetI32Fn>(&sub_1410B4870)(rec);
        cd            = reinterpret_cast<GetI32Fn>(&sub_1410B4170)(rec);
        gcd           = reinterpret_cast<GetI32Fn>(&sub_1410B5330)(rec);
        if (catCd > cd) {
            cd = catCd;
        }
    }

    const auto pushNum = reinterpret_cast<PushNumFn>(&sub_1405907F0);
    pushNum(luaState, static_cast<double>(cd));
    pushNum(luaState, static_cast<double>(gcd));
    return 2;
}

} // namespace wow
