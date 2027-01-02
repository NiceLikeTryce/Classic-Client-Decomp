#include "wow/ui.h"

namespace {

struct LiquidEnvObj {
    const void* vtable;
    uint8_t flagA;
    uint8_t flagB;
    uint16_t pad0A;
    uint32_t refCount;
    void* owner;
};

struct LiquidHost {
    uint8_t pad00[0x830];
    LiquidEnvObj* cachedEnv;
};

} // namespace

// 0x143247A60
extern uint8_t g_liquidEnvPool_143247A60[];
// 0x1428310F0
extern const void* g_liquidEnvVtbl_1428310F0;

// 0x142362A20
extern "C" void* sub_142362A20(void* a, uint32_t b, const char* c, int32_t d, uint32_t e);
// 0x141A6BDC0
extern "C" void sub_141A6BDC0(void* host, void* env);

// 0x141ac0a90 (207B) - ui_alloc_liquid_environment
extern "C" void* sub_141AC0A90(void* rawHost, bool useCached, uint8_t flagB) {
    static constexpr const char kTypeTag[] = ".?AVCClientLiquidEnvironment@@";
    auto* host = static_cast<LiquidHost*>(rawHost);

    if (useCached) {
        if (host->cachedEnv != nullptr) {
            ++host->cachedEnv->refCount;
            return host->cachedEnv;
        }
        auto* env = static_cast<LiquidEnvObj*>(
            sub_142362A20(g_liquidEnvPool_143247A60, 0, kTypeTag, -2, 1u));
        env->vtable = g_liquidEnvVtbl_1428310F0;
        env->flagA = 0;
        env->flagB = 0;
        env->refCount = 0;
        env->owner = host;
        sub_141A6BDC0(host, env);
        ++env->refCount;
        return env;
    }

    auto* env = static_cast<LiquidEnvObj*>(
        sub_142362A20(g_liquidEnvPool_143247A60, 0, kTypeTag, -2, 1u));
    env->vtable = g_liquidEnvVtbl_1428310F0;
    env->flagA = 0;
    env->flagB = flagB;
    env->refCount = 0;
    env->owner = host;
    ++env->refCount;
    return env;
}
