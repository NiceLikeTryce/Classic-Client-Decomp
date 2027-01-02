#include "wow/ui.h"

#include <cstring>

namespace {

struct Matrix4x4 {
    float values[16];
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct CameraTransformState {
    uint8_t pad00[0x2B0];
    Vec3 eyePosition;        // 0x2B0
    uint8_t pad2BC[0x64];
    Matrix4x4 workingMatrix; // 0x320
    Matrix4x4 viewCopy;      // 0x360
    Matrix4x4 projCopy;      // 0x3A0
    Matrix4x4 sourceView;    // 0x3E0
    Matrix4x4 sourceProj;    // 0x420
};

} // namespace

// 0x141596A10
extern "C" void sub_141596A10(void* dst, const void* src);

// 0x141a693c0 (261B) - ui_copy_and_shift_matrix
extern "C" Matrix4x4* sub_141A693C0(CameraTransformState* state) {
    state->workingMatrix = state->sourceView;
    state->viewCopy = state->sourceView;

    Vec3 negatedEye = {
        -state->eyePosition.x,
        -state->eyePosition.y,
        -state->eyePosition.z,
    };
    sub_141596A10(&state->workingMatrix, &negatedEye);

    state->projCopy = state->sourceProj;
    return &state->workingMatrix;
}
