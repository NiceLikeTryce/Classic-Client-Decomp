// 0x1413BC530 (334B) - ActorSceneSpawnFromDesc
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1413AA540(void* scene, void* copy); // 0x1413AA540
extern void sub_1413BB0F0(void* scene, void* actor); // 0x1413BB0F0
extern uint8_t* sub_1414101E0(const void* copy, void* ctx); // 0x1414101E0
extern void* sub_14147C0A0(void* owner); // 0x14147C0A0
}

namespace {

struct LinkNode {
    LinkNode* next;
    LinkNode* prev;
};

} // namespace

// 0x1413BC530 (334B) - ActorSceneSpawnFromDesc
extern "C" uint8_t* ActorSceneSpawnFromDesc(uint8_t* scene, const uint8_t* desc) {
    uint8_t copy[0xF0];
    std::memcpy(copy, desc, sizeof(copy));
    sub_1413AA540(scene, copy);
    void* owner = *reinterpret_cast<void**>(scene + 0x1D8);
    void* ctx = owner ? sub_14147C0A0(owner) : nullptr;
    uint8_t* actor = sub_1414101E0(copy, ctx);
    if (!actor) {
        return nullptr;
    }
    int64_t linkOff = *reinterpret_cast<const int32_t*>(scene + 0x38);
    auto* node = reinterpret_cast<LinkNode*>(actor + linkOff);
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
    auto* head = *reinterpret_cast<LinkNode**>(scene + 0x40);
    node->next = head;
    node->prev = head->prev;
    head->prev = reinterpret_cast<LinkNode*>(actor);
    *reinterpret_cast<LinkNode**>(scene + 0x40) = node;
    sub_1413BB0F0(scene, actor);
    return actor;
}
