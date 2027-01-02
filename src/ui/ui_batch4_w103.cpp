#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x1416F543C (1148B) - PetInfo_CastAction
void UI_PetInfo_CastAction(const int* actionPtr, std::uint64_t targetGuidPtr, int forceTarget, std::uint64_t a4) {
    using BoolU8Fn = std::uint8_t(__fastcall*)(std::uint64_t);
    using PetCheckFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using SpellKnownFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetGuidFn = const std::uint64_t*(__fastcall*)(std::uint64_t);
    using GetActiveFn = std::uint64_t(__fastcall*)();
    using GetPetFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using VoidFn = void(__fastcall*)();
    using SetModeFn = void(__fastcall*)(std::uint64_t);
    using AttackFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, int, int, int, int, int);
    using SendPktFn = void(__fastcall*)(void*);
    using InitPktFn = void(__fastcall*)(void*);
    using CastCheckFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint64_t);
    using CancelSpellFn = std::uint32_t(__fastcall*)(std::uint32_t, std::uint64_t);
    using StopCastFn = void(__fastcall*)(std::uint32_t, std::uint64_t, int);
    using IsTargetFn = std::uint8_t(__fastcall*)(std::uint32_t, int, int, int, std::uint64_t, std::uint64_t, std::uint64_t, int, std::uint64_t);
    using SendErrFn = void(__fastcall*)(int, std::uint32_t, int, int, int);
    using GetSpellRecFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using GetAttrFn = std::uint32_t(__fastcall*)(std::uint32_t);
    using HasAttrFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using ResolveUnitFn = std::uint64_t(__fastcall*)(const void*);
    using TryAutoFn = void(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint8_t*, int, std::uint64_t);
    using SendAutoFn = void(__fastcall*)(std::uint32_t, std::uint64_t, const void*, std::uint64_t);
    using ValidateCastFn = void(__fastcall*)(std::uint64_t, std::uint32_t, int, const void*, std::uint64_t, std::uint64_t);
    using UnitCondFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";
    if (!reinterpret_cast<BoolU8Fn>(0x14168D600ULL)(2)) return;

    struct Guid128 { std::uint64_t lo, hi; };
    const auto petCount = *reinterpret_cast<const std::uint32_t*>(0x1431AE288ULL);
    const auto* petGuids = *reinterpret_cast<const Guid128* const*>(0x1431AE290ULL);
    auto fLookup = reinterpret_cast<LookupObjFn>(0x141484770ULL);

    Guid128 casterGuid{0, 0};
    if (petCount) casterGuid = petGuids[0];

    Guid128 targetGuid = (forceTarget || (*reinterpret_cast<const std::uint64_t*>(targetGuidPtr + 8) >> 58))
        ? *reinterpret_cast<const Guid128*>(targetGuidPtr)
        : *reinterpret_cast<const Guid128*>(reinterpret_cast<GetGuidFn>(0x1409C5650ULL)(0x142D24720ULL));

    const int type = (reinterpret_cast<const std::uint8_t*>(actionPtr)[3]) & 0x3F;
    const std::uint32_t actionId = static_cast<std::uint32_t>(*actionPtr) & 0xFFFFFFu;

    auto sendPetActionPkt = [&]() {
        std::uint8_t pkt[88]{};
        reinterpret_cast<InitPktFn>(0x140A9A280ULL)(pkt);
        *reinterpret_cast<Guid128*>(pkt + 32) = casterGuid;
        *reinterpret_cast<int*>(pkt + 48) = *actionPtr;
        *reinterpret_cast<Guid128*>(pkt + 56) = targetGuid;
        reinterpret_cast<SendPktFn>(0x1402BCD10ULL)(pkt);
    };

    if (type == 6) {
        if (reinterpret_cast<PetCheckFn>(0x1416F49A0ULL)(0, 0)) {
            *reinterpret_cast<std::uint32_t*>(0x1431AE258ULL) = actionId;
            reinterpret_cast<VoidFn>(0x141094990ULL)();
            sendPetActionPkt();
        }
        return;
    }
    if (type == 7) {
        if (!reinterpret_cast<PetCheckFn>(0x1416F49A0ULL)(0, 0)) return;
        if (actionId < 2) {
            auto& flags = *reinterpret_cast<std::uint32_t*>(0x1431AE25CULL);
            flags = actionId | (flags & 0xFF00u);
            reinterpret_cast<VoidFn>(0x141094990ULL)();
            reinterpret_cast<SetModeFn>(0x141A32E60ULL)(1);
            reinterpret_cast<SetModeFn>(0x141A32DD0ULL)(1);
            *reinterpret_cast<std::uint8_t*>(0x1431AE270ULL) = 0;
            sendPetActionPkt();
        } else if (actionId == 2) {
            bool ok = false;
            for (std::uint32_t i = 0; i < petCount; ++i) {
                Guid128 pg = petGuids[i];
                std::uint64_t pet = fLookup(&pg, 8, kSrc, 800);
                if (pet && reinterpret_cast<AttackFn>(0x1412F9350ULL)(pet, reinterpret_cast<std::uint64_t>(&targetGuid), forceTarget, 1, 0, 1, 1)) {
                    ok = true;
                }
            }
            reinterpret_cast<SetModeFn>(0x141A32E60ULL)(1);
            reinterpret_cast<SetModeFn>(0x141A32DD0ULL)(1);
            *reinterpret_cast<std::uint8_t*>(0x1431AE270ULL) = 0;
            if (ok) {
                reinterpret_cast<VoidFn>(0x141094990ULL)();
                sendPetActionPkt();
            }
        } else if (actionId == 4) {
            reinterpret_cast<VoidFn>(0x1410DE2B0ULL)();
            reinterpret_cast<SetModeFn>(0x141A32E60ULL)(2);
            reinterpret_cast<SetModeFn>(0x141A32DD0ULL)(31);
            *reinterpret_cast<std::uint8_t*>(0x1431AE270ULL) = 1;
        } else {
            sendPetActionPkt();
        }
        return;
    }

    const bool isSpell = (type == 1) || (type >= 8 && type <= 17);
    if (!isSpell) {
        if (reinterpret_cast<PetCheckFn>(0x1416F49A0ULL)(0, 0)) sendPetActionPkt();
        return;
    }
    if (!reinterpret_cast<PetCheckFn>(0x1416F49A0ULL)(1, 0)) return;
    if (!reinterpret_cast<SpellKnownFn>(0x1408864C0ULL)(0x142CCC420ULL, actionId)) return;

    std::uint64_t player = reinterpret_cast<GetActiveFn>(0x141268AF0ULL)();
    if (!player) return;

    Guid128 focusGuid = *reinterpret_cast<const Guid128*>(*reinterpret_cast<const std::uint64_t*>(player + 392) + 16);
    std::uint64_t caster = reinterpret_cast<GetPetFn>(0x14126AFD0ULL)(player);
    if (!caster) {
        bool found = false;
        if ((focusGuid.hi >> 58) != 0) {
            for (std::uint32_t i = 0; i < petCount; ++i) {
                if (petGuids[i].lo == focusGuid.lo && petGuids[i].hi == focusGuid.hi) {
                    found = true;
                    break;
                }
            }
        } else {
            found = true;
        }
        if (!found) {
            caster = fLookup(&focusGuid, 8, kSrc, 675);
        } else {
            Guid128 g0 = petCount ? petGuids[0] : Guid128{0, 0};
            caster = fLookup(&g0, 8, kSrc, 677);
        }
    }

    casterGuid = caster ? *reinterpret_cast<const Guid128*>(*reinterpret_cast<const std::uint64_t*>(caster + 16)) : Guid128{0, 0};

    if (reinterpret_cast<CastCheckFn>(0x1410D9130ULL)(actionId, caster)) {
        if (!reinterpret_cast<CancelSpellFn>(0x1410DF760ULL)(actionId, 1)) {
            reinterpret_cast<StopCastFn>(0x1410C4AC0ULL)(actionId, caster, -1);
        }
        return;
    }
    if (reinterpret_cast<IsTargetFn>(0x1410CF830ULL)(actionId, 0, 1, 0, 0, 0, 0, 0, 0)) {
        reinterpret_cast<SendErrFn>(0x1410DAED0ULL)(0, actionId, 88, -1, -1);
        return;
    }

    std::uint64_t spellRec = reinterpret_cast<GetSpellRecFn>(0x1423759E0ULL)(actionId);
    auto fHasAttr = reinterpret_cast<HasAttrFn>(0x142375980ULL);
    if ((targetGuid.hi >> 58) == 2 && !fLookup(&targetGuid, 1, kSrc, 698) &&
        ((reinterpret_cast<GetAttrFn>(0x142374F70ULL)(actionId) & 0x8000u) || fHasAttr(spellRec, 9, 0x8000000ULL))) {
        std::uint64_t u = reinterpret_cast<ResolveUnitFn>(0x141483F10ULL)(&targetGuid);
        if (u) targetGuid = *reinterpret_cast<const Guid128*>(*reinterpret_cast<const std::uint64_t*>(u + 16));
    }

    if (petCount) {
        std::uint32_t c1 = 0, c2 = 0, c3 = 0;
        for (std::uint32_t i = 0; i < petCount; ++i) {
            Guid128 pg = petGuids[i];
            std::uint64_t pet = fLookup(&pg, 8, kSrc, 725);
            if (!pet) continue;
            std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(pet + 392) + 356);
            if ((flags & 0x40000u) && !fHasAttr(spellRec, 5, 8) && !reinterpret_cast<UnitCondFn>(0x1410C6440ULL)(pet, actionId, 0)) ++c1;
            else if ((flags & 0x800000u) && !fHasAttr(spellRec, 5, 0x20000) && !reinterpret_cast<UnitCondFn>(0x1410C62B0ULL)(pet, actionId, 0)) ++c2;
            else if ((flags & 0x400000u) && !fHasAttr(spellRec, 5, 0x40000) && !reinterpret_cast<UnitCondFn>(0x1410C6290ULL)(pet, actionId, 0)) ++c3;
        }
        if (c1 == petCount || c2 == petCount || c3 == petCount) return;
    }

    if (!fHasAttr(spellRec, 4, 32) && reinterpret_cast<GetPetFn>(0x14126AFD0ULL)(player) != caster) {
        std::uint8_t autoFlag = 0;
        reinterpret_cast<TryAutoFn>(0x1410DBF30ULL)(caster, actionId, targetGuidPtr, &autoFlag, 0, 0);
        if (autoFlag) {
            Guid128 zero{0, 0};
            reinterpret_cast<SendAutoFn>(0x1410DDF60ULL)(actionId, caster, &zero, 0);
        }
        sendPetActionPkt();
        return;
    }
    reinterpret_cast<ValidateCastFn>(0x1410C7140ULL)(caster, actionId, 0, &targetGuid, a4, 0);
}

