// WoW/Source/WowInput/InputControl.cpp
// Rebuilt 1-to-1 from 0x1402723D0 (202B)

#include "wow/input.h"
#include <cstdint>

namespace wow {

extern const char g_input_ctrl_free_tag[];  // 0x1425EB1E0
extern u8* g_input_debug_obj_ptr;           // 0x142B79A78

extern "C" i32 HelperStrToInt(const char* text, char** end, i32 radix); // 0x140528928
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" u8* input_debug_ctor_1402ca100(void* mem); // 0x1402CA100

static inline u32 input_fnv1a_b(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x1402723D0 (202B) — Toggle InputControl debug overlay from console command string
bool InputControl_CVarToggleDebug(void*, void*, const char* value) {
    i32 enabled = 0;
    if (value) {
        i32 radix = 10;
        if (value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) {
            radix = 16;
        }
        enabled = HelperStrToInt(value, nullptr, radix);
    }
    u8* cur = g_input_debug_obj_ptr;
    if (!cur) {
        if (enabled) {
            void* mem = w57a_AllocTagged(
                0x10u, 3u, g_input_ctrl_free_tag, input_fnv1a_b(g_input_ctrl_free_tag), 0xC24, 0u);
            g_input_debug_obj_ptr = input_debug_ctor_1402ca100(mem);
        }
        return true;
    }
    if (!enabled) {
        using DtorFn = void (*)(void*, i32);
        auto* vtbl = *reinterpret_cast<DtorFn* const*>(cur);
        vtbl[0](cur, 1);
        g_input_debug_obj_ptr = nullptr;
    }
    return true;
}

} // namespace wow
