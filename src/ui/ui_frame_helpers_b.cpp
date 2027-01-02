#include "wow/ui.h"

#include <cstdint>
#include <cstring>

using u64 = uint64_t;

struct UiQuestSlotEntry;
struct UiQuestRecord;

extern "C" {
extern void sub_1415D6B20(uint32_t a, uint32_t b); // 0x1415d6b20
extern uint32_t sub_14140C810(const void* slot); // 0x14140c810
extern void sub_141768010(); // 0x141768010
extern void sub_141A32700(const void* slot); // 0x141a32700
extern void sub_1415484F0(uint32_t zero, uint32_t id); // 0x1415484f0
extern void sub_142524710(); // 0x142524710
extern void sub_141C459E0(void* outDate); // 0x141c459e0
extern void sub_141C45E80(void* date, int32_t delta, uint32_t flag); // 0x141c45e80
extern void sub_141C46100(void* date, int32_t delta); // 0x141c46100
extern void sub_1401FEB10(void* str, size_t len); // 0x1401feb10
extern void sub_1404FF230(void* dst, const void* src, size_t len); // 0x1404ff230
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_14027EF90(void* entry); // 0x14027ef90
extern void sub_14194E6F0(void* entry); // 0x14194e6f0
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern int32_t sub_1405908A0(void* L, int32_t idx); // 0x1405908a0
extern bool sub_1417C2CD0(int32_t id); // 0x1417c2cd0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern bool sub_1417C9980(void* rec); // 0x1417c9980
extern void sub_14109B5B0(int32_t id); // 0x14109b5b0
extern void sub_1421D2710(void* buf, uint64_t newSize); // 0x1421d2710
extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404ffa10
extern void sub_141AFDE70(void* node, uint32_t flag); // 0x141afde70
extern void sub_141B4EB70(void* mgr, void* node); // 0x141b4eb70
extern uint16_t sub_14174BC00(uint8_t* rec); // 0x14174bc00
extern int8_t sub_14174B1F0(uint8_t* rec); // 0x14174b1f0
extern UiQuestRecord* sub_1406F42C0(void* cache, const UiQuestSlotEntry* entry, void* key, void (*cb)(), uint64_t arg4, uint64_t arg5); // 0x1406f42c0
extern void sub_1417C45D0(); // 0x1417c45d0
extern void* sub_141638050(const void* guid); // 0x141638050
extern const char* sub_1412CFB60(void* unit, u64 a2, u64 a3, u64 a4); // 0x1412cfb60
extern void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4); // 0x1409bc490
extern void sub_14020B810(char* dst, uint64_t cap, const char* fmt, ...); // 0x14020b810

extern int32_t g_uiLootActive_143170A54; // 0x143170a54
extern uint32_t g_uiLootId_143170A30; // 0x143170a30
extern uint32_t g_uiLootFlags_143170A34; // 0x143170a34
extern uint32_t g_uiLootParam_143170A38; // 0x143170a38
extern uint8_t g_uiLootMode_143170A50; // 0x143170a50
extern uint32_t g_uiLootExtra_1431709E4; // 0x1431709e4
extern uint32_t g_uiLootTriggered_143170A3C; // 0x143170a3c
extern int32_t g_uiQuestSelectedId_1431B7008; // 0x1431b7008
extern int32_t g_uiQuestActiveId_1431B700C; // 0x1431b700c
extern int32_t g_uiQuestSlotCount_1431B7000; // 0x1431b7000
extern uint8_t g_uiQuestSlots_1431B71C0[]; // 0x1431b71c0
extern uint8_t g_uiQuestDbcTable_142D13BF0[]; // 0x142d13bf0
extern uint8_t g_uiItemSetList_142BB97E8[]; // 0x142bb97e8
extern uint8_t g_uiItemSetDbc_142CECEF0[]; // 0x142cecef0
extern uint8_t g_uiQuestCache_142B8E010[]; // 0x142b8e010
extern uint8_t g_uiQuestNameDbc_142D0F440[]; // 0x142d0f440
extern uint8_t g_uiNameCache_142B8DE90[]; // 0x142b8de90
}

