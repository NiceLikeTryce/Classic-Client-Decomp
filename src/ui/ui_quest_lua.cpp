#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_1406DCAF0(void*, int32_t*); // 0x1406DCAF0
extern void sub_1412685A0(uint8_t*, uint64_t, int32_t, uint32_t); // 0x1412685A0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_1417BAAE0(int32_t); // 0x1417BAAE0
extern void sub_14186BCD0(uint8_t*, uint64_t, uint32_t); // 0x14186BCD0
extern uint8_t g_data_14280FD30[]; // 0x14280FD30
extern uint8_t g_data_14280FD50[]; // 0x14280FD50
extern uint8_t g_data_142B8EC18[]; // 0x142B8EC18
extern uint8_t g_data_142B8EC20[]; // 0x142B8EC20
extern uint8_t g_data_142B8EC38[]; // 0x142B8EC38
}

namespace wow {

struct QuestHashNode_w372 {
    QuestHashNode_w372* next;
    uint32_t            key;
    uint32_t            pad0C;
    uint8_t             payload[0x2F90];
};

struct QuestCacheRec_w372 {
    uint8_t  pad0000[0x60];
    uint32_t flags60;
    uint8_t  pad0064[0x2EF4];
    uint32_t questId;
    uint8_t  pad2F5C[0x34];
    uint32_t cacheFlags;
};
static_assert(offsetof(QuestCacheRec_w372, flags60) == 0x60, "flags60");
static_assert(offsetof(QuestCacheRec_w372, questId) == 0x2F58, "questId");
static_assert(offsetof(QuestCacheRec_w372, cacheFlags) == 0x2F90, "cacheFlags");

// 0x141866210 (116B) - Script_ShowQuestOffer
int32_t Script_ShowQuestOffer_w372(void* L) {
    using IsNumFn     = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn     = void(__fastcall*)(void*, const char*);
    using GetPlayerFn = uint8_t*(__fastcall*)();
    using ToNumFn     = double(__fastcall*)(void*, int32_t);
    using GetQidFn    = uint32_t(__fastcall*)(int32_t);
    using OfferFn     = void(__fastcall*)(uint8_t*, uint64_t, uint32_t);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280FD30));
        return 0;
    }
    uint8_t* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (player) {
        int32_t idx = static_cast<int32_t>(reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 1)) - 1;
        uint32_t qid = reinterpret_cast<GetQidFn>(&sub_1417BAAE0)(idx);
        reinterpret_cast<OfferFn>(&sub_14186BCD0)(
            player, *reinterpret_cast<uint64_t*>(player + 0x10), qid);
    }
    return 0;
}

// 0x141866290 (349B) - Script_CompleteQuest
int32_t Script_CompleteQuest_w372(void* L) {
    using IsNumFn     = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn     = void(__fastcall*)(void*, const char*);
    using ToIntFn     = int32_t(__fastcall*)(void*, int32_t);
    using GetQidFn    = int32_t(__fastcall*)(int32_t);
    using CreateRecFn = QuestCacheRec_w372*(__fastcall*)(void*, int32_t*);
    using RequestFn   = void(__fastcall*)(int32_t*, uint64_t*);
    using GetPlayerFn = uint8_t*(__fastcall*)();
    using TurnInFn    = void(__fastcall*)(uint8_t*, uint64_t, int32_t, uint32_t);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280FD50));
        return 0;
    }
    int32_t idx = reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 1) - 1;
    int32_t qid = reinterpret_cast<GetQidFn>(&sub_1417BAAE0)(idx);
    if (qid == 0 || qid <= 0) {
        return 0;
    }

    QuestCacheRec_w372* rec = nullptr;
    auto** buckets = *reinterpret_cast<QuestHashNode_w372***>(g_data_142B8EC20);
    if (buckets) {
        uint64_t k = static_cast<uint64_t>(static_cast<int64_t>(qid));
        k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
        k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
        k = k ^ (k >> 33);
        uint64_t mask = *reinterpret_cast<const uint64_t*>(g_data_142B8EC18) - 1;
        QuestHashNode_w372* cur = buckets[k & mask];
        while (cur && cur->key != static_cast<uint32_t>(qid)) {
            cur = cur->next;
        }
        if (cur) {
            rec = reinterpret_cast<QuestCacheRec_w372*>(cur->payload);
        }
    }
    if (!rec) {
        rec = reinterpret_cast<CreateRecFn>(&sub_1406DCAF0)(
            reinterpret_cast<void*>(g_data_142B8EC18), &qid);
        rec->questId = static_cast<uint32_t>(qid);
    }

    if (rec->cacheFlags & 1) {
        if (rec->flags60 & 0x10000) {
            uint8_t* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
            if (player) {
                reinterpret_cast<TurnInFn>(&sub_1412685A0)(
                    player, *reinterpret_cast<uint64_t*>(player + 0x10), qid, 1);
            }
        }
    } else if ((rec->cacheFlags & 2) == 0) {
        uint64_t zeroPair[2]{};
        auto reqFn = *reinterpret_cast<RequestFn*>(g_data_142B8EC38);
        reqFn(&qid, zeroPair);
        rec->cacheFlags |= 2;
    }
    return 0;
}

} // namespace wow
