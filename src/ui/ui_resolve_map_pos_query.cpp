#include "wow/ui.h"

#include <cstdint>

extern "C" {
const float* sub_14165C020(void* outVec, uint32_t mapId, uint32_t flag); // 0x14165C020
const float* sub_14165C070(void* outVec, uint32_t zero, uint32_t flag); // 0x14165C070
const uint32_t* sub_141660B10(void* outRes, const void* req, const float* pos); // 0x141660B10
}

namespace {

struct QueryMapId {
    uint32_t mapId; // +0x00
    uint8_t active; // +0x04
};

struct RayReq {
    float x;       // +0x00
    float y;       // +0x04
    uint8_t flag8; // +0x08
    uint8_t pad09[0x07];
    uint8_t flag10; // +0x10
    uint8_t pad11[0x03];
    uint32_t mode; // +0x14
    uint64_t zeroA; // +0x18
    uint64_t zeroB; // +0x20
};

} // namespace

// 0x1417A0170 (237B) - ui_resolve_map_pos_query
bool ui_resolve_map_pos_query(uint32_t mode, const float* inXY, QueryMapId* mapRef,
                              uint32_t* outId, float* outXY) {
    float tmpA[3];
    float tmpB[3];
    const float* refPos = (mapRef->active != 0)
                              ? sub_14165C020(tmpA, mapRef->mapId, 1u)
                              : sub_14165C070(tmpB, 0u, 1u);

    float pos[3] = {refPos[0], refPos[1], refPos[2]};
    RayReq req = {};
    req.x = inXY[0];
    req.y = inXY[1];
    req.flag8 = 1u;
    req.flag10 = 0u;
    req.mode = mode;

    uint32_t res[4];
    const uint32_t* raw = sub_141660B10(res, &req, pos);
    uint32_t kind = raw[0];
    uint32_t id = raw[3];
    bool ok = false;
    if (id != 0 && kind != 1u) {
        *outId = id;
        const auto* outFloats = reinterpret_cast<const float*>(raw + 1);
        outXY[0] = outFloats[0];
        outXY[1] = outFloats[1];
        ok = true;
    }

    mapRef->active = 0;
    return ok;
}
