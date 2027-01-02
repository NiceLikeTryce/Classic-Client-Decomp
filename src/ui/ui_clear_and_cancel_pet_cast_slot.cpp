// 0x14178a270 (229B) - ui_clear_and_cancel_pet_cast_slot  [real=0x14178a270]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PetCastNode {
    void* prev;
    PetCastNode* next;
    uint64_t pad10;
    uint64_t payloadA[2];
    uint64_t payloadB[2];
};

struct PetCastSlotEntry {
    uint8_t active;
    uint8_t pad01[2];
    uint8_t secondary;
    uint8_t rest[0x24];
};

struct PetCastCancelPacket {
    uint8_t header[0x20];
    uint64_t payloadA[2];
    uint64_t payloadB[2];
};

extern PetCastNode* g_pendingPetCastHead;
extern PetCastSlotEntry g_petCastSlots[];

int32_t sub_141786F30(void* node);
void sub_140A56130(void* packet);
void sub_140BE1B60(void* payload);
void sub_1402BCD10(void* packet);
}

namespace {

static_assert(sizeof(PetCastSlotEntry) == 0x28, "PetCastSlotEntry size");
static_assert(offsetof(PetCastNode, payloadA) == 0x18, "payloadA offset");
static_assert(offsetof(PetCastNode, payloadB) == 0x28, "payloadB offset");
static_assert(offsetof(PetCastCancelPacket, payloadA) == 0x20, "packet payloadA offset");

static PetCastNode* decode_node(PetCastNode* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    return ((bits & 1u) != 0 || bits == 0) ? nullptr : raw;
}

} // namespace

void ui_clear_and_cancel_pet_cast_slot(int32_t slotIdx) {
    bool sentAny = false;
    PetCastNode* node = decode_node(g_pendingPetCastHead);
    while (node != nullptr) {
        PetCastNode* next = decode_node(node->next);
        if (sub_141786F30(node) == slotIdx) {
            PetCastCancelPacket packet;
            sub_140A56130(&packet);
            packet.payloadA[0] = node->payloadA[0];
            packet.payloadA[1] = node->payloadA[1];
            packet.payloadB[0] = node->payloadB[0];
            packet.payloadB[1] = node->payloadB[1];
            sub_1402BCD10(&packet);
            sentAny = true;
        }
        node = next;
    }

    PetCastSlotEntry* slot = &g_petCastSlots[slotIdx];
    if (slot->active != 0 && !sentAny) {
        PetCastCancelPacket packet;
        sub_140A56130(&packet);
        sub_140BE1B60(packet.payloadA);
        sub_1402BCD10(&packet);
        slot->active = 0;
        slot->secondary = 0;
    }
}
