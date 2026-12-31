#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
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

struct TelemetryStrSlice {
    const char* ptr;
    std::uint64_t len;
};

struct TelemetryProgram {
    std::uint8_t pad00[0x30];
    std::uint32_t has_bits;
    std::uint32_t pad34;
    TelemetryStrSlice* id;
    TelemetryStrSlice* name;
    TelemetryStrSlice* version;
};
static_assert(offsetof(TelemetryProgram, has_bits) == 0x30, "TelemetryProgram::has_bits");
static_assert(offsetof(TelemetryProgram, id) == 0x38, "TelemetryProgram::id");
static_assert(offsetof(TelemetryProgram, name) == 0x40, "TelemetryProgram::name");
static_assert(offsetof(TelemetryProgram, version) == 0x48, "TelemetryProgram::version");

struct TelemetryContext {
    std::uint8_t pad00[0x30];
    std::uint32_t has_bits;
    std::uint32_t pad34;
    TelemetryProgram* program;
};
static_assert(offsetof(TelemetryContext, has_bits) == 0x30, "TelemetryContext::has_bits");
static_assert(offsetof(TelemetryContext, program) == 0x38, "TelemetryContext::program");

struct TelemetryHeaderMap {
    std::uint64_t bucket_count;
    void** buckets;
    std::uint64_t count;
    float max_load;
};

struct TelemetryHeaderNode {
    TelemetryHeaderNode* next;
    TelemetryStr key;
    TelemetryStr value;
};
static_assert(offsetof(TelemetryHeaderNode, key) == 0x08, "TelemetryHeaderNode::key");
static_assert(offsetof(TelemetryHeaderNode, value) == 0x30, "TelemetryHeaderNode::value");

struct TelemetrySharedCtrl {
    void (*dtor)(TelemetrySharedCtrl* self, std::int32_t del);
    void (*release_obj)(TelemetrySharedCtrl* self);
    volatile long strong;
    volatile long weak;
};

struct TelemetryHttpVtbl {
    void* fn00;
    std::int32_t* (*send)(void* self, std::uint8_t* out, void** req_pair, void* cb);
    void* fn10[3];
    bool (*is_busy)(void* self);
    void* fn28[3];
    bool (*is_shutting_down)(void* self);
};
static_assert(offsetof(TelemetryHttpVtbl, send) == 0x08, "TelemetryHttpVtbl::send");
static_assert(offsetof(TelemetryHttpVtbl, is_busy) == 0x28, "TelemetryHttpVtbl::is_busy");
static_assert(offsetof(TelemetryHttpVtbl, is_shutting_down) == 0x48, "TelemetryHttpVtbl::is_shutting_down");

struct TelemetryHttpHandler {
    TelemetryHttpVtbl* vtbl;
};

struct TelemetryFlowRuleFetcher {
    void* pad00;
    std::uint8_t url[0x28];
    const char* user_agent_ptr;
    std::uint64_t user_agent_len;
    std::uint8_t pad40[0x18];
    TelemetryHttpHandler* http;
};
static_assert(offsetof(TelemetryFlowRuleFetcher, user_agent_ptr) == 0x30, "TelemetryFlowRuleFetcher::user_agent_ptr");
static_assert(offsetof(TelemetryFlowRuleFetcher, user_agent_len) == 0x38, "TelemetryFlowRuleFetcher::user_agent_len");
static_assert(offsetof(TelemetryFlowRuleFetcher, http) == 0x58, "TelemetryFlowRuleFetcher::http");

