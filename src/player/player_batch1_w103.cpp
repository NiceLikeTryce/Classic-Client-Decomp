#include "wow/player.h"

#include <cstdint>
#include <cstring>

// 0x14126B870 (568B) - ActivePlayer_SwapPendingBagItem
void __fastcall ActivePlayer_SwapPendingBagItem(std::uint8_t* player, std::uint8_t* dstItem) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetBagFn = std::uint8_t(__fastcall*)(std::uint8_t*, const std::uint64_t*, std::uint8_t*);
    using InitPktFn = void(__fastcall*)(void*);
    using PushSlotFn = void(__fastcall*)(void*, std::uint64_t);
    using SendPktFn = void(__fastcall*)(void*);
    using ClearCursorFn = void(__fastcall*)(void*, std::uint64_t);
    using NotifyFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp";

    auto* pendingGuid = reinterpret_cast<std::uint64_t*>(0x142F88B30ULL);
    std::uint8_t* srcItem = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(pendingGuid, 2ULL, kSrcPath, 6333);
    if (!srcItem || !dstItem) {
        return;
    }

    const auto* dstData = *reinterpret_cast<const std::uint8_t* const*>(dstItem + 392);
    if ((*reinterpret_cast<const std::uint32_t*>(dstData + 92) & 0x800u) != 0u ||
        *reinterpret_cast<const std::uint16_t*>(dstItem + 2258) != 0u) {
        return;
    }

    auto findInvSlot = [&](const std::uint64_t* guid) -> std::uint8_t {
        std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(player + 167904);
        const auto* slots = *reinterpret_cast<const std::uint64_t* const*>(player + 167912);
        for (std::uint32_t i = 0; i < count; ++i) {
            if (slots[i * 2] == guid[0] && slots[i * 2 + 1] == guid[1]) {
                return static_cast<std::uint8_t>(i);
            }
        }
        return 0xFFu;
    };

    auto getBag = reinterpret_cast<GetBagFn>(0x141268C30ULL);
    const auto* srcGuid = reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint8_t* const*>(srcItem + 392) + 16);
    std::uint8_t srcSlot = findInvSlot(srcGuid);
    std::uint64_t tmpGuid[2]{ srcGuid[0], srcGuid[1] };
    std::uint8_t srcBag = getBag(player, tmpGuid, srcItem);

    const auto* dstGuid = reinterpret_cast<const std::uint64_t*>(dstData + 16);
    std::uint8_t dstSlot = findInvSlot(dstGuid);
    tmpGuid[0] = dstGuid[0];
    tmpGuid[1] = dstGuid[1];
    std::uint8_t dstBag = getBag(player, tmpGuid, dstItem);

    std::uint8_t pkt[32]{};
    reinterpret_cast<InitPktFn>(0x1424D4150ULL)(pkt);
    struct InvList { std::uint8_t* data; std::uint64_t size; std::int64_t cap; std::uint64_t pad; } list{};
    reinterpret_cast<PushSlotFn>(0x141274470ULL)(&list, 2ULL);
    list.data[0] = srcSlot;
    list.data[1] = srcBag;
    list.data[2] = dstSlot;
    list.data[3] = dstBag;
    reinterpret_cast<SendPktFn>(0x1402BD910ULL)(pkt);

    reinterpret_cast<ClearCursorFn>(0x1415F3A00ULL)(pendingGuid, 1ULL);
    pendingGuid[0] = 0ULL;
    pendingGuid[1] = 0ULL;
    reinterpret_cast<NotifyFn>(0x141A33A60ULL)(1ULL);
    reinterpret_cast<NotifyFn>(0x141A339D0ULL)(1ULL);
    if (list.cap >= 0) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(reinterpret_cast<std::uint64_t>(list.data), ".?AUJamInvItem@@", 0xFFFFFFFAULL);
    }
}

