#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1408E4EE0(void*, const char*, uint32_t); // 0x1408E4EE0
extern void sub_1408F1ED0(void*); // 0x1408F1ED0
extern uint32_t sub_1418B2C60(void*); // 0x1418B2C60
extern void sub_1418B2E80(void*, char*, uint32_t, uint32_t); // 0x1418B2E80
extern void sub_1418B47F0(void*); // 0x1418B47F0
extern uint8_t g_data_1431726E0[]; // 0x1431726E0
}


namespace {

struct UiTimedGlobal {
    uint8_t pad00[0x5C];
    int32_t enabled;
};
static_assert(offsetof(UiTimedGlobal, enabled) == 0x5C, "UiTimedGlobal::enabled");

struct UiTimedOwnerVtbl {
    uint8_t pad00[0xB0];
    void(__cdecl* hide)(void*);
    void(__cdecl* show)(void*);
};
static_assert(offsetof(UiTimedOwnerVtbl, hide) == 0xB0, "UiTimedOwnerVtbl::hide");
static_assert(offsetof(UiTimedOwnerVtbl, show) == 0xB8, "UiTimedOwnerVtbl::show");

struct UiTimedOwner {
    uint8_t pad00[0x28];
    UiTimedOwnerVtbl* vtbl;
    uint8_t pad30[0x19C];
    uint32_t flags;
};
static_assert(offsetof(UiTimedOwner, vtbl) == 0x28, "UiTimedOwner::vtbl");
static_assert(offsetof(UiTimedOwner, flags) == 0x1CC, "UiTimedOwner::flags");

struct UiTimedWidget {
    uint8_t pad00[0x2F0];
    uint8_t baseAlpha;
    uint8_t modAlpha;
    uint8_t pad2F2[0x12];
    uint32_t durationMs;
    uint8_t stateFlags;
    uint8_t pad309[0x2F];
    uint32_t color0;
    uint32_t effColor0;
    uint32_t color1;
    uint32_t effColor1;
    uint32_t color2;
    uint32_t effColor2;
    UiTimedOwner* owner;
};
static_assert(offsetof(UiTimedWidget, baseAlpha) == 0x2F0, "UiTimedWidget::baseAlpha");
static_assert(offsetof(UiTimedWidget, modAlpha) == 0x2F1, "UiTimedWidget::modAlpha");
static_assert(offsetof(UiTimedWidget, durationMs) == 0x304, "UiTimedWidget::durationMs");
static_assert(offsetof(UiTimedWidget, stateFlags) == 0x308, "UiTimedWidget::stateFlags");
static_assert(offsetof(UiTimedWidget, color0) == 0x338, "UiTimedWidget::color0");
static_assert(offsetof(UiTimedWidget, effColor0) == 0x33C, "UiTimedWidget::effColor0");
static_assert(offsetof(UiTimedWidget, color1) == 0x340, "UiTimedWidget::color1");
static_assert(offsetof(UiTimedWidget, effColor1) == 0x344, "UiTimedWidget::effColor1");
static_assert(offsetof(UiTimedWidget, color2) == 0x348, "UiTimedWidget::color2");
static_assert(offsetof(UiTimedWidget, effColor2) == 0x34C, "UiTimedWidget::effColor2");
static_assert(offsetof(UiTimedWidget, owner) == 0x350, "UiTimedWidget::owner");

inline uint8_t ScaleByte(uint32_t a, uint32_t b) {
    return static_cast<uint8_t>((a * b) / 255U);
}

inline void RefreshTimedOverlayText(UiTimedWidget* self) {
    using GetElapsedFn = uint32_t(__cdecl*)(UiTimedWidget*);
    using FormatTextFn = void(__cdecl*)(UiTimedWidget*, char*, uint32_t, uint32_t);
    using SetTextFn = void(__cdecl*)(UiTimedOwner*, const char*, uint32_t);

    const auto getElapsed = reinterpret_cast<GetElapsedFn>(&sub_1418B2C60);
    const auto formatText = reinterpret_cast<FormatTextFn>(&sub_1418B2E80);
    const auto setText = reinterpret_cast<SetTextFn>(&sub_1408E4EE0);
    const auto* globalState = *reinterpret_cast<UiTimedGlobal* const*>(g_data_1431726E0);

    const uint8_t flags = self->stateFlags;
    if ((flags & 0x40U) == 0 && (globalState == nullptr || globalState->enabled != 0)) {
        const uint32_t dur = self->durationMs;
        if ((flags & 1U) == 0 && dur != 0) {
            const uint32_t elapsed = getElapsed(self);
            if (dur > elapsed && (dur - elapsed) != 0 && dur > 0x7D0U) {
                char buf[0x100];
                formatText(self, buf, sizeof(buf), dur - elapsed);
                setText(self->owner, buf, 1U);
                self->owner->flags |= 1U;
                self->owner->vtbl->show(&self->owner->vtbl);
                return;
            }
        }
    }

    self->owner->flags &= ~1U;
    self->owner->vtbl->hide(&self->owner->vtbl);
}

}  // namespace

// 0x1418B4A00 (160B) - UiTimedWidget_ApplyAlpha
extern "C" void __cdecl UiTimedWidget_ApplyAlpha(UiTimedWidget* self) {
    using BaseUpdateFn = void(__cdecl*)(UiTimedWidget*);
    reinterpret_cast<BaseUpdateFn>(&sub_1408F1ED0)(self);

    const uint8_t combinedAlpha = ScaleByte(self->modAlpha, self->baseAlpha);
    self->effColor2 = self->color2;
    self->effColor0 = self->color0;
    const uint8_t a0 = ScaleByte(self->color0 >> 24, combinedAlpha);
    const uint8_t a2 = ScaleByte(self->color2 >> 24, combinedAlpha);
    self->effColor0 = (self->effColor0 & 0x00FFFFFFU) | (static_cast<uint32_t>(a0) << 24);
    self->effColor2 = (self->effColor2 & 0x00FFFFFFU) | (static_cast<uint32_t>(a2) << 24);

    self->effColor1 = self->color1;
    const uint8_t a1 = ScaleByte(self->color1 >> 24, combinedAlpha);
    self->effColor1 = (self->effColor1 & 0x00FFFFFFU) | (static_cast<uint32_t>(a1) << 24);
}

// 0x1418B4AA0 (266B) - UiTimedWidget_UpdateOverlay
extern "C" void __cdecl UiTimedWidget_UpdateOverlay(UiTimedWidget* self) {
    RefreshTimedOverlayText(self);
}

// 0x1418B4BB0 (271B) - UiTimedWidget_TickAndUpdateOverlay
extern "C" void __cdecl UiTimedWidget_TickAndUpdateOverlay(UiTimedWidget* self) {
    using TickFn = void(__cdecl*)(UiTimedWidget*);
    reinterpret_cast<TickFn>(&sub_1418B47F0)(self);
    RefreshTimedOverlayText(self);
}
