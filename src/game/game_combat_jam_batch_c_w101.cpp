#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101gc_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnBlzFreeG = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);
using FnCombatLogClearSub = std::uint64_t(__fastcall*)(std::uintptr_t);

// 0x1412766A0 (1023B) - UnitCombatLogResetFiveSlots
std::uint64_t UnitCombatLogResetFiveSlots(std::uintptr_t log_obj) {
    static constexpr char kSrcPath[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";
    auto blz_free = reinterpret_cast<FnBlzFreeG>(0x14020BD90ULL);
    auto clear_sub = reinterpret_cast<FnCombatLogClearSub>(0x140C66640ULL);

    w101gc_at<std::int32_t>(log_obj, 1960) = -1;
    std::uint64_t result = 0;

    for (std::uint32_t i = 0; i < 5; ++i) {
        std::uintptr_t slot = log_obj + 224ULL + 392ULL * i;
        std::uint32_t flags = w101gc_at<std::uint32_t>(slot - 28, 0);

        w101gc_at<std::int32_t>(slot - 204, 0) = -1;
        w101gc_at<std::uint32_t>(slot - 200, 0) = 0;
        std::memset(reinterpret_cast<void*>(slot - 192), 0, 16);
        w101gc_at<std::uint64_t>(slot - 176, 0) = 0;
        w101gc_at<std::uint64_t>(slot - 168, 0) = 0;
        w101gc_at<std::uint32_t>(slot - 160, 0) = 0x80000000u;
        w101gc_at<std::uint32_t>(slot - 156, 0) = 0x80000000u;
        std::memset(reinterpret_cast<void*>(slot - 152), 0, 16);
        w101gc_at<std::uint64_t>(slot - 136, 0) = 0;
        w101gc_at<std::uint64_t>(slot - 128, 0) = 0;
        w101gc_at<std::uint32_t>(slot - 120, 0) = 0x80000000u;
        w101gc_at<std::uint32_t>(slot - 116, 0) = 0x80000000u;
        w101gc_at<std::uint32_t>(slot - 32, 0) = 0;

        if ((flags & 2u) != 0) {
            blz_free(w101gc_at<std::uintptr_t>(slot, 128), reinterpret_cast<std::uintptr_t>(kSrcPath), 1004ULL);
            flags = w101gc_at<std::uint32_t>(slot - 28, 0);
        }
        if ((flags & 0x1000u) != 0) {
            blz_free(w101gc_at<std::uintptr_t>(slot, 144), reinterpret_cast<std::uintptr_t>(kSrcPath), 1007ULL);
        }

        std::memset(reinterpret_cast<void*>(slot - 112), 0, 16);
        w101gc_at<std::uint64_t>(slot - 96, 0) = 0;
        w101gc_at<std::uint64_t>(slot - 88, 0) = 0;
        w101gc_at<std::uint32_t>(slot - 80, 0) = 0x80000000u;
        w101gc_at<std::uint32_t>(slot - 76, 0) = 0x80000000u;
        w101gc_at<std::uint32_t>(slot - 28, 0) = 0;
        w101gc_at<std::uint32_t>(slot - 196, 0) = 1;

        std::uintptr_t arr = w101gc_at<std::uintptr_t>(slot, 0);
        if (arr != 0) {
            blz_free(arr, 0x142BE59E0ULL, 4294967294ULL);
        }
        w101gc_at<std::uint32_t>(slot, 8) = 0;
        w101gc_at<std::uint32_t>(slot - 8, 0) = 0;
        w101gc_at<std::uintptr_t>(slot, 0) = 0;

        result = clear_sub(slot + 24);
        w101gc_at<std::uint32_t>(slot, 116) = 0;
        std::memset(reinterpret_cast<void*>(slot + 88), 0, 24);
    }
    return result;
}

using FnDsGetU8C = void(__fastcall*)(std::uintptr_t, void*);
using FnDsGetU32C = std::uint64_t(__fastcall*)(std::uintptr_t, std::uint32_t*);
using FnJamResize20 = std::uint64_t(__fastcall*)(std::uintptr_t, std::uint32_t);

// 0x140C680F0 (1023B) - JamReadFlagAnd15U32And5U32List
std::uint64_t JamReadFlagAnd15U32And5U32List(std::uintptr_t msg, std::uintptr_t ds) {
    auto get_u8 = reinterpret_cast<FnDsGetU8C>(0x1405B9080ULL);
    auto get_u32 = reinterpret_cast<FnDsGetU32C>(0x1405B9120ULL);
    auto resize_list = reinterpret_cast<FnJamResize20>(0x140C6F0D0ULL);

    std::uint32_t tmp = 0;
    get_u8(ds, &tmp);
    w101gc_at<std::uint8_t>(msg, 0) = static_cast<std::uint8_t>(tmp & 0xFFu) >> 7;

    for (std::uintptr_t off = 4; off <= 60; off += 4) {
        tmp = 0;
        get_u32(ds, &tmp);
        w101gc_at<std::uint32_t>(msg, off) = tmp;
    }

    tmp = 0;
    get_u32(ds, &tmp);
    std::uint64_t result = resize_list(msg + 64, tmp);

    std::int64_t count = w101gc_at<std::int32_t>(msg, 72);
    for (std::int64_t i = 0; i < count; ++i) {
        std::uintptr_t base = w101gc_at<std::uintptr_t>(msg, 64) + 20ULL * i;
        for (std::uintptr_t f = 0; f < 20; f += 4) {
            tmp = 0;
            result = get_u32(ds, &tmp);
            w101gc_at<std::uint32_t>(base, f) = tmp;
        }
    }
    return result;
}

using FnDsPutU8C = void(__fastcall*)(std::uintptr_t, std::uint8_t);
using FnBwPut2Bits = void(__fastcall*)(void*, std::uint32_t, std::uint8_t);
using FnBwFlushC = void(__fastcall*)(void*);
using FnJamWriteStr = void(__fastcall*)(std::uintptr_t, std::uintptr_t);

struct W101BitWriterC {
    std::uintptr_t ds;
    std::uint8_t cur_byte;
    std::uint8_t bit_pos;
};

static inline void w101gc_bw_put1(W101BitWriterC& bw, std::uint8_t v) {
    auto put_u8 = reinterpret_cast<FnDsPutU8C>(0x1405B9C70ULL);
    if (v == (v & 1u)) {
        bw.cur_byte = static_cast<std::uint8_t>(v | (bw.cur_byte << 1));
        ++bw.bit_pos;
        if (bw.bit_pos == 8) {
            put_u8(bw.ds, bw.cur_byte);
            bw.cur_byte = 0;
            bw.bit_pos = 0;
        }
    }
}

// 0x140BF6900 (1023B) - JamWriteTwoStringsAndTwoFlags
std::uint8_t JamWriteTwoStringsAndTwoFlags(std::uintptr_t msg, std::uintptr_t ds) {
    auto put_u8 = reinterpret_cast<FnDsPutU8C>(0x1405B9C70ULL);
    auto put_bits2 = reinterpret_cast<FnBwPut2Bits>(0x140A3F5F0ULL);
    auto flush_bits = reinterpret_cast<FnBwFlushC>(0x140A3E480ULL);
    auto write_str = reinterpret_cast<FnJamWriteStr>(0x141C49A40ULL);

    W101BitWriterC bw{ds, 0, 0};
    std::uint32_t len0 = w101gc_at<std::uintptr_t>(msg, 0) ? (w101gc_at<std::uint32_t>(msg, 8) + 1u) : 0u;
    put_u8(ds, static_cast<std::uint8_t>(len0 >> 2));
    put_bits2(&bw, len0 & 3u, 0);

    std::uint32_t len1 = w101gc_at<std::uintptr_t>(msg, 16) ? (w101gc_at<std::uint32_t>(msg, 24) + 1u) : 0u;
    std::uint32_t hi1 = len1 >> 2;
    if (bw.bit_pos != 0) {
        std::uint8_t bp = bw.bit_pos;
        std::uint8_t combined = static_cast<std::uint8_t>((static_cast<std::uint8_t>(hi1) >> bp) | (bw.cur_byte << (8 - bp)));
        put_u8(bw.ds, combined);
        bw.cur_byte = static_cast<std::uint8_t>(hi1 & ((1u << bp) - 1u));
    } else {
        put_u8(bw.ds, static_cast<std::uint8_t>(hi1));
    }
    put_bits2(&bw, len1 & 3u, 0);

    w101gc_bw_put1(bw, w101gc_at<std::uint8_t>(msg, 32));
    w101gc_bw_put1(bw, w101gc_at<std::uint8_t>(msg, 33));
    flush_bits(&bw);

    write_str(msg, ds);
    write_str(msg + 16, ds);
    return 1;
}

using FnGetItemBonusIlvl = std::int32_t(__fastcall*)(std::uintptr_t, std::uint32_t);
using FnGetGlobalStr = const char*(__fastcall*)(const char*, std::int64_t, std::uintptr_t);
using FnFmtStr = void(__cdecl*)(char*, std::int32_t, const char*, ...);
using FnTooltipAddLine = std::uint64_t(__fastcall*)(std::int32_t, const char*, std::int32_t, const void*, const void*, std::int32_t, std::int32_t);

// 0x141A05F00 (1022B) - TooltipAddPvpItemLevelLine
std::uint64_t TooltipAddPvpItemLevelLine(std::int32_t tooltip, std::uintptr_t item_rec, std::uintptr_t item_ctx) {
    auto get_bonus = reinterpret_cast<FnGetItemBonusIlvl>(0x14070EB80ULL);
    auto get_global_str = reinterpret_cast<FnGetGlobalStr>(0x140963600ULL);
    auto fmt_str = reinterpret_cast<FnFmtStr>(0x14020CF90ULL);
    auto add_line = reinterpret_cast<FnTooltipAddLine>(0x141A0ABD0ULL);

    std::int32_t bonus = get_bonus(w101gc_at<std::uintptr_t>(item_ctx, 48), w101gc_at<std::uint32_t>(item_rec, 112));
    if (bonus <= 0) {
        return static_cast<std::uint64_t>(static_cast<std::int64_t>(bonus));
    }

    std::uint32_t total_ilvl = w101gc_at<std::uint32_t>(item_ctx, 120) +
                               static_cast<std::uint32_t>(get_bonus(w101gc_at<std::uintptr_t>(item_ctx, 48), w101gc_at<std::uint32_t>(item_rec, 112)));
    const char* fmt = get_global_str("PVP_ITEM_LEVEL_TOOLTIP", -1, 0);
    char buf[4096] = {};
    fmt_str(buf, 4096, fmt, total_ilvl);

    const void* col_white = reinterpret_cast<const void*>(0x142BC1734ULL);
    const void* col_pvp = reinterpret_cast<const void*>(0x142BC176CULL);
    add_line(tooltip, " ", 0, col_white, col_white, 0, 0);
    add_line(tooltip, buf, 0, col_pvp, col_pvp, 0, 0);
    return add_line(tooltip, " ", 0, col_white, col_white, 0, 0);
}

using FnGetBnlService = std::uintptr_t(__fastcall*)();
using FnBnlVcall32 = std::uint64_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::uintptr_t, std::uintptr_t);

// 0x141F2A740 (1020B) - BnlServiceDispatchVcall32
std::uint64_t BnlServiceDispatchVcall32(std::uint32_t a1, std::uintptr_t a2, std::uintptr_t a3) {
    std::uintptr_t svc = reinterpret_cast<FnGetBnlService>(0x141F50D50ULL)();
    std::uintptr_t vtbl = w101gc_at<std::uintptr_t>(svc, 0);
    return w101gc_at<FnBnlVcall32>(vtbl, 32)(svc, a1, a2, a3);
}

} // namespace wow
