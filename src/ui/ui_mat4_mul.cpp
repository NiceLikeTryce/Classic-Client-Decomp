// 0x141851F50 (288B) - UI_Mat4Mul  [real=0x141851F50]
#include "wow/ui.h"
#include <cstdint>

struct UIMat4 {
    float m[4][4];
};
static_assert(sizeof(UIMat4) == 0x40, "UIMat4 size");

// 0x141851F50 (288B) - UI_Mat4Mul
extern "C" void UI_Mat4Mul(const UIMat4* a, const UIMat4* b, UIMat4* out) {
    for (int32_t row = 0; row < 4; ++row) {
        float a0 = a->m[row][0];
        float a1 = a->m[row][1];
        float a2 = a->m[row][2];
        float a3 = a->m[row][3];
        for (int32_t col = 0; col < 4; ++col) {
            out->m[row][col] =
                a0 * b->m[0][col] +
                a1 * b->m[1][col] +
                a2 * b->m[2][col] +
                a3 * b->m[3][col];
        }
    }
}
