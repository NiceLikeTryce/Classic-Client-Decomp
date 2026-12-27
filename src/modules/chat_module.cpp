#include "wow/blueprints/chat.h"
#include "wow/stub.h"

namespace wow {
namespace chat_bp {

void ChatModule::initialize() noexcept {
    WOW_STUB("ChatModule::initialize");
}

void ChatModule::shutdown() noexcept {
    WOW_STUB("ChatModule::shutdown");
}

void ChatModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("ChatModule::tick");
}

const char* ChatModule::module_name() const noexcept {
    return "chat";
}

} // namespace chat_bp
} // namespace wow
