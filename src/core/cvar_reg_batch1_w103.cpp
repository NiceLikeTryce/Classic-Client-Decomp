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
using Fn4 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int64_t);
using Fn5 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int64_t, std::int64_t);
using Fn6 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int64_t, std::int64_t, std::int64_t);
using Str2Fn = std::int64_t(__fastcall*)(const char*, const char*);
using StrCmpFn = int(__cdecl*)(const char*, const char*);
using SprintfFn = int(__cdecl*)(char*, const char*, ...);

inline std::int64_t RegCvar(const char* name, const char* desc, std::int32_t flags, const char* defVal,
                            std::uint64_t cb, std::int32_t cat, std::int32_t r7, std::int64_t r8, std::int32_t r9) {
    return reinterpret_cast<CvarRegFn>(0x1406CD240ULL)(
        name, desc, flags, defVal, static_cast<std::int64_t>(cb), cat, r7, r8, r9);
}

inline std::int64_t& G64(std::uint64_t va) { return *reinterpret_cast<std::int64_t*>(va); }
inline std::uint32_t& GU32(std::uint64_t va) { return *reinterpret_cast<std::uint32_t*>(va); }
inline std::int32_t& GI32(std::uint64_t va) { return *reinterpret_cast<std::int32_t*>(va); }
inline std::uint8_t& GU8(std::uint64_t va) { return *reinterpret_cast<std::uint8_t*>(va); }

} // namespace

