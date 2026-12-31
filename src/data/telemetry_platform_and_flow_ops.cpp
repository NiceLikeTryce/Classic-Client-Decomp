#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <intrin.h>

namespace wow::data {
namespace {

struct TelemetryStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(TelemetryStr) == 0x28, "TelemetryStr size");

struct TelemetryWStr {
    wchar_t* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    wchar_t inline_buf[8];
};
static_assert(sizeof(TelemetryWStr) == 0x28, "TelemetryWStr size");

struct TelemetryStrView {
    const char* data;
    std::uint64_t len;
};

struct TelemetryStrViewVec {
    TelemetryStrView* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct TelemetrySharedCtrl {
    void (*dtor)(TelemetrySharedCtrl* self, std::int32_t del);
    void (*release_obj)(TelemetrySharedCtrl* self);
    volatile long strong;
    volatile long weak;
};

struct TelemetrySharedPtr {
    void* ptr;
    TelemetrySharedCtrl* ctrl;
};

struct TelemetryWmiAccessor {
    std::uint8_t pad00[0x24];
    std::uint8_t ok;
    std::uint8_t pad25[3];
    char* errors_data;
    std::uint64_t errors_len;
};
static_assert(offsetof(TelemetryWmiAccessor, ok) == 0x24, "TelemetryWmiAccessor::ok");
static_assert(offsetof(TelemetryWmiAccessor, errors_data) == 0x28, "TelemetryWmiAccessor::errors_data");
static_assert(offsetof(TelemetryWmiAccessor, errors_len) == 0x30, "TelemetryWmiAccessor::errors_len");

struct TelemetryRbTreeNode {
    TelemetryRbTreeNode* parent;
    TelemetryRbTreeNode* left;
    TelemetryRbTreeNode* right;
    std::uint8_t is_black;
    std::uint8_t pad19[7];
    TelemetrySharedPtr msg;
};
static_assert(offsetof(TelemetryRbTreeNode, msg) == 0x20, "TelemetryRbTreeNode::msg");

struct TelemetryPendingTree {
    TelemetryRbTreeNode* header;
};

struct TelemetryMsgVtbl {
    void* fn00[7];
    void* (*get_key)(void* self);
};
static_assert(offsetof(TelemetryMsgVtbl, get_key) == 0x38, "TelemetryMsgVtbl::get_key");

struct TelemetryMsgObj {
    TelemetryMsgVtbl* vtbl;
};

struct TelemetryHttpVtbl {
    void* fn00[13];
    bool (*enqueue)(void* self, TelemetrySharedPtr* msg);
};
static_assert(offsetof(TelemetryHttpVtbl, enqueue) == 0x68, "TelemetryHttpVtbl::enqueue");

struct TelemetryHttpIf {
    TelemetryHttpVtbl* vtbl;
};

struct TelemetryCfgFlags {
    std::uint8_t pad00[0x1D8];
    std::uint8_t retry_enabled;
};
static_assert(offsetof(TelemetryCfgFlags, retry_enabled) == 0x1D8, "TelemetryCfgFlags::retry_enabled");

struct TelemetryResponseProc {
    std::uint8_t pad00[0x10];
    TelemetryHttpIf* http;
    void* stats;
    void* clock_src;
    void* gate;
    void* tracker;
    TelemetryCfgFlags* cfg;
};
static_assert(offsetof(TelemetryResponseProc, http) == 0x10, "TelemetryResponseProc::http");
static_assert(offsetof(TelemetryResponseProc, stats) == 0x18, "TelemetryResponseProc::stats");
static_assert(offsetof(TelemetryResponseProc, clock_src) == 0x20, "TelemetryResponseProc::clock_src");
static_assert(offsetof(TelemetryResponseProc, gate) == 0x28, "TelemetryResponseProc::gate");
static_assert(offsetof(TelemetryResponseProc, tracker) == 0x30, "TelemetryResponseProc::tracker");
static_assert(offsetof(TelemetryResponseProc, cfg) == 0x38, "TelemetryResponseProc::cfg");

struct TelemetryHeaderNode {
    TelemetryHeaderNode* next;
    char* key_data;
    std::uint8_t pad10[0x20];
    char* val_data;
};
static_assert(offsetof(TelemetryHeaderNode, key_data) == 0x08, "TelemetryHeaderNode::key_data");
static_assert(offsetof(TelemetryHeaderNode, val_data) == 0x30, "TelemetryHeaderNode::val_data");

struct TelemetryHeaderMap {
    std::uint64_t bucket_count;
    TelemetryHeaderNode** buckets;
};

struct TelemetryCurlErrState {
    std::uint8_t pad00[0x58];
    std::uint8_t ok;
    std::uint8_t retryable;
    std::uint8_t pad5a[6];
    std::uint32_t code;
    std::uint32_t extra[3];
};
static_assert(offsetof(TelemetryCurlErrState, ok) == 0x58, "TelemetryCurlErrState::ok");
static_assert(offsetof(TelemetryCurlErrState, retryable) == 0x59, "TelemetryCurlErrState::retryable");
static_assert(offsetof(TelemetryCurlErrState, code) == 0x60, "TelemetryCurlErrState::code");

struct TelemetryCurlReq {
    std::uint8_t pad00[0x10];
    void* easy;
    std::uint8_t pad18[0x128];
    TelemetryCurlErrState* err_state;
    std::uint8_t pad148[8];
    void* slist;
};
static_assert(offsetof(TelemetryCurlReq, easy) == 0x10, "TelemetryCurlReq::easy");
static_assert(offsetof(TelemetryCurlReq, err_state) == 0x140, "TelemetryCurlReq::err_state");
static_assert(offsetof(TelemetryCurlReq, slist) == 0x150, "TelemetryCurlReq::slist");

struct TelemetryMetricKv {
    std::uint8_t pad00[0x30];
    std::uint32_t has_bits;
    std::uint32_t pad34;
    TelemetryStr* key;
    TelemetryStr* value;
};
static_assert(offsetof(TelemetryMetricKv, has_bits) == 0x30, "TelemetryMetricKv::has_bits");
static_assert(offsetof(TelemetryMetricKv, key) == 0x38, "TelemetryMetricKv::key");
static_assert(offsetof(TelemetryMetricKv, value) == 0x40, "TelemetryMetricKv::value");

struct TelemetryMetricRecord {
    std::uint8_t pad00[0x30];
    std::uint32_t has_bits;
    std::uint32_t pad34;
    std::uint8_t pad38[0x10];
    double value;
    std::int32_t type;
    std::uint32_t pad54;
    TelemetryMetricKv** kvs;
    std::int32_t kv_size;
    std::int32_t kv_total;
    std::int32_t kv_cap;
};
static_assert(offsetof(TelemetryMetricRecord, has_bits) == 0x30, "TelemetryMetricRecord::has_bits");
static_assert(offsetof(TelemetryMetricRecord, value) == 0x48, "TelemetryMetricRecord::value");
static_assert(offsetof(TelemetryMetricRecord, type) == 0x50, "TelemetryMetricRecord::type");
static_assert(offsetof(TelemetryMetricRecord, kvs) == 0x58, "TelemetryMetricRecord::kvs");
static_assert(offsetof(TelemetryMetricRecord, kv_size) == 0x60, "TelemetryMetricRecord::kv_size");
static_assert(offsetof(TelemetryMetricRecord, kv_total) == 0x64, "TelemetryMetricRecord::kv_total");
static_assert(offsetof(TelemetryMetricRecord, kv_cap) == 0x68, "TelemetryMetricRecord::kv_cap");

struct TelemetryFlowRuleNode {
    TelemetryFlowRuleNode* parent;
    TelemetryFlowRuleNode* left;
    TelemetryFlowRuleNode* right;
    std::uint8_t is_black;
    std::uint8_t pad19[7];
    TelemetryStr key1;
    TelemetryStr key2;
    TelemetrySharedPtr rule;
};
static_assert(offsetof(TelemetryFlowRuleNode, key1) == 0x20, "TelemetryFlowRuleNode::key1");
static_assert(offsetof(TelemetryFlowRuleNode, key2) == 0x48, "TelemetryFlowRuleNode::key2");
static_assert(offsetof(TelemetryFlowRuleNode, rule) == 0x70, "TelemetryFlowRuleNode::rule");
static_assert(sizeof(TelemetryFlowRuleNode) == 128, "TelemetryFlowRuleNode size");

struct TelemetryFlowRuleTree {
    TelemetryFlowRuleNode* parent;
    TelemetryFlowRuleNode* leftmost;
    TelemetryFlowRuleNode* rightmost;
    std::uint64_t pad18;
    std::uint64_t count;
};

struct TelemetryManualFlowCtrl {
    std::uint8_t pad00[0x58];
    std::uint32_t default_rate;
    std::uint32_t pad5c;
    TelemetryFlowRuleTree rules;
    std::uint8_t lock[8];
};
static_assert(offsetof(TelemetryManualFlowCtrl, default_rate) == 0x58, "TelemetryManualFlowCtrl::default_rate");
static_assert(offsetof(TelemetryManualFlowCtrl, rules) == 0x60, "TelemetryManualFlowCtrl::rules");
static_assert(offsetof(TelemetryManualFlowCtrl, lock) == 0x88, "TelemetryManualFlowCtrl::lock");

struct TelemetryFlowKeyPair {
    TelemetryStr first;
    TelemetryStr second;
};

struct TelemetryPendingVec {
    TelemetrySharedPtr* data;
    std::uint64_t count;
    std::uint64_t cap;
    std::uint8_t flag;
};

struct TelemetryPendingQueue {
    std::uint64_t max_size;
    TelemetryPendingVec vec;
};

struct TelemetryIdProviderVtbl {
    void* fn00;
    bool (*is_ephemeral)(void* self);
    void* fn10[2];
    TelemetryStr* (*get_a)(void* self, TelemetryStr* out);
    TelemetryStr* (*get_b)(void* self, TelemetryStr* out);
};

struct TelemetryIdProvider {
    TelemetryIdProviderVtbl* vtbl;
};

struct TelemetryKvStoreVtbl {
    void* fn00;
    bool (*is_readonly)(void* self);
    void* fn10[2];
    bool (*write_key)(void* self, const TelemetryStr* key, TelemetryStr* val);
    void (*read_key)(void* self, const TelemetryStr* key, TelemetryStr* out);
};

struct TelemetryKvStore {
    TelemetryKvStoreVtbl* vtbl;
};

struct TelemetryCurlErrVal {
    std::uint32_t words[4];
};

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using PbSmallStr = TelemetryStr;

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E90
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_str_move_140213090(void* dst, void* src); // 0x140213C90
extern void* curl_slist_append_1402ceba0(void* list, const char* line); // 0x1402CF7A0
extern std::uint32_t curl_easy_setopt_1402d1d70(void* easy, std::int32_t opt, void* param); // 0x1402D2970
extern const char* curl_easy_strerror_140302e00(std::uint32_t err); // 0x140303A00
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern bool tel_validate_ctx_str_1403750d0(const TelemetryStr* s); // 0x140375CD0
extern void tel_sv_vec_push_140376cb0(TelemetryStrViewVec* vec, const TelemetryStrView* item); // 0x1403778B0
extern bool tel_ctx_has_cap_140376e60(const void* ctx); // 0x140377A60
extern void tel_pending_sift_1403789e0(TelemetrySharedPtr* arr, std::uint64_t idx, std::int32_t z, TelemetrySharedPtr* val, std::uint8_t flag); // 0x1403795E0
extern void tel_pending_push_back_14037b390(TelemetryPendingVec* vec); // 0x14037BF90
extern void tel_stats_inc_loss_14037b770(void* stats, void* key, std::uint64_t zero); // 0x14037C370
extern bool telemetry_flag_get_14037bf60(void* gate); // 0x14037CB60
extern void tel_tracker_on_loss_14037c400(void* tracker); // 0x14037D000
extern void tel_tracker_set_count_14037d0b0(void* tracker, std::uint64_t count); // 0x14037DCb0
extern void tel_tracker_enqueue_14037c630(void* tracker, void* msg); // 0x14037D230
extern void tel_tracker_retry_14037c840(void* tracker, void* msg); // 0x14037D440
extern void* tel_metric_record_alloc_140385a90(void* set); // 0x140386690
extern void tel_fmt_u32_14038c110(TelemetryStr* out, const char* fmt, std::int32_t v); // 0x14038CD10
extern void tel_wstr_reserve_14038c9d0(TelemetryWStr* s, std::uint64_t cap); // 0x14038D5D0
extern bool tel_curl_is_retryable_14038da50(const TelemetryCurlErrState* err); // 0x14038E650
extern TelemetryStr* tel_gen_random_id_14038cc90(TelemetryStr* out); // 0x14038D890
extern void tel_flow_rb_find_1403931e0(TelemetryFlowRuleTree* tree, TelemetryFlowRuleNode** out_pair, const TelemetryFlowKeyPair* key); // 0x140393DE0
extern std::uint64_t tel_clock_count_140394aa0(void* clock_src); // 0x1403956A0
extern void tel_metric_set_name_140397670(void* rec, const void* name); // 0x140398270
extern std::int32_t tel_snprintf_14039bec0(char* dst, const char* fmt, const char* a, const char* b); // 0x14039CAC0
extern TelemetryStr* tel_reg_get_str_14039f740(void* reg, TelemetryStr* out, const TelemetryStr* key, const TelemetryStr* def); // 0x1403A0340
extern std::int32_t tel_reg_get_dword_14039f8b0(void* reg, const TelemetryStr* key, std::int32_t def); // 0x1403A04B0
extern TelemetryStr* tel_reg_get_os_name_1403a00a0(void* reg, TelemetryStr* out); // 0x1403A0CA0
extern TelemetryStr* tel_reg_get_os_ver_1403a01d0(void* reg, TelemetryStr* out); // 0x1403A0DD0
extern TelemetryStr* tel_fmt_pair_b_1403a5900(TelemetryStr* out, const TelemetryFlowKeyPair* key); // 0x1403A6500
extern TelemetryStr* tel_fmt_rule_1403a5eb0(TelemetryStr* out, const void* rule); // 0x1403A6AB0
extern TelemetrySharedPtr* tel_rule_compile_1403a66d0(TelemetrySharedPtr* out, const void* rule, std::uint32_t rate); // 0x1403A72D0
extern TelemetryCurlErrVal* tel_curl_make_err_1403a8ff0(TelemetryCurlErrVal* out, std::uint32_t err); // 0x1403A9BF0
extern TelemetryStr* tel_wmi_get_os_ver_1403a33f0(void* wmi, TelemetryStr* out); // 0x1403A3FF0
extern TelemetryStr* tel_wmi_get_os_name_1403a3860(void* wmi, TelemetryStr* out); // 0x1403A4460
extern void pb_rep_reserve_1403cdfb0(void* field); // 0x1403CEBB0
extern void* tel_metric_kv_ctor_1403b6a70(void* raw); // 0x1403B7670
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void* tel_get_os_info_1404e3120(); // 0x1404E3D20
extern void tel_fmt_os_info_1404e32d0(char* dst, std::size_t cap, void* info); // 0x1404E3ED0
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0

} // namespace

extern void* g_tel_empty_str_142cb0408; // 0x142CB1008

namespace {

std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

std::uint32_t fnv1a_tail_d(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

void init_str(TelemetryStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void free_str(TelemetryStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
}

void set_str(TelemetryStr* s, const char* text, std::size_t len) {
    pb_str_reserve_1401feb10(s, len);
    if (len != 0) {
        std::memmove(s->data, text, len);
    }
    s->data[len] = '\0';
    s->len = len;
}

void retain_shared(TelemetrySharedPtr* dst, const TelemetrySharedPtr* src) {
    void* ptr = src->ptr;
    TelemetrySharedCtrl* ctrl = src->ctrl;
    if (ctrl != nullptr) {
        long cur = ctrl->strong;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&ctrl->strong, cur + 1, cur);
            if (prev == cur) {
                dst->ptr = ptr;
                dst->ctrl = ctrl;
                return;
            }
            cur = prev;
        }
        ptr = nullptr;
    }
    dst->ptr = ptr;
    dst->ctrl = ctrl;
}

void release_shared(TelemetrySharedCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        ctrl->dtor(ctrl, 0);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            ctrl->release_obj(ctrl);
        }
    }
}

