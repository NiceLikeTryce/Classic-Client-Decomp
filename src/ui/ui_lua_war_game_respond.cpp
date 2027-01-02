// 0x1416cf250 (246B) - ui_lua_war_game_respond  [real=0x1416cf250]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct WarGameGuid {
    uint64_t lo;
    uint64_t hi;
};

extern WarGameGuid g_pendingWarGameGuid;
extern uint64_t g_pendingWarGameQueueId;

int32_t sub_140590AD0(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
void* sub_141268AF0();
int32_t sub_140590840(void* luaState, int32_t idx);
void sub_140A532E0(void* packet);
void sub_1402244A0(void* outGuid, const void* zeroGuid);
void sub_1402BCD10(void* packet);
}

namespace {

struct WarGameRespondPacket {
    uint8_t header[0x20];
    WarGameGuid challengerGuid;
    uint64_t queueId;
    uint8_t accepted;
    uint8_t tail[7];
};

static_assert(offsetof(WarGameRespondPacket, challengerGuid) == 0x20, "guid offset");
static_assert(offsetof(WarGameRespondPacket, queueId) == 0x30, "queueId offset");
static_assert(offsetof(WarGameRespondPacket, accepted) == 0x38, "accepted offset");

} // namespace

int32_t ui_lua_war_game_respond(void* luaState) {
    if (sub_140590AD0(luaState, 1) != 1) {
        sub_140591520(luaState, "Usage: WarGameRespond(accept)");
        return 0;
    }

    if (!sub_141268AF0() || (g_pendingWarGameGuid.hi >> 58) == 0) {
        return 0;
    }

    const uint8_t accept = sub_140590840(luaState, 1) != 0 ? 1u : 0u;
    WarGameRespondPacket packet;
    sub_140A532E0(&packet);
    packet.accepted = accept;

    WarGameGuid guid = g_pendingWarGameGuid;
    if (((guid.hi >> 58) & 0xfdu) != 0) {
        WarGameGuid zeroGuid = { 0, 0 };
        sub_1402244A0(&guid, &zeroGuid);
    }
    packet.challengerGuid = guid;
    packet.queueId = g_pendingWarGameQueueId;
    sub_1402BCD10(&packet);

    g_pendingWarGameQueueId = 0;
    g_pendingWarGameGuid.lo = 0;
    g_pendingWarGameGuid.hi = 0;
    return 0;
}