// 0x14029DA60 (946B) - Input_GamePad_InitAndRegisterCvars
extern "C" std::uint8_t __fastcall Input_GamePad_InitAndRegisterCvars(std::uint64_t a1) {
    *reinterpret_cast<std::uint64_t*>(a1 + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 16) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 24) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 32) = 0;
    std::uint32_t i = 0;
    std::uint64_t count = *reinterpret_cast<std::uint64_t*>(a1 + 48);
    if (count) {
        std::uint64_t base = *reinterpret_cast<std::uint64_t*>(a1 + 40);
        do {
            std::uint64_t slot = base + 112ULL * i;
            *reinterpret_cast<std::int32_t*>(slot) = 4;
            *reinterpret_cast<std::int32_t*>(slot + 4) = -1;
            *reinterpret_cast<std::uint64_t*>(slot + 8) = 0;
            *reinterpret_cast<std::uint64_t*>(slot + 16) = 0;
            ++i;
        } while (static_cast<std::uint64_t>(i) < count);
    }
    auto setHint = reinterpret_cast<Str2Fn>(0x14031B5E0ULL);
    setHint("SDL_GAMECONTROLLER_USE_BUTTON_LABELS", "0");
    setHint("SDL_ACCELEROMETER_AS_JOYSTICK", "0");
    setHint("SDL_JOYSTICK_HIDAPI_PS4_RUMBLE", "1");
    setHint("SDL_JOYSTICK_HIDAPI_PS5_RUMBLE", "1");
    setHint("SDL_JOYSTICK_HIDAPI_JOY_CONS", "1");
    setHint("SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS", "0");
    std::int32_t rc = static_cast<std::int32_t>(reinterpret_cast<Fn1>(0x14031B8D0ULL)(25088));
    *reinterpret_cast<std::uint8_t*>(a1) = rc >= 0 ? 1 : 0;
    if (rc < 0) return 0;
    reinterpret_cast<Fn1>(0x140314240ULL)(reinterpret_cast<std::int64_t>(
        "030000006d0400001ac2000000000000,Logitech Precision Gamepad,platform:Windows,"
        "a:b1,b:b2,x:b0,y:b3,back:b8,start:b9,leftshoulder:b4,rightshoulder:b5,"
        "leftx:a0,lefty:a1,lefttrigger:b6,righttrigger:b7,"));
    char buf[280];
    std::int32_t written = 0;
    std::uint8_t fobj = 0;
    if (static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1404DE2C0ULL)(0x1425EA924LL))) {
        if (!static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1404E37C0ULL)(
                reinterpret_cast<std::int64_t>("WTF/gamecontrollerdb.txt")))) {
            reinterpret_cast<Fn1>(0x1404E3600ULL)(reinterpret_cast<std::int64_t>(&fobj));
            if (!static_cast<std::uint32_t>(reinterpret_cast<Fn3>(0x1404E3F10ULL)(
                    reinterpret_cast<std::int64_t>(&fobj),
                    reinterpret_cast<std::int64_t>("WTF/gamecontrollerdb.txt"), 4))) {
                written = 0;
                reinterpret_cast<Fn4>(0x1404E4550ULL)(
                    reinterpret_cast<std::int64_t>(&fobj),
                    reinterpret_cast<std::int64_t>(
                        "# SDL2 Game Controller Mappings File\r\n"
                        "# Add SDL mapping strings here for new or custom game controller mappings.\r\n"
                        "# This file will not be overwritten once it has been created.\r\n"),
                    177,
                    reinterpret_cast<std::int64_t>(&written));
                reinterpret_cast<Fn1>(0x1404E3860ULL)(reinterpret_cast<std::int64_t>(&fobj));
                reinterpret_cast<Fn1>(0x1404E3610ULL)(reinterpret_cast<std::int64_t>(&fobj));
            }
            reinterpret_cast<Fn1>(0x1404E3610ULL)(reinterpret_cast<std::int64_t>(&fobj));
        }
        std::int64_t rw = reinterpret_cast<Str2Fn>(0x14030EAA0ULL)("WTF/gamecontrollerdb.txt", "rb");
        reinterpret_cast<Fn2>(0x140314250ULL)(rw, 1);
    }
    auto fmt = reinterpret_cast<Fn3>(0x140221760ULL);
    const char* d0 = reinterpret_cast<const char*>(fmt(
        reinterpret_cast<std::int64_t>(buf), 0x1425EA3A8LL, 0x3FA5810620000000LL));
    G64(0x142CA8850ULL) = RegCvar("GamePadTouchCursorMoveThreshold",
        "Change before touchpad moves the cursor (larger for easier taps)", 1, d0, 0, 5, 0, 0, 0);
    G64(0x142CA8858ULL) = RegCvar("GamePadTouchCursorAccel",
        "Cursor acceleration for touchpad control", 1, "1", 0, 5, 0, 0, 0);
    G64(0x142CA8860ULL) = RegCvar("GamePadTouchCursorSpeed",
        "Cursor speed for touchpad control", 1, "1", 0, 5, 0, 0, 0);
    G64(0x142CA8868ULL) = RegCvar("GamePadTouchTapButtons",
        "Enable touch tap to press TouchPad buttons.", 1, "0", 0, 5, 0, 0, 0);
    const char* d1 = reinterpret_cast<const char*>(fmt(
        reinterpret_cast<std::int64_t>(buf), reinterpret_cast<std::int64_t>("%u"), 200));
    G64(0x142CA8870ULL) = RegCvar("GamePadTouchTapMaxMs",
        "Max time in ms for a touch to register a tap/click", 1, d1, 0, 5, 0, 0, 0);
    G64(0x142CA8878ULL) = RegCvar("GamePadTouchTapOnlyClick",
        "Only use taps for cursor clicks, do not use tap presses", 1, "1", 0, 5, 0, 0, 0);
    G64(0x142CA8880ULL) = RegCvar("GamePadTouchTapRightClick",
        "Taps for cursor clicks are right clicks instead of left clicks", 1, "0", 0, 5, 0, 0, 0);
    return 1;
}

// 0x141816350 (605B) - UI_RuneFrame_RegisterCvars
extern "C" std::int64_t __fastcall UI_RuneFrame_RegisterCvars() {
    GU8(0x1431C158CULL) = 0xFF;
    G64(0x1431C15A0ULL) = 0;
    GU32(0x1431C15A8ULL) = 0;
    G64(0x1431C1590ULL) = 0;
    G64(0x1431C1598ULL) = 0;
    G64(0x1431C15C0ULL) = 0;
    G64(0x1431C15B0ULL) = 0;
    G64(0x1431C15B8ULL) = 0;
    GU32(0x1431C15C8ULL) = 0;
    RegCvar("runeFadeTime", "Adjust the time the rune fades from on CD to ready",
            0, reinterpret_cast<const char*>(0x14277C2BCULL), 0, 5, 0, 0, 0);
    RegCvar("enableRuneSpentAnim",
            "Adjust the time the rune fades after it flashes when you spend it",
            0, "1", 0, 5, 0, 0, 0);
    RegCvar("runeSpentFlashTime", "Adjust the time the rune flash takes to fade out",
            0, "0.15", 0, 5, 0, 0, 0);
    return RegCvar("runeSpentFadeTime",
                   "Adjust the time the base rune takes to fade out after the rune flash fades out",
                   0, "0.1", 0, 5, 0, 0, 0);
}