void log_wmi_errors(TelemetryWmiAccessor* wmi, const char* file) {
    TelemetryStr err{};
    init_str(&err);
    set_str(&err, wmi->errors_data, wmi->errors_len);
    wmi->errors_data[0] = '\0';
    wmi->errors_len = 0;
    if (err.len != 0 && telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 3) {
        telemetry_log_msg_1404ea0c0("Telemetry", 3, file, 33, err.data);
    }
    free_str(&err);
}

TelemetryStr* ensure_kv_str(TelemetryStr** slot, const char* file, std::int32_t line) {
    TelemetryStr* s = *slot;
    if (s == static_cast<TelemetryStr*>(g_tel_empty_str_142cb0408)) {
        auto* raw = static_cast<TelemetryStr*>(
            blz_alloc_tagged_14020a0e0(sizeof(TelemetryStr), 11, file, fnv1a_tail_d(file + 1), line));
        if (raw != nullptr) {
            init_str(raw);
        }
        s = raw;
        *slot = raw;
    }
    return s;
}

} // namespace

// 0x14038B7F0 (1159B)
TelemetryStr* TelemetryPlatformGetOsVersion(TelemetryStr* out, TelemetryWmiAccessor* wmi, const void* reg) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\platform\\platform.win32.cpp";
    init_str(out);
    if (wmi->ok != 0) {
        TelemetryStr tmp{};
        tel_wmi_get_os_ver_1403a33f0(wmi, &tmp);
        tact_str_move_140213090(out, &tmp);
        free_str(&tmp);
        log_wmi_errors(wmi, kFile);
    }
    if (out->len == 0 && tel_ctx_has_cap_140376e60(reg)) {
        TelemetryStr tmp{};
        tel_reg_get_os_ver_1403a01d0(const_cast<void*>(reg), &tmp);
        tact_str_move_140213090(out, &tmp);
        free_str(&tmp);
        if (out->len >= 4) {
            for (std::uint64_t i = 0; i + 4 <= out->len; ++i) {
                if (std::memcmp(out->data + i, "0.0.", 4) == 0) {
                    if (i == 0) {
                        out->data[0] = '\0';
                        out->len = 0;
                    }
                    break;
                }
            }
        }
    }
    if (out->len == 0) {
        char buf[64]{};
        void* info = tel_get_os_info_1404e3120();
        tel_fmt_os_info_1404e32d0(buf, sizeof(buf), info);
        if (buf[0] != '\0') {
            TelemetryStr full{};
            init_str(&full);
            set_str(&full, buf, std::strlen(buf));
            std::uint64_t open_p = 0;
            while (open_p < full.len && full.data[open_p] != '(') {
                ++open_p;
            }
            if (open_p < full.len) {
                std::uint64_t close_p = open_p;
                while (close_p < full.len && full.data[close_p] != ')') {
                    ++close_p;
                }
                if (close_p < full.len) {
                    const std::uint64_t start = open_p + 1;
                    const std::uint64_t sub_len = close_p - start;
                    TelemetryStr sub{};
                    init_str(&sub);
                    set_str(&sub, full.data + start, sub_len);
                    tact_str_move_140213090(out, &sub);
                    free_str(&sub);
                }
            }
            free_str(&full);
        }
    }
    return out;
}

