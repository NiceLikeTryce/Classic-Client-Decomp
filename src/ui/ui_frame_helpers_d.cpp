#include "wow/ui.h"

#include <cstdint>
#include <cstring>

struct UiCvarWriter;

extern "C" {
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern void sub_141631EC0(const char* src, char* dst, uint32_t cap); // 0x141631ec0
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern uint8_t* sub_1411F6DE0(uint32_t pool_id, uint32_t* out_idx, uint32_t flags); // 0x1411f6de0
extern void sub_141A70630(void* obj, void* a, void* b, void* c); // 0x141a70630
extern void sub_141A71D90(void* obj, void* owner); // 0x141a71d90
extern const uint64_t* sub_141949B00(uint64_t* outGuid, void* entry); // 0x141949b00
extern void sub_140A547A0(void* pkt); // 0x140a547a0
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern int32_t sub_14159CBF0(const void* frustum, const void* box); // 0x14159cbf0
extern void sub_141A90080(void* node, void* frustum, void* a, void* b); // 0x141a90080
extern void sub_14131A4E0(void* a, uint32_t b, const void* c); // 0x14131a4e0
extern void sub_14131A730(void* obj, uint32_t a, uint32_t b); // 0x14131a730
extern void sub_141317C30(void* p); // 0x141317c30
extern void sub_141410040(void* node); // 0x141410040
extern void sub_1415F2E00(const void* slot, uint32_t flag); // 0x1415f2e00
extern void sub_1415D7CE0(const void* guid, uint32_t flag); // 0x1415d7ce0
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void sub_141164E10(void* target, const float* minB, const float* maxB, const float* a, const float* b, uint8_t flag); // 0x141164e10
extern void* sub_141268AF0(); // 0x141268af0
extern void sub_14160CF80(); // 0x14160cf80
extern void sub_1416169F0(); // 0x1416169f0
extern void sub_140A84190(void* pkt); // 0x140a84190
extern void sub_140213950(void* vec, uint64_t newCap); // 0x140213950
extern void sub_14027D160(void* dst, const void* src); // 0x14027d160
extern void sub_1418DD6A0(void* map, void* outMember, uint8_t key); // 0x1418dd6a0
extern void sub_1418E2AE0(void* mgr, uint32_t id); // 0x1418e2ae0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_14071DDC0(void* obj); // 0x14071ddc0
extern void sub_141A27AB0(void* target, const void* a, uint8_t b, const void* c, uint8_t d); // 0x141a27ab0
extern void* sub_14085A220(void* field); // 0x14085a220
extern void sub_14071DF90(void* obj); // 0x14071df90
extern void sub_141AA9F10(void* slot); // 0x141aa9f10
extern void sub_141A8F970(void* node); // 0x141a8f970
extern void sub_140A17E40(const float* src, const float* mid, const float* quat, float* outMat); // 0x140a17e40
extern void sub_1416736B0(void* parent, uint32_t idx); // 0x1416736b0
extern void sub_141675E50(void* node, const void* a, uint32_t b); // 0x141675e50
extern void sub_141676B10(void* mgr, void* cb); // 0x141676b10
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern void sub_1406CA670(UiCvarWriter* writer, uint32_t questId); // 0x1406ca670
extern void sub_1406CE010(UiCvarWriter* writer); // 0x1406ce010
extern void sub_14020C390(char* dst, size_t size, const char* fmt, const char* mapName, uint32_t val); // 0x14020c390
extern void sub_141AAE270(uint8_t* group); // 0x141aae270
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020c530
extern void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags); // 0x1416068e0
extern void sub_14171C1B0(void* list, const char* text, uint32_t id); // 0x14171c1b0
extern void sub_141675690(void* obj); // 0x141675690
extern int32_t sub_1416983B0(void* frame); // 0x1416983b0
extern void sub_141768F00(int64_t id); // 0x141768f00
extern void sub_141A46200(void* outObj, void* src, void* outVec, uint32_t flags); // 0x141a46200
extern void sub_141A4B8A0(void* obj, void* outRef, uint32_t a, uint32_t b, uint32_t c); // 0x141a4b8a0
extern void sub_14020A400(void* p); // 0x14020a400
extern void sub_1408F12D0(void* region); // 0x1408f12d0

