#include "wow/social.h"
#include <cstdint>

namespace {
using VoidFn = std::int64_t(__fastcall*)();
using Fn1 = std::int64_t(__fastcall*)(std::int64_t);
using Fn2 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t);
using LuaStrFn = std::int64_t(__fastcall*)(std::int64_t, const char*);
using LuaNumFn = double(__fastcall*)(std::int64_t, std::int32_t);
} // namespace

// 0x14193F290 (1389B) - Social_BnetFriends_OnFriendUpdate
extern "C" void __fastcall Social_BnetFriends_OnFriendUpdate(
    std::uint64_t a1, const std::uint32_t* a2, const std::uint64_t* a3) {
    std::uint32_t id = *a2;
    if (!id) return;

    std::uint64_t buckets = a3[1];
    bool needCheck = false;
    if (buckets) {
        std::uint64_t mask = a3[0] - 1ULL;
        auto* tbl = reinterpret_cast<std::uint64_t* const*>(buckets);
        auto findTag = [&](std::uint64_t idx, std::uint32_t tag) -> std::uint64_t* {
            std::uint64_t* p = tbl[idx];
            while (p && *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(p) + 8) != tag) {
                p = reinterpret_cast<std::uint64_t*>(*p);
            }
            return p;
        };
        if (findTag(mask & 0xD66AD737D54C5575ULL, 5) && a3[2] == 1ULL) {
            return;
        }
        if (findTag(0, 0) || findTag(mask & 0xB5181C509F8D8CEULL, 3)) {
            needCheck = true;
        }
    }

    if (needCheck && static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x141938B00ULL)()) &&
        *reinterpret_cast<const std::uint8_t*>(a1)) {
        const std::uint32_t* begin = *reinterpret_cast<const std::uint32_t* const*>(a1 + 16);
        std::uint64_t cnt = *reinterpret_cast<const std::uint64_t*>(a1 + 24);
        for (std::uint64_t i = 0; i < cnt; ++i) {
            if (begin[12 * i] == id) {
                reinterpret_cast<Fn1>(0x1419401B0ULL)(static_cast<std::int64_t>(a1));
                break;
            }
        }
    }

    if (buckets) {
        std::uint64_t idx = (a3[0] - 1ULL) & 0xB456BCFC34C2CB2CULL;
        std::uint64_t* p = reinterpret_cast<std::uint64_t* const*>(buckets)[idx];
        while (p) {
            if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(p) + 8) == 1) {
                reinterpret_cast<Fn2>(0x14193EC20ULL)(
                    static_cast<std::int64_t>(a1), reinterpret_cast<std::int64_t>(a2));
                break;
            }
            p = reinterpret_cast<std::uint64_t*>(*p);
        }
    }

    struct FoundEntry {
        std::int32_t index;
        std::uint8_t found;
    } out{};
    std::uint64_t cnt = *reinterpret_cast<const std::uint64_t*>(a1 + 24);
    const std::uint32_t* arr = *reinterpret_cast<const std::uint32_t* const*>(a1 + 16);
    for (std::uint64_t i = 0; i < cnt; ++i) {
        if (arr[12 * i] == id) {
            out.index = static_cast<std::int32_t>(i);
            out.found = 1;
            break;
        }
    }
    reinterpret_cast<Fn1>(0x1410421B0ULL)(reinterpret_cast<std::int64_t>(&out));
}

// 0x141744FC0 (1267B) - Script_BNAcceptFriendInvite
extern "C" std::int64_t __fastcall Script_BNAcceptFriendInvite(std::int64_t L) {
    if (!static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x141938B00ULL)())) {
        return 0;
    }
    if (!static_cast<std::uint32_t>(reinterpret_cast<Fn2>(0x14058F500ULL)(L, 1))) {
        reinterpret_cast<LuaStrFn>(0x140591520ULL)(L, "Usage: BNAcceptFriendInvite(ID)");
        return 0;
    }
    if (static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x140993AF0ULL)(0x142BB90A0LL))) {
        double v = reinterpret_cast<LuaNumFn>(0x1405909C0ULL)(L, 1);
        std::uint8_t invite[16] = {};
        reinterpret_cast<Fn2>(0x141BBA350ULL)(
            reinterpret_cast<std::int64_t>(invite), static_cast<std::uint32_t>(static_cast<std::int32_t>(v)));
        if (invite[4]) {
            std::int64_t mgr = reinterpret_cast<VoidFn>(0x141933F30ULL)();
            reinterpret_cast<Fn2>(0x14193D4F0ULL)(mgr, reinterpret_cast<std::int64_t>(invite));
        }
    }
    return 0;
}
