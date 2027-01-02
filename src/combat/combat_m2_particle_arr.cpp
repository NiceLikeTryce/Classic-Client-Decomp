// 0x14111AEB0 (386B) - M2InitParticleArray
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void sub_14020F6A0(void* log, const char* fmt, ...); // 0x14020F6A0
extern int32_t sub_1411175D0(uint8_t* base, uint32_t size, void* ctx, void* track, void* state); // 0x1411175D0
extern void* g_m2ErrorLog_142F42B90; // 0x142F42B90
extern char g_m2ErrOff_1427B8FD8[]; // 0x1427B8FD8
extern char g_m2ErrRange_1427B9010[]; // 0x1427B9010
extern char g_m2ErrExt_1427B8590[]; // 0x1427B8590
}

namespace {

struct M2ArrayHdr {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t offsetOrPtrLo;
};
static_assert(sizeof(M2ArrayHdr) == 8, "M2ArrayHdr");

} // namespace

// 0x14111AEB0 (386B) - M2InitParticleArray
extern "C" int32_t M2InitParticleArray(uint8_t* base, uint32_t size, void* ctx, M2ArrayHdr* arr, const uint8_t* state) {
    if (*reinterpret_cast<const int32_t*>(state) == -1 && state[0x40] == 0) {
        uint32_t off = arr->offsetOrPtrLo;
        if (off > size) {
            if (g_m2ErrorLog_142F42B90) {
                sub_14020F6A0(g_m2ErrorLog_142F42B90, g_m2ErrOff_1427B8FD8, off, size);
            }
            return 0;
        }
        uint32_t bytes = static_cast<uint32_t>(arr->count) * 0x1Cu;
        if (bytes + off > size) {
            if (g_m2ErrorLog_142F42B90) {
                sub_14020F6A0(g_m2ErrorLog_142F42B90, g_m2ErrRange_1427B9010, off, bytes, size);
            }
            return 0;
        }
        uintptr_t resolved = (arr->count != 0) ? reinterpret_cast<uintptr_t>(base + off) : 0;
        arr->offsetOrPtrLo = static_cast<uint32_t>(resolved);
        arr->ptrHi = static_cast<uint16_t>(resolved >> 32);
    }

    uint8_t* end = base + size;
    for (uint32_t i = 0; i < arr->count; ++i) {
        uintptr_t ptrVal = (static_cast<uintptr_t>(arr->ptrHi) << 32) | arr->offsetOrPtrLo;
        uint8_t* particle = reinterpret_cast<uint8_t*>(ptrVal + static_cast<uint64_t>(i) * 0x1Cu);
        if (particle > end) {
            if (g_m2ErrorLog_142F42B90) {
                sub_14020F6A0(g_m2ErrorLog_142F42B90, g_m2ErrExt_1427B8590, particle, base, size);
            }
            return 0;
        }
        if (!sub_1411175D0(base, size, ctx, particle + 0x0C, const_cast<uint8_t*>(state))) {
            return 0;
        }
        if (!sub_1411175D0(base, size, ctx, particle + 0x14, const_cast<uint8_t*>(state))) {
            return 0;
        }
    }
    return 1;
}