extern int32_t g_uiPendingB_1431C09FC; // 0x1431c09fc
extern uint8_t g_uiAreaNameDbc_142D16540[]; // 0x142d16540
extern uint8_t* g_uiPoolMgr_1432469F0; // 0x1432469f0
extern void* g_uiPoolObjVtbl_142830060; // 0x142830060
extern uint8_t g_uiSlotTable_1431A4E08[]; // 0x1431a4e08
extern uint32_t g_uiSlotTableCount_1431A4C00; // 0x1431a4c00
extern uint8_t g_uiGuidArray_1431C15F0[0x90]; // 0x1431c15f0
extern uint8_t g_uiActiveGuid_1431C15D8[16]; // 0x1431c15d8
extern uint32_t g_uiActiveGuidA_1431C15D0; // 0x1431c15d0
extern uint8_t g_uiActiveGuidB_1431C15D4; // 0x1431c15d4
extern uint64_t g_uiListHead_142BC47F8; // 0x142bc47f8
extern int32_t g_uiListOff_142BC47E8; // 0x142bc47e8
extern uint8_t* g_uiLightCtx_142CB24C0; // 0x142cb24c0
extern uint8_t g_uiLightFlag_142CB24D9; // 0x142cb24d9
extern uint32_t g_uiFlagA_1431735A0; // 0x1431735a0
extern uint32_t g_uiFlagB_1431735A4; // 0x1431735a4
extern uint32_t g_uiFlagC_142BB53A0; // 0x142bb53a0
extern uint32_t g_uiFlagD_1431A3A04; // 0x1431a3a04
extern uint32_t g_uiFlagE_143171E8C; // 0x143171e8c
extern uint8_t* g_uiCvarFlag_142C94318; // 0x142c94318
extern uint8_t g_uiVoiceMap_1431C0D30[]; // 0x1431c0d30
extern void* g_uiVoiceMgr_1431C0CD8; // 0x1431c0cd8
extern uint8_t g_uiVoiceReady_1431C0D68; // 0x1431c0d68
extern uint8_t g_uiWidgetNode_142BB6720[]; // 0x142bb6720
extern uint8_t g_uiWidgetFlagA_142BB6798; // 0x142bb6798
extern uint8_t g_uiWidgetFlagB_142BB6799; // 0x142bb6799
extern uint8_t* g_uiWidgetParent_142BB6728; // 0x142bb6728
extern uint8_t g_uiWidgetTag_1427FC698[]; // 0x1427fc698
extern void* g_uiWidgetCb_1427FC8C0; // 0x1427fc8c0
extern uint8_t g_uiWidgetMgr_142BB6620[]; // 0x142bb6620
extern uint32_t g_uiTutorials_1431A5D80[0x33]; // 0x1431a5d80
extern uint8_t g_uiChatDbc_142CF3B20[]; // 0x142cf3b20
extern uint8_t g_uiChatList_142BB8640[]; // 0x142bb8640
extern void* g_uiPanelVtbl_1427FC5F8; // 0x1427fc5f8
extern uint64_t g_uiFrameList_142BB69F8; // 0x142bb69f8
extern int32_t g_uiFrameOff_142BB69E8; // 0x142bb69e8
extern uint32_t g_uiTrackCount_1431D1F90; // 0x1431d1f90
extern uint32_t* g_uiTrackIds_1431D1F98; // 0x1431d1f98
}

namespace {
struct UiPoolHdrD {
    uint64_t pad00;
    uint32_t stride;       // +0x08
    uint32_t pad0c;
    volatile int64_t live; // +0x10
    volatile int64_t total;// +0x18
    uint64_t pad20;
    uint32_t poolId;       // +0x28
};

struct UiInviteEntry {
    uint64_t pad00;
    uint64_t guidLo;
    uint64_t guidHi;
};

struct UiInviteSelf {
    uint64_t selfLo;       // +0x00
    uint64_t pad08;        // +0x08
    UiInviteEntry** entries; // +0x10
    uint8_t pad18[0x10];
    uint32_t count;        // +0x28
    uint8_t pad2c[0x4d8];
    uint8_t blocked;       // +0x504
    uint8_t pad505[0x33];
    uint64_t targetHi;     // +0x538
};

struct UiInvitePkt {
    uint8_t pad00[0x20];
    uint64_t selfLo;       // +0x20
    uint64_t targetHi;     // +0x28
    uint8_t flag;          // +0x30
};

struct UiFrustumScene {
    uint8_t pad000[0x1e8];
    int32_t linkOff;
    uint8_t pad1ec[0x0c];
    uint64_t headRaw;
};
struct UiFrustumNode {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0xa8];
    uint8_t box[1];
};

struct UiSlotEntryD {
    uint8_t guid[16];      // -0x28
    uint32_t neg1;         // -0x18
    uint8_t pad[12];       // -0x14
    void* node;            // -0x08
    void* handle;          // +0x00
    uint32_t pad08;        // +0x08
    uint32_t state;        // +0x0c (at slot+8? wait: offsetof careful!)
};

