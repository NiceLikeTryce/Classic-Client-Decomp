#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_1405BB330(void*, uint32_t); // 0x1405BB330
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern void sub_14097B7B0(); // 0x14097B7B0
extern void sub_140A805E0(void*); // 0x140A805E0
extern void sub_1410C7980(void*, uint32_t); // 0x1410C7980
extern bool sub_1410DC350(uint32_t, uint8_t*, uint32_t*); // 0x1410DC350
extern uint8_t* sub_1413B5640(); // 0x1413B5640
extern void sub_1413B6D70(uint8_t*, void*); // 0x1413B6D70
extern void sub_14180C740(); // 0x14180C740
extern void sub_14180C750(uint32_t); // 0x14180C750
extern void sub_14181AC70(uint32_t); // 0x14181AC70
extern void sub_141820830(); // 0x141820830
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t g_data_1425ECDE8[]; // 0x1425ECDE8
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
extern uint8_t g_data_142F360F0[]; // 0x142F360F0
extern uint8_t g_data_142F360F8[]; // 0x142F360F8
extern uint8_t g_data_142F3613C[]; // 0x142F3613C
extern uint8_t g_data_1431C2A40[]; // 0x1431C2A40
extern uint8_t g_data_1431C2A48[]; // 0x1431C2A48
}

namespace wow {

struct AuraInfo_w410 {
    uint8_t  pad000[0x18];
    uint64_t guidLo18;
    uint64_t guidHi20;
    uint8_t  pad028[0x20];
    uint32_t spellId;
    uint8_t  pad04C[0x0C];
    uint64_t casterLo;
    uint64_t casterHi;
    uint8_t  pad068[0x28A];
    uint16_t slot2F2;
    uint8_t  pad2F4[0x84];
    uint32_t charges378;
};
static_assert(offsetof(AuraInfo_w410, spellId) == 0x48, "spellId");
static_assert(offsetof(AuraInfo_w410, casterLo) == 0x58, "casterLo");
static_assert(offsetof(AuraInfo_w410, slot2F2) == 0x2F2, "slot2F2");
static_assert(offsetof(AuraInfo_w410, charges378) == 0x378, "charges378");

// 0x1410C65A0 (447B) - Combat_CancelAura
void Combat_CancelAura_w410(AuraInfo_w410* aura, uint8_t refreshUi, uint8_t allowSend, uint32_t reason) {
    using HasSpellFn   = bool(__fastcall*)(void*, uint32_t);
    using CheckFn      = bool(__fastcall*)(uint32_t, uint8_t*, uint32_t*);
    using NotifyIdFn   = void(__fastcall*)(uint32_t);
    using VoidFn       = void(__fastcall*)();
    using GetMgrFn     = uint8_t*(__fastcall*)();
    using InitInnerFn  = void(__fastcall*)(void*, uint32_t);
    using DispatchFn   = void(__fastcall*)(uint8_t*, void*);
    using GetRecFn     = void*(__fastcall*)(uint32_t);
    using HasAttrFn    = bool(__fastcall*)(void*, uint32_t, uint32_t);
    using InitPktFn    = void(__fastcall*)(void*);
    using SendPktFn    = void(__fastcall*)(void*);
    using PostCancelFn = void(__fastcall*)(AuraInfo_w410*, uint32_t);

    if (!reinterpret_cast<HasSpellFn>(&w98a_db_has_1408864c0)(
            reinterpret_cast<void*>(g_data_142CCD020), aura->spellId)) {
        return;
    }
    uint32_t r = reason;
    if (reinterpret_cast<CheckFn>(&sub_1410DC350)(
            aura->spellId, reinterpret_cast<uint8_t*>(aura) + 0x28, &r)) {
        return;
    }

    reinterpret_cast<NotifyIdFn>(&sub_14180C750)(aura->spellId);
    reinterpret_cast<VoidFn>(&sub_14180C740)();

    uint64_t tgHi = *reinterpret_cast<const uint64_t*>(g_data_1431C2A48);
    if ((tgHi >> 0x3A) & 0xFF) {
        uint64_t tgLo = *reinterpret_cast<const uint64_t*>(g_data_1431C2A40);
        if (aura->guidLo18 == tgLo && aura->guidHi20 == tgHi) {
            reinterpret_cast<NotifyIdFn>(&sub_14181AC70)(0);
        }
    }

    if (aura->slot2F2 != 0) {
        auto* pending = reinterpret_cast<uint32_t*>(g_data_142F3613C);
        if (*pending != 0) {
            reinterpret_cast<VoidFn>(&sub_14097B7B0)();
            *pending = 0;
            uint8_t* mgr = reinterpret_cast<GetMgrFn>(&sub_1413B5640)();
            if (mgr && *reinterpret_cast<uint32_t*>(mgr + 0x50) == aura->slot2F2) {
                uint8_t msg[0x40]{};
                *reinterpret_cast<uint64_t*>(msg + 0x10) = reinterpret_cast<uintptr_t>(g_data_1425ECDE8);
                reinterpret_cast<InitInnerFn>(&sub_1405BB330)(msg + 0x10, 0);
                *reinterpret_cast<uint32_t*>(msg + 0x00) = 2;
                *reinterpret_cast<uint32_t*>(msg + 0x08) = aura->spellId;
                reinterpret_cast<DispatchFn>(&sub_1413B6D70)(mgr, msg);
            }
        }
    } else {
        uint64_t pLo = *reinterpret_cast<const uint64_t*>(g_data_142F360F0);
        uint64_t pHi = *reinterpret_cast<const uint64_t*>(g_data_142F360F8);
        if ((aura->casterLo != pLo || aura->casterHi != pHi) && allowSend) {
            void* rec = reinterpret_cast<GetRecFn>(&w98a_spell_info_1423759e0)(aura->spellId);
            if (aura->charges378 > 0 ||
                reinterpret_cast<HasAttrFn>(&sub_142376580)(rec, 0, 0x404)) {
                uint8_t pkt[0x40]{};
                reinterpret_cast<InitPktFn>(&sub_140A805E0)(pkt);
                *reinterpret_cast<uint64_t*>(pkt + 0x20) = aura->casterLo;
                *reinterpret_cast<uint64_t*>(pkt + 0x28) = aura->casterHi;
                *reinterpret_cast<uint32_t*>(pkt + 0x30) = aura->spellId;
                reinterpret_cast<SendPktFn>(&sub_1402BD910)(pkt);
                reinterpret_cast<PostCancelFn>(&sub_1410C7980)(aura, r);
            }
        }
    }

    if (refreshUi) {
        reinterpret_cast<VoidFn>(&sub_141820830)();
    }
}

} // namespace wow
