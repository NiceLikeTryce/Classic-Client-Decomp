#include "wow/blueprints/quests.h"
#include "wow/stub.h"

namespace wow {
namespace quests_bp {

void QuestsModule::initialize() noexcept {
    WOW_STUB("QuestsModule::initialize");
}

void QuestsModule::shutdown() noexcept {
    WOW_STUB("QuestsModule::shutdown");
}

void QuestsModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("QuestsModule::tick");
}

const char* QuestsModule::module_name() const noexcept {
    return "quests";
}

// Maps Build-Packages/telemetry-sdk-cpp/4.1.1/src/http/curl/http_request.curl.cpp (10 functions)
void QuestsModule::unit_http_request_curl() noexcept {
    WOW_STUB("QuestsModule::unit_http_request_curl");
}

// Maps Classic/Source/Game/GameClient/QuestCache.cpp (4 functions)
void QuestsModule::unit_QuestCache() noexcept {
    WOW_STUB("QuestsModule::unit_QuestCache");
}

// Maps Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPRequestHeader.cpp (1 functions)
void QuestsModule::unit_HTTPRequestHeader() noexcept {
    WOW_STUB("QuestsModule::unit_HTTPRequestHeader");
}

// Maps Build-Packages/telemetry-sdk-cpp/4.1.1/src/http/curl/http_request_handler.curl.cpp (1 functions)
void QuestsModule::unit_http_request_handler_curl() noexcept {
    WOW_STUB("QuestsModule::unit_http_request_handler_curl");
}

// Maps WoW/Common/QuestTextParser.cpp (1 functions)
void QuestsModule::unit_QuestTextParser() noexcept {
    WOW_STUB("QuestsModule::unit_QuestTextParser");
}

// Maps WoW/Common/QuestTextParserWOW.cpp (1 functions)
void QuestsModule::unit_QuestTextParserWOW() noexcept {
    WOW_STUB("QuestsModule::unit_QuestTextParserWOW");
}

} // namespace quests_bp
} // namespace wow
