// 0x1418B0C20 (316B) - Script_CooldownSetUnix
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_140964320(const void* errOut, void* L, uint32_t typeId, uint32_t argIdx, uint8_t a, uint8_t b); // 0x140964320
extern uint32_t sub_1418B3170(); // 0x1418B3170
extern void sub_1418B42A0(void* obj, uint32_t start, uint32_t dur, float modRate, uint8_t isUnix); // 0x1418B42A0
extern char g_unnamedStr_1425ECDF8[]; // 0x1425ECDF8
extern char g_usageSetCooldownUnix_142812BF0[]; // 0x142812BF0
}

namespace {

struct NamedVtbl {
    uint8_t pad00[0x08];
    const char* (*GetName)(void* self);
};

} // namespace

// 0x1418B0C20 (316B) - Script_CooldownSetUnix
extern "C" int32_t Script_CooldownSetUnix(void* L) {
    const char* err = nullptr;
    uint32_t typeId = sub_1418B3170();
    void* obj = sub_140964320(&err, L, typeId, 1, 0, 0);
    if (err) {
        sub_140592120(L, err);
        return 0;
    }
    if (!sub_140590100(L, 2) || !sub_140590100(L, 3)) {
        const char* name = (*reinterpret_cast<NamedVtbl**>(obj))->GetName(obj);
        sub_140592120(L, g_usageSetCooldownUnix_142812BF0, name ? name : g_unnamedStr_1425ECDF8);
        return 0;
    }
    uint32_t start = static_cast<uint32_t>(static_cast<int64_t>(sub_1405915C0(L, 2)));
    uint32_t dur = static_cast<uint32_t>(static_cast<int64_t>(sub_1405915C0(L, 3)));
    float modRate = 1.0f;
    if (sub_140590100(L, 4)) {
        modRate = static_cast<float>(sub_1405915C0(L, 4));
    }
    sub_1418B42A0(obj, start, dur, modRate, 1);
    return 0;
}
