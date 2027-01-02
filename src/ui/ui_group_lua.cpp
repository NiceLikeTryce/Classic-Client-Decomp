#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern int sub_140590130(void*, int); // 0x140590130
extern void sub_140590540(void*, int32_t); // 0x140590540
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern bool sub_140966510(void*, int); // 0x140966510
extern void sub_140966730(void*, void*, int); // 0x140966730
extern bool sub_141A2D230(const char*, int, void*, uint8_t, uint8_t); // 0x141A2D230
extern uint8_t g_data_1431A7798[]; // 0x1431A7798
extern uint8_t g_data_1431A77A0[]; // 0x1431A77A0
}

namespace wow {

struct Guid128_w321 {
    uint64_t lo;
    uint64_t hi;
};

struct GroupMember_w321 {
    uint32_t pad00;
    uint32_t rank; // +0x04
    uint64_t pad08;
    Guid128_w321 guid; // +0x10
};

struct GroupObj_w321 {
    GroupMember_w321* members[0x28]; // +0x000
    uint8_t           pad140[0x38];
    uint32_t          count;         // +0x178
};
static_assert(offsetof(GroupObj_w321, count) == 0x178, "count");

// 0x1416ADBF0 (248B) - Script_UnitIsGroupAssistant
int Script_UnitIsGroupAssistant_w321(void* luaState) {
    using IsStrFn       = int(__fastcall*)(void*, int);
    using ErrorFn       = void(__fastcall*)(void*, const char*);
    using ToLStrFn      = const char*(__fastcall*)(void*, int, size_t*);
    using ResolveGuidFn = bool(__fastcall*)(const char*, int, Guid128_w321*, uint8_t, uint8_t);
    using PushBoolFn    = void(__fastcall*)(void*, int);

    if (!reinterpret_cast<IsStrFn>(&sub_140590130)(luaState, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: UnitIsGroupAssistant(\"unit\")");
        return 0;
    }

    Guid128_w321 guid{};
    const char* unit = reinterpret_cast<ToLStrFn>(&sub_140591520)(luaState, 1, nullptr);
    int result = 0;
    if (reinterpret_cast<ResolveGuidFn>(&sub_141A2D230)(unit, 0, &guid, 0, 0)) {
        GroupObj_w321* grp = *reinterpret_cast<GroupObj_w321**>(g_data_1431A77A0);
        if (!grp) grp = *reinterpret_cast<GroupObj_w321**>(g_data_1431A7798);
        if (grp) {
            for (uint32_t i = 0; i < grp->count && i < 0x28u; ++i) {
                GroupMember_w321* m = grp->members[i];
                if (m && m->guid.lo == guid.lo && m->guid.hi == guid.hi) {
                    if (m->rank == 1u) {
                        result = 1;
                    }
                    break;
                }
            }
        }
    }
    reinterpret_cast<PushBoolFn>(&sub_140590540)(luaState, result);
    return 1;
}

// 0x1416ADCF0 (269B) - Script_IsGUIDInGroup
int Script_IsGUIDInGroup_w321(void* luaState) {
    using IsGuidFn    = bool(__fastcall*)(void*, int);
    using ErrorFn     = void(__fastcall*)(void*, const char*);
    using ReadGuidFn  = void(__fastcall*)(Guid128_w321*, void*, int);
    using IsNumFn     = int(__fastcall*)(void*, int);
    using ToIntFn     = int(__fastcall*)(void*, int);
    using PushBoolFn  = void(__fastcall*)(void*, int);

    if (!reinterpret_cast<IsGuidFn>(&sub_140966510)(luaState, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: IsGUIDInGroup(guid[, groupType])");
        return 0;
    }

    Guid128_w321 guid{};
    reinterpret_cast<ReadGuidFn>(&sub_140966730)(&guid, luaState, 1);

    auto** slots = reinterpret_cast<GroupObj_w321**>(g_data_1431A7798);
    GroupObj_w321* grp = nullptr;
    if (reinterpret_cast<IsNumFn>(&sub_140590100)(luaState, 2)) {
        int gt = reinterpret_cast<ToIntFn>(&sub_1405914A0)(luaState, 2) - 1;
        if (static_cast<uint32_t>(gt) <= 1u) {
            grp = slots[gt];
        } else {
            grp = slots[1] ? slots[1] : slots[0];
        }
    } else {
        grp = slots[1] ? slots[1] : slots[0];
    }

    int found = 0;
    if (static_cast<uint8_t>(guid.hi >> 0x3A) != 0 && grp) {
        for (uint32_t i = 0; i < grp->count && i < 0x28u; ++i) {
            GroupMember_w321* m = grp->members[i];
            if (m && m->guid.lo == guid.lo && m->guid.hi == guid.hi) {
                found = 1;
                break;
            }
        }
    }
    reinterpret_cast<PushBoolFn>(&sub_140590540)(luaState, found);
    return 1;
}

} // namespace wow
