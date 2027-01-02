#include "wow/sound.h"

#include <cstdint>
#include <cstring>

extern "C" {
int32_t sub_141D45590(void* obj);
void sub_141CDCE40(char* dst, const void* src, uint32_t maxLen);
void sub_141CDCFF0(char* str);
void sub_141CA01D0(char* dst, const char* src, uint32_t maxLen);
int32_t sub_141CDEBA0(void* mgr, uint32_t kind, uint32_t chanId, void* arg4, void* zeroPtr);
}

namespace {

struct SoundDevEnum {
    uint8_t pad00[0x58];
    uint8_t initialized;
    uint8_t pad59[0x4db];
    int32_t count;
    const void* names[0x40];
    uint8_t guids[0x40][0x10];
};

struct ChannelFlags {
    uint8_t pad00[0x08];
    uint32_t bits;
};

struct ChannelOwner {
    uint8_t pad00[0x10];
    uint8_t* engine;
    uint8_t pad18[0x10];
    uint32_t* meta;
};

struct VtblItem {
    void** vtbl;
};

struct ItemGroup {
    uint8_t pad00[0xc0];
    int32_t count;
    uint8_t padC4[0x04];
    VtblItem* items[1];
};

} // namespace

// 0x141d45ad0 (408B) - sub_141D45AD0
int32_t sub_141D45AD0(void* enumPtr, int32_t idx, char* outName, int32_t nameLen, void* outGuid) {
    auto* dev = static_cast<SoundDevEnum*>(enumPtr);
    if (dev->initialized == 0) {
        int32_t rc = sub_141D45590(dev);
        if (rc != 0) {
            return rc;
        }
    }
    if (idx < 0 || idx >= dev->count) {
        return 0x25;
    }
    if (outName != nullptr && nameLen >= 1) {
        char wideBuf[0x200];
        std::memset(wideBuf, 0, sizeof(wideBuf));
        sub_141CDCE40(wideBuf, dev->names[idx], 0xff);
        sub_141CDCFF0(wideBuf);
        sub_141CA01D0(outName, wideBuf, static_cast<uint32_t>(nameLen - 1));
        outName[nameLen - 1] = '\0';
    }
    if (outGuid != nullptr) {
        std::memcpy(outGuid, dev->guids[idx], 0x10);
    }
    return 0;
}

// 0x141d3a0f0 (510B) - sub_141D3A0F0
int32_t sub_141D3A0F0(void* ownerPtr, void* flagsPtr) {
    auto* owner = static_cast<ChannelOwner*>(ownerPtr);
    auto* flags = static_cast<const ChannelFlags*>(flagsPtr);
    if (flags == nullptr) {
        return 0x25;
    }
    uint32_t kind = 0;
    if ((flags->bits & 0x10u) != 0) {
        kind = 0;
    } else if ((flags->bits & 0x20u) != 0) {
        kind = 1;
    } else if ((flags->bits & 0x40u) != 0) {
        kind = 2;
    } else if ((flags->bits & 0x80u) != 0) {
        kind = 3;
    }
    uint32_t chanId = owner->meta[0x68 / 4];
    return sub_141CDEBA0(owner->engine + 0x9910, kind, chanId, const_cast<ChannelFlags*>(flags), nullptr);
}

// 0x141ca6dd0 (335B) - sub_141CA6DD0
int32_t sub_141CA6DD0(void* groupPtr) {
    auto* group = static_cast<ItemGroup*>(groupPtr);
    int32_t res = 0;
    for (int32_t i = 0; i < group->count; ++i) {
        using StepFn = int32_t (*)(void*);
        res = reinterpret_cast<StepFn>(group->items[i]->vtbl[0x18 / sizeof(void*)])(group->items[i]);
    }
    return res;
}
