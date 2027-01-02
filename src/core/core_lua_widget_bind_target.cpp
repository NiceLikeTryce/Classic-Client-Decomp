#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct RawGuid128 {
    std::uint64_t low;
    std::uint64_t high;
};

struct WidgetHandle {
    u8 pad00[0x50];
    RawGuid128 targetGuid; // +0x50
};

struct WidgetWrapper {
    u8 pad00[0x70];
    WidgetHandle* handle; // +0x70
};

struct MethodNameHolder {
    u8 pad00[0x08];
    const char* name; // +0x08
};

extern "C" {
i32 core_lua_gettop(void* luaState); // 0x14058f200
i32 core_lua_checkstack(void* luaState, i32 extra); // 0x14058e890
void core_lua_error_fmt(void* luaState, const char* fmt, const char* method,
                        const char* cls, const char* detail); // 0x14058fab0
void core_lua_pop_error(void* luaState); // 0x14058ebf0
i32 core_lua_read_widget(void* luaState, i32 idx, WidgetWrapper** outObj); // 0x1413a72f0
void* core_widget_get_type(void); // 0x141471360
const char* core_type_get_name(void* typeObj); // 0x1402da9c0
i32 core_lua_read_enum(void* luaState, i32 idx, i32* outVal); // 0x141437f90
const char* core_enum_type_name(const i32* enumPtr); // 0x141437350
void core_widget_bind_guid(WidgetHandle* dst, i32 slotKind,
                           const RawGuid128* guid); // 0x14140f0a0
extern const char* g_bindClassName; // 0x142fadba8
extern const MethodNameHolder* g_bindMethodHolder; // 0x142fadbb0
extern const char g_errCount3[]; // 0x1427d1230
extern const char g_errArg1[]; // 0x1427d1170
extern const char g_errArg2[]; // 0x1427d11b0
extern const char g_errArg3[]; // 0x1427d1260
}

static inline void emitError(void* luaState, const char* fmt, const char* detail) {
    core_lua_checkstack(luaState, 1);
    core_lua_error_fmt(luaState, fmt, g_bindMethodHolder->name, g_bindClassName, detail);
    core_lua_pop_error(luaState);
}

} // namespace

// 0x14144ACB0 (368B)
extern "C" i32 core_lua_widget_bind_target(void* luaState) {
    if (core_lua_gettop(luaState) != 3) {
        emitError(luaState, g_errCount3, nullptr);
        return 0;
    }

    WidgetWrapper* targetObj = nullptr;
    if (core_lua_read_widget(luaState, 1, &targetObj) == 0) {
        emitError(luaState, g_errArg1, core_type_get_name(core_widget_get_type()));
        return 0;
    }

    i32 slotKind = 0;
    if (core_lua_read_enum(luaState, 2, &slotKind) == 0) {
        emitError(luaState, g_errArg2, core_enum_type_name(&slotKind));
        return 0;
    }

    WidgetWrapper* srcObj = nullptr;
    if (core_lua_read_widget(luaState, 3, &srcObj) == 0) {
        emitError(luaState, g_errArg3, core_type_get_name(core_widget_get_type()));
        return 0;
    }

    WidgetHandle* dstHandle = targetObj->handle;
    if (dstHandle != nullptr) {
        RawGuid128 guid = (srcObj != nullptr)
            ? srcObj->handle->targetGuid
            : RawGuid128{0, 0};
        core_widget_bind_guid(dstHandle, slotKind, &guid);
    }
    return 0;
}

} // namespace core
} // namespace wow
