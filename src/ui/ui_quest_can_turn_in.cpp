#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1406F4EC0(void*, const uint32_t*, const uint32_t*, const void*, void*, void*); // 0x1406F4EC0
extern void sub_14167ABA0(uint32_t); // 0x14167ABA0
extern bool sub_1417C2FB0(void*, void*, void*); // 0x1417C2FB0
extern uint32_t* sub_14186A290(uint32_t*, uint32_t); // 0x14186A290
extern uint8_t g_data_1417C51D0[]; // 0x1417C51D0
extern uint8_t g_data_142B8EC10[]; // 0x142B8EC10
extern uint8_t g_data_1431B7C00[]; // 0x1431B7C00
extern uint8_t g_data_1431B7DC0[]; // 0x1431B7DC0
}

namespace wow {

struct QuestLogSlot_w405 {
    uint8_t pad00[0x04];
    uint8_t flags04;
    uint8_t pad05[0x3B];
};
static_assert(sizeof(QuestLogSlot_w405) == 0x40, "QuestLogSlot_w405");

struct QuestObj_w405 {
    uint8_t  pad00[0x04];
    uint8_t  type;
    uint8_t  pad05[0x03];
    uint32_t targetId;
    int32_t  reqCount;
    uint32_t flags;
    uint8_t  pad14[0x124];
};
static_assert(sizeof(QuestObj_w405) == 0x138, "QuestObj_w405");

struct QuestRec_w405 {
    uint32_t       pad00;
    uint32_t       typeFlags04;
    uint8_t        pad08[0x58];
    uint32_t       flags60;
    uint8_t        pad64[0x2DBC];
    QuestObj_w405* objs;
    uint64_t       objCount;
};
static_assert(offsetof(QuestRec_w405, flags60) == 0x60, "flags60");
static_assert(offsetof(QuestRec_w405, objs) == 0x2E20, "objs");
static_assert(offsetof(QuestRec_w405, objCount) == 0x2E28, "objCount");

struct AutoAcceptEnt_w405 {
    uint32_t questId;
    uint32_t pad04;
    uint8_t  flags;
    uint8_t  pad09[3];
};
static_assert(sizeof(AutoAcceptEnt_w405) == 0x0C, "AutoAcceptEnt_w405");

// 0x1417C22D0 (453B) - UI_Quest_CanTurnIn
int32_t UI_Quest_CanTurnIn_w405(
    uint8_t* player, uint32_t questId, uint8_t requireObjs, uint32_t itemId, int32_t itemCount) {
    using GetKeyFn   = void*(__fastcall*)(void*);
    using LookupFn   = QuestRec_w405*(__fastcall*)(void*, uint32_t*, void*, void*, uint64_t, uint64_t);
    using CheckObjFn = bool(__fastcall*)(uint8_t*, QuestRec_w405*, uint8_t*);
    using PlaySndFn  = void(__fastcall*)(uint32_t);

    if (!player) {
        return 0;
    }
    uint8_t keyBuf[16]{};
    void* key = reinterpret_cast<GetKeyFn>(&sub_14186A290)(keyBuf);
    uint32_t qid = questId;
    QuestRec_w405* rec = reinterpret_cast<LookupFn>(&sub_1406F4EC0)(
        reinterpret_cast<void*>(g_data_142B8EC10), &qid, key,
        reinterpret_cast<void*>(g_data_1417C51D0), 0, 0);
    if (!rec) {
        return 0;
    }

    QuestLogSlot_w405* slot = nullptr;
    if (qid != 0) {
        uint8_t* logBase = *reinterpret_cast<uint8_t**>(player + 0xE9A0) + 0x54;
        for (uint32_t i = 0; i < 0x19; ++i) {
            if (*reinterpret_cast<uint32_t*>(logBase + i * 0x40) == qid) {
                slot = reinterpret_cast<QuestLogSlot_w405*>(logBase + i * 0x40);
                break;
            }
        }
    }

    uint32_t t = rec->typeFlags04 - 3;
    if ((t & 0xFFFFFFFD) != 0) {
        if (!slot) {
            return 0;
        }
    }
    if (slot && (slot->flags04 & 2)) {
        return 0;
    }

    uint32_t cnt = *reinterpret_cast<const uint32_t*>(g_data_1431B7C00);
    auto* arr = reinterpret_cast<const AutoAcceptEnt_w405*>(g_data_1431B7DC0);
    for (uint32_t i = 0; i < cnt; ++i) {
        if (arr[i].questId == qid) {
            if ((arr[i].flags & 1) == 0 && (arr[i].flags & 2) != 0) {
                return 0;
            }
            break;
        }
    }

    if (requireObjs && rec->objCount == 0 && (rec->flags60 & 2) == 0) {
        return 0;
    }
    if ((rec->flags60 & 2) && slot && (slot->flags04 & 1) == 0) {
        return 0;
    }

    for (uint64_t i = 0; i < rec->objCount; ++i) {
        QuestObj_w405* obj = &rec->objs[i];
        if ((obj->flags & 4) != 0) {
            continue;
        }
        if (obj->type == 1 && itemId != 0 && itemCount != 0 && obj->targetId == itemId) {
            if (itemCount < obj->reqCount) {
                return 0;
            }
            continue;
        }
        if (!reinterpret_cast<CheckObjFn>(&sub_1417C2FB0)(
                player, rec, reinterpret_cast<uint8_t*>(obj))) {
            return 0;
        }
    }

    reinterpret_cast<PlaySndFn>(&sub_14167ABA0)(0x21);
    return 1;
}

} // namespace wow
