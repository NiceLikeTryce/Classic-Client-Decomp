#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern uint32_t* sub_14084EF80(void*, uint32_t*); // 0x14084EF80
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_140A9ABE0(void*); // 0x140A9ABE0
extern bool sub_1413D92E0(uint32_t, uint32_t); // 0x1413D92E0
extern int32_t sub_1416C64D0(uint32_t); // 0x1416C64D0
extern void sub_14182F620(void*, void*, uint32_t*); // 0x14182F620
extern uint32_t sub_14182F9F0(uint8_t*); // 0x14182F9F0
extern uint32_t sub_14182FBB0(uint8_t*); // 0x14182FBB0
extern uint32_t sub_14182FF50(uint8_t*); // 0x14182FF50
extern uint32_t sub_1418302D0(uint8_t*); // 0x1418302D0
extern uint8_t* sub_1418335B0(uint32_t); // 0x1418335B0
extern uint8_t* sub_141833620(uint32_t); // 0x141833620
extern uint8_t* sub_141834940(uint32_t); // 0x141834940
extern uint8_t g_data_142BBD080[]; // 0x142BBD080
extern uint8_t g_data_142BBD0A0[]; // 0x142BBD0A0
extern uint8_t g_data_142D08A60[]; // 0x142D08A60
extern uint8_t g_data_142D0DF50[]; // 0x142D0DF50
extern uint8_t g_data_1431C3580[]; // 0x1431C3580
extern uint8_t g_data_1431C3588[]; // 0x1431C3588
}

namespace wow {

struct IdNode_w374 {
    IdNode_w374* parent;
    IdNode_w374* left;
    IdNode_w374* right;
    uint64_t     pad18;
    uint32_t     key;
};
static_assert(offsetof(IdNode_w374, key) == 0x20, "key");

struct OptU32_w374 {
    uint32_t val;
    uint8_t  has;
};

// 0x141831860 (477B) - UI_TryTrackAchievementItem
void UI_TryTrackAchievementItem_w374(uint32_t itemId) {
    using GetRecFn     = uint8_t*(__fastcall*)(uint32_t);
    using ReadU32Fn    = uint32_t(__fastcall*)(uint8_t*);
    using GetCatFn     = int32_t(__fastcall*)(uint32_t);
    using CheckFn      = bool(__fastcall*)(uint32_t, uint32_t);
    using InitPktFn    = void(__fastcall*)(void*);
    using SendPktFn    = void(__fastcall*)(void*);
    using GetDbRecFn   = uint8_t*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using HashGetFn    = uint32_t*(__fastcall*)(void*, uint32_t*);
    using TreeInsertFn = void(__fastcall*)(IdNode_w374*, void*, uint32_t*);

    uint64_t g0 = *reinterpret_cast<const uint64_t*>(g_data_1431C3580);
    uint64_t g1 = *reinterpret_cast<const uint64_t*>(g_data_1431C3588);
    if (!g0 && !g1) {
        return;
    }

    auto* head = reinterpret_cast<IdNode_w374*>(g_data_142BBD0A0);
    IdNode_w374* cur = head->parent;
    IdNode_w374* lb = head;
    while (cur) {
        if (cur->key < itemId) {
            cur = cur->right;
        } else {
            lb = cur;
            cur = cur->left;
        }
    }
    if (lb != head && itemId >= lb->key) {
        return;
    }

    uint8_t* recA = reinterpret_cast<GetRecFn>(&sub_1418335B0)(itemId);
    if (!recA) {
        return;
    }
    uint32_t fA = reinterpret_cast<ReadU32Fn>(&sub_14182FBB0)(recA);
    if (reinterpret_cast<GetCatFn>(&sub_1416C64D0)(fA) != 1) {
        return;
    }
    uint8_t* recB = reinterpret_cast<GetRecFn>(&sub_141833620)(itemId);
    if (!recB) {
        return;
    }
    uint32_t fB = reinterpret_cast<ReadU32Fn>(&sub_14182F9F0)(recB);
    if (!reinterpret_cast<GetRecFn>(&sub_141834940)(fB)) {
        return;
    }
    uint32_t fC = reinterpret_cast<ReadU32Fn>(&sub_14182FF50)(recB);
    if (fC && !reinterpret_cast<CheckFn>(&sub_1413D92E0)(fC, 0)) {
        return;
    }

    uint8_t pkt[0x40]{};
    reinterpret_cast<InitPktFn>(&sub_140A9ABE0)(pkt);
    *reinterpret_cast<uint64_t*>(pkt + 0x20) = g0;
    *reinterpret_cast<uint64_t*>(pkt + 0x28) = g1;
    *reinterpret_cast<uint32_t*>(pkt + 0x30) = itemId;
    reinterpret_cast<SendPktFn>(&sub_1402BD910)(pkt);

    uint64_t dummy = 0;
    OptU32_w374 opt{};
    uint8_t* db1 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
        reinterpret_cast<void*>(g_data_142D08A60), itemId, 0, &dummy);
    if (db1) {
        uint32_t id2 = reinterpret_cast<ReadU32Fn>(&sub_1418302D0)(db1 + 8);
        uint64_t d2 = 0;
        uint8_t* db2 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142D0DF50), id2, 0, &d2);
        if (db2) {
            opt.val = reinterpret_cast<ReadU32Fn>(&sub_14182F9F0)(db2);
            opt.has = 1;
        }
    }
    if (opt.has) {
        uint32_t key = opt.val;
        *reinterpret_cast<HashGetFn>(&sub_14084EF80)(
            reinterpret_cast<void*>(g_data_142BBD080), &key) = itemId;
        uint32_t outPair[4]{};
        reinterpret_cast<TreeInsertFn>(&sub_14182F620)(head, outPair, &itemId);
    }
}

} // namespace wow
