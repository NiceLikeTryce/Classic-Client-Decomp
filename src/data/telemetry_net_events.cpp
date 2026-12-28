// Tier 1 data module: telemetry-standard-messages-blizzard/1.0.1 network event parsers
// (udp_quality_sample.pb.h).
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kDisconnectPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\disconnect.pb.h";

static const char kPurchasePbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.h";

static const char kUdpQualityPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.h";

static __forceinline u32 tnet_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct TnetBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline TnetBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct TnetCodedInputStream {
    u8         pad0[8];                 // +0x00
    const u8*  buffer;                  // +0x08
    const u8*  buffer_end;              // +0x10
    u32        total_bytes_read;        // +0x18
    u32        pad1c;                   // +0x1C
    u32        last_tag;                // +0x20
    bool       legitimate_message_end;  // +0x24
    u8         pad25[3];                // +0x25
    int32_t    current_limit;           // +0x28
    int32_t    buffer_size_after_limit; // +0x2C
};

struct TnetStringOutputStream {
    u8 opaque[0x10];
    TnetStringOutputStream(TnetBlzStr* s) noexcept; // 0x1403D2A50
    ~TnetStringOutputStream() noexcept;             // 0x1403D2B40
};

struct TnetCodedOutputStream {
    u8 opaque[0x20];
    TnetCodedOutputStream(TnetStringOutputStream* s) noexcept; // 0x1403CFBC0
    ~TnetCodedOutputStream() noexcept;                         // 0x1403CFCE0
};

extern "C" {
    void*   tnet_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     tnet_read_tag_fallback(TnetCodedInputStream* in) noexcept;                          // 0x1403D0700
    bool    tnet_read_v32_fb(TnetCodedInputStream* in, u32* out) noexcept;                      // 0x1403D0940
    bool    tnet_read_v64_fb(TnetCodedInputStream* in, u64* out) noexcept;                      // 0x1403D0A70
    bool    tnet_read_le32_fb(TnetCodedInputStream* in, u32* out) noexcept;                     // 0x1403D01E0
    bool    tnet_read_string(TnetCodedInputStream* in, TnetBlzStr* out) noexcept;               // 0x1403D1BA0
    bool    tnet_read_msg_wrap(TnetCodedInputStream* in, void* msg) noexcept;                   // 0x1403C6DB0
    void    tnet_cos_write_varint(TnetCodedOutputStream* cos, u32 val) noexcept;                // 0x1403D16C0
    bool    tnet_skip_field_cos(TnetCodedInputStream* in, u32 tag, TnetCodedOutputStream* cos) noexcept; // 0x1403D1E60
    void*   tnet_udp_mut_f111(void* self) noexcept;                                             // 0x1403CBBC0
    void*   tnet_udp_mut_f114(void* self) noexcept;                                             // 0x1403CBAF0
    void*   tnet_udp_mut_f115(void* self) noexcept;                                             // 0x1403CBC90
    void*   tnet_udp_mut_f200(void* self) noexcept;                                             // 0x1403CBA20
    extern TnetBlzStr* g_tnet_empty_string;
}

