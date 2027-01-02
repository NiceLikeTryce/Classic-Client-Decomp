// 0x14177B2A0 (413B) - ScriptGetNewSocketInfo
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140590540(void* L, int32_t b); // 0x140590540
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_1405907D0(void* L); // 0x1405907D0
extern void sub_140590810(void* L, const char* s); // 0x140590810
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1406DB640(void* obj); // 0x1406DB640
extern void sub_140966660(void* L, uint32_t iconFileId); // 0x140966660
extern uint8_t* w98c_item_rec_1409aa4e0(void* list); // 0x1409AB0E0
extern void sub_140C4A3E0(void* link); // 0x140C4A3E0
extern void sub_14132C010(void* item, char* outName, uint32_t cap); // 0x14132C010
extern uint32_t sub_14132C6F0(void* link, uint32_t zero); // 0x14132C6F0
extern uint8_t* sub_14132CD20(void* item, uint64_t* key, uint32_t a, uint32_t b); // 0x14132CD20
extern void sub_14132D010(void* item, void* outLink); // 0x14132D010
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t sub_14177C170(void* socketInfo, uint16_t colorMask, int32_t socketIdx); // 0x14177C170
extern uint8_t g_newSocketGuids_1431B6F10[]; // 0x1431B6F10
extern uint8_t g_socketMgr_1431B6F90[]; // 0x1431B6F90
extern char g_itemSocketFile_1428070F0[]; // 0x1428070F0
extern char g_usageNewSocketInfo_1428071F8[]; // 0x1428071F8
}

namespace {

struct SocketGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(SocketGuid) == 0x10, "SocketGuid");

} // namespace

// 0x14177B2A0 (413B) - ScriptGetNewSocketInfo
extern "C" int32_t ScriptGetNewSocketInfo(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageNewSocketInfo_1428071F8);
        return 0;
    }
    int32_t idx = static_cast<int32_t>(sub_1405915C0(L, 1)) - 1;
    SocketGuid guid{};
    if (static_cast<uint32_t>(idx) < 3u) {
        guid = reinterpret_cast<const SocketGuid*>(g_newSocketGuids_1431B6F10)[idx];
    }
    uint8_t* item = w98a_obj_lookup_141484770(&guid, 2, g_itemSocketFile_1428070F0, 0x1FE);
    if (item) {
        uint64_t enchKey = 1;
        uint8_t* ench = sub_14132CD20(item, &enchKey, 0, 0);
        if (ench) {
            char nameBuf[0x100]{};
            sub_14132C010(item, nameBuf, sizeof(nameBuf));
            uint8_t linkBuf[0x80]{};
            sub_140C4A3E0(linkBuf);
            sub_14132D010(item, linkBuf);
            sub_140590810(L, nameBuf);
            uint32_t icon = sub_14132C6F0(linkBuf, 0);
            sub_140966660(L, icon);
            void* mgr = w98c_item_rec_1409aa4e0(g_socketMgr_1431B6F90);
            uint16_t colorMask = *reinterpret_cast<const uint16_t*>(ench + 0xFC);
            uint8_t match = sub_14177C170(mgr, colorMask, idx);
            sub_140590540(L, match);
            sub_1406DB640(linkBuf);
            return 3;
        }
    }
    sub_1405907D0(L);
    sub_1405907D0(L);
    sub_140590540(L, 0);
    return 3;
}
