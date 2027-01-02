#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct Matrix4x4 {
    Vec4 row0;
    Vec4 row1;
    Vec4 row2;
    Vec4 row3;
};

struct AttachmentHost {
    uint8_t pad00[0x58];
    void* resourceTable;   // 0x58
    uint8_t pad60[0xD0];
    Matrix4x4 transform;   // 0x130
    uint8_t pad170[0xC0];
    uint8_t context[0x10]; // 0x230
};

struct AttachmentTarget {
    uint8_t pad00[0x40];
    uint32_t flags;        // 0x40
    uint8_t pad44[0xE0];
    uint8_t slotA[4];      // 0x124
    uint8_t slotB[4];      // 0x128
};

} // namespace

// 0x14159A530
extern "C" void sub_14159A530(void* dst, const void* src);
// 0x141A8C1B0
extern "C" bool sub_141A8C1B0(void* resourceTable, uint32_t index, const Vec3* worldPos,
                              uint16_t slotIndex, void* slotA, void* slotB, void* context);

// 0x141a85c60 (230B) - ui_resolve_attachment_point
extern "C" void sub_141A85C60(AttachmentTarget* target, AttachmentHost* host,
                              uint32_t index, int32_t slotIndex, const Vec3* localPos) {
    if (slotIndex == -1) {
        return;
    }
    const Matrix4x4& m = host->transform;
    Vec4 transformed = {
        localPos->x * m.row0.x + localPos->y * m.row1.x + localPos->z * m.row2.x + m.row3.x,
        localPos->x * m.row0.y + localPos->y * m.row1.y + localPos->z * m.row2.y + m.row3.y,
        localPos->x * m.row0.z + localPos->y * m.row1.z + localPos->z * m.row2.z + m.row3.z,
        localPos->x * m.row0.w + localPos->y * m.row1.w + localPos->z * m.row2.w + m.row3.w,
    };
    Vec3 worldPos = {};
    sub_14159A530(&worldPos, &transformed);

    if (!sub_141A8C1B0(host->resourceTable, index, &worldPos,
                       static_cast<uint16_t>(slotIndex), target->slotA, target->slotB, host->context)) {
        target->flags |= 0x10u;
    }
}
