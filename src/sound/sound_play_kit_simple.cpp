// 0x14152BD60 (192B) - SoundPlayKitSimple
// 0x14152BE20 (105B) - SoundPlayKitParams
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void sub_1409C5B40(void* params); // 0x1409C5B40
extern void sub_140A0AFF0(void* params); // 0x140A0AFF0
extern uint32_t sub_14152BEA0(uint32_t handle, void* zero, void* params, uint32_t* pos, void* a, uint8_t b, void* c); // 0x14152BEA0
extern uint8_t sub_1415390F0(uint8_t cat, uint8_t flag); // 0x1415390F0
}

// 0x14152BD60 (192B) - SoundPlayKitSimple
extern "C" uint32_t SoundPlayKitSimple(uint32_t kitId, const void* pos, uint8_t category, uint32_t extra) {
    uint8_t params[0x170]{};
    sub_140A0AFF0(params);
    *reinterpret_cast<uint32_t*>(params + 0x80) = kitId;
    params[0] = category;
    params[0x15C] = (category == 8) ? 1 : 0;
    *reinterpret_cast<uint32_t*>(params + 0x14) = extra;
    params[0x15E] = 0;
    uint32_t res = 8;
    if (kitId != 0) {
        if (sub_1415390F0(category, 1)) {
            params[0x156] = 0;
        }
        res = sub_14152BEA0(static_cast<uint32_t>(-0x80), nullptr, params, const_cast<uint32_t*>(static_cast<const uint32_t*>(pos)), nullptr, 0, nullptr);
    }
    sub_1409C5B40(params);
    return res;
}

// 0x14152BE20 (105B) - SoundPlayKitParams
extern "C" uint32_t SoundPlayKitParams(uint8_t* params, const void* pos) {
    if (*reinterpret_cast<const uint32_t*>(params + 0x80) == 0) {
        return 8;
    }
    if (sub_1415390F0(params[0], 1)) {
        params[0x156] = 0;
    }
    return sub_14152BEA0(static_cast<uint32_t>(-0x80), nullptr, params, const_cast<uint32_t*>(static_cast<const uint32_t*>(pos)), nullptr, 0, nullptr);
}
