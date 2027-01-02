// Wave 97: bnet account_types.pb.h AccountStateTagged/GameAccountInfo MergePartialFromCodedStream.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

extern std::uint64_t g_w97q_default_str_142cb0408;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kAccountTypesHdr =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_types.pb.h";

inline u32 fnv1a_tail_q(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97qPbStr {
    char* ptr;
    u32 len;
    u32 pad0c;
    u64 cap_tagged;
    char inline_buf[16];
};
static_assert(sizeof(W97qPbStr) == 40, "W97qPbStr size");

struct W97qCodedIn {
    u64 pad00;
    const u8* buf;
    const u8* buf_end;
    i32 total_bytes;
    i32 pad1c;
    u32 last_tag;
    u8 consumed_all;
    u8 pad25[3];
    i32 buffer_limit;
    i32 recursion_flag;
};

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
struct PbCodedInput;
extern "C" std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
static inline std::uint32_t Adapt_pb_read_tag_fallback_1403cfb00(W97qCodedIn* _a0) { return pb_read_tag_fallback_1403cfb00(reinterpret_cast<PbCodedInput*>(_a0)); }
struct W95nCodedIn;
extern u8 w95n_pb_skip_14221deb0(W95nCodedIn* in, u32 tag, void* unknown); // 0x14221DEB0
extern void* w97q_add_sub_141d9e740(void* rep); // 0x141D9F340
extern std::uint8_t w97q_parse_sub_141d9fc20(W97qCodedIn* in, void* msg); // 0x141DA0820
extern std::uint8_t w96a_pb_le32_1403d01e0(W97qCodedIn* in, std::uint32_t* out); // 0x1403D01E0
struct PbCodedInput;
extern bool pb_read_varint32_fallback_1403cfd40(PbCodedInput* in, std::uint32_t* out); // 0x1403D0940
extern "C" u8 w95n_pb_v64_fb_1403d0a70(W95nCodedIn* in, u64* out); // 0x1403D0A70
extern void w97q_add_unknown_enum_14220fee0(void* unknown, std::int32_t field_num, std::int32_t val); // 0x142210AE0
struct W95nCodedIn;
struct W95nSmallStr;
extern "C" u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out); // 0x1403D1BA0
static inline std::uint8_t Adapt_w95n_pb_read_str_1403d1ba0(W97qCodedIn* _a0, W97qPbStr* _a1) { return static_cast<std::uint8_t>(w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(_a0), reinterpret_cast<W95nSmallStr*>(_a1))); }
extern u8 w95n_pb_valid_utf8_14221e430(const char* s, i32 len); // 0x14221E430

static W97qPbStr* alloc_pb_str(u64* slot, i32 line) noexcept {
    if (*slot == g_w97q_default_str_142cb0408) {
        auto* s = static_cast<W97qPbStr*>(
            Adapt_blz_alloc_tagged_14020a0e0(40, 11, kAccountTypesHdr, fnv1a_tail_q(kAccountTypesHdr), line));
        if (s) {
            s->len = 0;
            s->ptr = s->inline_buf;
            s->cap_tagged = 0x800000000000000Full;
            s->inline_buf[0] = 0;
        }
        *slot = reinterpret_cast<u64>(s);
    }
    return reinterpret_cast<W97qPbStr*>(*slot);
}

static bool read_varint_bool(W97qCodedIn* in, u8* out) noexcept {
    u64 v = 0;
    if (in->buf < in->buf_end && *in->buf < 0x80u) {
        v = *in->buf++;
    } else if (!w95n_pb_v64_fb_1403d0a70(reinterpret_cast<W95nCodedIn*>(in), &v)) {
        return false;
    }
    *out = (v != 0) ? 1 : 0;
    return true;
}

static bool read_utf8_field(W97qCodedIn* in, u64* slot, i32 line) noexcept {
    W97qPbStr* s = alloc_pb_str(slot, line);
    if (!Adapt_w95n_pb_read_str_1403d1ba0(in, s)) return false;
    return w95n_pb_valid_utf8_14221e430(s->ptr, static_cast<i32>(s->len));
}

} // namespace

