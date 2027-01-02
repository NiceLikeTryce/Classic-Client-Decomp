#include "wow/sound.h"

extern "C" {
extern uint8_t g_db2Sound_142ccc7b0[]; // 0x142ccc7b0
extern const char g_emptyStr_1425e1a15[]; // 0x1425e1a15
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern int32_t sub_1405908A0(void* L, int32_t idx); // 0x1405908a0
extern int32_t sub_14058F530(void* L, int32_t idx); // 0x14058f530
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_14132BD00(const char* link); // 0x14132bd00
extern void* sub_141764C80(int32_t id); // 0x141764c80
extern int32_t sub_14132ECF0(void* obj, uint32_t flag); // 0x14132ecf0
extern int32_t sub_14132F010(int32_t id); // 0x14132f010
extern uint8_t* sub_1408638B0(void* db, int32_t id, uint32_t a, void* outRow); // 0x1408638b0
extern void sub_14058FC10(void* L, const char* str); // 0x14058fc10
extern void sub_14058FB00(void* L, int32_t val); // 0x14058fb00
}

// 0x1415b0d00 (197B) - sound_lua_get_item_subclass_name
extern "C" int32_t sub_1415B0D00(void* L) {
    int32_t id = 0;
    if (sub_14058F500(L, 1) != 0) {
        id = sub_1405908A0(L, 1);
    } else if (sub_14058F530(L, 1) != 0) {
        id = sub_14132BD00(sub_140590920(L, 1, nullptr));
    } else {
        return 0;
    }
    void* obj = sub_141764C80(id);
    int32_t key = (obj != nullptr) ? sub_14132ECF0(obj, 0u) : sub_14132F010(id);
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(g_db2Sound_142ccc7b0, key, 0u, &outRow);
    if (row == nullptr) {
        return 0;
    }
    int32_t nameOff = *reinterpret_cast<const int32_t*>(row);
    const char* name = (nameOff != 0) ? reinterpret_cast<const char*>(row + nameOff) : g_emptyStr_1425e1a15;
    sub_14058FC10(L, name);
    sub_14058FB00(L, key);
    return 2;
}
