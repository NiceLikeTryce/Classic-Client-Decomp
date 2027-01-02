#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace {
using CVarRegFn = std::int64_t(__fastcall*)(
    const char* name, const char* desc, std::int32_t flags, const char* defVal,
    std::int64_t cb, std::int32_t cat, std::int32_t a7, std::int64_t a8, std::int32_t a9);
using VoidFn = void(__fastcall*)();
using I64Fn0 = std::int64_t(__fastcall*)();
using I64Fn1 = std::int64_t(__fastcall*)(std::int64_t);
using VoidFn1 = void(__fastcall*)(std::int64_t);
using VoidFn2 = void(__fastcall*)(std::int64_t, std::int64_t);
using VoidFn3 = void(__fastcall*)(std::int64_t, std::int64_t, std::int64_t);
using AllocFn = std::int64_t(__fastcall*)(std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t, std::int32_t);
using FreeFn = void(__fastcall*)(void*, const char*, std::uint32_t);
using InitObjFn = std::int64_t(__fastcall*)(std::int64_t, std::uint64_t);
using RegFrameFn = void(__fastcall*)(const char*, std::uint64_t, std::uint8_t);
using LuaPushIntFn = void(__fastcall*)(std::int64_t, std::int64_t);
using LuaPushFStrFn = void(__fastcall*)(std::int64_t, const char*, const char*);
using LuaPushStrFn = void(__fastcall*)(std::int64_t, const char*);
using LuaPopFn = void(__fastcall*)(std::int64_t, std::uint32_t);
using GetRecFn = std::int64_t(__fastcall*)(std::int64_t, std::uint32_t, std::int64_t, void*);
using GetU8Fn = std::uint8_t(__fastcall*)(std::int64_t);
using SvReserveFn = void(__fastcall*)(void*, std::int64_t);
using SmallStrCtorFn = void(__fastcall*)(std::int64_t, const char*, std::uint64_t);
using MapInsertFn = void(__fastcall*)(std::int64_t*, void*, void*);
using OpenLogFn = std::int32_t(__fastcall*)(const char*, std::int64_t, std::int64_t*);
using FatalFn = void(__fastcall*)(std::int64_t, const char*, const char*);
using CasReadFn = std::int32_t(__fastcall*)(const char*, std::int64_t*, std::int64_t, std::uint32_t, std::int32_t);
using FileExistsFn = std::uint8_t(__fastcall*)(const char*, std::int64_t);
using CreateFrameFn = std::int64_t(__fastcall*)(std::int32_t, std::int64_t, std::uint32_t, std::int32_t, std::int32_t, std::int32_t);
using AddEventFn = void(__fastcall*)(std::int64_t, std::uint64_t, std::int32_t);

struct SmallStr {
    char* ptr;
    std::int64_t len;
    std::uint64_t cap;
    char buf[16];
};

inline std::int32_t Fnv1a(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 16777619u;
    }
    return static_cast<std::int32_t>(h);
}

inline void InitSmallStr(SmallStr& s, const char* data, std::size_t n) {
    s.ptr = s.buf;
    s.len = 0;
    s.cap = 0x800000000000000FULL;
    s.buf[0] = 0;
    reinterpret_cast<SvReserveFn>(0x1401FEB10ULL)(&s, static_cast<std::int64_t>(n));
    std::memcpy(s.ptr, data, n);
    s.ptr[n] = 0;
    s.len = static_cast<std::int64_t>(n);
}

inline void FreeSmallStr(SmallStr& s) {
    if (static_cast<std::int64_t>(s.cap) >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(s.ptr, reinterpret_cast<const char*>(0x142BE49A0ULL), 0xFFFFFFFAu);
    }
}

