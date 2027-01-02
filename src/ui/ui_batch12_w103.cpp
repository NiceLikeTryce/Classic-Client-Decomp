#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x14187E843 (374B) - SkillInfo_InitTables
void UI_SkillInfo_InitTables() {
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using AllocFn = void*(__fastcall*)(std::uint32_t, int, const char*, int, int, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SkillInfo.cpp";
    auto fnv = [](const char* s) -> int {
        std::uint32_t h = 0x811C9DC5u;
        for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<unsigned char>(*p));
        return static_cast<int>(h);
    };

    std::uint32_t typeCount = *reinterpret_cast<const std::uint32_t*>(0x142CF9DA4ULL);
    std::uint32_t lineCount = typeCount + 256u;

    auto& gLineArr = *reinterpret_cast<void***>(0x1431EE450ULL);
    auto& gLineCap = *reinterpret_cast<std::uint32_t*>(0x1431EE458ULL);
    auto& gLineCnt = *reinterpret_cast<std::uint32_t*>(0x1431EE448ULL);
    if (lineCount != gLineCnt) {
        if (!lineCount) {
            if (gLineArr) reinterpret_cast<FreeFn>(0x14020B190ULL)(gLineArr, ".?AV?$TSFixedArray@PEAUSkillLineInfo@@$07@@", 0xFFFFFFFEULL);
            gLineCap = 0; gLineCnt = 0; gLineArr = nullptr;
        } else {
            void** oldArr = gLineArr;
            gLineCap = lineCount;
            gLineArr = static_cast<void**>(reinterpret_cast<AllocFn>(0x14020B0A0ULL)(8u * lineCount, 8, nullptr, 0, -7, 0));
            if (oldArr) {
                std::uint32_t keep = lineCount < gLineCnt ? lineCount : gLineCnt;
                for (std::uint32_t i = 0; i < keep; ++i) gLineArr[i] = oldArr[i];
                reinterpret_cast<FreeFn>(0x14020B190ULL)(oldArr, ".?AV?$TSFixedArray@PEAUSkillLineInfo@@$07@@", 0xFFFFFFFEULL);
            }
            gLineCnt = lineCount;
        }
    }
    int srcHash = fnv(kSrc);
    for (std::uint32_t i = 0; i < lineCount; ++i) {
        auto* info = static_cast<std::uint32_t*>(reinterpret_cast<AllocFn>(0x14020B0A0ULL)(20, 29, kSrc, srcHash, 75, 0));
        gLineArr[i] = info;
        info[0] = 0; info[1] = 0; info[2] = 1;
    }

    auto& gTypeArr = *reinterpret_cast<void***>(0x1431EE468ULL);
    auto& gTypeCap = *reinterpret_cast<std::uint32_t*>(0x1431EE470ULL);
    auto& gTypeCnt = *reinterpret_cast<std::uint32_t*>(0x1431EE460ULL);
    if (typeCount != gTypeCnt) {
        if (!typeCount) {
            if (gTypeArr) reinterpret_cast<FreeFn>(0x14020B190ULL)(gTypeArr, ".?AV?$TSFixedArray@PEAUSkillTypeInfo@@$07@@", 0xFFFFFFFEULL);
            gTypeCap = 0; gTypeCnt = 0; gTypeArr = nullptr;
        } else {
            void** oldArr = gTypeArr;
            gTypeCap = typeCount;
            gTypeArr = static_cast<void**>(reinterpret_cast<AllocFn>(0x14020B0A0ULL)(8u * typeCount, 8, nullptr, 0, -7, 0));
            if (oldArr) {
                std::uint32_t keep = typeCount < gTypeCnt ? typeCount : gTypeCnt;
                for (std::uint32_t i = 0; i < keep; ++i) gTypeArr[i] = oldArr[i];
                reinterpret_cast<FreeFn>(0x14020B190ULL)(oldArr, ".?AV?$TSFixedArray@PEAUSkillTypeInfo@@$07@@", 0xFFFFFFFEULL);
            }
            gTypeCnt = typeCount;
        }
    }
    for (std::uint32_t i = 0; i < typeCount; ++i) {
        auto* info = static_cast<std::uint32_t*>(reinterpret_cast<AllocFn>(0x14020B0A0ULL)(12, 29, kSrc, srcHash, 83, 0));
        gTypeArr[i] = info;
        info[0] = 0; info[1] = 0;
    }

    *reinterpret_cast<std::uint64_t*>(0x1431EE430ULL) = 0;
    *reinterpret_cast<std::uint32_t*>(0x1431EE438ULL) = 0;
    *reinterpret_cast<std::uint32_t*>(0x1431EE43CULL) = 0;
    *reinterpret_cast<std::int32_t*>(0x1431EE440ULL) = -1;
}

