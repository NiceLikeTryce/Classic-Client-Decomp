// Tier 1 data module: telemetry metric_set.pb.h key-value message parser.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kMetricSetKvPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";

static __forceinline u32 mkv_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct MkvBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline MkvBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct MkvCodedInputStream {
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

struct MkvStringOutputStream {
    u8 opaque[0x10];
    MkvStringOutputStream(MkvBlzStr* s) noexcept; // 0x1403D2A50
    ~MkvStringOutputStream() noexcept;            // 0x1403D2B40
};

struct MkvCodedOutputStream {
    u8 opaque[0x20];
    MkvCodedOutputStream(MkvStringOutputStream* s) noexcept; // 0x1403CFBC0
    ~MkvCodedOutputStream() noexcept;                        // 0x1403CFCE0
};

extern "C" {
    void* mkv_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32   mkv_read_tag_fb(MkvCodedInputStream* in) noexcept;                                 // 0x1403D0700
    bool  mkv_read_string(MkvCodedInputStream* in, MkvBlzStr* out) noexcept;                 // 0x1403D1BA0
    bool  mkv_skip_field_cos(MkvCodedInputStream* in, u32 tag, MkvCodedOutputStream* cos) noexcept; // 0x1403D1E60
    extern MkvBlzStr* g_mkv_empty_string;
}

static __forceinline bool mkv_read_tag_127(MkvCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = mkv_read_tag_fb(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool mkv_at_end(MkvCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool mkv_expect_tag_1(MkvCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        ++in->buffer;
        return true;
    }
    return false;
}

static __forceinline MkvBlzStr* mkv_mut_str(u32* has_bits, u32 mask, MkvBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_mkv_empty_string) {
        void* raw = mkv_smem_alloc(0x28, 0xB, kMetricSetKvPbFile, mkv_fnv1a(kMetricSetKvPbFile), line);
        *field = raw ? new (raw) MkvBlzStr() : nullptr;
    }
    return *field;
}

struct MetricSetKv {
    void*      vtable;         // +0x00
    MkvBlzStr  unknown_fields; // +0x08
    u32        has_bits;       // +0x30
    u32        pad34;          // +0x34
    MkvBlzStr* field_1;        // +0x38 (0x2AA)
    MkvBlzStr* field_2;        // +0x40 (0x2F6)
};

extern "C" {

// 0x1403B8F80 (589B) — metric_set.pb.h key-value parser
__declspec(noinline) bool metric_kv_merge_1403B8F80(MetricSetKv* self, MkvCodedInputStream* input) noexcept {
    MkvStringOutputStream sos(&self->unknown_fields);
    MkvCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = mkv_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!mkv_read_string(input, mkv_mut_str(&self->has_bits, 0x01u, &self->field_1, 0x2AA))) return false;
                    if (mkv_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!mkv_read_string(input, mkv_mut_str(&self->has_bits, 0x02u, &self->field_2, 0x2F6))) return false;
                    if (mkv_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!mkv_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
