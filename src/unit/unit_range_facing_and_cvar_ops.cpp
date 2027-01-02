#include "wow/unit.h"

#include <cstdint>

extern "C" {

struct UnitVec3f {
    float x;
    float y;
    float z;
};

struct UnitZoneVtbl {
    uint8_t pad0[0x1C0];
    uint32_t (*getPointCount)(void* self);
};

struct UnitZoneObj {
    UnitZoneVtbl* vtbl;
    uint8_t* owner;
    uint8_t pad10[4];
    float radius;
    float points[1];
};

struct UnitPosVtbl {
    uint8_t pad0[0x1C0];
    UnitVec3f* (*getPos)(void* self, UnitVec3f* outPos);
};

struct UnitPlayerDesc {
    uint8_t pad0[0x164];
    uint32_t flags;
};

struct UnitPlayerObj {
    UnitPosVtbl* vtbl;
    uint8_t pad08[0x180];
    UnitPlayerDesc* desc;
    uint8_t pad190[8];
    void* moveState;
    uint8_t pad1A0[0xE5F7];
    uint8_t stateByte;
};

struct UnitTexCbHandle {
    uint64_t raw;
};

extern const char g_1427c2b20[]; // 0x1427c2b20
extern const char g_1427d70f0[]; // 0x1427d70f0
extern const char g_1427d7120[]; // 0x1427d7120
extern uint8_t g_142d16350[]; // 0x142d16350
extern uint32_t g_142babc40; // 0x142babc40
extern uint32_t g_142babc44; // 0x142babc44
extern uint32_t g_14316b154; // 0x14316b154
extern uint32_t g_14316b158; // 0x14316b158
extern uint8_t g_1414c2740[]; // 0x1414c2740
extern uint8_t g_1414c30b0[]; // 0x1414c30b0
extern uint8_t g_1414c56a0[]; // 0x1414c56a0
extern uint8_t g_1414c58b0[]; // 0x1414c58b0

extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_1403E7BE0(void (*cb)(), uint32_t arg1); // 0x1403e7be0
extern void sub_1403E7C70(void (*cb)(), uint32_t arg1); // 0x1403e7c70
extern void sub_1403E7DC0(void* fn, uint32_t flag); // 0x1403e7dc0
extern void sub_1405C1A40(UnitTexCbHandle* handle, void* fn, uint8_t flag); // 0x1405c1a40
extern void sub_1405C1B00(void* handle, void* fn, uint32_t flag); // 0x1405c1b00
extern uint8_t sub_1406FFAF0(void* rec); // 0x1406ffaf0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern float sub_1410BFEF0(void* unit, const UnitVec3f* pos); // 0x1410bfef0
struct PlayerTravelState;
struct PlayerVec3;
extern void sub_14118E340(PlayerTravelState* state, PlayerVec3* outPos, const void* relPos); // 0x14118e340
extern void sub_1411913C0(void* moveState, UnitVec3f* outForward); // 0x1411913c0
extern bool sub_14124973C(void* unit); // 0x14124973c
extern void* sub_141268AF0(); // 0x141268af0
extern bool sub_1413558E0(void* zone); // 0x1413558e0
extern int32_t sub_1413BE150(void* unit); // 0x1413be150
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1414ED6E0(void (*cb)(), uint32_t flag); // 0x1414ed6e0
extern int32_t sub_1415DC830(); // 0x1415dc830
extern bool sub_141919760(int32_t mode); // 0x141919760

static void unitReleaseTexHandle(UnitTexCbHandle* h) {
    void* obj = (h->raw & 1ULL) ? reinterpret_cast<void*>(h->raw & ~1ULL) : h;
    if (obj != nullptr) {
        auto** vt = *reinterpret_cast<void***>(obj);
        auto dtor = reinterpret_cast<void (*)(void*, int32_t)>(vt[0]);
        dtor(obj, 0);
    }
    if (h->raw & 1ULL) {
        sub_14020B190(reinterpret_cast<void*>(h->raw & ~1ULL), nullptr, -6, 0);
    }
}

// 0x141355DE0 (372B) - sub_141355DE0
bool sub_141355DE0(void* rawZone, uint32_t* outErr, float* outRadius) {
    auto* zone = static_cast<UnitZoneObj*>(rawZone);
    if (!sub_1413558E0(zone)) {
        return false;
    }

    float radius = zone->radius;
    float radiusSq = radius * radius;
    if (outRadius != nullptr) {
        *outRadius = radius;
    }

    auto* player = static_cast<UnitPlayerObj*>(sub_141268AF0());
    if (player == nullptr) {
        if (outErr != nullptr) {
            *outErr = 0x107U;
        }
        return false;
    }

    if (((player->desc->flags >> 19) & 1U) != 0 || (player->stateByte & 0x40U) != 0) {
        if (outErr != nullptr) {
            *outErr = 0x1F9U;
        }
        return false;
    }

    bool inRange = false;
    uint32_t count = zone->vtbl->getPointCount(zone);
    while (count != 0) {
        --count;
        UnitVec3f relPos{};
        UnitVec3f playerPos{};
        const float* srcPt = zone->points + static_cast<size_t>(count) * 3;
        sub_14118E340(reinterpret_cast<PlayerTravelState*>(zone->owner + 0x190), reinterpret_cast<PlayerVec3*>(&relPos), srcPt);
        UnitVec3f* pp = player->vtbl->getPos(player, &playerPos);
        float dx = pp->x - relPos.x;
        float dy = pp->y - relPos.y;
        float dz = pp->z - relPos.z;
        if ((dx * dx + dy * dy + dz * dz) < radiusSq) {
            inRange = true;
            break;
        }
    }

    if (sub_1413BE150(player) != 0) {
        if (outErr != nullptr) {
            *outErr = 0x1F7U;
        }
        return false;
    }
    if (!inRange) {
        if (outErr != nullptr) {
            *outErr = 0x107U;
        }
        return false;
    }
    return true;
}

// 0x1412805B0 (346B) - sub_1412805B0
bool sub_1412805B0(const void* guidA, const void* guidB) {
    if (sub_141919760(1)) {
        return true;
    }

    void* player = sub_141268AF0();
    auto* unitA = static_cast<UnitPlayerObj*>(sub_141484770(guidA, 8, g_1427c2b20, 0x217));
    auto* unitB = static_cast<UnitPlayerObj*>(sub_141484770(guidB, 8, g_1427c2b20, 0x218));
    if (player == nullptr || (unitA == nullptr && unitB == nullptr)) {
        return true;
    }

    int32_t mapId = sub_1415DC830();
    if (mapId != 0) {
        uint8_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_142d16350, mapId, 0, &handle);
        if (rec != nullptr) {
            uint8_t kind = sub_1406FFAF0(rec + 0x18);
            if (kind == 1 || kind == 2 || kind == 5) {
                return true;
            }
        }
    }

    if (sub_14124973C(player)) {
        return true;
    }

    bool closeA = false;
    if (unitA != nullptr) {
        UnitVec3f posA{};
        UnitVec3f* p = unitA->vtbl->getPos(unitA, &posA);
        closeA = sub_1410BFEF0(player, p) < 2500.0f;
    }

    bool closeB = false;
    if (unitB != nullptr) {
        UnitVec3f posB{};
        UnitVec3f* p = unitB->vtbl->getPos(unitB, &posB);
        closeB = sub_1410BFEF0(player, p) < 2500.0f;
    }

    return closeA || closeB;
}