struct UiCvarValD {
    uint8_t pad00[0x5c];
    uint32_t value;
};
struct UiLinkD {
    uint8_t* prev;
    uint8_t* next;
};
struct UiGuidSlotD {
    uint64_t lo;
    uint64_t hi;
};
struct UiGuidRowD {
    uint8_t pad00[0x10];
    UiGuidSlotD guid;
};
struct UiAreaRowD {
    uint32_t pad00;
    int32_t nameOff;
};

struct UiGroupListNode {
    uint8_t pad00[0x10];
    void* grp[2];          // +0x10
    uint8_t pad20[0x58];
    void* ptr[3];          // +0x78
};

struct UiLightBoxObj {
    uint8_t pad000[0x50];
    void* target;          // +0x50
    uint8_t pad058[0x5c4];
    float lightColor[16];  // +0x61c
    float lightParams[16]; // +0x65c
};

struct UiChatStatusState {
    uint8_t pad00[0x30];
    uint8_t flags;
};
struct UiChatStatusPlayer {
    uint8_t pad0000[0xe9a0];
    const UiChatStatusState* state;
};

struct UiVec40 {
    uint8_t* base;
    uint64_t count;
    uint64_t cap;
};

struct UiVoiceMemberBuf {
    void* ptr0;            // +0x00
    uint64_t pad08;        // +0x08
    int64_t cap0;          // +0x10
    uint8_t pad18[0x10];   // +0x18
    uint32_t id;           // +0x28
    uint8_t pad2c[0x1c];   // +0x2c
    void* ptr48;           // +0x48
    uint64_t pad50;        // +0x50
    int64_t cap48;         // +0x58
    uint8_t valid;         // +0x60
    uint8_t pad61[0x0f];   // +0x61
};

struct UiVoiceRefSelf {
    uint64_t pad00;
    uint8_t* obj;          // +0x08
    void** outSlot;        // +0x10
};
struct UiVoiceRefObj {
    uint8_t pad000[0x4e0];
    uint8_t a[0x60];       // +0x4e0
    uint8_t b[0x35e];      // +0x540
    uint8_t bits;          // +0x89e
};

struct UiSceneGroupD {
    uint8_t pad000[0x28];
    void* slots[0x18];     // +0x28
    uint8_t pad0e8[0x98];
    int32_t linkOff;       // +0x180
    uint8_t pad184[0x0c];
    uint64_t headRaw;      // +0x190
};

struct UiWidgetParentD {
    uint8_t pad00[0x68];
    uint8_t** items;       // +0x68
    uint32_t count;        // +0x70
};

struct UiChanMsgD {
    uint8_t pad00[0x20];
    uint32_t id;           // +0x20
    char text[1];          // +0x24
};

struct UiPanelCtrlD {
    void* vtbl;            // +0x00
    uint8_t clear08[0x78]; // +0x08
    void* parent;          // +0x80
    uint32_t panelId;      // +0x88
    uint32_t panelType;    // +0x8c
    uint32_t stateFlags;   // +0x90
    uint32_t pad94;        // +0x94
    uint64_t refCount;     // +0x98
    uint8_t clearA0[0x20]; // +0xa0
};

struct UiDirtyFrameD {
    uint8_t pad000[0x30];
    int32_t id;            // +0x30
    uint8_t pad034[0x54c];
    uint32_t flag580;      // +0x580
    uint8_t pad584[0x0c];
    uint8_t flag590;       // +0x590
    uint8_t pad591[0x27];
    uint32_t flag5b8;      // +0x5b8
};

struct UiTexCropSelf {
    uint8_t pad00[0x10];
    void* src;             // +0x10
    uint8_t pad18[0x08];
    uint8_t active;        // +0x20
};
struct UiTexRefRc {
    void** vtbl;           // +0x00
    uint8_t pad08[0x04];
    volatile int32_t count;// +0x0c
};
struct UiTexRefPair {
    void* ptr;             // +0x00
    UiTexRefRc* rc;        // +0x08
};

struct UiGuidArrD {
    uint32_t count0;       // +0x00
    uint32_t pad04;        // +0x04
    const uint8_t* ptr;    // +0x08
    uint8_t pad10[0x9f0];
    uint32_t countA00;     // +0xa00
};