using PbSmallStr = TelemetryStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
using i32 = std::int32_t;
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_str_move_140213090(void* dst, void* src); // 0x140213C90
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern TelemetryStr* telemetry_hdr_map_get_140377dd0(TelemetryHeaderMap* map, const TelemetryStr* key); // 0x1403789D0
extern TelemetryStr* telemetry_default_ua_14038d990(TelemetryStr* out); // 0x14038E590
extern void telemetry_http_req_copy_140395780(void* dst, const void* url, std::int32_t method, TelemetryHeaderMap* hdrs, TelemetryStr* body); // 0x140396380
extern TelemetryStr* telemetry_i64_to_str_1404dcc70(TelemetryStr* out, std::int64_t val); // 0x1404DD870
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern bool telemetry_flag_get_14037bf60(void* obj); // 0x14037CB60
extern void telemetry_flag_set_14037bfa0(void* obj, bool v); // 0x14037CBA0
extern void* telemetry_make_cb_14039ede0(void* out, std::uint32_t val, std::uint64_t zero); // 0x14039F9E0
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void udp_sample_ctor_1403ca9a0(void* obj); // 0x1403CB5A0
extern void udp_sample_dtor_1403cb410(); // 0x1403CC010

std::uint32_t fnv1a_tail_hash(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

void init_str_lit(TelemetryStr* s, const char* text, std::size_t len) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(s, len);
    if (len != 0) {
        std::memcpy(s->data, text, len);
    }
    s->data[len] = '\0';
    s->len = len;
}

void free_str(TelemetryStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
}

void release_ctrl(TelemetrySharedCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        ctrl->dtor(ctrl, 0);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            ctrl->release_obj(ctrl);
        }
    }
}

} // namespace

extern void* g_telemetry_default_ctx_142CB01F8; // 0x142CB0DF8
extern void* g_telemetry_req_ctrl_vtbl_1426A6150; // 0x1426A6D50
extern std::uint8_t g_udp_init_done_142CB03B1; // 0x142CB0FB1
extern void* g_udp_default_sample_142CB0398; // 0x142CB0F98
extern void* g_udp_default_nested_142CB0390; // 0x142CB0F90
extern void* g_udp_sample_vtbl_1426AB3F8; // 0x1426ABFF8
extern void* g_udp_nested_vtbl_1426AB398; // 0x1426ABF98

// 0x140375370 (560B)
bool TelemetryValidateDefaultContext(const TelemetryContext* ctx) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\context.cpp";
    if ((ctx->has_bits & 1u) == 0) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 213, "Default context is set but 'program' is not specified");
        }
        return false;
    }
    const TelemetryProgram* prog = ctx->program ? ctx->program : static_cast<const TelemetryContext*>(g_telemetry_default_ctx_142CB01F8)->program;
    if ((prog->has_bits & 1u) == 0 || prog->id->len == 0) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 220, "Default context is set but 'program.id' is not specified");
        }
        return false;
    }
    bool valid_id = false;
    if (prog->id->len != 0) {
        const char* p = prog->id->ptr;
        const char* end = p + prog->id->len;
        const unsigned char first = static_cast<unsigned char>(*p);
        if ((first >= 'a' && first <= 'z') || (first >= 'A' && first <= 'Z') || first == '_') {
            valid_id = true;
            for (++p; p != end; ++p) {
                const unsigned char ch = static_cast<unsigned char>(*p);
                if (!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9') || ch == '_')) {
                    valid_id = false;
                    break;
                }
            }
        }
    }
    if (!valid_id && telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 3) {
        telemetry_log_msg_1404ea0c0("Telemetry", 3, kFile, 226, "Context 'program.id' is not a valid identifer: '%s'", prog->id->ptr);
    }
    prog = ctx->program ? ctx->program : static_cast<const TelemetryContext*>(g_telemetry_default_ctx_142CB01F8)->program;
    if ((prog->has_bits & 2u) == 0 || prog->name->len == 0) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 230, "Default context is set but 'program.name' is not specified");
        }
        return false;
    }
    prog = ctx->program ? ctx->program : static_cast<const TelemetryContext*>(g_telemetry_default_ctx_142CB01F8)->program;
    if ((prog->has_bits & 4u) != 0 && prog->version->len != 0) {
        return true;
    }
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
        telemetry_log_msg_1404ea0c0("Telemetry", 4, kFile, 235, "Default context is set but 'program.version' is not specified");
    }
    return false;
}

