#include "wow/blueprints/social.h"
#include "wow/stub.h"

namespace wow {
namespace social_bp {

void SocialModule::initialize() noexcept {
    WOW_STUB("SocialModule::initialize");
}

void SocialModule::shutdown() noexcept {
    WOW_STUB("SocialModule::shutdown");
}

void SocialModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("SocialModule::tick");
}

const char* SocialModule::module_name() const noexcept {
    return "social";
}

// Maps Classic/Source/UiAndMobile/GuildInfo.cpp (5 functions)
void SocialModule::unit_GuildInfo() noexcept {
    WOW_STUB("SocialModule::unit_GuildInfo");
}

// Maps WoW/Source/Social/TwitterClient.cpp (4 functions)
void SocialModule::unit_TwitterClient() noexcept {
    WOW_STUB("SocialModule::unit_TwitterClient");
}

// Maps WoW/Source/WowSvcs/WowSvcsClient/FriendList.cpp (4 functions)
void SocialModule::unit_FriendList() noexcept {
    WOW_STUB("SocialModule::unit_FriendList");
}

} // namespace social_bp
} // namespace wow