// 0x1409D8170 (496B) - PlayerTargeting_FindNextMatchingGuid
std::uint64_t* __fastcall PlayerTargeting_FindNextMatchingGuid(
    std::uint8_t* filter, std::uint64_t* outGuid, std::uint8_t* list,
    std::int32_t startIdx, std::uint8_t includeStart, std::int32_t reverse,
    std::uint32_t reqMask, std::uint32_t exclMask) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using GrowFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\PlayerTargetingPriority.cpp";

    std::int32_t count = *reinterpret_cast<const std::int32_t*>(list);
    if (!count) {
        outGuid[0] = 0ULL;
        outGuid[1] = 0ULL;
        return outGuid;
    }

    std::int32_t step = reverse ? -1 : 1;
    std::int32_t idx = startIdx;
    std::int32_t remaining = count;
    if (!includeStart) {
        idx += step;
        if (idx < 0) idx = count - 1;
        else if (idx >= count) idx = 0;
        remaining = count - 1;
    }

    std::uint32_t effExcl = (reqMask & 0x2000u) ? (exclMask & ~0x40000u) : exclMask;
    std::uint32_t effReq = (reqMask & 0x2000u) ? (reqMask & ~0x20000u) : reqMask;
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto grow = reinterpret_cast<GrowFn>(0x1409DA900ULL);

    while (remaining > 0) {
        auto* items = *reinterpret_cast<std::uint64_t**>(list + 8);
        std::uint64_t* guid = items + static_cast<std::uint32_t>(idx) * 2ULL;

        std::uint32_t fCount = *reinterpret_cast<const std::uint32_t*>(filter + 8);
        const auto* fArr = *reinterpret_cast<const std::uint8_t* const*>(filter + 16);
        bool matched = false;
        for (std::uint32_t i = 0; i < fCount; ++i) {
            const auto* entry = reinterpret_cast<const std::uint64_t*>(fArr + i * 40ULL);
            if (entry[0] == guid[0] && entry[1] == guid[1]) {
                std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(fArr + i * 40ULL + 16);
                matched = ((flags & effExcl) == 0u) && ((flags & effReq) == effReq);
                break;
            }
        }

        if (!matched) {
            idx += step;
            if (idx < 0) idx = count - 1;
            else if (idx >= count) idx = 0;
            --remaining;
            continue;
        }

        if (resolve(guid, 1ULL, kSrcPath, 1551)) {
            outGuid[0] = guid[0];
            outGuid[1] = guid[1];
            return outGuid;
        }

        --count;
        if (idx < count) {
            std::memmove(items + idx * 2ULL, items + (idx + 1) * 2ULL, static_cast<std::size_t>(count - idx) * 16ULL);
        }
        if (static_cast<std::uint32_t>(count) > *reinterpret_cast<const std::uint32_t*>(list)) {
            grow(list, static_cast<std::uint32_t>(count) - *reinterpret_cast<const std::uint32_t*>(list));
        }
        *reinterpret_cast<std::int32_t*>(list) = count;
        --remaining;
    }

    outGuid[0] = 0ULL;
    outGuid[1] = 0ULL;
    return outGuid;
}

// 0x1409B47E0 (494B) - PlayerName_UpdateFloatingTextLifetimes
void __fastcall PlayerName_UpdateFloatingTextLifetimes() {
    using NowFn = std::uint32_t(__fastcall*)();
    using GetFlagFn = std::uint8_t(__fastcall*)();
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint32_t, const char*, std::int32_t);
    using GetModelFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using CheckModelFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using IsActiveCamFn = std::int32_t(__fastcall*)();
    using IsAliveFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using FreeTextFn = void(__fastcall*)(std::uint64_t);
    using DrawTextFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\PlayerName.cpp";

    std::uint32_t now = reinterpret_cast<NowFn>(0x14097B680ULL)();
    std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(0x142BA3D60ULL);
    std::uint64_t cur = ((head & 1ULL) || !head) ? 0ULL : head;
    std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(0x142BA3D50ULL);

    auto getFlag = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL);
    auto resolveMask = reinterpret_cast<ResolveMaskFn>(0x141485300ULL);
    auto getModel = reinterpret_cast<GetModelFn>(0x141296140ULL);
    auto chkA = reinterpret_cast<CheckModelFn>(0x141A57420ULL);
    auto chkB = reinterpret_cast<CheckModelFn>(0x141A57430ULL);
    auto isCamActive = reinterpret_cast<IsActiveCamFn>(0x14195FA70ULL);
    auto isAlive = reinterpret_cast<IsAliveFn>(0x1409A48B0ULL);
    auto freeText = reinterpret_cast<FreeTextFn>(0x1409A3D00ULL);
    auto drawText = reinterpret_cast<DrawTextFn>(0x1409A3ED0ULL);

    while ((cur & 1ULL) == 0ULL && cur) {
        std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(cur + nextOff + 8);
        auto* node = reinterpret_cast<std::uint8_t*>(cur);
        auto* slots = reinterpret_cast<std::uint64_t*>(node + 56);

        std::uint8_t* obj = *reinterpret_cast<std::uint8_t**>(node + 88);
        if (!obj) {
            obj = resolveMask(node + 32, getFlag(), kSrcPath, 176);
        }
        if (obj) {
            std::uint64_t model = getModel(obj);
            if (model && ((node[48] & 4u) != 0u || chkA(model) || chkB(model))) {
                std::uint64_t wf = *reinterpret_cast<const std::uint64_t*>(0x1432545F8ULL);
                std::uint64_t cam = *reinterpret_cast<const std::uint64_t*>(wf + 14560ULL);
                bool sameTarget = (*reinterpret_cast<const std::uint64_t*>(cam + 152) == *reinterpret_cast<const std::uint64_t*>(node + 32)) &&
                                  (*reinterpret_cast<const std::uint64_t*>(cam + 160) == *reinterpret_cast<const std::uint64_t*>(node + 40));
                for (std::int32_t i = 3; i >= 0; --i) {
                    if (slots[i] && ((sameTarget && isCamActive()) || !isAlive(slots[i], now))) {
                        freeText(slots[i]);
                        slots[i] = 0ULL;
                    }
                }
            }
        }

        std::uint8_t* obj2 = *reinterpret_cast<std::uint8_t**>(node + 88);
        if (!obj2) {
            obj2 = resolveMask(node + 32, getFlag(), kSrcPath, 198);
        }
        if (obj2) {
            std::uint64_t model = getModel(obj2);
            if (model && ((node[48] & 4u) != 0u || chkB(model))) {
                for (std::int32_t i = 3; i >= 0; --i) {
                    if (slots[i]) {
                        drawText(slots[i]);
                    }
                }
            }
        }
        cur = next;
    }
}
