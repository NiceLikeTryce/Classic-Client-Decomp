// 0x141583F30 (611B) - SoundProtoMergeFiveU32  [real=0x141584B30]
#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t sub_1403D0700(void* stream); // 0x1403D0700
extern bool sub_1403D0940(void* stream, uint32_t* outVal); // 0x1403D0940
extern bool sub_14221DEB0(void* stream, uint32_t tag, void* unknownFields); // 0x14221DEB0
}

namespace {

struct CodedStream {
    uint8_t*       pad00;
    const uint8_t* cur;
    const uint8_t* end;
    int32_t        totalBytesRead;
    uint32_t       pad1C;
    uint32_t       lastTag;
    uint8_t        eofFlag;
    uint8_t        pad25[3];
    int32_t        limit;
    int32_t        recursionDepth;
};
static_assert(offsetof(CodedStream, cur) == 0x08, "cur");
static_assert(offsetof(CodedStream, end) == 0x10, "end");
static_assert(offsetof(CodedStream, lastTag) == 0x20, "lastTag");

struct SoundFiveU32Msg {
    void*    vtable;
    uint8_t  unknownFields[0x08];
    uint32_t hasBits;
    uint32_t pad14;
    uint32_t field1;
    uint32_t field2;
    uint32_t field3;
    uint32_t field4;
    uint32_t field5;
};
static_assert(offsetof(SoundFiveU32Msg, hasBits) == 0x10, "hasBits");
static_assert(offsetof(SoundFiveU32Msg, field1) == 0x18, "field1");
static_assert(offsetof(SoundFiveU32Msg, field5) == 0x28, "field5");

static bool ReadVarint32Fast(CodedStream* st, uint32_t* out) {
    if (st->cur < st->end && *st->cur < 0x80u) {
        *out = *st->cur++;
        return true;
    }
    return sub_1403D0940(st, out);
}

static uint32_t ReadTagFast(CodedStream* st) {
    if (st->cur < st->end && static_cast<int8_t>(*st->cur) > 0) {
        uint32_t tag = *st->cur++;
        st->lastTag = tag;
        return tag;
    }
    uint32_t tag = sub_1403D0700(st);
    st->lastTag = tag;
    return tag;
}

static bool ConsumeExpectedTag(CodedStream* st, uint8_t tag) {
    if (st->cur < st->end && *st->cur == tag) {
        ++st->cur;
        return true;
    }
    return false;
}

} // namespace

// 0x141583F30 (611B) - SoundProtoMergeFiveU32
extern "C" bool SoundProtoMergeFiveU32(SoundFiveU32Msg* msg, CodedStream* st) {
    for (;;) {
        uint32_t tag = ReadTagFast(st);
        uint32_t field = tag >> 3;
        if (tag - 1u < 0x7Fu) {
            switch (field) {
            case 1:
                if (tag == 0x08u) {
                    if (!ReadVarint32Fast(st, &msg->field1)) {
                        return false;
                    }
                    msg->hasBits |= 0x01u;
                    if (ConsumeExpectedTag(st, 0x10u)) {
                        goto parse_field2;
                    }
                    continue;
                }
                break;
            case 2:
                if (tag == 0x10u) {
                parse_field2:
                    if (!ReadVarint32Fast(st, &msg->field2)) {
                        return false;
                    }
                    msg->hasBits |= 0x02u;
                    if (ConsumeExpectedTag(st, 0x18u)) {
                        goto parse_field3;
                    }
                    continue;
                }
                break;
            case 3:
                if (tag == 0x18u) {
                parse_field3:
                    if (!ReadVarint32Fast(st, &msg->field3)) {
                        return false;
                    }
                    msg->hasBits |= 0x04u;
                    if (ConsumeExpectedTag(st, 0x20u)) {
                        goto parse_field4;
                    }
                    continue;
                }
                break;
            case 4:
                if (tag == 0x20u) {
                parse_field4:
                    if (!ReadVarint32Fast(st, &msg->field4)) {
                        return false;
                    }
                    msg->hasBits |= 0x08u;
                    if (ConsumeExpectedTag(st, 0x28u)) {
                        goto parse_field5;
                    }
                    continue;
                }
                break;
            case 5:
                if (tag == 0x28u) {
                parse_field5:
                    if (!ReadVarint32Fast(st, &msg->field5)) {
                        return false;
                    }
                    msg->hasBits |= 0x10u;
                    if (st->cur == st->end && st->recursionDepth == 0 && st->totalBytesRead == st->limit) {
                        st->lastTag = 0;
                        st->eofFlag = 1;
                        return true;
                    }
                    continue;
                }
                break;
            default:
                break;
            }
        }
        if (tag == 0 || (tag & 7u) == 4u) {
            st->lastTag = 0;
            st->eofFlag = 1;
            return true;
        }
        if (!sub_14221DEB0(st, tag, msg->unknownFields)) {
            return false;
        }
    }
}
