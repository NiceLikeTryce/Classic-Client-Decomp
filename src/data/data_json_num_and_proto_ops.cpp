#include "wow/data.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct TagStreamBuf;

namespace {

struct DataPbStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct DataJsonStream {
    u8 pad0[0x10];
    const char* head;
    u8 pad18[0x10];
    const char* cur;
    u8 pad30[8];
    u64 offset;
};

struct DataJsonParseResult {
    u8 pad0[0x30];
    u32 errorCode;
    u32 pad34;
    u64 errorOffset;
};

struct DataJsonValue {
    u64 payload;
    u32 pad8;
    u16 padC;
    u16 flags;
};
static_assert(sizeof(DataJsonValue) == 0x10, "DataJsonValue size");

struct DataJsonHandler {
    u8 pad0[0x20];
    u8 stack[0x18];
    DataJsonValue* stackTop;
    DataJsonValue* stackEnd;
};

struct DataPbFieldMsg {
    u8 pad0[0x18];
};

struct DataSdkInfoMsg {
    u8 pad0[8];
    DataPbStr unknownFields;
    u32 hasBits[1];
    u32 pad34;
    DataPbStr* sdkName;
    DataPbStr* sdkVersion;
    DataPbStr* sdkBuild;
    DataPbStr* sdkBranch;
    u64 sessionStart;
    DataPbStr* platformName;
    u8 sub68[0x18];
    u8 sub80[0x18];
    DataPbStr* extra98;
    u32 flagsA0;
    u32 flagsA4;
    u8 subA8[0x18];
    u8 subC0[0x18];
    u8 subD8[0x18];
    DataPbStr* extraF0;
    DataPbStr* extraF8;
    u8 sub100[0x18];
};

static inline u32 data_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static inline DataJsonValue* data_json_push_val(DataJsonHandler* h, void (*grow)(void*, u64)) {
    if (h->stackEnd - h->stackTop < 1) {
        grow(h->stack, 1);
    }
    DataJsonValue* v = h->stackTop++;
    v->payload = 0;
    v->pad8 = 0;
    v->padC = 0;
    v->flags = 0;
    return v;
}

static inline void data_pb_merge_str(DataPbStr** dstSlot, const DataPbStr* src,
                                     DataPbStr* emptyGlobal, const char* fileTag, i32 line,
                                     void* (*allocFn)(std::size_t, std::size_t, const char*, u32, i32),
                                     void (*assignFn)(void*, const char*, std::size_t)) {
    DataPbStr* dst = *dstSlot;
    if (dst == emptyGlobal) {
        u32 hash = data_fnv1a(fileTag);
        auto* mem = static_cast<DataPbStr*>(allocFn(0x28, 0x0B, fileTag, hash, line));
        if (mem != nullptr) {
            mem->size = 0;
            mem->data = mem->inlineBuf;
            mem->cap = static_cast<i64>(0x800000000000000FULL);
            mem->inlineBuf[0] = '\0';
        }
        dst = mem;
        *dstSlot = dst;
    }
    if (dst != src) {
        assignFn(dst, src->data, src->size);
    }
}

} // namespace

extern "C" {
extern const double g_data_pow10_pos[];
extern const double g_data_pow10_neg[];
extern const double g_data_max_double;
extern const double g_data_min_exp_scale;
extern const char g_data_pb_self_file[];
extern const char g_data_pb_self_msg[];
extern const char g_data_pb_sdk_tag[];
extern DataPbStr* g_data_pb_empty_str;

void tag_stream_refill_1421d76c0(TagStreamBuf* stream); // 0x1421D82C0
void rj_stack_grow_140287440(void* stack, u64 extra); // 0x140288040
bool data_json_emit_double_14028f550(DataJsonHandler* handler, double val); // 0x14028F550
void* pb_log_begin_1403cc940(void* buf, i32 sev, const char* file, i32 line); // 0x1403CD540
void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
void pb_log_finish_1403ccb30(i32* sentinel, void* stream); // 0x1403CD730
void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
void data_pb_merge_sub_140373850(void* dst, const void* src); // 0x140373850
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line); // 0x14020ACE0
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void pb_str_reserve_1401feb10(PbSmallStr* s, u64 cap); // 0x1401FF710
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
}

