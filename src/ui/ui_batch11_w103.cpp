#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x141685FE0 (394B) - CommentatorFrame_CheckPlayerBuffs
void UI_CommentatorFrame_CheckPlayerBuffs(std::uint64_t* mgr, std::uint64_t unitGuid, std::uint8_t* outHasA, std::uint8_t* outHasB) {
    using LookupObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);

    auto treeContains = [](std::uint64_t rootPtr, int key) -> bool {
        std::uint64_t node = *reinterpret_cast<const std::uint64_t*>(rootPtr);
        std::uint64_t best = rootPtr;
        while (node) {
            if (*reinterpret_cast<const int*>(node + 32) < key) {
                node = *reinterpret_cast<const std::uint64_t*>(node + 16);
            } else {
                best = node;
                node = *reinterpret_cast<const std::uint64_t*>(node + 8);
            }
        }
        return best != rootPtr && key >= *reinterpret_cast<const int*>(best + 32);
    };

    std::uint64_t unit = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
        unitGuid, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CommentatorFrame.cpp", 878);
    if (!unit) return;

    std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(unit + 7032);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint64_t aura = unit + 176ULL * (i + 40ULL);
        if ((*reinterpret_cast<const std::uint8_t*>(aura + 145) & 1u) == 0u) continue;
        int spellId = *reinterpret_cast<const int*>(aura + 136);
        if (treeContains(reinterpret_cast<std::uint64_t>(mgr + 50), spellId) &&
            !treeContains(reinterpret_cast<std::uint64_t>(mgr + 60), spellId)) {
            *outHasA = 1;
        }
        if (treeContains(reinterpret_cast<std::uint64_t>(mgr + 55), spellId) &&
            !treeContains(reinterpret_cast<std::uint64_t>(mgr + 60), spellId)) {
            *outHasB = 1;
        }
    }
}

// 0x14171BF20 (391B) - KnowledgeBase_SendSetupQuery
std::uint64_t UI_KnowledgeBase_SendSetupQuery(std::uint64_t mgr, int numArticles, int pageNumber) {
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
        &url, "%sgetKBSetup.xml?languageId=%d&numArticles=%d&pageNumber=%d&locale=%s",
        base, static_cast<int>(langId), numArticles, pageNumber, locale);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\KnowledgeBase.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t req = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(632, 29, kSrc, static_cast<int>(hash), 735, 0);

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
    *reinterpret_cast<std::uint64_t*>(mgr + 112) = 0;
    *reinterpret_cast<std::uint64_t*>(mgr + 128) = 0;
    *reinterpret_cast<std::uint64_t*>(mgr + 144) = 0;
    *reinterpret_cast<std::uint64_t*>(mgr + 160) = 0;
    *reinterpret_cast<int*>(mgr + 104) = -1;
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

// 0x141705B85 (387B) - AuthChallenge_CreateRequest
std::uint32_t UI_AuthChallenge_CreateRequest(int type, std::uint64_t* outHandle, std::uint64_t callback, int timeout, const char* url) {
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using CheckUrlFn = std::uint8_t(__fastcall*)(std::uint64_t, void*);
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using CtorFn = void(__fastcall*)(std::uint64_t);
    using InitReqFn = std::uint32_t(__fastcall*)(std::uint64_t, int, int, void*, std::uint64_t);
    using DeleteVtFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using EnqueueFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);

    if (outHandle) *outHandle = 0;
    std::uint64_t gMgr = *reinterpret_cast<const std::uint64_t*>(0x142CA8910ULL);
    if (!gMgr) return 1;

    struct BlzStr {
        char* ptr;
        std::uint64_t len;
        std::uint64_t cap;
        char inlineBuf[24];
    } s{};
    s.ptr = s.inlineBuf;
    s.len = 0;
    s.cap = 0x800000000000000FULL;
    s.inlineBuf[0] = 0;
    std::size_t n = std::strlen(url);
    reinterpret_cast<ReserveFn>(0x1401FEB10ULL)(&s, n);
    if (n) reinterpret_cast<CopyFn>(0x1404FF230ULL)(s.ptr, url, n);
    s.ptr[n] = 0;
    s.len = n;

    std::uint32_t err = 8;
    if (reinterpret_cast<CheckUrlFn>(0x1419E3290ULL)(0, &s)) {
        constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuthChallenge.cpp";
        std::uint32_t hash = 0x811C9DC5u;
        const char* p = kSrc + 1;
        int ch = 68;
        do {
            hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
            ch = static_cast<unsigned char>(*p++);
        } while (ch);

        std::uint64_t req = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(776, 3, kSrc, static_cast<int>(hash), 861, 0);
        reinterpret_cast<CtorFn>(0x1402A3310ULL)(req);
        *reinterpret_cast<std::uint32_t*>(req + 568) = 0;
        *reinterpret_cast<std::uint8_t*>(req + 572) = 0;
        *reinterpret_cast<std::uint64_t*>(req + 0) = *reinterpret_cast<const std::uint64_t*>(0x142800CE0ULL);
        *reinterpret_cast<std::uint64_t*>(req + 584) = 0;
        *reinterpret_cast<std::uint64_t*>(req + 592) = req + 616;
        *reinterpret_cast<std::uint64_t*>(req + 600) = 0;
        *reinterpret_cast<std::uint64_t*>(req + 608) = 0x800000000000000FULL;
        *reinterpret_cast<std::uint8_t*>(req + 616) = 0;
        *reinterpret_cast<std::uint32_t*>(req + 632) = 0;
        std::uint64_t emptyVt = *reinterpret_cast<const std::uint64_t*>(0x1425F3A68ULL);
        *reinterpret_cast<std::uint64_t*>(req + 640) = emptyVt;
        *reinterpret_cast<std::uint64_t*>(req + 648) = 0;
        *reinterpret_cast<std::uint64_t*>(req + 656) = 0;
        *reinterpret_cast<std::uint32_t*>(req + 664) = 0;
        *reinterpret_cast<std::int32_t*>(req + 668) = -1;
        *reinterpret_cast<std::int64_t*>(req + 672) = -1;
        *reinterpret_cast<std::uint64_t*>(req + 680) = emptyVt;
        *reinterpret_cast<std::uint64_t*>(req + 688) = 0;
        *reinterpret_cast<std::uint64_t*>(req + 696) = 0;
        *reinterpret_cast<std::uint32_t*>(req + 704) = 0;
        *reinterpret_cast<std::int32_t*>(req + 708) = -1;
        *reinterpret_cast<std::uint8_t*>(req + 712) = 0;
        *reinterpret_cast<std::uint64_t*>(req + 576) = req;

        err = reinterpret_cast<InitReqFn>(0x141705580ULL)(req, type, timeout, &s, callback);
        if (err) {
            reinterpret_cast<DeleteVtFn>((*reinterpret_cast<void***>(req))[0])(req, 1);
        } else {
            if (outHandle) *outHandle = req + 576;
            reinterpret_cast<EnqueueFn>(0x1402A8300ULL)(gMgr, req);
            err = 0;
        }
    }

    if (static_cast<std::int64_t>(s.cap) >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(s.ptr, ".D", 0xFFFFFFFAULL);
    }
    return err;
}

} // namespace wow
