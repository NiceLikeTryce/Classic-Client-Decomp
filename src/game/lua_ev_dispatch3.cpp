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

void lua_ev3_0(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf7711bc1cebb0ff9ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xf7711bc1cebb0ff9ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_1(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x54b7851ca795120bull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x54b7851ca795120bull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_2(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6881468f8844f7a7ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x6881468f8844f7a7ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_3(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9685253cdca2974full, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x9685253cdca2974full, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_4(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5477e8faeafde9a8ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x5477e8faeafde9a8ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_5(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa294ee1cc4330515ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xa294ee1cc4330515ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_6(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7b474d3e18bc0f30ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x7b474d3e18bc0f30ull, p->flag, it->id);
                    int n = push_bool(L, (const bool*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_7(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x7c9458b8aefa95ecull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x7c9458b8aefa95ecull, p->flag, it->id);
                    int n = push_bool(L, (const bool*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_8(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3391558127fbb80aull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x3391558127fbb80aull, p->flag, it->id);
                    int n = push_bool(L, (const bool*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_9(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9699d383da130f45ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x9699d383da130f45ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_obj(L, arg + 8);
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_10(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xee864b55ab8c7391ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xee864b55ab8c7391ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_i32(L, (const int*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 12));
                    n += push_bool(L, (const bool*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_11(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb07b12de839b95ccull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xb07b12de839b95ccull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_12(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xf1bf2eb803bab378ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xf1bf2eb803bab378ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_13(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x32b2c96789f77675ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x32b2c96789f77675ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_14(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x702e5467176f15aeull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x702e5467176f15aeull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    n += push_str(L, (const char* const*)(arg + 8));
                    n += push_str(L, (const char* const*)(arg + 16));
                    n += push_str(L, (const char* const*)(arg + 24));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_15(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xfbb07bbe85640052ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xfbb07bbe85640052ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_16(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2e1386301ade41d1ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x2e1386301ade41d1ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 16));
                    n += push_i32(L, (const int*)(arg + 20));
                    n += push_i32(L, (const int*)(arg + 24));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_17(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x882828fa1d07586eull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x882828fa1d07586eull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_18(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x70b27b8fe1b7de38ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x70b27b8fe1b7de38ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_19(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x5f69c1a0c6e96c31ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x5f69c1a0c6e96c31ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_20(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x166cdd1670d69e25ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x166cdd1670d69e25ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_21(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x6b9b4dfee297f491ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x6b9b4dfee297f491ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_22(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4da5bd5a3e4ce533ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x4da5bd5a3e4ce533ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_23(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xeb6e9e26ae3b9afcull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xeb6e9e26ae3b9afcull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_24(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x0ff81b4414f09637ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x0ff81b4414f09637ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_25(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8b4dfdc4a53c4214ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x8b4dfdc4a53c4214ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_26(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xaa201da6b1327655ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xaa201da6b1327655ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 8));
                    n += push_i32(L, (const int*)(arg + 12));
                    n += push_i32(L, (const int*)(arg + 16));
                    n += push_bool(L, (const bool*)(arg + 20));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_27(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xd7f23c95b47f50fcull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xd7f23c95b47f50fcull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_28(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x0034e45470609d1aull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x0034e45470609d1aull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_obj(L, arg + 8);
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_29(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x139046317aed5764ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x139046317aed5764ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_obj(L, arg + 8);
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_30(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xaa53d4d6f6549c64ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xaa53d4d6f6549c64ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_obj(L, arg + 8);
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_31(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xa038f824c660b81bull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xa038f824c660b81bull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_32(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x216ceac6ab6c5fbfull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x216ceac6ab6c5fbfull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_33(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8175111454ba351full, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x8175111454ba351full, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_34(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x23331dbe887d1f74ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x23331dbe887d1f74ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_35(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xc54401fb10197e4cull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xc54401fb10197e4cull, p->flag, it->id);
                    int n = push_obj(L, arg + 0);
                    n += push_bool(L, (const bool*)(arg + 16));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_36(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1e86bfc081346b04ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x1e86bfc081346b04ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_37(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x2bab0b526ad21af1ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x2bab0b526ad21af1ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_38(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3e5b850195501494ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x3e5b850195501494ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_str(L, (const char* const*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_39(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x170d20150b705606ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x170d20150b705606ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_40(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x653fa07ac3fd6ee2ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x653fa07ac3fd6ee2ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_41(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xcfeb674191bf0aedull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xcfeb674191bf0aedull, p->flag, it->id);
                    int n = push_bool(L, (const bool*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 1));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_42(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x1ab7a232af41e95eull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x1ab7a232af41e95eull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_43(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x31b27341ea483766ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x31b27341ea483766ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_44(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x8c600a66c2971e0full, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x8c600a66c2971e0full, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_45(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xb045ae0862c288d1ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xb045ae0862c288d1ull, p->flag, it->id);
                    int n = push_str(L, (const char* const*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_46(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x9abfdbd145e345bfull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x9abfdbd145e345bfull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_47(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0xe72d666d842907ffull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0xe72d666d842907ffull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_i32(L, (const int*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_48(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x4d1a208d0cbf1335ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x4d1a208d0cbf1335ull, p->flag, it->id);
                    int n = push_bool(L, (const bool*)(arg + 0));
                    n += push_f64(L, (const double*)(arg + 8));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
void lua_ev3_49(EvVec* self, const char* arg) {
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {
        if (ev_should_fire_v(self, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x3fed181c8e282ac9ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, 0x3fed181c8e282ac9ull, p->flag, it->id);
                    int n = push_i32(L, (const int*)(arg + 0));
                    n += push_bool(L, (const bool*)(arg + 4));
                    ev_pcall_wrap(L, n, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
} // namespace wow
