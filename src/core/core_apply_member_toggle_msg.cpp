#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct ToggleMessage {
    u8 pad00[0x20];
    RawGuid16 groupGuid; // +0x20
    u64 memberId; // +0x30
    u32 listKey; // +0x38
    u32 flags; // +0x3C
    u8 stateValue; // +0x40
    u8 outputFlag; // +0x41
    u8 pad42[2];
    u32 extraParam; // +0x44
};

struct MemberRecord {
    u64 memberId; // +0x00
    u8 pad08[0x9C];
    u32 statusFlags; // +0xA4
    u32 padA8;
    u8 stateValue; // +0xAC
};

struct GroupNode {
    u8 pad00[0x28];
    u32 key; // +0x28
    u32 pad2C;
    u32 memberCount; // +0x30
    u32 pad34;
    MemberRecord** members; // +0x38
};

struct HashBucket {
    u8 pad00[0x10];
    GroupNode* head; // +0x10
};

struct GroupMap {
    i32 linkOffset; // +0x00
    u8 pad04[0x2C];
    HashBucket* buckets; // +0x30
    u8 pad38[0x10];
    u32 bucketCount; // +0x48
    u32 pad4C;
};

extern "C" GroupMap g_coreGroupMaps[2]; // 0x1431F1660
extern "C" const u64* g_coreActiveGroupPtr; // 0x1431F0A50

extern "C" u32 core_group_hash_key(u32 key); // 0x141901B00
extern "C" void* core_get_active_group_guid(void* outGuid); // 0x141949B00
extern "C" void core_member_clear_state(MemberRecord* member); // 0x1418FAA90
extern "C" bool core_member_is_eligible(u64 memberId); // 0x1418FE680
extern "C" void core_active_group_notify(const u64* activePtr, const RawGuid16* guid,
                                         u32 stateValue, u32 extraParam); // 0x141949980

static GroupNode* DecodeNode(GroupNode* node) {
    if ((reinterpret_cast<std::uintptr_t>(node) & 1u) != 0 || node == nullptr) {
        return nullptr;
    }
    return node;
}

} // namespace

// 0x141905870 (345B)
extern "C" void core_apply_member_toggle_msg(const ToggleMessage* msg, u8* outFlag) {
    const RawGuid16 groupGuid = msg->groupGuid;
    const u64 memberId = msg->memberId;
    const u8 stateVal = msg->stateValue;
    const u32 extraParam = msg->extraParam;
    *outFlag = msg->outputFlag;

    const u32 hashKey = core_group_hash_key(msg->listKey);
    const u32 mapIndex = ((msg->flags & 0xC40u) != 0) ? 1u : 0u;
    GroupMap& map = g_coreGroupMaps[mapIndex];
    if (map.bucketCount == 0xFFFFFFFFu) {
        return;
    }

    const u32 bucketIdx = hashKey % map.bucketCount;
    GroupNode* node = DecodeNode(map.buckets[bucketIdx].head);
    while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
        if (node->key == hashKey) {
            break;
        }
        const u8* base = reinterpret_cast<const u8*>(node);
        node = *reinterpret_cast<GroupNode* const*>(base + map.linkOffset + 8);
    }
    if (node == nullptr || (reinterpret_cast<std::uintptr_t>(node) & 1u) != 0) {
        return;
    }

    MemberRecord* found = nullptr;
    for (u32 i = 0; i < node->memberCount; ++i) {
        if (node->members[i]->memberId == memberId) {
            found = node->members[i];
            break;
        }
    }
    if (found == nullptr) {
        return;
    }

    RawGuid16 activeGuid{};
    RawGuid16* curGuid = static_cast<RawGuid16*>(core_get_active_group_guid(&activeGuid));
    if (curGuid->low == groupGuid.low && curGuid->high == groupGuid.high) {
        found->stateValue = stateVal;
        if (stateVal == 0) {
            core_member_clear_state(found);
        } else if (core_member_is_eligible(memberId)) {
            found->statusFlags &= 0xFEu;
        }
    }

    if (g_coreActiveGroupPtr != nullptr && *g_coreActiveGroupPtr == memberId) {
        core_active_group_notify(g_coreActiveGroupPtr, &groupGuid, stateVal, extraParam);
    }
}
