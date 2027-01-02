// 0x1416dafe0 (384B) - ui_apply_zone_state_update  [real=0x1416dafe0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiZoneStateMsg {
    uint8_t head[0x20];
    uint8_t guid[0x10];
    uint32_t state30;
    uint8_t skipFlag;
    uint8_t pad35[3];
    uint32_t areaId;
    uint8_t byte3C;
    uint8_t byte3D;
    uint8_t byte3E;
    uint8_t pad3F;
    uint32_t* idList;
    uint32_t idCount;
};

struct UiZoneEventA {
    uint8_t matched;
    uint8_t flag;
};

struct UiZoneEventB {
    uint32_t areaId;
    uint8_t active;
};

struct UiZonePlayerMove {
    uint8_t head[0x20];
    float pos[3];
};

struct UiZonePlayer {
    uint8_t head[0x198];
    UiZonePlayerMove* moveData;
};

extern uint32_t g_uiZoneAreaId;
extern uint32_t g_uiZoneByte3C;
extern uint32_t g_uiZoneByte3D;
extern uint8_t g_uiZoneByte3E;
extern uint32_t g_uiZoneIdCount;
extern uint32_t* g_uiZoneIdData;
extern uint32_t g_uiZoneDirty;
extern uint8_t g_uiZoneGuid[0x10];
extern uint32_t g_uiZoneState30;
extern uint8_t g_uiZoneAreaDb[];
extern float g_uiZonePosX;
extern float g_uiZonePosY;
extern float g_uiZonePosZ;

void sub_1406E4FC0(void* countPtr, uint32_t delta, void* caller);
const uint8_t* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_14167E530(const void* fieldPtr);
void sub_14109B430(const void* evA, const void* evB);
UiZonePlayer* sub_141268AF0();
void sub_14118E340(float* outPos, const float* srcPos);
}

namespace {

static_assert(offsetof(UiZoneStateMsg, state30) == 0x30, "state30 offset");
static_assert(offsetof(UiZoneStateMsg, skipFlag) == 0x34, "skipFlag offset");
static_assert(offsetof(UiZoneStateMsg, areaId) == 0x38, "areaId offset");
static_assert(offsetof(UiZoneStateMsg, idList) == 0x40, "idList offset");
static_assert(offsetof(UiZoneStateMsg, idCount) == 0x48, "idCount offset");
static_assert(offsetof(UiZonePlayerMove, pos) == 0x20, "pos offset");
static_assert(offsetof(UiZonePlayer, moveData) == 0x198, "moveData offset");

} // namespace

void ui_apply_zone_state_update(const void* msgPtr) {
    const auto* msg = static_cast<const UiZoneStateMsg*>(msgPtr);
    g_uiZoneAreaId = msg->areaId;
    g_uiZoneByte3C = msg->byte3C;
    g_uiZoneByte3D = msg->byte3D;
    g_uiZoneByte3E = msg->byte3E;

    const uint32_t newCount = msg->idCount;
    if (newCount > g_uiZoneIdCount) {
        sub_1406E4FC0(&g_uiZoneIdCount, newCount - g_uiZoneIdCount, nullptr);
    }
    g_uiZoneIdCount = newCount;
    for (uint32_t i = 0; i < newCount; ++i) {
        g_uiZoneIdData[i] = msg->idList[i];
    }

    g_uiZoneDirty = 1u;
    if (msg->skipFlag == 0u) {
        for (uint32_t i = 0; i < 16u; ++i) {
            g_uiZoneGuid[i] = msg->guid[i];
        }
        g_uiZoneState30 = msg->state30;

        uint8_t outIdx = 0u;
        const uint8_t* const rec = sub_1408638B0(g_uiZoneAreaDb, g_uiZoneAreaId, 0u, &outIdx);
        UiZoneEventB evB = { g_uiZoneAreaId, 1u };
        UiZoneEventA evA = {
            (rec != nullptr && sub_14167E530(rec + 0x10) == 4u) ? 1u : 0u,
            1u
        };
        sub_14109B430(&evA, &evB);
    }

    UiZonePlayer* const player = sub_141268AF0();
    if (player != nullptr) {
        float pos[3];
        sub_14118E340(pos, player->moveData->pos);
        g_uiZonePosX = pos[0];
        g_uiZonePosY = pos[2];
        g_uiZonePosZ = pos[1];
    } else {
        g_uiZonePosX = 0.0f;
        g_uiZonePosY = 0.0f;
        g_uiZonePosZ = 0.0f;
    }
}
