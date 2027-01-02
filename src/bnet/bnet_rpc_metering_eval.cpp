#include "wow/bnet.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RpcMethodRule {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x14];
    u32 baseCost;
    u32 cappedArgCount;
    float extraArgCost;
    float cappedArgCost;
    u32 bucketMax;
    u32 bucketWindow;
    u8 pad40[0x0C];
    u32 topicCap;
    float topicRateMul;
};

struct RpcMeterEntry {
    i64 lastTick;
    float burstTokens;
    float topicTokens;
};

struct RpcMeterState {
    u8 pad00[0x08];
    i64 lastGlobalTick;
    u8 enforceGlobalCap;
    u8 pad11[0x03];
    float rateScale;
    float globalRate;
    u8 pad1C[0x04];
    u64 capSource;
    u8 pad28[0xE8];
    u8 bucketTable[0x10];
};

struct RpcMeterPolicyFlag {
    u8 pad00[0x0F];
    u8 enabled;
};

struct LogKvPair {
    const char* key;
    const void* value;
};

static constexpr const char* kRpcMeteringFile =
    "Battle.net.aurora/src/low/rpc/rpc_metering.cpp";
static constexpr float kUsToSec = 0.000001f;

} // namespace

extern "C" {

// 0x1403AAA90
extern std::int32_t aurora_log_level_1403a9e90(void* sink);
// 0x141F2AD10
extern std::uint32_t aurora_get_log_mgr_141f2a110();
// 0x141F78DE0
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr);
// 0x141F620D0
extern void* w97e_log_get_sink_141f614d0(void* a);
// 0x141F78380
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line);
// 0x141F78560
extern void aurora_fs_log_end_141f77960(void* buf);
// 0x141E4E230
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv);
// 0x1402B0D60
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);
// 0x141F615D0
extern void rpc_ostream_put_float_141f609d0(void* os, float val);
// 0x1406C3950
extern void* RpGetPresenceCache(void* servicePtr);
// 0x141A583E0
extern u64 w96e_dn_src_141a583e0(u64 a);

// 0x141F6F6E0
extern RpcMeterEntry* rpc_meter_find_entry_141f6f6e0(void* table, std::uint32_t serviceHash, std::uint32_t methodId, const RpcMethodRule* rule);
// 0x141F613F0
extern void* rpc_meter_log_rule_141f613f0(void* os, const LogKvPair* kv);
// 0x141F61300
extern void* rpc_meter_log_float_kv_141f61300(void* os, const LogKvPair* kv);
// 0x141F62380
extern bool rpc_meter_check_extra_141f62380(RpcMeterState* state, const RpcMethodRule* rule, RpcMeterEntry* entry, float cost);

