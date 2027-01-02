#include "wow/unit.h"

extern "C" {
extern int32_t sub_14058E890(void* L, int32_t idx); // 0x14058e890
extern void sub_14058FEF0(void* L, int32_t idx, uint32_t ref); // 0x14058fef0
extern int32_t sub_140590AD0(void* L, int32_t idx); // 0x140590ad0
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020c530
extern void sub_1406D28C0(uint32_t level, const char* msg); // 0x1406d28c0
extern void sub_140590650(void* L, int32_t n); // 0x140590650
extern void sub_1405903D0(void* L, int32_t idx); // 0x1405903d0
extern bool sub_14147BB50(void* env); // 0x14147bb50
}

namespace {

struct EnvCtx {
    uint8_t pad00[0x40];
    uint32_t tableRef;    // 0x40
};

struct CoroutineEnv {
    uint64_t pad00;
    const EnvCtx* ctx;    // 0x08
    uint64_t pad10;
    void* luaState;       // 0x18
};

} // namespace

// 0x14147aed0 (198B) - unit_env_exec_coroutine
extern "C" bool sub_14147AED0(CoroutineEnv* env, int32_t fnRef) {
    void* L = env->luaState;
    sub_14058E890(L, 2);
    sub_14058FEF0(L, -10000, static_cast<uint32_t>(fnRef));
    if (sub_140590AD0(L, -1) != 6) {
        char buf[0x104];
        sub_14020C530(buf, sizeof(buf), "%s",
                      "CEnvironment: Script Error: invalid lua function handle in coroutine execute");
        sub_1406D28C0(3u, buf);
        sub_140590650(L, -2);
        return false;
    }
    sub_14058FEF0(L, -10000, env->ctx->tableRef);
    sub_1405903D0(L, -2);
    return sub_14147BB50(env);
}