// 0x14038B260 (1016B)
TelemetryStr* TelemetryPlatformGetOsName(TelemetryStr* out, TelemetryWmiAccessor* wmi, const void* reg) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\platform\\platform.win32.cpp";
    init_str(out);
    if (wmi->ok != 0) {
        TelemetryStr tmp{};
        tel_wmi_get_os_name_1403a3860(wmi, &tmp);
        tact_str_move_140213090(out, &tmp);
        free_str(&tmp);
        log_wmi_errors(wmi, kFile);
    }
    if (out->len == 0 && tel_ctx_has_cap_140376e60(reg)) {
        TelemetryStr tmp{};
        tel_reg_get_os_name_1403a00a0(const_cast<void*>(reg), &tmp);
        tact_str_move_140213090(out, &tmp);
        free_str(&tmp);
    }
    if (out->len == 0) {
        char buf[64]{};
        void* info = tel_get_os_info_1404e3120();
        tel_fmt_os_info_1404e32d0(buf, sizeof(buf), info);
        if (buf[0] != '\0') {
            TelemetryStr full{};
            init_str(&full);
            set_str(&full, buf, std::strlen(buf));
            std::uint64_t open_p = 0;
            while (open_p < full.len && full.data[open_p] != '(') {
                ++open_p;
            }
            if (open_p < full.len) {
                TelemetryStr sub{};
                init_str(&sub);
                set_str(&sub, full.data, open_p);
                tact_str_move_140213090(out, &sub);
                free_str(&sub);
            }
            free_str(&full);
        }
    }
    return out;
}

