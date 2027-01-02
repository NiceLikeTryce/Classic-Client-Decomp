#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint8_t g_data_142BB8518[]; // 0x142BB8518
extern uint8_t g_data_1431ADD30[]; // 0x1431ADD30
extern uint8_t g_data_1431ADD34[]; // 0x1431ADD34
}

namespace wow {

struct BgQueueNode_w322 {
    uint64_t          pad00;
    BgQueueNode_w322* next;      // +0x08
    uint32_t          id;        // +0x10
    uint8_t           pad14[0x54];
    uint32_t          estWait;   // +0x68
    uint32_t          joinTime;  // +0x6C
};
static_assert(offsetof(BgQueueNode_w322, id) == 0x10, "id");
static_assert(offsetof(BgQueueNode_w322, joinTime) == 0x6C, "joinTime");

// 0x1416CC5B0 (90B) - Script_GetBattlefieldPortExpiration
int Script_GetBattlefieldPortExpiration_w322(void* luaState) {
    using GetTimeFn = uint32_t(__fastcall*)();
    using PushNumFn = void(__fastcall*)(void*, double);

    uint32_t expire = *reinterpret_cast<const uint32_t*>(g_data_1431ADD30);
    double rem = 0.0;
    if (expire != 0) {
        uint32_t now = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
        if (static_cast<int32_t>(now) < static_cast<int32_t>(expire)) {
            rem = static_cast<double>(expire - now);
        }
    }
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(luaState, rem);
    return 1;
}

// 0x1416CC610 (67B) - Script_GetBattlefieldInstanceRunTime
int Script_GetBattlefieldInstanceRunTime_w322(void* luaState) {
    using GetTimeFn = uint32_t(__fastcall*)();
    using PushNumFn = void(__fastcall*)(void*, double);

    uint32_t start = *reinterpret_cast<const uint32_t*>(g_data_1431ADD34);
    double elapsed = 0.0;
    if (start != 0) {
        uint32_t now = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
        elapsed = static_cast<double>(now - start);
    }
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(luaState, elapsed);
    return 1;
}

// 0x1416CC710 (173B) - Script_GetBattlefieldTimeWaited
int Script_GetBattlefieldTimeWaited_w322(void* luaState) {
    using IsNumFn   = int(__fastcall*)(void*, int);
    using ToNumFn   = double(__fastcall*)(void*, int);
    using ErrorFn   = void(__fastcall*)(void*, const char*);
    using GetTimeFn = uint32_t(__fastcall*)();
    using PushNumFn = void(__fastcall*)(void*, double);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(luaState, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: GetBattlefieldTimeWaited(id)");
        return 0;
    }

    uint32_t id = static_cast<uint32_t>(
        static_cast<int>(reinterpret_cast<ToNumFn>(&sub_1405915C0)(luaState, 1)));
    auto* head = *reinterpret_cast<BgQueueNode_w322**>(g_data_142BB8518);
    uintptr_t raw = reinterpret_cast<uintptr_t>(head);
    BgQueueNode_w322* cur = ((raw & 1u) == 0 && raw != 0) ? head : nullptr;
    double waited = 0.0;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (cur->id == id) {
            if (cur->joinTime != 0) {
                uint32_t now = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
                waited = static_cast<double>(now - cur->joinTime);
            }
            break;
        }
        cur = cur->next;
    }
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(luaState, waited);
    return 1;
}

} // namespace wow
