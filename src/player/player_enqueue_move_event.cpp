#include "wow/player.h"

namespace {

struct MoveEventNode {
    uint32_t opcode;
    uint32_t pad04;
    MoveEventNode* next;
    uint32_t sourceId;
    uint32_t pad14;
    uint32_t paramId;
    float weight;
    uint8_t active;
};

struct MoveEventSource {
    uint8_t pad00[0x78];
    uint32_t sourceId;
};

struct MoveEventTable {
    uint16_t count;
    uint16_t highAddr;
    uint32_t lowAddr;
};

struct MoveEventOwner {
    uint8_t pad00[0x08];
    uint8_t flags;
    uint8_t pad09[0x0F];
    MoveEventSource* source;
    uint8_t pad20[0x48];
    MoveEventNode** tailPtr;
    uint8_t pad70[0x590];
    uint8_t* tableHolder;
};

} // namespace

// 0x14116B860
extern "C" void* sub_14116B860(void* owner);
// 0x14114A590
extern "C" void sub_14114A590(void* owner, uint32_t mappedId, float weight);

// 0x14114a4d0 (192B) - player_enqueue_move_event
extern "C" void sub_14114A4D0(void* rawOwner, uint32_t paramId, float weight) {
    auto* owner = static_cast<MoveEventOwner*>(rawOwner);
    if ((owner->flags & 1u) != 0) {
        uint32_t mapped = 0;
        if (paramId != 0xFFFFFFFFu) {
            auto* table = *reinterpret_cast<const MoveEventTable* const*>(owner->tableHolder + 8);
            if (paramId >= table->count) {
                mapped = 0xFFFFu;
            } else {
                uintptr_t base = (static_cast<uintptr_t>(table->highAddr) << 32) | table->lowAddr;
                mapped = reinterpret_cast<const uint16_t*>(base)[paramId];
            }
        }
        sub_14114A590(owner, mapped, weight);
        return;
    }

    auto* node = static_cast<MoveEventNode*>(sub_14116B860(owner));
    if (node == nullptr) {
        return;
    }
    node->opcode = 0x13u;
    node->next = nullptr;
    node->sourceId = owner->source->sourceId;
    node->paramId = paramId;
    node->weight = weight;
    node->active = 0;
    *owner->tailPtr = node;
    owner->tailPtr = &node->next;
}
