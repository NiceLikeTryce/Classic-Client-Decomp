#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace wow {

// 0x14185D2F0 (418B) - MinimapFrame_CanTrackSpell
char UI_MinimapFrame_CanTrackSpell(std::uint64_t ctx, std::uint32_t skillId) {
    using CountFn = int(__fastcall*)(std::uint32_t);
    using GetSpellFn = std::uint32_t(__fastcall*)(std::uint32_t, std::uint32_t);
    using HasAuraFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    (void)ctx;

    int count = reinterpret_cast<CountFn>(0x1417BDE60ULL)(skillId);
    if (count <= 0) return 1;

    std::uint32_t gCount = *reinterpret_cast<const std::uint32_t*>(0x1431DDA90ULL);
    std::uint64_t gArr = *reinterpret_cast<const std::uint64_t*>(0x1431DDA98ULL);

    for (std::uint32_t i = 0; static_cast<int>(i) < count; ++i) {
        std::uint32_t spellId = reinterpret_cast<GetSpellFn>(0x1417B98A0ULL)(skillId, i);
        if (!spellId) continue;

        for (std::uint32_t j = 0; j < gCount; ++j) {
            std::uint64_t entry = gArr + 72ULL * j;
            if (*reinterpret_cast<const std::uint32_t*>(entry + 56) != 4699u) continue;
            std::uint64_t guid[2]{
                *reinterpret_cast<const std::uint64_t*>(entry),
                *reinterpret_cast<const std::uint64_t*>(entry + 8),
            };
            std::uint32_t hiType = static_cast<std::uint32_t>(guid[1] >> 58);
            if (hiType == 8u || hiType == 9u || hiType == 10u) {
                if (((guid[1] >> 6) & 0x7FFFFFu) == spellId) return 0;
                std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
                    guid, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp", 485);
                if (!obj) continue;
                std::uint64_t listObj = *reinterpret_cast<const std::uint64_t*>(obj + 6232);
                if (!listObj) continue;
                std::uint64_t n = *reinterpret_cast<const std::uint64_t*>(listObj + 168);
                auto* arr = *reinterpret_cast<const std::uint32_t**>(listObj + 160);
                for (std::uint64_t k = 0; k < n; ++k) {
                    if (arr[k] == spellId) return 0;
                }
            } else if (hiType == 11u) {
                if (static_cast<std::uint32_t>((guid[1] >> 6) & 0x7FFFFFu) == (spellId & 0x7FFFFFFFu)) return 0;
            } else if (hiType == 5u || hiType == 6u || hiType == 19u) {
                if ((spellId & 0x7FFFFFFFu) == 0u) return 0;
            }
        }
        if (reinterpret_cast<HasAuraFn>(0x141851700ULL)(4695, spellId) ||
            reinterpret_cast<HasAuraFn>(0x141851700ULL)(4712, spellId)) {
            return 0;
        }
    }
    return 1;
}

