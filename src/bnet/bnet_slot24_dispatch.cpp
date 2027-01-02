#include "wow/bnet.h"
#include <cstdint>

struct BnetDispatchEntry_Fam100 {
    std::uint8_t header[0x568];
    std::uint8_t payload[8]; // +0x568
};

struct BnetDispatchTable_Fam100 {
    std::uint8_t header[0x28];
    BnetDispatchEntry_Fam100* slots[24]; // +0x28
};

extern bool BnetSlot_TryHandle_141B45E90(void* slotPayload, std::uint32_t code, void* arg); // 0x141B45E90
extern bool BnetSlot_TryHandle_141B45ED0(void* slotPayload, std::uint32_t code, void* arg); // 0x141B45ED0
extern bool BnetSlot_TryHandle_141B46070(void* slotPayload, std::uint32_t code, void* arg); // 0x141B46070
extern bool BnetSlot_TryHandle_141B46860(void* slotPayload, std::uint32_t code, void* arg); // 0x141B46860

// 0x141AAEEF0 (99B)
bool BnetTable_Dispatch24_141AAEEF0(BnetDispatchTable_Fam100* table, std::uint32_t code, void* arg) {
    for (int i = 0; i < 24; ++i) {
        if (table->slots[i] != nullptr && BnetSlot_TryHandle_141B45E90(table->slots[i]->payload, code, arg)) {
            return true;
        }
    }
    return false;
}

// 0x141AAEF60 (99B)
bool BnetTable_Dispatch24_141AAEF60(BnetDispatchTable_Fam100* table, std::uint32_t code, void* arg) {
    for (int i = 0; i < 24; ++i) {
        if (table->slots[i] != nullptr && BnetSlot_TryHandle_141B45ED0(table->slots[i]->payload, code, arg)) {
            return true;
        }
    }
    return false;
}

// 0x141AAEFD0 (99B)
bool BnetTable_Dispatch24_141AAEFD0(BnetDispatchTable_Fam100* table, std::uint32_t code, void* arg) {
    for (int i = 0; i < 24; ++i) {
        if (table->slots[i] != nullptr && BnetSlot_TryHandle_141B46070(table->slots[i]->payload, code, arg)) {
            return true;
        }
    }
    return false;
}

// 0x141AB25E0 (99B)
bool BnetTable_Dispatch24_141AB25E0(BnetDispatchTable_Fam100* table, std::uint32_t code, void* arg) {
    for (int i = 0; i < 24; ++i) {
        if (table->slots[i] != nullptr && BnetSlot_TryHandle_141B46860(table->slots[i]->payload, code, arg)) {
            return true;
        }
    }
    return false;
}