// 0x1415f0760 (168B) - ui_activate_target_entry_slot
extern "C" void sub_1415F0760(const uint32_t* slot, uint32_t param, uint8_t mode, uint32_t extra) {
    if (g_uiLootActive_143170A54 == 0 && mode != 6u) {
        return;
    }
    sub_1415D6B20(1u, 1u);
    const uint32_t id = slot[0];
    if (id == 0u) {
        return;
    }
    g_uiLootId_143170A30 = id;
    g_uiLootFlags_143170A34 = sub_14140C810(slot);
    g_uiLootParam_143170A38 = param;
    g_uiLootMode_143170A50 = mode;
    g_uiLootExtra_1431709E4 = extra;
    if (mode == 6u) {
        sub_141768010();
        g_uiLootTriggered_143170A3C = 1u;
    }
    sub_141A32700(slot);
    sub_1415484F0(0u, slot[0]);
    sub_142524710();
}

// 0x1419342b0 (168B) - ui_calendar_add_offset
extern "C" uint32_t* sub_1419342B0(uint32_t* out, const uint32_t* in, int32_t delta) {
    uint32_t tmp[6] = {};
    sub_141C459E0(tmp);
    tmp[1] = in[5];
    tmp[0] = in[6];
    tmp[4] = in[2];
    tmp[5] = static_cast<uint32_t>(static_cast<int32_t>(in[4]) - 2000);
    tmp[2] = in[3];
    tmp[3] = in[1];
    sub_141C45E80(tmp, delta, 0u);
    out[5] = tmp[1];
    out[6] = tmp[0];
    out[2] = tmp[4];
    out[0] = 0u;
    out[4] = static_cast<uint32_t>(static_cast<int32_t>(tmp[5]) + 2000);
    out[3] = tmp[2];
    out[1] = tmp[3];
    return out;
}

namespace {
struct UiTaggedStrB {
    char* ptr;             // +0x00
    uint64_t len;          // +0x08
    uint64_t cap;          // +0x10
    char inlineBuf[0x10];  // +0x18
};

struct UiAddonEntry {
    uint8_t* prev;         // +0x00
    uint8_t* next;         // +0x08
    void* namePtr;         // +0x10
    uint64_t pad18;        // +0x18
    uint8_t sub20[0x50];   // +0x20
};

struct UiQuestSlotRaw {
    int32_t id;            // +0x00
    uint32_t pad04;        // +0x04
    uint8_t flags;         // +0x08
    uint8_t pad09[3];      // +0x09
};
static_assert(sizeof(UiQuestSlotRaw) == 12, "UiQuestSlotRaw size");

struct UiAlignedBuf {
    uint8_t* base;         // +0x00
    uint64_t size;         // +0x08
    uint64_t cap;          // +0x10
};

struct UiClearNode {
    uint8_t pad00[0x30];
    uint8_t flags;         // +0x30
    uint8_t pad31[7];
    uint32_t matchId;      // +0x38
};

struct UiClearMgr {
    uint8_t pad00[0x30];
    int32_t linkOff;       // +0x30
    uint8_t pad34[0x0c];
    uint64_t headRaw;      // +0x40
    uint8_t pad48[0x60];
    uint8_t subA8[0x20];   // +0xa8
    uint32_t count;        // +0xc8
};

struct UiSetNode {
    uint64_t pad00;
    uint8_t* next;         // +0x08
    int32_t id;            // +0x10
};

struct UiQuestRecHdr {
    uint8_t pad00[0x20];
    int32_t nameId;        // +0x20
};

struct UiEntryGuidInner {
    uint8_t pad00[0x68];
    uint8_t guid[16];      // +0x68
};

struct UiEntryGuidOuter {
    uint64_t pad00;
    const UiEntryGuidInner* inner; // +0x08
};
} // namespace

// 0x1418e6990 (167B) - ui_tagged_string_ctor_cstr
extern "C" uint8_t* sub_1418E6990(uint8_t* selfRaw, const char* src) {
    auto* self = reinterpret_cast<UiTaggedStrB*>(selfRaw);
    self->ptr = self->inlineBuf;
    self->len = 0u;
    uint64_t cap = 0x800000000000000fULL;
    self->cap = cap;
    self->inlineBuf[0] = '\0';
    size_t len = 0;
    if (src[0] != '\0') {
        while (src[len] != '\0') {
            ++len;
        }
    }
    cap |= 0xffULL;
    self->cap = cap;
    sub_1401FEB10(self, len);
    if (len != 0) {
        sub_1404FF230(self->ptr, src, len);
    }
    self->ptr[len] = '\0';
    self->len = len;
    return selfRaw;
}

