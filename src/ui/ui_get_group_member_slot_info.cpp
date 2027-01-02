// 0x1419124f0 (346B) - ui_get_group_member_slot_info  [real=0x1419124f0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GroupSlotMember {
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t playerIndex;
    uint32_t pad14;
};

struct GroupListEntry {
    void* prev;
    GroupListEntry* next;
    uint32_t groupId;
    uint8_t isHeader;
    uint8_t pad15[3];
    uint32_t headerFlag;
    uint32_t pad1C;
    uint32_t memberCount;
    uint32_t pad24;
    GroupSlotMember* members;
};

struct RosterPlayerState {
    uint8_t head[0x2a4];
    uint8_t onlineFlag;
};

extern GroupListEntry* g_uiGroupListHead;
extern uint32_t g_rosterPlayerCount;
extern RosterPlayerState** g_rosterPlayers;
}

namespace {

static_assert(sizeof(GroupSlotMember) == 0x18, "GroupSlotMember size");
static_assert(offsetof(GroupListEntry, groupId) == 0x10, "groupId offset");
static_assert(offsetof(GroupListEntry, isHeader) == 0x14, "isHeader offset");
static_assert(offsetof(GroupListEntry, headerFlag) == 0x18, "headerFlag offset");
static_assert(offsetof(GroupListEntry, memberCount) == 0x20, "memberCount offset");
static_assert(offsetof(GroupListEntry, members) == 0x28, "members offset");
static_assert(offsetof(RosterPlayerState, onlineFlag) == 0x2a4, "onlineFlag offset");

static GroupListEntry* decode_entry(GroupListEntry* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    if ((bits & 1u) != 0 || bits == 0) {
        return nullptr;
    }
    return raw;
}

} // namespace

uint8_t ui_get_group_member_slot_info(uint32_t targetIndex, uint64_t* outGuid,
                                      uint32_t* outGroupId, uint8_t* outIsHeader,
                                      uint32_t* outOnlineCount, uint32_t* outTotalCount,
                                      uint32_t* outHeaderFlag) {
    GroupListEntry* entry = decode_entry(g_uiGroupListHead);
    uint32_t currentIdx = 0;

    while (entry != nullptr) {
        GroupListEntry* next = decode_entry(entry->next);
        if (currentIdx++ == targetIndex) {
            outGuid[0] = 0;
            outGuid[1] = 0;
            *outGroupId = entry->groupId;
            *outIsHeader = entry->isHeader;
            *outOnlineCount = 0;
            *outTotalCount = 0;
            *outHeaderFlag = entry->headerFlag;

            for (uint32_t i = 0; i < entry->memberCount; ++i) {
                const uint32_t playerIdx = entry->members[i].playerIndex;
                if (playerIdx < g_rosterPlayerCount && g_rosterPlayers[playerIdx] != nullptr) {
                    *outTotalCount += 1;
                    if ((g_rosterPlayers[playerIdx]->onlineFlag & 1u) != 0) {
                        *outOnlineCount += 1;
                    }
                }
            }
            return 1;
        }

        if (entry->isHeader == 0) {
            for (uint32_t i = 0; i < entry->memberCount; ++i) {
                if (currentIdx++ == targetIndex) {
                    const GroupSlotMember* member = &entry->members[i];
                    outGuid[0] = member->guidLo;
                    outGuid[1] = member->guidHi;
                    *outGroupId = entry->groupId;
                    *outIsHeader = 0;
                    *outOnlineCount = 0;
                    return 1;
                }
            }
        }

        entry = next;
    }

    return 0;
}
