#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldIdVec {
    u32* data;
    u64 count;
};

struct WldTicketRecord {
    u8 pad0[0x28];
    char title[0x201];
    char subText[0x101];
    char bodyText[0x86];
    i32 flagId;
    u8 hasFlagId;
    u8 pad3B5[0x0F];
    char altTitle[0x201];
    char altSubText[0x101];
    u8 flag6C6;
};

struct WldTicketOwner {
    u8 pad0[0x340];
    const char* primaryName;
};

struct WldTicketLimits {
    u8 pad0[0x740];
    float ratio;
    u8 pad744[0x18];
    i32 state;
};

struct WldTicketGlobal {
    u8 pad0[0xE9A0];
    WldTicketLimits* limits;
};

struct WldTicketHeader {
    u8 guidData[0x20];
    u8 pad20[0x38D];
    u8 tailFlag;
};

struct WldTicketPayload {
    u8 raw0[0x20];
    u8 guidBytes[0x20];
    u8 pad40[0x08];
    char textA[0x201];
    char textB[0x101];
    u8 pad34A[0x3E];
    u32 ids[3];
    u8 pad394[0x20];
};

struct WldChannelSlot {
    u8 pad0[0x04];
    char name[0x9C];
    u32 channelId;
    u8 padA4[0x0C];
    i32 channelKind;
    u8 padB4[0x87];
    u8 pendingLeave;
    u8 pendingSync;
};

struct WldChannelMsg {
    u8 pad0[0x20];
    char channelName[0x80];
    u32 flags;
    u32 channelId;
    u64 senderGuid;
    u8 colorBytes[0x10];
    char extraText[0x40];
};

struct WldQueueOwner {
    u8 pad0[0x50];
    u32 ownerFlags;
};

struct WldQueueNode {
    u8 pad0[0x10];
    WldQueueOwner* owner;
    u8 pad18[0x20];
    u16 stateFlags;
    u8 pad3A[0x12];
    i32 startTime;
    i32 endTime;
};

struct WldQueueLink {
    WldQueueNode* next;
    u64 prevTagged;
};

struct WldQueueList {
    u32 listFlags;
    u8 pad4[0x24];
    i32 linkOffset;
    u32 pad2C;
    WldQueueNode* sentinel;
    u64 headTagged;
    u8 pad40[0x32C];
    i32 nextWakeTime;
};

struct WldSubItem200 {
    u8 flag0;
    u8 pad1[3];
    i32 id4;
    u8 block8[0x78];
    void* vecData;
    u64 vecCount;
    u64 vecCap;
    u8 block98[0x18];
    i32 tailA;
    i32 tailB;
    i32 tailC;
    i32 tailD;
    u8 tailFlag;
};

struct WldSubItemVec {
    WldSubItem200* data;
    u64 count;
    u64 capAndFlag;
};

constexpr u64 kWldCapMask = 0x7FFFFFFFFFFFFFFFULL;

