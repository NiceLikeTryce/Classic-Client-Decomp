#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct VoiceCallbackSlot {
    uint64_t words[5]; // 40-byte SBO tagged function object (bit 0 = heap pointer)
};
static_assert(sizeof(VoiceCallbackSlot) == 40, "VoiceCallbackSlot size mismatch");

struct VoiceCallbackTable {
    VoiceCallbackSlot slots[27]; // 27 * 40 = 1080 bytes (a1 + 0 .. a1 + 130*8)
};
static_assert(sizeof(VoiceCallbackTable) == 1080, "VoiceCallbackTable size mismatch");

VoiceCallbackTable* VoiceChatCallbackTableMoveCtor(VoiceCallbackTable* dst, VoiceCallbackTable* src);

} // namespace wow
