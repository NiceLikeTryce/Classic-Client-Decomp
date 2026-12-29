#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct GameUICvar {
    uint8_t pad00[92];
    int32_t intValue;
};

static_assert(offsetof(GameUICvar, intValue) == 92, "GameUICvar::intValue offset mismatch");

struct GameUIFrameManager {
    uint8_t pad00[3712];
    void (*onFrameUpdate)();
    void (*onFrameResize)();
    void (*onScreenMetrics)(uint16_t width, uint16_t height);
    void (*onMouseWheel)();
    void (*onRenderWorld)();
    uint8_t padEA8[16];
    uint8_t allowSecureCallbacks;
    uint8_t padEB9[7];
    void (*onScriptError)();
    uint8_t padEC8[232];
};

static_assert(sizeof(GameUIFrameManager) == 4016, "GameUIFrameManager size mismatch");
static_assert(offsetof(GameUIFrameManager, onFrameUpdate) == 3712, "GameUIFrameManager::onFrameUpdate offset mismatch");
static_assert(offsetof(GameUIFrameManager, allowSecureCallbacks) == 3768, "GameUIFrameManager::allowSecureCallbacks offset mismatch");
static_assert(offsetof(GameUIFrameManager, onScriptError) == 3776, "GameUIFrameManager::onScriptError offset mismatch");

struct GameUIEnumEntry {
    const char* name;
    uint64_t reserved08;
    uint64_t reserved10;
};

static_assert(sizeof(GameUIEnumEntry) == 24, "GameUIEnumEntry size mismatch");

struct GameUIScreenMetrics {
    uint16_t width;
    uint16_t height;
};

int64_t GameUIInitialize();

} // namespace wow
