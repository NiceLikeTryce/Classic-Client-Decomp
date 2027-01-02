#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_140964320(const void*, void*, uint32_t, uint32_t, uint8_t, uint8_t); // 0x140964320
extern uint32_t sub_141A17730(); // 0x141A17730
extern void sub_141A224E0(void*, void*); // 0x141A224E0
extern uint8_t g_data_1425ECDF8[]; // 0x1425ECDF8
extern uint8_t g_data_1428262A8[]; // 0x1428262A8
extern uint8_t g_data_1431EE840[]; // 0x1431EE840
}

namespace wow {

struct TooltipObj_w373 {
    uintptr_t* vtbl;
    uint8_t    pad08[0x304];
    int32_t    val30C;
};
static_assert(offsetof(TooltipObj_w373, val30C) == 0x30C, "val30C");

struct SpellTooltipBuf_w373 {
    uint64_t tag;
    uint64_t pad08[4];
    uint32_t spellId;
    uint32_t pad2C;
    uint64_t pad30[3];
    uint32_t z48;
    uint8_t  b4C;
    uint8_t  pad4D[3];
    uint32_t z50;
    uint64_t q54[2];
    uint32_t neg60;
    uint32_t z64;
    uint8_t  pad68[0x58];
    uint8_t  tailC0;
};

// 0x1419F6D20 (114B) - Script_TooltipGetField30C
int32_t Script_TooltipGetField30C_w373(void* L) {
    using GetTypeFn  = uint32_t(__fastcall*)();
    using CheckFn    = TooltipObj_w373*(__fastcall*)(const char**, void*, uint32_t, uint32_t, uint8_t, uint8_t);
    using ErrorFn    = void(__fastcall*)(void*, const char*);
    using PushNumFn  = void(__fastcall*)(void*, double);

    const char* err = nullptr;
    uint32_t tid = reinterpret_cast<GetTypeFn>(&sub_141A17730)();
    TooltipObj_w373* tt = reinterpret_cast<CheckFn>(&sub_140964320)(&err, L, tid, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(L, err);
    }
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(tt->val30C));
    return 1;
}

// 0x1419F6DA0 (350B) - Script_SetQuestRewardSpell
int32_t Script_SetQuestRewardSpell_w373(void* L) {
    using GetTypeFn  = uint32_t(__fastcall*)();
    using CheckFn    = TooltipObj_w373*(__fastcall*)(const char**, void*, uint32_t, uint32_t, uint8_t, uint8_t);
    using ErrorFn    = void(__fastcall*)(void*, const char*, ...);
    using IsNumFn    = int32_t(__fastcall*)(void*, int32_t);
    using ToIntFn    = uint32_t(__fastcall*)(void*, int32_t);
    using GetNameFn  = const char*(__fastcall*)(TooltipObj_w373*);
    using AddSpellFn = void(__fastcall*)(TooltipObj_w373*, void*);
    using DtorFn     = void(__fastcall*)(void*, uint32_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    const char* err = nullptr;
    uint32_t tid = reinterpret_cast<GetTypeFn>(&sub_141A17730)();
    TooltipObj_w373* tt = reinterpret_cast<CheckFn>(&sub_140964320)(&err, L, tid, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(L, err);
        tt = nullptr;
    }
    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 2)) {
        const char* name = reinterpret_cast<GetNameFn>(tt->vtbl[1])(tt);
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_1428262A8),
            name ? name : reinterpret_cast<const char*>(g_data_1425ECDF8));
        return 0;
    }
    uint32_t idx = reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 2) - 1;
    if (idx < 3) {
        uint32_t spellId = reinterpret_cast<const uint32_t*>(g_data_1431EE840)[idx];
        if (spellId != 0) {
            uint8_t buf[0xD0]{};
            *reinterpret_cast<uint64_t*>(buf + 0x00) = 1;
            *reinterpret_cast<uint32_t*>(buf + 0x28) = spellId;
            *reinterpret_cast<uint32_t*>(buf + 0x60) = 0xFFFFFFFFU;
            reinterpret_cast<AddSpellFn>(&sub_141A224E0)(tt, buf);
            buf[0xC0] = 0;
            uint64_t tag = *reinterpret_cast<uint64_t*>(buf + 0x00);
            if (tag & 1) {
                void* obj = reinterpret_cast<void*>(tag & ~static_cast<uintptr_t>(1));
                if (obj) {
                    auto* vt = *reinterpret_cast<uintptr_t**>(buf);
                    reinterpret_cast<DtorFn>(vt[0])(buf, 0);
                    tag = *reinterpret_cast<uint64_t*>(buf + 0x00);
                    if (tag & 1) {
                        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                            reinterpret_cast<void*>(tag & ~static_cast<uintptr_t>(1)),
                            nullptr, -6, 0);
                    }
                }
            }
        }
    }
    return 0;
}

} // namespace wow
