#include "wow/sound.h"

#include <cmath>
#include <cstdint>

// sound 0x141598C10 (598B): solve real roots of a cubic polynomial a*x^3 + b*x^2 + c*x + d = 0 (Cardano method).
// 0x141598C10 (598B) - sound_solve_cubic_roots
extern "C" std::int32_t sound_solve_cubic_roots_141598C10(float* roots, float b, float c, float d) {
    const float b2 = b * b;
    const float p = (b2 - c * 3.0f) * 0.1111111119389534f;
    const float q = ((b2 * 0.03703703731298447f - c * 0.1666666716337204f) * b) + d * 0.5f;
    const float p3 = p * p * p;
    const float q2 = q * q;
    const float b_third = b * 0.3333333432674408f;

    if (q2 < p3) {
        double arg = static_cast<double>(q / std::sqrt(p3));
        if (arg < -1.0) arg = -1.0;
        if (arg > 1.0) arg = 1.0;
        const double theta = std::acos(arg);
        const float r = std::sqrt(p) * -2.0f;
        roots[0] = static_cast<float>(std::cos(theta * 0.3333333333333333)) * r - b_third;
        roots[1] = static_cast<float>(std::cos(theta * 0.3333333333333333 + 2.0943951023931953)) * r - b_third;
        roots[2] = static_cast<float>(std::cos((theta - 6.283185307179586) * 0.3333333333333333)) * r - b_third;
        return 3;
    }

    const float mag = std::sqrt(q2 - p3) + std::fabs(q);
    float s = std::pow(mag, 0.3333333432674408f);
    if (q >= 0.0f) {
        s = -s;
    }
    if (s == 0.0f) {
        return 1;
    }
    const float t = p / s;
    roots[0] = (t + s) - b_third;
    roots[1] = (s * -0.5f - t * 0.5f) - b_third;
    const float imag = std::sqrt(3.0f) * (s - t) * 0.5f;
    roots[2] = imag;
    if (std::fabs(imag) < 1.1920928955078125e-07f) {
        roots[2] = roots[1];
        return 2;
    }
    return 1;
}
