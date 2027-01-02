#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint32_t sub_140213FC0(); // 0x140213FC0
extern uint32_t sub_140618460(void*); // 0x140618460
extern void sub_1406CFA20(int, const char*, uint32_t, uint32_t, uint32_t, int32_t); // 0x1406CFA20
extern void* sub_1406F40C0(void*, uint32_t*, void*, void*, uint64_t); // 0x1406F40C0
extern void sub_14109AB90(); // 0x14109AB90
extern int sub_1412607F0(void*, uint32_t, void*, int, uint64_t); // 0x1412607F0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415D88E0(const void*, uint32_t); // 0x1415D88E0
extern uint8_t g_data_1416C35C0[]; // 0x1416C35C0
extern uint8_t g_data_1428000B8[]; // 0x1428000B8
extern uint8_t g_data_142B8EBC0[]; // 0x142B8EBC0
extern uint8_t g_data_142D04690[]; // 0x142D04690
extern uint8_t g_data_1431A7B90[]; // 0x1431A7B90
extern uint8_t g_data_1431A7B94[]; // 0x1431A7B94
extern uint8_t g_data_1431A7B98[]; // 0x1431A7B98
extern uint8_t g_data_1431ADC00[]; // 0x1431ADC00
extern uint8_t g_data_1431EE448[]; // 0x1431EE448
}

namespace wow {

struct GossipTextRec_w335 {
    float    probs[8];   // +0x00
    uint32_t textIds[8]; // +0x20
};
static_assert(offsetof(GossipTextRec_w335, textIds) == 0x20, "textIds");

struct Guid128_w335 {
    uint64_t lo;
    uint64_t hi;
};

struct GossipQuery_w335 {
    const void*  tag;
    Guid128_w335 npcGuid;
};

// 0x1416C42C0 (511B) - Gossip_SelectWeightedText
void Gossip_SelectWeightedText_w335(uint32_t textId) {
    using FindRecFn   = GossipTextRec_w335*(__fastcall*)(void*, uint32_t*, Guid128_w335*, void*, uint64_t);
    using GetPlayerFn = void*(__fastcall*)();
    using ResolveFn   = void*(__fastcall*)(Guid128_w335*, int, const char*, int);
    using GetSeedFn   = uint32_t(__fastcall*)();
    using RandFn      = uint32_t(__fastcall*)(uint32_t);
    using LogFn       = void(__fastcall*)(int, const char*);
    using CloseFn     = void(__fastcall*)(Guid128_w335*, int);
    using FireEvtFn   = void(__fastcall*)();
    using QueryFn     = int(__fastcall*)(void*, uint32_t, GossipQuery_w335*, int, uint64_t);

    auto* npcGuid = reinterpret_cast<Guid128_w335*>(g_data_1431ADC00);
    auto* donePtr = reinterpret_cast<uint32_t*>(g_data_1431A7B98);

    GossipTextRec_w335* rec = reinterpret_cast<FindRecFn>(&sub_1406F40C0)(
        reinterpret_cast<void*>(g_data_142B8EBC0),
        &textId,
        npcGuid,
        reinterpret_cast<void*>(g_data_1416C35C0),
        0);
    if (!rec) {
        return;
    }

    *donePtr = 0;
    void* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    void* unit   = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(
        npcGuid, 1,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GossipInfo.cpp",
        0xC1);
    if (!player || !unit) {
        return;
    }

    float total = 0.0f;
    for (int i = 0; i < 8; ++i) {
        total += rec->probs[i];
    }

    uint32_t seed = reinterpret_cast<GetSeedFn>(&sub_140213FC0)();
    uint32_t r    = reinterpret_cast<RandFn>(&sub_140618460)(seed);
    uint32_t fBits = (r & 0x7FFFFFu) | 0x3F800000u;
    float u = 2.0f - *reinterpret_cast<float*>(&fBits);
    float pick = u * total;

    float acc = 0.0f;
    int chosen = -1;
    for (int i = 0; i < 8; ++i) {
        acc += rec->probs[i];
        if (pick <= acc) {
            chosen = i;
            break;
        }
    }

    if (chosen < 0) {
        reinterpret_cast<LogFn>(&sub_1406CFA20)(3, "Missing gossip text!");
        if (npcGuid->lo != 0 || npcGuid->hi != 0) {
            uint64_t gFlags = *reinterpret_cast<const uint64_t*>(g_data_1431EE448);
            if (static_cast<uint8_t>(gFlags >> 0x3A) == 0) {
                Guid128_w335 g = *npcGuid;
                reinterpret_cast<CloseFn>(&sub_1415D88E0)(&g, 0);
                *reinterpret_cast<uint32_t*>(g_data_1431A7B90) = 0;
                *reinterpret_cast<uint32_t*>(g_data_1431A7B94) = 0;
                *npcGuid = Guid128_w335{ 0, 0 };
                reinterpret_cast<FireEvtFn>(&sub_14109AB90)();
            }
        }
        return;
    }

    GossipQuery_w335 q{};
    q.tag     = reinterpret_cast<const void*>(g_data_1428000B8);
    q.npcGuid = *npcGuid;
    if (reinterpret_cast<QueryFn>(&sub_1412607F0)(
            reinterpret_cast<void*>(g_data_142D04690), rec->textIds[chosen], &q, 0, 0) == 2) {
        *donePtr = 1;
    }
}

} // namespace wow
