// Auto-generated 100.0% exact Lua struct table pushers (MSVC 14.28.29910)

namespace wow {
struct lua_State;
extern const char g_oom[];
extern const char g_fk[];
int lua_createtable_wrap(lua_State** pL, int narr, int nrec);
int lua_checkstack(lua_State* L, int n);
void lua_error_str(lua_State* L, const char* msg);
void lua_pushnumber(lua_State* L, double v);
void lua_pushboolean(lua_State* L, int b);
void lua_pushinteger(lua_State* L, int v);
void lua_pushinteger64(lua_State* L, long long v);
void lua_pushstring(lua_State* L, const char* s);
void lua_pushlstring(lua_State* L, const char* s, unsigned long long len);
void lua_pushnil(lua_State* L);
void lua_setfield(lua_State* L, int idx, const char* k);
void lua_settable(lua_State* L, int idx);
int lua_push_sub_ptr(lua_State** pL, const void* s);
int lua_push_sub_u32(lua_State** pL, unsigned int v);
int lua_push_sub_u16(lua_State** pL, unsigned short v);
int lua_push_sub_u8(lua_State** pL, unsigned char v);
int lua_push_sub_u64(lua_State** pL, unsigned long long v);
int lua_push_subL_ptr(lua_State* L, const void* s);
int lua_push_subL_u32(lua_State* L, unsigned int v);
int lua_push_subL_u16(lua_State* L, unsigned short v);
int lua_push_subL_u64(lua_State* L, unsigned long long v);
int lua_push_subL_u8(lua_State* L, unsigned char v);
void lua_push_ext_ptr(lua_State* L, const void* s);
void lua_push_ext_u64(lua_State* L, unsigned long long v);
void lua_push_ext_u32(lua_State* L, unsigned int v);
void lua_push_ext_u16(lua_State* L, unsigned short v);
void lua_push_ext_u8(lua_State* L, unsigned char v);
void lua_push_ext_byval32(lua_State* L, const int* p);
using cstr = const char*;

// 0x140cb0310 (411B)
int lua_push_struct_140cb0310(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 104));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cb7dc0 (350B)
int lua_push_struct_140cb7dc0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned short*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned short*>(s + 6)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd4f80 (256B)
int lua_push_struct_140cd4f80(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 4) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 8) + 1);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd5440 (497B)
int lua_push_struct_140cd5440(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 9);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 104);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 152);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 160);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 208));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 212) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 216), *reinterpret_cast<const unsigned long long*>(s + 224));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd5640 (188B)
int lua_push_struct_140cd5640(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 0) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd5700 (378B)
int lua_push_struct_140cd5700(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 40); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned char*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 64);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd5c20 (271B)
int lua_push_struct_140cd5c20(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd5ee0 (329B)
int lua_push_struct_140cd5ee0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 0) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 12) + 1);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cd6030 (401B)
int lua_push_struct_140cd6030(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 84);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 112)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 120);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cdcc30 (726B)
int lua_push_struct_140cdcc30(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 11);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __tmp = *reinterpret_cast<const int*>(s + 48); lua_push_ext_byval32(pL, &__tmp); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __tmp = *reinterpret_cast<const int*>(s + 52); lua_push_ext_byval32(pL, &__tmp); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 60)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 64)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 68);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 104));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cdcf10 (390B)
int lua_push_struct_140cdcf10(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 49));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 52);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 60);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140cdd2b0 (254B)
int lua_push_struct_140cdd2b0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ce68d0 (512B)
int lua_push_struct_140ce68d0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 28));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 36));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ce6ad0 (643B)
int lua_push_struct_140ce6ad0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 9);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 25));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 26));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 28));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ce6d60 (576B)
int lua_push_struct_140ce6d60(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 25));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 26));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 27));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d066f0 (2124B)
int lua_push_struct_140d066f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 32);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 64)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 68));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 69));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 70));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 71));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 72));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 96)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 100)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 104)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 108));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 109));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 110));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 111));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 112));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 113));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 114));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 116)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 120)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 124));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 128));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 132)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 136)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 140)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d0fe40 (705B)
int lua_push_struct_140d0fe40(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 16), *reinterpret_cast<const unsigned long long*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 56), *reinterpret_cast<const unsigned long long*>(s + 64));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 96), *reinterpret_cast<const unsigned long long*>(s + 104));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 136));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 140)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 144);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d10110 (261B)
int lua_push_struct_140d10110(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 80), *reinterpret_cast<const unsigned long long*>(s + 88));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d2fdb0 (249B)
int lua_push_struct_140d2fdb0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 32);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d57e90 (327B)
int lua_push_struct_140d57e90(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 48) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 52));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d57fe0 (183B)
int lua_push_struct_140d57fe0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d580a0 (129B)
int lua_push_struct_140d580a0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 1);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d58130 (1090B)
int lua_push_struct_140d58130(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 28);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 58));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 59);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 64);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 88);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 96);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 144);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 192);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 200);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 208);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 216);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 264);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 272);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 280);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 288);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 336);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 344);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 352);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 400);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 408);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 416);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 424);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 432);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 480);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 488);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d58580 (265B)
int lua_push_struct_140d58580(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned long long*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned long long*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d58810 (117B)
int lua_push_struct_140d58810(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d58890 (2676B)
int lua_push_struct_140d58890(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 42);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 1));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 2));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 3));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 4));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 5));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 6));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 7));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 9));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 10));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 11));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 12));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 13));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 14));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 15));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 17));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 18));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 19));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 20));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 21));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 22));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 23));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 25));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 26));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 27));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 28));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 29));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 30));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 31));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 33));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 34));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 35));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 36));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 37));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 38));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 39));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d59310 (324B)
int lua_push_struct_140d59310(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 49));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d59460 (189B)
int lua_push_struct_140d59460(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 240);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 736);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d59520 (456B)
int lua_push_struct_140d59520(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 48), *reinterpret_cast<const unsigned long long*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 88));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 89));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned long long*>(s + 96)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140d596f0 (150B)
int lua_push_struct_140d596f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da20d0 (150B)
int lua_push_struct_140da20d0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2170 (191B)
int lua_push_struct_140da2170(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2230 (740B)
int lua_push_struct_140da2230(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 84)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 88)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 92)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 96)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 100)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 104)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 108)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2520 (84B)
int lua_push_struct_140da2520(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 1);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2580 (199B)
int lua_push_struct_140da2580(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2650 (191B)
int lua_push_struct_140da2650(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2710 (595B)
int lua_push_struct_140da2710(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 12));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 13));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 16), *reinterpret_cast<const unsigned long long*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 60)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140da2970 (191B)
int lua_push_struct_140da2970(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140de9fb0 (438B)
int lua_push_struct_140de9fb0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 20));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140df5ce0 (362B)
int lua_push_struct_140df5ce0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 24), *reinterpret_cast<const unsigned long long*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 64)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140df8f80 (262B)
int lua_push_struct_140df8f80(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140df9090 (183B)
int lua_push_struct_140df9090(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140df9150 (262B)
int lua_push_struct_140df9150(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e07bd0 (468B)
int lua_push_struct_140e07bd0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 84)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 88)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 92)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e17f70 (423B)
int lua_push_struct_140e17f70(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e18120 (454B)
int lua_push_struct_140e18120(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 49));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e24aa0 (303B)
int lua_push_struct_140e24aa0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 44);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e24bd0 (225B)
int lua_push_struct_140e24bd0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 44);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e24cc0 (422B)
int lua_push_struct_140e24cc0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 40) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 44));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e24e70 (349B)
int lua_push_struct_140e24e70(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 1));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 2));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 32) + 1);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e24fd0 (315B)
int lua_push_struct_140e24fd0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 17));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e3cec0 (242B)
int lua_push_struct_140e3cec0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 0); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __tmp = *reinterpret_cast<const int*>(s + 4); lua_push_ext_byval32(pL, &__tmp); }
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e3cfc0 (201B)
int lua_push_struct_140e3cfc0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 0); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e439f0 (340B)
int lua_push_struct_140e439f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __tmp = *reinterpret_cast<const int*>(s + 4); lua_push_ext_byval32(pL, &__tmp); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __tmp = *reinterpret_cast<const int*>(s + 8); lua_push_ext_byval32(pL, &__tmp); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e4b250 (557B)
int lua_push_struct_140e4b250(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 9);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 96);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 144);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 192);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 208)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 212));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 213));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e4b480 (582B)
int lua_push_struct_140e4b480(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 88), *reinterpret_cast<const unsigned long long*>(s + 96));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 128), *reinterpret_cast<const unsigned long long*>(s + 136));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 168), *reinterpret_cast<const unsigned long long*>(s + 176));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 208);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 256)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e64ac0 (355B)
int lua_push_struct_140e64ac0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 64);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 72);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 120);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 168);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e64dd0 (117B)
int lua_push_struct_140e64dd0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e64e50 (502B)
int lua_push_struct_140e64e50(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 84)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 88)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 96);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 120);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 144);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e65050 (190B)
int lua_push_struct_140e65050(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e65110 (256B)
int lua_push_struct_140e65110(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 104);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 112);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e65210 (471B)
int lua_push_struct_140e65210(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e653f0 (261B)
int lua_push_struct_140e653f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e65500 (331B)
int lua_push_struct_140e65500(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 88);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 136);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 144);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 152);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 160);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140e780b0 (291B)
int lua_push_struct_140e780b0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 44);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 52));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140eb1db0 (238B)
int lua_push_struct_140eb1db0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 40); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140eb1ea0 (259B)
int lua_push_struct_140eb1ea0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ebc250 (188B)
int lua_push_struct_140ebc250(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const long long*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ebc310 (963B)
int lua_push_struct_140ebc310(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 16);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 32);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 88);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 96);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 104)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 108)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 112)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 116)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 120)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 124)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 128));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 129));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 130));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const long long*>(s + 136)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ebc6e0 (692B)
int lua_push_struct_140ebc6e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 1));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 2));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 3));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 4));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 5));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 6));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 7));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 9));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ecfc30 (621B)
int lua_push_struct_140ecfc30(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 28);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 36);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 44);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 60)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140edbfb0 (258B)
int lua_push_struct_140edbfb0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 16), *reinterpret_cast<const unsigned long long*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140edc280 (324B)
int lua_push_struct_140edc280(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140edc3d0 (259B)
int lua_push_struct_140edc3d0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140edc4e0 (614B)
int lua_push_struct_140edc4e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 0); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __tmp = *reinterpret_cast<const int*>(s + 4); lua_push_ext_byval32(pL, &__tmp); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140edc750 (536B)
int lua_push_struct_140edc750(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140eedc60 (335B)
int lua_push_struct_140eedc60(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140eeddb0 (459B)
int lua_push_struct_140eeddb0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f05010 (501B)
int lua_push_struct_140f05010(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f0b420 (287B)
int lua_push_struct_140f0b420(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 72);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f19440 (202B)
int lua_push_struct_140f19440(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f19510 (352B)
int lua_push_struct_140f19510(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 16); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f197b0 (548B)
int lua_push_struct_140f197b0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 52); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 56), *reinterpret_cast<const unsigned long long*>(s + 64));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 96), *reinterpret_cast<const unsigned long long*>(s + 104));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f199e0 (276B)
int lua_push_struct_140f199e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 40); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f19b00 (668B)
int lua_push_struct_140f19b00(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 48), *reinterpret_cast<const unsigned long long*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 88), *reinterpret_cast<const unsigned long long*>(s + 96));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 128));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 132);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 140)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 144));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 152);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 176));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f19da0 (331B)
int lua_push_struct_140f19da0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f19ef0 (550B)
int lua_push_struct_140f19ef0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 60); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f1a120 (396B)
int lua_push_struct_140f1a120(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f204f0 (646B)
int lua_push_struct_140f204f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 9);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 33));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 36));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f24ab0 (399B)
int lua_push_struct_140f24ab0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 80));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 84)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 88)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f24c40 (262B)
int lua_push_struct_140f24c40(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f2e0f0 (187B)
int lua_push_struct_140f2e0f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f346f0 (683B)
int lua_push_struct_140f346f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 12));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 25));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 26));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 28);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f3f5d0 (1455B)
int lua_push_struct_140f3f5d0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 27);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 4); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 60);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 68);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 76);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 84);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 92);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 100);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 108);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 116);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 124);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 132);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 140);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 148);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f46e10 (1599B)
int lua_push_struct_140f46e10(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 23);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 60)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 64)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 68)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 72)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 76)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 84)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 88)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f47450 (510B)
int lua_push_struct_140f47450(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 9));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 10));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 11));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f47650 (476B)
int lua_push_struct_140f47650(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 4));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 5));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 6));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 7));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f47830 (150B)
int lua_push_struct_140f47830(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f4d270 (183B)
int lua_push_struct_140f4d270(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6d5d0 (363B)
int lua_push_struct_140f6d5d0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 12));
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6d740 (371B)
int lua_push_struct_140f6d740(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 8); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6d8c0 (155B)
int lua_push_struct_140f6d8c0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_subL_ptr(pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6d960 (187B)
int lua_push_struct_140f6d960(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6da20 (329B)
int lua_push_struct_140f6da20(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6e0f0 (781B)
int lua_push_struct_140f6e0f0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 11);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 64));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 72));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_push_ext_ptr(pL, s + 96);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 112)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 116)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 120)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6e400 (359B)
int lua_push_struct_140f6e400(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 50);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 52);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 64);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f6e570 (249B)
int lua_push_struct_140f6e570(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 9));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f95ce0 (385B)
int lua_push_struct_140f95ce0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f95e70 (386B)
int lua_push_struct_140f95e70(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 28) + 1);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 32);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140f99310 (634B)
int lua_push_struct_140f99310(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 49));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 52);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 64);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fa7ee0 (465B)
int lua_push_struct_140fa7ee0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 12);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 20);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fa80c0 (678B)
int lua_push_struct_140fa80c0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 11);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 16);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 28)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 49));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 50));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 52);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fa8370 (986B)
int lua_push_struct_140fa8370(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 15);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 24);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 40)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 44)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 60);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 72)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 76)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 80)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 84));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fba670 (359B)
int lua_push_struct_140fba670(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 1));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fba7e0 (464B)
int lua_push_struct_140fba7e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 24), *reinterpret_cast<const unsigned long long*>(s + 32));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fba9b0 (689B)
int lua_push_struct_140fba9b0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 9);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 48), *reinterpret_cast<const unsigned long long*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 88), *reinterpret_cast<const unsigned long long*>(s + 96));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 128), *reinterpret_cast<const unsigned long long*>(s + 136));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 168), *reinterpret_cast<const unsigned long long*>(s + 176));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 208)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 212)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 216), *reinterpret_cast<const unsigned long long*>(s + 224));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbac70 (805B)
int lua_push_struct_140fbac70(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 11);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 32), *reinterpret_cast<const unsigned long long*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 72)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 76)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 80), *reinterpret_cast<const unsigned long long*>(s + 88));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbafa0 (293B)
int lua_push_struct_140fbafa0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 4);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbb0d0 (609B)
int lua_push_struct_140fbb0d0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 8);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 48), *reinterpret_cast<const unsigned long long*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 88), *reinterpret_cast<const unsigned long long*>(s + 96));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 128)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 132));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 136)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 144), *reinterpret_cast<const unsigned long long*>(s + 152));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbb340 (402B)
int lua_push_struct_140fbb340(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 16), *reinterpret_cast<const unsigned long long*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbb4e0 (687B)
int lua_push_struct_140fbb4e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 1));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 2));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 3));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 48), *reinterpret_cast<const unsigned long long*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 88);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 112)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 116)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 120), *reinterpret_cast<const unsigned long long*>(s + 128));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbb790 (364B)
int lua_push_struct_140fbb790(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbb900 (364B)
int lua_push_struct_140fbb900(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 32)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 36)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbba70 (805B)
int lua_push_struct_140fbba70(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 11);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 4)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 12)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 16), *reinterpret_cast<const unsigned long long*>(s + 24));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 60)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 64)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 68)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 72)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 80), *reinterpret_cast<const unsigned long long*>(s + 88));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbbda0 (460B)
int lua_push_struct_140fbbda0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 1));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 56), *reinterpret_cast<const unsigned long long*>(s + 64));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbbf70 (465B)
int lua_push_struct_140fbbf70(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 48)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 52)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 56)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 64), *reinterpret_cast<const unsigned long long*>(s + 72));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbc150 (414B)
int lua_push_struct_140fbc150(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else { int __zv = *reinterpret_cast<const int*>(s + 0); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 48), *reinterpret_cast<const unsigned long long*>(s + 56));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 88), *reinterpret_cast<const unsigned long long*>(s + 96));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 128));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140fbc410 (191B)
int lua_push_struct_140fbc410(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x140ff23e0 (253B)
int lua_push_struct_140ff23e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 3);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 40));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 41));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x14100e020 (389B)
int lua_push_struct_14100e020(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 80));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 81));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 82));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x14100e480 (448B)
int lua_push_struct_14100e480(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 6);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, *reinterpret_cast<const double*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 8)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 12));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 13));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 14));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + 15));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x14100e640 (154B)
int lua_push_struct_14100e640(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x14100e6e0 (194B)
int lua_push_struct_14100e6e0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 2);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushlstring(pL, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x14103fdc0 (528B)
int lua_push_struct_14103fdc0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 7);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 4) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 8) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushinteger(pL, *reinterpret_cast<const int*>(s + 12) + 1);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 16)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 20)));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x1410404b0 (287B)
int lua_push_struct_1410404b0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 5);
    lua_push_sub_ptr(&pL, s + 0);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 4);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 16));
    lua_setfield(pL, tbl, g_fk);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + 24)));
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
// 0x141040ff0 (404B)
int lua_push_struct_141040ff0(lua_State* L, const unsigned char* s) {
    lua_State* pL = L;
    int tbl = lua_createtable_wrap(&pL, 0, 10);
    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);
    else lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + 0));
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 8);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 40);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 48);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 56);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 72);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 80);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 96);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 98);
    lua_setfield(pL, tbl, g_fk);
    lua_push_sub_ptr(&pL, s + 100);
    lua_setfield(pL, tbl, g_fk);
    return 1;
}
} // namespace wow
