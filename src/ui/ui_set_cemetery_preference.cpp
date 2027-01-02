// 0x1415C71F0 (226B) - UI_SetCemeteryPreference  [real=0x1415C71F0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UICemeteryPacket {
    uint8_t header[0x20];
    uint32_t* cemeteryIdPtr;
};
static_assert(offsetof(UICemeteryPacket, cemeteryIdPtr) == 0x20, "cemeteryIdPtr offset");

extern "C" {
extern uint32_t g_uiCemeteryCount;
extern uint32_t g_uiSelectedCemeteryId;
extern const uint32_t g_uiCemeteryIds[];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_140A84900(UICemeteryPacket* pkt);
void sub_1402BCD10(void* packet);
void sub_141099210();
}

}  // namespace

int32_t UI_SetCemeteryPreference(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: Script_SetCemeteryPreference(cemeteryID)");
        return 0;
    }

    uint32_t cemeteryId = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)));
    uint32_t prevId = g_uiSelectedCemeteryId;
    bool found = false;
    for (uint32_t i = 0; i < g_uiCemeteryCount; ++i) {
        if (g_uiCemeteryIds[i] == cemeteryId) {
            found = true;
            break;
        }
    }

    if (!found && cemeteryId != 0) {
        g_uiSelectedCemeteryId = 0;
    } else {
        if (cemeteryId == prevId) {
            return 0;
        }
        g_uiSelectedCemeteryId = cemeteryId;
        UICemeteryPacket pkt;
        sub_140A84900(&pkt);
        *pkt.cemeteryIdPtr = cemeteryId;
        sub_1402BCD10(&pkt);
    }

    if (g_uiSelectedCemeteryId != prevId) {
        sub_141099210();
    }
    return 0;
}