// 0x14194ee20 (167B) - ui_addon_entry_scalar_dtor
extern "C" uint8_t* sub_14194EE20(uint8_t* selfRaw, uint32_t flags) {
    auto* self = reinterpret_cast<UiAddonEntry*>(selfRaw);
    sub_14020B190(self->namePtr,
                  "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\AddOns.cpp",
                  0x124, 0u);
    sub_14027EF90(self->sub20);
    sub_14194E6F0(self->sub20);
    uint8_t* prev = self->prev;
    if (prev != nullptr) {
        uint8_t* nxt = self->next;
        uint8_t** slot = nullptr;
        if ((reinterpret_cast<uintptr_t>(nxt) & 1u) == 0u && nxt != nullptr) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)) -
                                  *reinterpret_cast<int32_t*>(&reinterpret_cast<UiAddonEntry*>(prev)->next);
            slot = reinterpret_cast<uint8_t**>(nxt + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(nxt) & ~1ULL);
        }
        *slot = prev;
        reinterpret_cast<UiAddonEntry*>(prev)->next = self->next;
        self->prev = nullptr;
        self->next = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x70u);
    }
    return selfRaw;
}

// 0x1417afe10 (166B) - ui_lua_select_quest_entry
extern "C" int32_t sub_1417AFE10(void* L) {
    int32_t id = (sub_14058F500(L, 1) != 0) ? sub_1405908A0(L, 1) : g_uiQuestSelectedId_1431B7008;
    bool found = false;
    const auto* slots = reinterpret_cast<const UiQuestSlotRaw*>(g_uiQuestSlots_1431B71C0);
    for (uint32_t i = 0; i < 50u; ++i) {
        if ((slots[i].flags & 1u) == 0u && slots[i].id == id) {
            found = true;
            break;
        }
    }
    if (!found) {
        uint64_t handle = 0;
        if (!sub_1417C2CD0(id)) {
            id = 0;
        } else {
            uint8_t* rec = sub_1408638B0(g_uiQuestDbcTable_142D13BF0, id, 0u, &handle);
            if (rec == nullptr || !sub_1417C9980(rec)) {
                id = 0;
            }
        }
    }
    if (g_uiQuestActiveId_1431B700C != id) {
        g_uiQuestActiveId_1431B700C = id;
        sub_14109B5B0(id);
    }
    return 0;
}

// 0x1418e0490 (166B) - ui_aligned_buffer_append_u32
extern "C" uint64_t* sub_1418E0490(uint8_t* bufRaw, uint64_t* outOff, uint64_t count, const void* src) {
    auto* buf = reinterpret_cast<UiAlignedBuf*>(bufRaw);
    const uint64_t curSize = buf->size;
    const uint64_t byteLen = count * 4u;
    uint8_t* base = buf->base;
    const uint64_t srcRel = reinterpret_cast<uintptr_t>(src) - reinterpret_cast<uintptr_t>(base);
    const uint64_t alignedOff = (curSize + 3u) & ~3ULL;
    const uint64_t newSize = alignedOff + byteLen;
    if (buf->cap < newSize) {
        sub_1421D2710(buf, newSize);
    } else {
        sub_1404FFA10(base + alignedOff, 0, byteLen);
    }
    base = buf->base;
    buf->size = newSize;
    const void* copySrc = (srcRel < curSize) ? (base + srcRel) : src;
    sub_1404FF230(base + alignedOff, copySrc, byteLen);
    *outOff = alignedOff;
    return outOff;
}

// 0x141b4e750 (166B) - ui_scene_clear_matching_nodes
extern "C" void sub_141B4E750(uint8_t* mgrRaw, uint32_t matchId) {
    auto* mgr = reinterpret_cast<UiClearMgr*>(mgrRaw);
    sub_141AFDE70(mgr->subA8, 0u);
    mgr->count = 0u;
    const uint64_t rawHead = mgr->headRaw;
    uint8_t* nodeRaw = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = mgr->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        const uint64_t rawNext = *reinterpret_cast<uint64_t*>(nodeRaw + linkOff + 8);
        uint8_t* next = ((rawNext & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawNext);
        auto* node = reinterpret_cast<UiClearNode*>(nodeRaw);
        if ((node->flags & 0x30u) != 0u && node->matchId == matchId) {
            sub_141B4EB70(mgr, node);
        }
        nodeRaw = next;
    }
}

