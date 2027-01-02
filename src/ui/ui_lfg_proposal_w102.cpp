#include "wow/ui.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

// 0x1418685B0 (1880B) - LfgProposalSetActive
bool __fastcall LfgProposalSetActive(
    int32_t roleKey,
    const char* name,
    const uint8_t* src,
    int32_t dungeonId,
    int32_t a5,
    int32_t a6,
    int32_t a7)
{
    uint8_t* dst = reinterpret_cast<uint8_t*>(0x1431EE460ULL);
    std::memcpy(dst, src, 57);

    auto assignStr = reinterpret_cast<void(__fastcall*)(void*, const void*)>(0x140A9D7B0ULL);
    for (int i = 0; i < 6; ++i) {
        const uint8_t* sSlot = src + 64 + 136ULL * i;
        uint8_t* dSlot = dst + 64 + 136ULL * i;
        *reinterpret_cast<uint32_t*>(dSlot) = *reinterpret_cast<const uint32_t*>(sSlot);
        assignStr(dSlot + 8, sSlot + 8);
        *reinterpret_cast<uint32_t*>(dSlot + 128) = *reinterpret_cast<const uint32_t*>(sSlot + 128);
    }
    std::memcpy(dst + 880, src + 880, 156);
    reinterpret_cast<void(__fastcall*)()>(0x141868DD0ULL)();

    int32_t memberCount = *reinterpret_cast<int32_t*>(dst + 4);
    for (int32_t i = 0; i < memberCount; ++i) {
        *reinterpret_cast<uint32_t*>(0x1431EE918ULL + 136ULL * i - 120) = *reinterpret_cast<const uint32_t*>(0x1431EE7D0ULL + 4ULL * i);
        *reinterpret_cast<uint32_t*>(0x1431EE918ULL + 136ULL * i) = *reinterpret_cast<const uint32_t*>(0x1431EE7E0ULL + 4ULL * i);
    }

    int32_t extraCount = 0;
    const uint32_t* extraArr = reinterpret_cast<const uint32_t*>(0x1431EE84CULL);
    while (extraCount < 4 && extraArr[extraCount]) {
        ++extraCount;
    }

    uint8_t* resolved = nullptr;
    uint32_t rewardKey = *reinterpret_cast<const uint32_t*>(src + 52);
    if (rewardKey) {
        uint32_t queryKey[2] = { static_cast<uint32_t>(roleKey), rewardKey };
        uint64_t ctxBuf[2]{};
        resolved = reinterpret_cast<uint8_t*(__fastcall*)(void*, void*, void*, void*, void*, void*)>(0x1406FBFE0ULL)(
            reinterpret_cast<void*>(0x142B8EDF0ULL), queryKey, ctxBuf,
            reinterpret_cast<void*>(0x14186C340ULL), nullptr, nullptr);
        if (resolved) {
            uint64_t itemCount = *reinterpret_cast<const uint64_t*>(resolved + 8);
            const uint8_t* itemBase = *reinterpret_cast<const uint8_t* const*>(resolved);
            uint8_t* outSlot = reinterpret_cast<uint8_t*>(0x1431EE8C8ULL) + 136ULL * memberCount;
            for (uint64_t i = 0; i < itemCount; ++i) {
                if (reinterpret_cast<uintptr_t>(outSlot) >= 0x1431EEE18ULL) break;
                const uint8_t* it = itemBase + (i << 7);
                *reinterpret_cast<uint32_t*>(outSlot - 40) = *reinterpret_cast<const uint32_t*>(it);
                *(outSlot - 32) = it[8];
                reinterpret_cast<void(__fastcall*)(void*, const void*)>(0x1409A6350ULL)(outSlot - 24, it + 16);
                *outSlot = it[40];
                if (outSlot + 8 != it + 48) {
                    reinterpret_cast<void(__fastcall*)(void*, const void*)>(0x1406FB720ULL)(outSlot + 8, it + 48);
                    *reinterpret_cast<uint64_t*>(outSlot + 40) = 0;
                }
                *reinterpret_cast<uint32_t*>(outSlot + 64) = *reinterpret_cast<const uint32_t*>(it + 104);
                *reinterpret_cast<uint32_t*>(outSlot + 72) = *reinterpret_cast<const uint32_t*>(it + 112);
                *reinterpret_cast<uint32_t*>(outSlot + 76) = *reinterpret_cast<const uint32_t*>(it + 116);
                *reinterpret_cast<uint32_t*>(outSlot + 80) = *reinterpret_cast<const uint32_t*>(it + 120);
                outSlot += 136;
            }
            uint64_t bonusCount = *reinterpret_cast<const uint64_t*>(resolved + 32);
            const uint32_t* bonusBase = *reinterpret_cast<const uint32_t* const*>(resolved + 24);
            int32_t* dstBonus = reinterpret_cast<int32_t*>(dst) + extraCount + 255;
            for (uint64_t i = 0; i < bonusCount; ++i) {
                if (reinterpret_cast<uintptr_t>(dstBonus) >= 0x1431EE86CULL) break;
                dstBonus[-4] = static_cast<int32_t>(bonusBase[2 * i]);
                *dstBonus++ = static_cast<int32_t>(bonusBase[2 * i + 1]);
            }
        }
    }

    if (name) {
        char* outName = reinterpret_cast<char*>(0x1431EA940ULL);
        const char* p = *name ? name : reinterpret_cast<const char*>(0x1425E261CULL);
        for (int i = 0; i < 511; ++i) {
            outName[i] = p[i];
            if (!p[i]) break;
        }
        outName[511] = 0;
    }

    *reinterpret_cast<int32_t*>(0x1431DF7FCULL) = dungeonId;
    int32_t xp = *reinterpret_cast<const int32_t*>(src + 8);
    if (xp < 0) {
        *reinterpret_cast<int32_t*>(0x1431EE468ULL) = 0;
        *reinterpret_cast<int32_t*>(0x1431DF818ULL) = -xp;
    } else {
        *reinterpret_cast<int32_t*>(0x1431DF818ULL) = 0;
        if (resolved) {
            *reinterpret_cast<int32_t*>(0x1431EE468ULL) += *reinterpret_cast<const int32_t*>(resolved + 48);
        }
    }

    uint64_t player = reinterpret_cast<uint64_t(__fastcall*)()>(0x1412696F0ULL)();
    if (player) {
        uint64_t active = *reinterpret_cast<const uint64_t*>(player + 392);
        uint64_t limits = *reinterpret_cast<const uint64_t*>(player + 73400);
        if (*reinterpret_cast<const int32_t*>(active + 292) >= *reinterpret_cast<const int32_t*>(limits + 8552)) {
            *reinterpret_cast<int32_t*>(0x1431EE46CULL) = 0;
        }
    }

    *reinterpret_cast<int32_t*>(0x1431DF81CULL) = 0;
    std::memset(reinterpret_cast<void*>(0x1431EA0E0ULL), 0, 80);

    auto getRec = reinterpret_cast<uint8_t*(__fastcall*)(void*, uint32_t, void*, void*)>(0x1408644B0ULL);
    auto getTbl = reinterpret_cast<uint64_t(__fastcall*)()>(0x140828B90ULL);
    int32_t* fields = reinterpret_cast<int32_t*>(dst);
    for (int i = 0; i < 5; ++i) {
        uint32_t id = static_cast<uint32_t>(fields[i + 228]);
        int32_t dummy = 0;
        if (!getRec(reinterpret_cast<void*>(0x142D15F30ULL), id, nullptr, &dummy)) continue;
        int32_t rawRank = fields[i + 233];
        uint8_t* rec = getRec(reinterpret_cast<void*>(0x142D0D3B0ULL), ((static_cast<uint32_t>(rawRank) >> 31) & 1u) + 1u, nullptr, &dummy);
        uint32_t slotIdx = static_cast<uint32_t>(rawRank < 0 ? -rawRank : rawRank);
        if (!rec || slotIdx >= 10u) continue;

        auto readVal = [&]() -> int16_t {
            uint64_t tbl = getTbl();
            uint64_t sparse = *reinterpret_cast<const uint64_t*>(tbl + 320);
            if (sparse && reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<const uint64_t*>(sparse + 8) <
                static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(sparse + 48) * *reinterpret_cast<const uint32_t*>(sparse + 64))) {
                uint64_t meta = *reinterpret_cast<const uint64_t*>(tbl + 16);
                if (*reinterpret_cast<const int32_t*>(meta + 8) != 4) return 0;
                uint32_t bitOff = *reinterpret_cast<const uint32_t*>(meta + 12);
                uint8_t bits = *reinterpret_cast<const uint8_t*>(meta + 16);
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t rowIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                const uint16_t* arr = **reinterpret_cast<const uint16_t* const* const*>(tbl + 64);
                return static_cast<int16_t>(arr[2 * (slotIdx + 10u * rowIdx)]);
            }
            return *reinterpret_cast<const int16_t*>(rec + *reinterpret_cast<const uint32_t*>(0x142751A20ULL) + 2ULL * slotIdx);
        };

        int16_t v = readVal();
        if (v) {
            int32_t amt = fields[i + 238];
            if (!amt) amt = 100 * v;
            uint32_t mask = *reinterpret_cast<const uint32_t*>(0x142BBDE00ULL + 4ULL * i);
            reinterpret_cast<void(__fastcall*)(int32_t, int32_t, int32_t, int32_t, int32_t, uint8_t)>(0x14186A6A0ULL)(
                fields[i + 228], amt, fields[i + 243], -1, 0, (mask & static_cast<uint32_t>(fields[9])) != 0);
        }
    }

    *reinterpret_cast<int32_t*>(0x1431EA13CULL) = a5;
    *reinterpret_cast<int32_t*>(0x1431EB6F8ULL) = a6;
    *reinterpret_cast<int32_t*>(0x1431EB6FCULL) = a7;
    return (*reinterpret_cast<const int32_t*>(src + 52) == 0) || (resolved != nullptr);
}
