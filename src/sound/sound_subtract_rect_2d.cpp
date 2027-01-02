// 0x14159C240 (379B) - Sound_SubtractRect2D  [real=0x14159C240]
#include "wow/sound.h"
#include <cstdint>

struct SoundRectF {
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(SoundRectF) == 0x10, "SoundRectF size");

// 0x14159C240 (379B) - Sound_SubtractRect2D
extern "C" int32_t Sound_SubtractRect2D(
    const SoundRectF* src,
    const SoundRectF* cut,
    SoundRectF* outRects)
{
    if (src->left >= src->right || src->top >= src->bottom) {
        return 0;
    }

    if (cut->left >= cut->right || cut->top >= cut->bottom ||
        cut->left >= src->right || cut->right <= src->left ||
        cut->top >= src->bottom || cut->bottom <= src->top) {
        outRects[0] = *src;
        return 1;
    }

    int32_t count = 0;
    float midLeft = src->left;
    float midRight = src->right;

    if (cut->left > src->left) {
        outRects[count++] = { src->left, src->top, cut->left, src->bottom };
        midLeft = cut->left;
    }
    if (cut->right < src->right) {
        outRects[count++] = { cut->right, src->top, src->right, src->bottom };
        midRight = cut->right;
    }
    if (cut->top > src->top) {
        outRects[count++] = { midLeft, src->top, midRight, cut->top };
    }
    if (cut->bottom < src->bottom) {
        outRects[count++] = { midLeft, cut->bottom, midRight, src->bottom };
    }
    return count;
}
