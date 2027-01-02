#include "wow/combat.h"

namespace {

struct ChainTargetNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint32_t targetId;
    uint32_t matchKey;
    uint8_t pad18[0x0C];
    uint32_t groupId;
    uint32_t pad28;
    uint32_t activeCount;
    uint8_t disabled;
};

struct ChainTargetList {
    uint8_t pad00[0x10];
    uintptr_t headTagged;
};

} // namespace

// 0x142373CA0
extern "C" uint32_t sub_142373CA0(uint32_t targetId, uint32_t arg);

// 0x141108e80 (195B) - combat_check_chain_target_active
extern "C" int32_t sub_141108E80(void* rawList, uint32_t matchKey, uint32_t arg) {
    auto* list = static_cast<ChainTargetList*>(rawList);
    uintptr_t cur = list->headTagged;
    if ((cur & 1u) != 0 || cur == 0) {
        return 0;
    }

    ChainTargetNode* found = nullptr;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<ChainTargetNode*>(cur);
        if (node->matchKey == matchKey) {
            found = node;
            break;
        }
        cur = node->nextTagged;
    }
    if (found == nullptr || found->disabled != 0) {
        return 0;
    }

    uint32_t targetId = found->targetId;
    uint32_t groupId = sub_142373CA0(targetId, arg);

    cur = list->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<ChainTargetNode*>(cur);
        if (node->targetId != targetId &&
            node->groupId == groupId &&
            node->activeCount != 0 &&
            node->disabled != 0) {
            return 1;
        }
        cur = node->nextTagged;
    }
    return 0;
}
