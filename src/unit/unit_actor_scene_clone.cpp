// 0x1413BA490 (334B) - ActorSceneClonePlayer
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t* sub_1413BC680(void* scene, void* desc, const void* guid, uint32_t flag); // 0x1413BC680
extern uint8_t* sub_14144B3A0(); // 0x14144B3A0
extern void sub_141479690(void* actor, uint32_t src, uint32_t scene, uint32_t zero); // 0x141479690
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1414C90F0(int32_t, int32_t, const char*, ...); // 0x1414C90F0
extern char g_actorSceneFile_1427D1C80[]; // 0x1427D1C80
extern char g_fmtClonePlayerErr_1427D1CF0[]; // 0x1427D1CF0
}

namespace {

struct LinkNode {
    LinkNode* next;
    LinkNode* prev;
};

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x1413BA490 (334B) - ActorSceneClonePlayer
extern "C" uint8_t* ActorSceneClonePlayer(uint8_t* scene, uint8_t* desc, uint8_t flag) {
    *reinterpret_cast<uint32_t*>(desc + 0xB4) = 1;
    const auto* pg = reinterpret_cast<const Guid128*>(w98b_pguid_141268770());
    Guid128 guid = *pg;
    if (!w98a_obj_lookup_141484770(&guid, 0x10, g_actorSceneFile_1427D1C80, 0x7F0)) {
        uint32_t sceneId = 0;
        if (*reinterpret_cast<const uint32_t*>(scene + 0x1B8) != 0) {
            sceneId = **reinterpret_cast<const uint32_t* const*>(scene + 0x1C0);
        }
        sub_1414C90F0(2, 2, g_fmtClonePlayerErr_1427D1CF0, sceneId);
        return nullptr;
    }
    uint8_t* cloned = sub_1413BC680(scene, desc, &guid, flag);
    if (!cloned) {
        return nullptr;
    }
    uint8_t* actor = sub_14144B3A0();
    sub_141479690(actor, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cloned)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(scene)), 0);
    int64_t linkOff = *reinterpret_cast<const int32_t*>(scene + 0x1E0);
    auto* node = actor ? reinterpret_cast<LinkNode*>(actor + linkOff)
                       : reinterpret_cast<LinkNode*>(scene + 0x1E8);
    if (node->next) {
        uintptr_t pRaw = reinterpret_cast<uintptr_t>(node->prev);
        LinkNode* prev = (pRaw && (pRaw & 1) == 0)
            ? reinterpret_cast<LinkNode*>(pRaw + static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node->next) + 8)))
            : reinterpret_cast<LinkNode*>(pRaw & ~1ULL);
        prev->next = node->next;
        node->next->prev = node->prev;
        node->next = nullptr;
        node->prev = nullptr;
    }
    auto* head = *reinterpret_cast<LinkNode**>(scene + 0x1E8);
    node->next = head;
    node->prev = head->prev;
    head->prev = reinterpret_cast<LinkNode*>(actor);
    *reinterpret_cast<LinkNode**>(scene + 0x1E8) = node;
    return actor;
}