// 0x14061B800 (511B) - ComponentTexture_RegisterCvars
extern "C" std::int64_t __fastcall ComponentTexture_RegisterCvars() {
    RegCvar("componentTextureLevel",
            "Level of detail for character component textures. 0 means full detail.",
            1, "0", 0x14061B780ULL, 1, 0, 0, 0);
    RegCvar("componentThread", "Multi thread character component processing",
            1, "1", 0, 1, 0, 0, 0);
    RegCvar("componentCompress", "Character component texture compression",
            1, "1", 0, 1, 0, 0, 0);
    RegCvar("componentTexLoadLimit", "Character component texture loading limit per frame",
            1, "16", 0x14061B730ULL, 1, 0, 0, 0);
    RegCvar("componentTexCacheSize", "Character component texture cache size (in MB)",
            1, "32", 0x14061B6E0ULL, 1, 0, 0, 0);
    RegCvar("componentSpecular", "Character component specular highlights",
            1, "1", 0x14061B690ULL, 1, 0, 0, 0);
    RegCvar("componentEmissive", "Character component unlit/emissive",
            1, "1", 0x14061B640ULL, 1, 0, 0, 0);
    return RegCvar("RAIDcomponentTextureLevel",
                   "Level of detail for character component textures. 0 means full detail.",
                   1, "0", 0x14061B780ULL, 1, 0, 1, 0);
}

// 0x140223BD0 (480B) - Core_Cvar_BootstrapConfigAndTiming
extern "C" std::int64_t __fastcall Core_Cvar_BootstrapConfigAndTiming() {
    reinterpret_cast<Fn1>(0x1406CC060ULL)(1);
    reinterpret_cast<VoidFn>(0x1406D2A90ULL)();
    const char* buf = reinterpret_cast<const char*>(0x1425E1A15ULL);
    RegCvar("portal", "Name of Battle.net portal to use", 2048, buf, 0x140224190ULL, 6, 0, 0, 0);
    RegCvar("textLocale", "Set the game locale for text", 2048, buf, 0x140224330ULL, 4, 0, 0, 0);
    RegCvar("audioLocale", "Set the game locale for audio content", 2048, buf, 0x140223AC0ULL, 4, 0, 0, 0);
    RegCvar("locale", "Set the game locale", 1024, buf, 0x140224000ULL, 5, 0, 0, 0);
    const char* uid = reinterpret_cast<const char*>(
        reinterpret_cast<Fn1>(0x140224BC0ULL)(0x1425E1A15LL));
    G64(0x142C909A8ULL) = RegCvar("agentUID",
        "The UID provided by Battle.net to be passed to Agent", 0, uid, 0, 4, 0, 0, 0);
    std::int64_t errVar = RegCvar("timingTestError",
        "Error reported by the timing validation system", 6, "0", 0, 5, 0, 0, 0);
    std::int64_t methodVar = RegCvar("timingMethod",
        "Desired method for game timing", 2, "0", 0x140224370ULL, 5, 0, errVar, 0);
    RegCvar("enableAssetTracking",
        "Whether to track which assets are least recently used", 0, "1", 0, 4, 0, 0, 0);
    G64(0x142C909B0ULL) = RegCvar("launchAgent",
        "Set this to have the client start up Agent", 0, "1", 0, 4, 0, 0, 0);
    const char* cfgName = reinterpret_cast<const char*>(reinterpret_cast<VoidFn>(0x1408A71A0ULL)());
    if (!cfgName || !*cfgName) cfgName = "Config.wtf";
    reinterpret_cast<Fn1>(0x1406D2550ULL)(reinterpret_cast<std::int64_t>(cfgName));
    std::int64_t vec[3] = { 0, 0, 0 };
    std::int64_t cb[5] = {};
    cb[0] = 0x1425E4750LL;
    cb[1] = 0x140213260LL;
    char dir[272] = {};
    const char* src = "WTF\\";
    for (int i = 0; i < 259; ++i) {
        dir[i] = src[i];
        if (!src[i]) break;
    }
    reinterpret_cast<Fn5>(0x1411CA710ULL)(
        reinterpret_cast<std::int64_t>(dir),
        reinterpret_cast<std::int64_t>("RunOnce*.wtf"),
        reinterpret_cast<std::int64_t>(cb),
        reinterpret_cast<std::int64_t>(vec),
        1);
    std::int64_t count = vec[1];
    std::int64_t base = vec[0];
    reinterpret_cast<Fn4>(0x140211AF0ULL)(base, base + 40 * count, (40 * count) / 40, 0);
    for (std::int64_t idx = 0; idx < count; ++idx) {
        std::int64_t* elem = reinterpret_cast<std::int64_t*>(base + 40 * idx);
        reinterpret_cast<Fn1>(0x1406D25C0ULL)(elem[0]);
    }
    for (std::int64_t idx = 0; idx < count; ++idx) {
        std::int64_t* elem = reinterpret_cast<std::int64_t*>(base + 40 * idx);
        if (elem[2] >= 0) {
            reinterpret_cast<Fn3>(0x14020B190ULL)(elem[0], 0x142BE49A0LL, 4294967290LL);
        }
    }
    vec[1] = 0;
    reinterpret_cast<Fn1>(0x140213010ULL)(reinterpret_cast<std::int64_t>(vec));
    reinterpret_cast<Fn1>(0x1406CE9F0ULL)(methodVar);
    reinterpret_cast<Fn1>(0x1411CE650ULL)(*reinterpret_cast<std::uint32_t*>(methodVar + 92));
    reinterpret_cast<Fn5>(0x1406D0000ULL)(
        reinterpret_cast<std::int64_t>("timingInfo"), 0x140223B00LL, 0, 0, 0);
    std::int64_t res = reinterpret_cast<VoidFn>(0x1408D09E0ULL)();
    GU32(0x142C90978ULL) |= 2u;
    return res;
}

