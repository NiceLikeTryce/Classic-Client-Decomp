#include "wow/input.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using f32 = float;
using f64 = double;

extern "C" f64 input_lua_to_number(void* luaState, int index); // 0x1405909C0
extern "C" int input_lua_is_number(void* luaState, int index); // 0x14058F500

static f32 ClampUnit(f32 value) {
    if (value < 0.0f) {
        return 0.0f;
    }
    return (value > 1.0f) ? 1.0f : value;
}

static u32 PackChannel(f32 value) {
    return static_cast<u8>(static_cast<int>(value * 255.0f + 0.5f));
}

} // namespace

// 0x140965E70 (364B)
extern "C" int input_lua_read_color_rgba(void* luaState, int startIndex, u32* outColor) {
    const f32 r = ClampUnit(static_cast<f32>(input_lua_to_number(luaState, startIndex)));
    const f32 g = ClampUnit(static_cast<f32>(input_lua_to_number(luaState, startIndex + 1)));
    const f32 b = ClampUnit(static_cast<f32>(input_lua_to_number(luaState, startIndex + 2)));
    int nextIndex = startIndex + 3;

    f32 a = 1.0f;
    if (input_lua_is_number(luaState, nextIndex) != 0) {
        a = ClampUnit(static_cast<f32>(input_lua_to_number(luaState, nextIndex)));
        ++nextIndex;
    }

    const u32 packed = (PackChannel(a) << 24) |
                       (PackChannel(r) << 16) |
                       (PackChannel(g) << 8) |
                       PackChannel(b);
    *outColor = packed;
    return nextIndex;
}