static __forceinline bool tnet_read_tag_16383(TnetCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u32 v = in->buffer[0];
        if (static_cast<int8_t>(v) > 0) {
            in->last_tag = v;
            ++in->buffer;
            *out_tag = v;
            return true;
        }
        if (in->buffer + 1 < in->buffer_end) {
            u32 v2 = in->buffer[1];
            if ((v & ~v2) >= 0x80u) {
                u32 t = (v2 << 7) + v - 0x80u;
                in->last_tag = t;
                in->buffer += 2;
                *out_tag = t;
                return true;
            }
        }
    }
    u32 t = tnet_read_tag_fallback(in);
    in->last_tag = t;
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool tnet_read_tag_16383_u8(TnetCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = in->buffer[0];
        if (static_cast<int8_t>(v) > 0) {
            in->last_tag = v;
            ++in->buffer;
            *out_tag = v;
            return true;
        }
        if (in->buffer + 1 < in->buffer_end) {
            u8 v2 = in->buffer[1];
            if ((static_cast<u32>(v) & ~static_cast<u32>(v2)) >= 0x80u) {
                u32 t = (static_cast<u32>(v2) << 7) + v - 0x80u;
                in->last_tag = t;
                in->buffer += 2;
                *out_tag = t;
                return true;
            }
        }
    }
    u32 t = tnet_read_tag_fallback(in);
    in->last_tag = t;
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool tnet_read_tag_127(TnetCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = tnet_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool tnet_read_tag_16383_std(TnetCodedInputStream* in, u32* out_tag) noexcept {
    const u8* end = in->buffer_end;
    const u8* ptr = in->buffer;
    if (ptr < end) {
        u8 v = ptr[0];
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            in->buffer = ptr + 1;
            return true;
        }
        if (ptr + 1 < end) {
            u8 v2 = ptr[1];
            if ((static_cast<u32>(v) & ~static_cast<u32>(v2)) >= 0x80u) {
                *out_tag = (static_cast<u32>(v2) << 7) - 0x80u + v;
                in->buffer = ptr + 2;
                return true;
            }
        }
    }
    u32 t = tnet_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool tnet_read_v32(TnetCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return tnet_read_v32_fb(in, out);
}

static __forceinline bool tnet_read_v64(TnetCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return tnet_read_v64_fb(in, out);
}

static __forceinline bool tnet_at_end(TnetCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool tnet_expect_tag_1(TnetCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool tnet_expect_tag_2(TnetCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline void tnet_set_has(u32* bits, u32 mask) noexcept {
    *bits |= mask;
}

static __forceinline bool tnet_read_float_after(TnetCodedInputStream* in, u32* has_bits, u32 mask, float* out) noexcept {
    u32 tmp;
    if (!tnet_read_le32_fb(in, &tmp)) return false;
    u32 v = tmp;
    *out = *reinterpret_cast<float*>(&v);
    *has_bits |= mask;
    return true;
}

static __forceinline bool tnet_read_float(TnetCodedInputStream* in, u32* has_bits, u32 mask, float* out) noexcept {
    u32 tmp;
    if (!tnet_read_le32_fb(in, &tmp)) return false;
    u32 v = tmp;
    tnet_set_has(has_bits, mask);
    *out = *reinterpret_cast<float*>(&v);
    return true;
}

static __forceinline TnetBlzStr* tnet_mut_str(const char* file, u32* has_bits, u32 mask, TnetBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_tnet_empty_string) {
        void* raw = tnet_smem_alloc(0x28, 0xB, file, tnet_fnv1a(file), line);
        *field = raw ? new (raw) TnetBlzStr() : nullptr;
    }
    return *field;
}

struct TelemetryDisconnect {
    void*       vtable;         // +0x00
    TnetBlzStr  unknown_fields; // +0x08
    u32         has_bits;       // +0x30
    u32         pad34;          // +0x34
    TnetBlzStr* field_1;        // +0x38 (0x13B)
    TnetBlzStr* field_2;        // +0x40 (0x187)
    TnetBlzStr* field_6;        // +0x48 (0x1D3)
    TnetBlzStr* field_102;      // +0x50 (0x21F)
    u32         field_3;        // +0x58
    int32_t     field_4;        // +0x5C (enum: 0, 1, 2)
    u64         field_5;        // +0x60
    TnetBlzStr* field_7;        // +0x68 (0x2B4)
    u64         field_8;        // +0x70
    u64         field_9;        // +0x78
};

struct TelemetryPurchaseItem {
    void*       vtable;         // +0x00
    TnetBlzStr  unknown_fields; // +0x08
    u32         has_bits;       // +0x30
    u32         pad34;          // +0x34
    TnetBlzStr* field_10;       // +0x38 (0x1A3)
    bool        field_20;       // +0x40
    u8          pad41[3];       // +0x41
    float       field_30;       // +0x44
};

struct TelemetryVec4 {
    void*      vtable;         // +0x00
    TnetBlzStr unknown_fields; // +0x08
    u32        has_bits;       // +0x30
    u32        pad34;          // +0x34
    float      f1;             // +0x38
    float      f2;             // +0x3C
    float      f3;             // +0x40
    float      f4;             // +0x44
};

struct TelemetryUdpQualitySample {
    void*       vtable;         // +0x00
    TnetBlzStr  unknown_fields; // +0x08
    u32         has_bits;       // +0x30
    u32         pad34;          // +0x34
    TnetBlzStr* field_1;        // +0x38 (0x26B)
    TnetBlzStr* field_2;        // +0x40 (0x2B7)
    TnetBlzStr* field_5;        // +0x48 (0x303)
    u64         field_4;        // +0x50
    u32         field_3;        // +0x58
    float       field_100;      // +0x5C
    u64         field_101;      // +0x60
    u64         field_102;      // +0x68
    float       field_103;      // +0x70
    float       field_104;      // +0x74
    u32         field_105;      // +0x78
    u32         field_106;      // +0x7C
    u32         field_107;      // +0x80
    u32         field_108;      // +0x84
    u32         field_109;      // +0x88
    float       field_110;      // +0x8C
    u64         pad90;          // +0x90
    float       field_112;      // +0x98
    float       field_113;      // +0x9C
};

extern "C" {

// 0x1403C5EC0 (1,946B) — network/disconnect.pb.h
__declspec(noinline) bool telemetry_disconnect_merge_1403C5EC0(TelemetryDisconnect* self, TnetCodedInputStream* input) noexcept {
    TnetStringOutputStream sos(&self->unknown_fields);
    TnetCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = tnet_read_tag_16383_u8(input, &tag);
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!tnet_read_string(input, tnet_mut_str(kDisconnectPbFile, &self->has_bits, 0x01u, &self->field_1, 0x13B))) return false;
                    if (tnet_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!tnet_read_string(input, tnet_mut_str(kDisconnectPbFile, &self->has_bits, 0x02u, &self->field_2, 0x187))) return false;
                    if (tnet_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3:
                    if (!tnet_read_v32(input, &self->field_3)) return false;
                    self->has_bits |= 0x10u;
                    if (tnet_expect_tag_1(input, 0x20)) goto parse_field_4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x20) {
                parse_field_4: {
                    u32 tmp;
                    if (!tnet_read_v32(input, &tmp)) return false;
                    int32_t val = static_cast<int32_t>(tmp);
                    switch (val) {
                        case 0:
                        case 1:
                        case 2:
                            self->has_bits |= 0x20u;
                            self->field_4 = val;
                            break;
                        default:
                            tnet_cos_write_varint(&cos, tag);
                            tnet_cos_write_varint(&cos, static_cast<u32>(val));
                            break;
                    }
                    if (tnet_expect_tag_1(input, 0x28)) goto parse_field_5;
                }
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x28) {
                parse_field_5:
                    if (!tnet_read_v64(input, &self->field_5)) return false;
                    self->has_bits |= 0x40u;
                    if (tnet_expect_tag_1(input, 0x32)) goto parse_field_6;
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x32) {
                parse_field_6:
                    if (!tnet_read_string(input, tnet_mut_str(kDisconnectPbFile, &self->has_bits, 0x04u, &self->field_6, 0x1D3))) return false;
                    if (tnet_expect_tag_1(input, 0x3A)) goto parse_field_7;
                } else goto handle_unknown;
                break;
            case 7:
                if (tag == 0x3A) {
                parse_field_7:
                    if (!tnet_read_string(input, tnet_mut_str(kDisconnectPbFile, &self->has_bits, 0x80u, &self->field_7, 0x2B4))) return false;
                    if (tnet_expect_tag_1(input, 0x40)) goto parse_field_8;
                } else goto handle_unknown;
                break;
            case 8:
                if (tag == 0x40) {
                parse_field_8:
                    if (!tnet_read_v64(input, &self->field_8)) return false;
                    self->has_bits |= 0x100u;
                    if (tnet_expect_tag_1(input, 0x48)) goto parse_field_9;
                } else goto handle_unknown;
                break;
            case 9:
                if (tag == 0x48) {
                parse_field_9: {
                    u64 val;
                    if (!tnet_read_v64(input, &val)) return false;
                    self->has_bits |= 0x200u;
                    self->field_9 = val;
                    if (tnet_expect_tag_2(input, 0xB2, 0x06)) goto parse_field_102;
                }
                } else goto handle_unknown;
                break;
            case 102:
                if (tag == 0x332) {
                parse_field_102:
                    if (!tnet_read_string(input, tnet_mut_str(kDisconnectPbFile, &self->has_bits, 0x08u, &self->field_102, 0x21F))) return false;
                    if (tnet_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tnet_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 0x1403CA500 (3,144B) — network/udp_quality_sample.pb.h
__declspec(noinline) bool telemetry_udp_quality_merge_1403CA500(TelemetryUdpQualitySample* self, TnetCodedInputStream* input) noexcept {
    TnetStringOutputStream sos(&self->unknown_fields);
    TnetCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        if (!tnet_read_tag_16383(input, &tag)) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!tnet_read_string(input, tnet_mut_str(kUdpQualityPbFile, &self->has_bits, 0x01u, &self->field_1, 0x26B))) return false;
                    if (tnet_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!tnet_read_string(input, tnet_mut_str(kUdpQualityPbFile, &self->has_bits, 0x02u, &self->field_2, 0x2B7))) return false;
                    if (tnet_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3:
                    if (!tnet_read_v32(input, &self->field_3)) return false;
                    self->has_bits |= 0x08u;
                    if (tnet_expect_tag_1(input, 0x20)) goto parse_field_4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x20) {
                parse_field_4:
                    if (!tnet_read_v64(input, &self->field_4)) return false;
                    self->has_bits |= 0x10u;
                    if (tnet_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!tnet_read_string(input, tnet_mut_str(kUdpQualityPbFile, &self->has_bits, 0x04u, &self->field_5, 0x303))) return false;
                    if (tnet_expect_tag_2(input, 0xA5, 0x06)) goto parse_field_100;
                } else goto handle_unknown;
                break;
            case 100:
                if (tag == 0x325) {
                parse_field_100:
                    if (!tnet_read_float(input, &self->has_bits, 0x20u, &self->field_100)) return false;
                    if (tnet_expect_tag_2(input, 0xA8, 0x06)) goto parse_field_101;
                } else goto handle_unknown;
                break;
            case 101:
                if (tag == 0x328) {
                parse_field_101:
                    if (!tnet_read_v64(input, &self->field_101)) return false;
                    self->has_bits |= 0x40u;
                    if (tnet_expect_tag_2(input, 0xB0, 0x06)) goto parse_field_102;
                } else goto handle_unknown;
                break;
            case 102:
                if (tag == 0x330) {
                parse_field_102:
                    if (!tnet_read_v64(input, &self->field_102)) return false;
                    self->has_bits |= 0x80u;
                    if (tnet_expect_tag_2(input, 0xBD, 0x06)) goto parse_field_103;
                } else goto handle_unknown;
                break;
            case 103:
                if (tag == 0x33D) {
                parse_field_103:
                    if (!tnet_read_float(input, &self->has_bits, 0x100u, &self->field_103)) return false;
                    if (tnet_expect_tag_2(input, 0xC5, 0x06)) goto parse_field_104;
                } else goto handle_unknown;
                break;
            case 104:
                if (tag == 0x345) {
                parse_field_104:
                    if (!tnet_read_float(input, &self->has_bits, 0x200u, &self->field_104)) return false;
                    if (tnet_expect_tag_2(input, 0xC8, 0x06)) goto parse_field_105;
                } else goto handle_unknown;
                break;
            case 105:
                if (tag == 0x348) {
                parse_field_105:
                    if (!tnet_read_v32(input, &self->field_105)) return false;
                    self->has_bits |= 0x400u;
                    if (tnet_expect_tag_2(input, 0xD0, 0x06)) goto parse_field_106;
                } else goto handle_unknown;
                break;
            case 106:
                if (tag == 0x350) {
                parse_field_106:
                    if (!tnet_read_v32(input, &self->field_106)) return false;
                    self->has_bits |= 0x800u;
                    if (tnet_expect_tag_2(input, 0xD8, 0x06)) goto parse_field_107;
                } else goto handle_unknown;
                break;
            case 107:
                if (tag == 0x358) {
                parse_field_107:
                    if (!tnet_read_v32(input, &self->field_107)) return false;
                    self->has_bits |= 0x1000u;
                    if (tnet_expect_tag_2(input, 0xE0, 0x06)) goto parse_field_108;
                } else goto handle_unknown;
                break;
            case 108:
                if (tag == 0x360) {
                parse_field_108:
                    if (!tnet_read_v32(input, &self->field_108)) return false;
                    self->has_bits |= 0x2000u;
                    if (tnet_expect_tag_2(input, 0xE8, 0x06)) goto parse_field_109;
                } else goto handle_unknown;
                break;
            case 109:
                if (tag == 0x368) {
                parse_field_109:
                    if (!tnet_read_v32(input, &self->field_109)) return false;
                    self->has_bits |= 0x4000u;
                    if (tnet_expect_tag_2(input, 0xF5, 0x06)) goto parse_field_110;
                } else goto handle_unknown;
                break;
            case 110:
                if (tag == 0x375) {
                parse_field_110:
                    if (!tnet_read_float(input, &self->has_bits, 0x8000u, &self->field_110)) return false;
                    if (tnet_expect_tag_2(input, 0xFA, 0x06)) goto parse_field_111;
                } else goto handle_unknown;
                break;
            case 111:
                if (tag == 0x37A) {
                parse_field_111:
                    if (!tnet_read_msg_wrap(input, tnet_udp_mut_f111(self))) return false;
                    if (tnet_expect_tag_2(input, 0x85, 0x07)) goto parse_field_112;
                } else goto handle_unknown;
                break;
            case 112:
                if (tag == 0x385) {
                parse_field_112:
                    if (!tnet_read_float(input, &self->has_bits, 0x20000u, &self->field_112)) return false;
                    if (tnet_expect_tag_2(input, 0x8D, 0x07)) goto parse_field_113;
                } else goto handle_unknown;
                break;
            case 113:
                if (tag == 0x38D) {
                parse_field_113:
                    if (!tnet_read_float(input, &self->has_bits, 0x40000u, &self->field_113)) return false;
                    if (tnet_expect_tag_2(input, 0x92, 0x07)) goto parse_field_114;
                } else goto handle_unknown;
                break;
            case 114:
                if (tag == 0x392) {
                parse_field_114:
                    if (!tnet_read_msg_wrap(input, tnet_udp_mut_f114(self))) return false;
                    if (tnet_expect_tag_2(input, 0x9A, 0x07)) goto parse_field_115;
                } else goto handle_unknown;
                break;
            case 115:
                if (tag == 0x39A) {
                parse_field_115:
                    if (!tnet_read_msg_wrap(input, tnet_udp_mut_f115(self))) return false;
                    if (tnet_expect_tag_2(input, 0xC2, 0x0C)) goto parse_field_200;
                } else goto handle_unknown;
                break;
            case 200:
                if (tag == 0x642) {
                parse_field_200:
                    if (!tnet_read_msg_wrap(input, tnet_udp_mut_f200(self))) return false;
                    if (tnet_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tnet_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 0x1403C16E0 (705B) — attribution/purchase.pb.h item parser
__declspec(noinline) bool telemetry_purchase_item_merge_1403C16E0(TelemetryPurchaseItem* self, TnetCodedInputStream* input) noexcept {
    TnetStringOutputStream sos(&self->unknown_fields);
    TnetCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = tnet_read_tag_16383_std(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 10:
                if (tag == 0x52) {
                    if (!tnet_read_string(input, tnet_mut_str(kPurchasePbFile, &self->has_bits, 0x01u, &self->field_10, 0x1A3))) return false;
                    if (tnet_expect_tag_2(input, 0xA0, 0x01)) goto parse_field_20;
                } else goto handle_unknown;
                break;
            case 20:
                if (tag == 0xA0) {
                parse_field_20: {
                    u64 tmp;
                    if (!tnet_read_v64(input, &tmp)) return false;
                    self->field_20 = (tmp != 0);
                    self->has_bits |= 0x02u;
                    if (tnet_expect_tag_2(input, 0xF5, 0x01)) goto parse_field_30;
                }
                } else goto handle_unknown;
                break;
            case 30:
                if (tag == 0xF5) {
                parse_field_30: {
                    u32 tmp;
                    if (!tnet_read_le32_fb(input, &tmp)) return false;
                    u32 v = tmp;
                    self->has_bits |= 0x04u;
                    self->field_30 = *reinterpret_cast<float*>(&v);
                    if (tnet_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tnet_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 0x1403C84D0 (579B) — telemetry 4-float message parser
__declspec(noinline) bool telemetry_vec4_merge_1403C84D0(TelemetryVec4* self, TnetCodedInputStream* input) noexcept {
    TnetStringOutputStream sos(&self->unknown_fields);
    TnetCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = tnet_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0D) {
                    if (!tnet_read_float_after(input, &self->has_bits, 0x01u, &self->f1)) return false;
                    if (tnet_expect_tag_1(input, 0x15)) goto parse_f2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x15) {
                parse_f2:
                    if (!tnet_read_float_after(input, &self->has_bits, 0x02u, &self->f2)) return false;
                    if (tnet_expect_tag_1(input, 0x1D)) goto parse_f3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x1D) {
                parse_f3:
                    if (!tnet_read_float_after(input, &self->has_bits, 0x04u, &self->f3)) return false;
                    if (tnet_expect_tag_1(input, 0x25)) goto parse_f4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x25) {
                parse_f4:
                    if (!tnet_read_float_after(input, &self->has_bits, 0x08u, &self->f4)) return false;
                    if (tnet_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tnet_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