// 0x1421D3620 (real 0x1421D4220, 2375B)
void data_json_parse_number(DataJsonParseResult* result, DataJsonStream* stream, DataJsonHandler* handler) {
    auto* rawStream = reinterpret_cast<TagStreamBuf*>(stream);
    u64 startPos = static_cast<u64>(stream->cur - stream->head) + stream->offset;
    bool minus = false;
    if (*stream->cur == '-') {
        tag_stream_refill_1421d76c0(rawStream);
        minus = true;
    }

    u32 u32Val = 0;
    u64 u64Val = 0;
    double dVal = 0.0;
    bool use64 = false;
    bool useDouble = false;
    i32 sigDigits = 0;

    u8 ch = static_cast<u8>(*stream->cur);
    if (ch == '0') {
        tag_stream_refill_1421d76c0(rawStream);
    } else if (ch >= '1' && ch <= '9') {
        tag_stream_refill_1421d76c0(rawStream);
        u32Val = static_cast<u32>(ch - '0');
        ch = static_cast<u8>(*stream->cur);

        if (minus) {
            while (ch >= '0' && ch <= '9') {
                if (u32Val > 214748364u || (u32Val == 214748364u && ch > '8')) {
                    use64 = true;
                    u64Val = u32Val;
                    break;
                }
                tag_stream_refill_1421d76c0(rawStream);
                u32Val = u32Val * 10u + static_cast<u32>(ch - '0');
                ++sigDigits;
                ch = static_cast<u8>(*stream->cur);
            }
        } else {
            while (ch >= '0' && ch <= '9') {
                if (u32Val > 429496729u || (u32Val == 429496729u && ch > '5')) {
                    use64 = true;
                    u64Val = u32Val;
                    break;
                }
                tag_stream_refill_1421d76c0(rawStream);
                u32Val = u32Val * 10u + static_cast<u32>(ch - '0');
                ++sigDigits;
                ch = static_cast<u8>(*stream->cur);
            }
        }

        if (use64) {
            if (minus) {
                while (ch >= '0' && ch <= '9') {
                    if (u64Val > 922337203685477580ULL || (u64Val == 922337203685477580ULL && ch > '8')) {
                        useDouble = true;
                        dVal = static_cast<double>(u64Val);
                        break;
                    }
                    tag_stream_refill_1421d76c0(rawStream);
                    u64Val = u64Val * 10ULL + static_cast<u64>(ch - '0');
                    ++sigDigits;
                    ch = static_cast<u8>(*stream->cur);
                }
            } else {
                while (ch >= '0' && ch <= '9') {
                    if (u64Val > 1844674407370955161ULL || (u64Val == 1844674407370955161ULL && ch > '5')) {
                        useDouble = true;
                        dVal = static_cast<double>(u64Val);
                        break;
                    }
                    tag_stream_refill_1421d76c0(rawStream);
                    u64Val = u64Val * 10ULL + static_cast<u64>(ch - '0');
                    ++sigDigits;
                    ch = static_cast<u8>(*stream->cur);
                }
            }
        }

        if (useDouble) {
            while (ch >= '0' && ch <= '9') {
                tag_stream_refill_1421d76c0(rawStream);
                dVal = dVal * 10.0 + static_cast<double>(ch - '0');
                ch = static_cast<u8>(*stream->cur);
            }
        }
    } else {
        result->errorCode = 3;
        result->errorOffset = static_cast<u64>(stream->cur - stream->head) + stream->offset;
        return;
    }

    i32 expFrac = 0;
    if (*stream->cur == '.') {
        tag_stream_refill_1421d76c0(rawStream);
        ch = static_cast<u8>(*stream->cur);
        if (ch < '0' || ch > '9') {
            result->errorCode = 0x0E;
            result->errorOffset = static_cast<u64>(stream->cur - stream->head) + stream->offset;
            return;
        }
        if (!useDouble) {
            u64 mant = use64 ? u64Val : static_cast<u64>(u32Val);
            while (ch >= '0' && ch <= '9' && mant <= 0x001FFFFFFFFFFFFFULL) {
                tag_stream_refill_1421d76c0(rawStream);
                mant = mant * 10ULL + static_cast<u64>(ch - '0');
                --expFrac;
                if (mant != 0) ++sigDigits;
                ch = static_cast<u8>(*stream->cur);
            }
            dVal = static_cast<double>(mant);
            useDouble = true;
        }
        while (ch >= '0' && ch <= '9') {
            if (sigDigits < 17) {
                dVal = dVal * 10.0 + static_cast<double>(ch - '0');
                --expFrac;
                if (dVal > 0.0) ++sigDigits;
            }
            tag_stream_refill_1421d76c0(rawStream);
            ch = static_cast<u8>(*stream->cur);
        }
    }

    i32 expVal = 0;
    if ((*stream->cur == 'e') || (*stream->cur == 'E')) {
        tag_stream_refill_1421d76c0(rawStream);
        if (!useDouble) {
            u64 mant = use64 ? u64Val : static_cast<u64>(u32Val);
            dVal = static_cast<double>(mant);
            useDouble = true;
        }
        bool expMinus = false;
        ch = static_cast<u8>(*stream->cur);
        if (ch == '+') {
            tag_stream_refill_1421d76c0(rawStream);
            ch = static_cast<u8>(*stream->cur);
        } else if (ch == '-') {
            tag_stream_refill_1421d76c0(rawStream);
            expMinus = true;
            ch = static_cast<u8>(*stream->cur);
        }
        if (ch < '0' || ch > '9') {
            result->errorCode = 0x0F;
            result->errorOffset = static_cast<u64>(stream->cur - stream->head) + stream->offset;
            return;
        }
        tag_stream_refill_1421d76c0(rawStream);
        expVal = static_cast<i32>(ch - '0');
        ch = static_cast<u8>(*stream->cur);
        if (expMinus) {
            i32 minExp = (expFrac - 0x07FFFFFF) / 10;
            while (ch >= '0' && ch <= '9') {
                tag_stream_refill_1421d76c0(rawStream);
                expVal = expVal * 10 + static_cast<i32>(ch - '0');
                if (expVal > minExp) {
                    while (*stream->cur >= '0' && *stream->cur <= '9') {
                        tag_stream_refill_1421d76c0(rawStream);
                    }
                    break;
                }
                ch = static_cast<u8>(*stream->cur);
            }
            expVal = -expVal;
        } else {
            i32 maxExp = 308 - expFrac;
            while (ch >= '0' && ch <= '9') {
                tag_stream_refill_1421d76c0(rawStream);
                expVal = expVal * 10 + static_cast<i32>(ch - '0');
                if (expVal > maxExp) {
                    result->errorCode = 0x0D;
                    result->errorOffset = startPos;
                    return;
                }
                ch = static_cast<u8>(*stream->cur);
            }
        }
    }

    if (useDouble) {
        i32 e = expVal + expFrac;
        double scaled = dVal;
        if (e >= -308) {
            if (e >= 0) {
                scaled = dVal * g_data_pow10_pos[e];
            } else {
                scaled = dVal / g_data_pow10_neg[-e];
            }
        } else {
            scaled = dVal * g_data_min_exp_scale;
            if (e + 308 >= -308) {
                scaled /= g_data_pow10_neg[-(e + 308)];
            }
        }
        if (scaled > g_data_max_double) {
            result->errorCode = 0x0D;
            result->errorOffset = startPos;
            return;
        }
        if (minus) scaled = -scaled;
        if (!data_json_emit_double_14028f550(handler, scaled)) {
            result->errorCode = 0x10;
            result->errorOffset = startPos;
        }
        return;
    }

    DataJsonValue* out = data_json_push_val(handler, rj_stack_grow_140287440);
    if (use64) {
        if (minus) {
            i64 sv = -static_cast<i64>(u64Val);
            out->payload = static_cast<u64>(sv);
            if (sv < 0) {
                out->flags = (sv >= -0x80000000LL) ? 0x00B6u : 0x0096u;
            } else {
                u16 f = 0x0196u;
                if ((static_cast<u64>(sv) & 0xFFFFFFFF00000000ULL) == 0) f = 0x01D6u;
                if ((static_cast<u64>(sv) & 0xFFFFFFFF80000000ULL) == 0) f |= 0x20u;
                out->flags = f;
            }
        } else {
            out->payload = u64Val;
            u16 f = 0x0116u;
            if (static_cast<i64>(u64Val) >= 0) f = 0x0196u;
            if ((u64Val & 0xFFFFFFFF00000000ULL) == 0) f |= 0x40u;
            if ((u64Val & 0xFFFFFFFF80000000ULL) == 0) f |= 0x20u;
            out->flags = f;
        }
    } else if (minus) {
        i32 sv = -static_cast<i32>(u32Val);
        out->payload = static_cast<u64>(static_cast<i64>(sv));
        out->flags = (sv >= 0) ? 0x01F6u : 0x00B6u;
    } else {
        out->payload = static_cast<u64>(u32Val);
        u16 f = 0x01D6u;
        if ((u32Val & 0x80000000u) == 0) f |= 0x20u;
        out->flags = f;
    }
}