// 0x1414C3FF0 (279B) - sub_1414C3FF0
void sub_1414C3FF0() {
    g_142babc44 = 0x0C;
    g_14316b158 = 0;
    g_14316b154 = 0;
    g_142babc40 = 0x0C;

    sub_1403E7BE0(reinterpret_cast<void (*)()>(static_cast<void*>(g_1414c2740)), 0);
    sub_1403E7C70(reinterpret_cast<void (*)()>(static_cast<void*>(g_1414c30b0)), 0);
    sub_1414ED6E0(reinterpret_cast<void (*)()>(static_cast<void*>(g_1414c58b0)), 0);
    sub_1403E7DC0(g_1414c56a0, 0);

    UnitTexCbHandle h1{reinterpret_cast<uintptr_t>(g_1427d70f0)};
    sub_1405C1A40(&h1, reinterpret_cast<void*>(sub_1414C3FF0), 1);
    unitReleaseTexHandle(&h1);

    UnitTexCbHandle h2{reinterpret_cast<uintptr_t>(g_1427d7120)};
    sub_1405C1B00(&h2, reinterpret_cast<void*>(sub_1414C3FF0), 0);
    unitReleaseTexHandle(&h2);
}

// 0x1412D6B80 (246B) - sub_1412D6B80
bool sub_1412D6B80(void* rawSelf, void* rawTarget) {
    auto* self = static_cast<UnitPlayerObj*>(rawSelf);
    auto* target = static_cast<UnitPlayerObj*>(rawTarget);

    UnitVec3f selfPosBuf{};
    UnitVec3f targetPosBuf{};
    UnitVec3f* selfPos = self->vtbl->getPos(self, &selfPosBuf);
    UnitVec3f* targetPos = target->vtbl->getPos(target, &targetPosBuf);

    float sx = selfPos->x;
    float sy = selfPos->y;
    float sz = selfPos->z;
    float tx = targetPos->x;
    float ty = targetPos->y;
    float tz = targetPos->z;

    UnitVec3f fwd{};
    sub_1411913C0(self->moveState, &fwd);

    float dot = (tx - sx) * fwd.x + (ty - sy) * fwd.y + (tz - sz) * fwd.z;
    return dot >= 0.0f;
}

} // extern "C"
