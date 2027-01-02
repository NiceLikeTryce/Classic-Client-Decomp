#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SsoStr {
    char* data;
    size_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

using InitCtxFn = void (*)(void* ctx, const void* stream, const void* club);
using FindMsgFn = uint8_t* (*)(void* mgr, const void* club, uint32_t msgId);
using ReserveStrFn = void (*)(SsoStr* s, size_t len);
using GetMsgPrefixFn = void* (*)(uint8_t* msg, void* out);
using FormatMsgFn = void (*)(SsoStr* out, const void* prefix, const SsoStr* body, uint8_t a, uint8_t b, uint32_t c);
using DestroyPrefixFn = void (*)(void* prefix);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using StrCmpFn = int32_t (*)(const char* a, const char* b, int32_t limit);
using BuildMsgFn = void* (*)(void* mgr, void* out, const void* club, uint8_t* msg);
using CopyRichMsgFn = void (*)(void* dst, const void* src);
using DestroyRichMsgFn = void (*)(void* msg);
using DestroyCtxFn = void (*)(void* ctx);

const auto fn_initCtx = reinterpret_cast<InitCtxFn>(0x141926110ULL);
const auto fn_findMsg = reinterpret_cast<FindMsgFn>(0x141925030ULL);
const auto fn_reserveStr = reinterpret_cast<ReserveStrFn>(0x1401FF710ULL);
const auto fn_getPrefix = reinterpret_cast<GetMsgPrefixFn>(0x141BC5A00ULL);
const auto fn_formatMsg = reinterpret_cast<FormatMsgFn>(0x141925D40ULL);
const auto fn_destroyPrefix = reinterpret_cast<DestroyPrefixFn>(0x141D90A00ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
const auto fn_buildMsg = reinterpret_cast<BuildMsgFn>(0x141921F60ULL);
const auto fn_copyRich = reinterpret_cast<CopyRichMsgFn>(0x140D42760ULL);
const auto fn_destroyRich = reinterpret_cast<DestroyRichMsgFn>(0x140D432E0ULL);
const auto fn_destroyCtx = reinterpret_cast<DestroyCtxFn>(0x140D43220ULL);

static const char* const g_strTag = reinterpret_cast<const char*>(0x142BE55A0ULL);

inline void FreeSso(SsoStr& s) {
    if ((s.capFlags & 0x8000000000000000ULL) == 0) {
        fn_sMemFree(s.data, g_strTag, -6, 0);
    }
}

inline void FormatFromEntry(uint8_t* entry, SsoStr& out) {
    const char* src = *reinterpret_cast<const char* const*>(entry + 0x08);
    size_t len = *reinterpret_cast<const size_t*>(entry + 0x10);
    SsoStr tmp{};
    tmp.data = tmp.inlineBuf;
    tmp.capFlags = 0x800000000000000FULL;
    fn_reserveStr(&tmp, len);
    if (len != 0) {
        std::memmove(tmp.data, src, len);
        tmp.data[len] = '\0';
        tmp.len = len;
    }
    uint8_t prefix[0x28]{};
    void* p = fn_getPrefix(entry, prefix);
    fn_formatMsg(&out, p, &tmp, 1, 0, 0);
    fn_destroyPrefix(prefix);
    FreeSso(tmp);
}

} // namespace

// 0x141920730 (1006B) - BnetClubStream_CompareMessages
int32_t BnetClubStream_CompareMessages(void* mgr, const void* club, uint32_t idA, uint32_t idB) {
    uint8_t ctx[0x100]{};
    fn_initCtx(ctx, club, club);
    if (!ctx[0xE8]) {
        return 0;
    }
    int32_t result = 0;
    if (!ctx[0xB0]) {
        uint8_t* a = fn_findMsg(mgr, club, idA);
        uint8_t* b = fn_findMsg(mgr, club, idB);
        if (a && b) {
            SsoStr sa{};
            SsoStr sb{};
            FormatFromEntry(a, sa);
            FormatFromEntry(b, sb);
            result = fn_strCmp(sa.data, sb.data, 0x7FFFFFFF);
            FreeSso(sb);
            FreeSso(sa);
        } else if (a) {
            result = -1;
        } else if (b) {
            result = 1;
        }
    } else {
        uint8_t msgA[0x200]{};
        uint8_t msgB[0x200]{};
        uint8_t tmp[0x200]{};
        bool hasA = false;
        bool hasB = false;
        if (uint8_t* a = fn_findMsg(mgr, club, idA)) {
            hasA = true;
            fn_copyRich(msgA, fn_buildMsg(mgr, tmp, club, a));
            fn_destroyRich(tmp);
        }
        if (uint8_t* b = fn_findMsg(mgr, club, idB)) {
            hasB = true;
            fn_copyRich(msgB, fn_buildMsg(mgr, tmp, club, b));
            fn_destroyRich(tmp);
        }
        bool okA = hasA && msgA[0x30] != 0;
        bool okB = hasB && msgB[0x30] != 0;
        if (okA && okB) {
            result = fn_strCmp(*reinterpret_cast<const char* const*>(msgA + 0x08),
                               *reinterpret_cast<const char* const*>(msgB + 0x08), 0x7FFFFFFF);
        } else if (okA) {
            result = -1;
        } else if (okB) {
            result = 1;
        }
        if (hasB) {
            fn_destroyRich(msgB);
        }
        if (hasA) {
            fn_destroyRich(msgA);
        }
    }
    if (ctx[0xE8]) {
        fn_destroyCtx(ctx);
    }
    return result;
}

} // namespace wow
