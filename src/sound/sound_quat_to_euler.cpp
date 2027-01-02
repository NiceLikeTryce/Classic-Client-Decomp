#include "wow/sound.h"

// 0x140541E74
extern "C" float sub_140541E74(float y, float x);
// 0x1405382B4
extern "C" float sub_1405382B4(float value);

// 0x1415a2090 (207B) - sound_matrix_to_euler
extern "C" bool sub_1415A2090(const float* matrix, float* outYaw, float* outPitch, float* outRoll) {
    float sinNegPitch = matrix[7];
    if (sinNegPitch >= 1.0f) {
        *outYaw = sub_140541E74(-matrix[3], matrix[0]);
        *outPitch = -1.57079637f;
        *outRoll = 0.0f;
        return false;
    }
    if (sinNegPitch <= -1.0f) {
        *outYaw = sub_140541E74(matrix[3], matrix[0]);
        *outPitch = 1.57079637f;
        *outRoll = 0.0f;
        return false;
    }
    *outYaw = sub_140541E74(matrix[6], matrix[8]);
    *outPitch = sub_1405382B4(-sinNegPitch);
    *outRoll = sub_140541E74(matrix[1], matrix[4]);
    return true;
}
