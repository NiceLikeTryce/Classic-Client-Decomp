#include "wow/ui.h"
#include <cstdint>

namespace {
using VoidFn = std::int64_t(__fastcall*)();
using Fn1 = std::int64_t(__fastcall*)(std::int64_t);
using Fn2 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t);
using Fn3 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t);
using Db2RecFn = std::int64_t(__fastcall*)(std::uint64_t db, std::uint32_t id, std::int64_t a3, std::uint8_t* ok);
using LogDeltaFn = void(__fastcall*)(std::int32_t id, std::int32_t delta, std::int32_t mode, std::int32_t a4, std::int32_t a5);

inline std::int64_t GetRec(std::uint32_t id, std::uint8_t* ok) {
    return reinterpret_cast<Db2RecFn>(0x1408638B0ULL)(0x142D15330ULL, id, 0, ok);
}
inline std::uint16_t Db2U16(std::int64_t p) {
    return reinterpret_cast<std::uint16_t(__fastcall*)(std::int64_t)>(0x1412AE210ULL)(p);
}
inline std::uint32_t Db2U32(std::int64_t p) {
    return reinterpret_cast<std::uint32_t(__fastcall*)(std::int64_t)>(0x1416C1720ULL)(p);
}
inline std::int32_t GetQuestIdx(std::int32_t qid) {
    return static_cast<std::int32_t>(reinterpret_cast<Fn1>(0x1417CDB50ULL)(static_cast<std::uint32_t>(qid)));
}
} // namespace

