#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace wow {

// 0x1416DB279 (711B) - PvpInfo_UpdateArenaOpponents
void UI_PvpInfo_UpdateArenaOpponents(std::uint64_t pkt) {
    struct Guid128 { std::uint64_t lo, hi; };
    struct Entry { Guid128 guid; std::uint8_t pad[8]; std::uint8_t flags; std::uint8_t role; std::uint8_t rest[6]; };
    using CopyVecFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using GetActiveFn = std::uint64_t(__fastcall*)();
    using ApplySlotFn = void(__fastcall*)(const Guid128*);
    using LookupFn = std::uint64_t(__fastcall*)(const Guid128*, std::uint64_t, const char*, std::uint64_t);
    using GetFactionFn = int(__fastcall*)(std::uint64_t);
    using ClearFn = void(__fastcall*)(void*);
    using FireStrFn = void(__fastcall*)(const char*, const char*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PvpInfo.cpp";
    reinterpret_cast<CopyVecFn>(0x1416CFDD0ULL)(0x1431ADF60ULL, pkt + 32);
    if (*reinterpret_cast<const std::uint8_t*>(0x1431AD12CULL) == 4) return;

    const std::uint64_t player = reinterpret_cast<GetActiveFn>(0x141268AF0ULL)();
    const auto* entries = *reinterpret_cast<const Entry* const*>(0x1431ADF60ULL);
    const std::uint64_t count = *reinterpret_cast<const std::uint64_t*>(0x1431ADF68ULL);
    auto* slots = reinterpret_cast<Guid128*>(0x1431AD860ULL);
    auto fApply = reinterpret_cast<ApplySlotFn>(0x1416D3830ULL);
    auto fLookup = reinterpret_cast<LookupFn>(0x141484770ULL);
    auto fFaction = reinterpret_cast<GetFactionFn>(0x141243BCCULL);

    bool used[15]{};
    bool roleSeen[8]{};
    for (std::uint64_t i = 0; i < count; ++i) {
        int r = static_cast<int>(entries[i].role);
        if (r >= 2 && r <= 6 && !roleSeen[r]) {
            roleSeen[r] = true;
            const Guid128& g = entries[i].guid;
            const Guid128& cur = slots[r - 2];
            if (cur.lo != g.lo || cur.hi != g.hi) fApply(&g);
        }
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        if (entries[i].role != 1) continue;
        Guid128 g = entries[i].guid;
        std::uint64_t u = fLookup(&g, 16, kSrc, 1980);
        if (u && player && fFaction(u) == fFaction(player)) {
            int s = 0;
            while (s < 15 && used[s]) ++s;
            if (s < 15) {
                used[s] = true;
                if (slots[s].lo != g.lo || slots[s].hi != g.hi) fApply(&g);
            }
        }
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        if (entries[i].role != 1) continue;
        Guid128 g = entries[i].guid;
        std::uint64_t u = fLookup(&g, 16, kSrc, 2001);
        if (u && player && fFaction(u) != fFaction(player)) {
            int s = 1;
            while (s < 15 && used[s]) ++s;
            if (s < 15) {
                used[s] = true;
                if (slots[s].lo != g.lo || slots[s].hi != g.hi) fApply(&g);
            }
        }
    }
    auto* meta = reinterpret_cast<std::uint8_t*>(0x1431AD990ULL);
    for (int s = 0; s < 15; ++s) {
        if (used[s]) continue;
        auto* mGuid = reinterpret_cast<Guid128*>(meta + 32 * s);
        if ((slots[s].hi >> 58) || (mGuid->hi >> 58)) {
            if (slots[s].hi >> 58) reinterpret_cast<ClearFn>(0x14185F8A0ULL)(&slots[s]);
            std::memset(meta + 32 * s, 0, 32);
            slots[s] = {0, 0};
            char tok[32]{};
            std::snprintf(tok, sizeof(tok), "arena%d", s + 1);
            reinterpret_cast<FireStrFn>(0x14109B390ULL)(tok, "cleared");
            std::snprintf(tok, sizeof(tok), "arenapet%d", s + 1);
            reinterpret_cast<FireStrFn>(0x14109B390ULL)(tok, "cleared");
        }
    }
}

// 0x1417AD97C (700B) - PaperDoll_PickupInventoryItem
int UI_PaperDoll_PickupInventoryItem(std::uint32_t slot, std::uint64_t /*unused*/) {
    struct Guid128 { std::uint64_t lo, hi; };
    using GetActiveFn = std::uint64_t(__fastcall*)();
    using GetCursorItemFn = void(__fastcall*)(Guid128*, Guid128*, std::uint32_t*);
    using GetCursorStateFn = void(__fastcall*)(int*, std::uint32_t*);
    using ClearSlotFn = void(__fastcall*)(std::uint32_t);
    using LookupFn = std::uint64_t(__fastcall*)(const Guid128*, std::uint64_t, const char*, std::uint64_t);
    using ResetCursorFn = void(__fastcall*)(int);
    using GetBagCapFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetTradeObjFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using TradeSendFn = void(__fastcall*)(const Guid128*, int, int, const Guid128*, int);
    using SetSwapPendingFn = void(__fastcall*)(const Guid128*, int);
    using SwapBagItemFn = void(__fastcall*)(std::uint64_t, const Guid128*, const Guid128*, std::uint32_t, const Guid128*, std::uint32_t, int);
    using AutoEquipFn = void(__fastcall*)(std::uint64_t, const Guid128*, const Guid128*, std::uint32_t, const Guid128*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PaperDollInfoFrame.cpp";
    std::uint64_t player = reinterpret_cast<GetActiveFn>(0x141268AF0ULL)();
    if (!player || !*reinterpret_cast<const std::uint32_t*>(0x143170A54ULL)) return 0;
    const Guid128 bankCheck = *reinterpret_cast<const Guid128*>(0x1431EE4B0ULL);
    if ((slot - 75u) <= 5u && !(bankCheck.hi >> 58)) return 0;

    Guid128 curItem{0, 0}, curBag{0, 0};
    std::uint32_t curSlot = 0;
    reinterpret_cast<GetCursorItemFn>(0x1415DC9F0ULL)(&curItem, &curBag, &curSlot);
    int curType = 0;
    std::uint32_t curSub = 0;
    reinterpret_cast<GetCursorStateFn>(0x1415DCAD0ULL)(&curType, &curSub);

    const Guid128 playerGuid = *reinterpret_cast<const Guid128*>(*reinterpret_cast<const std::uint64_t*>(player + 16));
    Guid128 slotGuid{0, 0};
    if (slot == 255u) slotGuid = playerGuid;
    else if (slot < *reinterpret_cast<const std::uint32_t*>(player + 167904)) {
        slotGuid = *reinterpret_cast<const Guid128*>(*reinterpret_cast<const std::uint64_t*>(player + 167912) + 16ULL * slot);
    }

    if (!(slotGuid.hi >> 58)) {
        reinterpret_cast<ClearSlotFn>(0x1417AD2A0ULL)(slot);
        return 0;
    }

    auto fLookup = reinterpret_cast<LookupFn>(0x141484770ULL);
    auto fReset = reinterpret_cast<ResetCursorFn>(0x1415D6B20ULL);
    std::uint64_t obj = fLookup(&slotGuid, 2, kSrc, 644);
    if ((obj && ((*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(obj + 392) + 92) & 0x800u) || *reinterpret_cast<const std::uint16_t*>(obj + 2258))) ||
        (slotGuid.lo == curItem.lo && slotGuid.hi == curItem.hi)) {
        fReset(1);
        return 1;
    }
    if (!(curItem.hi >> 58) && !curType) {
        fReset(1);
        return 0;
    }

    std::uint32_t maxBank = reinterpret_cast<GetBagCapFn>(0x1413D0680ULL)(player + 167904) + 22u;
    if ((slotGuid.lo == curBag.lo && slotGuid.hi == curBag.hi) &&
        ((playerGuid.lo != curBag.lo || playerGuid.hi != curBag.hi) || (curSlot >= 23u && curSlot <= maxBank))) {
        fReset(1);
        return 1;
    }

    if (!(curItem.hi >> 58)) {
        if (*reinterpret_cast<const std::uint8_t*>(0x143170A50ULL) == 5) {
            Guid128 tradeGuid = *reinterpret_cast<const Guid128*>(0x1431B6CE8ULL);
            std::uint64_t tradeObj = reinterpret_cast<GetTradeObjFn>(0x1417A7D60ULL)(curSub);
            if ((tradeGuid.hi >> 58) && tradeObj) {
                reinterpret_cast<TradeSendFn>(0x14125B78CULL)(&tradeGuid, static_cast<int>(tradeObj), *reinterpret_cast<const int*>(tradeObj + 148), &slotGuid, 255);
            }
        }
        fReset(1);
        return 0;
    }

    auto fSwap = reinterpret_cast<SwapBagItemFn>(0x141271D80ULL);
    auto fPend = reinterpret_cast<SetSwapPendingFn>(0x1415E5490ULL);
    if (slot != 255u) {
        if ((playerGuid.lo == curBag.lo && playerGuid.hi == curBag.hi) && (curSlot - 19u) <= 3u) {
            fPend(&slotGuid, 1);
            fSwap(player, &curItem, &curBag, curSlot, &playerGuid, slot, 0);
            return 1;
        }
        std::uint64_t cObj = fLookup(&curItem, 2, kSrc, 673);
        const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BD3C0ULL);
        if (cObj && (typeFlags[*reinterpret_cast<const std::uint8_t*>(cObj + 32)] & 4u)) {
            fPend(&slotGuid, 1);
            fSwap(player, &curItem, &curBag, curSlot, &playerGuid, slot, 0);
            return 1;
        }
    }

    int pendMode = *reinterpret_cast<const int*>(0x1431709E4ULL);
    if (pendMode) {
        fSwap(player, &curItem, &curBag, curSlot, &slotGuid, 255, pendMode);
    } else {
        reinterpret_cast<AutoEquipFn>(0x141264FA0ULL)(player, &curItem, &curBag, curSlot, &slotGuid);
    }
    fReset(0);
    return 1;
}

