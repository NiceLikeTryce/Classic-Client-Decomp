#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_1406CD240(const char* name, const char* desc, uint32_t flags, const char* defaultVal, void* cb, uint32_t category, uint8_t flag30, void* userData, uint8_t flag40);
extern void* g_cvar_1431F03C0;
extern void* g_cvar_1431F03C8;
extern void* g_cvar_1431F03D0;
extern void* g_cvar_1431F03D8;
extern void* g_cvar_1431F03F8;
extern void* g_cvar_1431F03E8;
extern void* g_cvar_1431F0400;
extern void* g_cvar_1431F03E0;
extern void* g_cvar_1431F03F0;
extern void* g_cvar_1431F0408;
extern void* g_cvar_1431F0410;
extern void* g_cvar_1431F0418;
extern void* g_cvar_1431F0420;
extern void* g_cvar_1431F0428;
}

// 0x1418E8310 (916B) - ui_register_debug_cvars
extern "C" void ui_register_debug_cvars() {
    g_cvar_1431F03C0 = sub_1406CD240("autojoinPartyVoice", "Automatically join the voice session in party/raid chat", 0x10u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03C8 = sub_1406CD240("autojoinBGVoice", "Automatically join the voice session in battleground chat", 0x10u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03D0 = sub_1406CD240("PushToTalkSound", "Play a sound when voice recording activates and deactivates", 0x10u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03D8 = sub_1406CD240("VoiceCommunicationMode", "Which communication mode to use for voice chat: push-to-talk, open mic, etc...", 0x110u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03F8 = sub_1406CD240("VoiceOutputVolume", "The volume of incoming voice chat, how loud other users' voices sound", 0x101u, "50", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03E8 = sub_1406CD240("VoiceInputVolume", "The gain applied to your microphone, helps change your speaking volume from other users' perspectives, larger values are louder.", 0x101u, "50", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0400 = sub_1406CD240("VoiceVADSensitivity", "How sensitive voice activity detection is.  Value ranges from 0 to 100, smaller values will transmit at a lower noise threshold.", 0x101u, "43", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03E0 = sub_1406CD240("VoiceInputDevice", "Which deviceID you would like to use to pick up the sound of your wonderful voice, usually a microphone of some kind, empty string is system default", 0x101u, "", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F03F0 = sub_1406CD240("VoiceOutputDevice", "Which deviceID you would like to use to transmit the sound of other users' wonderful voices, usually a speakers of some kind, empty string is system default", 0x101u, "", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0408 = sub_1406CD240("VoiceEnableWhenGameIsInBG", "Enable Voice Chat when game is in background", 0x1u, "1", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0410 = sub_1406CD240("VoicePushToTalkKeybind", "Push to talk key", 0x110u, "`", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0418 = sub_1406CD240("VoiceSelfDeafened", "Voice Chat Self Deafened", 0x1u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0420 = sub_1406CD240("VoiceSelfMuted", "Voice Chat Self Muted", 0x1u, "0", nullptr, 7u, 0u, nullptr, 0u);
    g_cvar_1431F0428 = sub_1406CD240("VoiceChatMasterVolumeScale", "Voice Chat audio ducking, applied as a scale to the game's master volume when somebody is speaking in voice chat", 0x1u, "1", nullptr, 7u, 0u, nullptr, 0u);
}
