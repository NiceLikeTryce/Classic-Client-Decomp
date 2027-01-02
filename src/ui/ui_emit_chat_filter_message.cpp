#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags); // 0x1416068e0
}

// 0x141608dd0 (191B) - ui_emit_chat_filter_message
extern "C" void sub_141608DD0(const char* /*unused*/, const uint8_t* info, uint8_t maskA, uint8_t maskB,
                              uint64_t extraVal, uint8_t flagByte, const char* textA, const char* textB) {
    const char* selected = nullptr;
    const uint8_t b = maskB & flagByte;
    if ((flagByte & maskA) == 0u) {
        if (b == 0u) {
            return;
        }
        selected = textA;
    } else {
        if (b != 0u) {
            return;
        }
        selected = textB;
    }

    uint8_t packet[0xa0];
    memset(packet, 0, sizeof(packet));
    *reinterpret_cast<const uint8_t**>(packet) = info + 1;
    *reinterpret_cast<uint32_t*>(packet + 0x58) = *reinterpret_cast<const uint32_t*>(info + 0x40);
    *reinterpret_cast<uint64_t*>(packet + 0x08) = extraVal;
    *reinterpret_cast<uint32_t*>(packet + 0x88) = 0x100u;

    using EmitFn = void (*)(const char*, uint32_t, const void*);
    auto emit = reinterpret_cast<EmitFn>(&sub_1416068E0);
    emit(selected, 0x16u, packet);
}
