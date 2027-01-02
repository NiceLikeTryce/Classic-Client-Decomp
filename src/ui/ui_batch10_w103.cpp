#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x14171B849 (406B) - KnowledgeBase_SendArticleQuery
std::uint64_t UI_KnowledgeBase_SendArticleQuery(std::uint64_t mgr, int articleId, int searchType) {
    using GetLangFn = std::uint32_t(__fastcall*)();
    using GetLocaleStrFn = const char*(__fastcall*)(std::uint32_t);
    using GetUrlFn = const char*(__fastcall*)();
    using FormatFn = void(__fastcall*)(void*, const char*, const char*, int, int, int, const char*);
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using CtorBaseFn = void(__fastcall*)(std::uint64_t);
    using EnqueueFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);

    if (*reinterpret_cast<const int*>(mgr + 8) == 1 || *reinterpret_cast<const int*>(mgr + 80) != 0) {
        return 0;
    }

    struct BlzStr {
        char* ptr;
        std::uint64_t len;
        std::uint64_t cap;
        char inlineBuf[16];
    };

    BlzStr url{};
    url.ptr = url.inlineBuf;
    url.len = 0;
    url.cap = 0x800000000000000FULL;
    url.inlineBuf[0] = 0;

    std::uint32_t langId = reinterpret_cast<GetLangFn>(0x1408A4EE0ULL)();
    const char* locale = reinterpret_cast<GetLocaleStrFn>(0x1408A53D0ULL)(langId);
    const char* base = reinterpret_cast<GetUrlFn>(0x14171C810ULL)();
    reinterpret_cast<FormatFn>(0x14023C0F0ULL)(
        &url, "%ssendKBArticleQuery.xml?articleId=%d&languageId=%d&searchType=%d&locale=%s",
        base, articleId, static_cast<int>(langId), searchType, locale);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\KnowledgeBase.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t req = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(632, 29, kSrc, static_cast<int>(hash), 1158, 0);

    BlzStr tmp{};
    tmp.ptr = tmp.inlineBuf;
    tmp.len = 0;
    tmp.cap = 0x800000000000000FULL;
    tmp.inlineBuf[0] = 0;
    std::size_t ulen = std::strlen(url.ptr);
    reinterpret_cast<ReserveFn>(0x1401FEB10ULL)(&tmp, ulen);
    if (ulen) reinterpret_cast<CopyFn>(0x1404FF230ULL)(tmp.ptr, url.ptr, ulen);
    tmp.ptr[ulen] = 0;
    tmp.len = ulen;

    reinterpret_cast<CtorBaseFn>(0x1402A3310ULL)(req);
    *reinterpret_cast<std::uint64_t*>(req) = *reinterpret_cast<const std::uint64_t*>(0x1425F13F0ULL);

    auto* dst = reinterpret_cast<BlzStr*>(req + 568);
    dst->ptr = dst->inlineBuf;
    dst->len = 0;
    dst->cap = 0x800000000000000FULL;
    dst->inlineBuf[0] = 0;
    reinterpret_cast<ReserveFn>(0x1401FEB10ULL)(dst, tmp.len);
    if (tmp.len) reinterpret_cast<CopyFn>(0x1404FF230ULL)(dst->ptr, tmp.ptr, tmp.len);
    dst->ptr[tmp.len] = 0;
    dst->len = tmp.len;

    *reinterpret_cast<std::uint64_t*>(req + 608) = 0x14171DCC0ULL;
    *reinterpret_cast<std::uint64_t*>(req + 616) = mgr;
    *reinterpret_cast<std::uint16_t*>(req + 624) = 0;

    reinterpret_cast<EnqueueFn>(0x1402A8300ULL)(*reinterpret_cast<const std::uint64_t*>(0x142CA8910ULL), req);

    if (static_cast<std::int64_t>(tmp.cap) >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(tmp.ptr, ".D", 0xFFFFFFFAULL);
    }
    *reinterpret_cast<int*>(mgr + 8) = 1;
    auto& gHead = *reinterpret_cast<std::uint64_t*>(0x1431AFBF0ULL);
    *reinterpret_cast<std::uint64_t*>(mgr + 72) = gHead;
    gHead = mgr;
    *reinterpret_cast<int*>(mgr + 80) = 1;
    if (static_cast<std::int64_t>(url.cap) >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(url.ptr, ".D", 0xFFFFFFFAULL);
    }
    return 1;
}

