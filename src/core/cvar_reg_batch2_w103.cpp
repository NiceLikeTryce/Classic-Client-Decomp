#include "wow/core.h"
#include <cstdint>

namespace {
using CvarRegFn = std::int64_t(__fastcall*)(
    const char* name, const char* desc, std::int32_t flags, const char* defVal,
    std::int64_t cb, std::int32_t cat, std::int32_t r7, std::int64_t r8, std::int32_t r9);
using VoidFn = std::int64_t(__fastcall*)();
using Fn1 = std::int64_t(__fastcall*)(std::int64_t);
using Fn2 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t);
using Fn3 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t);
using Fn5 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int64_t, std::int64_t);
using Fn6 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int64_t, std::int64_t, std::int64_t);
using PrintFn = std::int64_t(__cdecl*)(const char*, ...);

inline std::int64_t RegCvar(const char* name, const char* desc, std::int32_t flags, const char* defVal,
                            std::uint64_t cb, std::int32_t cat, std::int32_t r7, std::int64_t r8, std::int32_t r9) {
    return reinterpret_cast<CvarRegFn>(0x1406CD240ULL)(
        name, desc, flags, defVal, static_cast<std::int64_t>(cb), cat, r7, r8, r9);
}
inline std::int64_t& G64(std::uint64_t va) { return *reinterpret_cast<std::int64_t*>(va); }
inline std::uint32_t& GU32(std::uint64_t va) { return *reinterpret_cast<std::uint32_t*>(va); }
inline std::uint8_t& GU8(std::uint64_t va) { return *reinterpret_cast<std::uint8_t*>(va); }
} // namespace

// 0x1417C0250 (326B) - UI_QuestPOI_InitAndRegisterCvars
extern "C" std::int64_t __fastcall UI_QuestPOI_InitAndRegisterCvars() {
    GU32(0x1431B7008ULL) = 0;
    GU32(0x1431B700CULL) = 0;
    GU32(0x1431B7010ULL) = 0;
    GU32(0x1431B7000ULL) = 0;
    GU32(0x1431B7018ULL) = 0;
    reinterpret_cast<Fn3>(0x1404FFA10ULL)(0x1431B71C0LL, 0, 600);
    G64(0x142F2FC20ULL) = 0x1417C3700LL;
    G64(0x142F30488ULL) = 0x1417C35C0LL;
    G64(0x142F30578ULL) = 0x1417C3600LL;
    G64(0x142F300D8ULL) = 0x1417C3BA0LL;
    GU32(0x1431B7440ULL) = 0;
    G64(0x142F30128ULL) = 0x1417C3860LL;
    G64(0x142F30150ULL) = 0x1417C3B10LL;
    GU32(0x1431B7470ULL) = 0;
    GU32(0x1431B7480ULL) = 0;
    GU32(0x1431B74B0ULL) = 0;
    GU32(0x1431B701CULL) = 0;
    G64(0x1431B74B8ULL) = 0;
    G64(0x1431B74C0ULL) = RegCvar("POIShiftComplete", nullptr, 0, "0.3", 0, 0, 0, 0, 0);
    G64(0x1431B74C8ULL) = RegCvar("incompleteQuestPriorityThresholdDelta", nullptr, 0, "135", 0, 0, 0, 0, 0);
    return reinterpret_cast<Fn5>(0x1406D0000ULL)(
        reinterpret_cast<std::int64_t>("UpdatePOI"),
        0x14020AA50LL,
        4,
        reinterpret_cast<std::int64_t>("Updates Quest POI from User Server"),
        0);
}

// 0x1406CE410 (286B) - Cvar_ConsoleSetCommand
extern "C" std::int64_t __fastcall Cvar_ConsoleSetCommand(std::int64_t, std::int64_t a2) {
    char name[64];
    char val[2056];
    std::int64_t cursor = a2;
    auto nextTok = reinterpret_cast<Fn5>(0x14020CC10ULL);
    const char* delims = " ,;\t\"\r\n";
    nextTok(reinterpret_cast<std::int64_t>(&cursor), reinterpret_cast<std::int64_t>(name), 64,
            reinterpret_cast<std::int64_t>(delims), 0);
    nextTok(reinterpret_cast<std::int64_t>(&cursor), reinterpret_cast<std::int64_t>(val), 2048,
            reinterpret_cast<std::int64_t>(delims), 0);
    reinterpret_cast<Fn1>(0x1404E1320ULL)(0x142CBEB68LL);
    std::int64_t cvar = reinterpret_cast<Fn2>(0x14026E210ULL)(
        0x142B8DAA0LL, reinterpret_cast<std::int64_t>(name));
    reinterpret_cast<Fn1>(0x1404E1360ULL)(0x142CBEB68LL);
    if (cvar) {
        std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(cvar + 60);
        if (GU8(0x142CBEB62ULL) || ((flags & 0x40) == 0 && (flags & 0x108) == 0)) {
            reinterpret_cast<Fn6>(0x1406CE260ULL)(cvar, reinterpret_cast<std::int64_t>(val), 1, 0, 0, 1);
        }
    } else {
        RegCvar(name, reinterpret_cast<const char*>(0x1425E1A15ULL), 0, val, 0, 5, 1, 0, 0);
    }
    return 1;
}

