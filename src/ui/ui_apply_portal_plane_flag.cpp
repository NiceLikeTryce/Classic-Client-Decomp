#include "wow/ui.h"

#include <cstdint>

namespace {

struct PortalFlagSource {
    uint8_t pad00[0x18];
    uint16_t flags;
    uint8_t pad1A[0x16];
    float planeOffset;
};

struct PortalFlagTarget {
    uint8_t pad00[0x18];
    uint16_t flags;
    uint8_t pad1A[0xEE];
    float plane[4];
};

} // namespace

// 0x141B69BC0 (240B) - ui_apply_portal_plane_flag
extern "C" void ui_apply_portal_plane_flag(const PortalFlagSource* src, PortalFlagTarget* dst) {
    uint16_t sf = src->flags;
    if ((sf & 2u) != 0u) {
        if ((sf & 4u) != 0u) {
            uint16_t df = dst->flags;
            df |= 0x20u;
            df &= static_cast<uint16_t>(~0x01u);
            df |= 0x40u;
            dst->flags = df;
            dst->plane[0] = 0.0f;
            dst->plane[1] = 0.0f;
            dst->plane[2] = 1.0f;
            dst->plane[3] = -src->planeOffset;
            return;
        }
        if ((sf & 1u) != 0u) {
            uint16_t df = dst->flags;
            df &= static_cast<uint16_t>(~0x20u);
            df &= static_cast<uint16_t>(~0x01u);
            df |= 0x40u;
            dst->flags = df;
            dst->plane[0] = 0.0f;
            dst->plane[1] = 0.0f;
            dst->plane[2] = 1.0f;
            dst->plane[3] = -src->planeOffset;
            return;
        }
    }
    uint16_t df = dst->flags;
    df |= 0x20u;
    df &= static_cast<uint16_t>(~0x40u);
    dst->flags = df;
}
