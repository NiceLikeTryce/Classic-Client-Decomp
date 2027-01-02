// 0x1418B1D10 (97B) - Script_CooldownClear
// 0x1418B1D80 (207B) - Script_CooldownSetEdgeScale
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_140964320(const void* errOut, void* L, uint32_t typeId, uint32_t argIdx, uint8_t a, uint8_t b); // 0x140964320
extern void sub_1418B2CF0(void* obj); // 0x1418B2CF0
extern uint32_t sub_1418B3170(); // 0x1418B3170
extern char g_unnamedStr_1425ECDF8[]; // 0x1425ECDF8
extern char g_usageSetEdgeScale_142812DA0[]; // 0x142812DA0
}

namespace {

struct NamedVtbl {
    uint8_t pad00[0x08];
    const char* (*GetName)(void* self);
};

} // namespace

// 0x1418B1D10 (97B) - Script_CooldownClear
extern "C" int32_t Script_CooldownClear(void* L) {
    const char* err = nullptr;
    uint32_t typeId = sub_1418B3170();
    void* obj = sub_140964320(&err, L, typeId, 1, 0, 0);
    if (err) {
        sub_140592120(L, err);
    } else {
        sub_1418B2CF0(obj);
    }
    return 0;
}

// 0x1418B1D80 (207B) - Script_CooldownSetEdgeScale
extern "C" int32_t Script_CooldownSetEdgeScale(void* L) {
    const char* err = nullptr;
    uint32_t typeId = sub_1418B3170();
    uint8_t* obj = static_cast<uint8_t*>(sub_140964320(&err, L, typeId, 1, 0, 0));
    if (err) {
        sub_140592120(L, err);
        return 0;
    }
    if (!sub_140590100(L, 2)) {
        const char* name = (*reinterpret_cast<NamedVtbl**>(obj))->GetName(obj);
        sub_140592120(L, g_usageSetEdgeScale_142812DA0, name ? name : g_unnamedStr_1425ECDF8);
        return 0;
    }
    float scale = static_cast<float>(sub_1405915C0(L, 2));
    if (scale < 0.001f) {
        scale = 0.001f;
    }
    *reinterpret_cast<float*>(obj + 0x360) = 1.0f / scale;
    return 0;
}