// 0x141115790 (276B) - Anim_M2_RegisterModelCvars
extern "C" std::int64_t __fastcall Anim_M2_RegisterModelCvars() {
    G64(0x142F41BD8ULL) = RegCvar("mtParticles", "multithread building of particle vertices",
        1088, "1", 0x141115950ULL, 1, 0, 0, 0);
    G64(0x142F41BE0ULL) = RegCvar("animFrameSkipLOD", "animations will skip frames at distance",
        1, "0", 0, 1, 0, 0, 0);
    G64(0x142F41BE8ULL) = RegCvar("hotReloadModels",
        "Allow an active model to be reloaded when a new version is detected in the bin folder.  "
        "If this is disabled, the model data will only be refreshed after all game objects using the model are deleted",
        1, "1", 0, 1, 0, 0, 0);
    std::int64_t res = RegCvar("forceLODCheck",
        "If enabled, we will skip checking DBC for LOD count and every m2 will scan the folder for skin profiles",
        1, "0", 0, 1, 0, 0, 0);
    G64(0x142F41BF0ULL) = res;
    return res;
}

// 0x141AD6450 (272B) - Render_Shadow_RegisterCvars
extern "C" std::int64_t __fastcall Render_Shadow_RegisterCvars() {
    reinterpret_cast<Fn1>(0x141504250ULL)(0x141AD6560LL);
    reinterpret_cast<Fn1>(0x141504240ULL)(0x141AD4EB0LL);
    reinterpret_cast<Fn1>(0x141504280ULL)(0x141AD6800LL);
    reinterpret_cast<Fn1>(0x141504290ULL)(0x141AD7250LL);
    reinterpret_cast<Fn2>(0x1415042A0ULL)(0x141AD72D0LL, 0x141AD7450LL);
    G64(0x143247EC8ULL) = RegCvar("shadowCull", "enable shadow frustum culling", 0, "1", 0, 5, 0, 0, 0);
    G64(0x143247ED0ULL) = RegCvar("shadowScissor", "enable scissoring when rendering shadowmaps", 0, "1", 0, 5, 0, 0, 0);
    G64(0x143247ED8ULL) = RegCvar("shadowInstancing", "enable instancing when rendering shadowmaps", 0, "1", 0, 5, 0, 0, 0);
    return reinterpret_cast<VoidFn>(0x141502810ULL)();
}