inline void RegisterNameplateGroup(const char* const keys[3], const std::size_t keyLens[3], const char* val, std::size_t valLen) {
    SmallStr k[3];
    for (int i = 0; i < 3; ++i) InitSmallStr(k[i], keys[i], keyLens[i]);
    const char* tag = reinterpret_cast<const char*>(0x142BE4A80ULL);
    std::int64_t arr = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(120, 11, tag, Fnv1a(tag), -6, 0);
    auto* slots = reinterpret_cast<SmallStr*>(arr);
    auto ctor = reinterpret_cast<SmallStrCtorFn>(0x140200210ULL);
    for (int i = 0; i < 3; ++i) {
        if (slots) ctor(reinterpret_cast<std::int64_t>(&slots[i]), k[i].ptr, static_cast<std::uint64_t>(k[i].len));
    }
    struct VecHdr { std::int64_t data; std::int64_t len; std::int64_t cap; } vec{arr, 3, 3};
    SmallStr tmp, copy;
    InitSmallStr(tmp, val, valLen);
    InitSmallStr(copy, tmp.ptr, static_cast<std::size_t>(tmp.len));
    std::uint8_t keyBuf[24];
    reinterpret_cast<VoidFn2>(0x1403A0F70ULL)(reinterpret_cast<std::int64_t>(keyBuf), reinterpret_cast<std::int64_t>(&vec));
    reinterpret_cast<MapInsertFn>(0x1409B10A0ULL)(reinterpret_cast<std::int64_t*>(0x142BADB50ULL), &vec, &copy);
    reinterpret_cast<VoidFn1>(0x140213010ULL)(reinterpret_cast<std::int64_t>(keyBuf));
    FreeSmallStr(copy);
    FreeSmallStr(tmp);
    for (int i = 0; i < 3; ++i) FreeSmallStr(slots[i]);
    reinterpret_cast<FreeFn>(0x14020B190ULL)(slots, tag, 0xFFFFFFFAu);
    for (int i = 2; i >= 0; --i) FreeSmallStr(k[i]);
}
} // namespace