// 0x1416F4700 (661B) - PetInfo_IsActionUsable
bool UI_PetInfo_IsActionUsable(const std::uint32_t* actionPtr) {
    struct Guid128 { std::uint64_t lo, hi; };
    using PetCheckFn = std::uint32_t(__fastcall*)(int, int);
    using LookupFn = std::uint64_t(__fastcall*)(const Guid128*, std::uint64_t, const char*, std::uint64_t);
    using GetSpellRecFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using HasAttrFn = std::uint8_t(__fastcall*)(std::uint64_t, int, std::uint64_t);
    using CondFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t);
    using CanCastFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, int, int, int, int, std::uint8_t, Guid128);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";
    if (!actionPtr) return true;
    int type = static_cast<int>(reinterpret_cast<const std::uint8_t*>(actionPtr)[3] & 0x3Fu);
    bool isSpell = (type == 1) || (type >= 8 && type <= 17);
    if (!isSpell) {
        return reinterpret_cast<PetCheckFn>(0x1416F49A0ULL)(0, 0) != 0;
    }
    if (!reinterpret_cast<PetCheckFn>(0x1416F49A0ULL)(1, 0)) return false;

    std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(0x1431AE288ULL);
    if (!count) return true;
    const auto* guids = *reinterpret_cast<const Guid128* const*>(0x1431AE290ULL);
    std::uint32_t spellId = *actionPtr & 0xFFFFFFu;
    std::uint32_t c1 = 0, c2 = 0, c3 = 0, unavail = 0;
    auto fLookup = reinterpret_cast<LookupFn>(0x141484770ULL);
    auto fHasAttr = reinterpret_cast<HasAttrFn>(0x142375980ULL);
    auto fRec = reinterpret_cast<GetSpellRecFn>(0x1423759E0ULL);

    for (std::uint32_t i = 0; i < count; ++i) {
        Guid128 g = guids[i];
        std::uint64_t pet = fLookup(&g, 8, kSrc, 508);
        if (!pet) return false;
        std::uint64_t rec = fRec(spellId);
        std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(pet + 392) + 356);
        if ((flags & 0x40000u) && !fHasAttr(rec, 5, 8) && !reinterpret_cast<CondFn>(0x1410C6440ULL)(pet, spellId, 0)) ++c1;
        else if ((flags & 0x800000u) && !fHasAttr(rec, 5, 0x20000) && !reinterpret_cast<CondFn>(0x1410C62B0ULL)(pet, spellId, 0)) ++c2;
        else if ((flags & 0x400000u) && !fHasAttr(rec, 5, 0x40000) && !reinterpret_cast<CondFn>(0x1410C6290ULL)(pet, spellId, 0)) ++c3;
        if (!reinterpret_cast<CanCastFn>(0x1410D9A90ULL)(pet, spellId, *reinterpret_cast<const std::uint64_t*>(pet + 392) + 128, 0, 1, 1, 0, 0, g)) ++unavail;
    }
    if ((c1 && c1 == count) || (c2 && c2 == count) || (c3 && c3 == count)) return false;
    return unavail != count;
}