// 0x1406D6269 (420B) - GxOptions_RegisterVideoCvars
extern "C" std::int64_t __fastcall GxOptions_RegisterVideoCvars() {
    G64(0x142CC8CA0ULL) = RegCvar("gxApi", "graphics api", 1, "auto", 0x1406D44C0ULL, 1, 0, 0, 0);
    G64(0x142CC8CE8ULL) = reinterpret_cast<Fn1>(0x1406CCF60ULL)(
        reinterpret_cast<std::int64_t>("gxAdapter"));
    G64(0x142CC8CF0ULL) = RegCvar("ForceResolutionDefaultToMaxSize",
        "Force default resolution to the maximum supported size rather than the auto-detected size",
        1, "0", 0, 1, 0, 0, 0);
    RegCvar("gxAFRDevicesCount", "Force to set number of AFR devices",
            1, "0", 0x1406D3940ULL, 1, 0, 0, 0);
    char buf[272];
    auto fmt = reinterpret_cast<SprintfFn>(0x1402006E0ULL);
    fmt(buf, "%d", 1);
    G64(0x142CC8CD0ULL) = RegCvar("gxMaximize", "toggle fullscreen/window",
        2048, buf, 0x1403E4760ULL, 1, 0, 0, 0);
    G64(0x142CC8CA8ULL) = RegCvar("gxMonitor", "monitor", 1, "0", 0, 1, 0, 0, 0);
    std::uint32_t mon = *reinterpret_cast<std::uint32_t*>(G64(0x142CC8CA8ULL) + 92);
    if (mon >= static_cast<std::uint32_t>(reinterpret_cast<VoidFn>(0x1403E2060ULL)())) {
        reinterpret_cast<Fn6>(0x1406CE1F0ULL)(G64(0x142CC8CA8ULL), 0, 1, 0, 0, 1);
    }
    std::int32_t sz[4] = { 0, 0, 0, 0 };
    std::uint8_t monB = *reinterpret_cast<std::uint8_t*>(G64(0x142CC8CA8ULL) + 92);
    if (static_cast<std::uint8_t>(reinterpret_cast<Fn2>(0x1403E2040ULL)(
            monB, reinterpret_cast<std::int64_t>(sz)))) {
        GI32(0x142B8DD34ULL) = sz[0];
        GI32(0x142B8DD30ULL) = sz[0];
        GI32(0x142B8DD38ULL) = monB;
    }
    reinterpret_cast<Fn3>(0x1404DF290ULL)(
        reinterpret_cast<std::int64_t>(buf), 260, reinterpret_cast<std::int64_t>("auto"));
    G64(0x142CC8C90ULL) = RegCvar("gxFullscreenResolution", "resolution",
        1, buf, 0x1403E4760ULL, 1, 0, 0, 0);
    fmt(buf, "%dx%d", 1920, 1080);
    G64(0x142CC8C98ULL) = RegCvar("gxWindowedResolution", "windowed resolution",
        1, buf, 0x1406D4670ULL, 1, 0, 0, 0);
    G64(0x142CC8C88ULL) = RegCvar("gxNewResolution", "resolution to be set",
        1024, "0x0", 0x1403E4760ULL, 1, 0, 0, 0);
    G64(0x142CC8CD8ULL) = RegCvar("videoOptionsVersion", "Video options version",
        1, "0", 0, 1, 0, 0, 0);
    if (*reinterpret_cast<std::int32_t*>(G64(0x142CC8CD8ULL) + 92) < 28) {
        reinterpret_cast<Fn6>(0x1406CE260ULL)(
            G64(0x142CC8CA0ULL), reinterpret_cast<std::int64_t>("auto"), 1, 0, 0, 1);
        GU8(0x142CC8C66ULL) = 1;
    }
    std::uint8_t api = static_cast<std::uint8_t>(reinterpret_cast<VoidFn>(0x1403E2100ULL)());
    auto stricmpFn = reinterpret_cast<StrCmpFn>(0x14050EC84ULL);
    const char* cur = *reinterpret_cast<const char**>(G64(0x142CC8CA0ULL) + 80);
    if (stricmpFn(cur, "auto") != 0) {
        for (std::uint8_t k = 0; k < 4; ++k) {
            if (static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1403E20C0ULL)(k))) {
                const char* nm = reinterpret_cast<const char*>(
                    reinterpret_cast<Fn1>(0x1403E20D0ULL)(k));
                if (stricmpFn(cur, nm) == 0) {
                    api = k;
                    break;
                }
            }
        }
    }
    if (static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1408A7170ULL)(2)) &&
        static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1403E20C0ULL)(2))) api = 2;
    if (static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1408A7170ULL)(1)) &&
        static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1403E20C0ULL)(1))) api = 1;
    if (static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1408A7170ULL)(4)) &&
        static_cast<std::uint8_t>(reinterpret_cast<Fn1>(0x1403E20C0ULL)(0))) api = 0;
    return reinterpret_cast<Fn1>(0x1403E4EB0ULL)(api);
}

