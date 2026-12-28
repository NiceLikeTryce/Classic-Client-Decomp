// Tier 1 data module: telemetry-standard-messages-blizzard/1.0.1 event parsers (install.pb.h, connect_fail.pb.h).
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kInstallPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\install.pb.h";

static const char kConnectFailPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_fail.pb.h";

static const char kConnectSuccessPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_success.pb.h";

static const char kTcpQualityPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\tcp_quality_sample.pb.h";

static const char kAlertPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.h";

static __forceinline u32 telev_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct TelevBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline TelevBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct TelevCodedInputStream {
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

struct TelevStringOutputStream {
    u8 opaque[0x10];
    TelevStringOutputStream(TelevBlzStr* s) noexcept; // 0x1403D2A50
    ~TelevStringOutputStream() noexcept;              // 0x1403D2B40
};

struct TelevCodedOutputStream {
    u8 opaque[0x20];
    TelevCodedOutputStream(TelevStringOutputStream* s) noexcept; // 0x1403CFBC0
    ~TelevCodedOutputStream() noexcept;                          // 0x1403CFCE0
};

struct TelevRepeatedStr {
    TelevBlzStr** elements;       // +0x00
    int32_t       current_size;   // +0x08
    int32_t       allocated_size; // +0x0C
    int32_t       total_size;     // +0x10
};

extern "C" {
    void*        telev_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32          telev_read_tag_fallback(TelevCodedInputStream* in) noexcept;                         // 0x1403D0700
    bool         telev_read_v32_fb(TelevCodedInputStream* in, u32* out) noexcept;                     // 0x1403D0940
    bool         telev_read_v64_fb(TelevCodedInputStream* in, u64* out) noexcept;                     // 0x1403D0A70
    bool         telev_read_le32_fb(TelevCodedInputStream* in, u32* out) noexcept;                    // 0x1403D01E0
    bool         telev_read_string(TelevCodedInputStream* in, TelevBlzStr* out) noexcept;             // 0x1403D1BA0
    bool         telev_read_msg_wrap(TelevCodedInputStream* in, void* msg) noexcept;                  // 0x1403C6DB0
    void*        telev_tcp_mut_f37a(void* self) noexcept;                                             // 0x1403C8F50
    void*        telev_tcp_mut_f392(void* self) noexcept;                                             // 0x1403C8E80
    void         telev_rep_str_reserve(TelevRepeatedStr* rep, int new_size) noexcept;                 // 0x1403CEBB0
    TelevBlzStr* telev_new_blz_str() noexcept;                                                        // 0x1403CEB30
    bool         telev_skip_field_cos(TelevCodedInputStream* in, u32 tag, TelevCodedOutputStream* cos) noexcept; // 0x1403D1E60
    extern TelevBlzStr* g_telev_empty_string;
}

static __forceinline TelevBlzStr* telev_rep_str_add(TelevRepeatedStr* rep) noexcept {
    if (rep->current_size < rep->allocated_size) {
        return rep->elements[rep->current_size++];
    }
    if (rep->allocated_size == rep->total_size) {
        telev_rep_str_reserve(rep, rep->total_size + 1);
    }
    TelevBlzStr* s = telev_new_blz_str();
    ++rep->allocated_size;
    rep->elements[rep->current_size] = s;
    ++rep->current_size;
    return s;
}

static __forceinline void telev_set_has(u32* bits, u32 mask) noexcept {
    *bits |= mask;
}

static __forceinline bool telev_read_float(TelevCodedInputStream* in, u32* has_bits, u32 mask, float* out) noexcept {
    u32 tmp;
    if (!telev_read_le32_fb(in, &tmp)) return false;
    u32 v = tmp;
    telev_set_has(has_bits, mask);
    *out = *reinterpret_cast<float*>(&v);
    return true;
}

static __forceinline bool telev_read_tag_16383(TelevCodedInputStream* in, u32* out_tag) noexcept {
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
    u32 t = telev_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool telev_read_v32(TelevCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return telev_read_v32_fb(in, out);
}

static __forceinline bool telev_read_v64(TelevCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return telev_read_v64_fb(in, out);
}

static __forceinline bool telev_at_end(TelevCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool telev_expect_tag_1(TelevCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool telev_expect_tag_2(TelevCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline TelevBlzStr* telev_mut_str(const char* file, u32* has_bits, u32 mask, TelevBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_telev_empty_string) {
        void* raw = telev_smem_alloc(0x28, 0xB, file, telev_fnv1a(file), line);
        *field = raw ? new (raw) TelevBlzStr() : nullptr;
    }
    return *field;
}

struct TelemetryInstall {
    void*        vtable;         // +0x00
    TelevBlzStr  unknown_fields; // +0x08
    u32          has_bits;       // +0x30
    u32          pad34;          // +0x34
    TelevBlzStr* field_10;       // +0x38 (0x114)
    TelevBlzStr* field_20;       // +0x40 (0x160)
    u64          field_30;       // +0x48
    TelevBlzStr* field_50;       // +0x50 (0x1C4)
    TelevBlzStr* field_60;       // +0x58 (0x210)
    TelevBlzStr* field_70;       // +0x60 (0x25C)
    TelevBlzStr* field_200;      // +0x68 (0x2A8)
    u32          field_201;      // +0x70
};

struct TelemetryConnectFail {
    void*        vtable;         // +0x00
    TelevBlzStr  unknown_fields; // +0x08
    u32          has_bits;       // +0x30
    u32          pad34;          // +0x34
    TelevBlzStr* field_1;        // +0x38 (0x119)
    TelevBlzStr* field_2;        // +0x40 (0x165)
    TelevBlzStr* field_6;        // +0x48 (0x1B1)
    TelevBlzStr* field_102;      // +0x50 (0x1FD)
    u32          field_3;        // +0x58
    u32          field_4;        // +0x5C
    TelevBlzStr* field_5;        // +0x60 (0x279)
    u64          field_7;        // +0x68
    u64          field_8;        // +0x70
};

struct TelemetryConnectSuccess {
    void*        vtable;         // +0x00
    TelevBlzStr  unknown_fields; // +0x08
    u32          has_bits;       // +0x30
    u32          pad34;          // +0x34
    TelevBlzStr* field_1;        // +0x38 (0x100)
    TelevBlzStr* field_2;        // +0x40 (0x14C)
    TelevBlzStr* field_5;        // +0x48 (0x198)
    TelevBlzStr* field_102;      // +0x50 (0x1E4)
    u32          field_3;        // +0x58
    u32          field_4;        // +0x5C
    u64          field_6;        // +0x60
};

struct TelemetryTcpQualitySample {
    void*        vtable;         // +0x00
    TelevBlzStr  unknown_fields; // +0x08
    u32          has_bits;       // +0x30
    u32          pad34;          // +0x34
    TelevBlzStr* field_1;        // +0x38 (0x203)
    TelevBlzStr* field_2;        // +0x40 (0x24F)
    TelevBlzStr* field_5;        // +0x48 (0x29B)
    u64          field_4;        // +0x50
    u32          field_3;        // +0x58
    float        field_100;      // +0x5C
    u64          field_101;      // +0x60
    u64          field_102;      // +0x68
    u32          field_105;      // +0x70
    u32          field_106;      // +0x74
};

struct TelemetryAlert {
    void*            vtable;         // +0x00
    TelevBlzStr      unknown_fields; // +0x08
    u32              has_bits;       // +0x30
    u32              pad34;          // +0x34
    TelevBlzStr*     field_1;        // +0x38 (0x1A1)
    TelevBlzStr*     field_2;        // +0x40 (0x1ED)
    TelevBlzStr*     field_3;        // +0x48 (0x239)
    TelevBlzStr*     field_4;        // +0x50 (0x285)
    u64              field_5;        // +0x58
    TelevBlzStr*     field_7;        // +0x60 (0x301)
    TelevRepeatedStr field_8;        // +0x68
    TelevRepeatedStr field_9;        // +0x80
    TelevBlzStr*     field_10;       // +0x98 (0x3B9)
    u32              field_6;        // +0xA0
    u32              field_15;       // +0xA4
    TelevRepeatedStr field_11;       // +0xA8
    TelevRepeatedStr field_12;       // +0xC0
    TelevRepeatedStr field_13;       // +0xD8
    TelevBlzStr*     field_14;       // +0xF0 (0x4A7)
    TelevBlzStr*     field_16;       // +0xF8 (0x50B)
    TelevRepeatedStr field_17;       // +0x100
};

extern "C" {

// 1. 0x1403BEA60 (1,948B) — attribution/install.pb.h
__declspec(noinline) bool telemetry_install_merge_1403BEA60(TelemetryInstall* self, TelevCodedInputStream* input) noexcept {
    TelevStringOutputStream sos(&self->unknown_fields);
    TelevCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = telev_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 10:
                if (tag == 0x52) {
                    if (!telev_read_string(input, telev_mut_str(kInstallPbFile, &self->has_bits, 0x01u, &self->field_10, 0x114))) return false;
                    if (telev_expect_tag_2(input, 0xA2, 0x01)) goto parse_field_20;
                } else {
                    goto handle_unknown;
                }
                break;
            case 20:
                if (tag == 0xA2) {
                parse_field_20:
                    if (!telev_read_string(input, telev_mut_str(kInstallPbFile, &self->has_bits, 0x02u, &self->field_20, 0x160))) return false;
                    if (telev_expect_tag_2(input, 0xF0, 0x01)) goto parse_field_30;
                } else {
                    goto handle_unknown;
                }
                break;
            case 30:
                if (tag == 0xF0) {
                parse_field_30:
                    if (!telev_read_v64(input, &self->field_30)) return false;
                    self->has_bits |= 0x04u;
                    if (telev_expect_tag_2(input, 0x92, 0x03)) goto parse_field_50;
                } else {
                    goto handle_unknown;
                }
                break;
            case 50:
                if (tag == 0x192) {
                parse_field_50:
                    if (!telev_read_string(input, telev_mut_str(kInstallPbFile, &self->has_bits, 0x08u, &self->field_50, 0x1C4))) return false;
                    if (telev_expect_tag_2(input, 0xE2, 0x03)) goto parse_field_60;
                } else {
                    goto handle_unknown;
                }
                break;
            case 60:
                if (tag == 0x1E2) {
                parse_field_60:
                    if (!telev_read_string(input, telev_mut_str(kInstallPbFile, &self->has_bits, 0x10u, &self->field_60, 0x210))) return false;
                    if (telev_expect_tag_2(input, 0xB2, 0x04)) goto parse_field_70;
                } else {
                    goto handle_unknown;
                }
                break;
            case 70:
                if (tag == 0x232) {
                parse_field_70:
                    if (!telev_read_string(input, telev_mut_str(kInstallPbFile, &self->has_bits, 0x20u, &self->field_70, 0x25C))) return false;
                    if (telev_expect_tag_2(input, 0xC2, 0x0C)) goto parse_field_200;
                } else {
                    goto handle_unknown;
                }
                break;
            case 200:
                if (tag == 0x642) {
                parse_field_200:
                    if (!telev_read_string(input, telev_mut_str(kInstallPbFile, &self->has_bits, 0x40u, &self->field_200, 0x2A8))) return false;
                    if (telev_expect_tag_2(input, 0xC8, 0x0C)) goto parse_field_201;
                } else {
                    goto handle_unknown;
                }
                break;
            case 201:
                if (tag == 0x648) {
                parse_field_201: {
                    u32 v;
                    if (!telev_read_v32(input, &v)) return false;
                    self->has_bits |= 0x80u;
                    self->field_201 = v;
                    if (telev_at_end(input)) return true;
                }
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!telev_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 2. 0x1403C3040 (1,774B) — network/connect_fail.pb.h
__declspec(noinline) bool telemetry_connect_fail_merge_1403C3040(TelemetryConnectFail* self, TelevCodedInputStream* input) noexcept {
    TelevStringOutputStream sos(&self->unknown_fields);
    TelevCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = telev_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!telev_read_string(input, telev_mut_str(kConnectFailPbFile, &self->has_bits, 0x01u, &self->field_1, 0x119))) return false;
                    if (telev_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else {
                    goto handle_unknown;
                }
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!telev_read_string(input, telev_mut_str(kConnectFailPbFile, &self->has_bits, 0x02u, &self->field_2, 0x165))) return false;
                    if (telev_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else {
                    goto handle_unknown;
                }
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3:
                    if (!telev_read_v32(input, &self->field_3)) return false;
                    self->has_bits |= 0x10u;
                    if (telev_expect_tag_1(input, 0x20)) goto parse_field_4;
                } else {
                    goto handle_unknown;
                }
                break;
            case 4:
                if (tag == 0x20) {
                parse_field_4:
                    if (!telev_read_v32(input, &self->field_4)) return false;
                    self->has_bits |= 0x20u;
                    if (telev_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else {
                    goto handle_unknown;
                }
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!telev_read_string(input, telev_mut_str(kConnectFailPbFile, &self->has_bits, 0x40u, &self->field_5, 0x279))) return false;
                    if (telev_expect_tag_1(input, 0x32)) goto parse_field_6;
                } else {
                    goto handle_unknown;
                }
                break;
            case 6:
                if (tag == 0x32) {
                parse_field_6:
                    if (!telev_read_string(input, telev_mut_str(kConnectFailPbFile, &self->has_bits, 0x04u, &self->field_6, 0x1B1))) return false;
                    if (telev_expect_tag_1(input, 0x38)) goto parse_field_7;
                } else {
                    goto handle_unknown;
                }
                break;
            case 7:
                if (tag == 0x38) {
                parse_field_7:
                    if (!telev_read_v64(input, &self->field_7)) return false;
                    self->has_bits |= 0x80u;
                    if (telev_expect_tag_1(input, 0x40)) goto parse_field_8;
                } else {
                    goto handle_unknown;
                }
                break;
            case 8:
                if (tag == 0x40) {
                parse_field_8: {
                    u64 v;
                    if (!telev_read_v64(input, &v)) return false;
                    self->has_bits |= 0x100u;
                    self->field_8 = v;
                    if (telev_expect_tag_2(input, 0xB2, 0x06)) goto parse_field_102;
                }
                } else {
                    goto handle_unknown;
                }
                break;
            case 102:
                if (tag == 0x332) {
                parse_field_102:
                    if (!telev_read_string(input, telev_mut_str(kConnectFailPbFile, &self->has_bits, 0x08u, &self->field_102, 0x1FD))) return false;
                    if (telev_at_end(input)) return true;
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!telev_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 3. 0x1403C47F0 (1,462B) — network/connect_success.pb.h
__declspec(noinline) bool telemetry_connect_success_merge_1403C47F0(TelemetryConnectSuccess* self, TelevCodedInputStream* input) noexcept {
    TelevStringOutputStream sos(&self->unknown_fields);
    TelevCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = telev_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!telev_read_string(input, telev_mut_str(kConnectSuccessPbFile, &self->has_bits, 0x01u, &self->field_1, 0x100))) return false;
                    if (telev_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else {
                    goto handle_unknown;
                }
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!telev_read_string(input, telev_mut_str(kConnectSuccessPbFile, &self->has_bits, 0x02u, &self->field_2, 0x14C))) return false;
                    if (telev_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else {
                    goto handle_unknown;
                }
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3:
                    if (!telev_read_v32(input, &self->field_3)) return false;
                    self->has_bits |= 0x10u;
                    if (telev_expect_tag_1(input, 0x20)) goto parse_field_4;
                } else {
                    goto handle_unknown;
                }
                break;
            case 4:
                if (tag == 0x20) {
                parse_field_4:
                    if (!telev_read_v32(input, &self->field_4)) return false;
                    self->has_bits |= 0x20u;
                    if (telev_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else {
                    goto handle_unknown;
                }
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!telev_read_string(input, telev_mut_str(kConnectSuccessPbFile, &self->has_bits, 0x04u, &self->field_5, 0x198))) return false;
                    if (telev_expect_tag_1(input, 0x30)) goto parse_field_6;
                } else {
                    goto handle_unknown;
                }
                break;
            case 6:
                if (tag == 0x30) {
                parse_field_6:
                    if (!telev_read_v64(input, &self->field_6)) return false;
                    self->has_bits |= 0x40u;
                    if (telev_expect_tag_2(input, 0xB2, 0x06)) goto parse_field_102;
                } else {
                    goto handle_unknown;
                }
                break;
            case 102:
                if (tag == 0x332) {
                parse_field_102:
                    if (!telev_read_string(input, telev_mut_str(kConnectSuccessPbFile, &self->has_bits, 0x08u, &self->field_102, 0x1E4))) return false;
                    if (telev_at_end(input)) return true;
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!telev_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 4. 0x1403C7D30 (1,938B) — network/tcp_quality_sample.pb.h
__declspec(noinline) bool telemetry_tcp_quality_merge_1403C7D30(TelemetryTcpQualitySample* self, TelevCodedInputStream* input) noexcept {
    TelevStringOutputStream sos(&self->unknown_fields);
    TelevCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = telev_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!telev_read_string(input, telev_mut_str(kTcpQualityPbFile, &self->has_bits, 0x01u, &self->field_1, 0x203))) return false;
                    if (telev_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else {
                    goto handle_unknown;
                }
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!telev_read_string(input, telev_mut_str(kTcpQualityPbFile, &self->has_bits, 0x02u, &self->field_2, 0x24F))) return false;
                    if (telev_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else {
                    goto handle_unknown;
                }
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3:
                    if (!telev_read_v32(input, &self->field_3)) return false;
                    self->has_bits |= 0x08u;
                    if (telev_expect_tag_1(input, 0x20)) goto parse_field_4;
                } else {
                    goto handle_unknown;
                }
                break;
            case 4:
                if (tag == 0x20) {
                parse_field_4:
                    if (!telev_read_v64(input, &self->field_4)) return false;
                    self->has_bits |= 0x10u;
                    if (telev_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else {
                    goto handle_unknown;
                }
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!telev_read_string(input, telev_mut_str(kTcpQualityPbFile, &self->has_bits, 0x04u, &self->field_5, 0x29B))) return false;
                    if (telev_expect_tag_2(input, 0xA5, 0x06)) goto parse_field_100;
                } else {
                    goto handle_unknown;
                }
                break;
            case 100:
                if (tag == 0x325) {
                parse_field_100:
                    if (!telev_read_float(input, &self->has_bits, 0x20u, &self->field_100)) return false;
                    if (telev_expect_tag_2(input, 0xA8, 0x06)) goto parse_field_101;
                } else {
                    goto handle_unknown;
                }
                break;
            case 101:
                if (tag == 0x328) {
                parse_field_101:
                    if (!telev_read_v64(input, &self->field_101)) return false;
                    self->has_bits |= 0x40u;
                    if (telev_expect_tag_2(input, 0xB0, 0x06)) goto parse_field_102;
                } else {
                    goto handle_unknown;
                }
                break;
            case 102:
                if (tag == 0x330) {
                parse_field_102:
                    if (!telev_read_v64(input, &self->field_102)) return false;
                    self->has_bits |= 0x80u;
                    if (telev_expect_tag_2(input, 0xC8, 0x06)) goto parse_field_105;
                } else {
                    goto handle_unknown;
                }
                break;
            case 105:
                if (tag == 0x348) {
                parse_field_105:
                    if (!telev_read_v32(input, &self->field_105)) return false;
                    self->has_bits |= 0x100u;
                    if (telev_expect_tag_2(input, 0xD0, 0x06)) goto parse_field_106;
                } else {
                    goto handle_unknown;
                }
                break;
            case 106:
                if (tag == 0x350) {
                parse_field_106:
                    if (!telev_read_v32(input, &self->field_106)) return false;
                    self->has_bits |= 0x200u;
                    if (telev_expect_tag_2(input, 0xFA, 0x06)) goto parse_field_111;
                } else {
                    goto handle_unknown;
                }
                break;
            case 111:
                if (tag == 0x37A) {
                parse_field_111:
                    if (!telev_read_msg_wrap(input, telev_tcp_mut_f37a(self))) return false;
                    if (telev_expect_tag_2(input, 0x92, 0x07)) goto parse_field_114;
                } else {
                    goto handle_unknown;
                }
                break;
            case 114:
                if (tag == 0x392) {
                parse_field_114:
                    if (!telev_read_msg_wrap(input, telev_tcp_mut_f392(self))) return false;
                    if (telev_at_end(input)) return true;
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!telev_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 5. 0x1403BC890 (3,336B) — standard/alert.pb.h
__declspec(noinline) bool telemetry_alert_merge_1403BC890(TelemetryAlert* self, TelevCodedInputStream* input) noexcept {
    TelevStringOutputStream sos(&self->unknown_fields);
    TelevCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = telev_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x01u, &self->field_1, 0x1A1))) return false;
                    if (telev_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x02u, &self->field_2, 0x1ED))) return false;
                    if (telev_expect_tag_1(input, 0x1A)) goto parse_field_3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x1A) {
                parse_field_3:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x04u, &self->field_3, 0x239))) return false;
                    if (telev_expect_tag_1(input, 0x22)) goto parse_field_4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x22) {
                parse_field_4:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x08u, &self->field_4, 0x285))) return false;
                    if (telev_expect_tag_1(input, 0x28)) goto parse_field_5;
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x28) {
                parse_field_5:
                    if (!telev_read_v64(input, &self->field_5)) return false;
                    self->has_bits |= 0x10u;
                    if (telev_expect_tag_1(input, 0x30)) goto parse_field_6;
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x30) {
                parse_field_6:
                    if (!telev_read_v32(input, &self->field_6)) return false;
                    self->has_bits |= 0x20u;
                    if (telev_expect_tag_1(input, 0x3A)) goto parse_field_7;
                } else goto handle_unknown;
                break;
            case 7:
                if (tag == 0x3A) {
                parse_field_7:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x40u, &self->field_7, 0x301))) return false;
                    if (telev_expect_tag_1(input, 0x42)) goto parse_field_8;
                } else goto handle_unknown;
                break;
            case 8:
                if (tag == 0x42) {
                parse_field_8:
                    if (!telev_read_string(input, telev_rep_str_add(&self->field_8))) return false;
                    if (telev_expect_tag_1(input, 0x42)) goto parse_field_8;
                    if (telev_expect_tag_1(input, 0x4A)) goto parse_field_9;
                } else goto handle_unknown;
                break;
            case 9:
                if (tag == 0x4A) {
                parse_field_9:
                    if (!telev_read_string(input, telev_rep_str_add(&self->field_9))) return false;
                    if (telev_expect_tag_1(input, 0x4A)) goto parse_field_9;
                    if (telev_expect_tag_1(input, 0x52)) goto parse_field_10;
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x200u, &self->field_10, 0x3B9))) return false;
                    if (telev_expect_tag_1(input, 0x5A)) goto parse_field_11;
                } else goto handle_unknown;
                break;
            case 11:
                if (tag == 0x5A) {
                parse_field_11:
                    if (!telev_read_string(input, telev_rep_str_add(&self->field_11))) return false;
                    if (telev_expect_tag_1(input, 0x5A)) goto parse_field_11;
                    if (telev_expect_tag_1(input, 0x62)) goto parse_field_12;
                } else goto handle_unknown;
                break;
            case 12:
                if (tag == 0x62) {
                parse_field_12:
                    if (!telev_read_string(input, telev_rep_str_add(&self->field_12))) return false;
                    if (telev_expect_tag_1(input, 0x62)) goto parse_field_12;
                    if (telev_expect_tag_1(input, 0x6A)) goto parse_field_13;
                } else goto handle_unknown;
                break;
            case 13:
                if (tag == 0x6A) {
                parse_field_13:
                    if (!telev_read_string(input, telev_rep_str_add(&self->field_13))) return false;
                    if (telev_expect_tag_1(input, 0x6A)) goto parse_field_13;
                    if (telev_expect_tag_1(input, 0x72)) goto parse_field_14;
                } else goto handle_unknown;
                break;
            case 14:
                if (tag == 0x72) {
                parse_field_14:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x2000u, &self->field_14, 0x4A7))) return false;
                    if (telev_expect_tag_1(input, 0x78)) goto parse_field_15;
                } else goto handle_unknown;
                break;
            case 15:
                if (tag == 0x78) {
                parse_field_15:
                    if (!telev_read_v32(input, &self->field_15)) return false;
                    self->has_bits |= 0x4000u;
                    if (telev_expect_tag_2(input, 0x82, 0x01)) goto parse_field_16;
                } else goto handle_unknown;
                break;
            case 16:
                if (tag == 0x82) {
                parse_field_16:
                    if (!telev_read_string(input, telev_mut_str(kAlertPbFile, &self->has_bits, 0x8000u, &self->field_16, 0x50B))) return false;
                    if (telev_expect_tag_2(input, 0x8A, 0x01)) goto parse_field_17;
                } else goto handle_unknown;
                break;
            case 17:
                if (tag == 0x8A) {
                parse_field_17:
                    if (!telev_read_string(input, telev_rep_str_add(&self->field_17))) return false;
                    if (telev_expect_tag_2(input, 0x8A, 0x01)) goto parse_field_17;
                    if (telev_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!telev_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
