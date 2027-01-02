#include "wow/unit.h"

namespace {

struct StatNotifyFilterVtable {
    uint8_t pad00[0xD0];
    bool (*shouldSuppress)(void* self, uint32_t a, uint8_t* outFlag);
};

struct StatNotifyFilter {
    StatNotifyFilterVtable* vtable;
};

struct StatNotifyOption {
    uint8_t pad00[0x5C];
    int32_t enabled;
};

struct StatNotifyUnit {
    uint8_t pad00[0x180];
    void* uiContext;
    uint8_t pad188[0x78];
    StatNotifyFilter* filter;
};

} // namespace

// 0x1431718F8
extern void* g_combatTextPrimary_1431718F8;
// 0x1431718F0
extern void* g_combatTextSecondary_1431718F0;

// 0x140962950
extern "C" void sub_140962950(char* dst, size_t size, uint32_t statId);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);
// 0x1409B26D0
extern "C" void sub_1409B26D0(void* uiCtx, uint32_t kind, const char* text,
                              uint32_t flag, const int32_t* amountPtr, const void* color);

// 0x1413e1420 (211B) - unit_notify_stat_change
extern "C" void sub_1413E1420(void* rawUnit, uint32_t arg1, int32_t amount,
                              const void* color, uint32_t statId, uint8_t kindOffset) {
    if (amount == 0) {
        return;
    }
    auto* unit = static_cast<StatNotifyUnit*>(rawUnit);
    uint8_t isSecondary = 0;
    if (unit->filter->vtable->shouldSuppress(unit->filter, arg1, &isSecondary)) {
        return;
    }
    if (static_cast<StatNotifyOption*>(g_combatTextPrimary_1431718F8)->enabled == 0) {
        return;
    }
    if (isSecondary == 0 &&
        static_cast<StatNotifyOption*>(g_combatTextSecondary_1431718F0)->enabled == 0) {
        return;
    }
    char nameBuf[0x20]{};
    char msgBuf[0x20]{};
    sub_140962950(nameBuf, sizeof(nameBuf), statId);
    sub_14020C530(msgBuf, sizeof(msgBuf), "+%s", nameBuf);
    int32_t amtCopy = amount;
    sub_1409B26D0(unit->uiContext, static_cast<uint32_t>(kindOffset) + 9u, msgBuf, 0u, &amtCopy, color);
}
