// 0x141400910 (386B) - unit_set_attached_visual_effect  [real=0x141400910]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitVisualCallback {
    void* fn;
    void* ctx;
};

struct UnitVisualOwner {
    uint8_t head[0x08];
    struct {
        uint8_t pad[0x1b8];
        void* effectMgr;
    }* sceneRef;
    uint8_t mid10[0x1980];
    void* activeEffect;
    uint8_t mid1998[0xcece];
    uint8_t pad[2];
    void* callbackCtx;
};

struct UnitVisualActor {
    uint8_t head[0x08];
    struct {
        uint8_t pad[0x1b8];
        void* effectMgr;
    }* sceneRef;
    uint8_t mid10[0x1980];
    void* activeEffect;
    uint8_t mid1998[0xcec8];
    void* callbackCtx;
};

extern uint32_t g_unitVisualEffectIds[];

uint32_t sub_140593AA0(void* effect);
void sub_141318DB0(
    void* effect,
    uint32_t channel,
    uint32_t colorA,
    uint8_t alpha,
    uint8_t optA,
    uint8_t optB,
    uint16_t flags);
void sub_14131A4E0(void* effect, uint32_t zeroA, void* cbPair);
void sub_14131A730(void* effect, uint32_t oneArg, uint32_t zeroArg);
void sub_141317C30(void* effect);
void* sub_141315F70(void* effectMgr, uint32_t effectId, uint32_t color, uint32_t zeroArg);
void sub_1413FE7C0(void*);
}

namespace {

static_assert(offsetof(UnitVisualActor, activeEffect) == 0x1990, "activeEffect offset");
static_assert(offsetof(UnitVisualActor, callbackCtx) == 0xe860, "callbackCtx offset");

} // namespace

void unit_set_attached_visual_effect(void* actorPtr, int32_t kindIndex, uint32_t primaryColor, uint32_t secondaryColor) {
    auto* actor = static_cast<UnitVisualActor*>(actorPtr);
    const uint32_t effectId = g_unitVisualEffectIds[kindIndex];

    if (actor->activeEffect != nullptr && sub_140593AA0(actor->activeEffect) == effectId) {
        if (kindIndex == 2) {
            sub_141318DB0(actor->activeEffect, 0u, secondaryColor, 0xffu, 0u, 0u, 0u);
            sub_141318DB0(actor->activeEffect, 1u, primaryColor, 0xffu, 0u, 0u, 0u);
        } else {
            sub_141318DB0(actor->activeEffect, 0u, primaryColor, 0xffu, 0u, 0u, 0u);
        }
        return;
    }

    if (actor->activeEffect != nullptr) {
        UnitVisualCallback emptyCb = { nullptr, nullptr };
        sub_14131A4E0(actor->activeEffect, 0u, &emptyCb);
        sub_14131A730(actor->activeEffect, 1u, 0u);
        sub_141317C30(actor->activeEffect);
        actor->activeEffect = nullptr;
    }

    const uint32_t initialColor = (kindIndex == 2) ? secondaryColor : primaryColor;
    void* const effect = sub_141315F70(actor->sceneRef->effectMgr, effectId, initialColor, 0u);
    actor->activeEffect = effect;
    if (effect == nullptr) {
        return;
    }

    if (kindIndex == 2) {
        sub_141318DB0(effect, 1u, primaryColor, 0xffu, 0u, 0u, 0u);
        UnitVisualCallback cb = { actor->callbackCtx, nullptr };
        sub_14131A4E0(actor->activeEffect, 0u, &cb);
        (void)&sub_1413FE7C0;
    }
}
