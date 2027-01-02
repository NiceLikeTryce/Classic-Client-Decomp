// Clean Tier 2 world reconstruction: ambient vertex-color darkening, fade scaling, and alpha mask pass.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WorldAmbientHeader {
    u8 pad00[0x1C];
    u32 packedRgb;
    u8 pad20[0x1C];
    u16 flags;
};

struct WorldAmbientOwner {
    u8 pad00[0x1E8];
    const WorldAmbientHeader* ambient;
};

struct WorldColorMesh {
    u8 pad00[0x18];
    const WorldAmbientOwner* owner;
    u8 pad20[0x08];
    u32 meshFlags;
    u8 pad2C[0x174];
    i32 hasAlphaFade;
    u8 pad1A4[0x144];
    u8* vertexColors;
    u8 pad2F0[0x48];
    u32 vertexCount;
};
static_assert(offsetof(WorldColorMesh, owner) == 0x18, "owner");
static_assert(offsetof(WorldColorMesh, meshFlags) == 0x28, "meshFlags");
static_assert(offsetof(WorldColorMesh, hasAlphaFade) == 0x1A0, "hasAlphaFade");
static_assert(offsetof(WorldColorMesh, vertexColors) == 0x2E8, "vertexColors");
static_assert(offsetof(WorldColorMesh, vertexCount) == 0x338, "vertexCount");

extern "C" u32 GetWorldFadeStartVertex(WorldColorMesh* mesh); // 0x141AF44B0

static inline u8 ClampByteHalf(i32 value) {
    if (value < 0) {
        return 0u;
    }
    const i32 halved = value >> 1;
    return (halved > 255) ? 255u : static_cast<u8>(halved);
}

// 0x141AF3F70 (633B)
void ApplyWorldMeshAmbientVertexColors(WorldColorMesh* mesh) {
    u32 startIdx = 0u;
    if (mesh->hasAlphaFade != 0) {
        startIdx = GetWorldFadeStartVertex(mesh) + 1u;
    }

    const WorldAmbientHeader* ambient = mesh->owner->ambient;
    const u16 ambFlags = ambient->flags;
    const u8 alphaFill = ((mesh->meshFlags & 8u) != 0) ? 0xFFu : 0x00u;

    if ((ambFlags & 8u) != 0) {
        for (u32 i = startIdx; i < mesh->vertexCount; ++i) {
            mesh->vertexColors[i * 4u + 3u] = alphaFill;
        }
        return;
    }

    u32 packed = (ambient != nullptr) ? ambient->packedRgb : 0u;
    u8 ambR = static_cast<u8>(packed & 0xFFu);
    u8 ambG = static_cast<u8>((packed >> 8u) & 0xFFu);
    u8 ambB = static_cast<u8>((packed >> 16u) & 0xFFu);
    if ((ambFlags & 2u) != 0) {
        ambR = 0u;
        ambG = 0u;
        ambB = 0u;
    }

    constexpr float kInv255 = 0.003921568859368563f;
    for (u32 i = 0u; i < startIdx; ++i) {
        u8* px = mesh->vertexColors + i * 4u;
        const float factor = 1.0f - (static_cast<float>(px[3]) * kInv255);
        i32 c0 = static_cast<i32>(px[0]) - static_cast<i32>(ambR);
        i32 c1 = static_cast<i32>(px[1]) - static_cast<i32>(ambG);
        i32 c2 = static_cast<i32>(px[2]) - static_cast<i32>(ambB);
        if (c0 < 0) c0 = 0;
        if (c1 < 0) c1 = 0;
        if (c2 < 0) c2 = 0;
        px[0] = static_cast<u8>(static_cast<u8>(static_cast<i32>(static_cast<float>(c0) * factor)) >> 1u);
        px[1] = static_cast<u8>(static_cast<u8>(static_cast<i32>(static_cast<float>(c1) * factor)) >> 1u);
        px[2] = static_cast<u8>(static_cast<u8>(static_cast<i32>(static_cast<float>(c2) * factor)) >> 1u);
    }

    for (u32 i = startIdx; i < mesh->vertexCount; ++i) {
        u8* px = mesh->vertexColors + i * 4u;
        const u32 a = px[3];
        px[3] = alphaFill;
        const i32 c0 = static_cast<i32>(px[0]) + static_cast<i32>((px[0] * a) >> 6u) - static_cast<i32>(ambR);
        const i32 c1 = static_cast<i32>(px[1]) + static_cast<i32>((px[1] * a) >> 6u) - static_cast<i32>(ambG);
        const i32 c2 = static_cast<i32>(px[2]) + static_cast<i32>((px[2] * a) >> 6u) - static_cast<i32>(ambB);
        px[0] = ClampByteHalf(c0);
        px[1] = ClampByteHalf(c1);
        px[2] = ClampByteHalf(c2);
    }
}