// 0x14026D0C0 (413B) - Input_Cursor_RegisterCvars
extern "C" std::int64_t __fastcall Input_Cursor_RegisterCvars() {
    char buf[280];
    auto fmt = reinterpret_cast<Fn3>(0x140221760ULL);
    const char* d0 = reinterpret_cast<const char*>(
        fmt(reinterpret_cast<std::int64_t>(buf), 0x1425EA3A8LL, 0));
    G64(0x142CA55C8ULL) = RegCvar("CursorFreelookStartDelta",
        "Fraction of the screen the cursor must move to start freelook after mouse button goes down",
        1, d0, 0x14026A640ULL, 5, 0, 0, 0);
    G64(0x142CA55D0ULL) = RegCvar("CursorFreelookCentering",
        "Center the cursor when using Mouse freelook", 1, "0", 0, 5, 0, 0, 0);
    G64(0x142CA55D8ULL) = RegCvar("CursorStickyCentering",
        "Make the centered position stick after freelook; Don't restore previous cursor position",
        1, "0", 0, 5, 0, 0, 0);
    const char* d1 = reinterpret_cast<const char*>(
        fmt(reinterpret_cast<std::int64_t>(buf), 0x1425EA3A8LL, 0x3FE3333340000000LL));
    G64(0x142CA55E0ULL) = RegCvar("CursorCenteredYPos",
        "0-1 vertical position of centered cursor/targeting (0 at bottom)", 1, d1, 0, 5, 0, 0, 0);
    reinterpret_cast<VoidFn>(0x1402735A0ULL)();
    GU32(0x142B78DE0ULL) = static_cast<std::uint32_t>(reinterpret_cast<VoidFn>(0x1411CE3D0ULL)());
    std::int64_t res = RegCvar("enableWowMouse",
        "Enable Steelseries World of Warcraft Mouse", 1, "0", 0x1402717D0ULL, 5, 0, 0, 0);
    G64(0x142CA55C0ULL) = res;
    return res;
}