struct UiRegionAlphaD {
    uint8_t pad000[0x2f0];
    uint8_t alpha0;        // +0x2f0
    uint8_t alpha1;        // +0x2f1
    uint8_t pad2f2[0x46];
    uint32_t src0;         // +0x338
    uint32_t dst0;         // +0x33c
    uint32_t src2;         // +0x340
    uint32_t dst2;         // +0x344
    uint32_t src1;         // +0x348
    uint32_t dst1;         // +0x34c
};

struct UiDispatchParentD {
    uint8_t pad00[0xd8];
    int32_t linkOff;       // +0xd8
    uint8_t padDc[0x0c];
    uint64_t headRaw;      // +0xe8
};
struct UiDispatchObjD {
    uint8_t pad000[0x48];
    void* sub;             // +0x48
    uint8_t pad050[0xee];
    uint16_t key;          // +0x13e
};
} // namespace

// 0x1417d4eb0 (169B) - ui_lookup_pending_area_name
extern "C" void* sub_1417D4EB0(void* dstStr) {
    uint64_t handle = 0;
    const uint8_t* row = sub_1408638B0(g_uiAreaNameDbc_142D16540, g_uiPendingB_1431C09FC, 0u, &handle);
    if (row != nullptr) {
        const int32_t off = reinterpret_cast<const UiAreaRowD*>(row)->nameOff;
        const char* raw = (off == 0) ? "" : reinterpret_cast<const char*>(row + 4 + off);
        char buf[0x400] = {};
        sub_141631EC0(raw, buf, 0x400u);
        size_t len = 0;
        while (buf[len] != '\0') {
            ++len;
        }
        sub_140200210(dstStr, buf, len);
    } else {
        sub_140200210(dstStr, "", 0u);
    }
    return dstStr;
}

// 0x141a70e60 (169B) - ui_alloc_and_init_pool_entry
extern "C" uint8_t* sub_141A70E60(void* owner, void* a, void* b, void* c) {
    auto* pool = reinterpret_cast<UiPoolHdrD*>(g_uiPoolMgr_1432469F0);
    uint32_t tag = 0;
    uint8_t* node = sub_1411F6DE0(pool->poolId, &tag, 0u);
    if (node != nullptr) {
        *reinterpret_cast<uint32_t*>(node + pool->stride - 4) = tag;
        pool->live += 1;
        pool->total += 1;
    }
    sub_141A70630(node, a, b, c);
    *reinterpret_cast<void**>(node) = &g_uiPoolObjVtbl_142830060;
    sub_141A71D90(node, owner);
    return node;
}

// 0x141949580 (165B) - ui_send_invite_if_not_listed
extern "C" bool sub_141949580(uint8_t* selfRaw, uint8_t flag) {
    auto* self = reinterpret_cast<UiInviteSelf*>(selfRaw);
    if (self->blocked != 0u) {
        return false;
    }
    const uint32_t count = self->count;
    UiInviteEntry** entries = self->entries;
    for (uint32_t i = 0; i < count; ++i) {
        uint64_t guid[2] = {};
        const uint64_t* g = sub_141949B00(guid, entries[i]);
        if (g[0] == entries[i]->guidLo && g[1] == entries[i]->guidHi) {
            return false;
        }
    }
    UiInvitePkt pkt{};
    sub_140A547A0(&pkt);
    pkt.selfLo = self->selfLo;
    pkt.targetHi = self->targetHi;
    pkt.flag = flag;
    sub_1402BCD10(&pkt);
    return true;
}

// 0x141ab61a0 (165B) - ui_scene_frustum_cull_nodes
extern "C" void sub_141AB61A0(uint8_t* sceneRaw, void* frustum, void* argA, void* argB) {
    auto* scene = reinterpret_cast<UiFrustumScene*>(sceneRaw);
    const uint64_t rawHead = scene->headRaw;
    uint8_t* nodeRaw = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = scene->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkD*>(nodeRaw + linkOff)->next;
        auto* node = reinterpret_cast<UiFrustumNode*>(nodeRaw);
        if ((node->flags & 0x8090u) == 0u && sub_14159CBF0(frustum, node->box) != 0) {
            sub_141A90080(node, frustum, argA, argB);
        }
        nodeRaw = next;
    }
}

