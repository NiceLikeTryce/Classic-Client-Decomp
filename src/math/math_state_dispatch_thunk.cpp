#include "wow/math.h"
#include <cstdint>

using u8 = std::uint8_t;
using i32 = std::int32_t;

extern "C" {
i32 math_state_get(void* L); // 0x1418B2570
i32 math_lua_resolve(void** outErr, void* L, i32 id, i32 mode, u8 a, u8 b); // 0x140963720
void math_lua_push_err(void* L, const void* err); // 0x140591520
void math_state_apply(i32 val); // 0x1418B20F0
}

// W6F044 math (97B) - Resolve Lua state id and apply
i32 math_state_dispatch(void* L) { // 0x1418B1110 (97B)
    void* err = nullptr;
    i32 res = math_lua_resolve(&err, L, math_state_get(L), 1, 0, 0);
    if (err) {
        math_lua_push_err(L, err);
        res = 0;
    }
    math_state_apply(res);
    return 0;
}
