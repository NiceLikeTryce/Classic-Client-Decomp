// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x14041CBE0 (197B), 0x14041CCB0 (191B), 0x14041CD70 (191B)

#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow {

extern const char g_gx_prism_buf_tag[]; // 0x1426B75E0

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" bool prism_init_state_a_14041d2d0(void* dev, void* obj, void* arg1, void* arg2); // 0x14041D2D0
extern "C" bool prism_init_state_b_14041d430(void* dev, void* obj, void* arg1, void* arg2); // 0x14041D430
extern "C" bool prism_init_state_c_14041d590(void* dev, void* obj, void* arg1, void* arg2); // 0x14041D590

static inline u32 render_fnv1a_c(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x14041CBE0 (197B) — Create Prism state wrapper type 10
bool GxDevicePrism_CreateStateA(void* dev, void* arg1, void* arg2, void** outObj) {
    auto* obj = static_cast<u8*>(w57a_AllocTagged(
        0x28u, 0xDu, g_gx_prism_buf_tag, render_fnv1a_c(g_gx_prism_buf_tag), 0xE07, 0u));
    std::memset(obj, 0, 0x28);
    obj[0x20] = 0x0A;
    if (!prism_init_state_a_14041d2d0(dev, obj, arg1, arg2)) {
        return false;
    }
    *outObj = obj;
    return true;
}

// 0x14041CCB0 (191B) — Create Prism state wrapper type 5
bool GxDevicePrism_CreateStateB(void* dev, void* arg1, void* arg2, void** outObj) {
    auto* obj = static_cast<u8*>(w57a_AllocTagged(
        0x20u, 0xDu, g_gx_prism_buf_tag, render_fnv1a_c(g_gx_prism_buf_tag), 0xDED, 0u));
    std::memset(obj, 0, 0x20);
    obj[0x18] = 5;
    if (!prism_init_state_b_14041d430(dev, obj, arg1, arg2)) {
        return false;
    }
    *outObj = obj;
    return true;
}

// 0x14041CD70 (191B) — Create Prism state wrapper type 9
bool GxDevicePrism_CreateStateC(void* dev, void* arg1, void* arg2, void** outObj) {
    auto* obj = static_cast<u8*>(w57a_AllocTagged(
        0x20u, 0xDu, g_gx_prism_buf_tag, render_fnv1a_c(g_gx_prism_buf_tag), 0xDFA, 0u));
    std::memset(obj, 0, 0x20);
    obj[0x18] = 9;
    if (!prism_init_state_c_14041d590(dev, obj, arg1, arg2)) {
        return false;
    }
    *outObj = obj;
    return true;
}

} // namespace wow
