#include "wow/quests.h"

#include <cstdint>
#include <emmintrin.h>

namespace wow {

namespace {

using GetGuidFn = const __m128i* (*)(void*);
using ResolveObjFn = int64_t (*)(void*, int64_t, const char*, int64_t);
using GetUnitNameFn = const char* (*)(int64_t, int64_t, int64_t, int64_t);
using LookupCacheFn = int64_t (*)(void*, void*, int64_t, int64_t);
using GetMarkerMgrFn = int64_t (*)();
using GetRaidIconFn = uint32_t (*)(int64_t, void*);
using FormatFn = void (*)(char*, int32_t, const char*, ...);
using GetLocStrFn = const char* (*)(const char*, uint32_t, int64_t);

const auto fn_getFocusGuid = reinterpret_cast<GetGuidFn>(0x1409C61C0ULL);
const auto fn_getTargetGuid = reinterpret_cast<GetGuidFn>(0x1409C6250ULL);
const auto fn_resolveObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_getUnitName = reinterpret_cast<GetUnitNameFn>(0x1412D0760ULL);
const auto fn_lookupCache = reinterpret_cast<LookupCacheFn>(0x1409BD090ULL);
const auto fn_getMarkerMgr = reinterpret_cast<GetMarkerMgrFn>(0x14162B740ULL);
const auto fn_getRaidIcon = reinterpret_cast<GetRaidIconFn>(0x14162B770ULL);
const auto fn_format = reinterpret_cast<FormatFn>(0x14020D130ULL);
const auto fn_getLocStr = reinterpret_cast<GetLocStrFn>(0x140963600ULL);

static void* const g_unitCtx = reinterpret_cast<void*>(0x142D25320ULL);
static void* const g_nameCache = reinterpret_cast<void*>(0x142B8EA90ULL);
static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Common\\QuestTextParserWOW.cpp";

static void appendBounded(char* dst, uint32_t cap, const char* src) {
    char* out = dst;
    uint32_t rem = cap;
    while (rem && *out) { ++out; --rem; }
    if (!rem) return;
    while (*src) {
        if (rem != 1) { *out++ = *src; --rem; }
        ++src;
    }
    *out = '\0';
}

static const char* resolveTokenName(__m128i* guid, int64_t line) {
    if ((_mm_srli_si128(*guid, 8).m128i_u64[0] >> 58) == 0) return nullptr;
    int64_t obj = fn_resolveObj(guid, 8, kSrcPath, line);
    if (obj) return fn_getUnitName(obj, 0, 1, 0);
    int64_t entry = fn_lookupCache(g_nameCache, guid, 0, 0);
    return entry ? reinterpret_cast<const char*>(entry + 1) : nullptr;
}

} // namespace

// 0x141632D70 (1123B) - QuestTextParseTargetOrFocusToken
uint8_t __fastcall QuestTextParseTargetOrFocusToken(int64_t /*ctx*/, char* outBuf, uint32_t outCap, const char** cursor) {
    char ch = **cursor;
    bool isFocus = (ch == 'F' || ch == 'f');
    bool isTarget = (ch == 'N' || ch == 'T' || ch == 'n' || ch == 't');
    if (!isFocus && !isTarget) return 0;

    __m128i guid = isFocus ? *fn_getFocusGuid(g_unitCtx) : *fn_getTargetGuid(g_unitCtx);
    const char* name = resolveTokenName(&guid, isFocus ? 2983 : 3021);
    if (!name) {
        const char* fallback = fn_getLocStr(isFocus ? "FOCUS_TOKEN_NOT_FOUND" : "TARGET_TOKEN_NOT_FOUND", 0xFFFFFFFFu, 0);
        appendBounded(outBuf, outCap, fallback);
    } else {
        uint32_t icon = fn_getRaidIcon(fn_getMarkerMgr(), &guid);
        if (icon < 0x1Cu) {
            char tmp[512];
            fn_format(tmp, 512, "{rt%d}%s", icon + 1, name);
            appendBounded(outBuf, outCap, tmp);
        } else {
            appendBounded(outBuf, outCap, name);
        }
    }
    ++(*cursor);
    return 1;
}

} // namespace wow
