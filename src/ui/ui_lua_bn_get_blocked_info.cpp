// 0x141745950 (218B) - ui_lua_bn_get_blocked_info  [real=0x141745950]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint8_t sub_141938B00();
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_1419342A0();
uint64_t sub_1402DA9C0(void* list);
void* sub_1419455E0(void* list, uint64_t index);
uint32_t sub_141BB4230(void* blockedId);
void sub_14058FBF0(void* luaState, double value);
void sub_141966FC0(void* luaState, uint32_t zeroFlag, void* namePtr);
}

int32_t ui_lua_bn_get_blocked_info(void* luaState) {
    if (!sub_141938B00()) {
        return 0;
    }
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: BNGetBlockedInfo(index)");
        return 0;
    }

    const uint64_t index = static_cast<uint64_t>(
        static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1) - 1.0)));
    if (index >= sub_1402DA9C0(sub_1419342A0())) {
        sub_140591520(luaState, "Invalid index.");
        return 0;
    }

    auto* blocked = static_cast<uint8_t*>(sub_1419455E0(sub_1419342A0(), index));
    if (!blocked) {
        return 0;
    }

    sub_14058FBF0(luaState, static_cast<double>(sub_141BB4230(blocked)));
    sub_141966FC0(luaState, 0u, blocked + 8);
    return 2;
}