// REAL_VA: 0x141F619F1 (1549B) - Battle.net.aurora/src/low/rpc/rpc_metering.cpp
u32 rpc_metering_evaluate_141f619f1(
    RpcMeterState* state,
    const RpcMethodRule* rule,
    u32 serviceHash,
    u32 methodId,
    u32 argCount,
    i64 nowTick,
    u8 checkBurst,
    const RpcMeterPolicyFlag* burstPolicy,
    const RpcMeterPolicyFlag* globalPolicy)
{
    const bool useBurst = (checkBurst != 0) && ((rule->flags & 0xC0u) == 0xC0u);
    if (!useBurst && burstPolicy->enabled == 0) {
        return 0;
    }

    RpcMeterEntry* entry = rpc_meter_find_entry_141f6f6e0(state->bucketTable, serviceHash, methodId, rule);
    const i64 prevTick = entry->lastTick;
    entry->lastTick = nowTick;
    const i64 deltaTick = (prevTick != 0) ? (nowTick - prevTick) : 0;

    if (useBurst) {
        const float maxTokens = static_cast<float>(rule->bucketMax);
        const float windowSec = static_cast<float>(rule->bucketWindow);
        if (windowSec > 0.0f && deltaTick > 0) {
            const float refill = (maxTokens / windowSec) * state->rateScale * (static_cast<float>(deltaTick) * kUsToSec);
            const float next = entry->burstTokens + refill;
            entry->burstTokens = (next <= maxTokens) ? next : maxTokens;
        }

        if (entry->burstTokens < 1.0f) {
            const u32 mgr = aurora_get_log_mgr_141f2a110();
            if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
                void* sink = w97e_log_get_sink_141f614d0(nullptr);
                u8 logBuf[0x120]{};
                aurora_fs_log_begin_141f77780(logBuf, mgr, sink, 1, kRpcMeteringFile, 0x8F);
                void* os = rpc_ostream_write_1402b0160(logBuf + 0x20, "[", 1);
                os = rpc_ostream_write_1402b0160(os, "meter", 5);
                os = rpc_ostream_write_1402b0160(os, " ", 1);
                os = rpc_ostream_write_1402b0160(os, "burst bucket token exhausted ", 0x1D);
                const LogKvPair ruleKv{ "method", rule };
                u8* nextOs = static_cast<u8*>(rpc_meter_log_rule_141f613f0(logBuf, &ruleKv));
                os = rpc_ostream_write_1402b0160(nextOs + 0xA0, " ", 1);
                os = rpc_ostream_write_1402b0160(os, "remaining_tokens = ", 0x13);
                os = rpc_ostream_write_1402b0160(os, " ", 1);
                rpc_ostream_put_float_141f609d0(os, entry->burstTokens);
                aurora_fs_log_end_141f77960(logBuf);
            }
            return (rule->bucketWindow != 0) ? 3u : 2u;
        }
    }

    const u32 flags = rule->flags;
    const u32 baseCostInt = ((flags >> 2) & 1u) ? rule->baseCost : 1u;
    const u32 cappedLimit = ((flags >> 3) & 1u) ? rule->cappedArgCount : 0u;
    const u32 cappedArgs = (argCount < cappedLimit) ? argCount : cappedLimit;
    const float cappedCost = ((flags >> 5) & 1u) ? rule->cappedArgCost : 1.0f;
    const float extraCost = ((flags >> 4) & 1u) ? rule->extraArgCost : 0.0f;

    const float totalCost =
        static_cast<float>(argCount - cappedArgs) * extraCost +
        static_cast<float>(baseCostInt) +
        static_cast<float>(cappedArgs) * cappedCost;

    if (globalPolicy->enabled != 0) {
        const i64 globalDelta = nowTick - state->lastGlobalTick;
        state->lastGlobalTick = nowTick;

        auto* globalTokens = static_cast<float*>(RpGetPresenceCache(state->bucketTable));
        if (globalDelta > 0) {
            *globalTokens += static_cast<float>(globalDelta) * state->globalRate * kUsToSec;
        }
        if (state->enforceGlobalCap != 0) {
            const u8* capInfo = reinterpret_cast<const u8*>(w96e_dn_src_141a583e0(reinterpret_cast<u64>(&state->capSource)));
            if (capInfo != nullptr && capInfo[0x0C] != 0) {
                const float capVal = static_cast<float>(*reinterpret_cast<const u32*>(capInfo));
                if (*globalTokens > capVal) {
                    *globalTokens = capVal;
                }
            }
        }

        if (((rule->flags >> 11) & 1u) != 0) {
            if (deltaTick > 0) {
                const float rate = ((rule->flags >> 12) & 1u)
                    ? (rule->topicRateMul * state->rateScale)
                    : state->globalRate;
                entry->topicTokens += static_cast<float>(deltaTick) * kUsToSec * rate;
            }
            if (state->enforceGlobalCap != 0) {
                const float cap = static_cast<float>(rule->topicCap);
                if (entry->topicTokens > cap) {
                    entry->topicTokens = cap;
                }
            }
        }

        auto* curTokens = static_cast<float*>(RpGetPresenceCache(state->bucketTable));
        if (totalCost > *curTokens) {
            const u32 mgr = aurora_get_log_mgr_141f2a110();
            if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
                void* sink = w97e_log_get_sink_141f614d0(nullptr);
                u8 logBuf[0x120]{};
                aurora_fs_log_begin_141f77780(logBuf, mgr, sink, 1, kRpcMeteringFile, 0xD3);
                const LogKvPair reasonKv{ "meter", "rate limit exceeded" };
                void* os = aurora_fs_log_kv_141e4d630(logBuf, &reasonKv);
                const LogKvPair ruleKv{ "method", rule };
                os = rpc_meter_log_rule_141f613f0(os, &ruleKv);
                const LogKvPair remKv{ "tokens", RpGetPresenceCache(state->bucketTable) };
                os = rpc_meter_log_float_kv_141f61300(os, &remKv);
                const LogKvPair rateKv{ "rate", &state->globalRate };
                os = rpc_meter_log_float_kv_141f61300(os, &rateKv);
                const LogKvPair costKv{ "cost", &totalCost };
                rpc_meter_log_float_kv_141f61300(os, &costKv);
                aurora_fs_log_end_141f77960(logBuf);
            }
            return 5;
        }

        if (rpc_meter_check_extra_141f62380(state, rule, entry, totalCost)) {
            return 4;
        }
    }

    if (useBurst) {
        entry->burstTokens -= 1.0f;
    }
    if (globalPolicy->enabled != 0) {
        auto* tokens = static_cast<float*>(RpGetPresenceCache(state->bucketTable));
        *tokens -= totalCost;
        if (((rule->flags >> 11) & 1u) != 0) {
            entry->topicTokens -= totalCost;
        }
    }
    return 0;
}

} // extern "C"