// 0x14184F376 (841B) - MinimapFrame_CollectTrackingBlips
std::uint32_t UI_MinimapFrame_CollectTrackingBlips(std::uint64_t self) {
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetU8Fn = std::uint8_t(__fastcall*)(std::uint64_t);
    using EnsureCapFn = void(__fastcall*)(void*, std::uint64_t);
    using IsHiddenFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetPosFn = void(__fastcall*)(std::uint64_t, float*);
    using GetFaceFn = float(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp";
    struct Guid128 { std::uint64_t lo, hi; };
    const auto count = *reinterpret_cast<const std::uint32_t*>(0x1431AD51CULL);
    const auto* guids = reinterpret_cast<const Guid128*>(0x1431AD520ULL);

    const float cx = *reinterpret_cast<const float*>(self + 1232);
    const float cy = *reinterpret_cast<const float*>(self + 1236);
    const float cz = *reinterpret_cast<const float*>(self + 1240);
    const float maxDistSq = *reinterpret_cast<const float*>(self + 1268);
    const float invRadius = 1.0f / *reinterpret_cast<const float*>(self + 1260);
    const float halfSize = (*reinterpret_cast<const float*>(self + 1272) * *reinterpret_cast<const float*>(self + 1256)) * 0.5f;

    for (std::uint32_t i = 0; i < count; ++i) {
        Guid128 g = guids[i];
        std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(&g, 8, kSrc, 4220);
        if (!obj) continue;
        void** vtbl = *reinterpret_cast<void***>(obj);
        if (reinterpret_cast<IsHiddenFn>(vtbl[111])(obj)) continue;

        float pos[3]{};
        reinterpret_cast<GetPosFn>(vtbl[56])(obj, pos);
        const float dx = pos[0] - cx;
        const float dy = pos[1] - cy;
        const float dz = pos[2] - cz;
        if (dx * dx + dy * dy + dz * dz > maxDistSq) continue;

        std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1413BDE80ULL)(obj);
        if (!rec) continue;
        if ((reinterpret_cast<GetU32Fn>(0x14026AA60ULL)(rec) & 0x10000000u) == 0u) continue;

        int iconId = 0;
        const std::uint8_t kind = reinterpret_cast<GetU8Fn>(0x14184DB50ULL)(rec);
        const std::uint32_t dynFlag = *reinterpret_cast<const std::uint8_t*>(*reinterpret_cast<const std::uint64_t*>(obj + 392) + 359) & 1u;
        switch (kind) {
            case 0: iconId = static_cast<int>((dynFlag ^ 1u) | 0x128Eu); break;
            case 1: iconId = static_cast<int>((dynFlag ^ 1u) | 0x128Au); break;
            case 3: iconId = 4745; break;
            case 4: iconId = 4743; break;
            case 5: iconId = 4749; break;
            case 6: case 20: iconId = 4748; break;
            case 7: iconId = 4752; break;
            case 8: iconId = 4760; break;
            case 9: iconId = 4762; break;
            case 10: iconId = 4761; break;
            case 11: iconId = 4759; break;
            case 12: iconId = 4767; break;
            case 13: iconId = 4768; break;
            case 14: iconId = 4769; break;
            case 15: iconId = 4656; break;
            case 16: iconId = 4753; break;
            case 17: iconId = 4754; break;
            case 18: iconId = 4755; break;
            case 19: iconId = 4757; break;
            default: break;
        }

        auto& outCnt = *reinterpret_cast<std::uint32_t*>(0x1431DDA90ULL);
        reinterpret_cast<EnsureCapFn>(0x14185BCD0ULL)(reinterpret_cast<void*>(0x1431DDA90ULL), 1);
        std::uint8_t* base = *reinterpret_cast<std::uint8_t**>(0x1431DDA98ULL);
        std::uint8_t* dst = base + 72ULL * outCnt++;
        std::memset(dst, 0, 72);
        *reinterpret_cast<Guid128*>(dst) = g;
        *reinterpret_cast<float*>(dst + 16) = (dx * halfSize) * invRadius + halfSize;
        *reinterpret_cast<float*>(dst + 20) = halfSize - (dy * halfSize) * invRadius;
        *reinterpret_cast<float*>(dst + 40) = reinterpret_cast<GetFaceFn>(vtbl[58])(obj);
        *reinterpret_cast<std::int32_t*>(dst + 44) = -1;
        *reinterpret_cast<int*>(dst + 56) = iconId;
        *reinterpret_cast<float*>(dst + 64) = 1.0f;
    }
    return count;
}

