#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14109B0E0(); // 0x14109B0E0
extern void sub_14109C540(); // 0x14109C540
extern uint32_t sub_1411CEFD0(); // 0x1411CEFD0
extern void sub_1412E8B70(void*, uint32_t); // 0x1412E8B70
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_14165A490(); // 0x14165A490
extern void sub_14180FB10(void*, uint8_t); // 0x14180FB10
extern void sub_141811C10(void*, const void*); // 0x141811C10
extern uint8_t g_data_142BBC5C0[]; // 0x142BBC5C0
extern uint8_t g_data_142BBC5D0[]; // 0x142BBC5D0
extern uint8_t g_data_142BBC5D8[]; // 0x142BBC5D8
extern uint8_t g_data_142C36528[]; // 0x142C36528
extern uint8_t g_data_1431C2120[]; // 0x1431C2120
extern uint8_t g_data_1431C2124[]; // 0x1431C2124
extern uint8_t g_data_1431C2128[]; // 0x1431C2128
}

namespace wow {

struct Guid128_w331 {
    uint64_t lo;
    uint64_t hi;
};

struct EncounterNode_w331 {
    EncounterNode_w331* prev; // +0x00
    EncounterNode_w331* next; // +0x08
    Guid128_w331        guid; // +0x10
    uint8_t             flag; // +0x20
    uint8_t             pad21[7];
};
static_assert(sizeof(EncounterNode_w331) == 0x28, "EncounterNode_w331");

struct EncounterPkt_w331 {
    uint8_t      pad00[0x20];
    Guid128_w331 guid; // +0x20
    uint8_t      flag; // +0x30
};
static_assert(offsetof(EncounterPkt_w331, guid) == 0x20, "guid");
static_assert(offsetof(EncounterPkt_w331, flag) == 0x30, "flag");

// 0x141810710 (431B) - InstanceEncounter_OnShowUnit
void InstanceEncounter_OnShowUnit_w331(const EncounterPkt_w331* pkt) {
    using ResolveFn  = void*(__fastcall*)(const Guid128_w331*, int, const char*, int);
    using SMemAlloc  = EncounterNode_w331*(__fastcall*)(size_t, int, const char*, int, int);
    using UpdateFn   = void(__fastcall*)(void*, uint32_t);
    using AddUnitFn  = void(__fastcall*)(void*, uint8_t);
    using QueueFn    = void(__fastcall*)(void*, const Guid128_w331*);
    using FireEvtFn  = void(__fastcall*)();

    const Guid128_w331* g = &pkt->guid;
    uint8_t flag = pkt->flag;

    auto* head = reinterpret_cast<EncounterNode_w331*>(g_data_142BBC5C0);
    EncounterNode_w331* cur = head->next;
    while (cur != head) {
        if (cur->guid.lo == g->lo && cur->guid.hi == g->hi) {
            break;
        }
        cur = cur->next;
    }

    static const char* const kFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\InstanceEncounter_C.cpp";
    void* unit = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(g, 8, kFile, 0x10D);

    if (cur != head) {
        cur->flag = flag;
    } else {
        const char* tag = reinterpret_cast<const char*>(g_data_142C36528);
        uint32_t fnv = 0x811C9DC5u;
        for (const char* p = tag; *p != '\0'; ++p) {
            fnv = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ fnv) * 0x1000193u;
        }
        (void)fnv;

        EncounterNode_w331* node = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
            sizeof(EncounterNode_w331), 0xB, tag, -6, 0);
        if (node) {
            node->guid = *g;
            node->flag = flag;
            node->prev = head->prev;
            node->next = head;
            head->prev = node;
            node->prev->next = node;
            ++(*reinterpret_cast<uint64_t*>(g_data_142BBC5D0));
        }
        if (unit) {
            reinterpret_cast<UpdateFn>(&sub_1412E8B70)(unit, 0x200u);
            reinterpret_cast<AddUnitFn>(&sub_14180FB10)(head, 0);
        }
    }

    if (!unit) {
        auto* qHead = reinterpret_cast<EncounterNode_w331*>(g_data_142BBC5D8);
        EncounterNode_w331* qCur = qHead->next;
        while (qCur != qHead) {
            if (qCur->guid.lo == g->lo && qCur->guid.hi == g->hi) {
                reinterpret_cast<FireEvtFn>(&sub_14109B0E0)();
                return;
            }
            qCur = qCur->next;
        }
        reinterpret_cast<QueueFn>(&sub_141811C10)(qHead, g);
    }
    reinterpret_cast<FireEvtFn>(&sub_14109B0E0)();
}

// 0x1418108C0 (79B) - InstanceEncounter_OnTimer
void InstanceEncounter_OnTimer_w331(const uint8_t* pkt) {
    using GetTimeFn = uint32_t(__fastcall*)();
    using Fire1Fn   = void(__fastcall*)();
    using Fire2Fn   = void(__fastcall*)();

    const auto* vals = *reinterpret_cast<const uint32_t* const*>(pkt + 0x20);
    uint8_t clamped = (static_cast<int32_t>(vals[0]) < 255) ? static_cast<uint8_t>(vals[0]) : 255u;
    *reinterpret_cast<uint8_t*>(g_data_1431C2120)  = clamped;
    *reinterpret_cast<uint32_t*>(g_data_1431C2124) = vals[1];
    uint32_t now = reinterpret_cast<GetTimeFn>(&sub_1411CEFD0)();
    *reinterpret_cast<uint32_t*>(g_data_1431C2128) = now + vals[1];
    reinterpret_cast<Fire1Fn>(&sub_14109C540)();
    reinterpret_cast<Fire2Fn>(&sub_14165A490)();
}

} // namespace wow
