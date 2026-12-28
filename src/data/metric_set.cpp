// Tier 1 data module: telemetry-standard-messages-blizzard/1.0.1/src/standard/metric/metric_set.pb.h.
// Verified 100.000% masked byte-exact (8 functions, +3,931B, zero matched overlaps).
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

static const char* const kBcVersionKey = "bc.version";
static const char* const kBlzVersionKey = "blz.version";
static const char* const kMsgVersionKey = "blizzard_messages.version";
static const char* const kPbVersionKey = "blizzard_protobuf.version";
static const char* const kCurlVersionKey = "curl.version";
static const char* const kFcRulesLocationKey = "fc.rules_location";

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

    __forceinline void init_ptr_first() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }

    __forceinline void assign(const char* s) noexcept {
        metric_blz_str_assign(this, s, *s ? std::strlen(s) : 0);
    }

    __forceinline void assign_n(const char* s, size_t n) noexcept {
        metric_blz_str_assign(this, s, n);
    }

    __forceinline void assign_str(const MetricBlzStr& other) noexcept {
        if (this != &other) {
            metric_blz_str_assign(this, other.ptr, other.len);
        }
    }
};
static_assert(sizeof(MetricBlzStr) == 0x28, "MetricBlzStr must be 40 bytes");

struct MetricBlzStrPf {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline MetricBlzStrPf() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }

    __forceinline void assign(const char* s) noexcept {
        metric_blz_str_assign(this, s, *s ? std::strlen(s) : 0);
    }

    __forceinline void assign_n(const char* s, size_t n) noexcept {
        metric_blz_str_assign(this, s, n);
    }
};

struct MetricEntry {
    u8            pad0[0x30]; // +0x00..+0x2F
    u32           has_bits;   // +0x30
    u32           pad34;      // +0x34
    MetricBlzStr* name;       // +0x38
    MetricBlzStr* key;        // +0x40

    __forceinline MetricBlzStr* mutable_name() noexcept {
        has_bits |= 1u;
        if (name == g_metric_empty_blz_str) {
            void* raw = metric_smem_alloc(0x28, 0xB, kMetricSetPbFile, metric_fnv1a_cstr(kMetricSetPbFile), 0x29A);
            name = raw ? new (raw) MetricBlzStr() : nullptr;
        }
        return name;
    }

    __forceinline MetricBlzStrPf* mutable_name_pf() noexcept {
        has_bits |= 1u;
        if (name == g_metric_empty_blz_str) {
            void* raw = metric_smem_alloc(0x28, 0xB, kMetricSetPbFile, metric_fnv1a_cstr(kMetricSetPbFile), 0x29A);
            name = reinterpret_cast<MetricBlzStr*>(raw ? new (raw) MetricBlzStrPf() : nullptr);
        }
        return reinterpret_cast<MetricBlzStrPf*>(name);
    }

    __forceinline MetricBlzStr* mutable_key() noexcept {
        has_bits |= 2u;
        if (key == g_metric_empty_blz_str) {
            void* raw = metric_smem_alloc(0x28, 0xB, kMetricSetPbFile, metric_fnv1a_cstr(kMetricSetPbFile), 0x2E6);
            key = raw ? new (raw) MetricBlzStr() : nullptr;
        }
        return key;
    }

    __forceinline MetricBlzStrPf* mutable_key_pf() noexcept {
        has_bits |= 2u;
        if (key == g_metric_empty_blz_str) {
            void* raw = metric_smem_alloc(0x28, 0xB, kMetricSetPbFile, metric_fnv1a_cstr(kMetricSetPbFile), 0x2E6);
            key = reinterpret_cast<MetricBlzStr*>(raw ? new (raw) MetricBlzStrPf() : nullptr);
        }
        return reinterpret_cast<MetricBlzStrPf*>(key);
    }

    __forceinline MetricBlzStr* mutable_key_2de() noexcept {
        has_bits |= 2u;
        if (key == g_metric_empty_blz_str) {
            void* raw = metric_smem_alloc(0x28, 0xB, kMetricSetPbFile, metric_fnv1a_cstr(kMetricSetPbFile), 0x2DE);
            key = raw ? new (raw) MetricBlzStr() : nullptr;
        }
        return key;
    }
};
static_assert(offsetof(MetricEntry, has_bits) == 0x30, "has_bits must be at +0x30");
static_assert(offsetof(MetricEntry, name) == 0x38, "name must be at +0x38");
static_assert(offsetof(MetricEntry, key) == 0x40, "key must be at +0x40");

struct TelemetryConfig {
    u8           pad000[0x08];
    uint64_t     max_queue_size;            // +0x08
    u8           pad010[0xA8];
    uint64_t     batch_size;                // +0xB8
    int64_t      batch_wait;                // +0xC0
    uint64_t     max_retries;               // +0xC8
    u8           pad0D0[0x28];
    u32          http_connection_style;     // +0xF8
    u8           fc_enabled;                // +0xFC
    u8           pad0FD[0x03];
    int64_t      fc_fetch_interval;         // +0x100
    uint64_t     fc_max_retries;            // +0x108
    int64_t      fc_retry_interval;         // +0x110
    int64_t      fc_retry_restart_interval; // +0x118
    u8           fc_enable_client_rules;    // +0x120
    u8           pad121[0x07];
    MetricBlzStr fc_rules_location;         // +0x128
    u8           pad150[0x08];
    u8           enable_internal_thread;    // +0x158
    u8           pad159[0x77];
    int64_t      http_timeout;              // +0x1D0
    u8           enable_timeout_retry;      // +0x1D8
    u8           pad1D9[0x07];
    uint64_t     max_message_size;          // +0x1E0
    uint64_t     max_http_transaction_size; // +0x1E8
    u64          user_platform;             // +0x1F0
    u64          pad1F8;
    u64          user_persistence;          // +0x200
    u64          pad208;
    u64          user_retry_policy;         // +0x210
};
static_assert(offsetof(TelemetryConfig, fc_rules_location) == 0x128, "fc_rules_location offset");
static_assert(offsetof(TelemetryConfig, user_retry_policy) == 0x210, "user_retry_policy offset");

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
__declspec(noinline) void metric_add_u32_1403853F0(void* self, void* val, u32 v) noexcept {
    metric_add_formatted<0x0C>(self, val, v, metric_fmt_u32);
}