// 0x1417CC700 (1502B) - UI_Currency_ProcessUpdatePacket
extern "C" std::int64_t __fastcall UI_Currency_ProcessUpdatePacket(std::int32_t* a1) {
    std::int32_t* tbl = reinterpret_cast<std::int32_t*>(0x1431B7560ULL);
    auto logDelta = reinterpret_cast<LogDeltaFn>(0x141612C80ULL);
    bool changedList = false;
    bool changedCap = false;
    bool changedFlags = false;
    bool anyGain = false;
    bool skipNotify = false;
    bool wroteFlag = false;

    std::uint64_t count = *reinterpret_cast<const std::uint64_t*>(a1 + 14);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint64_t arr = *reinterpret_cast<const std::uint64_t*>(a1 + 12);
        std::int32_t slot = *reinterpret_cast<const std::int32_t*>(arr + 8ULL * i);
        std::int32_t newQty = *reinterpret_cast<const std::int32_t*>(arr + 8ULL * i + 4);
        std::uint8_t flags = static_cast<std::uint8_t>(tbl[4 * slot + 3]);
        std::uint32_t id = static_cast<std::uint32_t>(slot) < 0x190u ? static_cast<std::uint32_t>(tbl[4 * slot]) : 0u;
        std::uint8_t ok = 0;
        std::int64_t rec = GetRec(id, &ok);
        if (!rec) continue;

        std::int32_t logMode = 0;
        bool isSpecial = static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x14237BBF0ULL)()) != 0;
        if (flags & 0x40) {
            logMode = isSpecial ? 1 : (((flags & 4) != 0 ? 1 : 0) + 1);
        } else if (i == 0) {
            logMode = (flags & 4) == 0 ? 1 : 0;
        }

        std::int64_t capRec = reinterpret_cast<Fn1>(0x1416C2360ULL)(id);
        if (capRec) {
            auto calcCap = [&](std::uint8_t* fOut) -> std::uint32_t {
                std::int64_t r = GetRec(id, fOut);
                if (!r) return 0;
                std::uint16_t idx = Db2U16(r + 40);
                if (idx > 0x18Fu) return 0;
                return static_cast<std::uint32_t>(tbl[4 * idx + 2] + tbl[4 * idx + 1]);
            };
            std::uint8_t f0 = 0, f1 = 0;
            std::uint32_t capBefore = calcCap(&f0);
            std::uint32_t capKey = Db2U32(capRec + 4);
            std::int32_t oldVal = static_cast<std::int32_t>(reinterpret_cast<Fn2>(0x1416C21B0ULL)(capKey, capBefore));
            std::int32_t prevQty = tbl[4 * slot + 2];
            if (newQty != prevQty) {
                tbl[4 * slot + 2] = newQty;
                if (logMode) logDelta(static_cast<std::int32_t>(id), newQty - prevQty, logMode == 2, 0, a1[9]);
            }
            std::uint32_t capAfter = calcCap(&f1);
            std::int32_t newVal = static_cast<std::int32_t>(reinterpret_cast<Fn2>(0x1416C21B0ULL)(capKey, capAfter));
            std::int64_t extra = reinterpret_cast<Fn2>(0x1416C1FF0ULL)(capKey, capAfter);
            if (oldVal != newVal) {
                if ((flags & 4) == 0 && (flags & 0x88) != 8) {
                    if (!skipNotify) reinterpret_cast<Fn2>(0x141613000ULL)(id, extra);
                    if (newVal > oldVal) anyGain = true;
                }
                changedList = true;
                changedCap = true;
                changedFlags = true;
            }
        } else if (isSpecial) {
            std::int32_t r0 = static_cast<std::int32_t>(reinterpret_cast<Fn1>(0x1417CDF50ULL)(id));
            std::int32_t prevQty = tbl[4 * slot + 2];
            if (newQty != prevQty) {
                tbl[4 * slot + 2] = newQty;
                if (logMode) logDelta(static_cast<std::int32_t>(id), newQty - prevQty, logMode == 2, 0, a1[9]);
            }
            if (static_cast<std::uint32_t>(r0) != static_cast<std::uint32_t>(reinterpret_cast<Fn1>(0x1417CDF50ULL)(id))) {
                changedList = true;
                changedCap = true;
                changedFlags = true;
            }
        } else {
            std::int32_t oldIdx = GetQuestIdx(static_cast<std::int32_t>(id));
            std::int32_t prevQty = tbl[4 * slot + 2];
            if (newQty != prevQty) {
                tbl[4 * slot + 2] = newQty;
                if (logMode) logDelta(static_cast<std::int32_t>(id), newQty - prevQty, logMode == 2, 0, a1[9]);
            }
            std::int32_t newIdx = GetQuestIdx(static_cast<std::int32_t>(id));
            reinterpret_cast<Fn2>(0x14237B7A0ULL)(rec, static_cast<std::uint32_t>(newIdx));
            reinterpret_cast<Fn2>(0x14237B7A0ULL)(rec, static_cast<std::uint32_t>(newIdx + 1));
            std::uint8_t f2 = 0;
            std::int64_t r2 = GetRec(id, &f2);
            if (r2) Db2U16(r2 + 40);
            if ((flags & 5) == 0) {
                flags |= 1u;
                if (static_cast<std::uint32_t>(reinterpret_cast<Fn2>(0x1417CBDA0ULL)(static_cast<std::uint32_t>(slot), 1))) {
                    skipNotify = true;
                }
            }
            if (newIdx < 2) {
                flags |= 2u;
            } else if (newIdx > oldIdx) {
                flags &= static_cast<std::uint8_t>(~2u);
            }
            std::uint8_t prevFlags = static_cast<std::uint8_t>(tbl[4 * slot + 3]);
            if (flags != prevFlags) {
                *reinterpret_cast<std::uint8_t*>(&tbl[4 * slot + 3]) = flags;
                wroteFlag = true;
                if ((flags ^ prevFlags) & 2) changedCap = true;
            }
            if (newIdx != oldIdx) {
                if ((flags & 4) == 0 && !((flags & 8) != 0 && static_cast<std::int8_t>(flags) >= 0)) {
                    if (!skipNotify) reinterpret_cast<Fn2>(0x141613720ULL)(id, static_cast<std::uint32_t>(newIdx));
                    if (newIdx > oldIdx) anyGain = true;
                }
                changedList = true;
                changedCap = true;
                changedFlags = true;
            }
        }
    }

    if (wroteFlag) {
        reinterpret_cast<Fn1>(0x1417CF3D0ULL)(reinterpret_cast<std::int64_t>(tbl));
    }
    std::int64_t player = reinterpret_cast<VoidFn>(0x141268AF0ULL)();
    if (changedList) reinterpret_cast<Fn1>(0x1417C64A0ULL)(0);
    if (changedCap && player) reinterpret_cast<Fn2>(0x1412F7760ULL)(player, 0);
    if (player) {
        if (anyGain && *reinterpret_cast<const std::uint8_t*>(a1 + 10)) {
            std::uint8_t evt[168] = {};
            reinterpret_cast<Fn3>(0x14133B030ULL)(reinterpret_cast<std::int64_t>(evt), 9,
                *reinterpret_cast<const std::int64_t*>(player + 16));
            reinterpret_cast<Fn1>(0x1413417F0ULL)(reinterpret_cast<std::int64_t>(evt));
            reinterpret_cast<Fn1>(0x14133B6F0ULL)(reinterpret_cast<std::int64_t>(evt));
        }
        std::int64_t desc = *reinterpret_cast<const std::int64_t*>(player + 392);
        if (*reinterpret_cast<const std::int32_t*>(desc + 292) >= 10) {
            reinterpret_cast<Fn1>(0x141679FA0ULL)(15);
        }
    }
    return reinterpret_cast<VoidFn>(0x14109AFF0ULL)();
}
