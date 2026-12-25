// Auto-generated 100.0% exact Lua array pushers (MSVC 14.28.29910)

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

struct LuaCtx { lua_State* L; };

template <unsigned int N>
struct ElemRaw { unsigned char raw[N]; };

template <typename T>
struct VecView { const T* data; unsigned long long size; };

// 0x140ca3630 (220B)
int lua_push_arr_140ca3630(LuaCtx* pL, const VecView<ElemRaw<4>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<4>* it = v->data;
    const ElemRaw<4>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        if (!lua_checkstack(pL->L, 1)) lua_error_str(pL->L, g_oom);
        else lua_pushinteger(pL->L, *reinterpret_cast<const int*>(s + 0) + 1);
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140cdb850 (560B)
int lua_push_arr_140cdb850(LuaCtx* pL, const VecView<ElemRaw<72>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<72>* it = v->data;
    const ElemRaw<72>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 6);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 48));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 49));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 52);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 60);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140cdba80 (188B)
int lua_push_arr_140cdba80(LuaCtx* pL, const VecView<ElemRaw<88>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<88>* it = v->data;
    const ElemRaw<88>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        lua_push_subL_ptr(pL->L, s + 0);
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140d406f0 (485B)
int lua_push_arr_140d406f0(LuaCtx* pL, const VecView<ElemRaw<56>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<56>* it = v->data;
    const ElemRaw<56>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 4);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushinteger(c.L, *reinterpret_cast<const int*>(s + 48) + 1);
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushinteger(c.L, *reinterpret_cast<const unsigned char*>(s + 52));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140d41070 (224B)
int lua_push_arr_140d41070(LuaCtx* pL, const VecView<ElemRaw<4>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<4>* it = v->data;
    const ElemRaw<4>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        if (!lua_checkstack(pL->L, 1)) lua_error_str(pL->L, g_oom);
        else lua_pushnumber(pL->L, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140d91140 (363B)
int lua_push_arr_140d91140(LuaCtx* pL, const VecView<ElemRaw<80>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<80>* it = v->data;
    const ElemRaw<80>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 2);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140d912b0 (236B)
int lua_push_arr_140d912b0(LuaCtx* pL, const VecView<ElemRaw<120>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<120>* it = v->data;
    const ElemRaw<120>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 1);
            const unsigned char* s = it->raw;
            lua_push_sub_ptr(&c.L, s + 0);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140d913a0 (366B)
int lua_push_arr_140d913a0(LuaCtx* pL, const VecView<ElemRaw<48>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<48>* it = v->data;
    const ElemRaw<48>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 2);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 40)));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140d91510 (363B)
int lua_push_arr_140d91510(LuaCtx* pL, const VecView<ElemRaw<80>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<80>* it = v->data;
    const ElemRaw<80>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 2);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140e5cb60 (529B)
int lua_push_arr_140e5cb60(LuaCtx* pL, const VecView<ElemRaw<216>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<216>* it = v->data;
    const ElemRaw<216>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 8);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 40);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 48);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 56);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 64);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 72);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 120);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 168);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140e5cd80 (349B)
int lua_push_arr_140e5cd80(LuaCtx* pL, const VecView<ElemRaw<104>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<104>* it = v->data;
    const ElemRaw<104>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 3);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 8);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 56);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140e5d260 (505B)
int lua_push_arr_140e5d260(LuaCtx* pL, const VecView<ElemRaw<208>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<208>* it = v->data;
    const ElemRaw<208>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 7);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 40);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 88);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 136);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 144);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 152);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 160);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140e5d510 (223B)
