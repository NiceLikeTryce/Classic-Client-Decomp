#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_1409BCFA0(void*, char*, uint32_t, uint32_t); // 0x1409BCFA0
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void sub_140A5A1F0(void*); // 0x140A5A1F0
extern void sub_14109BDD0(const char*, int64_t); // 0x14109BDD0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern void sub_1416074E0(const char* fmt, uint32_t a, void* b); // 0x1416074E0
extern uint8_t g_data_1416B62D0[]; // 0x1416B62D0
extern uint8_t g_data_142B8EA90[]; // 0x142B8EA90
extern uint8_t g_data_1431A7798[]; // 0x1431A7798
extern uint8_t g_data_1431A77A0[]; // 0x1431A77A0
}

namespace wow {

struct Guid128_w278 {
    uint64_t lo;
    uint64_t hi;
};

struct RcMember_w278 {
    uint64_t     pad00;
    uint32_t     status; // +0x08
    uint32_t     pad0C;
    Guid128_w278 guid;   // +0x10
};
static_assert(offsetof(RcMember_w278, status) == 0x08, "status");
static_assert(offsetof(RcMember_w278, guid) == 0x10, "guid");

struct RcGroup_w278 {
    RcMember_w278** members;     // +0x000
    uint8_t         pad008[0x160];
    Guid128_w278    partyGuid;   // +0x168
    uint32_t        memberCount; // +0x178
    uint8_t         pad17C[0x64];
    int32_t         groupKind;   // +0x1E0
    uint8_t         pad1E4[0x14];
    int64_t         expireTime;  // +0x1F8
};
static_assert(offsetof(RcGroup_w278, partyGuid) == 0x168, "partyGuid");
static_assert(offsetof(RcGroup_w278, memberCount) == 0x178, "memberCount");
static_assert(offsetof(RcGroup_w278, groupKind) == 0x1E0, "groupKind");
static_assert(offsetof(RcGroup_w278, expireTime) == 0x1F8, "expireTime");

struct RcEvent_w278 {
    uint8_t      pad00[0x28];
    Guid128_w278 partyGuid;   // +0x28
    Guid128_w278 starterGuid; // +0x38
    int64_t      duration;    // +0x48
};
static_assert(offsetof(RcEvent_w278, partyGuid) == 0x28, "partyGuid");
static_assert(offsetof(RcEvent_w278, starterGuid) == 0x38, "starterGuid");
static_assert(offsetof(RcEvent_w278, duration) == 0x48, "duration");

struct RcAckPkt_w278 {
    uint8_t hdr[0x20];
    uint8_t kind;   // +0x20
    uint8_t ready;  // +0x21
    uint8_t pad[6];
};

// 0x1416B7740 (472B) - ReadyCheck_OnStart
void ReadyCheck_OnStart_w278(RcGroup_w278* grp, const RcEvent_w278* ev) {
    using GetTimeFn   = uint32_t(__fastcall*)();
    using GetPlayerFn = Guid128_w278*(__fastcall*)();
    using GetLocFn    = const char*(__fastcall*)(const char*, int, int, int);
    using AddChatFn   = void(__fastcall*)(const char*, int, int);
    using FindNameFn  = const char*(__fastcall*)(void*, Guid128_w278*, void*, int64_t);
    using FmtNameFn   = const char*(__fastcall*)(const char*, char*, int, int);
    using FireEvtFn   = void(__fastcall*)(const char*, int64_t);
    using ErrMsgFn    = void(__fastcall*)(uint32_t, const char*);
    using InitAckFn   = void(__fastcall*)(RcAckPkt_w278*);
    using SendPktFn   = void(__fastcall*)(RcAckPkt_w278*);

    Guid128_w278 starter = ev->starterGuid;
    uint32_t now = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
    grp->expireTime = static_cast<int64_t>(now) + ev->duration;

    Guid128_w278* me = reinterpret_cast<GetPlayerFn>(&w98b_pguid_141268770)();
    if (me->lo == starter.lo && me->hi == starter.hi) {
        const char* msg = reinterpret_cast<GetLocFn>(&w98b_loc_str_140962a00)("READY_CHECK_START", -1, 0, 0);
        reinterpret_cast<AddChatFn>(&sub_1416074E0)(msg, 0, 0);
    }

    for (uint32_t i = 0; i < grp->memberCount; ++i) {
        RcMember_w278* m = grp->members[i];
        m->status = (starter.lo == m->guid.lo && starter.hi == m->guid.hi) ? 2u : 0u;
    }

    RcGroup_w278* active = *reinterpret_cast<RcGroup_w278**>(g_data_1431A77A0);
    if (!active) {
        active = *reinterpret_cast<RcGroup_w278**>(g_data_1431A7798);
    }
    if (active == grp) {
        const char* rawName = reinterpret_cast<FindNameFn>(&sub_1409BD090)(
            reinterpret_cast<void*>(g_data_142B8EA90),
            &starter,
            reinterpret_cast<void*>(g_data_1416B62D0),
            static_cast<int64_t>(grp->groupKind));
        if (!rawName) return;

        char nameBuf[0x132]{};
        const char* name = reinterpret_cast<FmtNameFn>(&sub_1409BCFA0)(rawName, nameBuf, 0x132, 0);
        int64_t nowMs = static_cast<int64_t>(reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)());
        int64_t remMs = (grp->expireTime != 0 && grp->expireTime > nowMs)
            ? (grp->expireTime - nowMs)
            : 0;
        reinterpret_cast<FireEvtFn>(&sub_14109BDD0)(name, remMs / 1000);

        Guid128_w278* me2 = reinterpret_cast<GetPlayerFn>(&w98b_pguid_141268770)();
        if (me2->lo != starter.lo || me2->hi != starter.hi) {
            reinterpret_cast<ErrMsgFn>(&w98b_ui_err_1415d8e00)(0x231u, name);
        }
        return;
    }

    RcAckPkt_w278 pkt{};
    reinterpret_cast<InitAckFn>(&sub_140A5A1F0)(&pkt);
    if (grp->groupKind == 0)      pkt.kind = 0;
    else if (grp->groupKind == 1) pkt.kind = 1;
    else                          pkt.kind = 0x7Fu;
    pkt.ready = 0;
    reinterpret_cast<SendPktFn>(&sub_1402BD910)(&pkt);
}

// 0x1416B7920 (92B) - ReadyCheck_DispatchByGuid
void ReadyCheck_DispatchByGuid_w278(const RcEvent_w278* ev) {
    auto** slots = reinterpret_cast<RcGroup_w278**>(g_data_1431A7798);
    for (int i = 0; i < 2; ++i) {
        RcGroup_w278* g = slots[i];
        if (g && g->partyGuid.lo == ev->partyGuid.lo && g->partyGuid.hi == ev->partyGuid.hi) {
            ReadyCheck_OnStart_w278(g, ev);
            return;
        }
    }
}

} // namespace wow
