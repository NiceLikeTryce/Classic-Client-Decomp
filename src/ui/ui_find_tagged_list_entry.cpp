#include "wow/ui.h"

namespace {

struct InnerTagNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint32_t tagKey;
};

struct OuterTagNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint8_t pad10[0x40];
    uintptr_t innerHead;
};

} // namespace

// 0x142CFB720
extern uint8_t g_tagRecordDb_142CFB720[];
// 0x142BB9CD0
extern uintptr_t g_outerTagHead_142BB9CD0;

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1415CF2B0
extern "C" uint8_t sub_1415CF2B0(uint8_t* recField);

// 0x141786060 (193B) - ui_find_tagged_list_entry
extern "C" void* sub_141786060(uint32_t itemId) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_tagRecordDb_142CFB720, static_cast<int32_t>(itemId), 0u, &handle);
    if (rec == nullptr) {
        return nullptr;
    }
    uint8_t category = sub_1415CF2B0(rec + 8);
    uint32_t targetKey = (static_cast<uint32_t>(category) << 24) | (itemId & 0xFFFFFu);

    uintptr_t outer = g_outerTagHead_142BB9CD0;
    while ((outer & 1u) == 0 && outer != 0) {
        auto* outerNode = reinterpret_cast<OuterTagNode*>(outer);
        uintptr_t inner = outerNode->innerHead;
        while ((inner & 1u) == 0 && inner != 0) {
            auto* innerNode = reinterpret_cast<InnerTagNode*>(inner);
            if (innerNode->tagKey == targetKey) {
                return outerNode;
            }
            inner = innerNode->nextTagged;
        }
        outer = outerNode->nextTagged;
    }
    return nullptr;
}