// 0x14162a8f0 (164B) - ui_clear_eight_object_slots
extern "C" void sub_14162A8F0() {
    struct SlotBlock {
        uint8_t guid[16]; // -0x28 -> +0x00
        uint32_t neg1A;   // -0x18 -> +0x10
        uint8_t pad[12];  // -0x14 -> +0x14
        void* node;       // -0x08 -> +0x20
        void* handle;     // +0x00 -> +0x28
        uint32_t neg1B;   // +0x08 -> +0x30
        uint32_t pad34;   // +0x0c -> +0x34
    };
    auto* slots = reinterpret_cast<SlotBlock*>(g_uiSlotTable_1431A4E08 - 0x28);
    for (int i = 0; i < 8; ++i) {
        SlotBlock& s = slots[i];
        if (s.handle != nullptr) {
            uint8_t zero[16] = {};
            sub_14131A4E0(s.handle, 0u, zero);
            sub_14131A730(s.handle, 1u, 0u);
            sub_141317C30(s.handle);
            s.handle = nullptr;
        }
        if (s.node != nullptr) {
            sub_141410040(s.node);
            s.node = nullptr;
        }
        memset(s.guid, 0, 16u);
        s.neg1A = 0xffffffffu;
        memset(s.pad, 0, 12u);
        s.neg1B = 0xffffffffu;
    }
    g_uiSlotTableCount_1431A4C00 = 0u;
}

// 0x141816af0 (164B) - ui_clear_tracked_guid_slots
extern "C" void sub_141816AF0() {
    auto* entries = reinterpret_cast<UiGuidSlotD*>(g_uiGuidArray_1431C15F0);
    for (size_t i = 0; i < 9u; ++i) {
        if ((entries[i].hi >> 0x3a) != 0u) {
            sub_1415F2E00(&entries[i], 1u);
            memset(&entries[i], 0, 16u);
        }
    }
    const auto* active = reinterpret_cast<const UiGuidSlotD*>(g_uiActiveGuid_1431C15D8);
    if (active->lo != 0u || active->hi != 0u) {
        uint8_t copy[16];
        memcpy(copy, g_uiActiveGuid_1431C15D8, 16u);
        g_uiActiveGuidA_1431C15D0 = 0u;
        g_uiActiveGuidB_1431C15D4 = 0u;
        memset(g_uiActiveGuid_1431C15D8, 0, 16u);
        sub_1415D7CE0(copy, 0u);
    }
}

// 0x141a67730 (164B) - ui_release_scene_group_lists
extern "C" void sub_141A67730() {
    const uint64_t rawHead = g_uiListHead_142BC47F8;
    uint8_t* nodeRaw = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkD*>(nodeRaw + g_uiListOff_142BC47E8)->next;
        auto* node = reinterpret_cast<UiGroupListNode*>(nodeRaw);
        for (int i = 0; i < 3; ++i) {
            if (node->ptr[i] != nullptr) {
                sub_1401FE520(node->ptr[i]);
            }
        }
        for (int i = 0; i < 2; ++i) {
            if (node->grp[i] != nullptr) {
                sub_141AAE270(static_cast<uint8_t*>(node->grp[i]));
            }
        }
        nodeRaw = next;
    }
}

// 0x141a6df50 (164B) - ui_submit_light_box_bounds
extern "C" void sub_141A6DF50(uint8_t* objRaw) {
    auto* obj = reinterpret_cast<UiLightBoxObj*>(objRaw);
    if (obj->target == nullptr) {
        return;
    }
    const float* ctx = reinterpret_cast<const float*>(g_uiLightCtx_142CB24C0);
    const uint8_t saved = g_uiLightFlag_142CB24D9;
    g_uiLightFlag_142CB24D9 = 0u;
    const float minB[3] = {ctx[7], ctx[9], ctx[11]};
    const float maxB[3] = {ctx[8], ctx[10], ctx[12]};
    g_uiLightFlag_142CB24D9 = saved;
    sub_141164E10(obj->target, minB, maxB, obj->lightColor, obj->lightParams, 1u);
}

// 0x14160b8c0 (163B) - ui_sync_player_chat_status_flags
extern "C" void sub_14160B8C0() {
    auto* player = static_cast<UiChatStatusPlayer*>(sub_141268AF0());
    if (player != nullptr && (player->state->flags & 2u) != 0u) {
        g_uiFlagA_1431735A0 = 1u;
    } else {
        g_uiFlagA_1431735A0 = 0u;
    }
    if (player != nullptr && (player->state->flags & 4u) != 0u) {
        g_uiFlagB_1431735A4 = 1u;
    } else {
        g_uiFlagB_1431735A4 = 0u;
    }
    g_uiFlagC_142BB53A0 = 0u;
    sub_14160CF80();
    sub_1416169F0();
    g_uiFlagD_1431A3A04 = 0u;
    if (g_uiFlagE_143171E8C != 0u && g_uiCvarFlag_142C94318 != nullptr &&
        reinterpret_cast<const UiCvarValD*>(g_uiCvarFlag_142C94318)->value != 0u) {
        uint8_t pkt[0x30] = {};
        sub_140A84190(pkt);
        pkt[0x20] = 1u;
        sub_1402BCD10(pkt);
    }
}

