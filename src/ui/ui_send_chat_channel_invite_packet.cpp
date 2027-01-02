// 0x141689d20 (281B) - ui_send_chat_channel_invite_packet  [real=0x141689d20]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct HeapStringArg {
    const char* data;
    uint64_t length;
    int64_t capacityAndFlags;
};

struct ChannelInvitePacket {
    uint8_t header[0x20];
    uint64_t packedMeta;
    uint8_t flag;
    char textA[0x31];
    char textB[0x31];
    uint8_t tail[5];
};

void sub_140A55A60(void* packet);
void sub_1402BCD10(void* packet);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(ChannelInvitePacket, packedMeta) == 0x20, "packedMeta offset");
static_assert(offsetof(ChannelInvitePacket, flag) == 0x28, "flag offset");
static_assert(offsetof(ChannelInvitePacket, textA) == 0x29, "textA offset");
static_assert(offsetof(ChannelInvitePacket, textB) == 0x5a, "textB offset");

static void copy_fixed_str(char* dst, const char* src, size_t maxChars) {
    size_t i = 0;
    for (; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

static void release_if_heap(HeapStringArg* s) {
    if (s->capacityAndFlags >= 0) {
        static const char kAllocTag[] = ".D";
        sub_14020B190(const_cast<char*>(s->data), kAllocTag, -6, 0u);
    }
}

} // namespace

void ui_send_chat_channel_invite_packet(void* unusedArg, uint16_t channelId, uint32_t flags,
                                        uint8_t flagByte, HeapStringArg* nameA, HeapStringArg* nameB) {
    (void)unusedArg;
    ChannelInvitePacket packet;
    sub_140A55A60(&packet);
    packet.packedMeta = 0x1f10000000020000ULL
                      | (static_cast<uint64_t>(flags & 0x3fu) << 24)
                      | static_cast<uint64_t>(channelId);
    packet.flag = flagByte;
    copy_fixed_str(packet.textA, nameA->data, 0x30u);
    copy_fixed_str(packet.textB, nameB->data, 0x30u);
    sub_1402BCD10(&packet);
    release_if_heap(nameA);
    release_if_heap(nameB);
}
