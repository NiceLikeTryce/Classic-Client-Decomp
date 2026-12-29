#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ChatConfigU32Vec {
    uint32_t* data;
    uint64_t count;
    int64_t capAndFlag;
};
static_assert(sizeof(ChatConfigU32Vec) == 24, "ChatConfigU32Vec size mismatch");

struct ChatConfigStateRecord {
    uint32_t versionOrId;         // 0x000 (0)
    uint16_t headerFlags;         // 0x004 (4)
    uint16_t channelSlotsA[200];  // 0x006 (6..405)
    uint16_t channelSlotsB[200];  // 0x196 (406..805)
    uint8_t filterFlagsA[100];    // 0x326 (806..905)
    uint16_t channelSlotsC[200];  // 0x38A (906..1305)
    uint16_t channelSlotsD[800];  // 0x51A (1306..2905)
    uint8_t filterFlagsB[128];    // 0xB5A (2906..3033)
    uint8_t padBDA[2];            // 0xBDA (3034..3035)
    uint32_t fieldBDC;            // 0xBDC (3036)
    uint32_t fieldBE0;            // 0xBE0 (3040)
    uint32_t fieldBE4;            // 0xBE4 (3044)
    uint32_t fieldBE8;            // 0xBE8 (3048)
    uint32_t fieldBEC;            // 0xBEC (3052)
    uint32_t fieldBF0;            // 0xBF0 (3056)
    uint32_t fieldBF4;            // 0xBF4 (3060)
    uint8_t fieldBF8;             // 0xBF8 (3064)
    uint8_t padBF9[3];
    uint32_t fieldBFC;            // 0xBFC (3068)
    uint32_t fieldC00;            // 0xC00 (3072)
    uint32_t fieldC04;            // 0xC04 (3076)
    uint32_t fieldC08;            // 0xC08 (3080)
    uint32_t fieldC0C;            // 0xC0C (3084)
    uint32_t fieldC10;            // 0xC10 (3088)
    uint32_t fieldC14;            // 0xC14 (3092)
    uint64_t fieldC18;            // 0xC18 (3096)
    uint32_t fieldC20;            // 0xC20 (3104)
    uint32_t padC24;              // 0xC24 (3108)
    ChatConfigU32Vec vecA;        // 0xC28 (3112)
    ChatConfigU32Vec vecB;        // 0xC40 (3136)
    ChatConfigU32Vec vecC;        // 0xC58 (3160)
    ChatConfigU32Vec vecD;        // 0xC70 (3184)
    uint8_t trailingFlag;         // 0xC88 (3208)
    uint8_t padC89[7];
};
static_assert(offsetof(ChatConfigStateRecord, channelSlotsA) == 6, "ChatConfigStateRecord::channelSlotsA");
static_assert(offsetof(ChatConfigStateRecord, channelSlotsB) == 406, "ChatConfigStateRecord::channelSlotsB");
static_assert(offsetof(ChatConfigStateRecord, filterFlagsA) == 806, "ChatConfigStateRecord::filterFlagsA");
static_assert(offsetof(ChatConfigStateRecord, channelSlotsC) == 906, "ChatConfigStateRecord::channelSlotsC");
static_assert(offsetof(ChatConfigStateRecord, channelSlotsD) == 1306, "ChatConfigStateRecord::channelSlotsD");
static_assert(offsetof(ChatConfigStateRecord, filterFlagsB) == 2906, "ChatConfigStateRecord::filterFlagsB");
static_assert(offsetof(ChatConfigStateRecord, fieldBDC) == 3036, "ChatConfigStateRecord::fieldBDC");
static_assert(offsetof(ChatConfigStateRecord, fieldBF8) == 3064, "ChatConfigStateRecord::fieldBF8");
static_assert(offsetof(ChatConfigStateRecord, fieldC18) == 3096, "ChatConfigStateRecord::fieldC18");
static_assert(offsetof(ChatConfigStateRecord, vecA) == 3112, "ChatConfigStateRecord::vecA");
static_assert(offsetof(ChatConfigStateRecord, vecD) == 3184, "ChatConfigStateRecord::vecD");
static_assert(offsetof(ChatConfigStateRecord, trailingFlag) == 3208, "ChatConfigStateRecord::trailingFlag");

ChatConfigStateRecord* ChatConfigStateCopyAssign(
    ChatConfigStateRecord* dst,
    const ChatConfigStateRecord* src);

} // namespace wow