// 0x1403E4FC0 (260B) - GxDevice_InitAndLogSystemInfo
extern "C" std::int64_t __fastcall GxDevice_InitAndLogSystemInfo(std::uint8_t a1) {
    auto logFn = reinterpret_cast<PrintFn>(0x1403E3F30ULL);
    if (!static_cast<std::uint8_t>(reinterpret_cast<Fn2>(0x1411C8960ULL)(G64(0x142CB2500ULL), 20480))) {
        logFn("Range set failed");
    }
    const char* emptyBuf = reinterpret_cast<const char*>(0x1425E1A15ULL);
    RegCvar("videoOptionsVersionDefault", emptyBuf, 0, "0", 0, 1, 0, 0, 0);
    RegCvar("maxFPS", "Set FPS limit", 1, "100", 0x1403E0B30ULL, 1, 0, 0, 0);
    RegCvar("maxFPSBk", "Set background FPS limit", 1, "30", 0x1403E0AE0ULL, 1, 0, 0, 0);
    G64(0x142CB7698ULL) = RegCvar("gxAdapter",
        "Set which GPU to use. See GxListGPUs for valid names (empty string to let client choose)",
        1, emptyBuf, 0x1403E4760ULL, 1, 0, 0, 0);
    RegCvar("ForceAllowAero",
        "Force Direct X 12 on Windows 7 to not disable Aero theme. You are opting into crashing in some edge cases",
        0, "0", 0, 1, 0, 0, 0);
    G64(0x142CB76A0ULL) = RegCvar("GxPrismEnabled",
        "0: Prism backends Disabled. 1: Default Prism backends Enabled. 2: Experimental Prism backends Enabled.",
        0, "1", 0, 1, 0, 0, 0);
    G64(0x142CB76A8ULL) = RegCvar("DriverVersionCheck", emptyBuf, 0, "1", 0, 1, 0, 0, 0);
    G64(0x142CB76F0ULL) = reinterpret_cast<VoidFn>(0x1404E0EC0ULL)();
    std::int64_t cpu = reinterpret_cast<VoidFn>(0x1404E29E0ULL)();
    logFn("World of Warcraft Retail x86_64 1.14.2.42597");
    static const char* const kArchs[6] = { "Unknown", "x86_32", "x86_64", "arm32", "arm64", "WAsm_32" };
    char osBuf[1024];
    std::int64_t osInfo = reinterpret_cast<VoidFn>(0x1404E3120ULL)();
    reinterpret_cast<Fn3>(0x1404E32D0ULL)(reinterpret_cast<std::int64_t>(osBuf), 1024, osInfo);
    reinterpret_cast<Fn3>(0x1404DF0A0ULL)(reinterpret_cast<std::int64_t>(osBuf), 1024, reinterpret_cast<std::int64_t>(" "));
    std::int32_t archIdx = *reinterpret_cast<std::int32_t*>(cpu + 28);
    reinterpret_cast<Fn3>(0x1404DF0A0ULL)(reinterpret_cast<std::int64_t>(osBuf), 1024,
        reinterpret_cast<std::int64_t>(kArchs[archIdx]));
    logFn(osBuf);
    logFn("%s | Sockets:%u Cores:%u Threads:%u",
        reinterpret_cast<const char*>(cpu + 107),
        *reinterpret_cast<std::uint32_t*>(cpu),
        *reinterpret_cast<std::uint32_t*>(cpu + 4),
        *reinterpret_cast<std::uint32_t*>(cpu + 8));
    float memGb = static_cast<float>(static_cast<std::int32_t>(
        static_cast<std::uint64_t>(reinterpret_cast<VoidFn>(0x1411CC690ULL)()) >> 20)) * 0.0009765625f;
    logFn("%.1f GB System Memory", static_cast<double>(memGb));
    std::uint8_t dispInfo[32] = {};
    reinterpret_cast<Fn1>(0x1404E4CF0ULL)(reinterpret_cast<std::int64_t>(dispInfo));
    GU8(0x142B813B3ULL) = dispInfo[0];
    reinterpret_cast<Fn2>(0x1403E6780ULL)(reinterpret_cast<std::int64_t>(dispInfo), 0);
    if (static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x1404E4F80ULL)())) {
        logFn("Remote Desktop Session Detected");
    }
    GU8(0x142B813B1ULL) = a1;
    const char* apiName = "Unknown";
    if (a1 != 4) {
        if (a1 < 4u) apiName = reinterpret_cast<const char**>(0x1426B07C0ULL)[a1];
        logFn("Force API %s", apiName);
    }
    std::uint8_t ok = static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x1403E3DD0ULL)());
    if (!ok) {
        if (a1 == 2) {
            logFn("DX12 was forced but no DX12 capable device was found. Falling back to DX11...");
            GU8(0x142B813B1ULL) = 4;
            reinterpret_cast<VoidFn>(0x1403EFAA0ULL)();
            reinterpret_cast<Fn1>(0x140474D90ULL)(G64(0x142CB76E8ULL));
            G64(0x142CB76E8ULL) = 0;
            ok = static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x1403E3DD0ULL)());
        }
        if (!ok) {
            logFn("No suitable gpu found. World of Warcraft cannot proceed. Exiting application...");
            reinterpret_cast<VoidFn>(0x1403EFAA0ULL)();
            reinterpret_cast<Fn1>(0x140474D90ULL)(G64(0x142CB76E8ULL));
            G64(0x142CB76E8ULL) = 0;
        }
    }
    if (ok) {
        GU8(0x142CB76D0ULL) = 0;
        reinterpret_cast<Fn1>(0x1411E4D80ULL)(0x1403E6900LL);
        reinterpret_cast<Fn1>(0x1411E4D00ULL)(0x1403E6920LL);
        reinterpret_cast<Fn1>(0x1411E4D40ULL)(0x1403E68C0LL);
        reinterpret_cast<Fn2>(0x1403E7BE0ULL)(0x1403E1D50LL, 0);
        reinterpret_cast<Fn2>(0x1403E7C70ULL)(0x1403E1E00LL, 0);
    }
    reinterpret_cast<Fn1>(0x14020E220ULL)(G64(0x142CB7728ULL));
    return ok;
}
