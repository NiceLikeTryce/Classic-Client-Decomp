#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// 0x141B360F0 (709B) - ui_emit_twin_clip_planes_141B360F0

extern "C" {
void sub_141A51940(void* batch, uint32_t count, void* entry);
void* sub_141B2B390(void* pool);
void sub_141B38420(void* flagsArr, const uint8_t* flagPtr);
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct ClipPlaneEntry {
    Vec3 normal;
    float distance;
    Vec3 origin;
    Vec3 cornerA;
    Vec3 cornerB;
};
static_assert(offsetof(ClipPlaneEntry, distance) == 0x0C, "distance offset");
static_assert(offsetof(ClipPlaneEntry, origin) == 0x10, "origin offset");
static_assert(offsetof(ClipPlaneEntry, cornerA) == 0x1C, "cornerA offset");
static_assert(offsetof(ClipPlaneEntry, cornerB) == 0x28, "cornerB offset");

struct ClipBatch {
    uint8_t pad00[0x08];
    uint8_t pool[0x20];
    uint32_t count;
    uint32_t pad2C;
    uint8_t* items;
    uint8_t pad38[0x10];
    uint8_t flagsArr[0x20];
};
static_assert(offsetof(ClipBatch, count) == 0x28, "count offset");
static_assert(offsetof(ClipBatch, items) == 0x30, "items offset");
static_assert(offsetof(ClipBatch, flagsArr) == 0x48, "flagsArr offset");

void fill_plane(ClipPlaneEntry* entry, const Vec3* origin, const Vec3* normal,
                const Vec3& cornerA, const Vec3& cornerB) {
    entry->normal = *normal;
    entry->distance = -(origin->x * normal->x + origin->y * normal->y + origin->z * normal->z);
    entry->origin = *origin;
    entry->cornerA = cornerA;
    entry->cornerB = cornerB;
}

}  // namespace

void ui_emit_twin_clip_planes_141B360F0(ClipBatch* batch, const Vec3* origin, const Vec3* normal,
                                        const Vec3* offsetB, const Vec3* offsetA, uint8_t flag) {
    Vec3 pA{origin->x + offsetA->x, origin->y + offsetA->y, origin->z + offsetA->z};
    Vec3 pB{origin->x + offsetB->x, origin->y + offsetB->y, origin->z + offsetB->z};
    Vec3 pAB{pA.x + offsetB->x, pA.y + offsetB->y, pA.z + offsetB->z};

    auto* first = static_cast<ClipPlaneEntry*>(sub_141B2B390(batch->pool));
    fill_plane(first, origin, normal, pA, pAB);
    sub_141A51940(&batch->count, 1u, first);
    std::memset(batch->items + static_cast<size_t>(batch->count) * 0x10u, 0, 0x10u);
    ++batch->count;
    sub_141B38420(batch->flagsArr, &flag);

    auto* second = static_cast<ClipPlaneEntry*>(sub_141B2B390(batch->pool));
    fill_plane(second, origin, normal, pAB, pB);
    sub_141A51940(&batch->count, 1u, second);
    std::memset(batch->items + static_cast<size_t>(batch->count) * 0x10u, 0, 0x10u);
    ++batch->count;
    sub_141B38420(batch->flagsArr, &flag);
}
