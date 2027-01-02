#include "wow/core.h"

#include <cstdint>
#include <cstring>

struct WowGuid128 {
    std::uint64_t low;
    std::uint64_t high;
};

extern "C" WowGuid128* sub_1402244A0(WowGuid128* out, const WowGuid128* source); // 0x1402244A0

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline WowGuid128 SanitizeGuid(const WowGuid128& input) {
    const u8 guidType = static_cast<u8>(input.high >> 58);
    if ((guidType & 0xFDu) == 0) {
        return input;
    }
    const WowGuid128 zero = {0, 0};
    WowGuid128 result = {0, 0};
    sub_1402244A0(&result, &zero);
    return result;
}

inline void CopyBoundedCStr(char* dst, const char* src, u64 maxChars) {
    u64 i = 0;
    for (; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

struct ChatMessagePacket {
    WowGuid128 senderGuid;   // 0x00
    char channelName[0x34];  // 0x10
    u32 language;            // 0x44
    char body[0x400];        // 0x48
    u32 flags[8];            // 0x448..0x467
};

struct GuildEventPacket {
    WowGuid128 headerGuid;   // 0x00
    WowGuid128 actorGuid;    // 0x10
    u32 eventId;             // 0x20
    u32 pad24;               // 0x24
    char note[0x204];        // 0x28
    u32 rankIndex;           // 0x22C
    u64 timestamp;           // 0x230
    u32 extraFlags;          // 0x238
    u32 pad23C;              // 0x23C
    u64 metaHandle;          // 0x240
};

struct DualGuidEvent {
    u8 leadPad[0x20];
    WowGuid128 primary;
    WowGuid128 secondary;
    u32 code;
    u8 flag;
};

struct GuidWithOptionalText {
    u8 leadPad[0x20];
    WowGuid128 target;
    u8 hasText;
    char text[0x103];
    u32 code;
    u8 mode;
};

struct GuidRangeItem {
    WowGuid128 guid;
    u8 payload[0x30];
    u8 flag;
    u8 pad[7];
};
static_assert(sizeof(GuidRangeItem) == 0x48);

struct GuidNamedEntry {
    WowGuid128 guid;
    char name[0x31];
};

struct GuildRankSlot {
    u8 leadPad[0x48];
    u64 rawId;
    u16 realmId;
};

struct GuidBytePacket {
    u8 leadPad[0x20];
    u8 flag;
    u8 pad[7];
    WowGuid128 guid;
    u32 a;
    u64 b;
    u32 c;
    u32 d;
    u32 tailPad;
    u8 extra[16];
};

struct GuidPairU32 {
    WowGuid128 guid;
    u32 a;
    u32 b;
};
static_assert(sizeof(GuidPairU32) == 0x18);

struct GuidFlagItem {
    WowGuid128 guid;
    u8 flag;
    u8 pad[7];
};
static_assert(sizeof(GuidFlagItem) == 0x18);

struct GuidSingleU32 {
    WowGuid128 guid;
    u32 value;
    u32 pad;
};
static_assert(sizeof(GuidSingleU32) == 0x18);

struct GuidMetaRecord {
    u8 leadPad[0x20];
    WowGuid128 guid;
    u64 a;
    u64 b;
    u64 c;
    u8 flag;
};

struct GuidHeaderTail {
    WowGuid128 header;
    WowGuid128 target;
    u32 a;
    u32 pad;
    u32 b;
    u32 pad2;
    u64 c;
};

struct GuidFlagVec3 {
    WowGuid128 guid;
    u8 flag;
    u8 pad[3];
    u32 x;
    u32 y;
    u32 z;
};

struct GuidQuadU32 {
    WowGuid128 guid;
    u32 v[4];
};

struct GuidOffsetPos {
    u8 leadPad[0x20];
    WowGuid128 guid;
    u64 xy;
    u32 z;
};

struct FlagGuidFlag {
    u8 leadPad[0x20];
    u8 flagA;
    u8 pad[7];
    WowGuid128 guid;
    u8 flagB;
};

} // namespace

// 0x140C3A560 (285B)
extern "C" bool ChatMessagePacket_Copy(ChatMessagePacket* dst, const ChatMessagePacket* src) {
    dst->senderGuid = SanitizeGuid(src->senderGuid);
    dst->language = src->language;
    for (u32 i = 0; i < 8; ++i) {
        dst->flags[i] = src->flags[i];
    }
    CopyBoundedCStr(dst->channelName, src->channelName, 0x30u);
    CopyBoundedCStr(dst->body, src->body, 0x3FFu);
    return true;
}

// 0x140C4AB40 (205B)
extern "C" bool GuildEventPacket_Copy(GuildEventPacket* dst, const GuildEventPacket* src) {
    dst->headerGuid = src->headerGuid;
    dst->actorGuid = SanitizeGuid(src->actorGuid);
    dst->eventId = src->eventId;
    dst->rankIndex = src->rankIndex;
    dst->timestamp = src->timestamp;
    dst->extraFlags = src->extraFlags;
    dst->metaHandle = src->metaHandle;
    CopyBoundedCStr(dst->note, src->note, 0x200u);
    return true;
}

// 0x140C39AE0 (174B)
extern "C" bool DualGuidEvent_Copy(DualGuidEvent* dst, const DualGuidEvent* src) {
    dst->primary = SanitizeGuid(src->primary);
    dst->secondary = SanitizeGuid(src->secondary);
    dst->code = src->code;
    dst->flag = src->flag;
    return true;
}

// 0x140C39D10 (173B)
extern "C" bool GuidWithOptionalText_Copy(GuidWithOptionalText* dst, const GuidWithOptionalText* src) {
    dst->target = SanitizeGuid(src->target);
    dst->hasText = src->hasText;
    if (src->hasText != 0) {
        dst->code = src->code;
        dst->mode = src->mode;
        CopyBoundedCStr(dst->text, src->text, 0x100u);
    }
    return true;
}

// 0x140C2F280 (149B)
extern "C" GuidRangeItem* GuidRangeItem_CopyRange(const GuidRangeItem* first, const GuidRangeItem* last, GuidRangeItem* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->guid = SanitizeGuid(first->guid);
            std::memcpy(dst->payload, first->payload, sizeof(dst->payload));
            dst->flag = first->flag;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x140B91F70 (141B)
extern "C" bool GuidNamedEntry_Copy(GuidNamedEntry* dst, const GuidNamedEntry* src) {
    dst->guid = SanitizeGuid(src->guid);
    CopyBoundedCStr(dst->name, src->name, 0x30u);
    return true;
}

// 0x1416D80F0 (138B)
extern "C" WowGuid128* GuildRankSlot_BuildGuid(const GuildRankSlot* slot, WowGuid128* out) {
    WowGuid128 guid = {0, 0};
    if (slot->realmId != 0 && slot->rawId != 0) {
        guid.low = slot->rawId;
        guid.high = (static_cast<u64>(slot->realmId) + 0x20000ULL) << 42;
    }
    *out = SanitizeGuid(guid);
    return out;
}

// 0x140B826A0 (130B)
extern "C" GuidPairU32* GuidPairU32_CopyRangeA(const GuidPairU32* first, const GuidPairU32* last, GuidPairU32* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->guid = SanitizeGuid(first->guid);
            dst->a = first->a;
            dst->b = first->b;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x140AB7A90 (130B)
extern "C" GuidPairU32* GuidPairU32_CopyRangeB(const GuidPairU32* first, const GuidPairU32* last, GuidPairU32* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->guid = SanitizeGuid(first->guid);
            dst->a = first->a;
            dst->b = first->b;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x140A52800 (125B)
extern "C" GuidFlagItem* GuidFlagItem_CopyRangeA(const GuidFlagItem* first, const GuidFlagItem* last, GuidFlagItem* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->guid = SanitizeGuid(first->guid);
            dst->flag = first->flag;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x1409F31A0 (125B)
extern "C" GuidFlagItem* GuidFlagItem_CopyRangeB(const GuidFlagItem* first, const GuidFlagItem* last, GuidFlagItem* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->guid = SanitizeGuid(first->guid);
            dst->flag = first->flag;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x140AB7960 (124B)
extern "C" GuidSingleU32* GuidSingleU32_CopyRange(const GuidSingleU32* first, const GuidSingleU32* last, GuidSingleU32* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->guid = SanitizeGuid(first->guid);
            dst->value = first->value;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x140A60A50 (122B)
extern "C" bool GuidMetaRecord_Copy(GuidMetaRecord* dst, const GuidMetaRecord* src) {
    dst->guid = SanitizeGuid(src->guid);
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->flag = src->flag;
    return true;
}

// 0x140C4AA90 (117B)
extern "C" bool GuidHeaderTail_Copy(GuidHeaderTail* dst, const GuidHeaderTail* src) {
    dst->header = src->header;
    dst->target = SanitizeGuid(src->target);
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return true;
}

// 0x140BE38F0 (114B)
extern "C" bool GuidFlagVec3_Copy(GuidFlagVec3* dst, const GuidFlagVec3* src) {
    dst->guid = SanitizeGuid(src->guid);
    dst->flag = src->flag;
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    return true;
}

// 0x1425275D0 (111B)
extern "C" void GuidQuadU32_Copy(GuidQuadU32* dst, const GuidQuadU32* src) {
    dst->guid = SanitizeGuid(src->guid);
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
}

// 0x140B1B250 (107B)
extern "C" bool GuidOffsetPos_Copy(GuidOffsetPos* dst, const GuidOffsetPos* src) {
    dst->guid = SanitizeGuid(src->guid);
    dst->xy = src->xy;
    dst->z = src->z;
    return true;
}

// 0x140A62D80 (105B)
extern "C" bool FlagGuidFlag_Copy(FlagGuidFlag* dst, const FlagGuidFlag* src) {
    dst->flagA = src->flagA;
    dst->guid = SanitizeGuid(src->guid);
    dst->flagB = src->flagB;
    return true;
}
