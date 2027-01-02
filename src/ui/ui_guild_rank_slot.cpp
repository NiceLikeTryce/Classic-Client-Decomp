#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_140228F80(void*); // 0x140228F80
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_140475290(void* it); // 0x140475290
extern uint8_t sub_1406D8860(void* it, void* end); // 0x1406D8860
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern uint8_t sub_1409946F0(void* mgr); // 0x1409946F0
extern void sub_140A54D70(void* pkt); // 0x140A54D70
extern void sub_140A54E30(void* pkt); // 0x140A54E30
extern void* sub_141671E80(void* slot); // 0x141671E80
extern int32_t sub_1416720B0(uint32_t id, int32_t val, uint8_t slot); // 0x1416720B0
extern int32_t sub_141672C90(void* member, uint8_t slot); // 0x141672C90
extern void sub_141678180(const void* guid); // 0x141678180
extern void sub_1423688D0(void* it); // 0x1423688D0
extern uint8_t sub_142368A20(uint8_t slot); // 0x142368A20
extern void sub_142368AD0(void* end); // 0x142368AD0
extern uint8_t g_data_142BB7448[]; // 0x142BB7448
extern uint8_t g_data_142BB7498[]; // 0x142BB7498
extern uint8_t g_data_1431A6831[]; // 0x1431A6831
extern uint8_t g_data_1431A6900[]; // 0x1431A6900
}

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct RaidSlotState {
    Guid128 guid;        // +0x00
    uint32_t pad10;      // +0x10
    int32_t values[6];   // +0x14..+0x2B
};
static_assert(sizeof(RaidSlotState) == 0x2C || offsetof(RaidSlotState, values) == 0x14, "values offset");

struct RaidSlotStride {
    Guid128 guid;        // +0x00
    uint32_t pad10;      // +0x10
    int32_t values[5];   // +0x14..+0x27
};
static_assert(sizeof(RaidSlotStride) == 0x28, "RaidSlotStride size mismatch");

struct GroupMemberObj {
    uint8_t pad0[0x10];
    uint32_t id;         // +0x10
    uint8_t pad14[0x14];
    uint32_t flags;      // +0x28
};

using InitPktAFn = void (*)(void* pkt);
using InitPktBFn = void (*)(void* pkt);
using SendPktFn = void (*)(void* pkt);
using IterInitFn = void (*)(void* it);
using IterEndFn = void (*)(void* end);
using IterNeqFn = uint8_t (*)(void* it, void* end);
using IterGetFn = const int8_t* (*)(void* it);
using IterNextFn = void (*)(void* it);
using FindMemberFn = void (*)(void* map, uint8_t** outNode, const void* guid);
using SyncMemberFn = void (*)(const void* guid);
using GetSlotValFn = int32_t (*)(void* member, uint8_t slot);
using CanUpdateFn = uint8_t (*)(void* mgr);
using IsValidSlotFn = uint8_t (*)(uint8_t slot);
using GetMemberObjFn = GroupMemberObj* (*)(void* slot);
using CheckSlotFn = int32_t (*)(uint32_t id, int32_t val, uint8_t slot);

const auto fn_initPktA = reinterpret_cast<InitPktAFn>(&sub_140A54D70);
const auto fn_initPktB = reinterpret_cast<InitPktBFn>(&sub_140A54E30);
const auto fn_sendPkt = reinterpret_cast<SendPktFn>(&sub_1402BD910);
const auto fn_iterInit = reinterpret_cast<IterInitFn>(&sub_140475290);
const auto fn_iterEnd = reinterpret_cast<IterEndFn>(&sub_142368AD0);
const auto fn_iterNeq = reinterpret_cast<IterNeqFn>(&sub_1406D8860);
const auto fn_iterGet = reinterpret_cast<IterGetFn>(&sub_140228F80);
const auto fn_iterNext = reinterpret_cast<IterNextFn>(&sub_1423688D0);
const auto fn_findMember = reinterpret_cast<FindMemberFn>(&sub_1406EF440);
const auto fn_syncMember = reinterpret_cast<SyncMemberFn>(&sub_141678180);
const auto fn_getSlotVal = reinterpret_cast<GetSlotValFn>(&sub_141672C90);
const auto fn_canUpdate = reinterpret_cast<CanUpdateFn>(&sub_1409946F0);
const auto fn_isValidSlot = reinterpret_cast<IsValidSlotFn>(&sub_142368A20);
const auto fn_getMemberObj = reinterpret_cast<GetMemberObjFn>(&sub_141671E80);
const auto fn_checkSlot = reinterpret_cast<CheckSlotFn>(&sub_1416720B0);