// 0x141756310 (165B) - ui_sum_matching_set_entries
extern "C" int32_t sub_141756310(int32_t targetId) {
    uint64_t rawHead = *reinterpret_cast<const uint64_t*>(g_uiItemSetList_142BB97E8);
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<UiSetNode*>(rawHead);
    int32_t total = 0;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        auto* next = reinterpret_cast<UiSetNode*>(node->next);
        uint64_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_uiItemSetDbc_142CECEF0, node->id, 0u, &handle);
        if (rec != nullptr) {
            uint8_t* inner = rec + 0xc;
            if (static_cast<int32_t>(static_cast<int16_t>(sub_14174BC00(inner))) == targetId) {
                total += static_cast<int32_t>(sub_14174B1F0(inner));
            }
        }
        node = next;
    }
    return total;
}

// 0x1417bf280 (165B) - ui_get_quest_category_name
extern "C" const char* sub_1417BF280(int32_t slotIdx) {
    if (slotIdx < 0 || slotIdx >= g_uiQuestSlotCount_1431B7000) {
        return nullptr;
    }
    const auto* slots = reinterpret_cast<const UiQuestSlotRaw*>(g_uiQuestSlots_1431B71C0);
    if ((slots[slotIdx].flags & 1u) != 0u) {
        return nullptr;
    }
    uint64_t key[2] = {0u, 0u};
    UiQuestRecord* rec = sub_1406F42C0(
        g_uiQuestCache_142B8E010,
        reinterpret_cast<const UiQuestSlotEntry*>(&slots[slotIdx]),
        key,
        &sub_1417C45D0,
        0u,
        0u);
    if (rec == nullptr) {
        return nullptr;
    }
    uint64_t handle = 0;
    const uint8_t* row = sub_1408638B0(
        g_uiQuestNameDbc_142D0F440,
        reinterpret_cast<const UiQuestRecHdr*>(rec)->nameId,
        0u,
        &handle);
    if (row == nullptr) {
        return nullptr;
    }
    const int32_t off = *reinterpret_cast<const int32_t*>(row);
    return (off == 0) ? "" : reinterpret_cast<const char*>(row + off);
}

// 0x1418efeb0 (165B) - ui_format_entry_guid_name
extern "C" float sub_1418EFEB0(const uint8_t* selfRaw, void* unused, char* outBuf, uint32_t outCap) {
    (void)unused;
    uint64_t guid[2] = {0u, 0u};
    const auto* self = reinterpret_cast<const UiEntryGuidOuter*>(selfRaw);
    if (self->inner != nullptr) {
        memcpy(guid, self->inner->guid, 16u);
    }
    const char* name = nullptr;
    void* unit = sub_141638050(guid);
    if (unit != nullptr) {
        name = sub_1412CFB60(unit, 0u, 1u, 0u);
    }
    if (name == nullptr) {
        void* cached = sub_1409BC490(g_uiNameCache_142B8DE90, guid, nullptr, 0u);
        if (cached != nullptr && reinterpret_cast<uintptr_t>(cached) != ~0ULL) {
            name = static_cast<const char*>(cached);
        }
    }
    if (name != nullptr) {
        sub_14020B810(outBuf, outCap, "%s", name);
    }
    return 0.0f;
}

// 0x141934360 (165B) - ui_calendar_add_months
extern "C" uint32_t* sub_141934360(uint32_t* out, const uint32_t* in, int32_t delta) {
    uint32_t tmp[6] = {};
    sub_141C459E0(tmp);
    tmp[1] = in[5];
    tmp[0] = in[6];
    tmp[4] = in[2];
    tmp[5] = static_cast<uint32_t>(static_cast<int32_t>(in[4]) - 2000);
    tmp[2] = in[3];
    tmp[3] = in[1];
    sub_141C46100(tmp, delta);
    out[5] = tmp[1];
    out[6] = tmp[0];
    out[2] = tmp[4];
    out[0] = 0u;
    out[4] = static_cast<uint32_t>(static_cast<int32_t>(tmp[5]) + 2000);
    out[3] = tmp[2];
    out[1] = tmp[3];
    return out;
}