// 0x1416de880 (163B) - ui_vec40_append_elem
extern "C" void sub_1416DE880(uint8_t* vecRaw, const uint8_t* src) {
    auto* vec = reinterpret_cast<UiVec40*>(vecRaw);
    uint8_t* base = vec->base;
    const size_t idx = static_cast<size_t>((src - base) / 40);
    uint64_t count = vec->count;
    const uint64_t cap = vec->cap & 0x7fffffffffffffffULL;
    if (count == cap) {
        sub_140213950(vec, cap + 1u);
        count = vec->count;
        base = vec->base;
    }
    uint8_t* dst = base + count * 40u;
    if (dst != nullptr) {
        const uint8_t* realSrc = (idx < count) ? (base + idx * 40u) : src;
        sub_14027D160(dst, realSrc);
    }
    vec->count = count + 1u;
}

// 0x1417ed2c0 (163B) - ui_voice_notify_member_by_key
extern "C" void sub_1417ED2C0(uint8_t key) {
    UiVoiceMemberBuf member{};
    sub_1418DD6A0(g_uiVoiceMap_1431C0D30, &member, key);
    if (member.valid == 0u) {
        return;
    }
    if (g_uiVoiceMgr_1431C0CD8 != nullptr && g_uiVoiceReady_1431C0D68 != 0u) {
        sub_1418E2AE0(g_uiVoiceMgr_1431C0CD8, member.id);
    }
    if (member.cap48 >= 0) {
        sub_14020B190(member.ptr48, ".?AUVoiceChatMember@@", -6, 0u);
    }
    if (member.cap0 >= 0) {
        sub_14020B190(member.ptr0, "unk", -6, 0u);
    }
}

// 0x141a0ed60 (163B) - ui_dispatch_voice_ref_event
extern "C" void sub_141A0ED60(uint8_t* selfRaw, void* unused, void** refPtr, const uint32_t* opPtr) {
    (void)unused;
    auto* self = reinterpret_cast<UiVoiceRefSelf*>(selfRaw);
    void* ref = *refPtr;
    const uint32_t op = *opPtr;
    if (ref != nullptr) {
        sub_14071DDC0(ref);
    }
    if (op == 0u) {
        *self->outSlot = sub_14085A220(ref);
    } else if (op == 2u) {
        auto* obj = reinterpret_cast<UiVoiceRefObj*>(self->obj);
        const uint8_t bits = obj->bits;
        uint8_t a[16];
        uint8_t b[16];
        memcpy(a, obj->a, 16u);
        memcpy(b, obj->b, 16u);
        sub_141A27AB0(obj, a, (bits >> 1) & 1u, b, (bits >> 2) & 1u);
    }
    if (ref != nullptr) {
        sub_14071DF90(ref);
    }
}

// 0x141aae270 (163B) - ui_destroy_scene_group_children
extern "C" void sub_141AAE270(uint8_t* groupRaw) {
    auto* group = reinterpret_cast<UiSceneGroupD*>(groupRaw);
    for (int i = 0; i < 0x18; ++i) {
        if (group->slots[i] != nullptr) {
            sub_141AA9F10(group->slots[i]);
        }
    }
    const uint64_t rawHead = group->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = group->linkOff;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkD*>(node + linkOff)->next;
        sub_141A8F970(node);
        node = next;
    }
}

// 0x141b39580 (163B) - ui_build_box_transform_matrix
extern "C" float* sub_141B39580(const float* box, float* outMat) {
    memset(outMat, 0, 64u);
    outMat[0] = 1.0f;
    outMat[5] = 1.0f;
    outMat[10] = 1.0f;
    outMat[15] = 1.0f;
    const float quat[4] = {0.0f, 0.0f, 1.0f, 0.0f};
    const float mid[3] = {
        box[2] + box[5],
        box[3] + box[6],
        box[4] + box[7],
    };
    sub_140A17E40(box + 2, mid, quat, outMat);
    return outMat;
}

