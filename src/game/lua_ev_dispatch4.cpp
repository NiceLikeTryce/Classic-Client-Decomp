namespace wow {
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvVec {
    EvNode* data;
    unsigned long long count;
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

void lua_ev4_0(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa49c6bd702b6b574ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xa49c6bd702b6b574ull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_1(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x54a437ac26e7c0dfull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x54a437ac26e7c0dfull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_2(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6d7b94ed608aabecull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x6d7b94ed608aabecull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_3(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb1883f08345b0555ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xb1883f08345b0555ull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_4(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd01f732f29dd143dull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xd01f732f29dd143dull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_5(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x857b2684b927951eull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x857b2684b927951eull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_6(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xaada9d0155762327ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xaada9d0155762327ull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_7(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9a5ac8fa54d9a7acull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x9a5ac8fa54d9a7acull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_8(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3c0b2766f2b27c86ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x3c0b2766f2b27c86ull, p->flag, it->id);
                    int n = 0;
                    n += push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    n += push_str(L, (const char* const*)(arg + 16));
                    n += push_i32(L, (const int*)(arg + 24));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_9(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1f1745ecb51189dcull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x1f1745ecb51189dcull, p->flag, it->id);
                    int n = 0;
                    n += push_bool(L, (const bool*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 1));
                    n += push_bool(L, (const bool*)(arg + 2));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_10(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x47f2ad84f3748006ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x47f2ad84f3748006ull, p->flag, it->id);
                    int n = 0;
                    n += push_bool(L, (const bool*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 1));
                    n += push_bool(L, (const bool*)(arg + 2));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_11(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x16597f0695215ec5ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x16597f0695215ec5ull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 16));
                    n += push_i32(L, (const int*)(arg + 20));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_12(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xffc1cfa71683eabdull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xffc1cfa71683eabdull, p->flag, it->id);
                    int n = 0;
                    n += push_str(L, (const char* const*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 12));
                    n += push_i32(L, (const int*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_13(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x87a3632a69044b4cull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x87a3632a69044b4cull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_14(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3d50c63ab0aca826ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x3d50c63ab0aca826ull, p->flag, it->id);
                    int n = 0;
                    n += push_str(L, (const char* const*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 12));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_15(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x591d485042502badull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x591d485042502badull, p->flag, it->id);
                    int n = 0;
                    n += push_str(L, (const char* const*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 8));
                    n += push_bool(L, (const bool*)(arg + 9));
                    n += push_bool(L, (const bool*)(arg + 10));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_16(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x0003f29369494140ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x0003f29369494140ull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_17(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x585e58785213f8a7ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x585e58785213f8a7ull, p->flag, it->id);
                    int n = 0;
                    n += push_str(L, (const char* const*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 12));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_18(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x70bce1eaaea9da03ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x70bce1eaaea9da03ull, p->flag, it->id);
                    int n = 0;
                    n += push_bool(L, (const bool*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    n += push_str(L, (const char* const*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_19(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x0159b6074812bfd5ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x0159b6074812bfd5ull, p->flag, it->id);
                    int n = 0;
                    n += push_bool(L, (const bool*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 1));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_20(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x010ff4a23e2dc3f9ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x010ff4a23e2dc3f9ull, p->flag, it->id);
                    int n = 0;
                    n += push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_bool(L, (const bool*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_21(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc0b8411a76c3efcfull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xc0b8411a76c3efcfull, p->flag, it->id);
                    int n = 0;
                    n += push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    n += push_obj(L, arg + 16);
                    n += push_i32(L, (const int*)(arg + 32));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_22(EvVec* self, bool arg0, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_b(self, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x626ffdfe7b54c4e3ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0x626ffdfe7b54c4e3ull, arg0, p->flag, it->id);
                    int n = 1;
                    n += push_bool(L, (const bool*)(arg + 0));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_23(EvVec* self, bool arg0, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_b(self, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xccf2a9116587ec98ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xccf2a9116587ec98ull, arg0, p->flag, it->id);
                    int n = 1;
                    n += push_str(L, (const char* const*)(arg + 0));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_24(EvVec* self, bool arg0, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_b(self, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe765ea04be525e81ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xe765ea04be525e81ull, arg0, p->flag, it->id);
                    int n = 1;
                    n += push_str(L, (const char* const*)(arg + 0));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_25(EvVec* self, bool arg0, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_b(self, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa76867d32a411d52ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xa76867d32a411d52ull, arg0, p->flag, it->id);
                    int n = 1;
                    n += push_str(L, (const char* const*)(arg + 0));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev4_26(EvVec* self, bool arg0, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_b(self, arg0, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xac679599af672cc3ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0xac679599af672cc3ull, arg0, p->flag, it->id);
                    int n = 1;
                    n += push_i32(L, (const int*)(arg + 0));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
} // namespace wow