// 0x140392730 (528B)
bool TelemetryFlowRuleFetcherSendRequest(
    TelemetryFlowRuleFetcher* fetcher,
    const TelemetryStrSlice* etag,
    const std::int64_t* timestamp_ns,
    void* callback) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_rule_fetcher.cpp";
    static constexpr const char kSharedFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    if (fetcher->http->vtbl->is_shutting_down(fetcher->http)) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0(
                "Telemetry", 1, kFile, 52, "FlowControl: HttpRequestHandler shutting down, discarding rule fetch request.");
        }
        return false;
    }
    if (fetcher->http->vtbl->is_busy(fetcher->http)) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0(
                "Telemetry", 1, kFile, 58, "FlowControl: HttpRequestHandler is busy, skipping rule fetch request.");
        }
        return false;
    }
    TelemetryHeaderMap headers{8, nullptr, 0, 1.0f};
    TelemetryStr ua_str{};
    if (fetcher->user_agent_len != 0) {
        init_str_lit(&ua_str, fetcher->user_agent_ptr, fetcher->user_agent_len);
    } else {
        telemetry_default_ua_14038d990(&ua_str);
    }
    TelemetryStr key{};
    init_str_lit(&key, "User-Agent", 10);
    tact_str_move_140213090(telemetry_hdr_map_get_140377dd0(&headers, &key), &ua_str);
    free_str(&key);
    free_str(&ua_str);

    init_str_lit(&key, "Cache-Control", 13);
    TelemetryStr* cc_slot = telemetry_hdr_map_get_140377dd0(&headers, &key);
    tact_str_assign_140200320(cc_slot, "no-cache", 8);
    free_str(&key);

    init_str_lit(&key, "Pragma", 6);
    TelemetryStr* pragma_slot = telemetry_hdr_map_get_140377dd0(&headers, &key);
    tact_str_assign_140200320(pragma_slot, "no-cache", 8);
    free_str(&key);

    if (etag->len != 0) {
        init_str_lit(&key, "If-None-Match", 13);
        tact_str_assign_140200320(telemetry_hdr_map_get_140377dd0(&headers, &key), etag->ptr, etag->len);
        free_str(&key);
    }
    TelemetryStr ts_str{};
    telemetry_i64_to_str_1404dcc70(&ts_str, *timestamp_ns / 1000000LL);
    init_str_lit(&key, "Telem-Flow-Ver", 14);
    tact_str_move_140213090(telemetry_hdr_map_get_140377dd0(&headers, &key), &ts_str);
    free_str(&key);
    free_str(&ts_str);

    auto* ctrl = static_cast<TelemetrySharedCtrl*>(
        blz_alloc_tagged_14020a0e0(160, 11, kSharedFile, fnv1a_tail_hash(kSharedFile + 1), 920));
    void* req_pair[2]{};
    if (ctrl != nullptr) {
        ctrl->strong = 1;
        ctrl->weak = 1;
        ctrl->dtor = reinterpret_cast<void (*)(TelemetrySharedCtrl*, std::int32_t)>(&g_telemetry_req_ctrl_vtbl_1426A6150);
        TelemetryStr empty_body{};
        empty_body.data = empty_body.inline_buf;
        empty_body.cap_flags = 0x800000000000000FULL;
        telemetry_http_req_copy_140395780(ctrl + 1, fetcher->url, 0, &headers, &empty_body);
        free_str(&empty_body);
        req_pair[1] = ctrl;
        long cur = ctrl->strong;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&ctrl->strong, cur + 1, cur);
            if (prev == cur) {
                req_pair[0] = ctrl + 1;
                break;
            }
            cur = prev;
        }
    }
    std::uint8_t send_res[24]{};
    const bool ok = (*fetcher->http->vtbl->send(fetcher->http, send_res, req_pair, callback) == 0);
    release_ctrl(static_cast<TelemetrySharedCtrl*>(req_pair[1]));
    release_ctrl(ctrl);
    if (headers.buckets != nullptr) {
        for (std::uint64_t i = 0; i < headers.bucket_count; ++i) {
            auto* cur = static_cast<TelemetryHeaderNode*>(headers.buckets[i]);
            while (cur != nullptr) {
                TelemetryHeaderNode* next = cur->next;
                free_str(&cur->value);
                free_str(&cur->key);
                w57a_SMemFree(
                    cur,
                    ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@",
                    static_cast<std::int32_t>(0xFFFFFFFAu));
                cur = next;
            }
        }
        w57a_SMemFree(
            headers.buckets,
            ".PEAU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@",
            static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    return ok;
}

// 0x140387C00 (511B)
void TelemetryServiceBeginShutdown(std::uint8_t* service, std::uint32_t reason) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service.cpp";
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 2) {
        telemetry_log_msg_1404ea0c0("Telemetry", 2, kFile, 385, "Service: BeginShutdown");
    }
    dx12_desc_lock_1404e1320(service + 40);
    void* state_obj = *reinterpret_cast<void**>(service + 224);
    if (!telemetry_flag_get_14037bf60(state_obj)) {
        using StopCbFn = void (*)(void*, void*, void*);
        void* cb_pair[2]{};
        void** made = static_cast<void**>(telemetry_make_cb_14039ede0(cb_pair, reason, 0));
        std::uint8_t ret_buf[40]{};
        (*reinterpret_cast<StopCbFn**>(service))[15](service, ret_buf, *made);
        release_ctrl(static_cast<TelemetrySharedCtrl*>(cb_pair[1]));
        using VoidFn = void (*)(void*);
        void* sub256 = *reinterpret_cast<void**>(service + 256);
        (*reinterpret_cast<VoidFn**>(sub256))[1](sub256);
        void* sub144 = *reinterpret_cast<void**>(service + 144);
        (*reinterpret_cast<VoidFn**>(sub144))[14](sub144);
        (*reinterpret_cast<VoidFn**>(sub144))[1](sub144);
        telemetry_flag_set_14037bfa0(state_obj, true);
    }
    dx12_desc_unlock_1404e1360(service + 40);
}

