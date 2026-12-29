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

static void CopyJsonStringToInline(TactInlineString& dst, const BnlRapidJsonValue* val) {
    const char* src = ((val->shortStr.flags & 0x1000U) != 0)
                          ? val->shortStr.inlineChars
                          : reinterpret_cast<const char*>(
                                val->container.ptrAndFlags & bnl_browser_cookie_detail::kPtrMask);
    dst.data = dst.inlineBuf;
    dst.length = 0;
    dst.capacityAndFlags = 0x800000000000000FULL;
    dst.inlineBuf[0] = '\0';

    uint64_t len = (src[0] != '\0') ? std::strlen(src) : 0;
    BnlBrowserStringReserve(&dst, len);
    if (len != 0) {
        BnlBrowserMemCopy(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

int64_t BnlBrowserHandleRegisterLocalUrl(BnlBrowserMessageDispatcher* dispatcher,
                                         const BnlRapidJsonValue* jsonObj) {
    BnlRapidJsonMember* end = bnl_browser_cookie_detail::EndMember(jsonObj);
    if (bnl_browser_cookie_detail::FindMember(jsonObj, "key", 3) == end ||
        bnl_browser_cookie_detail::FindMember(jsonObj, "path", 4) == end ||
        bnl_browser_cookie_detail::FindMember(jsonObj, "content_type", 12) == end) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received register local URL with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_browser_cookie_detail::kBrowserMsgSrc, 1134);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    int32_t contentType = static_cast<int32_t>(
        bnl_browser_cookie_detail::FindValueOrNull(jsonObj, "content_type", 12)->container.length);

    TactInlineString pathStr{};
    CopyJsonStringToInline(pathStr, bnl_browser_cookie_detail::FindValueOrNull(jsonObj, "path", 4));

    TactInlineString keyStr{};
    CopyJsonStringToInline(keyStr, bnl_browser_cookie_detail::FindValueOrNull(jsonObj, "key", 3));

    void* cbObj = &dispatcher->onRegisterLocalUrlCallback;
    if ((dispatcher->onRegisterLocalUrlCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onRegisterLocalUrlCallback.taggedVtbl & ~1ULL);
    }
    using OnRegisterUrlFn = int64_t(__fastcall*)(void*, TactInlineString*, TactInlineString*, int32_t*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    int64_t result = reinterpret_cast<OnRegisterUrlFn>(vtbl[1])(cbObj, &keyStr, &pathStr, &contentType);

    bnl_browser_cookie_detail::DestroyInlineStr(keyStr);
    bnl_browser_cookie_detail::DestroyInlineStr(pathStr);
    return result;
}

struct BnlJsonPoolChunk {
    uint64_t          capacity;
    uint64_t          size;
    BnlJsonPoolChunk* next;
};

struct BnlJsonPoolAllocator {
    BnlJsonPoolChunk* head;
    uint64_t          chunkCapacity;
    BnlJsonPoolChunk* userBuffer;
    uint64_t          pad18;
    void*             baseAlloc;
};

struct BnlJsonDocument {
    BnlRapidJsonValue     root;
    BnlJsonPoolAllocator* allocator;
    BnlJsonPoolAllocator* ownAllocator;
    BnlJsonPoolAllocator* stackAllocator;
    BnlJsonPoolAllocator* ownStackAllocator;
    uint64_t              stackState[4];
    int32_t               parseError;
    uint32_t              pad54;
    uint64_t              errorOffset;
};

extern "C" {
void    BnlMutexLock(void* mtx);
int64_t BnlMutexUnlock(void* mtx);
void    BnlRapidJsonParseDoc(BnlJsonDocument* doc, const char* const* streamPtr);
double  BnlRapidJsonGetDouble(const BnlRapidJsonValue* val);
void    BnlLogAppendInt32(TactLogRecord* rec, uint32_t val);
void    BnlPoolFreeChunk(void* ptr);
void    BnlBlzFreeSized(void* ptr, uint64_t size);

void BnlBrowserSvcHandler00(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler01(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler02(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler03(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler05(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler06(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler07(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler08(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler09(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler0A(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler0B(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler0C(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler10(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler13(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler14(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler15(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler16(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserSvcHandler18(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);

void BnlBrowserCliHandler1C(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler1F(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler20(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler21(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler22(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler23(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler24(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler25(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler26(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler27(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler28(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler29(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler2B(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler2C(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler2D(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler2E(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler2F(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
void BnlBrowserCliHandler30(BnlBrowserMessageDispatcher*, const BnlRapidJsonValue*);
}

static void DestroyJsonPool(BnlJsonPoolAllocator* pool, bool freeSelf) {
    if (pool == nullptr) {
        return;
    }
    BnlJsonPoolChunk* cur = pool->head;
    while (cur != nullptr && cur != pool->userBuffer) {
        BnlJsonPoolChunk* next = cur->next;
        BnlPoolFreeChunk(cur);
        pool->head = next;
        cur = next;
    }
    if (cur != nullptr && cur == pool->userBuffer) {
        cur->size = 0;
    }
    BnlBlzFreeSized(pool->baseAlloc, 1);
    if (freeSelf) {
        BnlBlzFreeSized(pool, 40);
    }
}

static void LogBrowserMsg(const char* fmt, uint64_t line, int32_t severity) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = severity;
    rec.category = "BNL_Browser";
    TactLogBegin(&rec, bnl_browser_cookie_detail::kBrowserMsgSrc, line);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void InvokeVoidCallback(BrowserCallbackSlot& slot, const char* missingLog, uint64_t missingLine) {
    void* cbObj = ((slot.taggedVtbl & 1ULL) != 0)
                      ? reinterpret_cast<void*>(slot.taggedVtbl & ~1ULL)
                      : static_cast<void*>(&slot);
    if (cbObj == nullptr) {
        if (missingLog != nullptr) {
            LogBrowserMsg(missingLog, missingLine, 2);
        }
        return;
    }
    using VoidCbFn = void(__fastcall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    reinterpret_cast<VoidCbFn>(vtbl[1])(cbObj);
}

int64_t BnlBrowserDeserializeMessage(BnlBrowserMessageDispatcher* dispatcher,
                                     const char* const* rawJsonPtr)
{
    BnlMutexLock(dispatcher->mutexStorage);

    auto* arenaChunk = static_cast<BnlJsonPoolChunk*>(dispatcher->jsonArenaBase);
    arenaChunk->capacity = dispatcher->jsonArenaSize - sizeof(BnlJsonPoolChunk);
    arenaChunk->size = 0;
    arenaChunk->next = nullptr;

    BnlJsonPoolAllocator localPool{};
    localPool.head = arenaChunk;
    localPool.chunkCapacity = 0x10000;
    localPool.userBuffer = arenaChunk;

    BnlJsonDocument doc{};
    doc.allocator = &localPool;
    doc.stackAllocator = &localPool;
    const char* streamCur[2] = {*rawJsonPtr, *rawJsonPtr};
    BnlRapidJsonParseDoc(&doc, streamCur);

    bool validObject = false;
    if (doc.root.shortStr.flags == 3U) {
        BnlRapidJsonMember* end = bnl_browser_cookie_detail::EndMember(&doc.root);
        BnlRapidJsonMember* typeMem = bnl_browser_cookie_detail::FindMember(&doc.root, "type", 4);
        if (typeMem != end && (typeMem->value.shortStr.flags & 0x20U) != 0) {
            validObject = true;
        }
    }

    if (!validObject) {
        LogBrowserMsg("Received invalid JSON.", 440, 4);
    } else if (dispatcher->endpointMode == 1u) {
        uint32_t msgType = bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "type", 4)->container.length;
        switch (msgType) {
        case 0x1B: InvokeVoidCallback(dispatcher->onReadyCallback, "[OnReady] callback not assigned.", 1403); break;
        case 0x1C: BnlBrowserCliHandler1C(dispatcher, &doc.root); break;
        case 0x1D: InvokeVoidCallback(dispatcher->onCookiesClearedCallback, "[OnCookiesCleared] callback not assigned.", 1437); break;
        case 0x1E: InvokeVoidCallback(dispatcher->onPermissionsClearedCb, "[OnPermissionsCleared] callback not assigned.", 1451); break;
        case 0x1F: BnlBrowserCliHandler1F(dispatcher, &doc.root); break;
        case 0x20: BnlBrowserCliHandler20(dispatcher, &doc.root); break;
        case 0x21: BnlBrowserCliHandler21(dispatcher, &doc.root); break;
        case 0x22: BnlBrowserCliHandler22(dispatcher, &doc.root); break;
        case 0x23: BnlBrowserCliHandler23(dispatcher, &doc.root); break;
        case 0x24: BnlBrowserCliHandler24(dispatcher, &doc.root); break;
        case 0x25: BnlBrowserCliHandler25(dispatcher, &doc.root); break;
        case 0x26: BnlBrowserCliHandler26(dispatcher, &doc.root); break;
        case 0x27: BnlBrowserCliHandler27(dispatcher, &doc.root); break;
        case 0x28: BnlBrowserCliHandler28(dispatcher, &doc.root); break;
        case 0x29: BnlBrowserCliHandler29(dispatcher, &doc.root); break;
        case 0x2A: BnlBrowserHandleGetCookieResponse(dispatcher, &doc.root); break;
        case 0x2B: BnlBrowserCliHandler2B(dispatcher, &doc.root); break;
        case 0x2C: BnlBrowserCliHandler2C(dispatcher, &doc.root); break;
        case 0x2D: BnlBrowserCliHandler2D(dispatcher, &doc.root); break;
        case 0x2E: BnlBrowserCliHandler2E(dispatcher, &doc.root); break;
        case 0x2F: BnlBrowserCliHandler2F(dispatcher, &doc.root); break;
        case 0x30: BnlBrowserCliHandler30(dispatcher, &doc.root); break;
        case 0x31: InvokeVoidCallback(dispatcher->onResetCallback, "[OnReset] callback not assigned.", 1882); break;
        default: {
            TactLogRecord rec{};
            rec.format = "Unknown browser client message type. | Code: '%d'";
            rec.buffer = rec.inlineText;
            rec.capacity = 512;
            rec.severity = 4;
            rec.category = "BNL_Browser";
            TactLogBegin(&rec, bnl_browser_cookie_detail::kBrowserMsgSrc, 508);
            BnlLogAppendInt32(&rec, bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "type", 4)->container.length);
            TactLogCommit(&rec);
            TactLogFlush(&rec);
            break;
        }
        }
    } else if (dispatcher->endpointMode == 0u) {
        BnlRapidJsonMember* end = bnl_browser_cookie_detail::EndMember(&doc.root);
        uint32_t msgType = bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "type", 4)->container.length;
        auto invokeArgCb = [](BrowserCallbackSlot& slot, void* arg) {
            void* cbObj = ((slot.taggedVtbl & 1ULL) != 0)
                              ? reinterpret_cast<void*>(slot.taggedVtbl & ~1ULL)
                              : static_cast<void*>(&slot);
            using ArgCbFn = void(__fastcall*)(void*, void*);
            void** vtbl = *reinterpret_cast<void***>(cbObj);
            reinterpret_cast<ArgCbFn>(vtbl[1])(cbObj, arg);
        };

        switch (msgType) {
        case 0x00: BnlBrowserSvcHandler00(dispatcher, &doc.root); break;
        case 0x01: BnlBrowserSvcHandler01(dispatcher, &doc.root); break;
        case 0x02: BnlBrowserSvcHandler02(dispatcher, &doc.root); break;
        case 0x03: BnlBrowserSvcHandler03(dispatcher, &doc.root); break;
        case 0x04: BnlBrowserHandleRegisterLocalUrl(dispatcher, &doc.root); break;
        case 0x05: BnlBrowserSvcHandler05(dispatcher, &doc.root); break;
        case 0x06: BnlBrowserSvcHandler06(dispatcher, &doc.root); break;
        case 0x07: BnlBrowserSvcHandler07(dispatcher, &doc.root); break;
        case 0x08: BnlBrowserSvcHandler08(dispatcher, &doc.root); break;
        case 0x09: BnlBrowserSvcHandler09(dispatcher, &doc.root); break;
        case 0x0A: BnlBrowserSvcHandler0A(dispatcher, &doc.root); break;
        case 0x0B: BnlBrowserSvcHandler0B(dispatcher, &doc.root); break;
        case 0x0C: BnlBrowserSvcHandler0C(dispatcher, &doc.root); break;
        case 0x0D: {
            if (bnl_browser_cookie_detail::FindMember(&doc.root, "callback_id", 11) == end) {
                LogBrowserMsg("Received cleanup javascript callback with missing fields.", 1278, 4);
            } else {
                uint64_t cbId = bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "callback_id", 11)->container.ptrAndFlags;
                invokeArgCb(dispatcher->onCleanupJsCallback, &cbId);
            }
            break;
        }
        case 0x0E: {
            if (bnl_browser_cookie_detail::FindMember(&doc.root, "include_session", 15) == end) {
                LogBrowserMsg("Received browser clear cookies with missing fields.", 1290, 4);
            } else {
                uint8_t incSess = (bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "include_session", 15)->shortStr.flags == 10U) ? 1 : 0;
                invokeArgCb(dispatcher->onClearCookiesCallback, &incSess);
            }
            break;
        }
        case 0x0F: InvokeVoidCallback(dispatcher->onServiceEvent0FCallback, nullptr, 0); break;
        case 0x10: BnlBrowserSvcHandler10(dispatcher, &doc.root); break;
        case 0x11: InvokeVoidCallback(dispatcher->onServiceEvent11Callback, nullptr, 0); break;
        case 0x12: {
            if (bnl_browser_cookie_detail::FindMember(&doc.root, "zoom", 4) == end) {
                LogBrowserMsg("Received set zoom message with missing fields.", 1322, 4);
            } else {
                double zoomVal = BnlRapidJsonGetDouble(bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "zoom", 4));
                invokeArgCb(dispatcher->onSetZoomCallback, &zoomVal);
            }
            break;
        }
        case 0x13: BnlBrowserSvcHandler13(dispatcher, &doc.root); break;
        case 0x14: BnlBrowserSvcHandler14(dispatcher, &doc.root); break;
        case 0x15: BnlBrowserSvcHandler15(dispatcher, &doc.root); break;
        case 0x16: BnlBrowserSvcHandler16(dispatcher, &doc.root); break;
        case 0x17: {
            if (bnl_browser_cookie_detail::FindMember(&doc.root, "f", 1) == end) {
                LogBrowserMsg("Received set focus message with missing fields.", 1378, 4);
            } else {
                uint8_t focused = (bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "f", 1)->shortStr.flags == 10U) ? 1 : 0;
                invokeArgCb(dispatcher->onSetFocusCallback, &focused);
            }
            break;
        }
        case 0x18: BnlBrowserSvcHandler18(dispatcher, &doc.root); break;
        case 0x19: InvokeVoidCallback(dispatcher->onServiceEvent19Callback, nullptr, 0); break;
        case 0x1A: InvokeVoidCallback(dispatcher->onServiceEvent1ACallback, nullptr, 0); break;
        default: {
            TactLogRecord rec{};
            rec.format = "Unknown browser service message type. | Code: '%d'";
            rec.buffer = rec.inlineText;
            rec.capacity = 512;
            rec.severity = 4;
            rec.category = "BNL_Browser";
            TactLogBegin(&rec, bnl_browser_cookie_detail::kBrowserMsgSrc, 476);
            BnlLogAppendInt32(&rec, bnl_browser_cookie_detail::FindValueOrNull(&doc.root, "type", 4)->container.length);
            TactLogCommit(&rec);
            TactLogFlush(&rec);
            break;
        }
        }
    }

    DestroyJsonPool(doc.ownAllocator, true);
    DestroyJsonPool(doc.ownStackAllocator, true);
    DestroyJsonPool(&localPool, false);
    return BnlMutexUnlock(dispatcher->mutexStorage);
}

} // namespace wow