// 0x14166f7f0 (162B) - ui_detach_global_widget_node
extern "C" void sub_14166F7F0() {
    if (g_uiWidgetFlagA_142BB6798 != 0u || g_uiWidgetFlagB_142BB6799 != 1u) {
        g_uiWidgetFlagA_142BB6798 = 0u;
        g_uiWidgetFlagB_142BB6799 = 1u;
        auto* parent = reinterpret_cast<UiWidgetParentD*>(g_uiWidgetParent_142BB6728);
        if (parent != nullptr) {
            const uint32_t count = parent->count;
            uint8_t** items = parent->items;
            uint32_t found = count;
            for (uint32_t i = 0; i < count; ++i) {
                const uint32_t idx = count - i - 1u;
                if (items[idx] == g_uiWidgetNode_142BB6720) {
                    found = idx;
                    break;
                }
            }
            if (found < parent->count) {
                sub_1416736B0(parent, found);
            }
        }
    }
    sub_141675E50(g_uiWidgetNode_142BB6720, g_uiWidgetTag_1427FC698, 4u);
    void* cb = &g_uiWidgetCb_1427FC8C0;
    sub_141676B10(g_uiWidgetMgr_142BB6620, &cb);
}

// 0x141679ef0 (162B) - ui_save_flagged_tutorials_cvar
extern "C" void sub_141679EF0() {
    struct Writer {
        void* cvar;
        void* buf;
        uint64_t count;
        int64_t cap;
        uint8_t active;
        uint8_t pad;
        uint8_t mode;
        uint8_t pad2[5];
    };
    Writer w = {};
    w.active = 0u;
    w.pad = 1u;
    w.cvar = sub_1406CCF60("flaggedTutorials");
    w.active = (w.cvar != nullptr) ? 1u : 0u;
    w.mode = 2u;
    for (uint32_t i = 0; i < 0x33u; ++i) {
        if (g_uiTutorials_1431A5D80[i] != 0u) {
            sub_1406CA670(reinterpret_cast<UiCvarWriter*>(&w), g_uiTutorials_1431A5D80[i]);
        }
    }
    sub_1406CE010(reinterpret_cast<UiCvarWriter*>(&w));
    if (w.cap >= 0) {
        sub_14020B190(w.buf, "unk", -6, 0u);
    }
}

// 0x14185bf50 (160B) - ui_save_minimap_shapeshift_tracking_cvar
extern "C" void sub_14185BF50() {
    struct Writer {
        void* cvar;
        void* buf;
        uint64_t count;
        int64_t cap;
        uint8_t active;
        uint8_t pad;
        uint8_t mode;
        uint8_t pad2[5];
    };
    Writer w = {};
    w.active = 0u;
    w.pad = 1u;
    w.cvar = sub_1406CCF60("minimapShapeshiftTracking");
    w.active = (w.cvar != nullptr) ? 1u : 0u;
    w.mode = 2u;
    for (uint32_t i = 0; i < g_uiTrackCount_1431D1F90; ++i) {
        sub_1406CA670(reinterpret_cast<UiCvarWriter*>(&w), g_uiTrackIds_1431D1F98[i]);
    }
    sub_1406CE010(reinterpret_cast<UiCvarWriter*>(&w));
    if (w.cap >= 0) {
        sub_14020B190(w.buf, "unk", -6, 0u);
    }
}

// 0x14160a0c0 (161B) - ui_emit_formatted_channel_msg
extern "C" void sub_14160A0C0(const uint8_t* msgRaw) {
    const auto* msg = reinterpret_cast<const UiChanMsgD*>(msgRaw);
    const uint32_t id = msg->id;
    uint64_t handle = 0;
    const uint8_t* row = sub_1408638B0(g_uiChatDbc_142CF3B20, static_cast<int32_t>(id), 0u, &handle);
    char buf[0xbb8] = {};
    if (row != nullptr) {
        const int32_t off = *reinterpret_cast<const int32_t*>(row);
        const char* prefix = (off == 0) ? "" : reinterpret_cast<const char*>(row + off);
        sub_14020C390(buf, sizeof(buf), "%s", prefix, 0u);
    } else {
        sub_14020C530(buf, sizeof(buf), "[%d]: %s", id, msg->text);
    }
    sub_1416068E0(buf, 0u, 0u);
    sub_14171C1B0(g_uiChatList_142BB8640, buf, id);
}

// 0x14166cef0 (161B) - ui_panel_control_ctor
extern "C" uint8_t* sub_14166CEF0(uint8_t* selfRaw, void* parent, uint32_t a, uint32_t b) {
    auto* self = reinterpret_cast<UiPanelCtrlD*>(selfRaw);
    self->vtbl = &g_uiPanelVtbl_1427FC5F8;
    self->parent = parent;
    self->panelId = a;
    memset(self->clear08, 0, sizeof(self->clear08));
    self->stateFlags = 0u;
    self->panelType = b;
    memset(self->clearA0, 0, sizeof(self->clearA0));
    self->refCount = 1u;
    sub_141675690(self);
    return selfRaw;
}

