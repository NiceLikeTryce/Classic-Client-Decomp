#include "wow/sound.h"

#include <cstdint>

extern "C" {
int32_t sub_141C96AA0(void* handle, void** outObj);
void sub_141C910A0(void* obj, uint32_t* outVal);
int32_t sub_141CD1950(void* channel);
}

namespace {

struct SoundSubObj {
    void** vtbl;
};

struct SoundChannelWrap {
    uint8_t pad00[0x528];
    SoundSubObj* subObj;
};

} // namespace

// 0x141c76570 (304B) - sub_141C76570
void sub_141C76570(void* handle, uint32_t* outVal) {
    void* obj = nullptr;
    if (sub_141C96AA0(handle, &obj) != 0) {
        if (outVal != nullptr) {
            *outVal = 0;
        }
        return;
    }
    sub_141C910A0(obj, outVal);
}

// 0x141d47050 (287B) - sub_141D47050
int32_t sub_141D47050(void* channelPtr) {
    auto* ch = static_cast<SoundChannelWrap*>(channelPtr);
    if (ch->subObj != nullptr) {
        using PreFn = void (*)(void*);
        reinterpret_cast<PreFn>(ch->subObj->vtbl[0x90 / sizeof(void*)])(ch->subObj);
    }
    int32_t rc = sub_141CD1950(ch);
    if (rc == 0) {
        if (ch->subObj != nullptr) {
            using RelFn = void (*)(void*);
            reinterpret_cast<RelFn>(ch->subObj->vtbl[0x10 / sizeof(void*)])(ch->subObj);
            ch->subObj = nullptr;
        }
        return 0;
    }
    return rc;
}