// 0x14037DE90 (654B)
void TelemetryResponseProcessorHandleFailure(TelemetryResponseProc* proc, const TelemetryPendingTree* batch) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\response_processor.cpp";
    if (batch->header == nullptr) {
        return;
    }
    tel_tracker_on_loss_14037c400(proc->tracker);
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
        telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 184,
                              "Failed to send messages, http request handler lost %zu messages(s).");
    }
    TelemetryRbTreeNode* head = batch->header;
    TelemetryRbTreeNode* cur = head->left;
    while (cur != head) {
        TelemetrySharedPtr msg{};
        retain_shared(&msg, &cur->msg);
        if (telemetry_flag_get_14037bf60(proc->gate) || proc->cfg->retry_enabled == 0) {
            auto* obj = static_cast<TelemetryMsgObj*>(msg.ptr);
            tel_stats_inc_loss_14037b770(proc->stats, obj->vtbl->get_key(obj), 0);
            tel_tracker_enqueue_14037c630(proc->tracker, msg.ptr);
        } else if (proc->http->vtbl->enqueue(proc->http, &msg)) {
            tel_tracker_retry_14037c840(proc->tracker, msg.ptr);
        } else {
            auto* obj = static_cast<TelemetryMsgObj*>(msg.ptr);
            tel_stats_inc_loss_14037b770(proc->stats, obj->vtbl->get_key(obj), 0);
        }
        release_shared(msg.ctrl);
        if (cur->right != nullptr) {
            cur = cur->right;
            while (cur->left != nullptr) {
                cur = cur->left;
            }
        } else {
            TelemetryRbTreeNode* p = cur->parent;
            while (cur == p->right) {
                cur = p;
                p = p->parent;
            }
            if (cur->right != p) {
                cur = p;
            }
        }
    }
    tel_tracker_set_count_14037d0b0(proc->tracker, tel_clock_count_140394aa0(proc->clock_src));
}

