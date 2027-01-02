#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct MemStream {
    void* vtbl;
    void* buf;
    uint64_t pad0;
    uint32_t len;
    uint32_t pos;
};

using LogLineFn = void (*)(const char* fmt, ...);
using StreamWriteFn = void (*)(MemStream* s, const char* data, uint32_t len);
using StreamByteFn = void (*)(MemStream* s, uint8_t v);
using StreamReadFn = void (*)(MemStream* s, uint8_t** outPtr, uint32_t count);
using StreamFlushFn = void (*)(MemStream* s, void* a, void* b, void* c);
using JsonDumpFn = void (*)(const void* val, const void* ctx);
using OnErrorFn = void (*)(void* ctx);
using SendStatusFn = uint8_t (*)(uint32_t code);
using InitPktFn = void (*)(void* pkt);
using SendPktFn = void (*)(void* pkt);
using HideFrameFn = void (*)(void* frame);
using ShowPromptFn = void (*)(uint8_t flag, uint32_t zero);
using DestroyFormFn = void (*)(void* form);
using FreeFixedFn = void (*)(void* ptr, size_t size);
using CloseReqFn = void (*)(void* req);
using NotifyAuthFn = void (*)();
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using StartGetReqFn = int32_t (*)(void* cb, void** outHandle, uint32_t zero, uint32_t maxLen, const char* url);
using FailReqFn = void (*)(int32_t err);
using StartPostReqFn = void (*)(uint32_t one, const char* url);
using ResetChallengeFn = void (*)(uint32_t one, uint32_t zero);

const auto fn_log = reinterpret_cast<LogLineFn>(0x140212050ULL);
const auto fn_streamWrite = reinterpret_cast<StreamWriteFn>(0x1405BA030ULL);
const auto fn_streamByte = reinterpret_cast<StreamByteFn>(0x1405B9C70ULL);
const auto fn_streamRead = reinterpret_cast<StreamReadFn>(0x1405B98B0ULL);
const auto fn_streamFlush = reinterpret_cast<StreamFlushFn>(0x1405B9B60ULL);
const auto fn_jsonDump = reinterpret_cast<JsonDumpFn>(0x141C51240ULL);
const auto fn_onError = reinterpret_cast<OnErrorFn>(0x141704AC0ULL);
const auto fn_sendStatus = reinterpret_cast<SendStatusFn>(0x1417046B0ULL);
const auto fn_initPkt = reinterpret_cast<InitPktFn>(0x140A54F10ULL);
const auto fn_sendPkt = reinterpret_cast<SendPktFn>(0x1402BD910ULL);
const auto fn_hideFrame = reinterpret_cast<HideFrameFn>(0x1408EC060ULL);
const auto fn_showPrompt = reinterpret_cast<ShowPromptFn>(0x1416FFFA0ULL);
const auto fn_destroyForm = reinterpret_cast<DestroyFormFn>(0x141703C80ULL);
const auto fn_freeFixed = reinterpret_cast<FreeFixedFn>(0x14020AE60ULL);
const auto fn_closeReq = reinterpret_cast<CloseReqFn>(0x1402A5040ULL);
const auto fn_notifyAuth = reinterpret_cast<NotifyAuthFn>(0x141043130ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_startGet = reinterpret_cast<StartGetReqFn>(0x141706660ULL);
const auto fn_failReq = reinterpret_cast<FailReqFn>(0x141704D70ULL);
const auto fn_startPost = reinterpret_cast<StartPostReqFn>(0x141706570ULL);
const auto fn_resetChallenge = reinterpret_cast<ResetChallengeFn>(0x141704B30ULL);

static const char* const* const g_errNames = reinterpret_cast<const char* const*>(0x142851730ULL);
static const char* const* const g_extErrNames = reinterpret_cast<const char* const*>(0x142801AD0ULL);
static void* const g_streamVtbl = reinterpret_cast<void*>(0x1425F4668ULL);
static void* const g_jsonCtxVtbl = reinterpret_cast<void*>(0x1428018D8ULL);
static void* const g_reqCbVtbl = reinterpret_cast<void*>(0x142801AB0ULL);
static uint32_t* const g_authState = reinterpret_cast<uint32_t*>(0x1431B05D0ULL);
static uint8_t** const g_authFrame = reinterpret_cast<uint8_t**>(0x1431B0740ULL);
static uint8_t** const g_authForm = reinterpret_cast<uint8_t**>(0x1431B06E8ULL);
static uint8_t** const g_authReq = reinterpret_cast<uint8_t**>(0x1431B0738ULL);
static uint8_t* const g_flagA = reinterpret_cast<uint8_t*>(0x1431B06F0ULL);
static uint8_t* const g_flagB = reinterpret_cast<uint8_t*>(0x1431B05E0ULL);
static uint8_t* const g_flagC = reinterpret_cast<uint8_t*>(0x142D1F318ULL);
static uint32_t* const g_flagD = reinterpret_cast<uint32_t*>(0x142BB8EC0ULL);

} // namespace

