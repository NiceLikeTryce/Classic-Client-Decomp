#include "wow/ui.h"

#include <cstdint>

namespace {

struct Rect4f {
    float left;
    float bottom;
    float right;
    float top;
};

struct UiQuadResult {
    float x0;
    float y0;
    float x1;
    float y1;
    uint8_t valid;
};

struct UiFrameBoundsCtx {
    uint8_t pad00[0x198];
    float uiScale;
    uint32_t pad19C;
    uint8_t flags1A0;
};

struct MapPos2D {
    float x;
    float y;
    uint8_t hasXy;
    uint8_t pad09[3];
    float z;
    uint8_t hasZ;
    uint8_t pad11[3];
    uint32_t mapId;
    uint32_t extraA;
    uint32_t extraB;
    uint32_t extraC;
    uint32_t extraD;
};

struct MapProjResult {
    uint32_t status;
    float u;
    float v;
    uint32_t valid;
};

struct MapRecEntry {
    uint8_t pad00[0x18];
    uint8_t areaState[8];
};

struct MapLookupHandle {
    uint8_t pad00[0x18];
    uint32_t instanceId;
};

struct MapMatrixOut {
    uint8_t data[0x10];
};

}  // namespace

extern "C" {
extern uint8_t g_mapDbTable[1];  // 0x142D162F0

void sub_1408CA230(UiFrameBoundsCtx* frame, uint8_t flag);
bool sub_1408C92B0(UiFrameBoundsCtx* frame, Rect4f* outRect);
bool sub_141661170(const void* query, MapPos2D* outPos);
const MapRecEntry* sub_1408638B0(void* db, uint32_t mapId, uint32_t unusedFlag, MapLookupHandle* outHandle);
uint8_t sub_1402C1300(const uint8_t* areaState);
void sub_14165C020(MapMatrixOut* outMat, uint32_t instanceId, uint32_t flag);
void sub_14165C070(MapMatrixOut* outMat, uint32_t zero);
MapProjResult* sub_141660B10(MapProjResult* outRes, const MapPos2D* pos, const MapMatrixOut* mat);
}

// 0x1418F58B0 (964B) - ui_compute_world_map_uv_quad
UiQuadResult* ui_compute_world_map_uv_quad(
    UiQuadResult* outQuad,
    UiFrameBoundsCtx* frame,
    const void* query,
    float iconSize) {
    if ((frame->flags1A0 & 2U) != 0) {
        sub_1408CA230(frame, 1);
    }

    Rect4f rect = {};
    if (!sub_1408C92B0(frame, &rect)) {
        outQuad->valid = 0;
        return outQuad;
    }

    MapPos2D pos = {};
    pos.hasXy = 0;
    pos.hasZ = 0;
    pos.mapId = 0xFFFFFFFFU;
    pos.extraA = 0;
    pos.extraB = 0;
    pos.extraC = 0;
    pos.extraD = 0;
    if (!sub_141661170(query, &pos)) {
        outQuad->valid = 0;
        return outQuad;
    }

    MapLookupHandle handle = {};
    const MapRecEntry* rec = sub_1408638B0(g_mapDbTable, pos.mapId, 0, &handle);
    if (rec == nullptr) {
        outQuad->valid = 0;
        return outQuad;
    }

    if (sub_1402C1300(rec->areaState) == 1 || sub_1402C1300(rec->areaState) == 2) {
        outQuad->valid = 0;
        return outQuad;
    }

    MapMatrixOut mat = {};
    if (handle.instanceId != 0) {
        sub_14165C020(&mat, handle.instanceId, 1);
    } else {
        sub_14165C070(&mat, 0);
    }

    const float invScale = 1.0f / frame->uiScale;
    const float width = rect.right - rect.left;
    const float height = rect.top - rect.bottom;

    if (iconSize == 0.0f) {
        MapProjResult res = {};
        sub_141660B10(&res, &pos, &mat);
        if (res.valid == 0 || res.status == 1) {
            outQuad->valid = 0;
            return outQuad;
        }
        outQuad->valid = 1;
        outQuad->x0 = (1.0f - res.v) * width * invScale;
        outQuad->y0 = res.u * height * invScale;
        outQuad->x1 = outQuad->x0;
        outQuad->y1 = outQuad->y0;
        return outQuad;
    }

    const float half = iconSize * 0.5f;
    MapPos2D cornerA = pos;
    if (cornerA.hasXy != 0) {
        cornerA.x -= half;
        cornerA.y += half;
    }
    MapPos2D cornerB = pos;
    if (cornerB.hasXy != 0) {
        cornerB.x += half;
        cornerB.y -= half;
    }

    MapProjResult resA = {};
    MapProjResult resB = {};
    sub_141660B10(&resA, &cornerA, &mat);
    sub_141660B10(&resB, &cornerB, &mat);

    if (resA.valid == 0 || resA.status == 1 || resB.valid == 0 || resB.status == 1) {
        outQuad->valid = 0;
        return outQuad;
    }

    outQuad->valid = 1;
    outQuad->x0 = (1.0f - resA.v) * width * invScale;
    outQuad->y0 = resA.u * height * invScale;
    outQuad->x1 = (1.0f - resB.v) * width * invScale;
    outQuad->y1 = resB.u * height * invScale;
    return outQuad;
}
