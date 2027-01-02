#include "wow/sound.h"

// 0x141595380 (192B) - sound_det_3x3_sub
extern "C" float sub_141595380(float a0, float a1, float a2, float a3,
                               float b0, float b1, float b2, float b3, float b4) {
    return (a1 * b1 * b2 + a0 * b0 * b4 + a2 * a3 * b3) -
           (a2 * b0 * b2) -
           (a1 * a3 * b4) -
           (a0 * b1 * b3);
}
