// 0x1418b15f0 (320B) - ui_ctor_cooldown_widget  [real=0x1418b15f0]
// Matches 0x1418b15f0: constructs a cooldown UI widget, installs its three vtables, clears slot arrays, and sets default scale/angle constants.

#include "wow/ui.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UiCooldownSlot12 {
    uint64_t a;
    uint32_t b;
};
static_assert(sizeof(UiCooldownSlot12) == 0x0C, "UiCooldownSlot12 size");

struct UiCooldownWidgetCtor {
    void* vtbl0;
    uint8_t pad08[0x20];
    void* vtbl28;
    uint8_t pad30[0x1A8];
    void* vtbl1D8;
    uint8_t pad1E0[0x120];
    uint64_t word300;
    uint8_t flags308;
    uint8_t flags309;
    uint8_t byte30A;
    uint8_t pad30B;
    uint32_t defaultMs;
    uint64_t scaleWord;
    uint32_t state318;
    uint32_t pad31C;
    uint64_t words320[8];
    uint32_t invSqrt2;
    UiCooldownSlot12 slotsA[10];
    uint64_t ptrsA[10];
    UiCooldownSlot12 slotsB[4];
    uint64_t ptrsB[4];
};
#pragma pack(pop)
static_assert(offsetof(UiCooldownWidgetCtor, word300) == 0x300, "word300 offset");
static_assert(offsetof(UiCooldownWidgetCtor, flags308) == 0x308, "flags308 offset");
static_assert(offsetof(UiCooldownWidgetCtor, defaultMs) == 0x30C, "defaultMs offset");
static_assert(offsetof(UiCooldownWidgetCtor, invSqrt2) == 0x360, "invSqrt2 offset");
static_assert(offsetof(UiCooldownWidgetCtor, slotsA) == 0x364, "slotsA offset");
static_assert(offsetof(UiCooldownWidgetCtor, ptrsA) == 0x3DC, "ptrsA offset");
static_assert(offsetof(UiCooldownWidgetCtor, slotsB) == 0x42C, "slotsB offset");
static_assert(offsetof(UiCooldownWidgetCtor, ptrsB) == 0x45C, "ptrsB offset");

} // namespace

extern "C" void sub_1408E7D40(UiCooldownWidgetCtor* self);

extern "C" void* g_ui_cooldown_vtbl0;
extern "C" void* g_ui_cooldown_vtbl28;
extern "C" void* g_ui_cooldown_vtbl1d8;

extern "C" UiCooldownWidgetCtor* ui_ctor_cooldown_widget(UiCooldownWidgetCtor* self) {
    sub_1408E7D40(self);
    self->byte30A = 0xFFu;
    self->word300 = 0;
    self->vtbl0 = &g_ui_cooldown_vtbl0;
    self->defaultMs = 0x78u;
    self->vtbl28 = &g_ui_cooldown_vtbl28;
    self->scaleWord = 0x3F800000ULL;
    self->vtbl1D8 = &g_ui_cooldown_vtbl1d8;
    self->flags308 = static_cast<uint8_t>((self->flags308 & 0x40u) | 0x1Cu);
    self->state318 = 0u;
    self->flags309 &= 0xFCu;

    for (uint32_t i = 0; i < 8u; ++i) {
        self->words320[i] = 0;
    }
    for (uint32_t i = 0; i < 10u; ++i) {
        self->slotsA[i].a = 0;
        self->slotsA[i].b = 0u;
        self->ptrsA[i] = 0;
    }
    for (uint32_t i = 0; i < 4u; ++i) {
        self->slotsB[i].a = 0;
        self->slotsB[i].b = 0u;
        self->ptrsB[i] = 0;
    }

    self->invSqrt2 = 0x3F3504F3u;
    return self;
}