// 0x141698300 (161B) - ui_refresh_dirty_frames
extern "C" void sub_141698300() {
    const uint64_t rawHead = g_uiFrameList_142BB69F8;
    uint8_t* nodeRaw = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        const uintptr_t rawNext = reinterpret_cast<uintptr_t>(reinterpret_cast<UiLinkD*>(nodeRaw + g_uiFrameOff_142BB69E8)->next);
        uint8_t* next = ((rawNext & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawNext);
        auto* node = reinterpret_cast<UiDirtyFrameD*>(nodeRaw);
        if (node->flag5b8 != 0u || node->flag580 != 0u || node->flag590 != 0u) {
            if (sub_1416983B0(node) != 0) {
                sub_141768F00(node->id);
            }
        }
        nodeRaw = next;
    }
}

// 0x1418e3c80 (161B) - ui_apply_bnet_texture_crop
extern "C" void sub_1418E3C80(uint8_t* selfRaw, uint32_t a, uint32_t b, uint32_t c) {
    auto* self = reinterpret_cast<UiTexCropSelf*>(selfRaw);
    if (self->active == 0u) {
        return;
    }
    void* tmpVec[4] = {};
    uint8_t obj[0x60] = {};
    sub_141A46200(obj, self->src, tmpVec, 0u);
    UiTexRefPair ref{};
    sub_141A4B8A0(obj, &ref, b, a, c);
    if (ref.rc != nullptr) {
        volatile int32_t* p = &ref.rc->count;
        if (*p == 1) {
            *p = 0;
            using RelFn = void (*)(void*);
            reinterpret_cast<RelFn>(ref.rc->vtbl[3])(ref.rc);
        } else {
            *p -= 1;
        }
    }
    sub_14020A400(tmpVec[0]);
}

// 0x1416e9790 (160B) - ui_count_other_guid_entries
extern "C" uint32_t sub_1416E9790(const uint8_t* arrRaw, const uint64_t* targetGuid) {
    const auto* arr = reinterpret_cast<const UiGuidArrD*>(arrRaw);
    uint32_t count = arr->countA00;
    if ((targetGuid[1] >> 0x3a) == 0u) {
        return (count == 0xffffffffu) ? arr->count0 : count;
    }
    const uint8_t* cur = arrRaw;
    if (count == 0xffffffffu) {
        cur = arr->ptr;
        count = arr->count0;
    }
    const uint8_t* end = cur + static_cast<size_t>(count) * 0xa0u;
    uint32_t other = 0u;
    for (; cur != end; cur += 0xa0u) {
        const auto* g = &reinterpret_cast<const UiGuidRowD*>(cur)->guid;
        if (g->lo != targetGuid[0] || g->hi != targetGuid[1]) {
            ++other;
        }
    }
    return other;
}

// 0x1418b3e00 (160B) - ui_apply_region_effective_alpha
extern "C" void sub_1418B3E00(uint8_t* regionRaw) {
    auto* region = reinterpret_cast<UiRegionAlphaD*>(regionRaw);
    sub_1408F12D0(region);
    const uint32_t eff = (static_cast<uint32_t>(region->alpha0) * static_cast<uint32_t>(region->alpha1)) / 255u;
    const uint32_t c0 = region->src0;
    const uint32_t c1 = region->src1;
    const uint32_t c2 = region->src2;
    region->dst0 = (c0 & 0x00ffffffu) | ((((c0 >> 24) * eff) / 255u) << 24);
    region->dst1 = (c1 & 0x00ffffffu) | ((((c1 >> 24) * eff) / 255u) << 24);
    region->dst2 = (c2 & 0x00ffffffu) | ((((c2 >> 24) * eff) / 255u) << 24);
}

// 0x141b28700 (160B) - ui_dispatch_float_to_matching_slot
extern "C" void sub_141B28700(uint8_t* parentRaw, float val, uint32_t unused, uint16_t key) {
    (void)unused;
    auto* parent = reinterpret_cast<UiDispatchParentD*>(parentRaw);
    const uint64_t rawHead = parent->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = parent->linkOff;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkD*>(node + linkOff)->next;
        auto* obj = *reinterpret_cast<UiDispatchObjD**>(node);
        if (key != 0u && obj->key == 0u) {
            break;
        }
        if (obj->sub != nullptr && obj->key == key) {
            using SetFn = void (*)(void*, float);
            auto** vtbl = *reinterpret_cast<void***>(obj->sub);
            reinterpret_cast<SetFn>(vtbl[0x180 / 8])(obj->sub, val);
        }
        node = next;
    }
}
