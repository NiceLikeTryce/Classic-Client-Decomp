// Clean Tier 1 bnet reconstruction: single-string-field protobuf partial parsers.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetPbString {
    char* data;
    std::size_t length;
    u64 capacityTagged;
};
static_assert(sizeof(BnetPbString) == 0x18, "BnetPbString");

struct BnetPbUnknownFields {
    void* opaque;
};

struct BnetPbStringMsg {
    u8 pad00[0x08];
    BnetPbUnknownFields unknownFields;
    u32 hasBits;
    u32 pad14;
    BnetPbString* name;
};
static_assert(offsetof(BnetPbStringMsg, hasBits) == 0x10, "hasBits");
static_assert(offsetof(BnetPbStringMsg, name) == 0x18, "name");

struct BnetPbCodedInput {
    u8 pad00[0x08];
    const u8* cursor;
    const u8* bufferEnd;
    i32 totalBytesRead;
    u32 pad1C;
    u32 lastTag;
    u8 legroomExhausted;
    u8 pad25[0x03];
    i32 currentLimit;
    i32 bufferSizeAfterLimit;
};
static_assert(offsetof(BnetPbCodedInput, cursor) == 0x08, "cursor");
static_assert(offsetof(BnetPbCodedInput, bufferEnd) == 0x10, "bufferEnd");
static_assert(offsetof(BnetPbCodedInput, lastTag) == 0x20, "lastTag");
static_assert(offsetof(BnetPbCodedInput, legroomExhausted) == 0x24, "legroomExhausted");

extern BnetPbString* g_bnetPbDefaultEmptyString;

extern const char g_bnetDescPbSource[];
extern const char g_bnetAuthPbSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

struct PbCodedInput;
extern "C" std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
static inline u32 Call_pb_read_tag_fallback_1403cfb00(BnetPbCodedInput* a0) { return static_cast<u32>(pb_read_tag_fallback_1403cfb00(reinterpret_cast<PbCodedInput*>(a0))); }
struct W95nCodedIn;
struct W95nSmallStr;
extern "C" u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out); // 0x1403D1BA0
static inline bool Call_w95n_pb_read_str_1403d1ba0(BnetPbCodedInput* a0, BnetPbString* a1) { return w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(a0), reinterpret_cast<W95nSmallStr*>(a1)) != 0; }
extern "C" bool BnetPbReadStringAlt(BnetPbCodedInput* input, BnetPbString* out); // 0x1403D1A20
extern "C" bool BnetPbSkipUnknownField(
    BnetPbCodedInput* input,
    u32 tag,
    BnetPbUnknownFields* unknown); // 0x14221DEB0

static inline u32 HashPbSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline BnetPbString* EnsurePbStringAllocated(
    BnetPbString*& slot,
    const char* sourceFile,
    u32 line) {
    if (slot == g_bnetPbDefaultEmptyString) {
        const u32 tagHash = HashPbSourceFnv1a(sourceFile);
        auto* raw = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x28u, 0xBu, sourceFile, line, tagHash));
        if (raw != nullptr) {
            auto* str = reinterpret_cast<BnetPbString*>(raw);
            auto* inlineBuf = reinterpret_cast<char*>(raw + 0x18);
            str->length = 0;
            str->data = inlineBuf;
            str->capacityTagged = 0x800000000000000Full;
            inlineBuf[0] = '\0';
            slot = str;
        } else {
            slot = nullptr;
        }
    }
    return slot;
}

static inline bool ParseSingleStringFieldMsg(
    BnetPbStringMsg* msg,
    BnetPbCodedInput* input,
    const char* sourceFile,
    u32 allocLine,
    bool (*readString)(BnetPbCodedInput*, BnetPbString*)) {
    for (;;) {
        u32 tag = 0;
        if (input->cursor < input->bufferEnd && static_cast<std::int8_t>(*input->cursor) > 0) {
            tag = static_cast<u32>(*input->cursor++);
            input->lastTag = tag;
        } else {
            tag = Call_pb_read_tag_fallback_1403cfb00(input);
            input->lastTag = tag;
            if (tag == 0 || (tag - 1u) >= 0x7Fu) {
                goto handle_non_field;
            }
        }

        if ((tag >> 3) == 1u && tag == 0x0Au) {
            msg->hasBits |= 1u;
            BnetPbString* dst = EnsurePbStringAllocated(msg->name, sourceFile, allocLine);
            if (!readString(input, dst)) {
                return false;
            }
            if (input->cursor == input->bufferEnd) {
                if (input->bufferSizeAfterLimit == 0 && input->totalBytesRead == input->currentLimit) {
                    input->lastTag = 0;
                    input->legroomExhausted = 1;
                    return true;
                }
            }
            continue;
        }

    handle_non_field:
        if (tag == 0 || (tag & 7u) == 4u) {
            return true;
        }
        if (!BnetPbSkipUnknownField(input, tag, &msg->unknownFields)) {
            return false;
        }
    }
}

// 0x142243C80 (358B)
bool MergeDescriptorNameFieldFromCoded(BnetPbStringMsg* msg, BnetPbCodedInput* input) {
    return ParseSingleStringFieldMsg(msg, input, g_bnetDescPbSource, 0x1094u, &Call_w95n_pb_read_str_1403d1ba0);
}

// 0x141E45750 (358B)
bool MergeAuthResponseFieldAFromCoded(BnetPbStringMsg* msg, BnetPbCodedInput* input) {
    return ParseSingleStringFieldMsg(msg, input, g_bnetAuthPbSource, 0x1328u, &BnetPbReadStringAlt);
}

// 0x141E46EF0 (358B)
bool MergeAuthResponseFieldBFromCoded(BnetPbStringMsg* msg, BnetPbCodedInput* input) {
    return ParseSingleStringFieldMsg(msg, input, g_bnetAuthPbSource, 0x124Au, &BnetPbReadStringAlt);
}