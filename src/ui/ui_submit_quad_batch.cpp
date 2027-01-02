#include "wow/ui.h"

namespace {

struct QuadBatchVtable {
    uint8_t pad00[0x158];
    uint8_t* (*allocBatch)(void* self, uint32_t a, uint32_t b, uint32_t size);
    void (*submitBatch)(void* self, uint32_t a, uint32_t b);
};

struct QuadBatchDevice {
    QuadBatchVtable* vtable;
};

struct QuadSourceTransform {
    uint8_t pad00[0x18];
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];
};

} // namespace

// 0x1428324F0
extern const float g_quadBatchTail_1428324F0[4];

// 0x1414FAFC0
extern "C" void sub_1414FAFC0(void* src, void* dst);
// 0x1414FB710
extern "C" void sub_1414FB710(void* src, void* dst);

// 0x141b14050 (196B) - ui_submit_quad_batch
extern "C" void sub_141B14050(void* rawDevice, void* src, void* rawTransform) {
    auto* dev = static_cast<QuadBatchDevice*>(rawDevice);
    auto* xform = static_cast<const QuadSourceTransform*>(rawTransform);
    uint8_t* out = dev->vtable->allocBatch(dev, 0u, 1u, 0x90u);
    sub_1414FAFC0(src, out + 0x40);
    sub_1414FB710(src, out);

    auto* dst = reinterpret_cast<float*>(out + 0x50);
    dst[0] = xform->row0[0];
    dst[1] = xform->row1[0];
    dst[2] = xform->row2[0];
    dst[3] = xform->row3[0];
    dst[4] = xform->row0[1];
    dst[5] = xform->row1[1];
    dst[6] = xform->row2[1];
    dst[7] = xform->row3[1];
    dst[8] = xform->row0[2];
    dst[9] = xform->row1[2];
    dst[10] = xform->row2[2];
    dst[11] = xform->row3[2];
    dst[12] = g_quadBatchTail_1428324F0[0];
    dst[13] = g_quadBatchTail_1428324F0[1];
    dst[14] = g_quadBatchTail_1428324F0[2];
    dst[15] = g_quadBatchTail_1428324F0[3];

    dev->vtable->submitBatch(dev, 0u, 1u);
}
