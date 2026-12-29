#include "wow/bnl_browser_cookies.h"

#include <cstring>

namespace wow {

extern BnlRapidJsonMember* RapidJsonFindMember(const BnlRapidJsonValue* obj, const BnlRapidJsonValue* key);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern BnlRapidJsonValue g_bnlRapidJsonNullFallback;
extern const char g_tactAllocTagString[];

extern "C" {
BnlBrowserCookie* BnlBrowserParseCookieJson(BnlBrowserCookie* outCookie, const BnlRapidJsonValue* jsonElem);
void              BnlBrowserCookieVecReserve(BnlBrowserCookieVec* vec, uint64_t newCap);
void              BnlBrowserCookieCopy(BnlBrowserCookie* dst, const BnlBrowserCookie* src);
int64_t           BnlBrowserCookieDestroy(BnlBrowserCookie* cookie);
void              BnlBrowserStringReserve(TactInlineString* str, uint64_t length);
void              BnlBrowserMemCopy(void* dst, const void* src, uint64_t bytes);

extern const char g_BnlBrowserCookieTypeTag[];
}

namespace bnl_browser_cookie_detail {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;
constexpr const char* kBrowserMsgSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene_browser\\5.2.3\\source\\shared\\MessageSerializer.cpp";

static BnlRapidJsonValue MakeKey(const char* lit, u32 len) {
    BnlRapidJsonValue v{};
    v.container.length = len;
    v.container.ptrAndFlags = (reinterpret_cast<u64>(lit) & kPtrMask) | (static_cast<u64>(1029U) << 48);
    return v;
}

static BnlRapidJsonMember* FindMember(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    BnlRapidJsonValue k = MakeKey(lit, len);
    return RapidJsonFindMember(obj, &k);
}

static BnlRapidJsonMember* EndMember(const BnlRapidJsonValue* obj) {
    return reinterpret_cast<BnlRapidJsonMember*>(obj->container.ptrAndFlags & kPtrMask) +
           obj->container.length;
}

static const BnlRapidJsonValue* FindValueOrNull(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    BnlRapidJsonMember* m = FindMember(obj, lit, len);
    if (m == EndMember(obj)) {
        g_bnlRapidJsonNullFallback = BnlRapidJsonValue{};
        return &g_bnlRapidJsonNullFallback;
    }
    return &m->value;
}

static void DestroyInlineStr(TactInlineString& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

} // namespace bnl_browser_cookie_detail

int64_t BnlBrowserHandleGetCookieResponse(BnlBrowserMessageDispatcher* dispatcher,
                                          const BnlRapidJsonValue* jsonObj) {
    BnlRapidJsonMember* end = bnl_browser_cookie_detail::EndMember(jsonObj);
    if (bnl_browser_cookie_detail::FindMember(jsonObj, "url", 3) == end ||
        bnl_browser_cookie_detail::FindMember(jsonObj, "result", 6) == end ||
        bnl_browser_cookie_detail::FindMember(jsonObj, "cookies", 7) == end) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received get cookie with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_browser_cookie_detail::kBrowserMsgSrc, 1707);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    BnlBrowserCookieVec cookies{};
    if (bnl_browser_cookie_detail::FindMember(jsonObj, "cookies", 7) != end) {
        BnlRapidJsonMember* cookiesMember = bnl_browser_cookie_detail::FindMember(jsonObj, "cookies", 7);
        if (cookiesMember == end) {
            g_bnlRapidJsonNullFallback = BnlRapidJsonValue{};
        } else if (cookiesMember->value.shortStr.flags == 4U) {
            const BnlRapidJsonValue* arrVal = bnl_browser_cookie_detail::FindValueOrNull(jsonObj, "cookies", 7);
            const auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(
                arrVal->container.ptrAndFlags & bnl_browser_cookie_detail::kPtrMask);
            for (u32 i = 0; i < arrVal->container.length; ++i) {
                BnlBrowserCookie parsed{};
                BnlBrowserCookie* parsedPtr = BnlBrowserParseCookieJson(&parsed, &elems[i]);
                uint64_t cap = static_cast<uint64_t>(cookies.capacityAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
                if (cookies.count == cap) {
                    BnlBrowserCookieVecReserve(&cookies, cap + 1);
                }
                BnlBrowserCookie* dstSlot = &cookies.data[cookies.count];
                BnlBrowserCookieCopy(dstSlot, parsedPtr);
                ++cookies.count;

                bnl_browser_cookie_detail::DestroyInlineStr(parsed.path);
                bnl_browser_cookie_detail::DestroyInlineStr(parsed.domain);
                bnl_browser_cookie_detail::DestroyInlineStr(parsed.value);
                bnl_browser_cookie_detail::DestroyInlineStr(parsed.name);
            }
        }
    }

    void* cbObj = ((dispatcher->onGetCookieCallback.taggedVtbl & 1ULL) != 0)
                      ? reinterpret_cast<void*>(dispatcher->onGetCookieCallback.taggedVtbl & ~1ULL)
                      : static_cast<void*>(&dispatcher->onGetCookieCallback);

    int64_t lastResult = 0;
    if (cbObj != nullptr) {
        const BnlRapidJsonValue* urlVal = bnl_browser_cookie_detail::FindValueOrNull(jsonObj, "url", 3);
        const char* urlPtr = ((urlVal->shortStr.flags & 0x1000U) != 0)
                                 ? urlVal->shortStr.inlineChars
                                 : reinterpret_cast<const char*>(
                                       urlVal->container.ptrAndFlags & bnl_browser_cookie_detail::kPtrMask);

        TactInlineString urlStr{};
        urlStr.data = urlStr.inlineBuf;
        urlStr.length = 0;
        urlStr.capacityAndFlags = 0x800000000000000FULL;
        urlStr.inlineBuf[0] = '\0';

        uint64_t urlLen = 0;
        if (urlPtr[0] != '\0') {
            urlLen = std::strlen(urlPtr);
            BnlBrowserStringReserve(&urlStr, urlLen);
            if (urlLen != 0) {
                BnlBrowserMemCopy(urlStr.data, urlPtr, urlLen);
            }
        } else {
            BnlBrowserStringReserve(&urlStr, 0);
        }
        urlStr.data[urlLen] = '\0';
        urlStr.length = urlLen;

        int32_t resultCode = static_cast<int32_t>(
            bnl_browser_cookie_detail::FindValueOrNull(jsonObj, "result", 6)->container.length);

        using OnGetCookieFn = int64_t(__fastcall*)(void*, int32_t*, TactInlineString*, BnlBrowserCookieVec*);
        void** vtbl = *reinterpret_cast<void***>(cbObj);
        lastResult = reinterpret_cast<OnGetCookieFn>(vtbl[1])(cbObj, &resultCode, &urlStr, &cookies);

        bnl_browser_cookie_detail::DestroyInlineStr(urlStr);
    } else {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "[OnGetCookie] callback not assigned.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 2;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_browser_cookie_detail::kBrowserMsgSrc, 1725);
        TactLogCommit(&rec);
        lastResult = TactLogFlush(&rec);
    }

    for (uint64_t i = 0; i < cookies.count; ++i) {
        lastResult = BnlBrowserCookieDestroy(&cookies.data[i]);
    }
    if (cookies.capacityAndFlags >= 0) {
        TactFreeTagged(cookies.data, g_BnlBrowserCookieTypeTag, bnl_browser_cookie_detail::kDefaultFreeLine);
    }
    return lastResult;
}

} // namespace wow
