#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace sound_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Engine/Source/SoundEngine/SE3.cpp (25 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_systemi.cpp (24 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/lib/rsa/mpuint.cpp (15 funcs)
//   - Build/src/VoiceAutoCode/VoiceService.rpc.cpp (14 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp (13 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_codec_asf.cpp (13 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_output_wasapi.cpp (13 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_geometryi.cpp (11 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_output_asio.cpp (11 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_it.cpp (9 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_fsbvorbis.cpp (8 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_soundi.cpp (8 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_mpeg.cpp (7 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_file.cpp (7 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_profile.cpp (7 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_os_cdda.cpp (7 funcs)
//   - WoW/Source/SoundInterface/SI3CVars.cpp (7 funcs)
//   - Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_mod.cpp (6 funcs)
//   - Battle.net.aurora/src/low/pb/client/voice_types.pb.cc (5 funcs)
//   - Engine/Source/SoundEngine/SE3Bus.cpp (5 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x14285a380 (5 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_codec_fsb.cpp]
//   - vtable 0x142859cf0 (8 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_channelgroupi.cpp]
//   - vtable 0x14289ac00 (3 slots, 2 named) [Battle.net.aurora/src/low/pb/client/voice_types.pb.cc]
//   - vtable 0x14285d9d0 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285dab0 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285db90 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285dc70 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285dd50 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285de30 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285dfd8 (7 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp]
//   - vtable 0x14285d458 (3 slots, 0 named) [Engine/Source/SoundEngine/fmod/fmod4/src/fmod_output_software.cpp]

// Real class/struct declarations recovered for 'sound' (71 total):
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
struct CBHPEAVSE3SoundKitDef;
struct CBHUCommentatorTrackedSpells;
struct CFMODAudioStream;
struct CScriptSoundKit;
struct CScriptSoundKitHandle;
struct A6AXAEAVSE3SoundKitProperties;
struct A6AXHPEBVCreatureSoundDataRec_C;
struct A6AXHPEBVCreatureSoundFidgetRec_C;
struct A6AXHPEBVEmotesTextSoundRec_C;
struct A6AXHPEBVGameObjectDisplayInfoXSoundKitRec_C;
struct A6AXHPEBVGlyphRequiredSpecRec_C;
struct A6AXHPEBVItemGroupSoundsRec_C;
struct A6AXHPEBVNPCSoundsRec_C;
struct A6AXHPEBVParticulateSoundRec_C;
struct A6AXHPEBVPhaseShiftZoneSoundsRec_C;
struct A6AXHPEBVSoundAmbienceFlavorRec_C;
struct A6AXHPEBVSoundAmbienceRec_C;
struct A6AXHPEBVSoundBusOverrideRec_C;
struct A6AXHPEBVSoundBusRec_C;
struct A6AXHPEBVSoundEmitterPillPointsRec_C;
struct A6AXHPEBVSoundEmittersRec_C;
struct A6AXHPEBVSoundEnvelopeRec_C;
struct A6AXHPEBVSoundFilterElemRec_C;
struct A6AXHPEBVSoundFilterRec_C;
struct A6AXHPEBVSoundKitAdvancedRec_C;
struct A6AXHPEBVSoundKitChildRec_C;
struct A6AXHPEBVSoundKitEntryRec_C;
struct A6AXHPEBVSoundKitFallbackRec_C;
struct A6AXHPEBVSoundKitRec_C;
struct A6AXHPEBVSoundOverrideRec_C;
struct A6AXHPEBVSoundProviderPreferencesRec_C;
struct A6AXHPEBVTerrainTypeSoundsRec_C;
struct A6AXHPEBVVocalUISoundsRec_C;
struct A6AXHPEBVVoiceOverPriorityRec_C;
struct A6AXHPEBVWeaponImpactSoundsRec_C;
struct A6AXHPEBVWeaponSwingSounds2Rec_C;
struct A6AXHPEBVWorldChunkSoundsRec_C;
struct A6AXHPEBVWorldStateZoneSoundsRec_C;
struct A6AXHPEBVZoneIntroMusicTableRec_C;
struct A6AXHPEBVZoneMusicRec_C;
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

class SoundModule {
public:
    virtual ~SoundModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 71;
    static constexpr u32 kMappedSourceFiles = 94;
    static constexpr u32 kMappedVtables = 11;
    virtual void unit_SE3() noexcept;
    virtual void unit_fmod_systemi() noexcept;
    virtual void unit_mpuint() noexcept;
    virtual void unit_VoiceService_rpc() noexcept;
    virtual void unit_fmod_pluginfactory() noexcept;
    virtual void unit_fmod_codec_asf() noexcept;
    virtual void unit_fmod_output_wasapi() noexcept;
    virtual void unit_fmod_geometryi() noexcept;
    virtual void unit_fmod_output_asio() noexcept;
    virtual void unit_fmod_codec_it() noexcept;
    virtual void unit_fmod_codec_fsbvorbis() noexcept;
    virtual void unit_fmod_soundi() noexcept;
};

} // namespace sound_bp
} // namespace wow
