#include "wow/unit.h"

#include <cmath>
#include <cstdint>

extern "C" {
float sub_141595440(const float* mat);                                  // 0x141595440
float* sub_141595890(const float* mat, float* out_inv, float det);      // 0x141595890
}

// unit 0x14133FF30 (620B): evaluate a piecewise cubic Hermite spline (with lazy coefficient solve).
namespace {

struct SplineNode {
    float x;
    float y;
    float slope_left;
    float slope_right;
    float coeff[4];
    std::uint32_t dirty;
    std::uint32_t pad24;
    SplineNode* next;
};

struct SplineList {
    SplineNode* head;
};

constexpr float kDetEps = 1.0000000116860974e-07f;

} // namespace

// 0x14133FF30 (620B) - unit_eval_cubic_spline
extern "C" float unit_eval_cubic_spline_14133FF30(const void* spline_raw, float t) {
    const auto* spline = reinterpret_cast<const SplineList*>(spline_raw);
    SplineNode* cur = spline->head;
    if (cur == nullptr) {
        return 0.0f;
    }

    SplineNode* prev = nullptr;
    while (cur != nullptr && t >= cur->x) {
        prev = cur;
        cur = cur->next;
    }

    if (prev == nullptr) {
        return cur->y - (cur->x - t) * cur->slope_left;
    }
    if (cur == nullptr) {
        return prev->y + (prev->x - t) * prev->slope_right;
    }

    if (prev->dirty != 0) {
        const float x0 = prev->x;
        const float x1 = cur->x;
        const float x0_sq = x0 * x0;
        const float x1_sq = x1 * x1;
        const float m[16] = {
            x0_sq * x0, x0_sq * 3.0f, x1_sq * x1, x1_sq * 3.0f,
            x0_sq,      x0 * 2.0f,    x1_sq,      x1 * 2.0f,
            x0,         1.0f,         x1,         1.0f,
            1.0f,       0.0f,         1.0f,       0.0f
        };
        const float det = sub_141595440(m);
        prev->coeff[0] = 0.0f;
        prev->coeff[1] = 0.0f;
        prev->coeff[2] = 0.0f;
        prev->coeff[3] = 0.0f;
        if (std::fabs(det) < kDetEps) {
            prev->coeff[3] = prev->y;
        } else {
            float inv[16]{};
            float* inv_ptr = sub_141595890(m, inv, det);
            const float rhs0 = prev->y;
            const float rhs1 = prev->slope_right;
            const float rhs2 = cur->y;
            const float rhs3 = cur->slope_left;
            for (int i = 0; i < 4; ++i) {
                prev->coeff[i] =
                    inv_ptr[i] * rhs0 +
                    inv_ptr[i + 4] * rhs1 +
                    inv_ptr[i + 8] * rhs2 +
                    inv_ptr[i + 12] * rhs3;
            }
        }
        prev->dirty = 0;
    }

    const float t2 = t * t;
    const float t3 = t2 * t;
    return t3 * prev->coeff[0] + t2 * prev->coeff[1] + t * prev->coeff[2] + prev->coeff[3];
}
