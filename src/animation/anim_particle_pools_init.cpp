// Clean Tier 2 animation reconstruction: ParticleSystem2 typed pool registration.

#include "wow/animation.h"

#include <cstdint>

using namespace wow;

struct ParticlePoolDescriptor {
    const void* vtable;
};

struct ParticlePoolSlot {
    ParticlePoolDescriptor* desc;
    u64 stride;
};

extern const char g_particleSys2File[];        // 0x1427D5C40
extern const void* g_particlePoolVtbl0;        // 0x1427D5BC0
extern const void* g_particlePoolVtbl1;        // 0x1427D5BE0
extern const void* g_particlePoolVtbl2;        // 0x1427D5C00
extern const void* g_particlePoolVtbl3;        // 0x1427D5C20
extern void (*g_particlePoolAtExitFn)();       // 0x1425BDCD0

extern ParticlePoolSlot g_particlePools[5];    // 0x14311F3C0..0x14311F408

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" int atexit(void (*fn)());                                                                  // 0x1404FE934

static inline u32 HashParticleFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

static inline ParticlePoolSlot RegisterPoolSlot(const void* vtbl, u64 stride, i32 lineNo) {
    auto* desc = static_cast<ParticlePoolDescriptor*>(
        w57a_AllocTagged(8, 0x15, g_particleSys2File, HashParticleFile(g_particleSys2File + 1), lineNo, 0));
    desc->vtable = vtbl;
    return {desc, stride};
}

// 0x1401DB420 (551B)
int InitParticleSystem2Pools() {
    g_particlePools[0] = RegisterPoolSlot(&g_particlePoolVtbl0, 0x20, 0x68);
    g_particlePools[1] = RegisterPoolSlot(&g_particlePoolVtbl1, 0x48, 0x69);
    g_particlePools[2] = RegisterPoolSlot(&g_particlePoolVtbl2, 0x40, 0x6A);
    g_particlePools[3] = RegisterPoolSlot(&g_particlePoolVtbl2, 0x40, 0x6B);
    g_particlePools[4] = RegisterPoolSlot(&g_particlePoolVtbl3, 0x50, 0x6C);
    return atexit(g_particlePoolAtExitFn);
}
