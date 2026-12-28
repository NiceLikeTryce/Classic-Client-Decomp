#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 5 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace sound_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_systemi.cpp (19 funcs)
//   - Engine/Source/SoundEngine/SE3.cpp (16 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_output_asio.cpp (15 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp (14 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/lib/rsa/mpuint.cpp (12 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_dls.cpp (9 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_soundi.cpp (9 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_midi.cpp (8 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_mpeg.cpp (8 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_output_wasapi.cpp (8 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_codec_asf.cpp (7 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_os_cdda.cpp (7 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_async.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_it.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_dspi.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_file.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_geometry_mgr.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_metadata.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_profile.cpp (6 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_profile_dsp.cpp (6 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142859780 (5 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_fsb.cpp]
//   - vtable 0x1428590f0 (8 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_channelgroupi.cpp]
//   - vtable 0x14289a000 (3 slots, 2 named) [Battle.net.aurora/src/low/pb/client/voice_types.pb.cc]
//   - vtable 0x14285cdd0 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285ceb0 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285cf90 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285d070 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285d150 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285d230 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285d3d8 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14289a038 (4 slots, 2 named)
//   - vtable 0x142884b68 (4 slots, 1 named)

// Real class/struct declarations recovered for 'sound' (33 total):
struct SE3CombinableSoundKitPosition;
struct SE3CombinableSoundList;
struct SE3SoundBus;
struct SE3SoundChunk;
struct SE3SoundEmitter;
struct SE3SoundEmitterLookup;
struct SE3SoundEndedMessage;
struct SE3SoundKitObject;
struct SE3SoundKitObjectGroup;
struct SE3SoundKitObjectLookup;
struct SE3SoundObject;
struct SE3SuppressorSound;
struct CFMODAudioStream;
struct CScriptSoundKit;
struct CScriptSoundKitHandle;
struct DEATTHUDSOUNDINFO;
struct DelayedSpellVisualKit;
struct IMPACTSOUNDARRAY;
struct MODSPELLCHARGECATEGORY;
struct MODSPELLCHARGECATEGORYTYPE;
struct MarkSoundChunkDirtyMsg;
struct VoiceAudioDevice;
struct VoiceChatChannel;
struct VoiceChatManager;
struct VoiceChatMember;
struct VoiceChatProcess;
struct VoiceMemberLookup;
struct VoiceSpeakRequest;
struct VoiceSpeakResponse;
struct VoiceTtsVoiceType;
struct WatchedSpellInfo;
struct WinTtsVoice;
struct ZONESOUNDOVERRIDELOOKUP;

class SoundModule {
public:
    virtual ~SoundModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 5;
    static constexpr u32 kRecoveredClasses = 33;
    static constexpr u32 kMappedSourceFiles = 98;
    static constexpr u32 kMappedVtables = 13;
    virtual void unit_fmod_systemi() noexcept;
    virtual void unit_SE3() noexcept;
    virtual void unit_fmod_output_asio() noexcept;
    virtual void unit_fmod_pluginfactory() noexcept;
    virtual void unit_mpuint() noexcept;
    virtual void unit_fmod_codec_dls() noexcept;
    virtual void unit_fmod_soundi() noexcept;
    virtual void unit_fmod_codec_midi() noexcept;
    virtual void unit_fmod_codec_mpeg() noexcept;
    virtual void unit_fmod_output_wasapi() noexcept;
    virtual void unit_fmod_codec_asf() noexcept;
    virtual void unit_fmod_os_cdda() noexcept;
};

} // namespace sound_bp
} // namespace wow