// 0x141705880 (911B) - AuthChallenge_HandleStart
void AuthChallenge_HandleStart(const uint8_t* ctx, const uint8_t* msg) {
    int32_t errIdx = *reinterpret_cast<const int32_t*>(ctx + 0x18);
    fn_log("JSON parse: id=%d (%s), reporting_file=%s, reporting_line=%d",
           errIdx, g_errNames[errIdx],
           *reinterpret_cast<const char* const*>(ctx + 0x20),
           *reinterpret_cast<const int32_t*>(ctx + 0x28));

    if (msg) {
        MemStream s{g_streamVtbl, nullptr, 0, 0, 0xFFFFFFFFu};
        fn_streamWrite(&s, "Message: ", 9);
        struct {
            void* vtbl;
            MemStream* stream;
        } jctx{g_jsonCtxVtbl, &s};
        uint8_t valBuf[0x18]{};
        void** vtbl = *reinterpret_cast<void***>(const_cast<uint8_t*>(msg));
        const void* val = reinterpret_cast<const void* (*)(const void*, void*)>(vtbl[1])(msg, valBuf);
        fn_jsonDump(val, &jctx);
        fn_streamByte(&s, 0);
        s.pos = 0;
        while (s.pos < s.len) {
            uint32_t chunk = (s.len > 0x78u) ? 0x78u : s.len;
            uint8_t* ptr = nullptr;
            fn_streamRead(&s, &ptr, chunk);
            volatile uint8_t touch = ptr[chunk];
            ptr[chunk] = touch;
        }
        if (s.pos != 0xFFFFFFFFu) {
            fn_streamFlush(&s, &s.buf, &s.pad0, &s.len);
        }
    }

    *g_authState = 1;
    uint8_t* frame = *g_authFrame;
    bool frameOk = false;
    if (frame) {
        void** vtbl = *reinterpret_cast<void***>(frame);
        if (reinterpret_cast<uint8_t (*)(void*, const char*)>(vtbl[0x38 / 8])(frame, "Frame")) {
            uint8_t f = frame[0x12];
            if ((f & 8u) != 0 || (f & 0x20u) == 0) {
                frameOk = true;
            }
        }
    }
    if (!frameOk) {
        fn_resetChallenge(1, 0);
        return;
    }
    if (*reinterpret_cast<const uint32_t*>(ctx) != 0) {
        fn_onError(const_cast<uint8_t*>(ctx));
        return;
    }
    if (msg[0x08] == 0) {
        if (*g_authState != 0) {
            uint8_t ok = fn_sendStatus(2);
            uint8_t pkt[0x30]{};
            fn_initPkt(pkt);
            *reinterpret_cast<uint32_t*>(pkt + 0x20) = *g_authState;
            *reinterpret_cast<uint32_t*>(pkt + 0x24) = 4;
            fn_sendPkt(pkt);
            if (!ok) {
                frame = *g_authFrame;
                if (frame) {
                    void** vtbl = *reinterpret_cast<void***>(frame);
                    if (reinterpret_cast<uint8_t (*)(void*, const char*)>(vtbl[0x38 / 8])(frame, "Frame") &&
                        ((frame[0x12] & 8u) != 0 || (frame[0x12] & 0x20u) == 0)) {
                        fn_hideFrame(frame);
                    }
                }
                fn_showPrompt(1, 0);
            }
        }
        *g_flagA = 0;
        *g_flagB = 0;
        *g_authState = 0;
        *g_flagC = 0;
        if (*g_authForm) {
            fn_destroyForm(*g_authForm);
            fn_freeFixed(*g_authForm, 0x68);
            *g_authForm = nullptr;
        }
        if (*g_authReq) {
            uint8_t* inner = *reinterpret_cast<uint8_t**>(*g_authReq);
            if (!inner[0x23C]) {
                inner[0x23C] = 1;
                fn_closeReq(inner);
            }
            *g_authReq = nullptr;
        }
        *g_flagD = 1;
        fn_notifyAuth();
        return;
    }
    const char* url = reinterpret_cast<const char*>(msg + 0x49);
    if (url[0] == '\0') {
        fn_startPost(1, url);
        return;
    }
    auto* cb = static_cast<void**>(fn_sMemAlloc(
        8, 0x1D,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuthChallenge.cpp",
        0x405, 0));
    *cb = g_reqCbVtbl;
    int32_t rc = fn_startGet(cb, reinterpret_cast<void**>(g_authReq), 0, 0x4000, url);
    if (rc != 0) {
        const char* label = (static_cast<uint32_t>(rc) <= 0x0Au) ? g_extErrNames[rc] : "EXT_RESULT_UNKNOWN";
        fn_log("OnDebugChallengeStart: Unable to start get request: %s", label);
        fn_failReq(rc);
    }
}

} // namespace wow