// 0x1416B67DB (417B) - PartyInfo_RemoveAllMembers
std::uint64_t UI_PartyInfo_RemoveAllMembers(std::uint64_t* party, char notifyLeave) {
    using AllocFn = std::uint32_t*(__fastcall*)(int, int, const char*, int, int, int);
    using LookupNameFn = std::uint64_t(__fastcall*)(std::uint64_t, char*, int, std::uint64_t, std::uint64_t, char*);
    using FreeFn = void(__fastcall*)(std::uint32_t*, std::uint64_t);
    using VoidFn = void(__fastcall*)();
    using GuidFn = void(__fastcall*)(const std::uint64_t*);
    using GuidFlagFn = void(__fastcall*)(const std::uint64_t*, std::uint64_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using ClearFlagFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AddPendFn = void(__fastcall*)(std::uint64_t, const std::uint64_t*, std::uint64_t);
    using RefreshUnitFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using PlayerFn = std::uint64_t(__fastcall*)();
    using LeaveFn = void(__fastcall*)(std::uint64_t);
    using EventFn = void(__fastcall*)(std::uint32_t, const std::uint64_t*);
    using FinalFn = std::uint64_t(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";
    auto* gGroups = reinterpret_cast<std::uint64_t**>(0x1431A6B98ULL);
    for (int i = 0; i < 40; ++i) {
        std::uint64_t m = party[i];
        if (!m) continue;

        std::uint32_t hash = 0x811C9DC5u;
        const char* p = kSrc + 1;
        int ch = 68;
        do {
            hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
            ch = static_cast<unsigned char>(*p++);
        } while (ch);

        std::uint32_t* ctx = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(4, 29, kSrc, static_cast<int>(hash), 426, 0);
        char kept = 0;
        *ctx = reinterpret_cast<const std::uint32_t*>(party)[120];
        char buf[320]{};
        if (reinterpret_cast<LookupNameFn>(0x1416B47B0ULL)(m, buf, 306, 0, reinterpret_cast<std::uint64_t>(ctx), &kept)) {
            reinterpret_cast<VoidFn>(0x141268770ULL)();
        }
        if (!kept) reinterpret_cast<FreeFn>(0x14020A260ULL)(ctx, 4);

        std::uint64_t guid[2]{
            *reinterpret_cast<const std::uint64_t*>(m + 16),
            *reinterpret_cast<const std::uint64_t*>(m + 24),
        };
        reinterpret_cast<GuidFn>(0x14185F8A0ULL)(guid);

        bool inOther = false;
        for (int g = 0; g < 2 && !inOther; ++g) {
            auto* other = gGroups[g];
            if (!other || other == party) continue;
            std::uint32_t oCount = reinterpret_cast<const std::uint32_t*>(other)[94];
            for (std::uint32_t k = 0; k < oCount && k < 40u; ++k) {
                std::uint64_t om = other[k];
                if (om && *reinterpret_cast<const std::uint64_t*>(om + 16) == guid[0] &&
                    *reinterpret_cast<const std::uint64_t*>(om + 24) == guid[1]) {
                    inOther = true;
                    break;
                }
            }
        }
        if (inOther) continue;

        reinterpret_cast<GuidFlagFn>(0x14166A510ULL)(guid, 1);
        std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(guid, 8, kSrc, 457);
        if (obj) {
            std::uint64_t owner = *reinterpret_cast<const std::uint64_t*>(obj + 392);
            std::uint64_t og = owner + (((*reinterpret_cast<const std::uint64_t*>(owner + 8) >> 58) == 0) ? 16ULL : 0ULL);
            if (*reinterpret_cast<const std::uint64_t*>(og + 8) >> 58) {
                std::uint64_t pet = reinterpret_cast<LookupObjFn>(0x141484770ULL)(reinterpret_cast<const void*>(og), 8, kSrc, 460);
                if (pet) {
                    reinterpret_cast<ClearFlagFn>(0x1412F3AC0ULL)(pet, 32);
                    reinterpret_cast<ClearFlagFn>(0x1412F3AC0ULL)(pet, 8);
                } else {
                    reinterpret_cast<AddPendFn>(0x1409C53D0ULL)(0x142D24720ULL, reinterpret_cast<const std::uint64_t*>(og), 1);
                }
            }
            reinterpret_cast<ClearFlagFn>(0x1412F3AC0ULL)(obj, 16);
            reinterpret_cast<ClearFlagFn>(0x1412F3AC0ULL)(obj, 4);
            reinterpret_cast<RefreshUnitFn>(0x1412F7760ULL)(obj, 1);
        } else {
            reinterpret_cast<AddPendFn>(0x1409C53D0ULL)(0x142D24720ULL, guid, 1);
        }
    }

    std::uint64_t player = reinterpret_cast<PlayerFn>(0x141268AF0ULL)();
    if (player) reinterpret_cast<RefreshUnitFn>(0x1412F7760ULL)(player, 1);
    reinterpret_cast<LeaveFn>(0x14162A9A0ULL)(party[61]);
    if (notifyLeave) {
        reinterpret_cast<VoidFn>(0x14162AAA0ULL)();
        reinterpret_cast<VoidFn>(0x14162A8F0ULL)();
    }
    std::uint64_t gGuid[2]{party[45], party[46]};
    reinterpret_cast<EventFn>(0x14109B0C0ULL)(reinterpret_cast<const std::uint32_t*>(party)[120] + 1u, gGuid);
    reinterpret_cast<VoidFn>(0x14109B0E0ULL)();
    reinterpret_cast<VoidFn>(0x14109B1B0ULL)();
    using Refresh1Fn = void(__fastcall*)(std::uint8_t);
    reinterpret_cast<Refresh1Fn>(0x1417ED2C0ULL)(static_cast<std::uint8_t>((reinterpret_cast<const std::uint32_t*>(party)[120] != 0) + 2));
    return reinterpret_cast<FinalFn>(0x141615040ULL)();
}

// 0x14177A6A0 (413B) - ItemSocketInfo_GetNewSocketInfo
std::uint64_t UI_ItemSocketInfo_GetNewSocketInfo(std::uint64_t luaState) {
    using HasArgFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using GetNumFn = double(__fastcall*)(std::uint64_t, std::uint64_t);
    using ErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetItemFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t*, std::uint64_t, std::uint64_t);
    using GetNameFn = void(__fastcall*)(std::uint64_t, char*, int);
    using InitObjFn = void(__fastcall*)(void*);
    using FillFn = void(__fastcall*)(std::uint64_t, void*);
    using PushStrFn = void(__fastcall*)(std::uint64_t, const char*);
    using GetIconFn = std::uint32_t(__fastcall*)(void*, std::uint64_t);
    using PushU32Fn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetInfoFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using MatchFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint16_t, std::uint32_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using PushNilFn = void(__fastcall*)(std::uint64_t);
    using DtorFn = void(__fastcall*)(void*);

    if (!reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 1)) {
        reinterpret_cast<ErrFn>(0x140591520ULL)(luaState, "Usage: GetNewSocketInfo(index)");
        return 0;
    }

    std::uint32_t idx = static_cast<std::uint32_t>(static_cast<int>(reinterpret_cast<GetNumFn>(0x1405909C0ULL)(luaState, 1)) - 1);
    std::uint64_t guid[2]{0, 0};
    if (idx < 3u) {
        const auto* slot = reinterpret_cast<const std::uint64_t*>(0x1431B6310ULL + 16ULL * idx);
        guid[0] = slot[0];
        guid[1] = slot[1];
    }

    std::uint64_t item = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
        guid, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ItemSocketInfo.cpp", 510);
    std::uint64_t tmp[6]{1, 0, 0, 0, 0, 0};
    std::uint64_t info = item ? reinterpret_cast<GetItemFn>(0x14132C120ULL)(item, tmp, 0, 0) : 0;
    if (item && info) {
        char nameBuf[264]{};
        std::uint8_t desc[128]{};
        reinterpret_cast<GetNameFn>(0x14132B410ULL)(item, nameBuf, 256);
        reinterpret_cast<InitObjFn>(0x140C497E0ULL)(desc);
        reinterpret_cast<FillFn>(0x14132C410ULL)(item, desc);
        reinterpret_cast<PushStrFn>(0x14058FC10ULL)(luaState, nameBuf);
        std::uint32_t icon = reinterpret_cast<GetIconFn>(0x14132BAF0ULL)(desc, 0);
        reinterpret_cast<PushU32Fn>(0x140965A60ULL)(luaState, icon);
        std::uint64_t sock = reinterpret_cast<GetInfoFn>(0x1409AA4E0ULL)(0x1431B6390ULL);
        std::uint8_t match = reinterpret_cast<MatchFn>(0x14177B570ULL)(sock, *reinterpret_cast<const std::uint16_t*>(info + 252), idx);
        reinterpret_cast<PushBoolFn>(0x14058F940ULL)(luaState, match);
        reinterpret_cast<DtorFn>(0x1406DAA40ULL)(desc);
    } else {
        reinterpret_cast<PushNilFn>(0x14058FBD0ULL)(luaState);
        reinterpret_cast<PushNilFn>(0x14058FBD0ULL)(luaState);
        reinterpret_cast<PushBoolFn>(0x14058F940ULL)(luaState, 0);
    }
    return 3;
}

