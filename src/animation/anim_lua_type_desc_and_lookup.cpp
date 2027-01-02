#include "wow/animation.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct AnimLuaArgDesc {
    u8 kind;
    u8 pad01[0x07];
    void* info;
    const char* name;
    u64 extra;
    u32 index;
    u32 pad24;
    u64 reserved;
};

struct AnimLuaArgTable {
    u8 flag;
    u8 pad01[0x07];
    u64 pad08;
    u64 pad10;
    u64 pad18;
    AnimLuaArgDesc entries[8];
};

extern const char g_anim_type_tag_1426e8cd8[];
extern AnimLuaArgTable g_anim_arg_table_142fa3ea0;

extern "C" const char* LuaArg_GetU32TypeName_141437F50(const std::uint32_t* val); // 0x141437F50
extern "C" const char* LuaArg_GetF32TypeName_141437F60(const float* val); // 0x141437F60
extern "C" void* LuaObj_GetExpectedType_1413B5860(void); // 0x1413B5860
extern "C" void* LuaArg_GetVecType_141439860(const void* val); // 0x141439860
extern "C" void* LuaArg_GetObjType_14143EF90(const void* val); // 0x14143EF90
extern "C" const char* TypeInfo_GetName_1402DB5C0(void* info); // 0x1402DB5C0
extern "C" i32 w91b_anim_eval_1413106a0(void* owner, u32 anim, i32 flag, i32 extra, i64* out_ok, void* aux, i32 mode, u64 zero); // 0x1413112A0

// 0x1413AF0F0 (481B) - AnimInitLuaArgTypeTable
AnimLuaArgTable* AnimInitLuaArgTypeTable() {
    AnimLuaArgTable tbl = {};
    tbl.flag = 1;

    u32 uDummy0 = 0;
    u32 uDummy1 = 0;
    float fDummy = 0.0f;
    u64 vDummy[2] = {};
    const void* objDummy = nullptr;

    tbl.entries[0].kind = 1;
    tbl.entries[0].name = LuaArg_GetU32TypeName_141437F50(&uDummy0);
    tbl.entries[0].extra = 0;
    tbl.entries[0].info = const_cast<char*>(g_anim_type_tag_1426e8cd8);

    tbl.entries[1].kind = 1;
    tbl.entries[1].name = TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860());
    tbl.entries[1].extra = 0;
    tbl.entries[1].index = 1;

    tbl.entries[2].kind = 1;
    tbl.entries[2].name = LuaArg_GetU32TypeName_141437F50(&uDummy1);
    tbl.entries[2].extra = 0;
    tbl.entries[2].index = 2;

    tbl.entries[3].kind = 1;
    tbl.entries[3].name = TypeInfo_GetName_1402DB5C0(LuaArg_GetVecType_141439860(vDummy));
    tbl.entries[3].extra = 0;
    tbl.entries[3].index = 3;

    tbl.entries[4].kind = 1;
    tbl.entries[4].name = TypeInfo_GetName_1402DB5C0(LuaArg_GetObjType_14143EF90(objDummy));
    tbl.entries[4].extra = 0;
    tbl.entries[4].index = 4;

    tbl.entries[5].kind = 0;
    tbl.entries[5].name = LuaArg_GetF32TypeName_141437F60(&fDummy);
    tbl.entries[5].extra = 0;

    g_anim_arg_table_142fa3ea0 = tbl;
    return &g_anim_arg_table_142fa3ea0;
}

// 0x1413110F4 (306B) - AnimLookupSlotOrNegOne
i32 AnimLookupSlotOrNegOne(void* mgr, i32 key, i32 allowMissing) {
    if (key == -1) {
        return -1;
    }
    i64 found = 0;
    const i32 res = w91b_anim_eval_1413106a0(mgr, static_cast<u32>(key), 0, 0, &found, nullptr, 5, 0);
    if (allowMissing == 0 && static_cast<i32>(found) == 0) {
        return -1;
    }
    return res;
}

} // namespace wow
