#include "wow/data.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct PbCodedInput {
    const u8* buffer;
    const u8* cur;
    const u8* end;
    i32 totalBytesRead;
    i32 overflowBytes;
    u32 lastTag;
    u8 legitEnded;
    u8 pad25[0x03];
    i32 bufferSizeAfterLimit;
    i32 currentLimit;
    i32 pad30;
    i32 pad34;
    i32 recursionDepth;
    i32 recursionLimit;
};

struct PbRepeatedPtrField {
    void** elements;
    i32 currentSize;
    i32 totalSize;
    i32 capacity;
    i32 pad14;
};

struct PurchaseMessage {
    u8 pad00[0x08];
    PbSmallStr unknownFields;
    u32 hasBits;
    u32 pad34;
    PbSmallStr* currency;
    PbSmallStr* locale;
    u64 amountCents;
    PbSmallStr* productId;
    PbSmallStr* storeId;
    i32 quantity;
    i32 paymentMethod;
    PbSmallStr* transactionId;
    PbSmallStr* region;
    PbRepeatedPtrField lineItems;
    PbSmallStr* campaignId;
};

struct PbStringOutputStream {
    u8 opaque[0x10];
};

struct PbCodedOutputStream {
    u8 opaque[0x20];
};

static constexpr const char kPurchasePbFile[] =
    "Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/standard/attribution/purchase.pb.h";
static constexpr u64 kInlineCapFlag = 0x800000000000000FULL;

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static PbSmallStr* g_pbEmptyDefaultString = nullptr; // 0x142CB1008

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void pb_str_out_ctor_1403d1e50(void* stream, PbSmallStr* dst); // 0x1403D2A50
extern void pb_str_out_dtor_1403d1f40(void* stream); // 0x1403D2B40
extern void pb_coded_out_ctor_1403cefc0(void* out, void* zout); // 0x1403CFBC0
extern void pb_coded_out_dtor_1403cf0e0(void* out); // 0x1403CFCE0
extern std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
extern bool pb_read_varint32_fallback_1403cfd40(PbCodedInput* in, std::uint32_t* out); // 0x1403D0940
struct EntityPbStream;
struct W95nCodedIn;
struct W95nSmallStr;
extern u8 w95n_pb_v64_fb_1403d0a70(W95nCodedIn* in, u64* out); // 0x1403D0A70
extern u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out); // 0x1403D1BA0
extern i32 pb_push_limit_1403d0130(EntityPbStream* input); // 0x1403D0130
extern void pb_pop_limit_1403d0070(EntityPbStream* input, i32 prev); // 0x1403D0070
extern void* pb_purchase_add_line_item_1403bf8b0(PbRepeatedPtrField* field); // 0x1403BF8B0
extern u8 pb_purchase_item_merge_1403c16e0(void* item, PbCodedInput* input); // 0x1403C16E0
extern u8 pb_skip_unknown_field_1403d1e60(PbCodedInput* input, u32 tag, PbCodedOutputStream* out); // 0x1403D1E60

static PbSmallStr* ensure_mutable_string(PbSmallStr** slot, i32 line) noexcept {
    if (*slot == g_pbEmptyDefaultString) {
        auto* str = static_cast<PbSmallStr*>(
            blz_alloc_tagged_14020a0e0(0x28, 0x0B, kPurchasePbFile, fnv1a_32(kPurchasePbFile), line));
        if (str != nullptr) {
            str->size = 0;
            str->data = str->inlineBuf;
            str->cap = kInlineCapFlag;
            str->inlineBuf[0] = '\0';
        }
        *slot = str;
    }
    return *slot;
}

static bool has_two_bytes_matching(const PbCodedInput* input, u8 b0, u8 b1) noexcept {
    const i32 avail = static_cast<i32>(input->end - input->cur);
    return avail >= 2 && input->cur[0] == b0 && input->cur[1] == b1;
}

static u32 read_tag_fast(PbCodedInput* input) noexcept {
    if (input->cur < input->end) {
        const u8 b0 = input->cur[0];
        if (static_cast<std::int8_t>(b0) > 0) {
            input->lastTag = b0;
            ++input->cur;
            return b0;
        }
        if (input->cur + 1 < input->end) {
            const u8 b1 = input->cur[1];
            if ((b0 & ~static_cast<u32>(b1)) < 0x80u) {
                const u32 tag = (static_cast<u32>(b1) << 7) - 0x80u + b0;
                input->cur += 2;
                input->lastTag = tag;
                return tag;
            }
        }
    }
    const u32 tag = pb_read_tag_fallback_1403cfb00(input);
    input->lastTag = tag;
    return (tag - 1u < 0x3FFFu) ? tag : 0u;
}

static bool read_varint32_fast(PbCodedInput* input, u32* out) noexcept {
    if (input->cur < input->end && *input->cur < 0x80u) {
        *out = *input->cur++;
        return true;
    }
    return pb_read_varint32_fallback_1403cfd40(input, out);
}

static bool read_varint64_fast(PbCodedInput* input, u64* out) noexcept {
    if (input->cur < input->end && *input->cur < 0x80u) {
        *out = *input->cur++;
        return true;
    }
    return w95n_pb_v64_fb_1403d0a70(reinterpret_cast<W95nCodedIn*>(input), out) != 0;
}

