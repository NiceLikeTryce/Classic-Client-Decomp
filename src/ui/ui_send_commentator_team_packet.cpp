// 0x141689d20 (281B) - ui_send_commentator_team_packet  [real=0x141689d20]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CommentatorNameString {
    const char* data;
    uint64_t length;
    int64_t capacityAndFlags;
};

struct CommentatorTeamPacket {
    uint8_t header[0x20];
    uint64_t packedHeader;
    uint8_t flagByte;
    char firstName[0x31];
    char secondName[0x31];
    uint8_t tail[5];
};

void sub_140A55A60(void* packet);
void sub_1402BCD10(void* packet);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(CommentatorTeamPacket, packedHeader) == 0x20, "packedHeader offset");
static_assert(offsetof(CommentatorTeamPacket, flagByte) == 0x28, "flagByte offset");
static_assert(offsetof(CommentatorTeamPacket, firstName) == 0x29, "firstName offset");
static_assert(offsetof(CommentatorTeamPacket, secondName) == 0x5a, "secondName offset");

inline void copy_capped_name(char* dst, const char* src, size_t maxChars) {
    size_t i = 0;
    while (i < maxChars) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
        ++i;
    }
    dst[maxChars] = '\0';
}

} // namespace

void ui_send_commentator_team_packet(
    void* unusedCtx,
    uint16_t idLo,
    uint32_t flagsBits,
    uint8_t flagByte,
    void* firstStrPtr,
    void* secondStrPtr) {
    (void)unusedCtx;
    auto* firstStr = static_cast<CommentatorNameString*>(firstStrPtr);
    auto* secondStr = static_cast<CommentatorNameString*>(secondStrPtr);

    CommentatorTeamPacket packet;
    sub_140A55A60(&packet);

    const uint64_t packed = 0x1F10000000020000ULL
                          | (static_cast<uint64_t>(flagsBits & 0x3Fu) << 24)
                          | static_cast<uint64_t>(idLo);
    packet.packedHeader = packed;
    packet.flagByte = flagByte;

    copy_capped_name(packet.firstName, firstStr->data, 0x30u);
    copy_capped_name(packet.secondName, secondStr->data, 0x30u);

    sub_1402BCD10(&packet);

    if (firstStr->capacityAndFlags >= 0) {
        sub_14020B190(const_cast<char*>(firstStr->data), ".D", -6, 0u);
    }
    if (secondStr->capacityAndFlags >= 0) {
        sub_14020B190(const_cast<char*>(secondStr->data), ".D", -6, 0u);
    }
}