// 0x1417FC08A (370B) - ContainerFrame_GetContainerItemPurchaseItem
std::uint64_t UI_ContainerFrame_GetContainerItemPurchaseItem(std::uint64_t luaState) {
    using HasArgFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using ErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using PlayerFn = std::uint64_t(__fastcall*)();
    using ToBoolFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using ToIntFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using ToNumFn = double(__fastcall*)(std::uint64_t, std::uint64_t);
    using BagCapFn = int(__fastcall*)(std::uint64_t);
    using IsBankOpenFn = std::uint8_t(__fastcall*)();
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetBagInvFn = int*(__fastcall*)(std::uint64_t);
    using GetItemFn = std::uint64_t(__fastcall*)(int*, int);
    using GetTimeFn = int(__fastcall*)(std::uint64_t);
    using InitDescFn = void(__fastcall*)(void*);
    using GetIconFn = std::uint32_t(__fastcall*)(void*, std::uint64_t);
    using PushU32Fn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using PushNumFn = void(__fastcall*)(std::uint64_t);
    using CacheGetFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, void*);
    using LockFn = void(__fastcall*)(std::uint64_t);
    using GetLinkFn = const char*(__fastcall*)(std::uint64_t, std::uint64_t, void*);
    using PushStrFn = void(__fastcall*)(std::uint64_t, const char*);
    using PushNilFn = void(__fastcall*)(std::uint64_t);
    using DtorFn = void(__fastcall*)(void*);

    if (!reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 1) ||
        !reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 2) ||
        !reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 3)) {
        reinterpret_cast<ErrFn>(0x140591520ULL)(luaState, "Usage: ContainerItemPurchaseItem(bag, slot, itemIndex[, isEquipped])");
        return 0;
    }

    std::uint64_t player = reinterpret_cast<PlayerFn>(0x141268AF0ULL)();
    if (!player) return 0;

    int* inv = nullptr;
    int slot = 0;
    if (reinterpret_cast<ToBoolFn>(0x140590840ULL)(luaState, 4)) {
        slot = reinterpret_cast<ToIntFn>(0x1405908A0ULL)(luaState, 2) - 1;
        if (slot < 0 || static_cast<std::uint32_t>(slot) > 18u) return 0;
        inv = reinterpret_cast<int*>(player + 167904);
    } else {
        int s = reinterpret_cast<ToIntFn>(0x1405908A0ULL)(luaState, 2) - 1;
        int bag = reinterpret_cast<ToIntFn>(0x1405908A0ULL)(luaState, 1) - 1;
        if (bag < 0) {
            inv = reinterpret_cast<int*>(player + 167904);
            bool ok = true;
            switch (bag) {
                case -5: s += 75; ok = s <= 80; break;
                case -3: s += 94; ok = s <= 125; break;
                case -2: s += 47; ok = s <= 70; break;
                case -1: s += 23; ok = s <= reinterpret_cast<BagCapFn>(0x1413D0680ULL)(player + 167904) + 23; break;
                default: break;
            }
            if (!ok) return 0;
        } else {
            if (bag >= 10) return 0;
            std::uint64_t bagGuid[2]{0, 0};
            if (bag < 4 || reinterpret_cast<IsBankOpenFn>(0x1413CE6D0ULL)()) {
                const auto* g = reinterpret_cast<const std::uint64_t*>(0x1431C12F0ULL + 16ULL * bag);
                bagGuid[0] = g[0];
                bagGuid[1] = g[1];
            }
            std::uint64_t bagObj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
                bagGuid, 4, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp", 614);
            if (!bagObj) return 0;
            inv = reinterpret_cast<GetBagInvFn>((*reinterpret_cast<void***>(bagObj))[106])(bagObj);
        }
        if (!inv || s < 0 || s >= *inv) return 0;
        slot = s;
    }

    std::uint64_t item = reinterpret_cast<GetItemFn>(0x1413D0430ULL)(inv, slot);
    if (!item) return 0;
    const auto* itemGuid = *reinterpret_cast<const std::uint64_t**>(item + 16);
    const auto* gEmpty = reinterpret_cast<const std::uint64_t*>(0x1431AE360ULL);
    if (itemGuid[0] == gEmpty[0] && itemGuid[1] == gEmpty[1]) return 0;

    std::uint64_t ext = *reinterpret_cast<const std::uint64_t*>(item + 2336);
    if (!ext || *reinterpret_cast<const int*>(ext + 92) - reinterpret_cast<GetTimeFn>(0x14124581CULL)(player) + 7200 <= 0) {
        return 0;
    }

    int targetIdx = static_cast<int>(reinterpret_cast<ToNumFn>(0x1405909C0ULL)(luaState, 3)) - 1;
    int seen = 0;
    const auto* ids = reinterpret_cast<const std::uint32_t*>(ext + 8);
    for (int i = 0; i < 5; ++i) {
        std::uint32_t itemId = ids[i];
        if (static_cast<int>(itemId) <= 0) continue;
        if (seen != targetIdx) { ++seen; continue; }

        std::uint32_t desc[32]{};
        reinterpret_cast<InitDescFn>(0x140C497E0ULL)(desc);
        desc[0] = itemId;
        std::uint32_t icon = reinterpret_cast<GetIconFn>(0x14132BAF0ULL)(desc, 0);
        reinterpret_cast<PushU32Fn>(0x140965A60ULL)(luaState, icon);
        reinterpret_cast<PushNumFn>(0x14058FBF0ULL)(luaState);

        char dummy = 0;
        std::uint64_t rec = reinterpret_cast<CacheGetFn>(0x140884F80ULL)(0x142CFC4B0ULL, itemId, 0, &dummy);
        if (rec) {
            reinterpret_cast<LockFn>(0x1407E4C60ULL)(rec);
            const char* link = reinterpret_cast<GetLinkFn>(0x141A161C0ULL)(0, 0, desc);
            reinterpret_cast<PushStrFn>(0x14058FC10ULL)(luaState, link);
            reinterpret_cast<LockFn>(0x1407E4E60ULL)(rec);
        } else {
            reinterpret_cast<PushNilFn>(0x14058FBD0ULL)(luaState);
        }
        reinterpret_cast<DtorFn>(0x1406DAA40ULL)(desc);
        return 3;
    }
    return 0;
}

