#include "wow/ui.h"

#include <cstdint>

extern "C" {
float sub_141A4DD00(uint32_t flag); // 0x141A4DD00
void sub_141AD62A0(void* scene, const void* desc); // 0x141AD62A0
void sub_141B59510(void* target, void* scene); // 0x141B59510
void sub_141B59810(void* target, void* scene); // 0x141B59810
uint8_t g_uiShadowQuality_142BABE56; // 0x142BABE56
}

namespace {

struct PassSlot {
    uint32_t x; // +0x00
    uint32_t y; // +0x04
    uint8_t pad08[0x1168];
};

struct PassDesc {
    uint32_t x; // +0x00
    uint32_t y; // +0x04
    uint8_t pad08[0x08];
    void* scene;    // +0x10
    uint32_t index; // +0x18
};

struct PassTargetHolder {
    uint8_t pad00[0x10];
    void* targets[4]; // +0x10
    uint32_t active;  // +0x20
};

struct PassConfig {
    uint32_t pad00;
    uint32_t value; // +0x04
};

struct ShadowScene {
    uint8_t pad00[0x1160];
    PassSlot slots[2]; // +0x1160
    uint8_t pad22E0[0x10];
    PassTargetHolder* targetHolder; // +0x22F0
    PassConfig* config;             // +0x22F8
    uint32_t modeFlags;             // +0x2300
    uint32_t activeIndex;           // +0x2304
    uint32_t pad2308;
    uint32_t configValue; // +0x230C
    uint8_t pad2310[0x28];
    float scale; // +0x2338
};

static inline uint32_t submit_shadow_pass_core(ShadowScene* scene, const PassDesc* desc) {
    PassTargetHolder* holder = scene->targetHolder;
    void* target = holder->targets[holder->active];
    if (target == nullptr) {
        return 0;
    }

    scene->configValue = scene->config->value;
    uint32_t idx = desc->index;
    scene->activeIndex = idx;
    scene->slots[idx].x = desc->x;
    scene->slots[scene->activeIndex].y = desc->y;

    uint32_t flag = 0;
    scene->modeFlags = 1u;
    if (scene->activeIndex == 1u) {
        scene->modeFlags = 0x0Du;
        flag = 1u;
    } else if (g_uiShadowQuality_142BABE56 >= 2u) {
        scene->modeFlags = 3u;
    } else {
        scene->modeFlags = 5u;
    }

    scene->scale = sub_141A4DD00(flag);
    sub_141AD62A0(scene, desc);
    if ((scene->modeFlags & 1u) != 0) {
        sub_141B59510(target, scene);
    }
    if ((scene->modeFlags & 2u) != 0) {
        sub_141B59810(target, scene);
    }
    return 1;
}

} // namespace

// 0x141AD6800 (282B) - ui_submit_shadow_pass_desc
uint32_t ui_submit_shadow_pass_desc(const PassDesc* desc) {
    return submit_shadow_pass_core(static_cast<ShadowScene*>(desc->scene), desc);
}

// 0x141AD66E0 (280B) - ui_submit_shadow_pass_scene
uint32_t ui_submit_shadow_pass_scene(ShadowScene* scene, const PassDesc* desc) {
    return submit_shadow_pass_core(scene, desc);
}