// 0x1403C0D00 (2525B) - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/standard/attribution/purchase.pb.h
bool telemetry_purchase_merge_partial_1403c0d00(PurchaseMessage* msg, PbCodedInput* input) {
    PbStringOutputStream unknownOut{};
    PbCodedOutputStream unknownCoded{};
    pb_str_out_ctor_1403d1e50(&unknownOut, &msg->unknownFields);
    pb_coded_out_ctor_1403cefc0(&unknownCoded, &unknownOut);

    bool ok = true;
    for (;;) {
        const u32 tag = read_tag_fast(input);
        switch (tag) {
        case 0x52: {
        parse_field_10:
            msg->hasBits |= 0x001u;
            PbSmallStr* dst = ensure_mutable_string(&msg->currency, 0x223);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (has_two_bytes_matching(input, 0xA2, 0x01)) {
                input->cur += 2;
                goto parse_field_20;
            }
            break;
        }
        case 0xA2: {
        parse_field_20:
            msg->hasBits |= 0x002u;
            PbSmallStr* dst = ensure_mutable_string(&msg->locale, 0x26F);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (has_two_bytes_matching(input, 0xF0, 0x01)) {
                input->cur += 2;
                goto parse_field_30;
            }
            break;
        }
        case 0xF0: {
        parse_field_30:
            if (!read_varint64_fast(input, &msg->amountCents)) {
                ok = false;
                goto done;
            }
            msg->hasBits |= 0x004u;
            if (has_two_bytes_matching(input, 0xC0, 0x02)) {
                input->cur += 2;
                goto parse_field_40;
            }
            break;
        }
        case 0x140: {
        parse_field_40: {
            u32 val = 0;
            if (!read_varint32_fast(input, &val)) {
                ok = false;
                goto done;
            }
            msg->hasBits |= 0x008u;
            msg->quantity = static_cast<i32>(val);
            if (has_two_bytes_matching(input, 0x92, 0x03)) {
                input->cur += 2;
                goto parse_field_50;
            }
            break;
        }
        }
        case 0x192: {
        parse_field_50:
            msg->hasBits |= 0x010u;
            PbSmallStr* dst = ensure_mutable_string(&msg->productId, 0x2EB);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (has_two_bytes_matching(input, 0xE2, 0x03)) {
                input->cur += 2;
                goto parse_field_60;
            }
            break;
        }
        case 0x1E2: {
        parse_field_60:
            msg->hasBits |= 0x020u;
            PbSmallStr* dst = ensure_mutable_string(&msg->storeId, 0x337);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (has_two_bytes_matching(input, 0xB2, 0x04)) {
                input->cur += 2;
                goto parse_field_70;
            }
            break;
        }
        case 0x232: {
        parse_field_70:
            msg->hasBits |= 0x040u;
            PbSmallStr* dst = ensure_mutable_string(&msg->transactionId, 0x383);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (has_two_bytes_matching(input, 0xF0, 0x06)) {
                input->cur += 2;
                goto parse_field_110;
            }
            break;
        }
        case 0x370: {
        parse_field_110: {
            u32 val = 0;
            if (!read_varint32_fast(input, &val)) {
                ok = false;
                goto done;
            }
            msg->hasBits |= 0x080u;
            msg->paymentMethod = static_cast<i32>(val);
            if (has_two_bytes_matching(input, 0x92, 0x08)) {
                input->cur += 2;
                goto parse_field_130;
            }
            break;
        }
        }
        case 0x412: {
        parse_field_130:
            msg->hasBits |= 0x100u;
            PbSmallStr* dst = ensure_mutable_string(&msg->region, 0x3E7);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (has_two_bytes_matching(input, 0xE2, 0x08)) {
                input->cur += 2;
                goto parse_field_140;
            }
            break;
        }
        case 0x462: {
        parse_field_140:
            for (;;) {
                void* item = pb_purchase_add_line_item_1403bf8b0(&msg->lineItems);
                u32 len = 0;
                if (!read_varint32_fast(input, &len)) {
                    ok = false;
                    goto done;
                }
                ++input->recursionDepth;
                if (input->recursionDepth > input->recursionLimit) {
                    ok = false;
                    goto done;
                }
                const i32 prevLimit = pb_push_limit_1403d0130(reinterpret_cast<EntityPbStream*>(input));
                if (!pb_purchase_item_merge_1403c16e0(item, input) || input->legitEnded == 0) {
                    ok = false;
                    goto done;
                }
                pb_pop_limit_1403d0070(reinterpret_cast<EntityPbStream*>(input), prevLimit);
                if (input->recursionDepth > 0) {
                    --input->recursionDepth;
                }
                if (!has_two_bytes_matching(input, 0xE2, 0x08)) {
                    break;
                }
                input->cur += 2;
            }
            if (has_two_bytes_matching(input, 0xB2, 0x09)) {
                input->cur += 2;
                goto parse_field_150;
            }
            break;
        }
        case 0x4B2: {
        parse_field_150:
            msg->hasBits |= 0x400u;
            PbSmallStr* dst = ensure_mutable_string(&msg->campaignId, 0x451);
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(input), reinterpret_cast<W95nSmallStr*>(dst))) {
                ok = false;
                goto done;
            }
            if (input->cur == input->end) {
                if (input->overflowBytes == 0 && input->totalBytesRead != input->bufferSizeAfterLimit) {
                    ok = false;
                    goto done;
                }
                input->lastTag = 0;
                input->legitEnded = 1;
                ok = true;
                goto done;
            }
            break;
        }
        default:
            if (tag == 0 || (tag & 7u) == 4u) {
                ok = true;
                goto done;
            }
            if (!pb_skip_unknown_field_1403d1e60(input, tag, &unknownCoded)) {
                ok = false;
                goto done;
            }
            break;
        }
    }

done:
    pb_coded_out_dtor_1403cf0e0(&unknownCoded);
    pb_str_out_dtor_1403d1f40(&unknownOut);
    return ok;
}

} // namespace