// 0x141A2FB68 (368B) - SpellScript_ScanTokens
char* UI_SpellScript_ScanTokens(int spellId, const char* text, std::uint64_t* outList) {
    using ParseTokenFn = std::uint8_t(__fastcall*)(const char*, char*, int*);
    using HashFn = std::uint32_t(__fastcall*)(const char*);
    using HasFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using InsertFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t, void*, std::uint64_t, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\SpellScript.cpp";
    int tokenLen = 0;
    const char* cur = std::strchr(text, '$');
    while (cur) {
        const char* after = cur + 1;
        char tok[32]{};
        if (reinterpret_cast<ParseTokenFn>(0x1417F9380ULL)(after, tok, &tokenLen)) {
            std::uint32_t id = reinterpret_cast<HashFn>(0x140529284ULL)(after + tokenLen);
            if (id && !reinterpret_cast<HasFn>(0x140886570ULL)(0x142CCC420ULL, id)) {
                std::uint64_t list = *outList;
                if (!list) {
                    std::uint32_t hash = 0x811C9DC5u;
                    const char* p = kSrc + 1;
                    int ch = 68;
                    do {
                        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
                        ch = static_cast<unsigned char>(*p++);
                    } while (ch);
                    list = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(72, 29, kSrc, static_cast<int>(hash), 54, 0);
                    *reinterpret_cast<std::uint64_t*>(list + 0) = list + 24;
                    *reinterpret_cast<std::uint64_t*>(list + 8) = 0;
                    *reinterpret_cast<std::uint64_t*>(list + 16) = 0x8000000000000004ULL;
                    *reinterpret_cast<int*>(list + 56) = spellId;
                    *reinterpret_cast<int*>(list + 60) = 0;
                    *reinterpret_cast<std::uint8_t*>(list + 64) = 1;
                    *outList = list;
                }
                ++(*reinterpret_cast<std::int32_t*>(list + 60));
                std::uint64_t pair[2]{0x142828B28ULL, *outList};
                if (reinterpret_cast<InsertFn>(0x1412CD4A0ULL)(0x142CCC420ULL, id, pair, *outList, 1) == 3u) {
                    --(*reinterpret_cast<std::int32_t*>(*outList + 60));
                }
            }
        }
        cur = std::strchr(after + tokenLen, '$');
    }
    return nullptr;
}

} // namespace wow
