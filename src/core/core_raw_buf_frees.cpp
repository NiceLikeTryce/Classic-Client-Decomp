#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern const char g_rawFreeTag_142BE9290[]; // 0x142BE9290
extern const char g_rawFreeTag_142BE92D0[]; // 0x142BE92D0
extern const char g_rawFreeTag_142BEAA68[]; // 0x142BEAA68
extern const char g_rawFreeTag_142C26000[]; // 0x142C26000
extern const char g_rawFreeTag_142C3C580[]; // 0x142C3C580
extern const char g_rawFreeTag_142C53118[]; // 0x142C53118

// 0x140404C80 (51B)
void CoreBuf_FreeIfOwned_140404C80(void** bufSlot) {
    if (reinterpret_cast<const std::int64_t*>(bufSlot)[2] >= 0) {
        sub_14020B190(*bufSlot, g_rawFreeTag_142BE9290, -6, 0);
        *bufSlot = nullptr;
    }
}

// 0x140426990 (51B)
void CoreBuf_FreeIfOwned_140426990(void** bufSlot) {
    if (reinterpret_cast<const std::int64_t*>(bufSlot)[2] >= 0) {
        sub_14020B190(*bufSlot, g_rawFreeTag_142BE92D0, -6, 0);
        *bufSlot = nullptr;
    }
}

// 0x14044A3B0 (51B)
void CoreBuf_FreeIfOwned_14044A3B0(void** bufSlot) {
    if (reinterpret_cast<const std::int64_t*>(bufSlot)[2] >= 0) {
        sub_14020B190(*bufSlot, g_rawFreeTag_142BEAA68, -6, 0);
        *bufSlot = nullptr;
    }
}

// 0x141152610 (51B)
void CoreBuf_FreeIfOwned_141152610(void** bufSlot) {
    if (reinterpret_cast<const std::int64_t*>(bufSlot)[2] >= 0) {
        sub_14020B190(*bufSlot, g_rawFreeTag_142C26000, -6, 0);
        *bufSlot = nullptr;
    }
}

// 0x1423AB980 (51B)
void CoreBuf_FreeIfOwned_1423AB980(void** bufSlot) {
    if (reinterpret_cast<const std::int64_t*>(bufSlot)[2] >= 0) {
        sub_14020B190(*bufSlot, g_rawFreeTag_142C3C580, -6, 0);
        *bufSlot = nullptr;
    }
}

// 0x142512DA0 (51B)
void CoreBuf_FreeIfOwned_142512DA0(void** bufSlot) {
    if (reinterpret_cast<const std::int64_t*>(bufSlot)[2] >= 0) {
        sub_14020B190(*bufSlot, g_rawFreeTag_142C53118, -6, 0);
        *bufSlot = nullptr;
    }
}
