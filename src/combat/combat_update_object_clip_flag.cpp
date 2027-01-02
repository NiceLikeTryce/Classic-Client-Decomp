// 0x141135B40 (398B) - Combat_UpdateObjectClipFlag  [real=0x141136740]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void sub_14113FFA0(void* obj, float* outBounds, uint16_t flags); // 0x14113FFA0
extern int32_t sub_14159D7F0(void* frustum, const float* bbox); // 0x14159D7F0
}

namespace {

struct ObjVtbl {
    void* pad00[2];
    float* (*getBounds)(void* obj, float* outBuf);
};

struct WorldScene {
    uint8_t pad00[0xD540];
    void*   frustum;
};

struct ObjExtra {
    uint8_t  pad00[0x1D8];
    uint8_t* sub;
};

struct CombatClipObj {
    ObjVtbl*    vtbl;
    uint32_t    flags;
    uint8_t     flagsHi;
    uint8_t     pad0D[0xB];
    WorldScene* scene;
    uint8_t     pad20[0x390];
    uint16_t    clipKey;
    uint8_t     pad3B2[0x1E];
    ObjExtra*   extra;
};

} // namespace

// 0x141135B40 (398B) - Combat_UpdateObjectClipFlag
extern "C" void Combat_UpdateObjectClipFlag(uint8_t* objPtr) {
    auto* obj = reinterpret_cast<CombatClipObj*>(objPtr);
    void* frustum = obj->scene->frustum;
    if (!frustum) {
        return;
    }

    uint32_t f = obj->flags;
    if ((f & 0x1001u) != 0x1001u || ((f >> 13) & 1u) != 0 || (f & 4u) == 0) {
        return;
    }

    float bbox[6]{};
    if ((obj->flagsHi & 2u) != 0) {
        sub_14113FFA0(obj, bbox, obj->clipKey);
    } else {
        float tmp[6]{};
        const float* b = obj->vtbl->getBounds(obj, tmp);
        for (int i = 0; i < 6; ++i) {
            bbox[i] = b[i];
        }
    }

    bool validBox = (bbox[3] >= bbox[0] && bbox[4] >= bbox[1] && bbox[5] >= bbox[2]);
    if ((obj->flags & 1u) != 0) {
        uint16_t count = *reinterpret_cast<const uint16_t*>(obj->extra->sub + 0x120);
        if (count > 0) {
            if (validBox) {
                uint32_t visible = sub_14159D7F0(frustum, bbox) ? 0u : 0x800u;
                obj->flags = (obj->flags & ~0x800u) | visible;
            } else {
                obj->flags &= ~0x800u;
            }
            return;
        }
    }

    if (validBox) {
        uint32_t visible = sub_14159D7F0(frustum, bbox) ? 0u : 0x800u;
        obj->flags = (obj->flags & ~0x800u) | visible;
    } else {
        obj->flags |= 0x800u;
    }
}
