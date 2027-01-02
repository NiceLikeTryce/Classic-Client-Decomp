#include "wow/ui.h"

#include <cstdint>

namespace {

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

} // namespace

// 0x141AD6570 (363B) - ui_negate_frustum_planes
extern "C" void ui_negate_frustum_planes(Plane4f planes[6]) {
    for (int i = 0; i < 6; ++i) {
        planes[i].nx = -planes[i].nx;
        planes[i].ny = -planes[i].ny;
        planes[i].nz = -planes[i].nz;
        planes[i].d = -planes[i].d;
    }
}
