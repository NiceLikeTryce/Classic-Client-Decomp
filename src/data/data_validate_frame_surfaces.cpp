#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct PlaneMarginDesc {
    u32 padX; // +0x00
    u32 padY; // +0x04
    u32 minUWidth; // +0x08
    u32 minUHeight; // +0x0C
    u32 minYWidth; // +0x10
    u32 minYHeight; // +0x14
    u32 minVWidth; // +0x18
    u32 minVHeight; // +0x1C
};

struct FrameSurfaceSet {
    u8 pad00[0x18];
    void* planeU; // +0x18
    void* planeY; // +0x20
    void* planeV; // +0x28
    u32 formatCode; // +0x30
    u8 pad34[6];
    u8 marginIndex; // +0x3A
    u8 pad3B[5];
    const PlaneMarginDesc* margins; // +0x40
};

extern "C" u32 data_surface_width(void* surface, u32 plane); // 0x1406C2EF0
extern "C" u32 data_surface_height(void* surface, u32 plane); // 0x1406C2D60

} // namespace

// 0x1406C9400 (325B)
extern "C" bool data_validate_frame_surfaces(const FrameSurfaceSet* set) {
    if (set->planeU == nullptr || set->planeY == nullptr || set->planeV == nullptr) {
        return false;
    }

    const PlaneMarginDesc& m = set->margins[set->marginIndex];
    if (set->formatCode == 0x0Eu) {
        if (data_surface_width(set->planeY, 0) < 0x100u ||
            data_surface_height(set->planeY, 0) < 1u) {
            return false;
        }
    } else {
        if (data_surface_width(set->planeY, 0) < m.minYWidth + m.padX ||
            data_surface_height(set->planeY, 0) < m.minYHeight + m.padY) {
            return false;
        }
    }

    if (data_surface_width(set->planeU, 0) < m.minUWidth + m.padX ||
        data_surface_height(set->planeU, 0) < m.minUHeight + m.padY) {
        return false;
    }
    if (data_surface_width(set->planeV, 0) < m.minVWidth + m.padX ||
        data_surface_height(set->planeV, 0) < m.minVHeight + m.padY) {
        return false;
    }
    return true;
}
