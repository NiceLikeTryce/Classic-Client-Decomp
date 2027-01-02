#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void* sub_1403E2170(bool flag, uint32_t unused, uint32_t elemSize, uint32_t count, const char* name); // 0x1403e2170
extern const char g_uiTexAllocFile_142830150[]; // 0x142830150
}

static uint32_t HashTagStr(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

// 0x141a77450 (188B) - ui_create_render_buffer_wrapper
extern "C" void* sub_141A77450(uint8_t flag, uint32_t elemSize, uint32_t count) {
    uint64_t* wrapper = static_cast<uint64_t*>(
        sub_14020B0A0(0x28u, 1u, g_uiTexAllocFile_142830150, HashTagStr(g_uiTexAllocFile_142830150), 0x104u, 0u));
    wrapper[3] = 0u;
    wrapper[4] = 0u;
    wrapper[1] = reinterpret_cast<uint64_t>(sub_1403E2170(flag != 0u, 1u, elemSize, count, nullptr));
    return wrapper;
}
