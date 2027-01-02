#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

namespace {

extern "C" {
uint8_t sub_141CA8E90(void* obj);
uint8_t sub_141D4A1F0(void* obj);
}

struct ChannelStateObj {
    uint8_t pad00[0x38];
    void* activeHandle;
    uint8_t pad40[0x0c];
    uint32_t stateFlags;
    uint8_t pad50[0x220];
    void* fallbackSrc;
    uint8_t pad278[0x220];
    void* secondaryObj;
    uint8_t pad4a0[0x18];
    void* primaryObj;
};

} // namespace

// 0x141d3a6f0 (169B) - sub_141D3A6F0
extern "C" int32_t sub_141D3A6F0(ChannelStateObj* obj, uint8_t* outFinished) {
    if (!outFinished) {
        return 0x25;
    }
    if ((obj->stateFlags & 0x10u) != 0) {
        *outFinished = 1;
        return 0;
    }
    uint8_t playing = 0;
    if (obj->primaryObj) {
        playing = sub_141CA8E90(obj->primaryObj);
    } else if (obj->secondaryObj) {
        playing = sub_141CA8E90(obj->secondaryObj);
    } else if (obj->fallbackSrc) {
        playing = obj->activeHandle ? sub_141D4A1F0(obj->fallbackSrc) : 0;
        *outFinished = playing;
        if (!playing) {
            obj->stateFlags &= 0xffffffafu;
        }
        return 0;
    } else {
        *outFinished = 0;
        obj->stateFlags &= 0xffffffafu;
        return 0;
    }
    uint8_t done = (*outFinished == 0) ? 1 : 0;
    *outFinished = done;
    if (!done) {
        obj->stateFlags &= 0xffffffafu;
    }
    return 0;
}
