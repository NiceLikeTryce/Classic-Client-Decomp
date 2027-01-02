#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x1415FABC0 (2228B) - ChatFrame_ResetDefaults
std::uint64_t __fastcall ChatFrame_ResetDefaults() {
    using ResizeFn = void(__fastcall*)(void*, std::uint32_t);
    using FormatFn = void(__fastcall*)(char*, std::int32_t, const char*, std::uint32_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using GrowFn = void(__fastcall*)(void*, std::uint32_t);
    using ZeroFn = void(__fastcall*)(void*, std::uint64_t, std::uint64_t);
    using FirstIterFn = const std::uint32_t*(__fastcall*)(std::uint64_t, std::int32_t*);
    using GetFlagsFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using StrCmpFn = std::int32_t(__fastcall*)(const char*, const char*, std::int32_t);
    using StrDupFn = char*(__fastcall*)(const char*, std::uint64_t, std::uint64_t);
    using AddTabFn = void(__fastcall*)(void*, const char*);
    using VoidFn = void(__fastcall*)();
    using RegTypeFn = void(__fastcall*)(std::uint8_t*);
    using SetTypeFlagFn = void(__fastcall*)(std::uint8_t*, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";

    auto copyStr63 = [](char* dst, const char* src) {
        std::size_t i = 0;
        for (; i < 63u; ++i) {
            dst[i] = src[i];
            if (!src[i]) {
                return;
            }
        }
        dst[63] = '\0';
    };

    const auto* srcBase = reinterpret_cast<const std::uint8_t*>(0x1427F67C0ULL);
    auto* dstBase = reinterpret_cast<std::uint8_t*>(0x143172AA0ULL);
    for (std::size_t row = 0; row < 11u; ++row) {
        for (std::size_t col = 0; col < 6u; ++col) {
            const std::uint8_t* s = srcBase + row * 456ULL + col * 76ULL;
            std::uint8_t* d = dstBase + row * 456ULL + col * 76ULL;
            copyStr63(reinterpret_cast<char*>(d), reinterpret_cast<const char*>(s));
            d[64] = s[64];
            d[65] = s[65];
            d[66] = s[66];
            d[72] = s[72];
        }
    }

    auto* gChanCount = reinterpret_cast<std::uint32_t*>(0x1431A4740ULL);
    auto* gChanPtr = reinterpret_cast<std::uint8_t**>(0x1431A4748ULL);
    reinterpret_cast<ResizeFn>(0x141619540ULL)(gChanCount, 20u);
    auto formatFn = reinterpret_cast<FormatFn>(0x14020D130ULL);
    for (std::uint32_t i = 0; i < 20u; ++i) {
        std::uint8_t* slot = *gChanPtr + i * 76ULL;
        formatFn(reinterpret_cast<char*>(slot), 64, "CHANNEL%d", i + 1u);
        slot[64] = *reinterpret_cast<const std::uint8_t*>(0x143172FECULL);
        slot[65] = *reinterpret_cast<const std::uint8_t*>(0x143172FEDULL);
        slot[66] = *reinterpret_cast<const std::uint8_t*>(0x143172FEEULL);
        slot[72] = *reinterpret_cast<const std::uint8_t*>(0x143172FF4ULL);
    }

    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
    auto resizeFn = reinterpret_cast<ResizeFn>(0x1416192A0ULL);
    auto growFn = reinterpret_cast<GrowFn>(0x1406E5BC0ULL);
    auto zeroFn = reinterpret_cast<ZeroFn>(0x140500610ULL);
    auto* cur = reinterpret_cast<std::uint64_t*>(0x1431A4840ULL);

    for (std::uint32_t w = 0; w < 10u; ++w) {
        auto* raw = reinterpret_cast<std::uint8_t*>(cur);
        std::memset(raw - 96, 0, 51);

        std::uint32_t msgCount = *reinterpret_cast<const std::uint32_t*>(raw - 40);
        auto** msgArr = reinterpret_cast<std::uint64_t**>(raw - 32);
        for (std::uint32_t m = 0; m < msgCount; ++m) {
            freeFn(reinterpret_cast<void*>((*msgArr)[m]), kSrcPath, 689ULL);
            (*msgArr)[m] = 0ULL;
        }
        if (*msgArr) {
            freeFn(*msgArr, ".?AV?$TSFixedArray@PEAD$07@@", 0xFFFFFFFEULL);
        }
        *reinterpret_cast<std::uint32_t*>(raw - 24) = 0u;
        *reinterpret_cast<std::uint32_t*>(raw - 40) = 0u;
        *msgArr = nullptr;

        if (*cur) {
            freeFn(reinterpret_cast<void*>(*cur), ".?AV?$TSFixedArray@H$07@@", 0xFFFFFFFEULL);
        }
        *reinterpret_cast<std::uint32_t*>(raw + 8) = 0u;
        *reinterpret_cast<std::uint32_t*>(raw - 8) = 0u;
        *cur = 0ULL;

        raw[-224] = 0u;
        *reinterpret_cast<std::uint32_t*>(raw + 24) = 0u;
        cur[4] = 1ULL;
        cur[5] = 0ULL;
        *reinterpret_cast<std::uint32_t*>(raw + 28) = 0u;

        resizeFn(cur - 5, 20u);
        std::uint32_t cap = *reinterpret_cast<const std::uint32_t*>(raw - 8);
        if (cap < 20u) {
            growFn(cur - 1, 20u - cap);
        }
        *reinterpret_cast<std::uint32_t*>(raw - 8) = 20u;
        zeroFn(*msgArr, 0ULL, 8ULL * *reinterpret_cast<const std::uint32_t*>(raw - 40));
        zeroFn(reinterpret_cast<void*>(*cur), 0ULL, 4ULL * *reinterpret_cast<const std::uint32_t*>(raw - 8));

        cur[6] = 6ULL;
        raw[60] = 0u;
        *reinterpret_cast<std::uint32_t*>(raw + 56) = 0u;
        *reinterpret_cast<float*>(raw + 64) = 431.0f;
        *reinterpret_cast<float*>(raw + 68) = 120.0f;

        if (w <= 1u) {
            *reinterpret_cast<std::uint32_t*>(raw + 40) = 1u;
            *reinterpret_cast<std::uint32_t*>(raw + 36) = w + 1u;
            std::uint32_t bit = 1u << w;
            const auto* masks = reinterpret_cast<const std::uint32_t*>(0x1427F7B78ULL);
            for (std::size_t k = 0; k < 51u; ++k) {
                raw[-96 + static_cast<std::ptrdiff_t>(k)] = ((bit & masks[k * 4]) != 0u) ? 1u : 0u;
            }
        }
        cur += 37;
    }

    std::uint64_t db = *reinterpret_cast<const std::uint64_t*>(0x142CE29F0ULL);
    if (db) {
        std::int32_t hint = 0;
        std::int32_t iter = static_cast<std::int32_t>(*reinterpret_cast<FirstIterFn>(0x1408830F0ULL)(db, &hint));
        std::uint64_t* const* dVtbl = *reinterpret_cast<std::uint64_t* const* const*>(reinterpret_cast<void*>(db));
        auto getFlags = reinterpret_cast<GetFlagsFn>(0x141606620ULL);
        auto strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
        auto strDup = reinterpret_cast<StrDupFn>(0x14020C8F0ULL);
        auto addTab = reinterpret_cast<AddTabFn>(0x14160C840ULL);

        auto* gDefCount = reinterpret_cast<std::uint32_t*>(0x1431A4818ULL);
        auto** gDefNames = reinterpret_cast<char***>(0x1431A4820ULL);
        auto* gDefIdCount = reinterpret_cast<std::uint32_t*>(0x1431A4838ULL);
        auto** gDefIds = reinterpret_cast<std::int32_t**>(0x1431A4840ULL);

        while (iter != -2) {
            std::uint64_t rec = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t*)>(dVtbl[11])(db, &iter);
            if ((getFlags(rec + 8) & 1u) != 0u) {
                std::uint8_t chanId = reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t, std::int32_t*)>(dVtbl[12])(db, &iter);
                *reinterpret_cast<std::uint64_t*>(0x143172A98ULL) |= (1ULL << (chanId - 1u));
                std::uint64_t rec2 = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t*)>(dVtbl[11])(db, &iter);
                std::int32_t off = *reinterpret_cast<const std::int32_t*>(rec2 + 4);
                const char* name = off ? reinterpret_cast<const char*>(rec2 + 4 + off) : reinterpret_cast<const char*>(0x1425E2615ULL);

                bool exists = false;
                for (std::uint32_t i = 0; i < *gDefCount; ++i) {
                    if ((*gDefNames)[i] && !strCmp((*gDefNames)[i], name, 0x7FFFFFFF)) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    std::uint32_t slot = 0u;
                    while (slot < *gDefCount && (*gDefNames)[slot]) {
                        ++slot;
                    }
                    bool grew = (slot >= *gDefCount);
                    if (grew) {
                        std::uint32_t newCap = 2u * *gDefCount;
                        resizeFn(gDefCount, newCap);
                        std::uint32_t newIdCap = 2u * *gDefIdCount;
                        if (newIdCap > *gDefIdCount) {
                            growFn(gDefIdCount, *gDefIdCount);
                        }
                        *gDefIdCount = newIdCap;
                    }
                    (*gDefNames)[slot] = strDup(name, 0ULL, 0ULL);
                    (*gDefIds)[slot] = static_cast<std::int32_t>(chanId);
                    addTab(reinterpret_cast<void*>(0x1431A4760ULL), name);
                    if (grew) {
                        for (std::uint32_t k = slot + 1u; k < *gDefCount; ++k) {
                            (*gDefNames)[k] = nullptr;
                            (*gDefIds)[k] = 0;
                        }
                    }
                }
            }
            reinterpret_cast<void(__fastcall*)(std::uint64_t, std::int32_t*)>(dVtbl[10])(db, &iter);
        }
    }

    reinterpret_cast<VoidFn>(0x14161AD20ULL)();
    reinterpret_cast<VoidFn>(0x141098F60ULL)();

    auto regType = reinterpret_cast<RegTypeFn>(0x141098F40ULL);
    auto setTypeFlag = reinterpret_cast<SetTypeFlagFn>(0x141098F50ULL);
    std::uint8_t* info = reinterpret_cast<std::uint8_t*>(0x143172AA0ULL);
    for (std::size_t i = 0; i < 66u; ++i) {
        regType(info + i * 76ULL);
        setTypeFlag(info + i * 76ULL, info[i * 76ULL + 72]);
    }
    for (std::uint32_t i = 0; i < *gChanCount; ++i) {
        std::uint8_t* ch = *gChanPtr + i * 76ULL;
        regType(ch);
        setTypeFlag(ch, ch[72]);
    }
    return 0ULL;
}