// 0x1417FC3E7 (409B) - ContainerFrame_GetContainerItemPurchaseCurrency
std::uint64_t UI_ContainerFrame_GetContainerItemPurchaseCurrency(std::uint64_t luaState) {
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
    using GetRecFn = int*(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, void*);
    using GetQtyFn = std::uint32_t(__fastcall*)(std::uint32_t, int*);
    using PushU32Fn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetFieldFn = void(__fastcall*)(int*, std::uint64_t);
    using PushNumFn = void(__fastcall*)(std::uint64_t);
    using PushStrFn = void(__fastcall*)(std::uint64_t, const char*);

    if (!reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 1) ||
        !reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 2) ||
        !reinterpret_cast<HasArgFn>(0x14058F500ULL)(luaState, 3)) {
        reinterpret_cast<ErrFn>(0x140591520ULL)(luaState, "Usage: Script_GetContainerItemPurchaseCurrency(bag, slot, itemIndex[, isEquipped])");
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
    const auto* ids = reinterpret_cast<const std::uint32_t*>(ext + 48);
    for (int i = 0; i < 5; ++i) {
        std::uint32_t currId = ids[i];
        if (static_cast<int>(currId) <= 0) continue;
        if (seen != targetIdx) {
            ++seen;
            continue;
        }
        char dummy = 0;
        int* rec = reinterpret_cast<GetRecFn>(0x1408638B0ULL)(0x142CF5070ULL, currId, 0, &dummy);
        if (!rec) continue;
        std::uint32_t qty = reinterpret_cast<GetQtyFn>(0x141773380ULL)(currId, rec);
        reinterpret_cast<PushU32Fn>(0x140965A60ULL)(luaState, qty);
        reinterpret_cast<GetFieldFn>(0x1407C6A70ULL)(rec, 8);
        reinterpret_cast<PushNumFn>(0x14058FBF0ULL)(luaState);
        const char* name = rec[0] ? (reinterpret_cast<const char*>(rec) + rec[0]) : reinterpret_cast<const char*>(0x1425E1A15ULL);
        reinterpret_cast<PushStrFn>(0x14058FC10ULL)(luaState, name);
        return 3;
    }
    return 0;
}

