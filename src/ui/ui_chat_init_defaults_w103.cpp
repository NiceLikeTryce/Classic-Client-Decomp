#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x1415FABC0 (2228B) - ChatFrame_InitDefaults
std::uint64_t __fastcall ChatFrame_InitDefaults() {
    using ReserveChansFn = void(__fastcall*)(void*, std::uint64_t);
    using FormatFn = void(__cdecl*)(char*, std::uint32_t, const char*, ...);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using ReserveArrFn = void(__fastcall*)(void*, std::uint64_t);
    using GrowArrFn = void(__fastcall*)(void*, std::uint32_t);
    using ZeroMemFn = void(__fastcall*)(void*, std::int32_t, std::uint64_t);
    using DbFirstFn = const std::uint32_t*(__fastcall*)(std::uint64_t, std::int32_t*);
    using DbFlagsFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using StrCmpFn = std::int32_t(__fastcall*)(const char*, const char*, std::uint32_t);
    using StrDupFn = char*(__fastcall*)(const char*, std::uint64_t, std::uint64_t);
    using MapAddFn = void(__fastcall*)(void*, const char*);
    using NotifyAllFn = void(__fastcall*)();
    using NotifyOneFn = void(__fastcall*)(const void*);
    using NotifyStateFn = void(__fastcall*)(const void*, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";
    static constexpr const char* kPtrArrType = ".?AV?$TSFixedArray@PEAD$07@@";
    static constexpr const char* kIntArrType = ".?AV?$TSFixedArray@H$07@@";

    auto copyStr63 = [](char* dst, const char* src) {
        std::size_t i = 0;
        for (; i < 63 && src[i]; ++i) {
            dst[i] = src[i];
        }
        dst[i] = '\0';
    };
    auto copyRgb = [](std::uint8_t* dst, const std::uint8_t* src) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[8] = src[8];
    };

    struct CatEntry {
        std::uint64_t dstStr;
        std::uint64_t srcStr;
        std::uint64_t dstClr;
        std::uint64_t srcClr;
    };
    static constexpr CatEntry kCats[6] = {
        { 0x143172AA0ULL, 0x1427F67C0ULL, 0x143172AE0ULL, 0x1427F6800ULL },
        { 0x143172AECULL, 0x1427F680CULL, 0x143172B2CULL, 0x1427F684CULL },
        { 0x143172B38ULL, 0x1427F6858ULL, 0x143172B78ULL, 0x1427F6898ULL },
        { 0x143172B84ULL, 0x1427F68A4ULL, 0x143172BC4ULL, 0x1427F68E4ULL },
        { 0x143172BD0ULL, 0x1427F68F0ULL, 0x143172C10ULL, 0x1427F6930ULL },
        { 0x143172C1CULL, 0x1427F693CULL, 0x143172C5CULL, 0x1427F697CULL },
    };

    for (std::size_t row = 0; row < 11; ++row) {
        std::size_t off = row * 456;
        for (const auto& c : kCats) {
            copyStr63(reinterpret_cast<char*>(c.dstStr + off), reinterpret_cast<const char*>(c.srcStr + off));
            copyRgb(reinterpret_cast<std::uint8_t*>(c.dstClr + off), reinterpret_cast<const std::uint8_t*>(c.srcClr + off));
        }
    }

    auto* chanCount = reinterpret_cast<std::uint32_t*>(0x1431A4740ULL);
    auto* chanPtr = reinterpret_cast<std::uint8_t**>(0x1431A4748ULL);
    reinterpret_cast<ReserveChansFn>(0x141619540ULL)(chanCount, 20ULL);

    auto fmtFn = reinterpret_cast<FormatFn>(0x14020D130ULL);
    const auto* defClr = reinterpret_cast<const std::uint8_t*>(0x143172FECULL);
    for (std::uint32_t i = 0; i < 20u; ++i) {
        std::uint8_t* entry = *chanPtr + i * 76u;
        fmtFn(reinterpret_cast<char*>(entry), 64u, "CHANNEL%d", i + 1u);
        entry[64] = defClr[0];
        entry[65] = defClr[1];
        entry[66] = defClr[2];
        entry[72] = defClr[8];
    }

    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
    auto zeroFn = reinterpret_cast<ZeroMemFn>(0x1404FFA10ULL);
    auto* winBase = reinterpret_cast<std::uint8_t*>(0x1431A4840ULL);
    const auto* defMaskTable = reinterpret_cast<const std::uint32_t*>(0x1427F7B78ULL);

    for (std::uint32_t w = 0; w < 10u; ++w) {
        std::uint8_t* slot = winBase + w * (37u * 8u);
        std::memset(slot - 96, 0, 51);

        std::uint32_t strCnt = *reinterpret_cast<const std::uint32_t*>(slot - 40);
        auto** strArr = *reinterpret_cast<std::uint8_t***>(slot - 32);
        for (std::uint32_t j = 0; j < strCnt; ++j) {
            freeFn(strArr[j], kSrcPath, 689ULL);
            strArr[j] = nullptr;
        }
        if (strArr) {
            freeFn(strArr, kPtrArrType, 0xFFFFFFFEULL);
        }
        *reinterpret_cast<std::uint32_t*>(slot - 24) = 0u;
        *reinterpret_cast<std::uint32_t*>(slot - 40) = 0u;
        *reinterpret_cast<std::uint64_t*>(slot - 32) = 0ULL;

        auto* intArr = *reinterpret_cast<void**>(slot);
        if (intArr) {
            freeFn(intArr, kIntArrType, 0xFFFFFFFEULL);
        }
        *reinterpret_cast<std::uint32_t*>(slot + 8) = 0u;
        *reinterpret_cast<std::uint32_t*>(slot - 8) = 0u;
        *reinterpret_cast<std::uint64_t*>(slot) = 0ULL;
        slot[-224] = 0u;
        *reinterpret_cast<std::uint32_t*>(slot + 24) = 0u;
        *reinterpret_cast<std::uint64_t*>(slot + 32) = 1ULL;
        *reinterpret_cast<std::uint64_t*>(slot + 40) = 0ULL;
        *reinterpret_cast<std::uint32_t*>(slot + 28) = 0u;

        reinterpret_cast<ReserveArrFn>(0x1416192A0ULL)(slot - 40, 20ULL);
        std::uint32_t intCnt = *reinterpret_cast<const std::uint32_t*>(slot - 8);
        if (intCnt < 20u) {
            reinterpret_cast<GrowArrFn>(0x1406E5BC0ULL)(slot - 8, 20u - intCnt);
        }
        *reinterpret_cast<std::uint32_t*>(slot - 8) = 20u;
        zeroFn(*reinterpret_cast<void**>(slot - 32), 0, 8ULL * *reinterpret_cast<const std::uint32_t*>(slot - 40));
        zeroFn(*reinterpret_cast<void**>(slot), 0, 4ULL * 20ULL);
        *reinterpret_cast<std::uint64_t*>(slot + 48) = 6ULL;
        slot[60] = 0u;
        *reinterpret_cast<std::uint32_t*>(slot + 56) = 0u;
        *reinterpret_cast<std::uint32_t*>(slot + 64) = 0x43D70000u;
        *reinterpret_cast<std::uint32_t*>(slot + 68) = 0x42F00000u;

        if (w <= 1u) {
            *reinterpret_cast<std::uint32_t*>(slot + 40) = 1u;
            *reinterpret_cast<std::uint32_t*>(slot + 36) = w + 1u;
            std::uint32_t bit = 1u << w;
            for (std::uint32_t k = 0; k < 51u; ++k) {
                slot[-96 + k] = ((bit & defMaskTable[k * 4u]) != 0u) ? 1u : 0u;
            }
        }
    }

    std::uint64_t db = *reinterpret_cast<const std::uint64_t*>(0x142CE29F0ULL);
    if (db) {
        std::int32_t dummy = 0;
        std::int32_t iter = static_cast<std::int32_t>(*reinterpret_cast<DbFirstFn>(0x1408830F0ULL)(db, &dummy));
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(db);
        auto* listCount = reinterpret_cast<std::uint32_t*>(0x1431A4818ULL);
        auto* listArr = reinterpret_cast<char***>(0x1431A4820ULL);
        auto* idCap = reinterpret_cast<std::uint32_t*>(0x1431A4838ULL);
        auto* idArr = reinterpret_cast<std::uint32_t**>(0x1431A4840ULL);

        while (iter != -2) {
            std::uint64_t rec = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t*)>(vtbl[11])(db, &iter);
            if ((reinterpret_cast<DbFlagsFn>(0x141606620ULL)(rec + 8) & 1u) != 0u) {
                auto chIdx = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t, std::int32_t*)>(vtbl[12])(db, &iter));
                *reinterpret_cast<std::uint64_t*>(0x143172A98ULL) |= (1ULL << (chIdx - 1u));
                std::int32_t chId = static_cast<std::int32_t>(chIdx);
                std::uint64_t nameRec = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t*)>(vtbl[11])(db, &iter);
                std::int32_t rel = *reinterpret_cast<const std::int32_t*>(nameRec + 4);
                const char* name = rel ? reinterpret_cast<const char*>(nameRec + 4 + rel) : reinterpret_cast<const char*>(0x1425E2615ULL);

                bool exists = false;
                for (std::uint32_t j = 0; j < *listCount; ++j) {
                    if ((*listArr)[j] && reinterpret_cast<StrCmpFn>(0x14020C4F0ULL)((*listArr)[j], name, 0x7FFFFFFFu) == 0) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    std::uint32_t freeIdx = 0u;
                    while (freeIdx < *listCount && (*listArr)[freeIdx]) {
                        ++freeIdx;
                    }
                    if (freeIdx >= *listCount) {
                        reinterpret_cast<ReserveArrFn>(0x1416192A0ULL)(listCount, 2ULL * *listCount);
                        std::uint32_t newCap = 2u * *idCap;
                        if (newCap > *idCap) {
                            reinterpret_cast<GrowArrFn>(0x1406E5BC0ULL)(idCap, *idCap);
                        }
                        *idCap = newCap;
                        for (std::uint32_t k = freeIdx + 1u; k < *listCount; ++k) {
                            (*listArr)[k] = nullptr;
                            (*idArr)[k] = 0u;
                        }
                    }
                    (*listArr)[freeIdx] = reinterpret_cast<StrDupFn>(0x14020C8F0ULL)(name, 0ULL, 0ULL);
                    (*idArr)[freeIdx] = static_cast<std::uint32_t>(chId);
                    reinterpret_cast<MapAddFn>(0x14160C840ULL)(reinterpret_cast<void*>(0x1431A4760ULL), name);
                }
            }
            reinterpret_cast<void(__fastcall*)(std::uint64_t, std::int32_t*)>(vtbl[10])(db, &iter);
        }
    }

    reinterpret_cast<NotifyAllFn>(0x14161AD20ULL)();
    reinterpret_cast<NotifyAllFn>(0x141098F60ULL)();
    auto notifyOne = reinterpret_cast<NotifyOneFn>(0x141098F40ULL);
    auto notifyState = reinterpret_cast<NotifyStateFn>(0x141098F50ULL);
    const auto* builtIns = reinterpret_cast<const std::uint8_t*>(0x143172AA0ULL);
    for (std::size_t i = 0; i < 66; ++i) {
        const std::uint8_t* entry = builtIns + i * 76;
        notifyOne(entry);
        notifyState(entry, entry[72]);
    }
    for (std::uint32_t i = 0; i < *chanCount; ++i) {
        const std::uint8_t* entry = *chanPtr + i * 76u;
        notifyOne(entry);
        notifyState(entry, entry[72]);
    }
    return 0ULL;
}
