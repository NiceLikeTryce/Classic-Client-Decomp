#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_140A80550(void*); // 0x140A80550
extern void sub_1410C65A0(uint8_t*, uint32_t, uint8_t, uint32_t); // 0x1410C65A0
extern void* sub_1411035B0(); // 0x1411035B0
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t g_data_142BA5B20[]; // 0x142BA5B20
extern uint8_t g_data_142BA5B30[]; // 0x142BA5B30
}

namespace wow {

struct CastNode_w369 {
    CastNode_w369* prev;
    CastNode_w369* next;
    uint32_t       spellId;
    uint32_t       targetFlag;
    uint32_t       pad18;
    uint32_t       state1C;
    uint64_t       guidLo;
    uint64_t       guidHi;
    uint8_t        active30;
};
static_assert(offsetof(CastNode_w369, spellId) == 0x10, "spellId");
static_assert(offsetof(CastNode_w369, targetFlag) == 0x14, "targetFlag");
static_assert(offsetof(CastNode_w369, state1C) == 0x1C, "state1C");
static_assert(offsetof(CastNode_w369, guidLo) == 0x20, "guidLo");
static_assert(offsetof(CastNode_w369, active30) == 0x30, "active30");

struct AuraNode_w369 {
    uint64_t       pad00;
    AuraNode_w369* next;
    uint8_t        pad10[0x38];
    uint32_t       spellId;
};
static_assert(offsetof(AuraNode_w369, spellId) == 0x48, "spellId");

struct Guid128_w369 {
    uint64_t lo;
    uint64_t hi;
};

// 0x1410C6210 (347B) - Combat_ClearCastTargetNodes
void Combat_ClearCastTargetNodes_w369(const Guid128_w369* guid, uint32_t flag) {
    using GetRecFn  = void*(__fastcall*)(uint32_t);
    using HasFlagFn = bool(__fastcall*)(void*, uint32_t, uint32_t);
    using InitPktFn = void(__fastcall*)(void*);
    using SendPktFn = void(__fastcall*)(void*);

    auto** firstSlot = reinterpret_cast<CastNode_w369**>(g_data_142BA5B20);
    auto** moveHead  = reinterpret_cast<CastNode_w369**>(g_data_142BA5B30);
    CastNode_w369* cur = *firstSlot;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        CastNode_w369* next = cur->next;
        if (cur->guidLo == guid->lo && cur->guidHi == guid->hi) {
            if (cur->targetFlag == flag) {
                cur->active30 = 0;
            } else if (flag == 0) {
                if (cur->state1C == 0) {
                    void* rec = reinterpret_cast<GetRecFn>(&w98a_spell_info_1423759e0)(0);
                    if (!reinterpret_cast<HasFlagFn>(&sub_142376580)(rec, 0, 0x80000000U)) {
                        uint8_t pkt[0x40]{};
                        reinterpret_cast<InitPktFn>(&sub_140A80550)(pkt);
                        *reinterpret_cast<uint32_t*>(pkt + 0x20) = cur->spellId;
                        *reinterpret_cast<uint64_t*>(pkt + 0x28) = 0;
                        *reinterpret_cast<uint64_t*>(pkt + 0x30) = 0;
                        reinterpret_cast<SendPktFn>(&sub_1402BD910)(pkt);
                        if (cur->prev) {
                            uintptr_t n = reinterpret_cast<uintptr_t>(cur->next);
                            if (n && (n & 1) == 0) {
                                int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur))
                                              - static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur->prev->next));
                                *reinterpret_cast<CastNode_w369**>(
                                    reinterpret_cast<uint8_t*>(cur->next) + off) = cur->prev;
                            } else {
                                *reinterpret_cast<CastNode_w369**>(n & ~static_cast<uintptr_t>(1)) = cur->prev;
                            }
                            cur->prev->next = cur->next;
                            cur->prev = nullptr;
                            cur->next = nullptr;
                        }
                        CastNode_w369* mh = *moveHead;
                        cur->prev = mh;
                        cur->next = mh->next;
                        mh->next = cur;
                        *moveHead = cur;
                    }
                }
            }
        }
        cur = next;
    }
}

// 0x1410C6370 (126B) - Combat_CancelMatchingAuras
void Combat_CancelMatchingAuras_w369() {
    using GetListFn = AuraNode_w369*(__fastcall*)();
    using GetRecFn  = void*(__fastcall*)(uint32_t);
    using HasFlagFn = bool(__fastcall*)(void*, uint32_t, uint32_t);
    using CancelFn  = void(__fastcall*)(uint8_t*, uint32_t, uint8_t, uint32_t);

    AuraNode_w369* head = reinterpret_cast<GetListFn>(&sub_1411035B0)();
    AuraNode_w369* cur = head->next;
    while (cur != head) {
        AuraNode_w369* next = cur->next;
        void* rec = reinterpret_cast<GetRecFn>(&w98a_spell_info_1423759e0)(cur->spellId);
        if (reinterpret_cast<HasFlagFn>(&sub_142376580)(rec, 0, 0x404)) {
            reinterpret_cast<CancelFn>(&sub_1410C65A0)(
                reinterpret_cast<uint8_t*>(cur), 0, 1, 0x1E);
        }
        cur = next;
    }
}

} // namespace wow