// 0x1403CBE00 (509B)
void PbInitUdpQualitySample() {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.cc";
    if (g_udp_init_done_142CB03B1 != 0) {
        return;
    }
    g_udp_init_done_142CB03B1 = 1;
    std::int32_t sentinel = 0;
    if (!pb_startup_started_1403cd550()) {
        std::uint8_t log_buf[64]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, kFile, 36);
        s = pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        std::uint8_t log_buf[64]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, kFile, 37);
        s = pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, kFile);
    const std::uint32_t hash = fnv1a_tail_hash(kFile + 1);
    auto* sample = static_cast<std::uint8_t*>(blz_alloc_tagged_14020a0e0(184, 11, kFile, hash, 40));
    if (sample != nullptr) {
        *reinterpret_cast<void**>(sample) = &g_udp_sample_vtbl_1426AB3F8;
        *reinterpret_cast<void**>(sample + 8) = sample + 32;
        *reinterpret_cast<std::uint64_t*>(sample + 16) = 0;
        *reinterpret_cast<std::uint64_t*>(sample + 24) = 0x800000000000000FULL;
        sample[32] = 0;
        udp_sample_ctor_1403ca9a0(sample);
    }
    g_udp_default_sample_142CB0398 = sample;

    auto* nested = static_cast<std::uint8_t*>(blz_alloc_tagged_14020a0e0(72, 11, kFile, hash, 41));
    if (nested != nullptr) {
        std::memset(nested, 0, 72);
        *reinterpret_cast<void**>(nested) = &g_udp_nested_vtbl_1426AB398;
        *reinterpret_cast<void**>(nested + 8) = nested + 32;
        *reinterpret_cast<std::uint64_t*>(nested + 24) = 0x800000000000000FULL;
    }
    g_udp_default_nested_142CB0390 = nested;
    if (g_udp_default_nested_142CB0390 == nullptr) {
        PbInitUdpQualitySample();
    }
    auto** slots = static_cast<void**>(g_udp_default_sample_142CB0398);
    slots[18] = g_udp_default_nested_142CB0390;
    slots[20] = g_udp_default_nested_142CB0390;
    slots[21] = g_udp_default_nested_142CB0390;
    slots[22] = g_udp_default_nested_142CB0390;
    pb_atexit_reg_1403cd570(&udp_sample_dtor_1403cb410);
}

} // namespace wow::data