// 0x1403BB5D0 (real 0x1403BC1D0, 1716B)
void data_pb_sdk_info_merge_from(DataSdkInfoMsg* dst, const DataSdkInfoMsg* src) {
    i32 sentinel = 0;
    if (src == dst) {
        u8 logBuf[0x40] = {};
        void* s = pb_log_begin_1403cc940(logBuf, 3, g_data_pb_self_file, 0x2DB);
        void* s2 = pb_log_append_1403cd170(s, g_data_pb_self_msg);
        pb_log_finish_1403ccb30(&sentinel, s2);
        pb_log_dtor_1403cca70(logBuf);
    }

    data_pb_merge_sub_140373850(dst->sub68, src->sub68);
    data_pb_merge_sub_140373850(dst->sub80, src->sub80);
    data_pb_merge_sub_140373850(dst->subA8, src->subA8);
    data_pb_merge_sub_140373850(dst->subC0, src->subC0);
    data_pb_merge_sub_140373850(dst->subD8, src->subD8);
    data_pb_merge_sub_140373850(dst->sub100, src->sub100);

    u32 bits = src->hasBits[0];
    if ((bits & 0xFFu) != 0) {
        if ((bits & 0x01u) != 0) {
            dst->hasBits[0] |= 0x01u;
            data_pb_merge_str(&dst->sdkName, src->sdkName, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x189,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
        if ((bits & 0x02u) != 0) {
            dst->hasBits[0] |= 0x02u;
            data_pb_merge_str(&dst->sdkVersion, src->sdkVersion, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x1D5,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
        if ((bits & 0x04u) != 0) {
            dst->hasBits[0] |= 0x04u;
            data_pb_merge_str(&dst->sdkBuild, src->sdkBuild, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x221,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
        if ((bits & 0x08u) != 0) {
            dst->hasBits[0] |= 0x08u;
            data_pb_merge_str(&dst->sdkBranch, src->sdkBranch, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x26D,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
        if ((bits & 0x10u) != 0) {
            dst->hasBits[0] |= 0x10u;
            dst->sessionStart = src->sessionStart;
        }
        if ((bits & 0x20u) != 0) {
            dst->hasBits[0] |= 0x20u;
            dst->flagsA0 = src->flagsA0;
        }
        if ((bits & 0x40u) != 0) {
            dst->hasBits[0] |= 0x40u;
            data_pb_merge_str(&dst->platformName, src->platformName, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x2E9,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
    }

    if ((bits & 0x1FE00u) != 0) {
        if ((bits & 0x0200u) != 0) {
            dst->hasBits[0] |= 0x0200u;
            data_pb_merge_str(&dst->extra98, src->extra98, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x3A1,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
        if ((bits & 0x2000u) != 0) {
            dst->hasBits[0] |= 0x2000u;
            data_pb_merge_str(&dst->extraF0, src->extraF0, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x48F,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
        if ((bits & 0x4000u) != 0) {
            dst->hasBits[0] |= 0x4000u;
            dst->flagsA4 = src->flagsA4;
        }
        if ((bits & 0x8000u) != 0) {
            dst->hasBits[0] |= 0x8000u;
            data_pb_merge_str(&dst->extraF8, src->extraF8, g_data_pb_empty_str, g_data_pb_sdk_tag, 0x4F3,
                              blz_alloc_tagged_14020a0e0, tact_str_assign_140200320);
        }
    }

    u64 addLen = src->unknownFields.size;
    u64 oldLen = dst->unknownFields.size;
    u64 newLen = oldLen + addLen;
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&dst->unknownFields), newLen);
    if (addLen != 0) {
        w92_memmove_1404ffe30(dst->unknownFields.data + oldLen, src->unknownFields.data, addLen);
    }
    dst->unknownFields.data[newLen] = '\0';
    dst->unknownFields.size = newLen;
}
