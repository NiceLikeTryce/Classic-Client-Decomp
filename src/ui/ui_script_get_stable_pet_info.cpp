// 0x14177A6A0 (413B) - Script_GetStablePetInfo  [real=0x14177B2A0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* sub_14132CD20(void* item, uint64_t* outGuid, uint32_t z1, uint32_t z2); // 0x14132CD20
extern void sub_14132C010(void* item, char* outBuf, uint32_t bufSize); // 0x14132C010
extern void sub_140C4A3E0(void* obj); // 0x140C4A3E0
extern void sub_14132D010(void* item, void* outInfo); // 0x14132D010
extern void sub_140590810(void* L, const char* str); // 0x140590810
extern uint32_t sub_14132C6F0(void* info, uint32_t zero); // 0x14132C6F0
extern void sub_140966660(void* L, uint32_t val); // 0x140966660
extern uint8_t* w98c_item_rec_1409aa4e0(void* query); // 0x1409AB0E0
extern uint8_t sub_14177C170(void* rec, uint16_t flags, int32_t slot); // 0x14177C170
extern void sub_140590540(void* L, int32_t val); // 0x140590540
extern void sub_1406DB640(void* info); // 0x1406DB640
extern void sub_1405907D0(void* L); // 0x1405907D0

extern uint64_t g_uiTradeGuids_1431B6E80[6]; // 0x1431B6E80
extern uint8_t g_uiTradeItemQuery_1431B6E98[]; // 0x1431B6E98
extern const char g_uiTradeUsage_1428071F8[]; // 0x1428071F8
extern const char g_uiTradeFile_1427FB050[]; // 0x1427FB050
}

// 0x14177A6A0 (413B) - Script_GetStablePetInfo
extern "C" int32_t Script_GetStablePetInfo(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_uiTradeUsage_1428071F8);
        return 0;
    }

    int32_t slot = static_cast<int32_t>(sub_1405915C0(L, 1)) - 1;
    uint64_t guid[2]{ 0, 0 };
    if (static_cast<uint32_t>(slot) < 3u) {
        guid[0] = g_uiTradeGuids_1431B6E80[slot * 2];
        guid[1] = g_uiTradeGuids_1431B6E80[slot * 2 + 1];
    }

    uint8_t* item = w98a_obj_lookup_141484770(guid, 2u, g_uiTradeFile_1427FB050, 0x1FE);
    if (item) {
        uint64_t key = 1;
        uint8_t* rec = sub_14132CD20(item, &key, 0, 0);
        if (rec) {
            char nameBuf[0x100]{};
            uint8_t infoBuf[0x80]{};
            sub_14132C010(item, nameBuf, 0x100u);
            sub_140C4A3E0(infoBuf);
            sub_14132D010(item, infoBuf);
            sub_140590810(L, nameBuf);
            sub_140966660(L, sub_14132C6F0(infoBuf, 0));
            uint8_t* qrec = w98c_item_rec_1409aa4e0(g_uiTradeItemQuery_1431B6E98);
            uint16_t flags = *reinterpret_cast<const uint16_t*>(rec + 0xFC);
            sub_140590540(L, sub_14177C170(qrec, flags, slot));
            sub_1406DB640(infoBuf);
            return 3;
        }
    }

    sub_1405907D0(L);
    sub_1405907D0(L);
    sub_140590540(L, 0);
    return 3;
}
