#include "wow/sound.h"

#include <cmath>

namespace {

struct Basis3x3 {
    float row0[3];
    float pad0C;
    float row1[3];
    float pad1C;
    float row2[3];
};

} // namespace

// 0x141596ad0 (203B) - sound_normalize_basis_matrix
extern "C" void sub_141596AD0(Basis3x3* basis) {
    float x = basis->row0[0];
    float y = basis->row0[1];
    float z = basis->row0[2];
    float lenSq = x * x + y * y + z * z;
    if (std::fabs(lenSq - 1.0f) < 2.384185791e-7f) {
        return;
    }
    float invLen = 1.0f / std::sqrt(lenSq);
    basis->row0[0] = x * invLen;
    basis->row0[1] = y * invLen;
    basis->row0[2] = z * invLen;
    basis->row1[0] *= invLen;
    basis->row1[1] *= invLen;
    basis->row1[2] *= invLen;
    basis->row2[0] *= invLen;
    basis->row2[1] *= invLen;
    basis->row2[2] *= invLen;
}
