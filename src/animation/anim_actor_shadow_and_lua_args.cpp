#include "wow/animation.h"
#include "wow/types.h"
#include <cmath>
#include <cstdint>

namespace wow {

struct AnimGlobalVec16 {
    u64* data;
    u64 count;
    u64 cap;
};

struct AnimActorShadowHost {
    u8 pad00[0x163C];
    u32 flags163C;    // +0x163C
    u8 pad1640[0x230];
    float* velPtr;    // +0x1870
    u8 pad1878[0x208];
    float* blobPtr;   // +0x1A80
};

struct AnimLuaErrCtx {
    u8 pad00[0x08];
    const char* methodName; // +0x08
    const char** ownerInfo; // +0x10
};

extern u8 g_anim_shadow_pool_142f9ddc0[];
extern const char g_anim_shadow_alloc_tag_142c2acd8[];
extern const char g_anim_free_tag_142be7998[];
extern AnimGlobalVec16 g_anim_vec16_142f9dde8;
extern const float g_anim_shadow_bias_1425e8298;
extern const char g_anim_err_spell_cancel_1427d1d40[];
extern const char g_anim_err_timestamp_1427d1d70[];
extern const char g_anim_err_vec_data_1427d1db0[];

extern "C" void* w96e_pool_alloc_142363620(void* pool, std::int32_t a, const char* file, std::int32_t line, std::int32_t flags); // 0x142363620
extern "C" void w96e_pool_free_142363720(void* pool, void* ptr, u64 a, u64 b); // 0x142363720
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* anim_vec16_alloc_14139af10(AnimGlobalVec16* vec); // 0x14139AF10
extern "C" void w93b_lua_ensure_14058f490(void* L, i32 extra); // 0x14058F490
extern "C" void Lua_Error_14058F7F0(void* L); // 0x14058F7F0
extern "C" std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
extern "C" void Lua_PushFString_1405906B0(void* L, const char* fmt, ...); // 0x1405906B0
extern "C" const char* TypeInfo_GetName_1402DB5C0(void* info); // 0x1402DB5C0
extern "C" void* LuaObj_GetExpectedType_1413B5860(void); // 0x1413B5860
extern "C" i32 actor_lua_read_obj_1413a2200(void* L, i32 idx, void* outObj); // 0x1413A2200
extern "C" i32 actor_lua_read_str_141438c80(void* L, i32 idx, void* outStr); // 0x141438C80
extern "C" const char* actor_lua_type_str_141437f70(const void* val); // 0x141437F70

// 0x14139ABF0 (230B) - AnimActorSetShadowBlobEnabled
void AnimActorSetShadowBlobEnabled(AnimActorShadowHost* host, u8 enable) {
    if (enable) {
        host->flags163C |= (1u << 23);
        if (!host->blobPtr) {
            auto* mem = static_cast<float*>(
                w96e_pool_alloc_142363620(g_anim_shadow_pool_142f9ddc0, 0, g_anim_shadow_alloc_tag_142c2acd8, -2, 1));
            for (int i = 0; i < 12; ++i) {
                mem[i] = 0.0f;
            }
            host->blobPtr = mem;
        }
        if (host->velPtr) {
            const float vx = host->velPtr[3];
            const float vy = host->velPtr[4];
            host->blobPtr[0] = std::sqrt(vx * vx + vy * vy) + g_anim_shadow_bias_1425e8298;
        } else {
            host->blobPtr[0] = 1.0f;
        }
    } else {
        host->flags163C &= ~(1u << 23);
        if (host->blobPtr) {
            w96e_pool_free_142363720(g_anim_shadow_pool_142f9ddc0, host->blobPtr, 0, 0);
            host->blobPtr = nullptr;
        }
    }
}

// 0x14139AD30 (223B) - AnimCompactGlobalVec16
void AnimCompactGlobalVec16() {
    const u64 cap = g_anim_vec16_142f9dde8.cap & 0x7FFFFFFFFFFFFFFFULL;
    if (g_anim_vec16_142f9dde8.count >= cap) {
        return;
    }
    if ((g_anim_vec16_142f9dde8.cap & 0x8000000000000000ULL) != 0) {
        return;
    }
    u64* newBuf = nullptr;
    if (g_anim_vec16_142f9dde8.count != 0) {
        newBuf = static_cast<u64*>(anim_vec16_alloc_14139af10(&g_anim_vec16_142f9dde8));
        for (u64 i = 0; i < g_anim_vec16_142f9dde8.count * 2u; ++i) {
            newBuf[i] = g_anim_vec16_142f9dde8.data[i];
        }
    }
    w57a_SMemFree(g_anim_vec16_142f9dde8.data, g_anim_free_tag_142be7998, -6);
    g_anim_vec16_142f9dde8.data = newBuf;
    g_anim_vec16_142f9dde8.cap = g_anim_vec16_142f9dde8.count & 0x7FFFFFFFFFFFFFFFULL;
}

// 0x1413A75F0 (265B) - AnimLuaValidateSpellCancelArgs
i32 AnimLuaValidateSpellCancelArgs(void* L, const AnimLuaErrCtx* ctx, void* outObj, void* outStr) {
    if (Lua_GetTop_14058FE00(L) != 2) {
        w93b_lua_ensure_14058f490(L, 1);
        Lua_PushFString_1405906B0(L, g_anim_err_spell_cancel_1427d1d40, ctx->ownerInfo[1], ctx->methodName);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    if (actor_lua_read_obj_1413a2200(L, 1, outObj) == 0) {
        w93b_lua_ensure_14058f490(L, 1);
        const char* expected = TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860());
        Lua_PushFString_1405906B0(L, g_anim_err_timestamp_1427d1d70, ctx->ownerInfo[1], ctx->methodName, expected);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    if (actor_lua_read_str_141438c80(L, 2, outStr) == 0) {
        w93b_lua_ensure_14058f490(L, 1);
        Lua_PushFString_1405906B0(L, g_anim_err_vec_data_1427d1db0, ctx->ownerInfo[1], ctx->methodName, actor_lua_type_str_141437f70(outStr));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    return 1;
}

} // namespace wow