// 0x14171BB02 (823B) - KnowledgeBase_SendQuery
std::uint32_t UI_KnowledgeBase_SendQuery(std::uint64_t self, const char* query, std::uint32_t categoryId, int numArticles, int pageNumber) {
    struct SmallStr {
        char* data;
        std::size_t len;
        std::int64_t cap;
        char inlineBuf[16];
    };
    using ReserveFn = void(__fastcall*)(SmallStr*, std::size_t);
    using FormatFn = void(__fastcall*)(SmallStr*, const char*, ...);
    using UrlEncodeFn = void(__fastcall*)(std::uint64_t, SmallStr*, const char*);
    using GetBaseUrlFn = const char*(__fastcall*)();
    using GetLangFn = std::uint32_t(__fastcall*)();
    using GetLocaleFn = const char*(__fastcall*)(std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint32_t);
    using ReqCtorFn = void(__fastcall*)(std::uint64_t);
    using QueueReqFn = void(__fastcall*)(std::uint64_t, std::uint64_t);

    if (*reinterpret_cast<const int*>(self + 8) == 1 || *reinterpret_cast<const int*>(self + 80) != 0) {
        return 0;
    }

    auto fReserve = reinterpret_cast<ReserveFn>(0x1401FEB10ULL);
    auto fAppendFmt = reinterpret_cast<FormatFn>(0x1401FEA90ULL);
    SmallStr url{nullptr, 0, static_cast<std::int64_t>(0x800000000000000FULL), {0}};
    url.data = url.inlineBuf;
    fReserve(&url, 1024);

    const char* base = reinterpret_cast<GetBaseUrlFn>(0x14171C810ULL)();
    reinterpret_cast<FormatFn>(0x14023C0F0ULL)(&url, "%ssendKBQuery.xml?", base);

    auto appendLit = [&](const char* lit, std::size_t n) {
        fReserve(&url, url.len + n);
        std::memmove(url.data + url.len, lit, n);
        url.len += n;
        url.data[url.len] = '\0';
    };

    const bool hasQuery = (query && query[0] != '\0');
    if (hasQuery) {
        appendLit("searchQuery=", 12);
        reinterpret_cast<UrlEncodeFn>(0x14171D630ULL)(self, &url, query);
        if (categoryId == 0xFFFFFFFFu) {
            appendLit("&", 1);
        } else {
            fAppendFmt(&url, "&categoryId=%d&", categoryId);
        }
    } else if (categoryId != 0xFFFFFFFFu) {
        fAppendFmt(&url, "categoryId=%d&", categoryId);
    }

    const std::uint32_t langId = reinterpret_cast<GetLangFn>(0x1408A4EE0ULL)();
    const char* locale = reinterpret_cast<GetLocaleFn>(0x1408A53D0ULL)(langId);
    fAppendFmt(&url, "languageId=%d&numArticles=%d&pageNumber=%d&locale=%s", langId, numArticles, pageNumber, locale);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\KnowledgeBase.cpp";
    const char* hp = kSrc + 1;
    std::uint32_t hash = 2166136261u;
    std::uint32_t ch = 'D';
    while (ch) {
        hash = 16777619u * (hash ^ ch);
        ch = static_cast<std::uint8_t>(*hp++);
    }
    std::uint64_t req = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(632, 29, kSrc, hash, 1023, 0);
    reinterpret_cast<ReqCtorFn>(0x1402A3310ULL)(req);
    *reinterpret_cast<std::uint64_t*>(req) = 0x1425F13F0ULL;
    auto* reqUrl = reinterpret_cast<SmallStr*>(req + 568);
    reqUrl->data = reqUrl->inlineBuf;
    reqUrl->len = 0;
    reqUrl->cap = static_cast<std::int64_t>(0x800000000000000FULL);
    reqUrl->inlineBuf[0] = '\0';
    fReserve(reqUrl, url.len);
    if (url.len) std::memcpy(reqUrl->data, url.data, url.len);
    reqUrl->len = url.len;
    reqUrl->data[url.len] = '\0';
    *reinterpret_cast<std::uint64_t*>(req + 608) = 0x14171DCC0ULL;
    *reinterpret_cast<std::uint64_t*>(req + 616) = self;
    *reinterpret_cast<std::uint16_t*>(req + 624) = 0;
    reinterpret_cast<QueueReqFn>(0x1402A8300ULL)(*reinterpret_cast<const std::uint64_t*>(0x142CA8910ULL), req);

    *reinterpret_cast<std::uint64_t*>(self + 96) = 0;
    *reinterpret_cast<int*>(self + 8) = 1;
    auto& gHead = *reinterpret_cast<std::uint64_t*>(0x1431AFBF0ULL);
    *reinterpret_cast<std::uint64_t*>(self + 72) = gHead;
    gHead = self;
    *reinterpret_cast<int*>(self + 80) = 1;
    if (url.cap >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(url.data, reinterpret_cast<const char*>(0x142BE49A0ULL), 0xFFFFFFFAu);
    }
    return 1;
}

