#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TelemetrySmallStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct TelemetryStrView {
    const char* data;
    std::uint64_t length;
};

struct FlowClockVtbl {
    void* pad0;
    std::int64_t* (__fastcall* now)(void* self, std::int64_t* out);
};

struct FlowClock {
    FlowClockVtbl* vtbl;
};

struct FlowStoreVtbl {
    void* pad0[2];
    bool (__fastcall* load)(void* self, TelemetrySmallStr* outKey, std::int64_t* outTs, TelemetrySmallStr* outBody);
};

struct FlowStore {
    FlowStoreVtbl* vtbl;
};

struct FlowController {
    std::uint8_t pad0[0x08];
    std::uint32_t appId;
    std::uint8_t pad0C[0x04];
    FlowClock* clock;
    std::uint8_t pad18[0x18];
    FlowStore* store;
    std::uint8_t pad38[0x60];
    TelemetrySmallStr cachedKey;
    std::int64_t lastLoadedTs;
    std::int64_t maxAgeNs;
    std::uint8_t ruleTable[8];
};

struct FlowRuleParseResult {
    std::uint8_t valid;
    std::uint8_t pad01[7];
    std::uint8_t payload[0x40];
};

inline void init_str(TelemetrySmallStr* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacity = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

extern "C" {
void pb_str_reserve_1401feb10(TelemetrySmallStr* s, std::uint64_t cap);
void w57a_SMemFree(void* ptr, const char* file, int line);
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
}

inline void free_str(TelemetrySmallStr* s) {
    if ((s->capacity & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->data, "platform.win32.cpp", -6);
    }
}

inline void assign_str(TelemetrySmallStr* dst, const TelemetrySmallStr* src) {
    const std::uint64_t len = src->length;
    const std::uint64_t diff = static_cast<std::uint64_t>(src->data - dst->data);
    pb_str_reserve_1401feb10(dst, len);
    if (len != 0) {
        const char* p = (diff < dst->length) ? (dst->data + diff) : src->data;
        w92_memmove_1404ffe30(dst->data, p, len);
    }
    dst->data[len] = '\0';
    dst->length = len;
}

} // namespace

extern "C" {
// 0x1401FF710
void pb_str_reserve_1401feb10(TelemetrySmallStr* s, std::uint64_t cap);
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x140373570
std::int32_t telemetry_log_level_140372970();
// 0x140390100
void w95e_fc_dtor_140390100(void* obj);
// 0x140390320
void w95e_fc_apply_140390320(void* dst, void* src);
// 0x1403913C0
void w95e_fc_notify_1403913c0(void* fc, std::int64_t* ts);
// 0x1403A7300
void w95e_fc_parse_1403a7300(std::uint8_t* out, const TelemetryStrView* sv, std::uint32_t appId);
// 0x1404EACC0
void telemetry_log_msg_1404eacc0(const char* fmt, wow::i32 level, const char* file, wow::i32 line, const char* msg);
// 0x1404FFE30
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
}

// 0x1403909C0 (802B) - TelemetryReporterLoadRules
extern "C" void __fastcall TelemetryReporterLoadRules(FlowController* fc) {
    if (fc->store == nullptr) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "platform.win32.cpp", 0x4F, "noStore");
        }
        return;
    }

    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "platform.win32.cpp", 0x5D, "loadStart");
    }

    TelemetrySmallStr keyStr{};
    TelemetrySmallStr bodyStr{};
    init_str(&keyStr);
    init_str(&bodyStr);
    std::int64_t ruleTs = 0;

    if (fc->store->vtbl->load(fc->store, &keyStr, &ruleTs, &bodyStr)) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "platform.win32.cpp", 0x63, keyStr.data);
        }

        TelemetryStrView view{ bodyStr.data, bodyStr.length };
        FlowRuleParseResult parsed{};
        w95e_fc_parse_1403a7300(reinterpret_cast<std::uint8_t*>(&parsed), &view, fc->appId);
        if (parsed.valid != 0) {
            std::int64_t nowTs = 0;
            fc->clock->vtbl->now(fc->clock, &nowTs);
            if (nowTs - ruleTs < fc->maxAgeNs) {
                if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
                    telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "platform.win32.cpp", 0x6A, "applied");
                }
                assign_str(&fc->cachedKey, &keyStr);
                w95e_fc_apply_140390320(fc->ruleTable, parsed.payload);
                fc->lastLoadedTs = ruleTs;
                w95e_fc_notify_1403913c0(fc, &ruleTs);
            } else if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
                telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "platform.win32.cpp", 0x73, "expired");
            }
        }
        w95e_fc_dtor_140390100(parsed.payload);
    }

    free_str(&bodyStr);
    free_str(&keyStr);
}
