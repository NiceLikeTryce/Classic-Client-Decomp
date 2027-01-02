#include "wow/core.h"

#include <cstdint>

// 0x140A43490 (350B) - BattlePayShop_Destroy
std::uint64_t __fastcall BattlePayShop_Destroy(std::uint64_t* self) {
    using FreeFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using ClearSubFn = std::uint64_t(__fastcall*)(std::uint64_t*);
    using DtorProdFn = std::uint64_t(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";
    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);

    std::uint64_t cur = self[14];
    std::uint64_t end = cur + 21536ULL * self[15];
    for (; cur != end; cur += 21536ULL) {
        if (*reinterpret_cast<const std::int64_t*>(cur + 13408) >= 0) {
            freeFn(*reinterpret_cast<const std::uint64_t*>(cur + 13392), ".?AUJamBattlepayDisplayCard@@", 0xFFFFFFFAULL);
            *reinterpret_cast<std::uint64_t*>(cur + 13392) = 0ULL;
        }
    }
    if (static_cast<std::int64_t>(self[16]) >= 0) {
        freeFn(self[14], ".?AUJamBattlePayShopEntry@@", 0xFFFFFFFAULL);
        self[14] = 0ULL;
    }

    cur = self[11];
    end = cur + 296ULL * self[12];
    for (; cur != end; cur += 296ULL) {
        std::uint64_t strPtr = *reinterpret_cast<const std::uint64_t*>(cur + 272);
        if (strPtr && *reinterpret_cast<const std::uint8_t*>(cur + 284) != 0u) {
            freeFn(strPtr, kSrcPath, 130ULL);
        }
    }
    if (static_cast<std::int64_t>(self[13]) >= 0) {
        freeFn(self[11], ".?AUJamBattlePayProductGroup@@", 0xFFFFFFFAULL);
        self[11] = 0ULL;
    }

    std::uint64_t res = reinterpret_cast<ClearSubFn>(0x140A42640ULL)(self + 8);
    cur = self[5];
    end = cur + 21608ULL * self[6];
    for (; cur != end; cur += 21608ULL) {
        res = reinterpret_cast<DtorProdFn>(0x140A45750ULL)(cur);
    }
    if (static_cast<std::int64_t>(self[7]) >= 0) {
        res = freeFn(self[5], ".?AUJamBattlePayProduct@@", 0xFFFFFFFAULL);
        self[5] = 0ULL;
    }
    return res;
}
