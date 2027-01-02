#include "wow/data.h"
#include <cstdint>

struct ImGuiDragContext_14201CE80 {
    std::uint8_t pad00[0x1D54];
    std::uint32_t itemFlags; // +0x1D54
};

extern ImGuiDragContext_14201CE80* g_imguiContext_14329D1A8; // 0x14329D1A8

extern bool DataUi_DragBehaviorS32_1420083E0(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    std::int32_t* pV,
    float vSpeed,
    std::int32_t pMin,
    std::int32_t pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep); // 0x1420083E0

extern bool DataUi_DragBehaviorU32_142008A40(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    std::uint32_t* pV,
    float vSpeed,
    std::uint32_t pMin,
    std::uint32_t pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep); // 0x142008A40

extern bool DataUi_DragBehaviorS64_142009DE0(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    std::int64_t* pV,
    float vSpeed,
    std::int64_t pMin,
    std::int64_t pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep); // 0x142009DE0

extern bool DataUi_DragBehaviorU64_14200A450(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    std::uint64_t* pV,
    float vSpeed,
    std::uint64_t pMin,
    std::uint64_t pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep); // 0x14200A450

extern bool DataUi_DragBehaviorFloat_142009090(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    float* pV,
    float vSpeed,
    float pMin,
    float pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep); // 0x142009090

extern bool DataUi_DragBehaviorDouble_142009730(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    double* pV,
    float vSpeed,
    double pMin,
    double pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep); // 0x142009730

// 0x14201CE80 (1008B)
bool DataUi_DragBehavior_14201CE80(
    const void* bb,
    std::uint32_t id,
    std::int32_t dataType,
    void* pV,
    float vSpeed,
    const void* pMin,
    const void* pMax,
    const char* format,
    std::uint32_t flags,
    void* outStep)
{
    if ((g_imguiContext_14329D1A8->itemFlags & 0x80u) != 0) {
        return false;
    }
    if ((flags & (1u << 21)) != 0) {
        return false;
    }

    switch (dataType) {
    case 0: { // S8
        std::int32_t tmp = *static_cast<const std::int8_t*>(pV);
        const std::int32_t minV = *static_cast<const std::int8_t*>(pMin);
        const std::int32_t maxV = *static_cast<const std::int8_t*>(pMax);
        const bool changed = DataUi_DragBehaviorS32_1420083E0(bb, id, 4, &tmp, vSpeed, minV, maxV, format, flags, outStep);
        if (changed) *static_cast<std::int8_t*>(pV) = static_cast<std::int8_t>(tmp);
        return changed;
    }
    case 1: { // U8
        std::uint32_t tmp = *static_cast<const std::uint8_t*>(pV);
        const std::uint32_t minV = *static_cast<const std::uint8_t*>(pMin);
        const std::uint32_t maxV = *static_cast<const std::uint8_t*>(pMax);
        const bool changed = DataUi_DragBehaviorU32_142008A40(bb, id, 5, &tmp, vSpeed, minV, maxV, format, flags, outStep);
        if (changed) *static_cast<std::uint8_t*>(pV) = static_cast<std::uint8_t>(tmp);
        return changed;
    }
    case 2: { // S16
        std::int32_t tmp = *static_cast<const std::int16_t*>(pV);
        const std::int32_t minV = *static_cast<const std::int16_t*>(pMin);
        const std::int32_t maxV = *static_cast<const std::int16_t*>(pMax);
        const bool changed = DataUi_DragBehaviorS32_1420083E0(bb, id, 4, &tmp, vSpeed, minV, maxV, format, flags, outStep);
        if (changed) *static_cast<std::int16_t*>(pV) = static_cast<std::int16_t>(tmp);
        return changed;
    }
    case 3: { // U16
        std::uint32_t tmp = *static_cast<const std::uint16_t*>(pV);
        const std::uint32_t minV = *static_cast<const std::uint16_t*>(pMin);
        const std::uint32_t maxV = *static_cast<const std::uint16_t*>(pMax);
        const bool changed = DataUi_DragBehaviorU32_142008A40(bb, id, 5, &tmp, vSpeed, minV, maxV, format, flags, outStep);
        if (changed) *static_cast<std::uint16_t*>(pV) = static_cast<std::uint16_t>(tmp);
        return changed;
    }
    case 4: // S32
        return DataUi_DragBehaviorS32_1420083E0(
            bb, id, 4, static_cast<std::int32_t*>(pV), vSpeed,
            *static_cast<const std::int32_t*>(pMin), *static_cast<const std::int32_t*>(pMax),
            format, flags, outStep);
    case 5: // U32
        return DataUi_DragBehaviorU32_142008A40(
            bb, id, 5, static_cast<std::uint32_t*>(pV), vSpeed,
            *static_cast<const std::uint32_t*>(pMin), *static_cast<const std::uint32_t*>(pMax),
            format, flags, outStep);
    case 6: // S64
        return DataUi_DragBehaviorS64_142009DE0(
            bb, id, 6, static_cast<std::int64_t*>(pV), vSpeed,
            *static_cast<const std::int64_t*>(pMin), *static_cast<const std::int64_t*>(pMax),
            format, flags, outStep);
    case 7: // U64
        return DataUi_DragBehaviorU64_14200A450(
            bb, id, 7, static_cast<std::uint64_t*>(pV), vSpeed,
            *static_cast<const std::uint64_t*>(pMin), *static_cast<const std::uint64_t*>(pMax),
            format, flags, outStep);
    case 8: // Float
        return DataUi_DragBehaviorFloat_142009090(
            bb, id, 8, static_cast<float*>(pV), vSpeed,
            *static_cast<const float*>(pMin), *static_cast<const float*>(pMax),
            format, flags, outStep);
    case 9: // Double
        return DataUi_DragBehaviorDouble_142009730(
            bb, id, 9, static_cast<double*>(pV), vSpeed,
            *static_cast<const double*>(pMin), *static_cast<const double*>(pMax),
            format, flags, outStep);
    default:
        return false;
    }
}