// 0x14039DAE0 (590B)
bool TelemetryCurlSetHeaders(TelemetryCurlReq* req, const TelemetryHeaderMap* headers) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\http\\curl\\http_request.curl.cpp";
    char line[4096]{};
    if (headers->buckets != nullptr) {
        for (std::uint64_t b = 0; b < headers->bucket_count; ++b) {
            for (TelemetryHeaderNode* node = headers->buckets[b]; node != nullptr; node = node->next) {
                const int n = tel_snprintf_14039bec0(line, "%s: %s", node->key_data, node->val_data);
                if (static_cast<std::uint64_t>(n) > sizeof(line)) {
                    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
                        telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 193,
                                              "CurlRequest: value for header '%s' exceeds maximum size");
                    }
                    req->err_state->ok = 0;
                    req->err_state->code = 6;
                    req->err_state->retryable = tel_curl_is_retryable_14038da50(req->err_state) ? 1 : 0;
                    return false;
                }
                void* next_list = curl_slist_append_1402ceba0(req->slist, line);
                if (next_list == nullptr) {
                    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
                        telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 201,
                                              "CurlRequest: curl_slist_append failure");
                    }
                    req->err_state->ok = 0;
                    req->err_state->code = 16;
                    req->err_state->retryable = tel_curl_is_retryable_14038da50(req->err_state) ? 1 : 0;
                    return false;
                }
                req->slist = next_list;
            }
        }
    }
    const std::uint32_t err = curl_easy_setopt_1402d1d70(req->easy, 10023, req->slist);
    if (err != 0) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
            curl_easy_strerror_140302e00(err);
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 208,
                                  "CurlRequest: curl_easy_setopt CURLOPT_HTTPHEADER error: %d (%s)");
        }
        req->err_state->ok = 0;
        TelemetryCurlErrVal ev{};
        tel_curl_make_err_1403a8ff0(&ev, err);
        std::memcpy(&req->err_state->code, &ev, sizeof(ev));
        req->err_state->retryable = tel_curl_is_retryable_14038da50(req->err_state) ? 1 : 0;
        return false;
    }
    return true;
}

