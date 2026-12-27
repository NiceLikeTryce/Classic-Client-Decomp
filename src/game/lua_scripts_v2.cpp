// Auto-verified 100.00% exact WoW Lua C API Script_* matches (Wave 2/3/4, +880B)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17
#include <cstdint>
#include <cstddef>

struct lua_State;
struct Frame { virtual void v0(); virtual const char* get_name(); };
struct UiMgr { char pad[0xec0]; void (*on_invalid)(Frame* f); };
extern UiMgr* g_ui_mgr;
extern const char kUsage[];
extern "C" {
    Frame* get_frame(lua_State* L, int idx);
    bool frame_is_valid(Frame* f);
    void act_v(Frame* f);
    int act_i(Frame* f);
    float act_f(Frame* f);
    void get_rect(Frame* f, float* a, float* b, float* c, float* d);
    int push_4f(lua_State* L, float a, float b, float c, float d);
    int lua_isnumber(lua_State* L, int idx);
    int lua_isstring(lua_State* L, int idx);
    int lua_tointeger(lua_State* L, int idx);
    int lua_toboolean(lua_State* L, int idx);
    double lua_tonumber(lua_State* L, int idx);
    const char* lua_tolstring(lua_State* L, int idx, size_t* len);
    void lua_pushboolean(lua_State* L, int b);
    void lua_pushinteger(lua_State* L, int n);
    void lua_pushnumber(lua_State* L, double n);
    int luaL_error(lua_State* L, const char* fmt, ...);
    int h_ret_i64(lua_State* L, int64_t v);
    int h_int_0();
    int h_int_i32(int32_t v);
    int h_int_str(const char* s);
}

#define CHECK_VALID(f) if (!frame_is_valid(f)) { if (g_ui_mgr->on_invalid) g_ui_mgr->on_invalid(f); return 0; }

extern "C" int sc_uif_act_v(lua_State* L) { Frame* f = get_frame(L, 0); CHECK_VALID(f); act_v(f); return 0; }
extern "C" int sc_uif_rect4(lua_State* L) { Frame* f = get_frame(L, 0); float a, b, c, d; get_rect(f, &a, &b, &c, &d); return push_4f(L, a, b, c, d); }
extern "C" int sc_uif_nv_pni(lua_State* L) { Frame* f = get_frame(L, 0); lua_pushnumber(L, act_i(f)); return 1; }
extern "C" int sc_uif_nv_pnf(lua_State* L) { Frame* f = get_frame(L, 0); lua_pushnumber(L, act_f(f)); return 1; }
extern "C" int sc_lv_n_ti64(lua_State* L) { if (!lua_isnumber(L, 1)) { luaL_error(L, kUsage); return 0; } return h_ret_i64(L, static_cast<int64_t>(lua_tonumber(L, 1))); }
extern "C" int sc_lv_n_v_i32(lua_State* L) { if (!lua_isnumber(L, 1)) { luaL_error(L, kUsage); return 0; } h_int_i32(lua_tointeger(L, 1)); return 0; }
extern "C" int sc_lv_s_pi(lua_State* L) { if (!lua_isstring(L, 1)) { luaL_error(L, kUsage); return 0; } lua_pushinteger(L, h_int_str(lua_tolstring(L, 1, nullptr))); return 1; }
extern "C" int sc_lv_p_ni(lua_State* L) { lua_pushnumber(L, h_int_0()); return 1; }
extern "C" int sc_intnum_1e8(lua_State* L) { Frame* f = get_frame(L, 0); lua_pushnumber(L, *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(f) + 0x1e8)); return 1; }
extern "C" int sc_fltnum_78(lua_State* L) { Frame* f = get_frame(L, 0); lua_pushnumber(L, *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(f) + 0x78)); return 1; }
extern "C" int sc_gb8_70_2(lua_State* L) { Frame* f = get_frame(L, 0); lua_pushboolean(L, (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(f) + 0x70) & 4) != 0); return 1; }
extern "C" int sc_gb8_70_4(lua_State* L) { Frame* f = get_frame(L, 0); lua_pushboolean(L, (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(f) + 0x70) & 16) != 0); return 1; }
extern "C" int sc_sb8_70_4(lua_State* L) {
    Frame* f = get_frame(L, 0);
    uint8_t* p = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(f) + 0x70);
    if (lua_toboolean(L, 2)) *p |= 16; else *p &= ~16;
    return 0;
}
