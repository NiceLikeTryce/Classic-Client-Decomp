// 0x1417AAC20 (405B) - ScriptSetInventoryPortraitTexture
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_140590130(void* L, int idx); // 0x140590130
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1408FBDE0(void* tex, uint32_t a, uint32_t b); // 0x1408FBDE0
extern void* sub_140964320(const void*, void*, uint32_t, uint32_t, uint8_t, uint8_t); // 0x140964320
extern uint32_t sub_14132C680(void* item, uint32_t zero); // 0x14132C680
extern void* sub_1413D0060(void*, uint32_t, uint32_t); // 0x1413D0060
extern void* sub_1413D1030(void* inv, int32_t slot); // 0x1413D1030
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern void sub_1419E87A0(void* tex, uint32_t fileId, uint32_t zero); // 0x1419E87A0
extern void* sub_141A2DCA0(const char*, int); // 0x141A2DCA0
extern uint32_t g_objTypeMask_1427BDFC0[]; // 0x1427BDFC0
extern uint32_t g_nextUiTypeId_142D21970; // 0x142D21970
extern char g_usageSetInvPortrait_1428080B0[]; // 0x1428080B0
}

// 0x1417AAC20 (405B) - ScriptSetInventoryPortraitTexture
extern "C" int32_t ScriptSetInventoryPortraitTexture(void* L) {
    static uint32_t s_texTypeId = ++g_nextUiTypeId_142D21970;
    const char* err = nullptr;
    void* tex = sub_140964320(&err, L, s_texTypeId, 1, 0, 0);
    if (err) {
        sub_140592120(L, err);
        tex = nullptr;
    }
    sub_1408FBDE0(tex, 0, 0);
    int32_t slot = 0;
    if (!sub_140590130(L, 2)) {
        sub_140592120(L, g_usageSetInvPortrait_1428080B0);
        return 0;
    }
    if (!sub_1417AD430(L, &slot, 3)) {
        return 0;
    }
    const char* tok = sub_140590920(L, 2, nullptr);
    uint8_t* unit = static_cast<uint8_t*>(sub_141A2DCA0(tok, 0));
    if (!unit || ((g_objTypeMask_1427BDFC0[unit[0x20]] >> 5) & 1) == 0) {
        return 0;
    }
    void* item = nullptr;
    if (slot == -1) {
        auto* desc = *reinterpret_cast<const uint32_t* const*>(unit + 0x11EB8);
        item = sub_1413D0060(unit + 0x28FE0, desc[0x1F34 / 4], 0);
    } else {
        item = sub_1413D1030(unit + 0x28FE0, slot);
    }
    if (item) {
        uint32_t iconId = sub_14132C680(item, 0);
        sub_1419E87A0(tex, iconId, 0);
    }
    return 0;
}