// 0x1415E2510 (3072B) - GameUIInitialize
extern "C" std::int64_t __fastcall GameUIInitialize() {
    auto* flags = reinterpret_cast<std::uint8_t*>(0x143171B80ULL);
    *flags = static_cast<std::uint8_t>((*flags & 0xDCu) | 3u);
    auto regCvar = reinterpret_cast<CVarRegFn>(0x1406CD240ULL);

    *reinterpret_cast<std::int64_t*>(0x143171760ULL) = regCvar(
        "taintLog", "Whether taint logging is enabled", 0, "0", 0x1415F0F40ULL, 5, 0, 0, 0);
    std::int64_t scriptProf = regCvar(
        "scriptProfile", "Whether or not script profiling is enabled", 0, "0", 0, 5, 0, 0, 0);
    *reinterpret_cast<std::int64_t*>(0x143171770ULL) = scriptProf;
    reinterpret_cast<VoidFn>(0x1406CDAC0ULL)();
    *reinterpret_cast<std::uint8_t*>(0x143171B82ULL) = 0;

    std::int64_t sess = reinterpret_cast<I64Fn0>(0x141268AF0ULL)();
    if (!sess || *reinterpret_cast<const std::int64_t*>(*reinterpret_cast<const std::int64_t*>(sess + 392) + 192) > 0) {
        *reinterpret_cast<std::int32_t*>(0x143171678ULL) = 0;
        *reinterpret_cast<std::uint8_t*>(0x143170A51ULL) = 0;
        *reinterpret_cast<std::int32_t*>(0x14317167CULL) = 0;
    }
    *reinterpret_cast<std::int32_t*>(0x143171680ULL) = 0;
    *reinterpret_cast<std::int32_t*>(0x143171684ULL) = 0;
    *reinterpret_cast<std::int32_t*>(0x143171688ULL) = 0;
    *reinterpret_cast<std::int32_t*>(0x14317168CULL) = 0;
    *reinterpret_cast<std::int32_t*>(0x142BADA04ULL) = 1;
    std::uint16_t screenSize[2] = {};
    reinterpret_cast<VoidFn1>(0x14024DBB0ULL)(reinterpret_cast<std::int64_t>(screenSize));
    *reinterpret_cast<std::int32_t*>(0x143170A58ULL) = 0;
    *reinterpret_cast<std::int32_t*>(0x143170A5CULL) = 0;
    reinterpret_cast<VoidFn>(0x14024D9D0ULL)();
    reinterpret_cast<VoidFn1>(0x1405B81F0ULL)(0x142B8C250ULL);
    reinterpret_cast<VoidFn>(0x141953F90ULL)();
    reinterpret_cast<VoidFn>(0x1408D53F0ULL)();

    const char* srcFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";
    std::int64_t mem = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(4016, 31, srcFile, Fnv1a(srcFile), 9236, 0);
    std::int64_t root = reinterpret_cast<InitObjFn>(0x1408BF980ULL)(mem, 0x1419EE220ULL);
    *reinterpret_cast<std::int64_t*>(0x1431709B0ULL) = root;
    *reinterpret_cast<std::uint64_t*>(root + 3712) = 0x1415D9E00ULL;
    *reinterpret_cast<std::uint64_t*>(root + 3720) = 0x1415D9EF0ULL;
    *reinterpret_cast<std::uint64_t*>(root + 3728) = 0x1415DE2B0ULL;
    *reinterpret_cast<std::uint64_t*>(root + 3736) = 0x1415DE1F0ULL;
    *reinterpret_cast<std::uint64_t*>(root + 3744) = 0x1415DE320ULL;
    *reinterpret_cast<std::uint8_t*>(root + 3768) = 1;
    *reinterpret_cast<std::uint64_t*>(root + 3776) = 0x14168EAF0ULL;

    reinterpret_cast<VoidFn>(0x1415F38F0ULL)();
    reinterpret_cast<VoidFn>(0x141A327A0ULL)();
    *reinterpret_cast<std::int64_t*>(0x142B78E68ULL) = 3;
    reinterpret_cast<VoidFn2>(0x140270880ULL)(0x142B78DE0ULL, 1);
    reinterpret_cast<VoidFn>(0x14095A8E0ULL)();
    reinterpret_cast<VoidFn1>(0x14095E320ULL)(*reinterpret_cast<const std::int32_t*>(scriptProf + 92) != 0 ? 1 : 0);
    reinterpret_cast<VoidFn1>(0x14167A6A0ULL)(1);
    reinterpret_cast<VoidFn>(0x14095E5D0ULL)();
    reinterpret_cast<VoidFn>(0x1415DA3E0ULL)();

    std::int64_t L = reinterpret_cast<I64Fn0>(0x14095DB00ULL)();
    auto* ev = reinterpret_cast<const char* const*>(0x142BADB90ULL);
    for (std::uint32_t i = 1; i <= 0x41Au; ++i, ev += 3) {
        reinterpret_cast<LuaPushIntFn>(0x14058FB00ULL)(L, i);
        reinterpret_cast<LuaPushFStrFn>(0x14058FAB0ULL)(L, "LE_GAME_%s", *ev);
        reinterpret_cast<LuaPopFn>(0x14058F380ULL)(L, 0xFFFFFFFEu);
        reinterpret_cast<LuaPopFn>(0x14058FFB0ULL)(L, 0xFFFFD8EEu);
    }

    reinterpret_cast<VoidFn>(0x1415E50A0ULL)();
    reinterpret_cast<VoidFn>(0x14247EFB0ULL)();

    std::uint8_t recBuf[8] = {};
    auto getRec = reinterpret_cast<GetRecFn>(0x1408638B0ULL);
    std::int64_t db2 = *reinterpret_cast<const std::int64_t*>(0x142D16540ULL);
    std::int64_t rec = getRec(db2, *reinterpret_cast<const std::uint32_t*>(0x14317161CULL), 0, recBuf);
    if (!rec) rec = getRec(db2, *reinterpret_cast<const std::uint32_t*>(0x143171618ULL), 0, recBuf);
    std::int32_t val = rec ? reinterpret_cast<GetU8Fn>(0x1412ADE10ULL)(rec + 8) : -1;
    *reinterpret_cast<std::int32_t*>(0x142BADA08ULL) = val;

    reinterpret_cast<VoidFn>(0x1415E90F0ULL)();

    static const char* kMyKeys[3] = {
        reinterpret_cast<const char*>(0x1427EE688ULL),
        reinterpret_cast<const char*>(0x1427EE6A0ULL),
        reinterpret_cast<const char*>(0x1427EE6C0ULL),
    };
    static const std::size_t kMyLens[3] = {22, 27, 24};
    RegisterNameplateGroup(kMyKeys, kMyLens, reinterpret_cast<const char*>(0x1427EE6E0ULL), 25);

    static const char* kFrKeys[3] = {
        reinterpret_cast<const char*>(0x1427EE700ULL),
        reinterpret_cast<const char*>(0x1427EE720ULL),
        reinterpret_cast<const char*>(0x1427EE740ULL),
    };
    static const std::size_t kFrLens[3] = {25, 30, 27};
    RegisterNameplateGroup(kFrKeys, kFrLens, reinterpret_cast<const char*>(0x1427EE760ULL), 28);

    reinterpret_cast<VoidFn>(0x140282D00ULL)();
    reinterpret_cast<VoidFn>(0x1409DBA40ULL)();
    reinterpret_cast<VoidFn1>(0x1409C69A0ULL)(0x142D24720ULL);

    auto regFrame = reinterpret_cast<RegFrameFn>(0x14097E4C0ULL);
    regFrame("WorldFrame", 0x1415D8AC0ULL, 1);
    regFrame("GameTooltip", 0x1409DD8B0ULL, 0);
    regFrame("Cooldown", 0x1415D88E0ULL, 0);
    regFrame("Minimap", 0x1415D8980ULL, 0);
    regFrame("DressUpModel", 0x1415D8930ULL, 0);
    regFrame("TabardModel", 0x1415D8A20ULL, 0);
    regFrame("CinematicModel", 0x1415D8890ULL, 0);
    regFrame("UnitPositionFrame", 0x1415D8A70ULL, 0);
    regFrame("Checkout", 0x1409DC3E0ULL, 0);
    regFrame("FogOfWarFrame", 0x1415CDFD0ULL, 0);

    reinterpret_cast<VoidFn3>(0x1411C9BF0ULL)(reinterpret_cast<std::int64_t>("Logs"), 0, 0);
    struct LogStream {
        std::uint64_t vtbl;
        std::uint64_t list[2];
        std::uint64_t zero;
        std::int32_t pad;
        std::int32_t pad2;
        std::int64_t handle;
        std::uint8_t extra[128];
    } log{};
    log.list[0] = reinterpret_cast<std::uint64_t>(&log.list[0]);
    log.list[1] = reinterpret_cast<std::uint64_t>(&log.list[0]);
    log.vtbl = 0x14276FBC8ULL;
    if (!reinterpret_cast<OpenLogFn>(0x14020D8D0ULL)("Logs\\FrameXML.log", 0, &log.handle)) {
        reinterpret_cast<FatalFn>(0x1409DEBE0ULL)(1, "Cannot create WOWClient log file \"%s\"!", "Logs\\FrameXML.log");
    }
    log.vtbl = 0x14276FFE0ULL;
    reinterpret_cast<VoidFn1>(0x1402007D0ULL)(reinterpret_cast<std::int64_t>(log.extra));
    log.extra[12] = 1;

    reinterpret_cast<VoidFn1>(0x141952270ULL)(reinterpret_cast<I64Fn0>(0x1402BADF0ULL)());
    std::int32_t tocCount = 0;
    std::int64_t tocHandle = 0;
    if (reinterpret_cast<CasReadFn>(0x1405AE040ULL)("Interface\\FrameXML\\FrameXML_Vanilla.toc", &tocHandle, 0, 3, 32)) {
        tocCount = static_cast<std::int32_t>(reinterpret_cast<I64Fn1>(0x14097D330ULL)(tocHandle));
        reinterpret_cast<VoidFn1>(0x1405AFAB0ULL)(tocHandle);
    }
    std::int32_t extraCnt = static_cast<std::int32_t>(reinterpret_cast<I64Fn0>(0x1419526F0ULL)());
    reinterpret_cast<VoidFn3>(0x14097E580ULL)(0x140234800ULL, 0, static_cast<std::uint32_t>(extraCnt + tocCount));
    reinterpret_cast<VoidFn>(0x14097D200ULL)();
    reinterpret_cast<VoidFn>(0x14097D290ULL)();
    reinterpret_cast<VoidFn>(0x14097D210ULL)();
    reinterpret_cast<VoidFn1>(0x14097CE60ULL)(reinterpret_cast<std::int64_t>("Interface\\FrameXML\\FrameXML_Vanilla.toc"));
    if (reinterpret_cast<FileExistsFn>(0x1405AAD90ULL)("Interface_Vanilla\\FrameXML\\Bindings.xml", 0)) {
        reinterpret_cast<VoidFn3>(0x140283B00ULL)(
            reinterpret_cast<std::int64_t>("Interface_Vanilla\\FrameXML\\Bindings.xml"),
            reinterpret_cast<std::int64_t>(&log), 0);
    }
    reinterpret_cast<VoidFn>(0x140284410ULL)();

    std::int64_t L2 = reinterpret_cast<I64Fn0>(0x14095DB00ULL)();
    reinterpret_cast<LuaPushStrFn>(0x14058FC10ULL)(L2, "UIParent");
    reinterpret_cast<LuaPopFn>(0x14058FE40ULL)(L2, 0xFFFFD8EEu);
    std::uint32_t parentType = static_cast<std::uint32_t>(reinterpret_cast<I64Fn0>(0x1408C0CE0ULL)());
    std::int64_t uiParent = reinterpret_cast<CreateFrameFn>(0x140963720ULL)(0, L2, parentType, -1, 0, 0);
    reinterpret_cast<LuaPopFn>(0x140590650ULL)(L2, 0xFFFFFFFEu);
    *reinterpret_cast<std::int64_t*>(0x1431709D0ULL) = uiParent;
    reinterpret_cast<VoidFn2>(0x1408CAB60ULL)(uiParent + 40, 1);

    std::int64_t L3 = reinterpret_cast<I64Fn0>(0x14095DB00ULL)();
    reinterpret_cast<LuaPushStrFn>(0x14058FC10ULL)(L3, "GameTooltip");
    reinterpret_cast<LuaPopFn>(0x14058FE40ULL)(L3, 0xFFFFD8EEu);
    std::uint32_t ttType = *reinterpret_cast<const std::uint32_t*>(0x143171DB0ULL);
    if (!ttType) {
        ttType = ++(*reinterpret_cast<std::uint32_t*>(0x142D20D70ULL));
        *reinterpret_cast<std::uint32_t*>(0x143171DB0ULL) = ttType;
    }
    std::int64_t gameTooltip = reinterpret_cast<CreateFrameFn>(0x140963720ULL)(0, L3, ttType, -1, 0, 0);
    reinterpret_cast<LuaPopFn>(0x140590650ULL)(L3, 0xFFFFFFFEu);
    *reinterpret_cast<std::int64_t*>(0x1431709D8ULL) = gameTooltip;

    *reinterpret_cast<std::int64_t*>(0x143171938ULL) = regCvar(
        "uiScale", "The current UI scale", 8, "1.0", 0x1415F0FE0ULL, 4, 0, 0, 0);
    *reinterpret_cast<std::int64_t*>(0x143171928ULL) = regCvar(
        "useUiScale", "Whether or not the UI scale should be used", 8, "0", 0x1415F1090ULL, 4, 0, 0, 0);
    *reinterpret_cast<std::int64_t*>(0x143170908ULL) = regCvar(
        "uiScaleMultiplier",
        "A multiplier for the default UI scale. -1=determine based on system/monitor DPI, 0.5-2.0=multiplier to use when calculating UI scale. Only applied when useUIScale is 0.",
        8, "-1", 0x1415F1040ULL, 4, 0, 0, 0);
    *reinterpret_cast<std::int64_t*>(0x143170900ULL) = regCvar(
        "minimumAutomaticUiScale",
        "When to stop automatically scaling the UI down based on higher resolution.  Only applied when useUIScale is 0.  Classic used 0.9 for this value.  Mainline uses 0.64, the same as the hard cap on scaling.",
        8, "0.9", 0x1415F0C90ULL, 4, 0, 0, 0);
    *reinterpret_cast<std::int64_t*>(0x143171930ULL) = regCvar(
        "useHighResolutionUITextures", "Whether to use high resolution UI Textures", 1, "0", 0, 4, 0, 0, 0);
    regCvar(
        "chatClassColorOverride",
        "Whether or not class names are colored in chat. 0 = always color by class name (where applicable), 1 = never color by class name, 2 = respect the legacy per-channel class color settings",
        1, "1", 0, 4, 0, 0, 0);
    regCvar(
        "seenRegionalChatDisabled",
        "Seen the alert indicating chat has been disabled by default. (UK AADC)",
        272, "0", 0, 4, 0, 0, 0);

    reinterpret_cast<VoidFn1>(0x1419537E0ULL)(reinterpret_cast<std::int64_t>(&log));
    reinterpret_cast<VoidFn1>(0x14097D1E0ULL)(8);
    reinterpret_cast<VoidFn1>(0x1419536F0ULL)(reinterpret_cast<std::int64_t>(&log));
    reinterpret_cast<VoidFn>(0x141098370ULL)();
    reinterpret_cast<VoidFn>(0x142524730ULL)();
    reinterpret_cast<VoidFn3>(0x14097E580ULL)(0, 0, 0);
    reinterpret_cast<VoidFn2>(0x1402BD2B0ULL)(6, 0x1415E4C30ULL);
    *reinterpret_cast<std::int32_t*>(0x143171DA8ULL) = 48;
    reinterpret_cast<VoidFn2>(0x1402BD2B0ULL)(0, 0x1415E4B10ULL);
    reinterpret_cast<VoidFn2>(0x1402BD2B0ULL)(1, 0x1415E4B10ULL);
    reinterpret_cast<VoidFn>(0x141695EA0ULL)();
    reinterpret_cast<VoidFn>(0x141610770ULL)();
    reinterpret_cast<VoidFn>(0x141829360ULL)();
    reinterpret_cast<VoidFn>(0x1414341E0ULL)();
    reinterpret_cast<VoidFn2>(0x1415DE2B0ULL)(screenSize[0], screenSize[1]);
    *reinterpret_cast<std::uint8_t*>(0x143170A52ULL) = 1;
    *flags &= ~1u;
    if ((*flags & 0x40u) == 0) {
        *reinterpret_cast<std::int32_t*>(0x143171754ULL) = static_cast<std::int32_t>(reinterpret_cast<I64Fn0>(0x14097AA80ULL)());
        *reinterpret_cast<std::int32_t*>(0x1431716A8ULL) = 0;
    }
    reinterpret_cast<VoidFn>(0x1413B3810ULL)();
    reinterpret_cast<VoidFn>(0x140A15770ULL)();
    reinterpret_cast<AddEventFn>(0x140860A60ULL)(*reinterpret_cast<const std::int64_t*>(0x142CE0F20ULL), 0x1415F3490ULL, 0);
    if ((*reinterpret_cast<const std::uint64_t*>(reinterpret_cast<I64Fn0>(0x141268770ULL)() + 8) >> 58) != 0) {
        reinterpret_cast<VoidFn>(0x1415D96A0ULL)();
    }
    reinterpret_cast<VoidFn>(0x141768400ULL)();
    *reinterpret_cast<std::uint8_t*>(0x142BADA0CULL) = 1;
    *flags &= ~0x40u;
    return reinterpret_cast<I64Fn1>(0x140990D20ULL)(reinterpret_cast<std::int64_t>(&log));
}
