// 0x1419F48E0 (315B) - Ui_ScriptApplyGuidFlag  [real=0x1419F54E0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141A17730(); // 0x141A17730
extern void* sub_140964320(const void* outErr, void* L, uint32_t typeTag, uint32_t argIdx, uint8_t flagA, uint8_t flagB); // 0x140964320
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int sub_140590130(void* L, int idx); // 0x140590130
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void* sub_141A2D1F0(void* a, const char* b, uint32_t c); // 0x141A2D1F0
extern int32_t sub_140591440(void* L, int32_t idx); // 0x140591440
extern void sub_141A286B0(void* obj, const void* guid, uint32_t a, void* outPair, uint8_t b); // 0x141A286B0
extern void sub_140590540(void* L, int32_t val); // 0x140590540

extern const char g_uiDefaultErr_1425ECDF8[]; // 0x1425ECDF8
extern const char g_uiUsageFmt_142826128[]; // 0x142826128
}

namespace {

struct ScriptObjVtbl {
    void* slot0;
    const char* (*getUsage)(void* self);
};

} // namespace

// 0x1419F48E0 (315B) - Ui_ScriptApplyGuidFlag
extern "C" int32_t Ui_ScriptApplyGuidFlag(void* L) {
    const char* err = nullptr;
    uint32_t typeTag = sub_141A17730();
    void* obj = sub_140964320(&err, L, typeTag, 1u, 0u, 0u);
    if (err) {
        sub_140592120(L, err);
        obj = nullptr;
    }

    if (!sub_140590130(L, 2)) {
        auto* vtbl = *reinterpret_cast<ScriptObjVtbl* const*>(obj);
        const char* usage = vtbl->getUsage(obj);
        sub_140592120(L, g_uiUsageFmt_142826128, usage ? usage : g_uiDefaultErr_1425ECDF8);
        return 0;
    }

    uint64_t guid[2]{};
    const char* str = sub_140590920(L, 2, nullptr);
    sub_141A2D1F0(guid, str, 0u);
    uint8_t flag = (sub_140591440(L, 3) != 0) ? 1 : 0;

    uint8_t ok = 0;
    if (((guid[1] >> 0x3A) & 1ULL) != 0 &&
        !(guid[0] == 0x0BULL && guid[1] == 0x0400000000000000ULL)) {
        uint64_t outPair[2] = { 0, 0 };
        sub_141A286B0(obj, guid, 1u, outPair, flag);
        ok = (outPair[0] != 0 || outPair[1] != 0) ? 1 : 0;
    }
    sub_140590540(L, ok ? 1 : 0);
    return 1;
}