static RaidSlotStride* const g_slots = reinterpret_cast<RaidSlotStride*>(g_data_1431A6900);
static void* const g_memberMap = reinterpret_cast<void*>(g_data_142BB7448);
static const uint8_t* const g_enabled = reinterpret_cast<const uint8_t*>(g_data_1431A6831);
static void* const g_mgrState = reinterpret_cast<void*>(g_data_142BB7498);

} // namespace

// 0x1416765C0 (427B) - UiGuildRank_AssignMember
void UiGuildRank_AssignMember(int8_t slotIdx, const Guid128* guid, int32_t loadValues) {
    RaidSlotStride* slot = g_slots + slotIdx;
    uint8_t pkt[0x50]{};
    fn_initPktA(pkt);
    *reinterpret_cast<Guid128*>(pkt + 0x20) = *guid;
    pkt[0x30] = static_cast<uint8_t>(slotIdx);
    fn_sendPkt(pkt);
    slot->guid = *guid;

    uint8_t it = 0;
    uint8_t end = 0;
    fn_iterInit(&it);
    fn_iterEnd(&end);
    while (fn_iterNeq(&it, &end)) {
        const int8_t idx = *fn_iterGet(&it);
        slot->values[idx] = 0;
        fn_iterNext(&it);
    }

    if ((guid->hi >> 58) == 0) {
        return;
    }
    uint8_t* node = nullptr;
    fn_findMember(g_memberMap, &node, guid);
    if (!node) {
        return;
    }
    void* member = node + 0x18;
    if (loadValues && slotIdx == 0) {
        fn_syncMember(guid);
        fn_iterInit(&it);
        fn_iterEnd(&end);
        while (fn_iterNeq(&it, &end)) {
            const int8_t idx = *fn_iterGet(&it);
            slot->values[idx] = fn_getSlotVal(member, static_cast<uint8_t>(idx));
            fn_iterNext(&it);
        }
    }
}

// 0x141676770 (284B) - UiGuildRank_SetSlotValue
void UiGuildRank_SetSlotValue(int8_t slotIdx, int32_t value, int8_t fieldIdx) {
    if (!*g_enabled || !fn_canUpdate(g_mgrState)) {
        return;
    }
    RaidSlotStride* slot = g_slots + slotIdx;
    if (!fn_isValidSlot(static_cast<uint8_t>(fieldIdx))) {
        return;
    }
    if (slot->values[fieldIdx] == value) {
        return;
    }
    GroupMemberObj* obj = fn_getMemberObj(slot);
    if (!obj || (obj->flags & 0x0Cu) != 0) {
        return;
    }

    uint8_t pkt[0x40]{};
    fn_initPktB(pkt);
    const int32_t ok = fn_checkSlot(obj->id, value, static_cast<uint8_t>(fieldIdx));
    uint32_t bit = 0;
    if (fieldIdx == 0) bit = 0x10u;
    else if (fieldIdx == 1) bit = 0x20u;
    else if (fieldIdx == 2) bit = 0x40u;
    else return;

    if (ok) {
        *reinterpret_cast<uint32_t*>(pkt + 0x30) = 1;
        obj->flags |= bit;
    } else {
        *reinterpret_cast<uint32_t*>(pkt + 0x30) = 2;
        obj->flags &= ~bit;
    }
    *reinterpret_cast<Guid128*>(pkt + 0x20) = slot->guid;
    *reinterpret_cast<uint32_t*>(pkt + 0x34) = bit;
    fn_sendPkt(pkt);
    slot->values[fieldIdx] = value;
}

} // namespace wow
