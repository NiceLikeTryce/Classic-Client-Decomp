#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint32_t sub_14097AB00();
void sub_141A8E450(void* wmoData);
void sub_141B4DB40(void* ctx, void* mapObj);
void sub_141A8E550(void* visState);
void sub_141A8E460(void* wmoData, uint32_t slotIdx, uint32_t doodadId);
}

namespace {

struct AaBox6f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct DoodadRef {
    uint8_t pad00[0x10];
    uint32_t flags10;
};

struct DoodadGroup {
    uint8_t pad00[0x20];
    DoodadRef* refs[5];
    uint32_t doodadId;
    uint8_t pad4C[0x18];
    AaBox6f bounds;
};

struct WmoVisData {
    uint8_t pad00[0x10];
    uint32_t flags10;
};

struct WmoMapObj {
    uint8_t pad00[0x58];
    WmoVisData* visData;
    uint8_t pad60[0x120];
    DoodadGroup** groups;
    uint8_t pad188[0x08];
    uint32_t groupCount;
};

struct DoodadVisState {
    uint32_t timestamp;
    float maxDist;
};

} // namespace

// 0x141b4df80 (338B) - ui_update_wmo_doodad_vis
void ui_update_wmo_doodad_vis(void* ctx, WmoMapObj* mapObj, const AaBox6f* queryBox) {
    DoodadVisState visState = { sub_14097AB00(), 1111.11f };
    WmoVisData* visData = mapObj->visData;
    if ((visData->flags10 & 0x40u) == 0) {
        sub_141A8E450(visData);
    }

    for (uint32_t pass = 0; pass < 3; ++pass) {
        sub_141B4DB40(ctx, mapObj);
        sub_141A8E550(&visState);
        if ((visData->flags10 & 0x20000u) != 0) {
            continue;
        }
        const uint32_t count = mapObj->groupCount;
        for (uint32_t i = 0; i < count; ++i) {
            DoodadGroup* grp = mapObj->groups[i];
            if (grp == nullptr) {
                continue;
            }
            if (queryBox != nullptr) {
                const AaBox6f* b = &grp->bounds;
                if (b->maxX < queryBox->minX || b->maxY < queryBox->minY || b->maxZ < queryBox->minZ ||
                    b->minX > queryBox->maxX || b->minY > queryBox->maxY || b->minZ > queryBox->maxZ) {
                    continue;
                }
            }
            for (uint32_t s = 0; s < 5; ++s) {
                DoodadRef* ref = grp->refs[s];
                if (ref != nullptr && (ref->flags10 & 0x40u) == 0) {
                    sub_141A8E460(visData, s, grp->doodadId);
                }
            }
        }
    }
}
