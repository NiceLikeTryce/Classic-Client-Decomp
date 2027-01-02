#include "wow/ui.h"

extern "C" {
extern int32_t sub_14058F530(void* luaState, int32_t idx); // 0x14058f530
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020c530
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void* sub_14160CC20(const char* name); // 0x14160cc20
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_1424CBC20(void* packet, const void* chan); // 0x1424cbc20
extern void sub_1424CBE40(void* packet, const void* chan); // 0x1424cbe40
extern void sub_1424CC060(void* packet, const void* chan); // 0x1424cc060
extern void sub_1424CBB10(void* packet, const void* chan); // 0x1424cbb10
}

static int32_t UiChannelActionLua(void* L, const char* fnName, void (*fillFn)(void*, const void*)) {
    if (sub_14058F530(L, 1) == 0) {
        char buf[0x200];
        sub_14020C530(buf, sizeof(buf), "Usage: %s(\"channel\")", fnName);
        sub_140591520(L, "%s", buf);
        return 0;
    }
    const char* name = sub_140590920(L, 1, nullptr);
    void* chan = sub_14160CC20(name);
    if (chan != nullptr) {
        uint8_t pkt[0x200];
        fillFn(pkt, chan);
        sub_1402BCD10(pkt);
    }
    return 0;
}

// 0x1415f6ef0 (141B) - Script_DeclineChannelInvite
extern "C" int32_t sub_1415F6EF0(void* L) {
    return UiChannelActionLua(L, "DeclineChannelInvite", &sub_1424CBC20);
}

// 0x1415f7050 (141B) - Script_ListChannelByName
extern "C" int32_t sub_1415F7050(void* L) {
    return UiChannelActionLua(L, "ListChannelByName", &sub_1424CBE40);
}

// 0x1415f7520 (141B) - Script_DisplayChannelOwner
extern "C" int32_t sub_1415F7520(void* L) {
    return UiChannelActionLua(L, "DisplayChannelOwner", &sub_1424CC060);
}

// 0x1415f7fa0 (141B) - Script_ChannelToggleAnnouncements
extern "C" int32_t sub_1415F7FA0(void* L) {
    return UiChannelActionLua(L, "ChannelToggleAnnouncements", &sub_1424CBB10);
}
