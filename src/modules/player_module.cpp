#include "wow/blueprints/player.h"
#include "wow/stub.h"

namespace wow {
namespace player_bp {

void PlayerModule::initialize() noexcept {
    WOW_STUB("PlayerModule::initialize");
}

void PlayerModule::shutdown() noexcept {
    WOW_STUB("PlayerModule::shutdown");
}

void PlayerModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("PlayerModule::tick");
}

const char* PlayerModule::module_name() const noexcept {
    return "player";
}

// Maps Classic/Source/Object/ObjectClient/Player_C.cpp (52 functions)
void PlayerModule::unit_Player_C() noexcept {
    WOW_STUB("PlayerModule::unit_Player_C");
}

// Maps Classic/Source/Object/ObjectClient/ActivePlayer_C.cpp (33 functions)
void PlayerModule::unit_ActivePlayer_C() noexcept {
    WOW_STUB("PlayerModule::unit_ActivePlayer_C");
}

// Maps Classic/Source/Game/GameClient/PlayerName.cpp (14 functions)
void PlayerModule::unit_PlayerName() noexcept {
    WOW_STUB("PlayerModule::unit_PlayerName");
}

// Maps WoW/Source/GameplaySystems/PlayerTargetingPriority.cpp (10 functions)
void PlayerModule::unit_PlayerTargetingPriority() noexcept {
    WOW_STUB("PlayerModule::unit_PlayerTargetingPriority");
}

// Maps WoW/Source/GameplaySystems/PlayerTargeting.cpp (7 functions)
void PlayerModule::unit_PlayerTargeting() noexcept {
    WOW_STUB("PlayerModule::unit_PlayerTargeting");
}

// Maps Engine/Source/MoviePlayerOld/VideoDecoderDav1d.cpp (5 functions)
void PlayerModule::unit_VideoDecoderDav1d() noexcept {
    WOW_STUB("PlayerModule::unit_VideoDecoderDav1d");
}

// Maps Engine/Source/MoviePlayerOld/AviParser.cpp (2 functions)
void PlayerModule::unit_AviParser() noexcept {
    WOW_STUB("PlayerModule::unit_AviParser");
}

// Maps Engine/Source/MoviePlayerOld/IVideoDecoder.cpp (1 functions)
void PlayerModule::unit_IVideoDecoder() noexcept {
    WOW_STUB("PlayerModule::unit_IVideoDecoder");
}

// Maps Engine/Source/Physics/PhysicsCharacter.cpp (1 functions)
void PlayerModule::unit_PhysicsCharacter() noexcept {
    WOW_STUB("PlayerModule::unit_PhysicsCharacter");
}

// Maps WoW/Common/ComponentCore/CharacterComponent.cpp (1 functions)
void PlayerModule::unit_CharacterComponent() noexcept {
    WOW_STUB("PlayerModule::unit_CharacterComponent");
}

// Maps WoW/Source/GameplaySystems/PlayerTargetVisibility.cpp (1 functions)
void PlayerModule::unit_PlayerTargetVisibility() noexcept {
    WOW_STUB("PlayerModule::unit_PlayerTargetVisibility");
}

} // namespace player_bp
} // namespace wow