// 0x14195C034 (2036B) - Camera_ResolveCollisions
std::uint32_t UI_Camera_ResolveCollisions(
    std::uint64_t self,
    std::uint64_t /*unused*/,
    const float* pivot,
    float* outDist,
    float* outHeight,
    float* outOffset,
    float* outExtra,
    std::uint32_t* outFlags,
    int /*a9*/,
    float* outHitT,
    char closeMode) {
    struct Vec3 { float x, y, z; };
    using LookupFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using GetWorldFn = std::uint64_t(__fastcall*)();
    using GetBoundFn = double(__fastcall*)(std::uint64_t, int);
    using RaycastWorldFn = std::uint8_t(__fastcall*)(std::uint64_t, const Vec3*, const Vec3*, Vec3*, float*, std::uint64_t);
    using RaycastWaterFn = std::uint8_t(__fastcall*)(const Vec3*, const Vec3*, int, float*, float*);
    using CalcEyeFn = const Vec3*(__fastcall*)(std::uint64_t, Vec3*, const Vec3*, const float*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";
    const float targetH = *reinterpret_cast<const float*>(self + 648) + *reinterpret_cast<const float*>(self + 960);
    std::uint32_t flags = *outFlags;
    if (flags & 0x70000u) flags |= 0x80000u;
    *outFlags = flags & 0xFFF8FFFFu;
    *outHitT = 1.0f;
    *outDist = std::fmax(*reinterpret_cast<const float*>(self + 572), *reinterpret_cast<const float*>(self + 576));
    *outHeight = std::fmax(*reinterpret_cast<const float*>(self + 636) + *reinterpret_cast<const float*>(self + 960), targetH);
    if (*reinterpret_cast<const std::uint8_t*>(self + 168) & 8u) {
        *outDist = *reinterpret_cast<const float*>(self + 576);
        *outFlags &= ~0x80000u;
        return *reinterpret_cast<const std::uint32_t*>(self + 576);
    }

    const float minH = closeMode ? 0.25f : 0.83333331f;
    const float maxH = std::fmax(targetH, minH);
    const std::uint64_t mask = ((*reinterpret_cast<const std::uint64_t*>(self + 160) >> 58) == 20 ||
                                !*reinterpret_cast<const int*>(*reinterpret_cast<const std::uint64_t*>(0x1431FA3A0ULL) + 92))
        ? 9437185ULL : 9568257ULL;
    const int waterMask = *reinterpret_cast<const int*>(0x142BBF6ECULL);
    const std::uint64_t unit = reinterpret_cast<LookupFn>(0x141484770ULL)(self + 152, 8, kSrc, 3456);
    const std::uint64_t world = reinterpret_cast<GetWorldFn>(0x1402133E0ULL)();
    auto fRayWorld = reinterpret_cast<RaycastWorldFn>(0x141A4EAA0ULL);
    auto fRayWater = reinterpret_cast<RaycastWaterFn>(0x141959930ULL);
    auto fCalcEye = reinterpret_cast<CalcEyeFn>(0x14195E380ULL);

    if (*outHeight <= *reinterpret_cast<const float*>(0x142BC0340ULL)) {
        *outHeight = *reinterpret_cast<const float*>(0x142BC0340ULL);
    } else {
        float h = *outHeight;
        bool doRay = true;
        if (unit) {
            float top = static_cast<float>(reinterpret_cast<GetBoundFn>(0x1412CB350ULL)(unit, 0));
            float bot = static_cast<float>(reinterpret_cast<GetBoundFn>(0x1412CB350ULL)(unit, 1));
            h = std::fmin(top, h);
            doRay = (top > bot);
        }
        if ((h - minH) < 0.001f) {
            *outHeight = minH;
        } else if (doRay && world) {
            Vec3 p0{pivot[0], pivot[1], pivot[2] + minH};
            Vec3 p1{pivot[0], pivot[1], pivot[2] + h + 0.11111111f};
            Vec3 hit{};
            float t = 1.0f;
            if (fRayWorld(world, &p0, &p1, &hit, &t, 9437553ULL)) {
                *outHitT = t;
                *outHeight = (hit.z - pivot[2]) - 0.11111111f;
                *outFlags |= 0x10000u;
            }
        }
    }
    const float finalH = (*outHeight >= minH) ? std::fmin(*outHeight, maxH) : minH;
    *outHeight = finalH;

    Vec3 eye{pivot[0], pivot[1], pivot[2] + finalH};
    const float origDist = *outDist;
    const Vec3 origOff{outOffset[0], outOffset[1], outOffset[2]};
    if (origDist > *reinterpret_cast<const float*>(0x142BC0344ULL)) {
        Vec3 cam{};
        fCalcEye(self, &cam, &eye, outOffset);
        if (world) {
            Vec3 hit{};
            float t = 1.0f;
            if (fRayWorld(world, &eye, &cam, &hit, &t, mask)) {
                *outDist *= t;
                outOffset[0] *= t;
                outOffset[1] *= t;
                outOffset[2] *= t;
                *outFlags |= 0x20000u;
            }
        }
        if (*outDist >= *reinterpret_cast<const float*>(0x142BC0344ULL)) {
            if (*outFlags & 0x20000u) {
                cam = *fCalcEye(self, &cam, &eye, outOffset);
            }
            float wt = 0.0f, wlen = 0.0f;
            if (fRayWater(&eye, &cam, waterMask, &wt, &wlen)) {
                float d = (std::fabs(wlen) < 2.3841858e-7f) ? 0.0f : (*outDist - wlen * wt);
                *outDist = d > 0.0f ? d : 0.0f;
                *outFlags |= 0x20000u;
            }
            if (std::fabs(origDist - *outDist) >= 2.3841858e-7f) {
                *outDist = std::fmax(*outDist - 0.11111111f, 0.0f);
            }
        }
    }
    if (*outDist > *reinterpret_cast<const float*>(self + 576)) {
        *outDist = *reinterpret_cast<const float*>(self + 576);
    }
    if (std::fabs(origDist - *outDist) >= 2.3841858e-7f && std::fabs(*outDist) >= 2.3841858e-7f) {
        const float s = *outDist / origDist;
        outOffset[0] *= s;
        outOffset[1] *= s;
        outOffset[2] *= s;
    }

    outExtra[0] += origOff.x - outOffset[0];
    outExtra[1] += origOff.y - outOffset[1];
    outExtra[2] += origOff.z - outOffset[2];
    const float exLenSq = outExtra[0] * outExtra[0] + outExtra[1] * outExtra[1] + outExtra[2] * outExtra[2];
    if (exLenSq > 1.0000001e-6f) {
        Vec3 cam{};
        fCalcEye(self, &cam, &eye, outOffset);
        const float exLen = std::sqrt(exLenSq);
        float totalLen = exLen + 0.11111111f;
        const float scale = totalLen / exLen;
        float ex = outExtra[0] * scale, ey = outExtra[1] * scale, ez = outExtra[2] * scale;
        Vec3 dst{cam.x + ex, cam.y + ey, cam.z + ez};
        if (world) {
            Vec3 hit{};
            float t = 1.0f;
            if (fRayWorld(world, &cam, &dst, &hit, &t, mask)) {
                *outFlags |= 0x40000u;
                ex *= t; ey *= t; ez *= t; totalLen *= t;
                dst = {cam.x + ex, cam.y + ey, cam.z + ez};
            }
        }
        bool zero = (totalLen <= 0.001f);
        if (!zero) {
            float wt = 0.0f, wlen = 0.0f;
            if (fRayWater(&cam, &dst, waterMask, &wt, &wlen)) {
                *outFlags |= 0x40000u;
                if (std::fabs(wlen) < 2.3841858e-7f) {
                    zero = true;
                } else {
                    float f = 1.0f - wt;
                    f = (f >= 0.0f) ? std::fmin(f, 1.0f) : 0.0f;
                    ex *= f; ey *= f; ez *= f; totalLen *= f;
                    zero = (totalLen <= 0.001f);
                }
            }
        }
        if (zero) {
            outExtra[0] = outExtra[1] = outExtra[2] = 0.0f;
        } else {
            const float inv = std::fmax(totalLen - 0.11111111f, 0.0f) / totalLen;
            outExtra[0] = ex * inv;
            outExtra[1] = ey * inv;
            outExtra[2] = ez * inv;
        }
    }
    if (*outFlags & 0x70000u) *outFlags &= ~0x80000u;
    return *outFlags;
}

} // namespace wow
