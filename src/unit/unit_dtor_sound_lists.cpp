#include "wow/unit.h"

#include <cstdint>

extern "C" {
void sub_141479F00(void* node, uint32_t flag); // 0x141479F00
int32_t sub_141563CE0(void* node); // 0x141563CE0
void sub_1415690C0(void* node); // 0x1415690C0
void sub_1415326A0(uint32_t handle, uint32_t flag); // 0x1415326A0
void sub_14147A250(void* node); // 0x14147A250
void sub_1402560A0(void* list); // 0x1402560A0
extern void* g_unitSoundListVt_1427D4608; // 0x1427D4608
}

namespace {

struct SoundNode {
    uint8_t pad00[0x18];
    uint32_t handle; // +0x18
    int32_t token;   // +0x1C
    uint8_t pad20;
    uint8_t isStream; // +0x21
};

struct UnitSoundLists {
    void* vtbl; // +0x00
    uint8_t pad08[0x20];
    uint16_t countA; // +0x28
    uint16_t countB; // +0x2A
    uint8_t pad2C[0x04];
    int32_t linkOffA; // +0x30
    uint8_t pad34[0x0C];
    void* headA; // +0x40
    int32_t linkOffB; // +0x48
    uint8_t pad4C[0x0C];
    void* headB; // +0x58
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x14144A2D0 (269B) - unit_dtor_sound_lists
void unit_dtor_sound_lists(UnitSoundLists* self) {
    self->vtbl = &g_unitSoundListVt_1427D4608;

    void* curA = is_sentinel(self->headA) ? nullptr : self->headA;
    while (!is_sentinel(curA)) {
        void* nextA = *reinterpret_cast<void**>(
            reinterpret_cast<uint8_t*>(curA) + self->linkOffA + 0x08);
        sub_141479F00(curA, 1u);
        --self->countA;
        curA = nextA;
    }

    auto* curB = is_sentinel(self->headB) ? nullptr : static_cast<SoundNode*>(self->headB);
    while (!is_sentinel(curB)) {
        auto* nextB = *reinterpret_cast<SoundNode**>(
            reinterpret_cast<uint8_t*>(curB) + self->linkOffB + 0x08);
        if (curB->isStream != 0) {
            if (sub_141563CE0(curB) == curB->token) {
                sub_1415690C0(curB);
            }
        } else if (curB->handle != 0) {
            sub_1415326A0(curB->handle, 0u);
            curB->handle = 0;
        }
        sub_14147A250(curB);
        --self->countB;
        curB = nextB;
    }

    sub_1402560A0(&self->linkOffB);
    sub_1402560A0(&self->linkOffA);
}
