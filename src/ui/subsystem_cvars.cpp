#include "wow/subsystem_cvars.h"

namespace wow {

extern "C" {
CVarEntry* cvar_register_1406CDE40(
    const char* name, const char* description, u32 flags,
    const char* default_value, CVarCallback callback, u32 category,
    u8 unk7, void* user_data, u8 unk9);
u8 cvar_cb_1415F1890(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1415F1BE0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1415F1C40(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_1415F1C90(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_141626BF0(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
u8 cvar_cb_141626C50(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);
extern CVarEntry* g_cvar_142F9DD38;
extern CVarEntry* g_cvar_142F9DD40;
extern CVarEntry* g_cvar_142F9DD48;
extern CVarEntry* g_cvar_142F9DD50;
extern CVarEntry* g_cvar_142F9DD58;
extern CVarEntry* g_cvar_142F9DD60;
extern CVarEntry* g_cvar_142F9DD68;
extern CVarEntry* g_cvar_142F9DD70;
extern CVarEntry* g_cvar_143171500;
extern CVarEntry* g_cvar_143171508;
extern CVarEntry* g_cvar_143172528;
extern CVarEntry* g_cvar_143172530;
extern CVarEntry* g_cvar_143172538;
extern CVarEntry* g_cvar_1431A56E0;
extern CVarEntry* g_cvar_1431A56E8;
extern CVarEntry* g_cvar_1431A56F0;
extern CVarEntry* g_cvar_1431A56F8;
extern CVarEntry* g_cvar_1431A5700;
extern CVarEntry* g_cvar_1431A5708;
extern CVarEntry* g_cvar_1431A5710;
extern CVarEntry* g_cvar_1431A5718;
extern CVarEntry* g_cvar_1431A5720;
extern CVarEntry* g_cvar_1431A5728;
extern CVarEntry* g_cvar_1431A5730;
extern CVarEntry* g_cvar_1431A5738;
extern CVarEntry* g_cvar_1431A5740;
extern CVarEntry* g_cvar_1431A5748;
extern CVarEntry* g_cvar_1431A5750;
extern CVarEntry* g_cvar_1431A5758;
extern CVarEntry* g_cvar_1431A5760;
extern CVarEntry* g_cvar_1431A5768;
extern CVarEntry* g_cvar_1431A5770;
extern CVarEntry* g_cvar_1431A5778;
extern CVarEntry* g_cvar_1431A5780;
extern CVarEntry* g_cvar_1431A5788;
extern CVarEntry* g_cvar_1431A5790;
extern CVarEntry* g_cvar_1431A5798;
extern CVarEntry* g_cvar_1431A57A0;
extern CVarEntry* g_cvar_1431A57A8;
extern CVarEntry* g_cvar_1431A57B0;
extern CVarEntry* g_cvar_1431A57B8;
extern CVarEntry* g_cvar_1431A57C0;
extern CVarEntry* g_cvar_1431A57C8;
extern CVarEntry* g_cvar_1431A57D0;
extern CVarEntry* g_cvar_1431A57D8;
extern CVarEntry* g_cvar_1431A57E0;
extern CVarEntry* g_cvar_1431A57E8;
extern CVarEntry* g_cvar_1431A57F0;
extern CVarEntry* g_cvar_1431A57F8;
extern CVarEntry* g_cvar_1431F0FC0;
extern CVarEntry* g_cvar_1431F0FC8;
extern CVarEntry* g_cvar_1431F0FD0;
extern CVarEntry* g_cvar_1431F0FD8;
extern CVarEntry* g_cvar_1431F0FE0;
extern CVarEntry* g_cvar_1431F0FE8;
extern CVarEntry* g_cvar_1431F0FF0;
extern CVarEntry* g_cvar_1431F0FF8;
extern CVarEntry* g_cvar_1431F1000;
extern CVarEntry* g_cvar_1431F1008;
extern CVarEntry* g_cvar_1431F1010;
extern CVarEntry* g_cvar_1431F1018;
extern CVarEntry* g_cvar_1431F1020;
extern CVarEntry* g_cvar_1431F1028;
} // extern "C"

void nameplate_register_cvars_141628BF0() {
    g_cvar_1431A56E0 = cvar_register_1406CDE40("nameplateMaxDistance", "The max distance to show nameplates.", 40u, "20", cvar_cb_141626BF0, 1u, 0u, nullptr, 0u);
    g_cvar_1431A56E8 = cvar_register_1406CDE40("nameplateCommentatorMaxDistance", "The max distance to show nameplates when in Commentator Mode.", 40u, "1000", cvar_cb_141626C50, 1u, 0u, nullptr, 0u);
    g_cvar_1431A56F0 = cvar_register_1406CDE40("nameplateTargetBehindMaxDistance", "The max distance to show the target nameplate when the target is behind the camera.", 40u, "0", cvar_cb_141626BF0, 1u, 0u, nullptr, 0u);
    g_cvar_1431A56F8 = cvar_register_1406CDE40("nameplateMotion", "Defines the movement/collision model for nameplates", 40u, "0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5700 = cvar_register_1406CDE40("nameplateMotionSpeed", "Controls the rate at which nameplate animates into their target locations [0.0-1.0]", 40u, "0.025", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5708 = cvar_register_1406CDE40("nameplateOverlapH", "Percentage amount for horizontal overlap of nameplates", 24u, "0.8", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5710 = cvar_register_1406CDE40("nameplateOverlapV", "Percentage amount for vertical overlap of nameplates", 24u, "1.1", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5718 = cvar_register_1406CDE40("nameplateGlobalScale", "Applies global scaling to non-self nameplates, this is applied AFTER selected, min, and max scale.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5728 = cvar_register_1406CDE40("nameplateMinScale", "The minimum scale of nameplates.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5730 = cvar_register_1406CDE40("nameplateMaxScale", "The max scale of nameplates.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5720 = cvar_register_1406CDE40("nameplateLargerScale", "An additional scale modifier for important monsters.", 40u, "1.2", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5738 = cvar_register_1406CDE40("nameplateMinScaleDistance", "The distance from the max distance that nameplates will reach their minimum scale.", 40u, "10", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5740 = cvar_register_1406CDE40("nameplateMaxScaleDistance", "The distance from the camera that nameplates will reach their maximum scale.", 40u, "10", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5748 = cvar_register_1406CDE40("nameplateMinAlpha", "The minimum alpha of nameplates.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5750 = cvar_register_1406CDE40("nameplateMaxAlpha", "The max alpha of nameplates.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5758 = cvar_register_1406CDE40("nameplateOccludedAlphaMult", "Alpha multiplier of nameplates for occluded targets.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5760 = cvar_register_1406CDE40("nameplateMinAlphaDistance", "The distance from the max distance that nameplates will reach their minimum alpha.", 40u, "10", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5768 = cvar_register_1406CDE40("nameplateMaxAlphaDistance", "The distance from the camera that nameplates will reach their maximum alpha.", 40u, "40", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5770 = cvar_register_1406CDE40("nameplateSelectedScale", "The scale of the selected nameplate.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5778 = cvar_register_1406CDE40("nameplateSelectedAlpha", "The alpha of the selected nameplate.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5780 = cvar_register_1406CDE40("nameplateNotSelectedAlpha", "When you have a target, the alpha of other units' nameplates (not used if value is negative).", 40u, "0.5", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5788 = cvar_register_1406CDE40("clampTargetNameplateToScreen", "Clamps the target's nameplate to the edges of the screen, even if the target is off-screen.", 40u, "0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5790 = cvar_register_1406CDE40("nameplateSelfScale", "The scale of the self nameplate.", 40u, "1.0", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A5798 = cvar_register_1406CDE40("nameplateSelfAlpha", "The alpha of the self nameplate.", 40u, "0.75", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A57A0 = cvar_register_1406CDE40("nameplateSelfBottomInset", "The inset from the bottom (in screen percent) that the self nameplate is clamped to.", 40u, ".2", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A57A8 = cvar_register_1406CDE40("nameplateSelfTopInset", "The inset from the top (in screen percent) that the self nameplate is clamped to.", 40u, ".5", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A57B0 = cvar_register_1406CDE40("nameplateOtherBottomInset", "The inset from the bottom (in screen percent) that the non-self nameplates are clamped to.", 40u, ".1", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A57B8 = cvar_register_1406CDE40("nameplateOtherTopInset", "The inset from the top (in screen percent) that the non-self nameplates are clamped to.", 40u, ".08", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A57C0 = cvar_register_1406CDE40("nameplateLargeBottomInset", "The inset from the bottom (in screen percent) that large nameplates are clamped to.", 40u, ".15", nullptr, 1u, 0u, nullptr, 0u);
    g_cvar_1431A57C8 = cvar_register_1406CDE40("nameplateLargeTopInset", "The inset from the top (in screen percent) that large nameplates are clamped to.", 40u, ".1", nullptr, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("nameplateClassResourceTopInset", "The inset from the top (in screen percent) that nameplates are clamped to when class resources are being displayed on them.", 40u, ".03", nullptr, 1u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ShowClassColorInNameplate", "use this to display the class color in enemy nameplate health bars", 32u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("nameplateShowOnlyNames", "Whether to hide the nameplate bars", 32u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ShowClassColorInFriendlyNameplate", "use this to display the class color in friendly nameplate health bars", 32u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("ColorNameplateNameBySelection", "Color the unit names above nameplates based on the unit.", 32u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_1431A57D0 = cvar_register_1406CDE40("nameplateRemovalAnimation", "When enabled, nameplates will play a brief shrinking animation when disappearing.", 32u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("NamePlateHorizontalScale", "Applied to horizontal size of all nameplates.", 40u, "1.0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("NamePlateVerticalScale", "Applied to vertical size of all nameplates.", 40u, "1.0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_1431A57D8 = cvar_register_1406CDE40("NameplatePersonalShowAlways", "Determines if the the personal nameplate is always shown.", 40u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_1431A57E0 = cvar_register_1406CDE40("NameplatePersonalShowInCombat", "Determines if the the personal nameplate is shown when you enter combat.", 40u, "1", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_1431A57E8 = cvar_register_1406CDE40("NameplatePersonalShowWithTarget", "Determines if the personal nameplate is shown when selecting a target. 0 = targeting has no effect, 1 = show on hostile target, 2 = show on any target", 40u, "0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_1431A57F0 = cvar_register_1406CDE40("NameplatePersonalHideDelaySeconds", "Determines the length of time in seconds that the personal nameplate will be visible after no visibility conditions are met.", 40u, "3.0", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_1431A57F8 = cvar_register_1406CDE40("NameplatePersonalHideDelayAlpha", "Determines the alpha of the personal nameplate after no visibility conditions are met (during the period of time specified by NameplatePersonalHideDelaySeconds).", 40u, "0.45", nullptr, 4u, 0u, nullptr, 0u);
}

void voice_chat_register_cvars_1418E8F10() {
    g_cvar_1431F0FC0 = cvar_register_1406CDE40("autojoinPartyVoice", "Automatically join the voice session in party/raid chat", 16u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0FC8 = cvar_register_1406CDE40("autojoinBGVoice", "Automatically join the voice session in battleground chat", 16u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0FD0 = cvar_register_1406CDE40("PushToTalkSound", "Play a sound when voice recording activates and deactivates", 16u, "0", nullptr, 7u, 0u, nullptr, 0u);
    u16 mode_buf = '0';
    g_cvar_1431F0FD8 = cvar_register_1406CDE40("VoiceCommunicationMode", "Which communication mode to use for voice chat: push-to-talk, open mic, etc...", 272u, reinterpret_cast<const char*>(&mode_buf), nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0FF8 = cvar_register_1406CDE40("VoiceOutputVolume", "The volume of incoming voice chat, how loud other users' voices sound", 257u, "50", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0FE8 = cvar_register_1406CDE40("VoiceInputVolume", "The gain applied to your microphone, helps change your speaking volume from other users' perspectives, larger values are louder.", 257u, "50", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F1000 = cvar_register_1406CDE40("VoiceVADSensitivity", "How sensitive voice activity detection is.  Value ranges from 0 to 100, smaller values will transmit at a lower noise threshold.", 257u, "43", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0FE0 = cvar_register_1406CDE40("VoiceInputDevice", "Which deviceID you would like to use to pick up the sound of your wonderful voice, usually a microphone of some kind, empty string is system default", 257u, "", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0FF0 = cvar_register_1406CDE40("VoiceOutputDevice", "Which deviceID you would like to use to transmit the sound of other users' wonderful voices, usually a speakers of some kind, empty string is system default", 257u, "", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F1008 = cvar_register_1406CDE40("VoiceEnableWhenGameIsInBG", "Enable Voice Chat when game is in background", 1u, "1", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F1010 = cvar_register_1406CDE40("VoicePushToTalkKeybind", "Push to talk key", 272u, "`", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F1018 = cvar_register_1406CDE40("VoiceSelfDeafened", "Voice Chat Self Deafened", 1u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F1020 = cvar_register_1406CDE40("VoiceSelfMuted", "Voice Chat Self Muted", 1u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F1028 = cvar_register_1406CDE40("VoiceChatMasterVolumeScale", "Voice Chat audio ducking, applied as a scale to the game's master volume when somebody is speaking in voice chat", 1u, "1", nullptr, 7u, 0u, nullptr, 0u);
}

void unit_phasing_register_cvars_14138F660() {
    g_cvar_142F9DD38 = cvar_register_1406CDE40("smoothUnitPhasing", "The client will try to smoothly switch between the same on model different phases.", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD40 = cvar_register_1406CDE40("smoothUnitPhasingDistThreshold", "Distance threshold to active smooth unit phasing.", 0u, "0.25", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD48 = cvar_register_1406CDE40("smoothUnitPhasingUnseenPurgatoryTimeMs", "Time to keep unit displays in purgatory before letting go of them, if they were just unseen.", 0u, "1000", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD50 = cvar_register_1406CDE40("smoothUnitPhasingDestroyedPurgatoryTimeMs", "Time to keep unit displays in purgatory before letting go of them, if they were destroyed", 0u, "750", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD58 = cvar_register_1406CDE40("smoothUnitPhasingActorPurgatoryTimeMs", "Time to keep client-actor displays in purgatory before letting go of them, if they were despawned", 0u, "1500", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD60 = cvar_register_1406CDE40("smoothUnitPhasingEnableAlive", "Use units that have not despawn yet if they match, in hopes the despawn message will come later.", 0u, "1", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD68 = cvar_register_1406CDE40("smoothUnitPhasingAliveTimeoutMs", "Time to wait for an alive unit to get it's despawn message", 0u, "3500", nullptr, 4u, 0u, nullptr, 0u);
    g_cvar_142F9DD70 = cvar_register_1406CDE40("smoothUnitPhasingVehicleExtraTimeoutMs", "Extra time to wait before releasing a vehicle, after it has smooth phased. This allows it's passengers to smooth phase as well.", 0u, "1000", nullptr, 4u, 0u, nullptr, 0u);
}

void ui_scale_register_cvars_1415EE980() {
    g_cvar_143172538 = cvar_register_1406CDE40("uiScale", "The current UI scale", 8u, "1.0", cvar_cb_1415F1BE0, 4u, 0u, nullptr, 0u);
    g_cvar_143172528 = cvar_register_1406CDE40("useUiScale", "Whether or not the UI scale should be used", 8u, "0", cvar_cb_1415F1C90, 4u, 0u, nullptr, 0u);
    g_cvar_143171508 = cvar_register_1406CDE40("uiScaleMultiplier", "A multiplier for the default UI scale. -1=determine based on system/monitor DPI, 0.5-2.0=multiplier to use when calculating UI scale. Only applied when useUIScale is 0.", 8u, "-1", cvar_cb_1415F1C40, 4u, 0u, nullptr, 0u);
    g_cvar_143171500 = cvar_register_1406CDE40("minimumAutomaticUiScale", "When to stop automatically scaling the UI down based on higher resolution.  Only applied when useUIScale is 0.  Classic used 0.9 for this value.  Mainline uses 0.64, the same as the hard cap on scaling.", 8u, "0.9", cvar_cb_1415F1890, 4u, 0u, nullptr, 0u);
    g_cvar_143172530 = cvar_register_1406CDE40("useHighResolutionUITextures", "Whether to use high resolution UI Textures", 1u, "0", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("chatClassColorOverride", "Whether or not class names are colored in chat. 0 = always color by class name (where applicable), 1 = never color by class name, 2 = respect the legacy per-channel class color settings", 1u, "1", nullptr, 4u, 0u, nullptr, 0u);
    cvar_register_1406CDE40("seenRegionalChatDisabled", "Seen the alert indicating chat has been disabled by default. (UK AADC)", 272u, "0", nullptr, 4u, 0u, nullptr, 0u);
}

} // namespace wow