// 0x141DAEB10 (2624B) [IDA 0x141DADF10]
u8 AccountInfoMergePartialFromCodedStream(u8* msg, W97qCodedIn* in) {
    u32* has_bits = reinterpret_cast<u32*>(msg + 16);
    for (;;) {
        u32 tag = 0;
        if (in->buf < in->buf_end) {
            i32 b0 = *in->buf;
            if (static_cast<int8_t>(b0) > 0) {
                tag = static_cast<u32>(b0);
                ++in->buf;
                in->last_tag = tag;
            } else if (in->buf + 1 < in->buf_end && (b0 & ~static_cast<i32>(in->buf[1])) >= 0x80) {
                tag = static_cast<u32>(b0 + (static_cast<i32>(in->buf[1]) << 7) - 128);
                in->buf += 2;
                in->last_tag = tag;
            } else {
                tag = Adapt_pb_read_tag_fallback_1403cfb00(in);
                in->last_tag = tag;
                if (tag - 1u >= 0x3FFFu) {
                    if (!tag || (tag & 7u) == 4u) return 1;
                    if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, msg + 8)) return 0;
                    continue;
                }
            }
        } else {
            tag = Adapt_pb_read_tag_fallback_1403cfb00(in);
            in->last_tag = tag;
            if (tag - 1u >= 0x3FFFu) {
                if (!tag || (tag & 7u) == 4u) return 1;
                if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, msg + 8)) return 0;
                continue;
            }
        }

        switch (tag) {
            case 26u:
                do {
                    if (!w97q_parse_sub_141d9fc20(in, w97q_add_sub_141d9e740(msg + 24))) return 0;
                } while (in->buf < in->buf_end && *in->buf == 26u && (++in->buf, true));
                break;
            case 37u:
                if (!w96a_pb_le32_1403d01e0(in, reinterpret_cast<u32*>(msg + 56))) return 0;
                *has_bits |= 2u;
                break;
            case 42u:
                *has_bits |= 4u;
                if (!read_utf8_field(in, reinterpret_cast<u64*>(msg + 48), 5804)) return 0;
                break;
            case 48u: {
                u32* dst = reinterpret_cast<u32*>(msg + 60);
                if (in->buf < in->buf_end && *in->buf < 0x80u) *dst = *in->buf++;
                else if (!pb_read_varint32_fallback_1403cfd40(reinterpret_cast<PbCodedInput*>(in), dst)) return 0;
                *has_bits |= 8u;
                break;
            }
            case 58u:
                *has_bits |= 0x10u;
                if (!read_utf8_field(in, reinterpret_cast<u64*>(msg + 64), 5904)) return 0;
                break;
            case 66u:
                *has_bits |= 0x20u;
                if (!read_utf8_field(in, reinterpret_cast<u64*>(msg + 72), 5980)) return 0;
                break;
            case 72u:
                if (!read_varint_bool(in, msg + 80)) return 0;
                *has_bits |= 0x40u;
                break;
            case 80u:
                if (!read_varint_bool(in, msg + 81)) return 0;
                *has_bits |= 0x80u;
                break;
            case 88u:
                if (!read_varint_bool(in, msg + 82)) return 0;
                *has_bits |= 0x100u;
                break;
            case 96u: {
                u32 ev = 0;
                if (in->buf < in->buf_end && *in->buf < 0x80u) ev = *in->buf++;
                else if (!pb_read_varint32_fallback_1403cfd40(reinterpret_cast<PbCodedInput*>(in), &ev)) return 0;
                if (ev <= 7u) {
                    *has_bits |= 0x200u;
                    *reinterpret_cast<u32*>(msg + 84) = ev;
                } else {
                    w97q_add_unknown_enum_14220fee0(msg + 8, 12, static_cast<i32>(ev));
                }
                break;
            }
            case 106u:
                *has_bits |= 0x400u;
                if (!read_utf8_field(in, reinterpret_cast<u64*>(msg + 88), 6153)) return 0;
                break;
            case 112u:
                if (!read_varint_bool(in, msg + 83)) return 0;
                *has_bits |= 0x800u;
                break;
            case 120u:
                if (!read_varint_bool(in, msg + 96)) return 0;
                *has_bits |= 0x1000u;
                break;
            case 136u:
                if (!read_varint_bool(in, msg + 97)) return 0;
                *has_bits |= 0x2000u;
                break;
            case 144u: {
                u32* dst = reinterpret_cast<u32*>(msg + 100);
                if (in->buf < in->buf_end && *in->buf < 0x80u) *dst = *in->buf++;
                else if (!pb_read_varint32_fallback_1403cfd40(reinterpret_cast<PbCodedInput*>(in), dst)) return 0;
                *has_bits |= 0x4000u;
                break;
            }
            case 154u:
                *has_bits |= 0x8000u;
                if (!read_utf8_field(in, reinterpret_cast<u64*>(msg + 104), 6325)) return 0;
                if (in->buf == in->buf_end && (in->recursion_flag || in->total_bytes == in->buffer_limit)) {
                    in->last_tag = 0;
                    in->consumed_all = 1;
                    return 1;
                }
                break;
            default:
                if (!tag || (tag & 7u) == 4u) return 1;
                if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, msg + 8)) return 0;
                break;
        }
    }
}
