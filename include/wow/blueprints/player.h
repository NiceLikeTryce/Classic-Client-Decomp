#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace player_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/Player_C.cpp (40 funcs)
//   - Classic/Source/Object/ObjectClient/ActivePlayer_C.cpp (25 funcs)
//   - WoW/Source/GameplaySystems/PlayerTargetingPriority.cpp (10 funcs)
//   - Classic/Source/Game/GameClient/PlayerName.cpp (9 funcs)
//   - Engine/Source/MoviePlayerOld/VideoDecoderDav1d.cpp (5 funcs)
//   - WoW/Source/GameplaySystems/PlayerTargeting.cpp (5 funcs)
//   - Engine/Source/MoviePlayerOld/AviParser.cpp (1 funcs)
//   - Engine/Source/MoviePlayerOld/IVideoDecoder.cpp (1 funcs)
//   - Engine/Source/Physics/PhysicsCharacter.cpp (1 funcs)
//   - WoW/Source/GameplaySystems/PlayerTargetVisibility.cpp (1 funcs)

// Real class/struct declarations recovered for 'player' (51 total):
struct CGCharacterModelBase;
struct CMapLayer;
struct CCharacterServices;
struct CPlayerMoveEvent;
struct A6AXHPEBVCharacterFacialHairStylesRec_C;
struct A6AXHPEBVCharacterLoadoutRec_C;
struct A6AXHPEBVCharacterServiceInfoRec_C;
struct A6AXHPEBVPlayerConditionRec_C;
struct A6AXHPEBVSkySceneXPlayerConditionRec_C;
struct ASCharacterInfo;
struct ActorCreatePlayerData;
struct CharacterCreationClassData;
struct CharacterCreationRaceData;
struct CharacterSelectionDisplay;
struct CharacterTemplateClass;
struct CharacterTemplateSet;
struct ClientEncounterStartPlayerInfo;
struct CommentatorPlayerInfo;
struct CommentatorPlayerInfoExtended;
struct CommentatorPlayerUpdateEvent;
struct DebugPlayerRaiseUIEventPayload;
struct GdfSimPlayer;
struct GdfSimPlayerResult;
struct IOldMoviePlayer;
struct JamAvailableCharacterTemplateClass;
struct JamAvailableCharacterTemplateSet;
struct JamChannelPlayer;
struct JamCharacterShipment;
struct JamCliAccountCharacterData;
struct JamCliPlayerSpawnTrackingUpdate;
struct JamClientCharacterListEntry;
struct JamClientGMCharacterRestoreResponseWarning;
struct JamCommentatorPlayer;
struct JamJSONCharacterEntry;
struct JamPlayerChoiceResponse;
struct JamPlayerChoiceResponseRewardEntry;
struct JamPlayerGuidLookupData;
struct JamPlayerModelDisplayInfo;
struct JamSpawnRegionPlayerActivity;
struct MirrorDynamicCharacterRestriction;
struct PLAYERNAMEDESC;
struct PlayerAddonInfo;
struct PlayerAndFogVignettePair;
struct PlayerConditionParsedData;
struct PlayerCurrency;
struct PlayerForcedReaction;
struct PlayerGUID;
struct PlayerPortrait;
struct SmartCameraPlayerInfo;
struct UiMapLayerInfo;

class PlayerModule {
public:
    virtual ~PlayerModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 51;
    static constexpr u32 kMappedSourceFiles = 10;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Player_C() noexcept;
    virtual void unit_ActivePlayer_C() noexcept;
    virtual void unit_PlayerTargetingPriority() noexcept;
    virtual void unit_PlayerName() noexcept;
    virtual void unit_VideoDecoderDav1d() noexcept;
    virtual void unit_PlayerTargeting() noexcept;
    virtual void unit_AviParser() noexcept;
    virtual void unit_IVideoDecoder() noexcept;
    virtual void unit_PhysicsCharacter() noexcept;
    virtual void unit_PlayerTargetVisibility() noexcept;
};

} // namespace player_bp
} // namespace wow
