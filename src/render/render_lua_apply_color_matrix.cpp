#include "wow/render.h"

#include <cstdint>

namespace wow {
namespace render {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct Float4 {
    float x;
    float y;
    float z;
    float w;
};

struct ColorMat4 {
    Float4 rows[4];
};

struct MethodNameHolder {
    u8 pad00[0x08];
    const char* name; // +0x08
};

struct BindingDescriptor {
    u8 pad00[0x08];
    const char* className; // +0x08
    const MethodNameHolder* methodHolder; // +0x10
};

using ApplyMatrixFn = void (*)(void* target, const ColorMat4* mat);

extern "C" {
i32 render_lua_gettop(void* luaState); // 0x14058f200
void render_lua_push_context(void* luaState, i32 idx); // 0x14058e890
void render_lua_error_fmt(void* luaState, const char* fmt, const char* method,
                          const char* cls, const char* detail); // 0x14058fab0
void render_lua_pop_error(void* luaState); // 0x14058ebf0
i32 render_lua_get_target(void* luaState, i32 idx, void** outTarget); // 0x1413a72f0
void* render_get_expected_type(void); // 0x141471360
const char* render_type_get_name(void* typeObj); // 0x1402da9c0
void render_color_mat_init(ColorMat4* mat); // 0x1414396f0
i32 render_lua_type(void* luaState, i32 idx); // 0x140590ad0
void* render_color_mat_type(ColorMat4* mat); // 0x141438c70
i32 render_lua_read_mat(void* typeObj, void* luaState, i32 idx,
                        ColorMat4* outMat); // 0x141437c00
extern const ColorMat4 g_identityColorMat; // 0x1425e76e0
extern const char g_errWrongArgCount[]; // 0x1427d1140
extern const char g_errBadTarget[]; // 0x1427d1170
extern const char g_errBadMatrix[]; // 0x1427d11b0
}

} // namespace

// 0x141442DB0 (420B)
extern "C" i32 render_lua_apply_color_matrix(void* luaState, const BindingDescriptor* desc,
                                             ApplyMatrixFn applyFn) {
    ColorMat4 mat = g_identityColorMat;
    if (render_lua_gettop(luaState) != 2) {
        render_lua_push_context(luaState, 1);
        render_lua_error_fmt(luaState, g_errWrongArgCount, desc->methodHolder->name,
                             desc->className, nullptr);
        render_lua_pop_error(luaState);
        return 0;
    }

    void* target = nullptr;
    if (render_lua_get_target(luaState, 1, &target) == 0) {
        render_lua_push_context(luaState, 1);
        const char* typeName = render_type_get_name(render_get_expected_type());
        render_lua_error_fmt(luaState, g_errBadTarget, desc->methodHolder->name,
                             desc->className, typeName);
        render_lua_pop_error(luaState);
        return 0;
    }

    render_color_mat_init(&mat);
    if (render_lua_gettop(luaState) >= 2 && render_lua_type(luaState, 2) == 5) {
        void* matType = render_color_mat_type(&mat);
        if (render_lua_read_mat(matType, luaState, 2, &mat) != 0) {
            ColorMat4 copy = mat;
            applyFn(target, &copy);
            return 0;
        }
    }

    render_lua_push_context(luaState, 1);
    const char* typeName = render_type_get_name(render_color_mat_type(&mat));
    render_lua_error_fmt(luaState, g_errBadMatrix, desc->methodHolder->name,
                         desc->className, typeName);
    render_lua_pop_error(luaState);
    return 0;
}

} // namespace render
} // namespace wow
