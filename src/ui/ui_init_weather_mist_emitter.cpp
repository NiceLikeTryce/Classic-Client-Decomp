#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_141A92450(void* emitter, float rate, void* cfg, const char* texPath);
void sub_1403E7BE0(void* cb, uint32_t zero);
void sub_1403E7C70(void* cb, uint32_t zero);
void sub_1414ED6E0(void* cb, uint32_t zero);
}

namespace {

struct IntrusiveListHead {
    void* sentinel;
    void* tail;
};

struct WeatherMistCfg {
    float pitchMin;
    float pitchMax;
    float speedMin;
    float speedMax;
    uint32_t maxParticles;
    uint32_t texWidth;
    uint32_t texHeight;
    float lifeMax;
};

struct WeatherMistObj {
    void* owner;
    uint8_t active;
    uint8_t pad09[3];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint8_t pad24[0x04];
    uint8_t emitterState[0x24];
    uint32_t state4C;
    uint8_t pad50[0x48];
    uint32_t flag98;
    uint32_t pad9C;
    IntrusiveListHead listA0;
    uint64_t zeroB0;
    uint64_t zeroB8;
    uint32_t zeroC0;
    uint32_t padC4;
    IntrusiveListHead listC8;
    uint64_t paramD8;
};

} // namespace

extern uint32_t g_weatherMistRefCount; // 0x143246B28
extern void weather_mist_cb_141A97D50(); // 0x141A97D50
extern void weather_mist_cb_141A981C0(); // 0x141A981C0
extern void weather_mist_cb_141A9B170(); // 0x141A9B170

// 0x141a92a30 (428B) - ui_init_weather_mist_emitter
WeatherMistObj* ui_init_weather_mist_emitter(
    WeatherMistObj* obj,
    void* owner,
    float spanXY,
    float spanZ) {
    WeatherMistCfg cfg = {};
    cfg.pitchMin = -1.57f;
    cfg.pitchMax = 0.349066f;
    cfg.speedMin = 15.0f;
    cfg.speedMax = 4.5f;
    cfg.maxParticles = 0x80;
    cfg.texWidth = 0x42300000u;
    cfg.texHeight = 0x42300000u;
    cfg.lifeMax = 25.0f;

    obj->owner = owner;
    obj->active = 0;
    obj->minX = 0.0f;
    obj->minY = 0.0f;
    obj->minZ = 0.0f;
    obj->maxX = 0.0f;
    obj->maxY = 0.0f;
    obj->maxZ = 0.0f;
    sub_141A92450(
        obj->emitterState,
        12.0f,
        &cfg,
        "textures\\Weather\\WeatherMistGrainy01.blp");

    obj->listA0.sentinel = &obj->listA0;
    obj->listA0.tail = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&obj->listA0) | 1u);
    obj->listC8.sentinel = &obj->listC8;
    obj->listC8.tail = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&obj->listC8) | 1u);
    obj->flag98 = 0;
    obj->zeroB0 = 0;
    obj->zeroB8 = 0;
    obj->zeroC0 = 0;
    obj->paramD8 = 0x40A6AAABULL;
    obj->state4C = 0;

    const float halfXY = spanXY * 0.5f;
    const float halfZ = spanZ * 0.5f;
    obj->minX = spanXY * -0.5f;
    obj->minY = spanXY * -0.5f;
    obj->minZ = -halfZ;
    obj->maxX = halfXY;
    obj->maxY = halfXY;
    obj->maxZ = halfZ;

    if (g_weatherMistRefCount++ == 0) {
        sub_1403E7BE0(reinterpret_cast<void*>(&weather_mist_cb_141A97D50), 0);
        sub_1403E7C70(reinterpret_cast<void*>(&weather_mist_cb_141A981C0), 0);
        sub_1414ED6E0(reinterpret_cast<void*>(&weather_mist_cb_141A9B170), 0);
    }
    return obj;
}