int lua_push_arr_140e5d510(LuaCtx* pL, const VecView<ElemRaw<4>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<4>* it = v->data;
    const ElemRaw<4>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        if (!lua_checkstack(pL->L, 1)) lua_error_str(pL->L, g_oom);
        else lua_pushnumber(pL->L, static_cast<double>(*reinterpret_cast<const float*>(s + 0)));
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140e5d5f0 (218B)
int lua_push_arr_140e5d5f0(LuaCtx* pL, const VecView<ElemRaw<1>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<1>* it = v->data;
    const ElemRaw<1>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        if (!lua_checkstack(pL->L, 1)) lua_error_str(pL->L, g_oom);
        else lua_pushboolean(pL->L, *reinterpret_cast<const unsigned char*>(s + 0));
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140eb8ed0 (229B)
int lua_push_arr_140eb8ed0(LuaCtx* pL, const VecView<ElemRaw<4>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<4>* it = v->data;
    const ElemRaw<4>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        if (!lua_checkstack(pL->L, 1)) lua_error_str(pL->L, g_oom);
        else lua_pushnumber(pL->L, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f17ec0 (227B)
int lua_push_arr_140f17ec0(LuaCtx* pL, const VecView<ElemRaw<40>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<40>* it = v->data;
    const ElemRaw<40>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        if (!lua_checkstack(pL->L, 1)) lua_error_str(pL->L, g_oom);
        else lua_pushlstring(pL->L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f237c0 (571B)
int lua_push_arr_140f237c0(LuaCtx* pL, const VecView<ElemRaw<96>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<96>* it = v->data;
    const ElemRaw<96>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 5);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 80));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 84)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 88)));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f62070 (359B)
int lua_push_arr_140f62070(LuaCtx* pL, const VecView<ElemRaw<48>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<48>* it = v->data;
    const ElemRaw<48>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 2);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 40));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f621e0 (487B)
int lua_push_arr_140f621e0(LuaCtx* pL, const VecView<ElemRaw<56>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<56>* it = v->data;
    const ElemRaw<56>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 4);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 40)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 44)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 48));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f623d0 (514B)
int lua_push_arr_140f623d0(LuaCtx* pL, const VecView<ElemRaw<88>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<88>* it = v->data;
    const ElemRaw<88>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 7);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 48);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 50);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 52);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 64);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 80);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f94470 (543B)
int lua_push_arr_140f94470(LuaCtx* pL, const VecView<ElemRaw<88>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<88>* it = v->data;
    const ElemRaw<88>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 6);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 4);
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushstring(c.L, *reinterpret_cast<const cstr*>(s + 16));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushstring(c.L, *reinterpret_cast<const cstr*>(s + 24));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushinteger(c.L, *reinterpret_cast<const int*>(s + 32));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 40);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140f94690 (558B)
int lua_push_arr_140f94690(LuaCtx* pL, const VecView<ElemRaw<80>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<80>* it = v->data;
    const ElemRaw<80>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 6);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 4);
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushstring(c.L, *reinterpret_cast<const cstr*>(s + 16));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushinteger(c.L, *reinterpret_cast<const int*>(s + 24));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushinteger(c.L, *reinterpret_cast<const int*>(s + 28) + 1);
            lua_setfield(c.L, tbl, g_fk);
            lua_push_sub_ptr(&c.L, s + 32);
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140ffec50 (547B)
int lua_push_arr_140ffec50(LuaCtx* pL, const VecView<ElemRaw<88>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<88>* it = v->data;
    const ElemRaw<88>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 5);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 0), *reinterpret_cast<const unsigned long long*>(s + 8));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 40), *reinterpret_cast<const unsigned long long*>(s + 48));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 80));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 81));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushboolean(c.L, *reinterpret_cast<const unsigned char*>(s + 82));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140ffef50 (189B)
int lua_push_arr_140ffef50(LuaCtx* pL, const VecView<ElemRaw<16>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<16>* it = v->data;
    const ElemRaw<16>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        const unsigned char* s = it->raw;
        lua_push_subL_ptr(pL->L, s + 0);
        lua_settable(pL->L, arr);
    }
    return 1;
}
// 0x140fff010 (366B)
int lua_push_arr_140fff010(LuaCtx* pL, const VecView<ElemRaw<48>>* v) {
    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }
    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);
    int idx = 0;
    const ElemRaw<48>* it = v->data;
    const ElemRaw<48>* end = it + v->size;
    for (; it != end; ++it) {
        lua_pushinteger(pL->L, ++idx);
        {
            LuaCtx c = *pL;
            int tbl = lua_createtable_wrap(&c.L, 0, 2);
            const unsigned char* s = it->raw;
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushnumber(c.L, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + 0)));
            lua_setfield(c.L, tbl, g_fk);
            if (!lua_checkstack(c.L, 1)) lua_error_str(c.L, g_oom);
            else lua_pushlstring(c.L, *reinterpret_cast<const cstr*>(s + 8), *reinterpret_cast<const unsigned long long*>(s + 16));
            lua_setfield(c.L, tbl, g_fk);
        }
        lua_settable(pL->L, arr);
    }
    return 1;
}
} // namespace wow
