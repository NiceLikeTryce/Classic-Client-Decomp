#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;

extern "C" {
extern u32 g_eventCounter; // 0x142d20d70
}

} // namespace

// 0x14094B7C0 (393B)
extern "C" bool core_is_special_event_id(void* /*unused*/, u32 eventId) {
    static const u32 kEventIdA = ++g_eventCounter;
    if (eventId == kEventIdA) {
        return true;
    }
    static const u32 kEventIdB = ++g_eventCounter;
    if (eventId == kEventIdB) {
        return true;
    }
    static const u32 kEventIdC = ++g_eventCounter;
    if (eventId == kEventIdC) {
        return true;
    }
    static const u32 kEventIdD = ++g_eventCounter;
    if (eventId == kEventIdD) {
        return true;
    }
    return false;
}

} // namespace core
} // namespace wow
