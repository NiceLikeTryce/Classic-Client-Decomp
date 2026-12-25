// Auto-verified 100.0% exact typed & multi-arg Lua event dispatch handlers (MSVC 14.28.29910).
namespace wow {

struct lua_State;
using cstr = const char*;
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvLuaGuard { unsigned char buf[0x188]; EvLuaGuard(void* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire2(void* vec, EvNode* it);
extern lua_State* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_hdr(lua_State* L, unsigned long long hash, unsigned int flag, unsigned long long id);
extern int lua_checkstack(lua_State* L, int extra);
extern void lua_error_str(lua_State* L, const char* msg);
extern const char g_oom_msg[];
extern void lua_pushstr(lua_State* L, const char* s);
extern void lua_pushlstr(lua_State* L, const char* s, unsigned long long len);
extern void lua_pushbool(lua_State* L, int b);
extern void lua_pushint(lua_State* L, int v);
extern void lua_pushnum(lua_State* L, double v);
extern void lua_pushnil(lua_State* L);
extern int lua_push_u8_ret(lua_State* L, unsigned char v);
extern int lua_push_u32_ret(lua_State* L, unsigned int v);
extern int lua_push_u64_ret(lua_State* L, unsigned long long v);
extern int lua_push_struct(lua_State** pL, const void* arg);
extern void ev_pcall_wrap(lua_State* L, int nargs, int nret);
extern void ev_set_frame(lua_State* L, void* frame);
extern void ev_lua_hook(lua_State* L);

struct EvLuaCtx {
    void* cur_frame;
    int depth;
    int locked;
    unsigned char pad[0x18];
    void* top_frame;
    int hook;
};
extern EvLuaCtx ev_ctx;

struct ListenerIt {
    EvListener* cur;
    EvListener* end;
    inline ListenerIt(EvListener* c, EvListener* e) : cur(c), end(e) {
        if (cur != end) { while (!cur->flag && ++cur != end) {} }
    }
    inline ListenerIt& operator++() {
        ++cur;
        while (cur != end && !cur->flag) ++cur;
        return *this;
    }
    inline bool operator!=(const ListenerIt& o) const { return cur != o.cur; }
};

struct EvFrameScope {
    void* saved;
    lua_State* L;
    __forceinline EvFrameScope(lua_State* l, void* const& frame) : saved(ev_ctx.cur_frame), L(l) {
        if (++ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, frame);
            void* f = frame;
            ev_ctx.cur_frame = f;
            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
        }
    }
    __forceinline ~EvFrameScope() {
        if (ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, saved);
            ev_ctx.cur_frame = saved;
            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
        }
        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
    }
};

struct EvVec {
    EvNode* data;
    unsigned long long count;
    void lua_ev_arg_140c9b9c0(const unsigned char* arg);
    void lua_ev_arg_140c9bea0(const unsigned char* arg);
    void lua_ev_arg_140c9cdd0(const unsigned char* arg);
    void lua_ev_arg_140caa2e0(const unsigned char* arg);
    void lua_ev_arg_140caa570(const unsigned char* arg);
    void lua_ev_arg_140caa800(const unsigned char* arg);
    void lua_ev_arg_140caae40(const unsigned char* arg);
    void lua_ev_arg_140cab560(const unsigned char* arg);
    void lua_ev_arg_140cad6a0(const unsigned char* arg);
    void lua_ev_arg_140cad940(const unsigned char* arg);
    void lua_ev_arg_140cb8f30(const unsigned char* arg);
    void lua_ev_arg_140cbaaa0(const unsigned char* arg);
    void lua_ev_arg_140cbbd60(const unsigned char* arg);
    void lua_ev_arg_140cbc000(const unsigned char* arg);
    void lua_ev_arg_140cbc2a0(const unsigned char* arg);
    void lua_ev_arg_140cbc540(const unsigned char* arg);
    void lua_ev_arg_140cc62c0(const unsigned char* arg);
    void lua_ev_arg_140cdf4c0(const unsigned char* arg);
    void lua_ev_arg_140cdfa10(const unsigned char* arg);
    void lua_ev_arg_140ce08e0(const unsigned char* arg);
    void lua_ev_arg_140cffc30(const unsigned char* arg);
    void lua_ev_arg_140cffec0(const unsigned char* arg);
    void lua_ev_arg_140d00150(const unsigned char* arg);
    void lua_ev_arg_140d00930(const unsigned char* arg);
    void lua_ev_arg_140d00bd0(const unsigned char* arg);
    void lua_ev_arg_140d010b0(const unsigned char* arg);
    void lua_ev_arg_140d017c0(const unsigned char* arg);
    void lua_ev_arg_140d023d0(const unsigned char* arg);
    void lua_ev_arg_140d0cb60(const unsigned char* arg);
    void lua_ev_arg_140d19e20(const unsigned char* arg);
    void lua_ev_arg_140d1a110(const unsigned char* arg);
    void lua_ev_arg_140d1a970(const unsigned char* arg);
    void lua_ev_arg_140d1ac00(const unsigned char* arg);
    void lua_ev_arg_140d25480(const unsigned char* arg);
    void lua_ev_arg_140d376f0(const unsigned char* arg);
    void lua_ev_arg_140d37e00(const unsigned char* arg);
    void lua_ev_arg_140d38e20(const unsigned char* arg);
    void lua_ev_arg_140d390b0(const unsigned char* arg);
    void lua_ev_arg_140d39630(const unsigned char* arg);
    void lua_ev_arg_140d398a0(const unsigned char* arg);
    void lua_ev_arg_140d39b10(const unsigned char* arg);
    void lua_ev_arg_140d39d80(const unsigned char* arg);
    void lua_ev_arg_140d3a040(const unsigned char* arg);
    void lua_ev_arg_140d3a340(const unsigned char* arg);
    void lua_ev_arg_140d3a600(const unsigned char* arg);
    void lua_ev_arg_140d3a900(const unsigned char* arg);
    void lua_ev_arg_140d3b4a0(const unsigned char* arg);
    void lua_ev_arg_140d3b710(const unsigned char* arg);
    void lua_ev_arg_140d3b9f0(const unsigned char* arg);
    void lua_ev_arg_140d3bcb0(const unsigned char* arg);
    void lua_ev_arg_140d3bf70(const unsigned char* arg);
    void lua_ev_arg_140d3c230(const unsigned char* arg);
    void lua_ev_arg_140d3c4f0(const unsigned char* arg);
    void lua_ev_arg_140d3c7b0(const unsigned char* arg);
    void lua_ev_arg_140d3ca70(const unsigned char* arg);
    void lua_ev_arg_140d8e6f0(const unsigned char* arg);
    void lua_ev_arg_140d8ff90(const unsigned char* arg);
    void lua_ev_arg_140d90230(const unsigned char* arg);
    void lua_ev_arg_140de8790(const unsigned char* arg);
    void lua_ev_arg_140de8a20(const unsigned char* arg);
    void lua_ev_arg_140dedf80(const unsigned char* arg);
    void lua_ev_arg_140dee460(const unsigned char* arg);
    void lua_ev_arg_140dee940(const unsigned char* arg);
    void lua_ev_arg_140e1c2a0(const unsigned char* arg);
    void lua_ev_arg_140e1cbf0(const unsigned char* arg);
    void lua_ev_arg_140e1ce80(const unsigned char* arg);
    void lua_ev_arg_140e1d110(const unsigned char* arg);
    void lua_ev_arg_140e1e870(const unsigned char* arg);
    void lua_ev_arg_140e1ee90(const unsigned char* arg);
    void lua_ev_arg_140e1f120(const unsigned char* arg);
    void lua_ev_arg_140e1f3e0(const unsigned char* arg);
    void lua_ev_arg_140e291e0(const unsigned char* arg);
    void lua_ev_arg_140e2c7e0(const unsigned char* arg);
    void lua_ev_arg_140e43e30(const unsigned char* arg);
    void lua_ev_arg_140e440c0(const unsigned char* arg);
    void lua_ev_arg_140e44590(const unsigned char* arg);
    void lua_ev_arg_140e44a70(const unsigned char* arg);
    void lua_ev_arg_140e44f80(const unsigned char* arg);
    void lua_ev_arg_140e45210(const unsigned char* arg);
    void lua_ev_arg_140e454b0(const unsigned char* arg);
    void lua_ev_arg_140e45750(const unsigned char* arg);
    void lua_ev_arg_140e459c0(const unsigned char* arg);
    void lua_ev_arg_140e45c60(const unsigned char* arg);
    void lua_ev_arg_140e5bad0(const unsigned char* arg);
    void lua_ev_arg_140e74a90(const unsigned char* arg);
    void lua_ev_arg_140e74f70(const unsigned char* arg);
    void lua_ev_arg_140e75f10(const unsigned char* arg);
    void lua_ev_arg_140e7a8e0(const unsigned char* arg);
    void lua_ev_arg_140e7d310(const unsigned char* arg);
    void lua_ev_arg_140e7d5a0(const unsigned char* arg);
    void lua_ev_arg_140e7def0(const unsigned char* arg);
    void lua_ev_arg_140e87cc0(const unsigned char* arg);
    void lua_ev_arg_140e88d40(const unsigned char* arg);
    void lua_ev_arg_140e89ff0(const unsigned char* arg);
    void lua_ev_arg_140e8a820(const unsigned char* arg);
    void lua_ev_arg_140ea4ed0(const unsigned char* arg);
    void lua_ev_arg_140eaa7e0(const unsigned char* arg);
    void lua_ev_arg_140eab800(const unsigned char* arg);
    void lua_ev_arg_140eabcd0(const unsigned char* arg);
    void lua_ev_arg_140eabf60(const unsigned char* arg);
    void lua_ev_arg_140eacbf0(const unsigned char* arg);
    void lua_ev_arg_140eb6bb0(const unsigned char* arg);
    void lua_ev_arg_140eb6e90(const unsigned char* arg);
    void lua_ev_arg_140eb7a50(const unsigned char* arg);
    void lua_ev_arg_140eb7d10(const unsigned char* arg);
    void lua_ev_arg_140ec6da0(const unsigned char* arg);
    void lua_ev_arg_140ec7030(const unsigned char* arg);
    void lua_ev_arg_140ec75f0(const unsigned char* arg);
    void lua_ev_arg_140ec78d0(const unsigned char* arg);
    void lua_ev_arg_140ec8800(const unsigned char* arg);
    void lua_ev_arg_140ec8e70(const unsigned char* arg);
    void lua_ev_arg_140ec9100(const unsigned char* arg);
    void lua_ev_arg_140ec9390(const unsigned char* arg);
    void lua_ev_arg_140ec9630(const unsigned char* arg);
    void lua_ev_arg_140ec98d0(const unsigned char* arg);
    void lua_ev_arg_140ec9db0(const unsigned char* arg);
    void lua_ev_arg_140ed2d70(const unsigned char* arg);
    void lua_ev_arg_140ed3250(const unsigned char* arg);
    void lua_ev_arg_140ed3700(const unsigned char* arg);
    void lua_ev_arg_140ef0080(const unsigned char* arg);
    void lua_ev_arg_140ef26a0(const unsigned char* arg);
    void lua_ev_arg_140ef2930(const unsigned char* arg);
    void lua_ev_arg_140ef2bc0(const unsigned char* arg);
    void lua_ev_arg_140ef67e0(const unsigned char* arg);
    void lua_ev_arg_140ef7140(const unsigned char* arg);
    void lua_ev_arg_140f0a3c0(const unsigned char* arg);
    void lua_ev_arg_140f13e30(const unsigned char* arg);
    void lua_ev_arg_140f14760(const unsigned char* arg);
    void lua_ev_arg_140f21460(const unsigned char* arg);
    void lua_ev_arg_140f21940(const unsigned char* arg);
    void lua_ev_arg_140f22940(const unsigned char* arg);
    void lua_ev_arg_140f2bbd0(const unsigned char* arg);
    void lua_ev_arg_140f3d760(const unsigned char* arg);
    void lua_ev_arg_140f3d9f0(const unsigned char* arg);
    void lua_ev_arg_140f45750(const unsigned char* arg);
    void lua_ev_arg_140f49620(const unsigned char* arg);
    void lua_ev_arg_140f498b0(const unsigned char* arg);
    void lua_ev_arg_140f4c290(const unsigned char* arg);
    void lua_ev_arg_140f4c730(const unsigned char* arg);
    void lua_ev_arg_140f4ccc0(const unsigned char* arg);
    void lua_ev_arg_140f4d970(const unsigned char* arg);
    void lua_ev_arg_140f4dc10(const unsigned char* arg);
    void lua_ev_arg_140f4fc90(const unsigned char* arg);
    void lua_ev_arg_140f50240(const unsigned char* arg);
    void lua_ev_arg_140f504e0(const unsigned char* arg);
    void lua_ev_arg_140f50780(const unsigned char* arg);
    void lua_ev_arg_140f5be60(const unsigned char* arg);
    void lua_ev_arg_140f5cd00(const unsigned char* arg);
    void lua_ev_arg_140f5d660(const unsigned char* arg);
    void lua_ev_arg_140f5d900(const unsigned char* arg);
    void lua_ev_arg_140f8f9b0(const unsigned char* arg);
    void lua_ev_arg_140f8fe80(const unsigned char* arg);
    void lua_ev_arg_140f913b0(const unsigned char* arg);
    void lua_ev_arg_140f93ed0(const unsigned char* arg);
    void lua_ev_arg_140f9b270(const unsigned char* arg);
    void lua_ev_arg_140f9d020(const unsigned char* arg);
    void lua_ev_arg_140f9dc60(const unsigned char* arg);
    void lua_ev_arg_140f9ebd0(const unsigned char* arg);
    void lua_ev_arg_140fa4d70(const unsigned char* arg);
    void lua_ev_arg_140fb0d00(const unsigned char* arg);
    void lua_ev_arg_140fcd2b0(const unsigned char* arg);
    void lua_ev_arg_140fcd9c0(const unsigned char* arg);
    void lua_ev_arg_140fcdc50(const unsigned char* arg);
    void lua_ev_arg_140fce910(const unsigned char* arg);
    void lua_ev_arg_140fcecd0(const unsigned char* arg);
    void lua_ev_arg_140feedc0(const unsigned char* arg);
    void lua_ev_arg_140fef270(const unsigned char* arg);
    void lua_ev_arg_140ff5750(const unsigned char* arg);
    void lua_ev_arg_140ff59f0(const unsigned char* arg);
    void lua_ev_arg_140ff5c90(const unsigned char* arg);
    void lua_ev_arg_140ff6650(const unsigned char* arg);
    void lua_ev_arg_140ff6c60(const unsigned char* arg);
    void lua_ev_arg_140ff7590(const unsigned char* arg);
    void lua_ev_arg_140ff7ec0(const unsigned char* arg);
    void lua_ev_arg_140ff8540(const unsigned char* arg);
    void lua_ev_arg_140ff8820(const unsigned char* arg);
    void lua_ev_arg_140ff8b00(const unsigned char* arg);
    void lua_ev_arg_140ff8da0(const unsigned char* arg);
    void lua_ev_arg_140ff9080(const unsigned char* arg);
    void lua_ev_arg_140ff9360(const unsigned char* arg);
    void lua_ev_arg_140ff9650(const unsigned char* arg);
    void lua_ev_arg_140ff9b20(const unsigned char* arg);
    void lua_ev_arg_140ffa2d0(const unsigned char* arg);
    void lua_ev_arg_140ffa560(const unsigned char* arg);
    void lua_ev_arg_140ffa7f0(const unsigned char* arg);
    void lua_ev_arg_140ffb050(const unsigned char* arg);
    void lua_ev_arg_140ffb2e0(const unsigned char* arg);
    void lua_ev_arg_1410397d0(const unsigned char* arg);
    void lua_ev_arg_14103b3f0(const unsigned char* arg);
    void lua_ev_arg_14103b690(const unsigned char* arg);
    void lua_ev_arg_14103b930(const unsigned char* arg);
    void lua_ev_arg_14103bbd0(const unsigned char* arg);
    void lua_ev_arg_14103c0b0(const unsigned char* arg);
};

void EvVec::lua_ev_arg_140c9b9c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x526c8f17d219b9abull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x526c8f17d219b9abull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140c9bea0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc9b67c4d65dbe4fdull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc9b67c4d65dbe4fdull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140c9cdd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd3ef2e7d31b8d611ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xd3ef2e7d31b8d611ull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 8), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140caa2e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xdd2471aea43185d2ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xdd2471aea43185d2ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140caa570(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb079e8ebf3767dfeull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb079e8ebf3767dfeull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140caa800(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x85d185c2af8047d5ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x85d185c2af8047d5ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140caae40(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb4bc631380f55fedull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb4bc631380f55fedull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cab560(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa6a6331efb21675bull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xa6a6331efb21675bull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cad6a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x746dab7853520213ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x746dab7853520213ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cad940(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8aed01d359b15ebcull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x8aed01d359b15ebcull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cb8f30(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf95246bd7ef8c2e9ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf95246bd7ef8c2e9ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cbaaa0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc815df497ed2c428ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc815df497ed2c428ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cbbd60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcd887c1225f59806ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xcd887c1225f59806ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cbc000(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7cf0f310341185f4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x7cf0f310341185f4ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cbc2a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xafd1671dc00a409full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xafd1671dc00a409full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cbc540(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x832946a826105204ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x832946a826105204ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cc62c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6750c9223d366b06ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x6750c9223d366b06ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cdf4c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf928a336ea49f325ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf928a336ea49f325ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); r = 1; }
                if (arg[8]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                    else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 4))); t = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                    else { lua_pushnil(L); t = 1; }
                }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cdfa10(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4d2f6f248b5a445ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x4d2f6f248b5a445ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ce08e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x271b7d1eb571e975ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x271b7d1eb571e975ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cffc30(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb2e0e3e77dd97b3bull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb2e0e3e77dd97b3bull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140cffec0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x251aeba189bacd29ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x251aeba189bacd29ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d00150(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x98c56a1aa7a45906ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x98c56a1aa7a45906ull, li.cur->flag, it->id);
                int nargs;
                if (arg[4]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d00930(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf2ab686e4ba015d1ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf2ab686e4ba015d1ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d00bd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x632f89fa2273f87full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x632f89fa2273f87full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d010b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc5b03e2c73bb9a4bull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc5b03e2c73bb9a4bull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d017c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x82f726bffa3481b5ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x82f726bffa3481b5ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d023d0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8e2b41389497ccc6ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x8e2b41389497ccc6ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d0cb60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5ce42c8cc07bff5full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x5ce42c8cc07bff5full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d19e20(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x58f3c5937188137ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x58f3c5937188137ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d1a110(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8f1a51a42051d1e4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x8f1a51a42051d1e4ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d1a970(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf962caebfd0ce583ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf962caebfd0ce583ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d1ac00(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf8bb643f24c34d58ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf8bb643f24c34d58ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d25480(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe6fefdd2d553e722ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe6fefdd2d553e722ull, li.cur->flag, it->id);
                int nargs;
                if (arg[1]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d376f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd47d30af79583364ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd47d30af79583364ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d37e00(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcd5272de527ea6daull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xcd5272de527ea6daull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d38e20(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf201a8d07463ca00ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf201a8d07463ca00ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d390b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x76f801f5133cd5a3ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x76f801f5133cd5a3ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d39630(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3bda05b9499ea343ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x3bda05b9499ea343ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d398a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x752dc194c2491354ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x752dc194c2491354ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d39b10(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6cb2f507bd0425bull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x6cb2f507bd0425bull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d39d80(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6d7a7ce9ad33f82eull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x6d7a7ce9ad33f82eull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 8))); t = 1; }
                        r += t;
                        ev_pcall_wrap(L, r, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3a040(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xee3b89007b13cc7aull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xee3b89007b13cc7aull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 8))); t = 1; }
                        r += t;
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushint(L, *reinterpret_cast<const unsigned char*>(arg + 12)); t = 1; }
                        r += t;
                        ev_pcall_wrap(L, r, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3a340(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1dca2f33804ee84bull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x1dca2f33804ee84bull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 8))); t = 1; }
                        r += t;
                        ev_pcall_wrap(L, r, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3a600(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb1f588509dc0b221ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xb1f588509dc0b221ull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 8))); t = 1; }
                        r += t;
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 12))); t = 1; }
                        r += t;
                        ev_pcall_wrap(L, r, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3a900(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x265fcd0bc6233ebaull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x265fcd0bc6233ebaull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 8))); t = 1; }
                        r += t;
                        ev_pcall_wrap(L, r, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3b4a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x335c1851f0ab9636ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x335c1851f0ab9636ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3b710(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x35d82fe24ad0b5f4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x35d82fe24ad0b5f4ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushlstr(L, *reinterpret_cast<const cstr*>(arg + 0), *reinterpret_cast<const unsigned long long*>(arg + 8)); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushint(L, *reinterpret_cast<const unsigned char*>(arg + 40)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3b9f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd89cc309ca14f00eull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xd89cc309ca14f00eull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                        else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 8))); t = 1; }
                        r += t;
                        ev_pcall_wrap(L, r, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3bcb0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x96d3e483439d97c4ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x96d3e483439d97c4ull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 8), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3bf70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8117dccb6de2f7e6ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x8117dccb6de2f7e6ull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 8), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3c230(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8bd8b338cc008c2cull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x8bd8b338cc008c2cull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 8), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3c4f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xafadf81ce0166302ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xafadf81ce0166302ull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 8), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3c7b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x91b0fe85b8eb7d07ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x91b0fe85b8eb7d07ull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 8), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d3ca70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x414e1a3e3d70bb55ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x414e1a3e3d70bb55ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140d8e6f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xbcff40445ac58626ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xbcff40445ac58626ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d8ff90(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xbe6ae80ce5b0738eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xbe6ae80ce5b0738eull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushlstr(L, *reinterpret_cast<const cstr*>(arg + 0), *reinterpret_cast<const unsigned long long*>(arg + 8)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140d90230(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x37d5c97f1c4d8f4cull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x37d5c97f1c4d8f4cull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140de8790(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x85aed0b6bc45c8aeull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x85aed0b6bc45c8aeull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140de8a20(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x38513afb4a2c5e72ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x38513afb4a2c5e72ull, li.cur->flag, it->id);
                int nargs;
                if (arg[1]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140dedf80(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1c5383a9cdd7d42aull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x1c5383a9cdd7d42aull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140dee460(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9254b183c42f304ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x9254b183c42f304ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140dee940(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5e60309f1ecca261ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x5e60309f1ecca261ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1c2a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcc36e562556a6c4aull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xcc36e562556a6c4aull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1cbf0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x905a4a0255d0db91ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x905a4a0255d0db91ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1ce80(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x39f315ce31d94634ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x39f315ce31d94634ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1d110(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7a571aca66068637ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x7a571aca66068637ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 8)); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 16)); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 24)); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 32)); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 40)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1e870(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xbfeb9fb9a61c666eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xbfeb9fb9a61c666eull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 4) + 1); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1ee90(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x10a142d22cf19223ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x10a142d22cf19223ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1f120(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x706906724988de54ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x706906724988de54ull, li.cur->flag, it->id);
                int nargs;
                if (arg[8]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e1f3e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd707df8a4ba34aedull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd707df8a4ba34aedull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e291e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x51d6527f492700cdull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x51d6527f492700cdull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e2c7e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe9bb6b06b2b58f76ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe9bb6b06b2b58f76ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e43e30(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xbcefd91631407d33ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xbcefd91631407d33ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e440c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x34877e7673703958ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x34877e7673703958ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e44590(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x156590868588d96cull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x156590868588d96cull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e44a70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4621792048f9d53eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x4621792048f9d53eull, li.cur->flag, it->id);
                int nargs;
                if (arg[4]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e44f80(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2d954cb05d17e2e6ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x2d954cb05d17e2e6ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e45210(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x35ca761aaf1de484ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x35ca761aaf1de484ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e454b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6ec9b57864097248ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x6ec9b57864097248ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e45750(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x72ffc48b21ae20ccull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x72ffc48b21ae20ccull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140e459c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd6c52f209c6bae74ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd6c52f209c6bae74ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e45c60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5f337e34a9c48656ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x5f337e34a9c48656ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e5bad0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x84433ca860ce79f7ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x84433ca860ce79f7ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e74a90(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8f543e9436e07c9ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x8f543e9436e07c9ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e74f70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd52d6918d9199593ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd52d6918d9199593ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e75f10(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2205842081beb832ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x2205842081beb832ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e7a8e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x73e7129dae4b5532ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x73e7129dae4b5532ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e7d310(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb4adc3e4843928c0ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb4adc3e4843928c0ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e7d5a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x89ece6e45f0a55d1ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x89ece6e45f0a55d1ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e7def0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4b9b502cfe80a332ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x4b9b502cfe80a332ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e87cc0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xae6452792c11d8b1ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xae6452792c11d8b1ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e88d40(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9b558dd6e1a65c2aull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x9b558dd6e1a65c2aull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e89ff0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x53758fd8e7077cd8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x53758fd8e7077cd8ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140e8a820(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9e23bc6fa638f075ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x9e23bc6fa638f075ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ea4ed0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x51918fc997bd6d09ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x51918fc997bd6d09ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eaa7e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc9d79068ececd5e8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc9d79068ececd5e8ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eab800(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x156226fb13873b54ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x156226fb13873b54ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eabcd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2a6776590940b745ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x2a6776590940b745ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eabf60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc0ad7e528302c308ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc0ad7e528302c308ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eacbf0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe8a5f7f0ef1d3030ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe8a5f7f0ef1d3030ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eb6bb0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2ec4ae77676caed5ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x2ec4ae77676caed5ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushlstr(L, *reinterpret_cast<const cstr*>(arg + 0), *reinterpret_cast<const unsigned long long*>(arg + 8)); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 40))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eb6e90(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf03c06afdfaa0fb0ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf03c06afdfaa0fb0ull, li.cur->flag, it->id);
                int nargs;
                if (arg[1]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eb7a50(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xbd0954e363c18d9bull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xbd0954e363c18d9bull, li.cur->flag, it->id);
                int nargs;
                if (arg[8]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140eb7d10(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2b561bbb95d2372dull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x2b561bbb95d2372dull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec6da0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf267130cc3eb076ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf267130cc3eb076ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec7030(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9d47f75c9a54419dull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x9d47f75c9a54419dull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec75f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3b05f93e302488a3ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x3b05f93e302488a3ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec78d0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xee91af4b0bf47b8dull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xee91af4b0bf47b8dull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec8800(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd4c4c9c7c083fadeull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd4c4c9c7c083fadeull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 8))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec8e70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x680f285e70db68afull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x680f285e70db68afull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec9100(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7fe7801584048e2bull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x7fe7801584048e2bull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec9390(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf4abba209ae7e2d8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf4abba209ae7e2d8ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec9630(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc496a0f859c0520cull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc496a0f859c0520cull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec98d0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9acbd471e8bbe306ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x9acbd471e8bbe306ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ec9db0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x55c4ec2857abec12ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x55c4ec2857abec12ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ed2d70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x282a183399fec09dull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x282a183399fec09dull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ed3250(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa4341d02293f5db7ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xa4341d02293f5db7ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140ed3700(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x20e7299e74f9317dull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x20e7299e74f9317dull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 8)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ef0080(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x52ad6f3d5037c4d5ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x52ad6f3d5037c4d5ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ef26a0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xea9d9cfa6a623c42ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xea9d9cfa6a623c42ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { int __v = lua_push_u64_ret(L, *reinterpret_cast<const unsigned long long*>(arg + 0)); nargs = __v; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ef2930(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd5c9de879c34fe5full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd5c9de879c34fe5full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { int __v = lua_push_u8_ret(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = __v; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ef2bc0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb2e83c3b87571a56ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb2e83c3b87571a56ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { int __v = lua_push_u8_ret(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = __v; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ef67e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe4b28bc763acced6ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe4b28bc763acced6ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ef7140(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8cee8d32fb015ffbull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x8cee8d32fb015ffbull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f0a3c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xaacfae50f71818b8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xaacfae50f71818b8ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f13e30(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4f48fc8e6177e74bull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x4f48fc8e6177e74bull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140f14760(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe692f640a0a963aeull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xe692f640a0a963aeull, li.cur->flag, it->id);
                        int r, t;
                        r = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + 4), n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140f21460(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3da3fbffabfce6afull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x3da3fbffabfce6afull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f21940(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x10b82c0948a803feull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x10b82c0948a803feull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140f22940(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6e515fd8e2cdcbdaull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x6e515fd8e2cdcbdaull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f2bbd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3ceb7f73efd2473cull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x3ceb7f73efd2473cull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f3d760(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1704480cca486bb8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x1704480cca486bb8ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f3d9f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x861fbc4a3a93ba1eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x861fbc4a3a93ba1eull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f45750(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4afe5aa1959e5defull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x4afe5aa1959e5defull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f49620(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcd1cc7ed371cda11ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xcd1cc7ed371cda11ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f498b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7f4c5b31baaefe97ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x7f4c5b31baaefe97ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f4c290(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5852baf6871ac08full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x5852baf6871ac08full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f4c730(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1684110f5cdd1a91ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x1684110f5cdd1a91ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f4ccc0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa5efa8d1cfb52be5ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xa5efa8d1cfb52be5ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f4d970(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x173602073472faccull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x173602073472faccull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f4dc10(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x99a84b2fbe67e992ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x99a84b2fbe67e992ull, li.cur->flag, it->id);
                int nargs;
                if (arg[4]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                    else { lua_pushnil(L); nargs = 1; }
                }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f4fc90(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x264ad2d56f3c4376ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x264ad2d56f3c4376ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f50240(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x63872507bd0c4e06ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x63872507bd0c4e06ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f504e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcb5fc5fa2af832bbull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xcb5fc5fa2af832bbull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f50780(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x792915104c29ced2ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x792915104c29ced2ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f5be60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x930a306641483a06ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x930a306641483a06ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f5cd00(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1e7a176b54ecdff6ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x1e7a176b54ecdff6ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f5d660(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x20757a142a99e299ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x20757a142a99e299ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f5d900(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x531310ea19c9e8b9ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x531310ea19c9e8b9ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f8f9b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x99f7b0aeea6089a4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x99f7b0aeea6089a4ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f8fe80(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x46fb73c87e031871ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x46fb73c87e031871ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f913b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5dcb25ea29aec4f3ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x5dcb25ea29aec4f3ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f93ed0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7f921baf9dfd15c6ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x7f921baf9dfd15c6ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f9b270(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x85048e273d80df28ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x85048e273d80df28ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f9d020(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6ab7a4aabb8961ecull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x6ab7a4aabb8961ecull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f9dc60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x42f11720afc701b8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x42f11720afc701b8ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140f9ebd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb09a1e252a354997ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb09a1e252a354997ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); r = 1; }
                if (arg[8]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                    else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 4) + 1); t = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                    else { lua_pushnil(L); t = 1; }
                }
                r += t;
                if (arg[16]) {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                    else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 12))); t = 1; }
                } else {
                    if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                    else { lua_pushnil(L); t = 1; }
                }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140fa4d70(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd0f8b683af9c0118ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd0f8b683af9c0118ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140fb0d00(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8a1bc6c93364e25full, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x8a1bc6c93364e25full, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140fcd2b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x71dfecbdc7ed9f1ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x71dfecbdc7ed9f1ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140fcd9c0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4399ee73dd0db994ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x4399ee73dd0db994ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140fcdc50(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc75f2be548b41dd5ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc75f2be548b41dd5ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 4)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140fce910(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb5c02a830329de1eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xb5c02a830329de1eull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 8))); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 12))); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 16))); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 20))); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 24)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140fcecd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7682c16392335138ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x7682c16392335138ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140feedc0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xfe90e3d8d48ce4b4ull, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0xfe90e3d8d48ce4b4ull, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140fef270(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x987ed629c0ba0full, it->id);
            ListenerIt li(items, items + 3), le(items + 3, items + 3);
            if (li != le) {
                lua_State* pL = L;
                do {
                    {
                        void* saved = ev_ctx.cur_frame;
                        if (++ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, li.cur->frame);
                            void* f = li.cur->frame;
                            ev_ctx.cur_frame = f;
                            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        int n = ev_push_hdr(L, 0x987ed629c0ba0full, li.cur->flag, it->id);
                        int nargs = lua_push_struct(&pL, arg + 0);
                        ev_pcall_wrap(L, nargs, n);
                        if (ev_ctx.depth && !ev_ctx.locked) {
                            ev_set_frame(L, saved);
                            ev_ctx.cur_frame = saved;
                            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                        }
                        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
                    }
                    ++li;
                } while (li != le);
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff5750(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe179953a11848ca4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe179953a11848ca4ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff59f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd5955b65a7a1a1dfull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd5955b65a7a1a1dfull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff5c90(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcbbb4e2958a4764dull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xcbbb4e2958a4764dull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 8)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff6650(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x275c6f9194e1a878ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x275c6f9194e1a878ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff6c60(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe7f618cbbe5bca30ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe7f618cbbe5bca30ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff7590(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1391c6f1f68084a4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x1391c6f1f68084a4ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff7ec0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x67cca8b019dd84b4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x67cca8b019dd84b4ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 4))); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushlstr(L, *reinterpret_cast<const cstr*>(arg + 8), *reinterpret_cast<const unsigned long long*>(arg + 16)); t = 1; }
                r += t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushlstr(L, *reinterpret_cast<const cstr*>(arg + 48), *reinterpret_cast<const unsigned long long*>(arg + 56)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff8540(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3e5e837d1f83fa0ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x3e5e837d1f83fa0ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 4)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff8820(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x31ef27f7b2bd48e8ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x31ef27f7b2bd48e8ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushstr(L, *reinterpret_cast<const cstr*>(arg + 8)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff8b00(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x59ebf0650582e4abull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x59ebf0650582e4abull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff8da0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x13f89621e8ccaa0eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x13f89621e8ccaa0eull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 4)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff9080(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd8d82dfe1117a833ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd8d82dfe1117a833ull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 4)); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff9360(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x634ae3ba28ac575eull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x634ae3ba28ac575eull, li.cur->flag, it->id);
                int r, t;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); r = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const unsigned int*>(arg + 0))); r = 1; }
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); t = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 4))); t = 1; }
                ev_pcall_wrap(L, t + r, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff9650(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe522bdf83f8e3ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe522bdf83f8e3ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ff9b20(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x21bdabc0d05aec08ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x21bdabc0d05aec08ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ffa2d0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc1e078e0df1fe907ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc1e078e0df1fe907ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ffa560(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd46d0fbfbe09766full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd46d0fbfbe09766full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ffa7f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2668e339b9c55bb4ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x2668e339b9c55bb4ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ffb050(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe0e10e93a7243172ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xe0e10e93a7243172ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_140ffb2e0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd7926c99e9e444b2ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xd7926c99e9e444b2ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushbool(L, *reinterpret_cast<const unsigned char*>(arg + 0)); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_1410397d0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xdde843ce51d559c3ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xdde843ce51d559c3ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_14103b3f0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf6d686b39aa29dd6ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xf6d686b39aa29dd6ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_14103b690(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc9b37802bdacbb4full, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0xc9b37802bdacbb4full, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_14103b930(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x24e64eb1651c36caull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x24e64eb1651c36caull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_14103bbd0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5f5d853365d85e89ull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x5f5d853365d85e89ull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushnum(L, static_cast<double>(*reinterpret_cast<const int*>(arg + 0))); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}

void EvVec::lua_ev_arg_14103c0b0(const unsigned char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire2(this, it)) {
            lua_State* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6e7cec0e7546e93bull, it->id);
            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {
                void* saved = ev_ctx.cur_frame;
                if (++ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, li.cur->frame);
                    void* f = li.cur->frame;
                    ev_ctx.cur_frame = f;
                    if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                int n = ev_push_hdr(L, 0x6e7cec0e7546e93bull, li.cur->flag, it->id);
                int nargs;
                if (!lua_checkstack(L, 1)) { lua_error_str(L, g_oom_msg); nargs = 0; }
                else { lua_pushint(L, *reinterpret_cast<const int*>(arg + 0) + 1); nargs = 1; }
                ev_pcall_wrap(L, nargs, n);
                if (ev_ctx.depth && !ev_ctx.locked) {
                    ev_set_frame(L, saved);
                    ev_ctx.cur_frame = saved;
                    if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
                }
                if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
            }
        }
    }
}
} // namespace wow