// 0x140373990 (581B)
TelemetryStrViewVec* TelemetrySplitStringViewByDelims(TelemetryStrViewVec* out, const TelemetryStrView* src, const char* delims) {
    out->data = nullptr;
    out->count = 0;
    out->cap_flags = 0;
    const std::size_t dlen = std::strlen(delims);
    std::uint64_t pos = 0;
    while (pos <= src->len) {
        std::uint64_t found = src->len;
        if (dlen != 0) {
            found = static_cast<std::uint64_t>(-1);
            for (std::uint64_t i = pos; i < src->len; ++i) {
                for (std::size_t j = 0; j < dlen; ++j) {
                    if (src->data[i] == delims[j]) {
                        found = i;
                        break;
                    }
                }
                if (found != static_cast<std::uint64_t>(-1)) {
                    break;
                }
            }
            if (found == static_cast<std::uint64_t>(-1)) {
                break;
            }
        } else if (pos > 0) {
            break;
        }
        const std::uint64_t cap = out->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        if (out->count == cap) {
            const std::uint64_t half = (out->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            const std::uint64_t grow = (half >= 1) ? half : 1;
            const std::uint64_t next_cap = cap + grow;
            static constexpr const char kTag[] = ".?AV?$basic_string_view@DU?$char_traits@D@blz@@@blz@@";
            auto* mem = static_cast<TelemetryStrView*>(
                w57a_AllocTagged(static_cast<std::uint32_t>(next_cap) * 16u, 11, kTag, fnv1a_cstr(kTag),
                                 static_cast<std::int32_t>(0xFFFFFFFAu), 0));
            if (out->count != 0) {
                std::memcpy(mem, out->data, out->count * sizeof(TelemetryStrView));
            }
            if (static_cast<std::int64_t>(out->cap_flags) >= 0 && out->data != nullptr) {
                w57a_SMemFree(out->data, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
            }
            out->data = mem;
            out->cap_flags = next_cap;
        }
        out->data[out->count].data = src->data + pos;
        out->data[out->count].len = found - pos;
        ++out->count;
        pos = found + 1;
    }
    TelemetryStrView tail{src->data + pos, src->len - pos};
    tel_sv_vec_push_140376cb0(out, &tail);
    return out;
}

// 0x1403A1470 (494B)
TelemetryStr* TelemetryBuildWindowsVersionString(void** reg, TelemetryStr* out) {
    init_str(out);
    if (*reg == nullptr) {
        return out;
    }
    TelemetryStr key{};
    init_str(&key);
    set_str(&key, "CurrentMajorVersionNumber", 25);
    const std::int32_t major = tel_reg_get_dword_14039f8b0(reg, &key, 0);
    free_str(&key);

    if (major <= 0) {
        TelemetryStr def{};
        init_str(&def);
        set_str(&def, "", 0);
        init_str(&key);
        set_str(&key, "CurrentVersion", 14);
        TelemetryStr tmp{};
        tel_reg_get_str_14039f740(reg, &tmp, &key, &def);
        tact_str_move_140213090(out, &tmp);
        free_str(&tmp);
        free_str(&key);
        free_str(&def);
    } else {
        TelemetryStr maj_s{};
        tel_fmt_u32_14038c110(&maj_s, "%lu", major);
        pb_str_append_140200290(out, maj_s.data, maj_s.len);
        free_str(&maj_s);
        pb_str_append_140200290(out, ".", 1);
        init_str(&key);
        set_str(&key, "CurrentMinorVersionNumber", 25);
        const std::int32_t minor = tel_reg_get_dword_14039f8b0(reg, &key, 0);
        free_str(&key);
        TelemetryStr min_s{};
        tel_fmt_u32_14038c110(&min_s, "%lu", minor);
        pb_str_append_140200290(out, min_s.data, min_s.len);
        free_str(&min_s);
    }

    pb_str_append_140200290(out, ".", 1);
    TelemetryStr def{};
    init_str(&def);
    set_str(&def, "", 0);
    init_str(&key);
    set_str(&key, "CurrentBuildNumber", 18);
    TelemetryStr build{};
    tel_reg_get_str_14039f740(reg, &build, &key, &def);
    free_str(&key);
    free_str(&def);
    pb_str_append_140200290(out, build.data, build.len);
    free_str(&build);

    init_str(&def);
    set_str(&def, "", 0);
    init_str(&key);
    set_str(&key, "CSDVersion", 10);
    TelemetryStr csd{};
    tel_reg_get_str_14039f740(reg, &csd, &key, &def);
    free_str(&key);
    free_str(&def);
    if (csd.len != 0) {
        if (csd.len >= 13) {
            for (std::uint64_t i = 0; i + 13 <= csd.len; ++i) {
                if (std::memcmp(csd.data + i, "Service Pack ", 13) == 0) {
                    const std::uint64_t tail_len = csd.len - (i + 13);
                    std::memmove(csd.data + i + 2, csd.data + i + 13, tail_len);
                    csd.data[i] = 'S';
                    csd.data[i + 1] = 'P';
                    csd.len = i + 2 + tail_len;
                    csd.data[csd.len] = '\0';
                    break;
                }
            }
        }
        pb_str_append_140200290(out, "-", 1);
        pb_str_append_140200290(out, csd.data, csd.len);

        init_str(&def);
        set_str(&def, "", 0);
        init_str(&key);
        set_str(&key, "CSDBuildNumber", 14);
        TelemetryStr tmp{};
        tel_reg_get_str_14039f740(reg, &tmp, &key, &def);
        tact_str_move_140213090(&csd, &tmp);
        free_str(&tmp);
        free_str(&key);
        free_str(&def);
        if (csd.len != 0) {
            pb_str_append_140200290(out, ".", 1);
            pb_str_append_140200290(out, csd.data, csd.len);
        }
    }
    free_str(&csd);
    return out;
}

// 0x1403973C0 (461B)
void TelemetryMetricSetAddRecord(void* set, const void* name, std::int64_t count, std::int32_t type, const char* const* tags) {
    static constexpr const char kRepFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    static constexpr const char kPbFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
    if (count == 0) {
        return;
    }
    auto* rec = static_cast<TelemetryMetricRecord*>(tel_metric_record_alloc_140385a90(set));
    tel_metric_set_name_140397670(rec, name);
    rec->has_bits |= 0xCu;
    rec->value = static_cast<double>(static_cast<std::int32_t>(count));
    rec->type = type;

    const char* const* begin = *reinterpret_cast<const char* const* const*>(tags);
    const char* const* end = reinterpret_cast<const char* const* const*>(tags)[1];
    for (auto it = begin; it != end; ) {
        const char* k = *it++;
        if (it == end) {
            break;
        }
        const char* v = *it++;
        TelemetryMetricKv* kv = nullptr;
        if (rec->kv_size < rec->kv_total) {
            kv = rec->kvs[rec->kv_size++];
        } else {
            if (rec->kv_total == rec->kv_cap) {
                pb_rep_reserve_1403cdfb0(&rec->kvs);
            }
            void* raw = blz_alloc_tagged_14020a0e0(72, 11, kRepFile, fnv1a_tail_d(kRepFile + 1), 364);
            kv = raw ? static_cast<TelemetryMetricKv*>(tel_metric_kv_ctor_1403b6a70(raw)) : nullptr;
            rec->kvs[rec->kv_total++] = kv;
            ++rec->kv_size;
        }
        kv->has_bits |= 1u;
        TelemetryStr* ks = ensure_kv_str(&kv->key, kPbFile, 666);
        tact_str_assign_140200320(ks, k, std::strlen(k));
        kv->has_bits |= 2u;
        TelemetryStr* vs = ensure_kv_str(&kv->value, kPbFile, 742);
        tact_str_assign_140200320(vs, v, std::strlen(v));
    }
}

// 0x140393010 (454B)
bool TelemetryManualFlowAddRule(TelemetryManualFlowCtrl* ctrl, const TelemetryFlowKeyPair* key, const void* rule) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\manual_controller.cpp";
    static constexpr const char kTag[] =
        ".?AU?$rb_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@V?$shared_ptr@VRule@flowcontrol@btel@@@2@@blz@@@blz@@";
    TelemetrySharedPtr compiled{};
    tel_rule_compile_1403a66d0(&compiled, rule, ctrl->default_rate);
    if (compiled.ptr == nullptr) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
            TelemetryStr rule_s{};
            TelemetryStr key_s{};
            tel_fmt_rule_1403a5eb0(&rule_s, rule);
            tel_fmt_pair_b_1403a5900(&key_s, key);
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 108, "Failed to add rule: %s, %s");
            free_str(&key_s);
            free_str(&rule_s);
        }
        release_shared(compiled.ctrl);
        return false;
    }
    tact_mutex_lock_1404e0d10(ctrl->lock);
    TelemetryFlowRuleNode* pos[2]{};
    tel_flow_rb_find_1403931e0(&ctrl->rules, pos, key);
    TelemetryFlowRuleNode* node = pos[0];
    if (pos[1] != nullptr) {
        node = static_cast<TelemetryFlowRuleNode*>(
            w57a_AllocTagged(sizeof(TelemetryFlowRuleNode), 11, kTag, fnv1a_cstr(kTag),
                             static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        if (node != nullptr) {
            pb_str_ctor_len_140200210(&node->key1, key->first.data, key->first.len);
            pb_str_ctor_len_140200210(&node->key2, key->second.data, key->second.len);
            node->rule.ptr = nullptr;
            node->rule.ctrl = nullptr;
        }
        ++ctrl->rules.count;
        node->parent = pos[0];
        node->left = nullptr;
        node->right = nullptr;
        node->is_black = 0;
        if (reinterpret_cast<void*>(pos[0]) == reinterpret_cast<void*>(&ctrl->rules)) {
            ctrl->rules.parent = node;
            ctrl->rules.leftmost = node;
            ctrl->rules.rightmost = node;
        } else {
            auto** link = reinterpret_cast<TelemetryFlowRuleNode**>(pos[1]);
            *link = node;
            if (pos[0] == ctrl->rules.leftmost && link == &pos[0]->left) {
                ctrl->rules.leftmost = node;
            }
            if (pos[0] == ctrl->rules.rightmost && link == &pos[0]->right) {
                ctrl->rules.rightmost = node;
            }
        }
        tact_rb_rebalance_14036e720(&ctrl->rules, node);
    }
    TelemetrySharedPtr retained{};
    retain_shared(&retained, &compiled);
    TelemetrySharedCtrl* old_ctrl = node->rule.ctrl;
    node->rule = retained;
    release_shared(old_ctrl);
    tact_mutex_unlock_1404e0d40(ctrl->lock);
    release_shared(compiled.ctrl);
    return true;
}

// 0x14037BC90 (446B)
bool TelemetryPendingQueuePush(TelemetryPendingQueue* q) {
    if (q->max_size != 0 && q->vec.count >= q->max_size) {
        return false;
    }
    tel_pending_push_back_14037b390(&q->vec);
    if (q->vec.count >= 2) {
        const std::uint64_t last = q->vec.count - 1;
        TelemetrySharedPtr val = q->vec.data[last];
        q->vec.data[last].ptr = nullptr;
        q->vec.data[last].ctrl = nullptr;
        tel_pending_sift_1403789e0(q->vec.data, last, 0, &val, q->vec.flag);
        release_shared(val.ctrl);
    }
    return true;
}

// 0x14039FD00 (434B)
TelemetryStr* TelemetryResolveSourceId(TelemetryIdProvider* prov, TelemetryStr* out, bool use_a, TelemetryKvStore* store) {
    init_str(out);
    TelemetryStr tmp{};
    if (use_a) {
        prov->vtbl->get_a(prov, &tmp);
    } else {
        prov->vtbl->get_b(prov, &tmp);
    }
    tact_str_move_140213090(out, &tmp);
    free_str(&tmp);
    if (tel_validate_ctx_str_1403750d0(out)) {
        out->data[0] = '\0';
        out->len = 0;
    } else if (out->len == 0 && store != nullptr) {
        TelemetryStr key{};
        init_str(&key);
        set_str(&key, "source_id", 9);
        store->vtbl->read_key(store, &key, out);
        free_str(&key);
    }
    if (tel_validate_ctx_str_1403750d0(out)) {
        out->data[0] = '\0';
        out->len = 0;
    } else if (out->len != 0) {
        return out;
    }
    tel_gen_random_id_14038cc90(&tmp);
    tact_str_move_140213090(out, &tmp);
    free_str(&tmp);
    bool stored = false;
    if (store != nullptr) {
        TelemetryStr key{};
        init_str(&key);
        set_str(&key, "source_id", 9);
        stored = store->vtbl->write_key(store, &key, out);
        free_str(&key);
    }
    if (!stored || store->vtbl->is_readonly(store)) {
        pb_str_append_140200290(out, "-ephemeral", 10);
    }
    return out;
}

// 0x14038D0D0 (106B)
TelemetryWStr* TelemetryUtf8ToUtf16(TelemetryWStr* out, const TelemetryStr* src) {
    out->data = out->inline_buf;
    out->len = 0;
    out->cap_flags = 0x800000000000000FULL;
    out->inline_buf[0] = L'\0';
    tel_wstr_reserve_14038c9d0(out, src->len);
    const char* cur = src->data;
    const char* end = cur + src->len;
    std::mbstate_t state{};
    wchar_t wc = L'\0';
    std::size_t n = std::mbrtowc(&wc, cur, static_cast<std::size_t>(end - cur), &state);
    while (n > 0 && n != static_cast<std::size_t>(-1) && n != static_cast<std::size_t>(-2)) {
        const std::uint64_t next_len = out->len + 1;
        tel_wstr_reserve_14038c9d0(out, next_len);
        cur += n;
        out->data[out->len] = wc;
        out->data[next_len] = L'\0';
        out->len = next_len;
        n = std::mbrtowc(&wc, cur, static_cast<std::size_t>(end - cur), &state);
    }
    if (n == static_cast<std::size_t>(-1)) {
        out->data[0] = L'\0';
        out->len = 0;
    }
    return out;
}

} // namespace wow::data
