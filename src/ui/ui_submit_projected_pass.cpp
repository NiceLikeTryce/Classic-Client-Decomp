#include "wow/ui.h"

#include <cstdint>

extern "C" {
int32_t sub_141ACA9F0(void* owner, const void* matA, const void* matB, const void* arg3,
                      uint64_t zero, const void* arg5, float scale, uint32_t z1, uint32_t z2); // 0x141ACA9F0
void sub_141ACD410(void* owner, const void* arg1, const void* arg2, const void* arg3,
                   const void* arg4, uint32_t arg5, const void* matC, const void* matB,
                   const void* arg8, uint32_t arg9, uint32_t arg10); // 0x141ACD410
extern const float g_uiIdent_1425E76E0[4]; // 0x1425E76E0
extern const float g_uiIdent_1425E76F0[4]; // 0x1425E76F0
extern const float g_uiIdent_1425E7710[4]; // 0x1425E7710
extern const float g_uiIdent_1425E7720[4]; // 0x1425E7720
}

namespace {

struct RenderPassHolder {
    uint8_t pad00[0x10];
    void* targets[4]; // +0x10
    uint32_t active;  // +0x20
    uint8_t pad24[0x3C];
    void* state60; // +0x60
};

struct Mat4x4 {
    float rows[4][4];
};

static inline void set_identity(Mat4x4* m) {
    for (int i = 0; i < 4; ++i) {
        m->rows[0][i] = g_uiIdent_1425E76E0[i];
        m->rows[1][i] = g_uiIdent_1425E76F0[i];
        m->rows[2][i] = g_uiIdent_1425E7710[i];
        m->rows[3][i] = g_uiIdent_1425E7720[i];
    }
}

} // namespace

// 0x141ACC3F0 (348B) - ui_submit_projected_pass
void ui_submit_projected_pass(RenderPassHolder* holder, const void* arg1, const void* arg2,
                              const void* arg3, const void* arg5, float scale,
                              const void* arg4, uint32_t arg5b, const void* arg8,
                              uint32_t arg9, uint32_t arg10) {
    if (holder->state60 == nullptr || holder->targets[holder->active] == nullptr) {
        return;
    }

    Mat4x4 matA;
    Mat4x4 matB;
    Mat4x4 matC;
    set_identity(&matA);
    set_identity(&matB);

    if (sub_141ACA9F0(holder, &matA, &matB, arg2, 0u, arg5, scale, 0u, 0u) == 0) {
        return;
    }

    sub_141ACD410(holder, arg1, arg2, arg3, arg4, arg5b, &matC, &matB, arg8, arg9, arg10);
}