// 0x141A3E1B0 (401B) - CameraTarget_ResolveChain
std::uint64_t* UI_CameraTarget_ResolveChain(const std::uint32_t* chain, std::uint64_t* outGuid, const std::uint64_t* inGuid) {
    using TagFn = char(__fastcall*)();
    using FindAnyFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using FindUnitFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetVehFn = std::uint64_t*(__fastcall*)(std::uint64_t);
    using GetCharmFn = const std::uint64_t*(__fastcall*)(std::uint64_t);
    using GetOwnerFn = const std::uint64_t*(__fastcall*)(std::uint64_t, void*, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraTarget.cpp";
    std::uint64_t guid[2]{inGuid[0], inGuid[1]};

    for (std::uint32_t i = 0; i < 4; ++i) {
        std::uint32_t tag = static_cast<unsigned char>(reinterpret_cast<TagFn>(0x1413E9D90ULL)());
        std::uint64_t obj = reinterpret_cast<FindAnyFn>(0x141484700ULL)(guid, tag, kSrc, 86);
        std::uint64_t unit = reinterpret_cast<FindUnitFn>(0x141484770ULL)(guid, 8, kSrc, 87);
        if (!obj) goto fail;

        std::uint32_t step = chain[i];
        if (step == 0) {
            outGuid[0] = guid[0];
            outGuid[1] = guid[1];
            return outGuid;
        }
        if (!unit) goto fail;

        switch (step) {
            case 3: {
                auto* veh = *reinterpret_cast<std::uint64_t**>(unit + 59408);
                if (!veh) {
                    std::uint64_t pass = *reinterpret_cast<const std::uint64_t*>(unit + 59416);
                    if (!pass) { outGuid[0] = guid[0]; outGuid[1] = guid[1]; return outGuid; }
                    veh = reinterpret_cast<GetVehFn>(0x1413CA420ULL)(pass);
                    if (!veh) { outGuid[0] = guid[0]; outGuid[1] = guid[1]; return outGuid; }
                }
                std::uint64_t seat = veh[0];
                if (!seat) { outGuid[0] = guid[0]; outGuid[1] = guid[1]; return outGuid; }
                const auto* g = *reinterpret_cast<const std::uint64_t**>(seat + 16);
                guid[0] = g[0];
                guid[1] = g[1];
                break;
            }
            case 1: {
                const auto* owner = reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(unit + 392) + 128);
                guid[0] = owner[0];
                guid[1] = owner[1];
                std::uint8_t typeId = *reinterpret_cast<const std::uint8_t*>(unit + 32);
                if (reinterpret_cast<const std::uint32_t*>(0x1427BD3C0ULL)[typeId] & 0x20u) {
                    const auto* g = reinterpret_cast<GetCharmFn>(0x1409C5650ULL)(0x142D24720ULL);
                    guid[0] = g[0];
                    guid[1] = g[1];
                }
                break;
            }
            case 2: {
                std::uint8_t tmp[24]{};
                const auto* g = reinterpret_cast<GetOwnerFn>(0x1411EB2A0ULL)(unit + 384, tmp, 0);
                guid[0] = g[0];
                guid[1] = g[1];
                break;
            }
            default: break;
        }
    }

    {
        std::uint32_t tag = static_cast<unsigned char>(reinterpret_cast<TagFn>(0x1413E9D90ULL)());
        if (reinterpret_cast<FindAnyFn>(0x141484700ULL)(guid, tag, kSrc, 134)) {
            outGuid[0] = guid[0];
            outGuid[1] = guid[1];
            return outGuid;
        }
    }

fail:
    outGuid[0] = 0;
    outGuid[1] = 0;
    return outGuid;
}

} // namespace wow
