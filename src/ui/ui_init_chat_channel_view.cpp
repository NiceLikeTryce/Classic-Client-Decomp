#include "wow/ui.h"

namespace {

struct ChannelViewObj {
    const void* vtable;
    uint8_t pad08[0x230];
    uint32_t state;
    uint8_t active;
    uint8_t pad23D[3];
    void* selfPtr;
    uint64_t reserved;
    char* textData;
    size_t textLen;
    uint64_t textCap;
    uint8_t inlineBuf[16];
    uint32_t slotA;
    uint32_t pad27C;
    const void* vtblSubA;
    uint64_t subAPtr;
    uint64_t subACount;
    uint32_t subAState;
    int32_t subAIndex;
    uint64_t subAHandle;
    const void* vtblSubB;
    uint64_t subBPtr;
    uint64_t subBCount;
    uint32_t subBState;
    int32_t subBIndex;
    uint8_t subBFlag;
};

} // namespace

// 0x142800CE0
extern const void* g_channelViewVtbl_142800CE0;
// 0x1425F3A68
extern const void* g_channelSubVtbl_1425F3A68;

// 0x1402A3310
extern "C" void sub_1402A3310(void* obj);

// 0x141702f10 (210B) - ui_init_chat_channel_view
extern "C" void* sub_141702F10(void* rawObj) {
    auto* obj = static_cast<ChannelViewObj*>(rawObj);
    sub_1402A3310(obj);
    obj->state = 0;
    obj->active = 0;
    obj->vtable = g_channelViewVtbl_142800CE0;
    obj->reserved = 0;
    obj->textData = reinterpret_cast<char*>(obj->inlineBuf);
    obj->textLen = 0;
    obj->textCap = 0x800000000000000FULL;
    obj->inlineBuf[0] = '\0';
    obj->vtblSubA = g_channelSubVtbl_1425F3A68;
    obj->vtblSubB = g_channelSubVtbl_1425F3A68;
    obj->slotA = 0;
    obj->subAPtr = 0;
    obj->subACount = 0;
    obj->subAState = 0;
    obj->subAIndex = -1;
    obj->subAHandle = 0xFFFFFFFFFFFFFFFFULL;
    obj->subBPtr = 0;
    obj->subBCount = 0;
    obj->subBState = 0;
    obj->subBIndex = -1;
    obj->subBFlag = 0;
    obj->selfPtr = obj;
    return obj;
}