// 2. 0x140385510 (262B)
__declspec(noinline) void metric_add_i64_140385510(void* self, void* val, int64_t v) noexcept {
    metric_add_formatted<0x15>(self, val, v, metric_fmt_i64);
}

// 3. 0x140385620 (294B)
__declspec(noinline) void metric_add_i64_div_1e6_140385620(void* self, void* val, const int64_t* vp) noexcept {
    metric_add_formatted<0x15>(self, val, *vp / 1000000LL, metric_fmt_i64);
}

// 4. 0x140385750 (262B)
__declspec(noinline) void metric_add_u64_140385750(void* self, void* val, uint64_t v) noexcept {
    metric_add_formatted<0x15>(self, val, v, metric_fmt_u64);
}

// 5. 0x140385860 (278B)
__declspec(noinline) void metric_add_u8_140385860(void* self, void* val, u8 v) noexcept {
    char buf[0x0C];
    size_t n = metric_fmt_u32(buf, 0x0C, v);
    buf[n < 0x0C ? n : 0] = '\0';
    MetricEntry* e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    metric_entry_set_val(e, val);
    e->mutable_key()->assign(buf);
}

// 6. 0x140385980 (1,540B)
void metric_fill_sdk_versions_140385980(void* self) noexcept {
    MetricEntry* e;
    e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    e->mutable_name_pf()->assign(kBcVersionKey);
    e->mutable_key_pf()->assign_n("0.14.4", 6);
    e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    e->mutable_name_pf()->assign(kBlzVersionKey);
    e->mutable_key_pf()->assign_n("3.11.6", 6);
    metric_add_u8_140385860(self, const_cast<char*>("is_debug"), 0);
    metric_add_u8_140385860(self, const_cast<char*>("blz.is_std"), 1);
    e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    e->mutable_name_pf()->assign(kMsgVersionKey);
    e->mutable_key_pf()->assign_n("1.0.1", 5);
    e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    e->mutable_name_pf()->assign(kPbVersionKey);
    e->mutable_key_pf()->assign_n("2.6.1.2", 7);
    e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    e->mutable_name_pf()->assign(kCurlVersionKey);
    e->mutable_key_pf()->assign_n("7.75.0.3", 8);
}

// 7. 0x140385F90 (822B)
void metric_fill_config_140385F90(void* self, const TelemetryConfig* cfg) noexcept {
    metric_add_u64_140385750(self, const_cast<char*>("max_queue_size"), cfg->max_queue_size);
    metric_add_u64_140385750(self, const_cast<char*>("batch_size"), cfg->batch_size);
    metric_add_i64_div_1e6_140385620(self, const_cast<char*>("batch_wait"), &cfg->batch_wait);
    metric_add_u64_140385750(self, const_cast<char*>("max_retries"), cfg->max_retries);
    metric_add_u64_140385750(self, const_cast<char*>("max_message_size"), cfg->max_message_size);
    metric_add_u64_140385750(self, const_cast<char*>("max_http_transaction_size"), cfg->max_http_transaction_size);
    metric_add_u32_1403853F0(self, const_cast<char*>("http.connection_style"), cfg->http_connection_style);
    metric_add_u8_140385860(self, const_cast<char*>("fc.enabled"), cfg->fc_enabled);
    metric_add_i64_div_1e6_140385620(self, const_cast<char*>("fc.fetch_interval"), &cfg->fc_fetch_interval);
    metric_add_u64_140385750(self, const_cast<char*>("fc.max_retries"), cfg->fc_max_retries);
    metric_add_i64_div_1e6_140385620(self, const_cast<char*>("fc.retry_interval"), &cfg->fc_retry_interval);
    metric_add_i64_div_1e6_140385620(self, const_cast<char*>("fc.retry_restart_interval"), &cfg->fc_retry_restart_interval);
    metric_add_u8_140385860(self, const_cast<char*>("fc.enable_client_rules"), cfg->fc_enable_client_rules);
    const MetricBlzStr& rules = cfg->fc_rules_location;
    MetricEntry* e = static_cast<MetricEntry*>(metric_set_get_slot(self));
    e->mutable_name()->assign(kFcRulesLocationKey);
    e->mutable_key_2de()->assign_str(rules);
    metric_add_i64_div_1e6_140385620(self, const_cast<char*>("http.timeout"), &cfg->http_timeout);
    metric_add_u8_140385860(self, const_cast<char*>("enable_timeout_retry"), cfg->enable_timeout_retry);
    metric_add_u8_140385860(self, const_cast<char*>("enable_internal_thread"), cfg->enable_internal_thread);
    metric_add_u8_140385860(self, const_cast<char*>("has_user_platform"), cfg->user_platform != 0);
    metric_add_u8_140385860(self, const_cast<char*>("has_user_persistence"), cfg->user_persistence != 0);
    metric_add_u8_140385860(self, const_cast<char*>("has_user_retry_policy"), cfg->user_retry_policy != 0);
}

// 8. 0x140386810 (211B)
void metric_set_name_cstr_140386810(MetricEntry* e, const char* s) noexcept {
    e->mutable_name()->assign(s);
}

} // extern "C"

} // namespace wow
