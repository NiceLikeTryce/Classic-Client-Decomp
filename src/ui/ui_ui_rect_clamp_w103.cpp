#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct UiRect {
    float left;
    float bottom;
    float right;
    float top;
};
static_assert(sizeof(UiRect) == 0x10, "UiRect size");

struct RectList {
    uint32_t count;
    uint32_t pad0;
    UiRect* data;
    uint32_t cap;
    uint32_t pad1;
};

using FindSlotRectFn = void (*)(UiRect* out, int32_t idx, const UiRect* src);
using NormalizeRectFn = void (*)(UiRect* r);
using GrowRectListFn = void (*)(RectList* list, uint32_t add, void* ctx);

const auto fn_findSlotRect = reinterpret_cast<FindSlotRectFn>(0x141968150ULL);
const auto fn_normalizeRect = reinterpret_cast<NormalizeRectFn>(0x1419680B0ULL);
const auto fn_growList = reinterpret_cast<GrowRectListFn>(0x141968760ULL);

static const float* const g_maxH = reinterpret_cast<const float*>(0x142B8CE54ULL);
static const float* const g_maxW = reinterpret_cast<const float*>(0x142B8CE58ULL);
static RectList* const g_rectLists = reinterpret_cast<RectList*>(0x1431FB330ULL);

} // namespace

// 0x141968CB0 (459B) - UiRect_ClampAndPush
void UiRect_ClampAndPush(int32_t listIdx, UiRect* rect) {
    float w = rect->left - rect->right;
    float h = rect->top - rect->bottom;
    float halfH = std::fabs(h) * 0.5f;
    float absW = std::fabs(rect->right - rect->left);
    float halfW = absW * 0.5f;
    float maxW = *g_maxW;
    float maxH = *g_maxH;

    if (rect->left >= maxW) {
        rect->left = maxW;
        rect->right = maxW - w;
    }
    if (rect->right < 0.0f) {
        rect->left = w;
        rect->right = 0.0f;
    }
    if (rect->bottom < 0.0f) {
        rect->top = h;
        rect->bottom = 0.0f;
    }
    if (rect->top > maxH) {
        rect->top = maxH;
        rect->bottom = maxH - h;
    }

    UiRect snapped{};
    fn_findSlotRect(&snapped, listIdx, rect);
    float cy = (snapped.top + snapped.bottom) * 0.5f;
    if (cy < halfH) {
        cy = halfH;
    }
    if (cy > maxH - halfH) {
        cy = maxH - halfH;
    }
    float rx = snapped.left;
    if (rx < halfW) {
        rx = halfW;
    }
    if (rx > maxW - halfW) {
        rx = maxW - halfW;
    }
    rect->left = rx;
    rect->bottom = cy - halfH;
    rect->right = rx - absW;
    rect->top = cy + halfH;
    fn_normalizeRect(rect);

    RectList& list = g_rectLists[listIdx];
    fn_growList(&list, 1, nullptr);
    list.data[list.count++] = *rect;
}

} // namespace wow
