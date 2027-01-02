#include "wow/player.h"

extern "C" {
extern void sub_1405D8920(void* p);
extern void sub_1408A7D50(void* p);
extern void sub_141285DD0(void* p);
extern void sub_141317C30(void* p);
extern void sub_1414A26C0(void* p);
extern void sub_1414BBFF0(void* p);
extern void sub_1414BF180(void* p);
extern void sub_141A4FB80(void* p);
extern void sub_141A84030(void* p);
extern void sub_142389F10(void* p);
}

namespace {
struct PlayerReleaseSlot0 { void* slot; };
struct PlayerReleaseSlot8 { uint8_t pad[0x08]; void* slot; };
struct PlayerReleaseSlot18 { uint8_t pad[0x18]; void* slot; };
struct PlayerReleaseSlot20 { uint8_t pad[0x20]; void* slot; };
struct PlayerReleaseSlot28 { uint8_t pad[0x28]; void* slot; };
struct PlayerReleaseSlot40 { uint8_t pad[0x40]; void* slot; };
struct PlayerReleaseSlot48 { uint8_t pad[0x48]; void* slot; };
struct PlayerReleaseSlotE0 { uint8_t pad[0xe0]; void* slot; };
struct PlayerReleaseSlot138 { uint8_t pad[0x138]; void* slot; };
struct PlayerReleaseSlot19A8 { uint8_t pad[0x19a8]; void* slot; };
struct PlayerReleaseSlotD758 { uint8_t pad[0xd758]; void* slot; };
} // namespace

// 0x14115aff0 (43B) - player_release_slot_5aff0
extern "C" void sub_14115AFF0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlotD758*>(obj)->slot;
    if (slot != nullptr) {
        sub_1414A26C0(slot);
        slot = nullptr;
    }
}

// 0x14116eac0 (43B) - player_release_slot_6eac0
extern "C" void sub_14116EAC0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot138*>(obj)->slot;
    if (slot != nullptr) {
        sub_1408A7D50(slot);
        slot = nullptr;
    }
}

// 0x14118c8c0 (35B) - player_release_slot_8c8c0
extern "C" void sub_14118C8C0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot0*>(obj)->slot;
    if (slot != nullptr) {
        sub_1408A7D50(slot);
        slot = nullptr;
    }
}

// 0x1411a7f30 (43B) - player_release_slot_a7f30
extern "C" void sub_1411A7F30(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlotE0*>(obj)->slot;
    if (slot != nullptr) {
        sub_141285DD0(slot);
        slot = nullptr;
    }
}

// 0x14134dca0 (37B) - player_release_slot_4dca0
extern "C" void sub_14134DCA0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot40*>(obj)->slot;
    if (slot != nullptr) {
        sub_141A4FB80(slot);
        slot = nullptr;
    }
}

// 0x141357f80 (37B) - player_release_slot_57f80
extern "C" void sub_141357F80(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot18*>(obj)->slot;
    if (slot != nullptr) {
        sub_141A4FB80(slot);
        slot = nullptr;
    }
}

// 0x1414001e0 (43B) - player_release_slot_1e0
extern "C" void sub_1414001E0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot19A8*>(obj)->slot;
    if (slot != nullptr) {
        sub_141317C30(slot);
        slot = nullptr;
    }
}

// 0x1414a5860 (37B) - player_release_slot_a5860
extern "C" void sub_1414A5860(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot8*>(obj)->slot;
    if (slot != nullptr) {
        sub_1414BBFF0(slot);
        slot = nullptr;
    }
}

// 0x1414bef90 (37B) - player_release_slot_bef90
extern "C" void sub_1414BEF90(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot40*>(obj)->slot;
    if (slot != nullptr) {
        sub_1408A7D50(slot);
        slot = nullptr;
    }
}

// 0x1414c5880 (35B) - player_release_slot_c5880
extern "C" void sub_1414C5880(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot0*>(obj)->slot;
    if (slot != nullptr) {
        sub_1414BF180(slot);
        slot = nullptr;
    }
}

// 0x1417201c0 (37B) - player_release_slot_201c0
extern "C" void sub_1417201C0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot48*>(obj)->slot;
    if (slot != nullptr) {
        sub_1405D8920(slot);
        slot = nullptr;
    }
}

// 0x141a673c0 (37B) - player_release_slot_673c0
extern "C" void sub_141A673C0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot28*>(obj)->slot;
    if (slot != nullptr) {
        sub_142389F10(slot);
        slot = nullptr;
    }
}

// 0x141ac74f0 (37B) - player_release_slot_c74f0
extern "C" void sub_141AC74F0(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot18*>(obj)->slot;
    if (slot != nullptr) {
        sub_141A84030(slot);
        slot = nullptr;
    }
}

// 0x141ac7520 (37B) - player_release_slot_c7520
extern "C" void sub_141AC7520(uint8_t* obj) {
    void*& slot = reinterpret_cast<PlayerReleaseSlot20*>(obj)->slot;
    if (slot != nullptr) {
        sub_141A84030(slot);
        slot = nullptr;
    }
}