// 0x1416D5A20 (653B) - PvpInfo_GetUnitLossOfControlCooldown
bool UI_PvpInfo_GetUnitLossOfControlCooldown(std::uint64_t guidPtr, int spellId, double* outStart, double* outDuration) {
    using LookupFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using GetArrFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetCntFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetPtrFn = const std::uint32_t*(__fastcall*)(std::uint64_t);
    using GetTimeFn = int(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PvpInfo.cpp";
    std::uint64_t unit = reinterpret_cast<LookupFn>(0x141484770ULL)(guidPtr, 16, kSrc, 2563);
    if (!unit) return false;
    std::uint64_t arr = reinterpret_cast<GetArrFn>(0x1402DA9C0ULL)(unit + 59808);
    auto** v = *reinterpret_cast<void***>(arr);
    std::uint32_t cnt = reinterpret_cast<GetCntFn>(v[2])(arr);
    if (!cnt) return false;
    const std::uint32_t* cur = reinterpret_cast<GetPtrFn>(v[12])(arr);
    const std::uint32_t* end = cur + 8ULL * cnt;
    while (cur != end && static_cast<int>(*cur) != spellId) cur += 8;
    if (cur == end) return false;

    int start = 0, dur = 0;
    if (cur[5]) {
        start = static_cast<int>(cur[5]) + *reinterpret_cast<const int*>(0x1431ADC90ULL);
        int d1 = static_cast<int>(cur[6]);
        int d2 = static_cast<int>(cur[7]);
        if (d1) {
            dur = d1 - static_cast<int>(cur[5]);
            if (d2 && (d1 - d2) <= 0) dur = d2 - static_cast<int>(cur[5]);
        } else if (d2) {
            dur = d2 - static_cast<int>(cur[5]);
        }
    }
    int now = reinterpret_cast<GetTimeFn>(0x14097AA80ULL)();
    if (now - start - dur > 0) { start = 0; dur = 0; }
    *outStart = static_cast<double>(start) * 0.001;
    *outDuration = static_cast<double>(dur) * 0.001;
    return true;
}

// 0x14194C0F1 (650B) - CameraManager_Init
void UI_CameraManager_Init(std::uint64_t self) {
    using IterInitFn = std::uint32_t*(__fastcall*)(std::uint64_t, void*);
    using IterGetFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t*);
    using IterKeyFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t*);
    using IterNextFn = void(__fastcall*)(std::uint64_t, std::uint32_t*);
    using FilterFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using AllocPoolFn = std::uint64_t(__fastcall*)(std::uint64_t, int, const char*, int, int);
    using CreateModeFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);
    using HashNewFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);
    using GetDefFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using CtorCamFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using CtorDescFn = void(__fastcall*)(void*);
    using SetModeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, void*);
    using VoidFn = void(__fastcall*)(void*);
    using RegCbFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);

    auto& inited = *reinterpret_cast<std::uint8_t*>(0x1431F6980ULL);
    if (inited) return;
    *reinterpret_cast<float*>(self + 84) = 1.0f;
    inited = 1;

    std::uint64_t db = *reinterpret_cast<const std::uint64_t*>(0x142D094F0ULL);
    if (db) {
        std::uint8_t dummy = 0;
        std::uint32_t it = *reinterpret_cast<IterInitFn>(0x1408824F0ULL)(db, &dummy);
        auto** v = *reinterpret_cast<void***>(db);
        while (it != 0xFFFFFFFEu) {
            std::uint64_t rec = reinterpret_cast<IterGetFn>(v[11])(db, &it);
            std::uint32_t key = reinterpret_cast<IterKeyFn>(v[12])(db, &it);
            if (rec && key && reinterpret_cast<FilterFn>(0x14194A550ULL)(rec + 24)) {
                std::uint64_t buf = reinterpret_cast<AllocPoolFn>(0x142362A20ULL)(0x1431F6938ULL, 0, reinterpret_cast<const char*>(0x142C3ACC0ULL), -2, 1);
                std::uint64_t mode = reinterpret_cast<CreateModeFn>(0x14194A9C0ULL)(self, buf, key, rec);
                std::uint64_t node = reinterpret_cast<HashNewFn>(0x14194B2E0ULL)(0x142BBF4A0ULL, key, 0, 0);
                *reinterpret_cast<std::uint32_t*>(node + 40) = key;
                *reinterpret_cast<std::uint64_t*>(node + 48) = mode;
            }
            reinterpret_cast<IterNextFn>(v[10])(db, &it);
        }
    }

    auto fGetDef = reinterpret_cast<GetDefFn>(0x14194B900ULL);
    std::uint64_t d0 = fGetDef(0x1431F6960ULL);
    *reinterpret_cast<float*>(d0 + 4) = 0.0f;
    *reinterpret_cast<float*>(d0 + 8) = 2.0f;
    std::uint64_t baseDef = *reinterpret_cast<const std::uint64_t*>(0x1431F6968ULL) + 40ULL * (*reinterpret_cast<const std::uint32_t*>(0x1431F6960ULL));
    std::memcpy(reinterpret_cast<void*>(d0), reinterpret_cast<const void*>(baseDef), 40);
    *reinterpret_cast<float*>(d0 + 4) = 1.75f;
    *reinterpret_cast<float*>(d0 + 8) = 0.25f;
    *reinterpret_cast<float*>(d0 + 12) = 0.5f;
    *reinterpret_cast<float*>(d0 + 16) = 0.7f;

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraManager.cpp";
    const char* p = kSrc + 1; std::uint32_t h = 2166136261u; std::uint32_t c = 'D';
    while (c) { h = 16777619u * (h ^ c); c = static_cast<std::uint8_t>(*p++); }
    *reinterpret_cast<std::uint64_t*>(self + 224) = reinterpret_cast<CtorCamFn>(0x141A38FD0ULL)(
        reinterpret_cast<AllocFn>(0x14020B0A0ULL)(88, 3, kSrc, h, 123, 0));
    *reinterpret_cast<std::uint64_t*>(self + 232) = reinterpret_cast<CtorCamFn>(0x141A38FD0ULL)(
        reinterpret_cast<AllocFn>(0x14020B0A0ULL)(88, 3, kSrc, h, 124, 0));

    std::uint8_t desc[84]{};
    reinterpret_cast<CtorDescFn>(0x141966B00ULL)(desc + 44);
    *reinterpret_cast<std::uint64_t*>(desc + 32) = self + 4;
    *reinterpret_cast<int*>(desc + 80) = (*reinterpret_cast<const std::uint8_t*>(self + 241) != 0) ? 1 : 0;

    int bucketCnt = *reinterpret_cast<const int*>(0x142BBF4E8ULL);
    if (bucketCnt != -1) {
        std::uint64_t tbl = *reinterpret_cast<const std::uint64_t*>(0x142BBF4D0ULL);
        std::uint32_t b = 692u % static_cast<std::uint32_t>(bucketCnt);
        std::uint64_t cur = *reinterpret_cast<const std::uint64_t*>(tbl + 24ULL * b + 16);
        while (!(cur & 1u) && cur) {
            if (*reinterpret_cast<const std::uint32_t*>(cur + 40) == 692u) {
                *reinterpret_cast<std::uint8_t*>(self + 241) = static_cast<std::uint8_t>(*reinterpret_cast<const int*>(desc + 80));
                reinterpret_cast<SetModeFn>(0x141A39F40ULL)(*reinterpret_cast<const std::uint64_t*>(self + 232), 0, *reinterpret_cast<const std::uint64_t*>(cur + 48), desc);
                break;
            }
            cur = *reinterpret_cast<const std::uint64_t*>(cur + *reinterpret_cast<const int*>(tbl + 24ULL * b) + 8);
        }
    }
    void* obj = *reinterpret_cast<void**>(0x142BC1308ULL);
    reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(obj))[7])(obj);
    reinterpret_cast<RegCbFn>(0x140860A60ULL)(0x142D093B0ULL, 0x14194BA30ULL, 0);
}

