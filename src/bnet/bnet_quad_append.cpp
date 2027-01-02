// Real 1-to-1 C++ rebuild of Battle.net geometry quad pair builder:
//   0x141B360F0 (709B) - BnetGeometry_AppendQuadPair
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetVec3 {
    float x, y, z;
};
static_assert(sizeof(BnetVec3) == 12, "BnetVec3 size");

struct BnetQuadEntry {
    float    normal[3]; // +0x00
    float    negDist;   // +0x0C
    BnetVec3 v0;        // +0x10
    BnetVec3 v1;        // +0x1C
    BnetVec3 v2;        // +0x28
    std::uint8_t pad34[0x04];
};

struct BnetQuadColor {
    std::uint8_t rgba[16];
};
static_assert(sizeof(BnetQuadColor) == 16, "BnetQuadColor size");

struct BnetQuadMesh {
    std::uint8_t   pad00[0x08];
    std::uint8_t   quadPool[0x20]; // +0x08
    std::uint32_t  colorCount;     // +0x28
    std::uint8_t   pad2C[0x04];
    BnetQuadColor* colors;         // +0x30
    std::uint8_t   pad38[0x10];
    std::uint8_t   flagList[0x08]; // +0x48
};
static_assert(offsetof(BnetQuadMesh, colorCount) == 0x28, "colorCount offset");
static_assert(offsetof(BnetQuadMesh, colors) == 0x30, "colors offset");

extern "C" BnetQuadEntry* BnetQuadPool_Alloc(void* pool); // 0x141B2B390
extern "C" void           BnetQuadList_Push(void* list, std::uint32_t count, const void* ctx); // 0x141A51940
extern "C" void           BnetFlagList_Push(void* list, const std::uint8_t* flag); // 0x141B38420

// 0x141B360F0 (709B)
void BnetGeometry_AppendQuadPair(
    BnetQuadMesh* mesh,
    const BnetVec3* origin,
    const BnetVec3* normal,
    const BnetVec3* edgeB,
    const BnetVec3* edgeA,
    std::uint8_t flagByte) {
    const float negD = -(origin->x * normal->x + origin->y * normal->y + origin->z * normal->z);

    BnetQuadEntry* q0 = BnetQuadPool_Alloc(mesh->quadPool);
    q0->normal[0] = normal->x; q0->normal[1] = normal->y; q0->normal[2] = normal->z;
    q0->negDist = negD;
    q0->v0 = *origin;
    q0->v1 = { origin->x + edgeA->x, origin->y + edgeA->y, origin->z + edgeA->z };
    q0->v2 = { origin->x + edgeA->x + edgeB->x, origin->y + edgeA->y + edgeB->y, origin->z + edgeA->z + edgeB->z };
    BnetQuadList_Push(&mesh->colorCount, 1, nullptr);
    std::memset(&mesh->colors[mesh->colorCount++], 0, sizeof(BnetQuadColor));
    std::uint8_t flag = flagByte;
    BnetFlagList_Push(mesh->flagList, &flag);

    BnetQuadEntry* q1 = BnetQuadPool_Alloc(mesh->quadPool);
    q1->normal[0] = normal->x; q1->normal[1] = normal->y; q1->normal[2] = normal->z;
    q1->negDist = negD;
    q1->v0 = *origin;
    q1->v1 = { origin->x + edgeA->x + edgeB->x, origin->y + edgeA->y + edgeB->y, origin->z + edgeA->z + edgeB->z };
    q1->v2 = { origin->x + edgeB->x, origin->y + edgeB->y, origin->z + edgeB->z };
    BnetQuadList_Push(&mesh->colorCount, 1, nullptr);
    std::memset(&mesh->colors[mesh->colorCount++], 0, sizeof(BnetQuadColor));
    BnetFlagList_Push(mesh->flagList, &flag);
}

} // namespace wow
