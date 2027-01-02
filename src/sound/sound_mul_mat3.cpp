#include "wow/sound.h"

#include <cstdint>

namespace {

struct Mat3f {
    float m[3][3];
};

} // namespace

// 0x14159F7E0 (411B) - sound_mul_mat3
extern "C" Mat3f* sound_mul_mat3(Mat3f* outMat, const Mat3f* a, const Mat3f* b) {
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            outMat->m[r][c] = a->m[r][0] * b->m[0][c] +
                              a->m[r][1] * b->m[1][c] +
                              a->m[r][2] * b->m[2][c];
        }
    }
    return outMat;
}
