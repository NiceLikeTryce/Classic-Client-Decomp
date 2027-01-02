#include "wow/unit.h"

struct UnitRenderCaps;

extern "C" {
extern void* g_particleBuf_14311e850; // 0x14311e850
extern void* g_particleProgUpd_14311e830; // 0x14311e830
extern void* g_particleProgEmit_14311e838; // 0x14311e838
extern void* g_particleState_14311e858; // 0x14311e858
extern void* g_particleDev_142cb24c0; // 0x142cb24c0
extern UnitRenderCaps* sub_1403E3590(); // 0x1403e3590
extern void* sub_1403E2170(bool flag, uint32_t unused, uint32_t elemSize, uint32_t count, const char* name); // 0x1403e2170
extern void* sub_1403E2F10(uint32_t kind, uint32_t flag, const char* name); // 0x1403e2f10
extern void* sub_1403E4BD0(const void* desc); // 0x1403e4bd0
}

// 0x1414a0740 (184B) - unit_init_particle_gpu_resources
extern "C" void sub_1414A0740() {
    if (reinterpret_cast<const uint8_t*>(sub_1403E3590())[0xad] == 0u) {
        return;
    }
    g_particleBuf_14311e850 = sub_1403E2170(true, 0u, 2u, 0x1fff8u, "CParticleEmitter2_idx");
    g_particleProgUpd_14311e830 = sub_1403E2F10(0x15u, 0u, "ParticleUpdate");
    g_particleProgEmit_14311e838 = sub_1403E2F10(0x14u, 0u, "ParticleEmit");
    uint8_t desc[0x18]{};
    desc[0x00] = 0x16u;
    *reinterpret_cast<uint32_t*>(desc + 0x04) = 1u;
    void* state = sub_1403E4BD0(desc);
    g_particleState_14311e858 = state;
    using BindFn = void (*)(void*, void*, uint32_t);
    (*reinterpret_cast<BindFn* const*>(g_particleDev_142cb24c0))[0x1b](g_particleDev_142cb24c0, state, 0u);
}