// 0x1416810F1 (635B) - Commentator_OnPlayerUpdated
void UI_Commentator_OnPlayerUpdated(std::uint64_t msg) {
    using AddFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using GetMatchFn = void(__fastcall*)(std::uint64_t, void*, std::uint64_t*);
    using LookupFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using VisFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using RefreshFn = void(__fastcall*)(std::uint64_t);
    using NotifyFn = void(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CommentatorFrame.cpp";
    std::uint32_t f1 = *reinterpret_cast<const std::uint32_t*>(msg + 32);
    std::uint64_t f2 = *reinterpret_cast<const std::uint64_t*>(msg + 36);
    std::uint32_t f3 = *reinterpret_cast<const std::uint32_t*>(msg + 44);
    std::uint64_t f4 = *reinterpret_cast<const std::uint64_t*>(msg + 48);

    const std::uint32_t numT = *reinterpret_cast<const std::uint32_t*>(0x1431A5F98ULL);
    const std::uint64_t tBase = *reinterpret_cast<const std::uint64_t*>(0x1431A5FA0ULL);
    auto fAdd = reinterpret_cast<AddFn>(0x1416814E0ULL);

    for (std::uint32_t i = 0; i < numT; ++i) {
        std::uint64_t t = tBase + 56ULL * i;
        std::uint32_t numP = *reinterpret_cast<const std::uint32_t*>(t + 24);
        std::uint64_t pBase = *reinterpret_cast<const std::uint64_t*>(t + 32);
        for (std::uint32_t j = 0; j < numP; ++j) {
            std::uint64_t e = pBase + 80ULL * j;
            if (*reinterpret_cast<const std::uint32_t*>(e + 8) == f1 &&
                *reinterpret_cast<const std::uint32_t*>(e + 12) == static_cast<std::uint32_t>(f2) &&
                *reinterpret_cast<const std::uint32_t*>(e + 16) == static_cast<std::uint32_t>(f2 >> 32) &&
                *reinterpret_cast<const std::uint32_t*>(e + 20) == f3 &&
                *reinterpret_cast<const std::uint64_t*>(e) == f4) {
                fAdd(0x1431A5EC0ULL, e, msg);
                break;
            }
        }
    }

    if (*reinterpret_cast<const std::uint8_t*>(msg + 80)) {
        auto fGetMatch = reinterpret_cast<GetMatchFn>(0x141683390ULL);
        auto fLookup = reinterpret_cast<LookupFn>(0x141484770ULL);
        auto applyTeam = [&](std::uint64_t fnAddr, int line1, int line2) {
            std::uint64_t dummy = 0, match = 0;
            fGetMatch(0x1431A5EC0ULL, &dummy, &match);
            if (!match) return;
            for (int side = 0; side < 2; ++side) {
                std::uint32_t cnt = *reinterpret_cast<const std::uint32_t*>(match + 40 + 24 * side);
                std::uint64_t arr = *reinterpret_cast<const std::uint64_t*>(match + 32 + 24 * side);
                for (std::uint32_t i = 0; i < cnt; ++i) {
                    std::uint64_t e = arr + 432ULL * i;
                    std::uint64_t u = fLookup(e, 8, kSrc, static_cast<std::uint64_t>(line1));
                    if (!u) continue;
                    reinterpret_cast<VisFn>(fnAddr)(u, 1024);
                    auto* d = *reinterpret_cast<std::uint64_t**>(u + 392);
                    std::uint64_t* pGuid = ((d[1] >> 58) == 0) ? (d + 2) : d;
                    if ((pGuid[0] || pGuid[1]) && fLookup(reinterpret_cast<std::uint64_t>(pGuid), 8, kSrc, static_cast<std::uint64_t>(line2))) {
                        reinterpret_cast<VisFn>(fnAddr)(u, 1024);
                    }
                }
            }
        };
        applyTeam(0x1412F3AC0ULL, 2155, 2159);
        *reinterpret_cast<std::uint64_t*>(0x1431A5FB8ULL) = f4;
        *reinterpret_cast<std::uint32_t*>(0x1431A5FC0ULL) = f1;
        *reinterpret_cast<std::uint64_t*>(0x1431A5FC4ULL) = f2;
        *reinterpret_cast<std::uint32_t*>(0x1431A5FCCULL) = f3;
        fAdd(0x1431A5EC0ULL, 0x1431A5FB8ULL, msg);
        *reinterpret_cast<std::uint32_t*>(0x1431A6008ULL) = f1;
        *reinterpret_cast<std::uint64_t*>(0x1431A600CULL) = f2;
        *reinterpret_cast<std::uint32_t*>(0x1431A6014ULL) = f3;
        applyTeam(0x1412E7F70ULL, 2173, 2177);

        std::uint64_t dummy = 0, match = 0;
        fGetMatch(0x1431A5EC0ULL, &dummy, &match);
        if (match) {
            for (int side = 0; side < 2; ++side) {
                std::uint32_t cnt = *reinterpret_cast<const std::uint32_t*>(match + 40 + 24 * side);
                for (std::uint32_t i = 0; i < cnt; ++i) {
                    reinterpret_cast<RefreshFn>(0x141687100ULL)(0x1431A5EC0ULL);
                }
            }
        }
    }
    reinterpret_cast<NotifyFn>(0x141098F60ULL)();
}

} // namespace wow
