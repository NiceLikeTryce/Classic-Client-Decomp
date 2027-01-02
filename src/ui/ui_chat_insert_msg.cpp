#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void sub_14109B8F0(int32_t); // 0x14109B8F0
extern void sub_14109B900(void*, int32_t); // 0x14109B900
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t sub_1416874D0(void* a); // 0x1416874D0
extern void* sub_14179A650(void*, const void*); // 0x14179A650
extern void* sub_14179C330(void*); // 0x14179C330
extern uint8_t g_data_142BBAC80[]; // 0x142BBAC80
extern uint8_t g_data_142BBAD20[]; // 0x142BBAD20
extern uint8_t g_data_142BBAD60[]; // 0x142BBAD60
extern uint8_t g_data_1431A6AC0[]; // 0x1431A6AC0
}

namespace wow {

struct Guid128_w337 {
    uint64_t lo;
    uint64_t hi;
};

struct ChanMsg_w337 {
    int32_t  channelId;   // +0x00
    uint8_t  pad04[0x14];
    int32_t  timestamp;   // +0x18
    uint8_t  pad1C[0x14];
};
static_assert(sizeof(ChanMsg_w337) == 0x30, "ChanMsg_w337");

struct ChanMsgNode_w337 {
    ChanMsgNode_w337* prev;       // +0x00
    ChanMsgNode_w337* next;       // +0x08
    int32_t           channelId;  // +0x10
    uint8_t           pad14[0x14];
    int32_t           timestamp;  // +0x28
    uint8_t           pad2C[0x14];
};
static_assert(offsetof(ChanMsgNode_w337, timestamp) == 0x28, "timestamp");

struct ChanList_w337 {
    ChanMsgNode_w337* prev;
    ChanMsgNode_w337* next;
    uint64_t          count;
};

struct ChanMapEntry_w337 {
    uint8_t  pad00[0x28];
    uint32_t index; // +0x28
};

// 0x14179B5D0 (511B) - Chat_InsertOrderedMessage
void Chat_InsertOrderedMessage_w337(const Guid128_w337* guid, const ChanMsg_w337* msg, uint8_t notify) {
    using GetListFn   = ChanList_w337*(__fastcall*)(void*, const Guid128_w337*);
    using AllocNodeFn = ChanMsgNode_w337*(__fastcall*)(ChanList_w337*);
    using FindMapFn   = void(__fastcall*)(void*, ChanMapEntry_w337**, const Guid128_w337*);
    using GetMeFn     = Guid128_w337*(__fastcall*)();
    using NotifyMeFn  = void(__fastcall*)(int32_t);
    using CheckFn     = bool(__fastcall*)(void*);
    using NotifyOthFn = void(__fastcall*)(Guid128_w337*, int32_t);

    void* mgr = reinterpret_cast<void*>(g_data_142BBAC80);
    ChanList_w337* list = reinterpret_cast<GetListFn>(&sub_14179A650)(mgr, guid);
    auto* head = reinterpret_cast<ChanMsgNode_w337*>(list);

    const auto* modeTbl = reinterpret_cast<const int32_t*>(g_data_142BBAD60);
    const auto* prioTbl = reinterpret_cast<const int32_t*>(g_data_142BBAD20);

    const auto allocNode = reinterpret_cast<AllocNodeFn>(&sub_14179C330);
    bool inserted = false;
    int32_t index = 0;

    if (modeTbl[msg->channelId] == 2) {
        int32_t myPrio = prioTbl[msg->channelId];
        for (ChanMsgNode_w337* cur = head->next; cur != head; cur = cur->next) {
            if (inserted) break;
            int32_t curPrio = prioTbl[cur->channelId];
            bool before = false;
            if (myPrio > curPrio || modeTbl[cur->channelId] != 2) {
                before = true;
            } else if (myPrio == curPrio && cur->timestamp != 0 && (msg->timestamp - cur->timestamp) > 0) {
                before = true;
            }
            if (before) {
                ChanMsgNode_w337* n = allocNode(list);
                if (n) {
                    *reinterpret_cast<ChanMsg_w337*>(&n->channelId) = *msg;
                    n->prev = cur->prev;
                    n->next = cur;
                    cur->prev = n;
                    n->prev->next = n;
                    ++list->count;
                }
                inserted = true;
            } else {
                ++index;
            }
        }
    }

    if (!inserted) {
        ChanMsgNode_w337* n = allocNode(list);
        if (n) {
            *reinterpret_cast<ChanMsg_w337*>(&n->channelId) = *msg;
            n->prev = head->prev;
            n->next = head;
            head->prev = n;
            n->prev->next = n;
            ++list->count;
        }
        ChanMapEntry_w337* ent = nullptr;
        reinterpret_cast<FindMapFn>(&sub_1406EF440)(mgr, &ent, guid);
        index = ent ? (static_cast<int32_t>(ent->index) - 1) : -1;
    }

    if (notify != 0) {
        Guid128_w337* me = reinterpret_cast<GetMeFn>(&w98b_pguid_141268770)();
        if (me->lo == guid->lo && me->hi == guid->hi) {
            reinterpret_cast<NotifyMeFn>(&sub_14109B8F0)(index);
        } else if (reinterpret_cast<CheckFn>(&sub_1416874D0)(
                       reinterpret_cast<void*>(g_data_1431A6AC0))) {
            Guid128_w337 g = *guid;
            reinterpret_cast<NotifyOthFn>(&sub_14109B900)(&g, index);
        }
    }
}

} // namespace wow
