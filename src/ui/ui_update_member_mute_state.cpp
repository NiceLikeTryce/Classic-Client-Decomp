// 0x141905870 (345B) - Ui_UpdateMemberMuteState  [real=0x141906470]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141902700(uint32_t key); // 0x141902700
extern const uint64_t* sub_14194A700(void* scratch); // 0x14194A700
extern void sub_1418FB690(void* member); // 0x1418FB690
extern uint8_t sub_1418FF280(uint64_t memberId); // 0x1418FF280
extern void sub_14194A580(void* active, const uint64_t* guid, uint32_t flag, uint32_t extra); // 0x14194A580

extern uint8_t g_uiMemberTables_1431F2220[]; // 0x1431F2220
extern uint64_t* g_uiActiveMember_1431F1620; // 0x1431F1620
}

namespace {

struct MemberHashBucket {
    int32_t  linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint64_t head;
};

struct MemberTable {
    uint8_t pad00[0x30];
    MemberHashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
    uint32_t pad4C;
};

struct MemberUpdateMsg {
    uint8_t  pad00[0x20];
    uint64_t guid[2];
    uint64_t memberId;
    uint32_t key;
    uint32_t flags;
    uint8_t  muted;
    uint8_t  notifyFlag;
    uint16_t pad42;
    uint32_t extra;
};

} // namespace

// 0x141905870 (345B) - Ui_UpdateMemberMuteState
extern "C" void Ui_UpdateMemberMuteState(const MemberUpdateMsg* msg, uint8_t* outNotify) {
    uint64_t guid[2] = { msg->guid[0], msg->guid[1] };
    uint64_t memberId = msg->memberId;
    uint8_t muted = msg->muted;
    uint32_t extra = msg->extra;
    *outNotify = msg->notifyFlag;

    uint32_t hash = sub_141902700(msg->key);
    uintptr_t tableOff = (msg->flags & 0xC40u) ? 0x50u : 0x00u;
    const auto* tbl = reinterpret_cast<const MemberTable*>(g_uiMemberTables_1431F2220 + tableOff);
    if (tbl->bucketCount == 0xFFFFFFFFu) {
        return;
    }

    const MemberHashBucket* bucket = &tbl->buckets[hash % tbl->bucketCount];
    uint64_t nodeRaw = bucket->head;
    if ((nodeRaw & 1ULL) != 0) {
        nodeRaw = 0;
    }

    uint8_t* group = nullptr;
    while ((nodeRaw & 1ULL) == 0 && nodeRaw != 0) {
        auto* cur = reinterpret_cast<uint8_t*>(nodeRaw);
        if (*reinterpret_cast<const uint32_t*>(cur + 0x28) == hash) {
            group = cur;
            break;
        }
        nodeRaw = *reinterpret_cast<const uint64_t*>(cur + static_cast<intptr_t>(bucket->linkOffset) + 8);
    }
    if (!group) {
        return;
    }

    uint32_t count = *reinterpret_cast<const uint32_t*>(group + 0x30);
    if (count == 0) {
        return;
    }
    auto* const* entries = *reinterpret_cast<uint8_t* const* const*>(group + 0x38);
    uint8_t* member = nullptr;
    for (uint32_t i = 0; i < count; ++i) {
        if (*reinterpret_cast<const uint64_t*>(entries[i]) == memberId) {
            member = entries[i];
            break;
        }
    }
    if (!member) {
        return;
    }

    uint64_t localGuid[2]{};
    const uint64_t* local = sub_14194A700(localGuid);
    if (local[0] == guid[0] && local[1] == guid[1]) {
        member[0xAC] = muted;
        if (!muted) {
            sub_1418FB690(member);
        } else if (sub_1418FF280(memberId)) {
            *reinterpret_cast<uint32_t*>(member + 0xA4) &= 0xFEu;
        }
    }

    uint64_t* active = g_uiActiveMember_1431F1620;
    if (active && *active == memberId) {
        sub_14194A580(active, guid, muted, extra);
    }
}