extern "C" {
extern WldTicketRecord* g_wld_ticket_rec; // 0x1431B7858
extern WldTicketHeader* g_wld_ticket_hdr; // 0x1431B7858
extern void* g_wld_ticket_db2; // 0x142CE2C90
extern u32 g_wld_chan_count; // 0x1431A4720
extern WldChannelSlot* g_wld_chan_array; // 0x1431A4728
extern u8 g_wld_chan_active; // 0x143172A71
extern u8 g_wld_chan_active_copy; // 0x143174110
extern u8 g_wld_chan_active_aux; // 0x143172A71
extern u64 g_wld_chan_handle; // 0x1431A5368
extern char g_wld_chan_name_buf[64]; // 0x143174110
extern void* g_wld_chan_def_ctx; // 0x1427F6578
extern i32 g_wld_queue_now; // 0x142F9205C
WldTicketOwner* wld_ticket_find_owner(const char* name); // 0x141791900
const u8* wld_ticket_db2_find(void* table, u32 id, u32 zero, void* extra); // 0x1408644b0
const char* wld_ticket_flag_name(i32 flagId); // 0x1417bea10
u8 wld_ticket_copy_sanitized(const char* src, char* dst, u32 maxChars, u32 bufSize, u8 allowNewline); // 0x1409a0400
WldTicketGlobal* wld_ticket_global_get(void); // 0x1412696f0
void wld_ticket_packet_init(void* pkt); // 0x140a82980
void wld_ticket_packet_send(void* pkt); // 0x1402bd910
void wld_chan_dispatch(u32 id, const char* name, u64 guid, u32 flags, const void* color); // 0x141610f50
i32 wld_str_cmp_ci(const char* a, const char* b, u32 maxLen); // 0x14020c4f0
void wld_chan_fire_event(void* ctx, u32 eventId, void* payload); // 0x1416074e0
void wld_q_enqueue_mode(WldQueueList* list, WldQueueNode* node, i32 mode, i32 arg, i32 zero); // 0x14131ade0
void wld_q_detach(WldQueueNode* node); // 0x1405f3ca0
void wld_q_owner_notify(WldQueueOwner* owner, i32 a, i32 b); // 0x14131b330
void wld_q_reschedule(WldQueueList* list, i32 mode); // 0x141319920
WldSubItem200* wld_sub200_insert_prep(WldSubItemVec* vec, WldSubItem200* pos, WldSubItem200* src); // 0x140ac1b60
void wld_sub200_copy_block(void* dst, const void* src); // 0x140aeb6c0
void wld_sub200_copy_a(void* dst, const void* src); // 0x140ac95b0
void wld_sub200_copy_b(void* dst, const void* src); // 0x140ac9690
void wld_sub200_dtor_b(void* ptr); // 0x140a42cc0
void wld_sub200_dtor_block(void* ptr); // 0x1406db640
void* wld_sub200_alloc(u64 bytes, u32 pool, const char* tag, i32 line, u32 flags); // 0x14020bca0
void wld_sub200_free(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020bd90
}

inline i32 min_valid_time(i32 a, i32 b) {
    if (a == -1) return b;
    if (b == -1) return a;
    return (a < b) ? a : b;
}

inline void copy_str_bounded(char* dst, const char* src, u32 limit) {
    u32 i = 0;
    for (; i < limit; ++i) {
        char c = src[i];
        dst[i] = c;
        if (!c) return;
    }
    dst[i] = '\0';
}

} // namespace

// 0x141798E40 (real 0x141799A40, 775B) — Validate & submit ticket/report payload
extern "C" u8 wld_ticket_submit_request(const WldIdVec* idList) {
    if (!g_wld_ticket_rec) return 0;
    WldTicketOwner* owner = wld_ticket_find_owner("ticket");
    if (!owner) return 0;

    bool found = false;
    for (u64 i = 0; i < idList->count; ++i) {
        u32 extra = 0;
        if (wld_ticket_db2_find(g_wld_ticket_db2, idList->data[i], 0, &extra)) {
            found = true;
            break;
        }
    }
    if (!found) return 0;

    WldTicketRecord* rec = g_wld_ticket_rec;
    const char* nameCheck = rec->hasFlagId ? wld_ticket_flag_name(rec->flagId) : rec->altSubText;
    const char* titleSrc = (nameCheck && *nameCheck == '\0') ? rec->title : "";
    const char* subSrc = (std::strcmp(owner->primaryName, rec->altTitle) == 0) ? rec->subText : owner->primaryName;
    const char* bodySrc = (rec->flag6C6 == 0) ? rec->bodyText : "";

    char titleBuf[0x201]{};
    char subBuf[0x101]{};
    char bodyBuf[0x81]{};
    if (!wld_ticket_copy_sanitized(titleSrc, titleBuf, 0x80, 0x200, 1)) return 0;
    if (!wld_ticket_copy_sanitized(subSrc, subBuf, 0x40, 0x100, 1)) return 0;
    if (!wld_ticket_copy_sanitized(bodySrc, bodyBuf, 0x20, 0x80, 1)) return 0;

    WldTicketGlobal* g = wld_ticket_global_get();
    if (!g || g->limits->ratio < 0.0f || g->limits->state < 0) return 0;

    WldTicketPayload pkt{};
    wld_ticket_packet_init(&pkt);
    std::memcpy(pkt.guidBytes, g_wld_ticket_hdr->guidData, 0x20);
    pkt.ids[0] = (idList->count > 0) ? idList->data[0] : 0;
    pkt.ids[1] = (idList->count > 1) ? idList->data[1] : 0;
    pkt.ids[2] = (idList->count > 2) ? idList->data[2] : 0;
    copy_str_bounded(pkt.textA, titleBuf, 0x200);
    copy_str_bounded(pkt.textB, bodyBuf, 0x80);
    wld_ticket_packet_send(&pkt);
    return 1;
}

