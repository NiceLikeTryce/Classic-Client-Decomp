#include "wow/ui.h"

extern "C" {
extern uint8_t g_uiCallbackLists_1431a6710[]; // 0x1431a6710
extern void sub_14058FC10(void* L, const char* str); // 0x14058fc10
extern void sub_140590600(void* L, int32_t idx); // 0x140590600
}

// 0x14169bf00 (197B) - ui_lua_register_script_methods
extern "C" void sub_14169BF00(void* target, void* L, int32_t listIdx, int32_t tableTop) {
    uint8_t* slot = g_uiCallbackLists_1431a6710 + static_cast<ptrdiff_t>(listIdx) * 0x50;
    uintptr_t raw = *reinterpret_cast<const uintptr_t*>(slot + 0x18);
    uintptr_t cur = ((raw & 1ULL) == 0ULL && raw != 0ULL) ? raw : 0ULL;
    while (cur != 0ULL && (cur & 1ULL) == 0ULL) {
        const char* name = *reinterpret_cast<const char* const*>(cur + 0x30);
        sub_14058FC10(L, name);
        using PushFn = void (*)(void*, void*);
        (*reinterpret_cast<const PushFn*>(cur + 0x38))(target, L);
        sub_140590600(L, tableTop - 2);
        intptr_t linkOff = *reinterpret_cast<const int32_t*>(slot + 8);
        uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(cur + linkOff + 8);
        cur = ((nextRaw & 1ULL) == 0ULL && nextRaw != 0ULL) ? nextRaw : 0ULL;
    }
}
