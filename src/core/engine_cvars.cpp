#include "wow/subsystem_cvars.h"

namespace wow {

extern "C" {
CVarEntry* cvar_register_1406CDE40(
    const char* name, const char* description, u32 flags,
    const char* default_value, CVarCallback callback, u32 category,
    u8 unk7, void* user_data, u8 unk9);
float get_system_mouse_speed_1411E6100();
int blz_snprintf_14020D130(char* dst, size_t cap, const char* fmt, ...);
void register_extra_client_cvars_141BA6D90();
int blz_sprintf_1402012E0(char* dst, const char* fmt, ...);
u8 cvar_cb_140249B00(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_140249B50(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_140249B90(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_140249BE0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_140249BF0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_140249C40(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A240(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A2A0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A670(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A6D0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A720(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A740(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A760(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A7D0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A950(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024A9C0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AA30(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AAA0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AB20(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AB40(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AB60(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AF70(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14024AFB0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1403E5360(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14061C240(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14061C290(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14061C2E0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14061C330(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_14061C380(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1406D5070(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1406D52C0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1409F8380(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_141608FA0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
extern CVarEntry* g_cvar_142C931D0;
extern CVarEntry* g_cvar_142C931D8;
extern CVarEntry* g_cvar_142C94EC0;
extern CVarEntry* g_cvar_142C94EC8;
extern CVarEntry* g_cvar_142C94ED0;
extern CVarEntry* g_cvar_142C94ED8;
extern CVarEntry* g_cvar_142C94EE0;
extern CVarEntry* g_cvar_142C94EE8;
extern CVarEntry* g_cvar_142C94EF0;
extern CVarEntry* g_cvar_142C94EF8;
extern CVarEntry* g_cvar_142C94F00;
extern CVarEntry* g_cvar_142C94F08;
extern CVarEntry* g_cvar_142C94F10;
extern CVarEntry* g_cvar_142C94F18;
extern CVarEntry* g_cvar_142C94F20;
extern CVarEntry* g_cvar_142C94F28;
extern CVarEntry* g_cvar_142C94F30;
extern CVarEntry* g_cvar_142C94F38;
extern CVarEntry* g_cvar_142C94F40;
extern CVarEntry* g_cvar_142CC98B0;
extern CVarEntry* g_cvar_142CC98B8;
extern CVarEntry* g_cvar_142CC98C8;
extern CVarEntry* g_cvar_142CC98E0;
extern CVarEntry* g_cvar_142CC98F8;
extern CVarEntry* g_cvar_142CC9900;
extern CVarEntry* g_cvar_142CC9908;
extern u8 g_gx_default_142B8E8D0;
extern u8 g_gx_default_142B8E8D2;
extern u8 g_gx_default_142B8E8D3;
extern u8 g_gx_default_142B8E93C;
} // extern "C"

void client_register_core_cvars_14024AFF0() {
    char mouse_speed_buf[32];
    g_cvar_142C94EC0 = cvar_register_1406CDE40("accountName", "Saved account name", 64u, "", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94EC8 = cvar_register_1406CDE40("accountList", "List of wow accounts for saved Blizzard account", 64u, "", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94ED0 = cvar_register_1406CDE40("g_accountUsesToken", "Saved whether uses authenticator", 64u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("playIntroMovie", "Starting expansion movie to play on startup", 0u, "5", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("movieSubtitle", "Show movie subtitles", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("showLoadingScreenTips", "Show loading screen tooltips", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C931D0 = cvar_register_1406CDE40("engineSurvey", "Engine Survey Index", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C931D8 = cvar_register_1406CDE40("engineSurveyPatch", "Engine Survey Patch", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94ED8 = cvar_register_1406CDE40("checkAddonVersion", "Check interface addon version number", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94EE0 = cvar_register_1406CDE40("lastAddonVersion", "Addon interface version number from previous build", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94F30 = cvar_register_1406CDE40("enableMouseSpeed", "Enables setting a custom mouse sensitivity to override the setting from the operating system.", 0u, "0", cvar_cb_14024A6D0, 4u, 0u, nullptr, 0u);
    float mouse_speed = get_system_mouse_speed_1411E6100();
    blz_snprintf_14020D130(mouse_speed_buf, 32, "%1.1f", (double)mouse_speed);
    g_cvar_142C94F38 = cvar_register_1406CDE40("mouseSpeed", nullptr, 0u, mouse_speed_buf, cvar_cb_14024AB40, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("fullDump", "When you crash, generate a full memory dump", 0u, "0", cvar_cb_14024A670, 0u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("Errors", nullptr, 1024u, "0", cvar_cb_14024A760, 0u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("showErrors", nullptr, 0u, "1", cvar_cb_14024AA30, 0u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ErrorLevelMin", nullptr, 0u, "2", cvar_cb_14024A9C0, 0u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ErrorLevelMax", nullptr, 0u, "3", cvar_cb_14024A950, 0u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ErrorFilter", nullptr, 0u, "all", cvar_cb_14024A7D0, 0u, 0u, nullptr, 0u);
    g_cvar_142C94EE8 = cvar_register_1406CDE40("lastCharacterIndex", "Last character selected", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94EF0 = cvar_register_1406CDE40("lastCharacterGuid", "Last character selected's guid", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94EF8 = cvar_register_1406CDE40("seenCharacterUpgradePopup", "Seen the free character upgrade popup", 0u, "6", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94F00 = cvar_register_1406CDE40("seenExpansionTrialPopup", "Seen the expansion trial popup", 0u, "6", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94F08 = cvar_register_1406CDE40("seenLevelSquishPopup", "Seen the level squish popup", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94F10 = cvar_register_1406CDE40("seenConfigurationWarnings", "A bitfield to track which configuration warnings have been seen", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("screenshotFormat", "Set the format of screenshots", 1u, "jpeg", cvar_cb_140249BE0, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("screenshotQuality", "Set the quality of screenshots (1 - 10)", 1u, "3", cvar_cb_140249B50, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("screenshotSizeOverride", "Set the size of screenshots to a specific resolution (e.g. 7680x4320). 0x0 means use the window size", 1u, "0x0", cvar_cb_140249BF0, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("expandUpgradePanel", "Controls whether the upgrade panel is expanded or collapsed.", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("seenAlliedRaceUnlocks", "Bit array for which allied race unlocks have been seen", 0u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142C94F18 = cvar_register_1406CDE40("advancedCombatLogging", "Whether we want advanced combat log data sent from the server", 1u, "0", cvar_cb_141608FA0, 4u, 0u, nullptr, 0u);
    g_cvar_142C94F20 = cvar_register_1406CDE40("skipStartGear", "Whether we should show starter gear on character create", 1u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("preloadPlayerModels", "Preload all local racial models into memory", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ConsoleKey", "Set key that opens the console", 1u, "`", cvar_cb_140249C40, 2u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("rawMouseEnable", "Enable raw mouse input", 1u, "0", cvar_cb_14024A740, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("rawMouseAccelerationEnable", "Enable acceleration for raw mouse input", 1u, "1", cvar_cb_14024A720, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("rawMouseRate", "Raw mouse update rate", 1u, "125", cvar_cb_14024AF70, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("rawMouseResolution", "Raw mouse resolution", 1u, "400", cvar_cb_14024AFB0, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("MouseUseLazyRepositioning", "During camera control, only reposition mouse cursor when nearing edge of window, rather than every input event", 1u, "1", cvar_cb_14024AB60, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("MouseNoRepositioning", "Disables repositioning of mouse cursor during relative movement to keep it in the game's window frame", 1u, "0", cvar_cb_14024AB20, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("cursorSizePreferred", "Size of cursor: -1=determine based on system/monitor dpi, 0=32x32, 1=48x48, 2=64x64, 3=96x96, 4=128x128", 1u, "-1", cvar_cb_14024A240, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("HardwareCursor", "", 1u, "1", cvar_cb_140249B90, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("maxFPSLoading", "Set loading screen max FPS", 1u, "10", cvar_cb_14024AAA0, 1u, 0u, nullptr, 0u);
    g_cvar_142C94F28 = cvar_register_1406CDE40("debugGameEvents", "Show additional information about game events", 1u, "0", cvar_cb_14024A2A0, 0u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("PreventOsIdleSleep", "Enable this to prevent the computer from idle sleeping while the game is running", 1u, "0", cvar_cb_140249B00, 5u, 0u, nullptr, 0u);
    g_cvar_142C94F40 = cvar_register_1406CDE40("showUnactivatedCharacters", "Show unactivated characters on Character Select.", 512u, "1", cvar_cb_1409F8380, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("seenTBCInfoPane", "Whether or not the user has seen the TBC Info Pane at least once.", 1u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("heardChoiceSFX", "Whether or not the user has heard the special SFX for the first transition choice selection.", 1u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("seenSoMNotification", "Whether or not the user has seen the Season of Mastery notification at least once.", 1u, "0", nullptr, 4u, 0u, nullptr, 0u);
    register_extra_client_cvars_141BA6D90();
}

void gx_register_vsync_cvars_1406D6BB0() {
    char fmt_buf[260];
    blz_sprintf_1402012E0(fmt_buf, "%d", (u32)g_gx_default_142B8E8D0);
    g_cvar_142CC98B0 = cvar_register_1406CDE40("vsync", "vsync on or off", 1u, fmt_buf, cvar_cb_1403E5360, 1u, 0u, nullptr, 0u);
    blz_sprintf_1402012E0(fmt_buf, "%d", (u32)g_gx_default_142B8E93C);
    g_cvar_142CC98C8 = cvar_register_1406CDE40("gxAspect", "constrain window aspect", 1u, fmt_buf, cvar_cb_1403E5360, 1u, 0u, nullptr, 0u);
    blz_sprintf_1402012E0(fmt_buf, "%d", (u32)g_gx_default_142B8E8D2);
    g_cvar_142CC98B8 = cvar_register_1406CDE40("gxMaxFrameLatency", "maximum number of frames ahead of GPU the CPU can be", 1u, fmt_buf, cvar_cb_1403E5360, 1u, 0u, nullptr, 0u);
    blz_sprintf_1402012E0(fmt_buf, "%d", (u32)g_gx_default_142B8E8D3);
    g_cvar_142CC98F8 = cvar_register_1406CDE40("gxAftermathEnabled", "Enable frame crash debugging", 1u, "1", cvar_cb_1403E5360, 1u, 0u, nullptr, 0u);
    g_cvar_142CC98E0 = cvar_register_1406CDE40("windowResizeLock", "prevent resizing in windowed mode", 1u, "0", cvar_cb_1406D52C0, 1u, 0u, nullptr, 0u);
    g_cvar_142CC9900 = cvar_register_1406CDE40("graphicsQuality", "save for Graphics Quality Selection", 1u, "4", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_142CC9908 = cvar_register_1406CDE40("RAIDgraphicsQuality", "save for Raid Graphics Quality Selection", 1u, "4", nullptr, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ClipCursor", "Lock the cursor to the game window", 1u, "0", cvar_cb_1406D5070, 1u, 0u, nullptr, 0u);
}

void component_texture_register_cvars_14061C400() {
    cvar_register_1406CDE40("componentTextureLevel", "Level of detail for character component textures. 0 means full detail.", 1u, "0", cvar_cb_14061C380, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("componentThread", "Multi thread character component processing", 1u, "1", nullptr, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("componentCompress", "Character component texture compression", 1u, "1", nullptr, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("componentTexLoadLimit", "Character component texture loading limit per frame", 1u, "16", cvar_cb_14061C330, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("componentTexCacheSize", "Character component texture cache size (in MB)", 1u, "32", cvar_cb_14061C2E0, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("componentSpecular", "Character component specular highlights", 1u, "1", cvar_cb_14061C290, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("componentEmissive", "Character component unlit/emissive", 1u, "1", cvar_cb_14061C240, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("RAIDcomponentTextureLevel", "Level of detail for character component textures. 0 means full detail.", 1u, "0", cvar_cb_14061C380, 1u, 0u, (void*)1ULL, 0u);
}

} // namespace wow