// 0x1416094E0 (real 0x14160A0E0, 730B) — Handle channel status update & dispatch UI event
extern "C" void wld_channel_handle_update(const WldChannelMsg* msg) {
    WldChannelSlot* slot = nullptr;
    if (msg->channelId != 0) {
        for (u32 i = 0; i < g_wld_chan_count; ++i) {
            if (g_wld_chan_array[i].channelId == msg->channelId) {
                slot = &g_wld_chan_array[i];
                break;
            }
        }
    } else {
        for (u32 i = 0; i < g_wld_chan_count; ++i) {
            if (wld_str_cmp_ci(g_wld_chan_array[i].name, msg->channelName, 0x7FFFFFFFu) == 0) {
                slot = &g_wld_chan_array[i];
                break;
            }
        }
    }

    u8 colorCopy[16]{};
    std::memcpy(colorCopy, msg->colorBytes, sizeof(colorCopy));
    wld_chan_dispatch(msg->channelId, msg->channelName, msg->senderGuid, msg->flags, colorCopy);

    if (slot) {
        if (slot->pendingLeave) {
            slot->pendingLeave = 0;
            return;
        }
        if (slot->channelKind == 0 && g_wld_chan_active == 1 &&
            wld_str_cmp_ci(slot->name, g_wld_chan_name_buf, 0x7FFFFFFFu) == 0) {
            g_wld_chan_handle = 0;
            g_wld_chan_active = 0;
            g_wld_chan_active_copy = 0;
            g_wld_chan_active_aux = 0;
        }
        if (slot->pendingSync) {
            slot->pendingSync = 0;
            if (slot->channelId != 0) {
                return;
            }
        }
    }

    u8 evBuf[0xC0]{};
    std::memcpy(evBuf + 0x10, &msg->channelName, sizeof(const char*));
    wld_chan_fire_event(g_wld_chan_def_ctx, 0x15u, evBuf);
    if (msg->extraText[0] != '\0') {
        u8 extraBuf[0xC0]{};
        wld_chan_fire_event(g_wld_chan_def_ctx, 0x15u, extraBuf);
    }
}

// 0x140B0C762 (real 0x140B0D362, 718B) — Replace/insert range of WldSubItem200 records
extern "C" void wld_sub200_replace_all(WldSubItemVec* dst, const WldSubItemVec* src) {
    u64 count = src->count;
    u64 cap = dst->capAndFlag & kWldCapMask;
    if (count <= cap) {
        WldSubItem200* inserted = wld_sub200_insert_prep(dst, dst->data, src->data);
        for (u64 i = 0; i < count; ++i) {
            WldSubItem200* out = &inserted[i];
            const WldSubItem200* in = &src->data[i];
            out->flag0 = in->flag0;
            out->id4 = in->id4;
            wld_sub200_copy_block(out->block8, in->block8);
            wld_sub200_copy_a(&out->vecData, &in->vecData);
            wld_sub200_copy_b(out->block98, in->block98);
            out->tailA = in->tailA;
            out->tailB = in->tailB;
            out->tailC = in->tailC;
            out->tailD = in->tailD;
            out->tailFlag = in->tailFlag;
        }
        dst->count = count;
        return;
    }

    for (u64 i = 0; i < dst->count; ++i) {
        WldSubItem200* cur = &dst->data[i];
        wld_sub200_dtor_b(cur->block98);
        if (static_cast<i64>(cur->vecCap) >= 0) {
            wld_sub200_free(cur->vecData, "WldSub200Vec", -6, 0);
            cur->vecData = nullptr;
        }
        wld_sub200_dtor_block(cur->block8);
    }
    if (static_cast<i64>(dst->capAndFlag) >= 0) {
        wld_sub200_free(dst->data, "WldSub200Vec", -6, 0);
        dst->data = nullptr;
    }
    auto* nextBuf = static_cast<WldSubItem200*>(wld_sub200_alloc(count * sizeof(WldSubItem200), 0x0Bu, "WldSub200Vec", -6, 0));
    for (u64 i = 0; i < count; ++i) {
        WldSubItem200* out = &nextBuf[i];
        const WldSubItem200* in = &src->data[i];
        out->flag0 = in->flag0;
        out->id4 = in->id4;
        wld_sub200_copy_block(out->block8, in->block8);
        wld_sub200_copy_a(&out->vecData, &in->vecData);
        wld_sub200_copy_b(out->block98, in->block98);
        out->tailA = in->tailA;
        out->tailB = in->tailB;
        out->tailC = in->tailC;
        out->tailD = in->tailD;
        out->tailFlag = in->tailFlag;
    }
    dst->data = nextBuf;
    dst->count = count;
    dst->capAndFlag = count & kWldCapMask;
}

