// Tier 1 data module: telemetry-standard-messages-blizzard/1.0.1/src/standard/metric/metric_set.pb.h.
// Verified 100.000% masked byte-exact (5 functions, +1,358B, zero matched overlaps).
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace wow {

static const char kMetricSetPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";

static __forceinline u32 metric_fnv1a_cstr(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

extern "C" {
    void*  metric_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    void   metric_blz_str_assign(void* str, const char* s, size_t n) noexcept;                   // 0x140200F20
    size_t metric_fmt_u32(char* buf, size_t n, u32 val) noexcept;                                // 0x1404ECD20
    size_t metric_fmt_i64(char* buf, size_t n, int64_t val) noexcept;                            // 0x1404ED890
    size_t metric_fmt_u64(char* buf, size_t n, uint64_t val) noexcept;                           // 0x1404EC340
    void*  metric_set_get_slot(void* self) noexcept;                                             // 0x140386750
    void   metric_entry_set_val(void* slot, void* val) noexcept;                                 // 0x140386810
    void   metric_entry_set_val_u32(void* slot, u32 val) noexcept;                               // 0x140386810
    extern void* g_metric_empty_blz_str;
}

// Verified 40-byte blz::basic_string<char> SSO layout (0x28B, cap_bits=0x800000000000000FULL).
struct MetricBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline MetricBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        cap_bits = c;
        ptr = p;
        *p = '\0';
    }

    __forceinline void assign(const char* s) noexcept {
        metric_blz_str_assign(this, s, *s ? std::strlen(s) : 0);
    }
};
static_assert(sizeof(MetricBlzStr) == 0x28, "MetricBlzStr must be 40 bytes");

struct MetricEntry {
    u8            pad0[0x30]; // +0x00..+0x2F
    u32           has_bits;   // +0x30
    u32           pad34;      // +0x34
    u8            pad38[8];   // +0x38..+0x3F
    MetricBlzStr* key;        // +0x40

    __forceinline MetricBlzStr* mutable_key() noexcept {
        has_bits |= 2u;
        if (key == g_metric_empty_blz_str) {
            void* raw = metric_smem_alloc(0x28, 0xB, kMetricSetPbFile, metric_fnv1a_cstr(kMetricSetPbFile), 0x2E6);
            key = raw ? new (raw) MetricBlzStr() : nullptr;
        }
        return key;
    }
};
static_assert(offsetof(MetricEntry, has_bits) == 0x30, "has_bits must be at +0x30");
static_assert(offsetof(MetricEntry, key) == 0x40, "key must be at +0x40");

template <size_t BufSz, typename FmtFn, typename ArgT>
__forceinline void metric_add_formatted(void* self, void* val, ArgT arg, FmtFn fmt) noexcept {
    char buf[BufSz];
    size_t n = fmt(buf, BufSz, arg);
    buf[n < BufSz ? n : 0] = '\0';
    MetricEntry* e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    metric_entry_set_val(e, val);
    e->mutable_key()->assign(buf);
}

extern "C" {

// 1. 0x1403853F0 (262B)
void metric_add_u32_1403853F0(void* self, void* val, u32 v) noexcept {
    metric_add_formatted<0x0C>(self, val, v, metric_fmt_u32);
}

// 2. 0x140385510 (262B)
void metric_add_i64_140385510(void* self, void* val, int64_t v) noexcept {
    metric_add_formatted<0x15>(self, val, v, metric_fmt_i64);
}

// 3. 0x140385620 (294B)
void metric_add_i64_div_1e6_140385620(void* self, void* val, const int64_t* vp) noexcept {
    metric_add_formatted<0x15>(self, val, *vp / 1000000LL, metric_fmt_i64);
}

// 4. 0x140385750 (262B)
void metric_add_u64_140385750(void* self, void* val, uint64_t v) noexcept {
    metric_add_formatted<0x15>(self, val, v, metric_fmt_u64);
}

// 5. 0x140385860 (278B)
void metric_add_u8_140385860(void* self, void* val, u8 v) noexcept {
    char buf[0x0C];
    size_t n = metric_fmt_u32(buf, 0x0C, v);
    buf[n < 0x0C ? n : 0] = '\0';
    MetricEntry* e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    metric_entry_set_val(e, val);
    e->mutable_key()->assign(buf);
}

} // extern "C"

} // namespace wow
