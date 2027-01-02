#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct TileEdgeSource {
    uint32_t edgeId;     // 0x00
    uint32_t index;      // 0x04
    Vec3 pointA;         // 0x08
    Vec3 pointB;         // 0x14
    uint16_t flags;      // 0x20
    uint16_t mode;       // 0x22
    uint16_t paramA;     // 0x24
    uint16_t paramB;     // 0x26
};

struct TileEdgeRecord {
    void* owner;         // 0x00
    uint32_t edgeId;     // 0x08
    uint32_t index;      // 0x0C
    Vec3 pointA;         // 0x10
    Vec3 pointB;         // 0x1C
    uint8_t bounds24[0x18]; // 0x28
    uint16_t flags;      // 0x40
    uint16_t paramA;     // 0x42
    uint16_t paramB;     // 0x44
    uint8_t extraA;      // 0x46
    uint8_t extraB;      // 0x47
    uint64_t slot48[4];  // 0x48..0x67
    Vec3 anchor;         // 0x68
};

} // namespace

// 0x141A6E4A0
extern "C" void sub_141A6E4A0(uint16_t mode, void* argA, void* argB, void* slot48);
// 0x141A6E460
extern "C" void sub_141A6E460(uint16_t mode, void* argA, void* argB, void* slot48);

// 0x141b6c2e0 (224B) - ui_init_tile_edge_data
extern "C" TileEdgeRecord* sub_141B6C2E0(TileEdgeRecord* rec, void* owner, const TileEdgeSource* src,
                                         const uint8_t* bounds24, uint8_t extraA, uint8_t extraB,
                                         void* argA, void* argB, const Vec3* anchor) {
    rec->owner = owner;
    rec->index = src->index;
    rec->pointA = src->pointA;
    rec->pointB = src->pointB;
    for (int i = 0; i < 0x18; ++i) {
        rec->bounds24[i] = bounds24[i];
    }
    rec->flags = src->flags;
    rec->paramA = src->paramA;
    rec->paramB = src->paramB;
    rec->extraA = extraA;
    rec->extraB = extraB;
    for (int i = 0; i < 4; ++i) {
        rec->slot48[i] = 0;
    }
    rec->anchor = *anchor;

    if ((src->flags & 0x08u) != 0) {
        rec->edgeId = src->edgeId;
    }
    if ((src->flags & 0x80u) != 0) {
        sub_141A6E4A0(src->mode, argA, argB, rec->slot48);
    } else {
        sub_141A6E460(src->mode, argA, argB, rec->slot48);
    }
    return rec;
}