// 0x14130E530 (real 0x14130F130, 713B) — Update scheduled timer queue node
extern "C" i32 wld_queue_schedule_node(WldQueueList* list, WldQueueNode* node, i32 baseTime, i32 delay, i32 slotKind, i32 extra) {
    if ((node->owner->ownerFlags & 0x88000u) != 0u) {
        return 0;
    }
    if ((node->stateFlags & 2u) != 0u && slotKind == 1) {
        return 1;
    }
    if ((node->stateFlags & 1u) != 0u && slotKind == 0) {
        return 1;
    }
    if (delay <= 0) {
        wld_q_enqueue_mode(list, node, (slotKind == 0) ? 1 : 2, extra, 0);
        return 0;
    }
    if (delay <= g_wld_queue_now) {
        delay = g_wld_queue_now + 1;
    }
    i32 targetTime = (baseTime + delay == -1) ? 0 : (baseTime + delay);
    if (slotKind == 0) {
        node->startTime = targetTime;
        if (node->endTime != -1 && (targetTime - node->endTime) > 0) {
            return 1;
        }
    } else {
        node->endTime = targetTime;
        if (slotKind == 1 && node->startTime != -1 && (targetTime - node->startTime) > 0) {
            return 1;
        }
    }

    wld_q_detach(node);
    WldQueueNode* cur = ((list->headTagged & 1ULL) == 0ULL)
        ? reinterpret_cast<WldQueueNode*>(list->headTagged)
        : nullptr;
    WldQueueNode* insertBefore = nullptr;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
        i32 curTime = min_valid_time(cur->startTime, cur->endTime);
        if (targetTime < curTime) {
            insertBefore = cur;
            break;
        }
        u64 rawNext = 0;
        std::memcpy(&rawNext, reinterpret_cast<u8*>(cur) + list->linkOffset + 8, sizeof(rawNext));
        cur = ((rawNext & 1ULL) == 0ULL) ? reinterpret_cast<WldQueueNode*>(rawNext) : nullptr;
    }
    (void)insertBefore;

    if ((node->stateFlags & 2u) != 0u) {
        u16 masked = static_cast<u16>(node->stateFlags & 0xFFFCu);
        u16 prev = node->stateFlags & 3u;
        node->stateFlags = masked;
        if ((prev & 2u) != 0u) {
            u32 f = node->owner->ownerFlags;
            u32 dec = ((f >> 6) - 1u) << 6;
            node->owner->ownerFlags = (f & ~0xFC0u) | (dec & 0xFC0u);
        }
        u32 f2 = node->owner->ownerFlags;
        if ((((f2 >> 6) ^ f2) & 0x3Fu) == 0u && extra != 0) {
            wld_q_owner_notify(node->owner, 1, 0);
            return 0;
        }
    }

    if ((list->headTagged & 1ULL) == 0ULL && list->headTagged != 0ULL) {
        WldQueueNode* head = reinterpret_cast<WldQueueNode*>(list->headTagged);
        list->nextWakeTime = min_valid_time(head->startTime, head->endTime);
        wld_q_reschedule(list, 2);
        return 1;
    }
    list->listFlags &= ~2u;
    list->nextWakeTime = -1;
    return 1;
}
