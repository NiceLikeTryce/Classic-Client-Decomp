#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToNumFn = double (*)(void* L, int32_t idx);
using LuaIsStrFn = int32_t (*)(void* L, int32_t idx);
using LuaToStrFn = const char* (*)(void* L, int32_t idx, size_t* len);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using LuaPushBoolFn = void (*)(void* L, int32_t val);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushNilFn = void (*)(void* L);
using GetAddonByIdxFn = void* (*)(uint32_t idx);
using GetAddonCountFn = uint32_t (*)();
using IsInWorldFn = uint8_t (*)();
using FindAddonByNameFn = int32_t (*)(const char* name);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using OpenLogFileFn = int32_t (*)(const char* path, int32_t mode, void* outHandle);
using LogErrorFn = void (*)(int32_t level, const char* fmt, const char* path);
using InitLogSubFn = void (*)(void* sub);
using LoadAddonImplFn = uint8_t (*)(const char* name, uint8_t flag, void* logger);
using CanLoadFn = uint8_t (*)(const char* name, uint8_t flag, int32_t* outA, int32_t* outB, void* ctx);
using GetLoadCtxFn = void* (*)();
using FormatErrFn = const char* (*)(int32_t a, int32_t b, char* buf, size_t size);
using IsLoadedAFn = uint8_t (*)(const char* name);
using IsLoadedBFn = uint8_t (*)(const char* name);
using SetAddonStateFn = void (*)(void* addon, const char* target, uint32_t mode);

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaIsStr = reinterpret_cast<LuaIsStrFn>(0x140590130ULL);
const auto fn_luaToStr = reinterpret_cast<LuaToStrFn>(0x140591520ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_getAddonByIdx = reinterpret_cast<GetAddonByIdxFn>(0x141950350ULL);
const auto fn_getAddonCount = reinterpret_cast<GetAddonCountFn>(0x1419510E0ULL);
const auto fn_isInWorld = reinterpret_cast<IsInWorldFn>(0x14167B0E0ULL);
const auto fn_findAddon = reinterpret_cast<FindAddonByNameFn>(0x141950780ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_openLog = reinterpret_cast<OpenLogFileFn>(0x14020E4D0ULL);
const auto fn_logError = reinterpret_cast<LogErrorFn>(0x1409DF7E0ULL);
const auto fn_initLogSub = reinterpret_cast<InitLogSubFn>(0x1402013D0ULL);
const auto fn_loadAddon = reinterpret_cast<LoadAddonImplFn>(0x141952670ULL);
const auto fn_canLoad = reinterpret_cast<CanLoadFn>(0x1419523E0ULL);
const auto fn_getLoadCtx = reinterpret_cast<GetLoadCtxFn>(0x1402BB9F0ULL);
const auto fn_formatErr = reinterpret_cast<FormatErrFn>(0x14194FAE0ULL);
const auto fn_isLoadedA = reinterpret_cast<IsLoadedAFn>(0x1419525B0ULL);
const auto fn_isLoadedB = reinterpret_cast<IsLoadedBFn>(0x1419525E0ULL);
const auto fn_setAddonState = reinterpret_cast<SetAddonStateFn>(0x141954ED0ULL);

static int32_t* const g_logRefCount = reinterpret_cast<int32_t*>(0x1431FBA78ULL);
static uint8_t** const g_logObj = reinterpret_cast<uint8_t**>(0x1431FBA70ULL);
static void* const g_logVtblA = reinterpret_cast<void*>(0x1427707C8ULL);
static void* const g_logVtblB = reinterpret_cast<void*>(0x142770BE0ULL);

inline const char* ResolveAddonNameArg(void* L, const char* usage) {
    if (fn_luaIsNum(L, 1)) {
        int32_t idx = static_cast<int32_t>(fn_luaToNum(L, 1)) - 1;
        const char* name = static_cast<const char*>(fn_getAddonByIdx(static_cast<uint32_t>(idx)));
        if (!name) {
            fn_luaError(L, "AddOn index must be in the range of 1 to %d", fn_getAddonCount());
            return nullptr;
        }
        return name;
    }
    if (!fn_luaIsStr(L, 1)) {
        fn_luaError(L, usage);
        return nullptr;
    }
    return fn_luaToStr(L, 1, nullptr);
}

} // namespace

// 0x1419EA870 (665B) - Script_LoadAddOn
int32_t Script_LoadAddOn(void* L) {
    const char* name = ResolveAddonNameArg(L, "Usage: LoadAddOn(index or \"name\")");
    if (!name) {
        return 0;
    }
    if (!fn_isInWorld() || !fn_findAddon(name)) {
        uint8_t* logger = nullptr;
        if (*g_logRefCount == 0) {
            logger = static_cast<uint8_t*>(fn_sMemAlloc(
                0x40, 3,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\SharedScriptEvents.cpp",
                0x26B, 0));
            *reinterpret_cast<uint64_t*>(logger + 0x18) = 0;
            uint8_t* list = logger + 8;
            *reinterpret_cast<void**>(list) = list;
            *reinterpret_cast<void**>(list + 8) = list;
            *reinterpret_cast<uint32_t*>(logger + 0x20) = 0;
            *reinterpret_cast<uint64_t*>(logger + 0x28) = 0;
            *reinterpret_cast<void**>(logger) = g_logVtblA;
            if (!fn_openLog("Logs\\FrameXML.log", 4, logger + 0x28)) {
                fn_logError(1, "Cannot create WOWClient log file \"%s\"!", "Logs\\FrameXML.log");
            }
            *reinterpret_cast<void**>(logger) = g_logVtblB;
            fn_initLogSub(logger + 0x30);
            *reinterpret_cast<uint32_t*>(logger + 0x38) = 0;
            logger[0x3C] = 1;
            *g_logObj = logger;
        } else {
            logger = *g_logObj;
            ++(*g_logRefCount);
        }
        bool ok = fn_loadAddon(name, 1, logger) != 0;
        if (--(*g_logRefCount) == 0 && *g_logObj) {
            uint8_t* cur = *g_logObj;
            void** vtbl = *reinterpret_cast<void***>(cur);
            reinterpret_cast<void (*)(void*, int32_t)>(vtbl[0])(cur, 1);
            *g_logObj = nullptr;
        }
        fn_luaPushBool(L, ok ? 1 : 0);
        if (ok) {
            fn_luaPushNil(L);
            return 2;
        }
    }
    int32_t errA = 0;
    int32_t errB = 0;
    if (!fn_canLoad(name, 1, &errA, &errB, fn_getLoadCtx()) && errA == 0 && errB != 0) {
        char errBuf[0x80]{};
        fn_luaPushStr(L, fn_formatErr(errA, errB, errBuf, sizeof(errBuf)));
        return 2;
    }
    fn_luaPushStr(L, "UNKNOWN_ERROR");
    return 2;
}

// 0x1419EAB10 (240B) - Script_IsAddOnLoaded
int32_t Script_IsAddOnLoaded(void* L) {
    const char* name = ResolveAddonNameArg(L, "Usage: IsAddOnLoaded(index or \"name\")");
    if (!name) {
        return 0;
    }
    bool loaded = fn_isLoadedA(name) != 0;
    bool finished = loaded || fn_isLoadedB(name) != 0;
    fn_luaPushBool(L, finished ? 1 : 0);
    fn_luaPushBool(L, loaded ? 1 : 0);
    return 2;
}

// 0x1419EAC00 (124B) - Script_SaveAddOnsState
int32_t Script_SaveAddOnsState(void* L) {
    const char* target = nullptr;
    if (fn_luaIsStr(L, 1)) {
        const char* s = fn_luaToStr(L, 1, nullptr);
        if (s && s[0] != '\0') {
            target = s;
        }
    }
    uint32_t count = fn_getAddonCount();
    for (uint32_t i = 0; i < count; ++i) {
        void* addon = fn_getAddonByIdx(i);
        fn_setAddonState(addon, target, 2);
    }
    return 0;
}

} // namespace wow
