// 0x14176ec90 (569B) - ui_setup_chat_bubble_frame  [real=0x14176ec90]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiBubbleGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiBubbleTextVtbl {
    void* slots[9];
    void (*setAlphaOrWidth)(void* self, float value);
    void (*setSecondMetric)(void* self, float value);
    void* slot58;
    float (*getMetric)(void* self);
};

struct UiBubbleTextWidget {
    uint8_t head[0x28];
    void* vtbl;
    uint8_t mid30[0x260];
    void* fontHandle;
    uint8_t mid298[0x18];
    uint32_t alignFlags;
    uint32_t wrapFlags;
};

struct UiBubbleFrame {
    uint8_t head[0x2f0];
    uint8_t fadeByte;
    uint8_t pad2F1[0x1f];
    UiBubbleTextWidget* textWidget;
    uint8_t mid318[8];
    uint8_t stateFlags;
    uint8_t pad321[3];
    uint32_t stateA;
    uint8_t mid328[0x18];
    uint32_t createdTimeMs;
    uint32_t fadeStartMs;
    uint32_t durationMs;
    uint32_t stateB;
    uint32_t progressMax;
    uint32_t pad354;
    UiBubbleGuid ownerGuid;
    uint32_t stateC;
    uint32_t stateD;
    float scaleValue;
};

extern float g_uiBubbleScaleFactor;
extern float g_uiBubbleHeightFactor;

const char* sub_1408E21F0(const char* rawText);
void sub_142363DA0(const char* src, char* dst, uint32_t maxLen, uint8_t optA, uint8_t optB, uint32_t zeroFlag);
void sub_1408FE960(void* widget, const void* color);
void sub_14176F500(const char* inText, char* outText, uint32_t maxLen);
void sub_1408E42E0(void* widget, const char* text, uint32_t flag);
uint32_t sub_1408A4EE0();
void sub_1408E4A20(void* widget);
uint32_t sub_14097AA80();
const UiBubbleGuid* sub_141268770();
uint32_t sub_1415DDC90(const char* text, uint8_t isPlayer);
void sub_1408EFD20(void* frame, uint32_t zeroArg);
}

namespace {

static_assert(offsetof(UiBubbleTextWidget, fontHandle) == 0x290, "fontHandle offset");
static_assert(offsetof(UiBubbleTextWidget, alignFlags) == 0x2b0, "alignFlags offset");
static_assert(offsetof(UiBubbleTextWidget, wrapFlags) == 0x2b4, "wrapFlags offset");
static_assert(offsetof(UiBubbleFrame, fadeByte) == 0x2f0, "fadeByte offset");
static_assert(offsetof(UiBubbleFrame, textWidget) == 0x310, "textWidget offset");
static_assert(offsetof(UiBubbleFrame, stateFlags) == 0x320, "stateFlags offset");
static_assert(offsetof(UiBubbleFrame, createdTimeMs) == 0x340, "createdTimeMs offset");
static_assert(offsetof(UiBubbleFrame, ownerGuid) == 0x358, "ownerGuid offset");
static_assert(offsetof(UiBubbleFrame, scaleValue) == 0x370, "scaleValue offset");

} // namespace

void ui_setup_chat_bubble_frame(void* framePtr, const void* guidPtr, const char* rawText, const void* colorPtr) {
    auto* frame = static_cast<UiBubbleFrame*>(framePtr);
    const auto* guid = static_cast<const UiBubbleGuid*>(guidPtr);

    char filtered[0xbb8];
    const char* const stripped = sub_1408E21F0(rawText);
    sub_142363DA0(stripped, filtered, 0xbb8u, 0u, 0u, 0u);

    UiBubbleTextWidget* const widget = frame->textWidget;
    sub_1408FE960(widget, colorPtr);

    char wrapped[0xbb8];
    sub_14176F500(filtered, wrapped, 0xbb8u);
    sub_1408E42E0(widget, wrapped, 1u);

    auto* vtbl = static_cast<UiBubbleTextVtbl*>(widget->vtbl);
    vtbl->setAlphaOrWidth(&widget->vtbl, 0.0f);
    vtbl->setSecondMetric(&widget->vtbl, 0.0f);

    if (sub_1408A4EE0() == 1u) {
        widget->wrapFlags &= ~7u;
        const uint32_t newAlign = (widget->alignFlags & ~6u) | 1u;
        if (widget->alignFlags != newAlign) {
            widget->alignFlags = newAlign;
            if (widget->fontHandle != nullptr) {
                sub_1408E4A20(widget);
                const float base = 16.0f / (g_uiBubbleScaleFactor * 1024.0f) * g_uiBubbleHeightFactor;
                const float cur = vtbl->getMetric(&widget->vtbl);
                if (cur <= 0.2f) {
                    const float twice = base + base;
                    vtbl->setAlphaOrWidth(&widget->vtbl, twice > cur ? twice : cur);
                }
            }
        }
    }

    frame->scaleValue = 0.5f;
    frame->stateA = 0u;
    frame->stateC = 0u;
    frame->stateB = 0u;
    frame->stateFlags = 0u;
    frame->createdTimeMs = sub_14097AA80();

    const UiBubbleGuid* const selfGuid = sub_141268770();
    const uint8_t isSelf = (selfGuid->lo == guid->lo && selfGuid->hi == guid->hi) ? 1u : 0u;
    frame->durationMs = sub_1415DDC90(filtered, isSelf);
    frame->stateFlags |= 8u;
    frame->stateD = 0u;
    frame->progressMax = 0x64u;
    frame->ownerGuid = *guid;

    sub_1408EFD20(frame, 0u);
    if ((frame->stateFlags & 1u) == 0u && (frame->stateFlags & 4u) == 0u) {
        frame->stateFlags = static_cast<uint8_t>((frame->stateFlags & ~2u) | 1u);
        const uint32_t nowMs = sub_14097AA80();
        const int32_t fadeOffset = static_cast<int32_t>(static_cast<float>(frame->fadeByte) * 0.98039216f);
        frame->fadeStartMs = nowMs - static_cast<uint32_t>(fadeOffset);
    }
}
