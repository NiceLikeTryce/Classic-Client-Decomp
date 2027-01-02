#include "wow/combat.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
extern int32_t sub_14111A2B0(void* arr, uint32_t size, uint32_t a, void* b, void* out); // 0x14111a2b0
extern void* g_combatLogCtx_142F41F90; // 0x142f41f90
}

// 0x141129f90 (180B) - combat_init_extended_particle_array
extern "C" int32_t sub_141129F90(uint8_t* model, uint8_t* particleArray, uint32_t size) {
    uint8_t state[0x48];
    memset(state, 0, sizeof(state));
    *reinterpret_cast<uint32_t*>(state) = 0xffffffffu;
    *reinterpret_cast<uint8_t**>(model + 0x258) = particleArray;
    if (particleArray > particleArray + size) {
        if (g_combatLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(
                g_combatLogCtx_142F41F90,
                "M2InitExtendedParticleArray failure: particleArray(%p) > base(%p) + size(%d)",
                particleArray, particleArray, size);
        }
        return 0;
    }
    const uint32_t extra = *reinterpret_cast<uint32_t*>(model + 0x1d8);
    return sub_14111A2B0(particleArray, size, extra, particleArray, state) != 0 ? 1 : 0;
}