// 0x141A375A2 (407B) - CameraEffectManager_Update
void UI_CameraEffectManager_Update(std::uint64_t mgr, const std::uint32_t* posA, const std::uint32_t* posB, int p4, int p5) {
    using TickFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using ReleaseSlotFn = void(__fastcall*)(std::uint32_t, std::uint32_t);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, void*);
    using GetMetaFn = std::uint64_t(__fastcall*)();
    using GetBitFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using FindMapFn = void(__fastcall*)(std::uint64_t*, void*, int*);
    using HashFn = std::uint8_t(__fastcall*)();
    using FindObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint64_t);
    using GetVecFn = void(__fastcall*)(std::uint64_t, float*);
    using EffectCbFn = void(__fastcall*)(std::uint32_t, std::uint64_t);

    std::uint32_t now = reinterpret_cast<TickFn>(0x14097AA80ULL)(mgr);
    *reinterpret_cast<std::uint64_t*>(mgr + 16) = *reinterpret_cast<const std::uint64_t*>(posA);
    *reinterpret_cast<std::uint32_t*>(mgr + 24) = posA[2];
    *reinterpret_cast<std::uint64_t*>(mgr + 28) = *reinterpret_cast<const std::uint64_t*>(posB);
    *reinterpret_cast<std::uint32_t*>(mgr + 36) = posB[2];
    *reinterpret_cast<int*>(mgr + 40) = p4;
    *reinterpret_cast<int*>(mgr + 44) = p5;

    std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(mgr + 48);
    std::uint64_t node = *reinterpret_cast<const std::uint64_t*>(head + 8);
    while (node != head) {
        std::uint32_t endTime = *reinterpret_cast<const std::uint32_t*>(node + 28);
        if (!*reinterpret_cast<const std::uint32_t*>(node + 24) || (endTime && endTime < now)) {
            auto cb = *reinterpret_cast<EffectCbFn*>(node + 72);
            if (cb) {
                cb(*reinterpret_cast<const std::uint32_t*>(node + 16), *reinterpret_cast<const std::uint64_t*>(node + 64));
                head = *reinterpret_cast<const std::uint64_t*>(mgr + 48);
            }
            std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(node + 8);
            std::uint64_t prev = *reinterpret_cast<const std::uint64_t*>(node);
            *reinterpret_cast<std::uint64_t*>(prev + 8) = next;
            *reinterpret_cast<std::uint64_t*>(next) = prev;
            std::uint64_t pool = *reinterpret_cast<const std::uint64_t*>(0x143245288ULL);
            std::uint32_t idxOff = *reinterpret_cast<const std::uint32_t*>(pool + 8);
            _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(pool + 16), -1);
            reinterpret_cast<ReleaseSlotFn>(0x1411F7040ULL)(
                *reinterpret_cast<const std::uint32_t*>(pool + 40),
                *reinterpret_cast<const std::uint32_t*>(idxOff + node - 4));
            --(*reinterpret_cast<std::uint64_t*>(head + 16));
            node = next;
            continue;
        }

        int dummy = p5;
        std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1408638B0ULL)(
            0x142D05D70ULL, *reinterpret_cast<const std::uint32_t*>(node + 20), 0, &dummy);
        if (rec) {
            std::uint64_t meta = reinterpret_cast<GetMetaFn>(0x14080CB80ULL)();
            std::uint64_t sec = *reinterpret_cast<const std::uint64_t*>(meta + 320);
            std::uint8_t flagVal = 0;
            if (!sec || rec - *reinterpret_cast<const std::uint64_t*>(sec + 8) >=
                static_cast<std::uint64_t>(*reinterpret_cast<const std::uint32_t*>(sec + 48) * *reinterpret_cast<const std::uint32_t*>(sec + 64))) {
                std::uint32_t off = **reinterpret_cast<const std::uint32_t**>(*reinterpret_cast<const std::uint64_t*>(meta + 8) + 32);
                flagVal = *reinterpret_cast<const std::uint8_t*>(off + rec);
            } else {
                const auto* fld = *reinterpret_cast<const std::uint32_t**>(meta + 16);
                std::uint32_t bitOff = fld[3];
                std::uint32_t bits = fld[4];
                std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>((bitOff >> 3) + rec);
                switch (fld[2]) {
                    case 1:
                        flagVal = static_cast<std::uint8_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                        break;
                    case 2: {
                        int key = reinterpret_cast<GetBitFn>(0x140863740ULL)(meta, rec);
                        auto* map = *reinterpret_cast<std::uint64_t**>(meta + 88);
                        std::uint64_t out[2]{0, 0};
                        reinterpret_cast<FindMapFn>(0x14022D8A0ULL)(map, out, &key);
                        flagVal = (out[1] == map[1] + 8ULL * map[0])
                            ? static_cast<std::uint8_t>(fld[3])
                            : *reinterpret_cast<const std::uint8_t*>(out[1] + 4);
                        break;
                    }
                    case 3: {
                        std::uint32_t idx = static_cast<std::uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                        std::uint64_t tbl = **reinterpret_cast<const std::uint64_t**>(meta + 40);
                        flagVal = *reinterpret_cast<const std::uint8_t*>(tbl + 4ULL * idx);
                        break;
                    }
                    case 5: {
                        std::uint8_t sign = static_cast<std::uint8_t>(1u << (bits - 1));
                        std::uint8_t v = static_cast<std::uint8_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                        flagVal = static_cast<std::uint8_t>((sign ^ v) - sign);
                        break;
                    }
                    default: break;
                }
            }
            if ((flagVal & 1u) && (*reinterpret_cast<const std::uint64_t*>(node + 48) || *reinterpret_cast<const std::uint64_t*>(node + 56))) {
                std::uint32_t tag = reinterpret_cast<HashFn>(0x14020A9A0ULL)();
                std::uint64_t target = reinterpret_cast<FindObjFn>(0x141484700ULL)(
                    node + 48, tag, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraEffectManager.cpp", 494);
                if (target) {
                    float vec[3]{};
                    std::uint64_t inner = *reinterpret_cast<const std::uint64_t*>(target + 48);
                    reinterpret_cast<GetVecFn>((*reinterpret_cast<void***>(inner))[1])(inner, vec);
                    if (std::fabs(vec[0] * vec[0] + vec[1] * vec[1] + vec[2] * vec[2]) >= 0.00000023841858f) {
                        *reinterpret_cast<float*>(node + 36) = vec[0];
                        *reinterpret_cast<float*>(node + 40) = vec[1];
                        *reinterpret_cast<float*>(node + 44) = vec[2];
                    }
                }
            }
        }
        node = *reinterpret_cast<const std::uint64_t*>(node + 8);
        head = *reinterpret_cast<const std::uint64_t*>(mgr + 48);
    }
}

} // namespace wow
