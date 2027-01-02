// 0x1419059d0 (452B) - ui_handle_pending_invite_update  [real=0x1419059d0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiInviteMsgPayload {
    uint64_t inviteKey;
    uint32_t realmOrId;
    uint32_t flags;
    uint8_t accepted;
};

struct UiInviteMsg {
    uint8_t head[0x20];
    UiInviteMsgPayload* payload;
};

struct UiPendingInviteNode {
    UiPendingInviteNode* next;
    UiPendingInviteNode* prev;
    uint64_t payload;
    uint8_t data[0x20];
};

struct UiInviteMember {
    uint64_t key;
    uint8_t pad08[0x98];
    uint32_t flagsA0;
    uint32_t flagsA4;
    uint8_t padA8[4];
    uint8_t accepted;
};

struct UiInviteGroup {
    uint8_t head[0x28];
    uint32_t groupId;
    uint32_t pad2C;
    uint32_t memberCount;
    uint32_t pad34;
    UiInviteMember** members;
};

struct UiInviteBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uintptr_t headTagged;
};

struct UiInviteHashTable {
    uint8_t head[0x30];
    UiInviteBucket* buckets;
    uint8_t mid38[0x10];
    uint32_t bucketMask;
    uint32_t pad4C;
};

extern UiInviteHashTable g_uiInviteTables[2];
extern uint8_t g_uiInviteDisabled;
extern UiPendingInviteNode* g_uiPendingInviteHead;
extern UiInviteMember* g_uiActiveInviteMember;

uint32_t sub_141901B00(uint32_t id);
void sub_140A54850(void* packet);
void sub_1409BC2D0(void* packet);
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_1418FAA90(void* member);
uint8_t sub_1418FE680(uint64_t inviteKey);
const void* sub_141949B00(void* outBuf);
void sub_141949980(void* member, const void* ctx, uint32_t accepted, uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(UiInviteMsg, payload) == 0x20, "payload offset");
static_assert(offsetof(UiInviteMember, flagsA0) == 0xa0, "flagsA0 offset");
static_assert(offsetof(UiInviteMember, flagsA4) == 0xa4, "flagsA4 offset");
static_assert(offsetof(UiInviteMember, accepted) == 0xac, "accepted offset");
static_assert(offsetof(UiInviteGroup, groupId) == 0x28, "groupId offset");
static_assert(offsetof(UiInviteGroup, memberCount) == 0x30, "memberCount offset");
static_assert(offsetof(UiInviteGroup, members) == 0x38, "members offset");
static_assert(offsetof(UiInviteHashTable, buckets) == 0x30, "buckets offset");
static_assert(offsetof(UiInviteHashTable, bucketMask) == 0x48, "bucketMask offset");
static_assert(sizeof(UiInviteHashTable) == 0x50, "table size");
static_assert(sizeof(UiPendingInviteNode) == 0x38, "node size");

inline void send_fallback_invite_cancel() {
    if (g_uiInviteDisabled == 0u) {
        uint8_t packet[0x30];
        sub_140A54850(packet);
        sub_1409BC2D0(packet);
    }
}

} // namespace

void ui_handle_pending_invite_update(void* msgPtr) {
    auto* msg = static_cast<UiInviteMsg*>(msgPtr);
    const UiInviteMsgPayload* const info = msg->payload;
    const uint64_t inviteKey = info->inviteKey;
    const uint8_t accepted = info->accepted;
    const uint32_t groupId = sub_141901B00(info->realmOrId);

    const uint32_t tableIdx = ((info->flags & 0xc40u) != 0u) ? 1u : 0u;
    UiInviteHashTable& table = g_uiInviteTables[tableIdx];
    if (table.bucketMask == 0xffffffffu) {
        send_fallback_invite_cancel();
        return;
    }

    UiInviteBucket& bucket = table.buckets[groupId % table.bucketMask];
    uintptr_t nodeRaw = ((bucket.headTagged & 1u) != 0u) ? 0u : bucket.headTagged;
    auto* group = reinterpret_cast<UiInviteGroup*>(nodeRaw);
    while (group != nullptr && group->groupId != groupId) {
        const auto* nextPtr = reinterpret_cast<UiInviteGroup* const*>(
            reinterpret_cast<const uint8_t*>(group) + bucket.linkOffset + 8);
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(*nextPtr);
        group = ((nextRaw & 1u) != 0u) ? nullptr : reinterpret_cast<UiInviteGroup*>(nextRaw);
    }
    if (group == nullptr || group->memberCount == 0u) {
        send_fallback_invite_cancel();
        return;
    }

    UiInviteMember* member = nullptr;
    for (uint32_t i = 0; i < group->memberCount; ++i) {
        if (group->members[i]->key == inviteKey) {
            member = group->members[i];
            break;
        }
    }
    if (member == nullptr) {
        send_fallback_invite_cancel();
        return;
    }

    member->accepted = accepted;
    if ((member->flagsA0 & 0x10u) != 0u) {
        return;
    }

    if (accepted == 0u) {
        auto* node = static_cast<UiPendingInviteNode*>(
            sub_14020B0A0(
                sizeof(UiPendingInviteNode),
                8u,
                ".?AV?$TSList@UPENDINGINVITENODE@@V?$TSGetLink@UPENDINGINVITENODE@@@@$07@@",
                -2,
                8u));
        node->next = nullptr;
        node->prev = nullptr;
        node->payload = 0u;

        UiPendingInviteNode* const head = g_uiPendingInviteHead;
        node->next = head;
        node->prev = head->prev;
        head->prev = node;
        g_uiPendingInviteHead = node;
        sub_1418FAA90(member);
        return;
    }

    if (sub_1418FE680(inviteKey) != 0) {
        member->flagsA4 &= ~1u;
        if (g_uiActiveInviteMember != nullptr && g_uiActiveInviteMember->key == inviteKey) {
            uint8_t ctxBuf[0x10];
            sub_141949980(g_uiActiveInviteMember, sub_141949B00(ctxBuf), accepted, 0u);
        }
    }
}
