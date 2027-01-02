#include "wow/sound.h"
#include <cstdint>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_14316fa80; // 0x14316fa80
extern "C" char g_va_14316fa88; // 0x14316fa88

extern "C" void* sub_141525F60(uint32_t kitId);
extern "C" float sub_141526250();
extern "C" bool sub_141531360(void* emitter);
extern "C" float sub_141537A20(uint8_t group);
extern "C" float sub_141542270(uint8_t group, uint32_t kitId);
extern "C" void sub_1415423F0(uint32_t kitId, float* outParams);
extern "C" bool sub_141542720();

namespace {

struct SoundKitObj {
    uint8_t pad00[0xe0];
    void* emitter;
};

struct SoundGroupEntry {
    uint8_t pad00[0x05];
    int8_t parent;
    uint8_t pad06[0x42];
};

inline bool IsInGroupChain(int8_t group, uint8_t target, uint32_t count, const SoundGroupEntry* table) {
    if (count <= static_cast<uint32_t>(group)) {
        return false;
    }
    int8_t cur = group;
    while (cur != -1) {
        if (static_cast<uint8_t>(cur) == target) {
            return true;
        }
        cur = table[cur].parent;
    }
    return false;
}

} // namespace

// 0x1415377c0 (379B) - sub_1415377C0
extern "C" float sub_1415377C0(int8_t group, uint32_t kitId) {
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    bool overrideFlag = false;
    SoundKitObj* kit = static_cast<SoundKitObj*>(sub_141525F60(kitId));
    if (kit && kit->emitter && sub_141531360(kit->emitter)) {
        overrideFlag = true;
    }
    float duck = one;
    if (sub_141542720() && !overrideFlag) {
        float params[8]{};
        sub_1415423F0(kitId, params);
        if (params[4] < one) {
            return sub_141537A20(static_cast<uint8_t>(group));
        }
        uint32_t count = *reinterpret_cast<uint32_t*>(&g_va_14316fa80);
        const SoundGroupEntry* table = *reinterpret_cast<const SoundGroupEntry**>(&g_va_14316fa88);
        if (IsInGroupChain(group, 3, count, table)) {
            duck = sub_141542270(3, kitId);
        } else if (IsInGroupChain(group, 0, count, table)) {
            duck = sub_141542270(0, kitId);
        } else if (IsInGroupChain(group, 1, count, table)) {
            duck = sub_141542270(1, kitId);
        } else if (IsInGroupChain(group, 2, count, table)) {
            duck = sub_141542270(2, kitId);
        } else if (IsInGroupChain(group, 0x41, count, table)) {
            duck = sub_141542270(0x41, kitId);
        } else if (IsInGroupChain(group, 0x42, count, table)) {
            duck = sub_141542270(0x42, kitId);
        }
    }
    return sub_141537A20(static_cast<uint8_t>(group)) * duck * sub_141526250();
}
