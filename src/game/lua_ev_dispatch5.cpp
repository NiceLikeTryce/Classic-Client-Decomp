namespace wow {
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvVec {
    EvNode* data;
    unsigned long long count;
    void lua_ev5_0(bool arg0, const char* arg);
    void lua_ev5_1(bool arg0, const char* arg);
    void lua_ev5_2(bool arg0, const char* arg);
    void lua_ev5_3(bool arg0, const char* arg);
    void lua_ev5_4(bool arg0, const char* arg);
    void lua_ev5_5(bool arg0, const char* arg);
    void lua_ev5_6(bool arg0, const char* arg);
    void lua_ev5_7(bool arg0, const char* arg);
    void lua_ev5_8(bool arg0, const char* arg);
    void lua_ev5_9(bool arg0, const char* arg);
};
struct EvLuaGuard { unsigned char buf[0x190]; EvLuaGuard(EvVec* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire_v(EvVec* vec, EvNode* it);
extern bool ev_should_fire_b(EvVec* vec, bool arg0, EvNode* it);
extern void* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_void(void* L, unsigned long long hash, unsigned int flag, unsigned long long id);
extern int ev_push_bool(void* L, unsigned long long hash, bool arg0, unsigned int flag, unsigned long long id);
extern void ev_pcall_wrap(void* L, int nargs, int nret);
extern void ev_set_frame(void* L, void* frame);
extern void ev_lua_hook(void* L);
extern int lua_checkstack(void* L, int n);
extern void lua_error_msg(void* L, const char* msg);
extern void lua_pushnumber(void* L, double v);
extern void lua_pushboolean(void* L, int v);
extern void lua_pushstring(void* L, const char* s);
extern void lua_pushobj(void* L, const void* obj);
extern void lua_push_i32_direct(void* L, int v);
extern void lua_push_u32_direct(void* L, unsigned int v);
extern int lua_push_custom(void* L, const void* obj);
extern const char g_oom[];

struct EvLuaCtx {
    void* cur_frame;
    int depth;
    int locked;
    unsigned char pad[0x18];
    void* top_frame;
    int hook;
};
extern EvLuaCtx ev_ctx;

struct EvFrameScope {
    void* saved;
    void* L;
    __forceinline EvFrameScope(void* l, const EvListener* p) : saved(ev_ctx.cur_frame), L(l) {
        if (++ev_ctx.depth && !ev_ctx.locked) {
            void* frame = p->frame;
            ev_set_frame(L, frame);
            void* f2 = p->frame;
            ev_ctx.cur_frame = f2;
            if (f2 && !ev_ctx.top_frame) {
                ev_ctx.top_frame = f2;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
    }
    __forceinline ~EvFrameScope() {
        if (ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, saved);
            ev_ctx.cur_frame = saved;
            if (saved && !ev_ctx.top_frame) {
                ev_ctx.top_frame = saved;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
        if (--ev_ctx.depth <= 0) {
            ev_ctx.depth = 0;
            ev_ctx.top_frame = nullptr;
        }
    }
};

static __forceinline EvListener* ev_skip(EvListener* p, EvListener* end) {
    while (p != end && !p->flag) ++p;
    return p;
}

static __forceinline int push_bool(void* L, const bool* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushboolean(L, *p);
    return 1;
}
static __forceinline int push_i32(void* L, const int* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
static __forceinline int push_u32(void* L, const unsigned int* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
static __forceinline int push_f32(void* L, const float* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
static __forceinline int push_f64(void* L, const double* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, *p);
    return 1;
}
static __forceinline int push_str(void* L, const char* const* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushstring(L, *p);
    return 1;
}
static __forceinline int push_obj(void* L, const void* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushobj(L, p);
    return 1;
}
static __forceinline int push_i32_dir(void* L, const int* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_push_i32_direct(L, *p);
    return 1;
}
static __forceinline int push_u8_num(void* L, const unsigned char* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}

void EvVec::lua_ev5_0(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2a43f1447a58983cull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0x2a43f1447a58983cull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_1(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb3b10faa9f75a32aull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xb3b10faa9f75a32aull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_2(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa6d43ff9b38f55c0ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xa6d43ff9b38f55c0ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_3(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb9c8b2bc379ca772ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xb9c8b2bc379ca772ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_4(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x625a0cd43bf23eb6ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0x625a0cd43bf23eb6ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_5(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe72d8c895016a9b2ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xe72d8c895016a9b2ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_6(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xaf07d590dea3ed8eull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xaf07d590dea3ed8eull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_7(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe8df99071e24f222ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xe8df99071e24f222ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_8(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x11d3979e703988f9ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0x11d3979e703988f9ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void EvVec::lua_ev5_9(bool arg0, const char* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xba67c5f182a15668ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xba67c5f182a15668ull, arg0, p->flag, it->id);
                    int n = 1 + push_obj(L, arg + 0);
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
} // namespace wow
