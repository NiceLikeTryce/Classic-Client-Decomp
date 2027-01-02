#include "wow/core.h"

#include <cstdarg>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreCmdDesc {
    u32 flags;
    u16 pad4;
    u8 kind;
    u8 subKind;
    u32 valA;
    u32 valB;
    u32 tagA;
    u32 tagB;
    u8 pad18[8];
    u64 size;
    u32 mode;
    u8 extra;
    u8 pad2D[3];
};

struct CoreHashBucket {
    u64 cap;
    void** nodes;
    u64 count;
    u64 pad18;
};

struct CoreSsoStr {
    char* ptr;
    u64 len;
    u64 capFlags;
    char inlineBuf[0x10];
};

struct CoreEvtTarget {
    u8 pad0[0x50];
    void* arg;
};

struct CoreMruEntry {
    u64 lo;
    u64 hi;
};

struct CoreMruCache {
    u8 pad0[0xef40];
    CoreMruEntry entries[0x20];
};

struct CoreListLink {
    CoreListLink* next;
    u64 prevTagged;
};

struct CoreLockList {
    u8 pad0[0x18];
    u64 headTagged;
    u8 lock[0x2c];
    volatile i32 count;
};

struct CoreListTarget {
    i32 linkOffset;
    u32 pad4;
    CoreListLink* tail;
};

struct CoreSockEndpoint {
    u8 pad0[8];
    u64 sock;
    u8 pad10[0x10];
    void* userData;
    u8 pad28[0x10];
    u32 addr;
    u16 port;
    u16 pad3E;
    void (*cb)(u32, const u8*, u32, void*, u32, u32, u32*);
};

struct CoreSockAddrIn {
    u16 family;
    u16 port;
    u32 addr;
    u64 zero;
    u8 pad10[0x30];
};

struct CoreByteBuf {
    void* tagA;
    void* tagB;
    u8* data;
    u8* end;
    u8* capEnd;
    u64 defaultCap;
};

struct CoreBigObj {
    void** vtable;
    u8 pad8[0xa8];
    void* owner;
    u8 padB8[8];
    CoreListLink link;
    u8 sub[0x5d0];
};

struct CoreDragCtx {
    u8 pad0[0x18];
    u32 active;
    float anchorX;
    float anchorY;
    u8 pad24[0x70];
    u32 lastTime;
};

struct CoreDragEvent {
    u8 pad0[0x10];
    float x;
    float y;
    u32 pad18;
    u32 time;
    u8 pad20;
    u8 isDown;
};

struct CoreDragRef {
    u8 pad0[0x58];
    float threshold;
};

struct CoreLogCbArg {
    u8 pad0[0x30];
    const char* name;
};

} // namespace

extern "C" {

extern void* g_core_cmd_obj;
extern u32 g_core_tls_slot;
extern u32 g_core_init_guard;
extern u32 g_core_init_counter;
extern u32 g_core_init_id;
extern void* (*g_core_alloc_hook)(u64 size, u32 zero, const char* tag, i32 line, u8 flag);
extern u32 g_core_alloc_mode;
extern void* g_core_log_handle;
extern void* g_core_session_mgr;
extern void* g_core_session_ctx;
extern u8 g_core_tag_hash[];
extern u8 g_core_tag_sso[];
extern CoreHashBucket g_core_hash_tables[4];
extern CoreDragRef* g_core_drag_ref;
extern u8 g_core_input_bind_tbl[];

void* core_cmd_lookup(u8* buf, u32 five);
void* core_cmd_register(CoreCmdDesc* desc, const char* name);
void core_tls_forward(void* a, void* b, u32 id, u32 c, u8 flag, u8 flag2);
void core_once_enter(u32* guard);
void core_once_leave(u32* guard);
void* core_crt_malloc(u64 size);
void* core_crt_realloc(void* p, u64 size);
void core_crt_free(void* p);
void* core_alloc_fallback(const char* tag, i32 line, u64 size);
void core_log_write(void* log, const char* fmt, ...);
void core_log_flush(void* log);
void core_sess_reset_a();
void core_sess_reset_b();
void core_sess_reset_c();
void core_sess_reset_d(void* ptr);
void core_sess_reset_e(void* self);
void core_sess_reset_f();
void core_sess_reset_g();
void core_sess_reset_h();
void core_sess_reset_i(void* self, void* arg);
void core_sess_reset_j();
void core_hash_node_dtor(void* node);
void core_free_tagged(void* p, i32 tag, u64 z, const void* meta);
u8 core_sso_build(void* arg, CoreSsoStr* out);
u32 core_win_tid();
u32 core_win_pid();
u32 core_win_tick();
i32 core_sprintf_hdr(char* dst, const char* fmt, u32 tick, u32 pid, u32 tid);
i32 core_vsprintf_tail(char* dst, u32 cap, const char* fmt, va_list args);
void core_console_out(const char* tag, const char* text);
void core_mru_notify(CoreMruCache* cache, CoreMruEntry* entry, u8 moved);
void core_lock_acquire(void* lock);
void core_lock_release(void* lock);
u16 core_htons(u16 port);
void core_closesocket(u64 sock);
void* core_alloc_zero(u64 count);
void core_big_owner_unreg(void* owner, CoreBigObj* obj, u32 four);
void core_big_sub_dtor(u8* sub);
void core_big_base_dtor(CoreBigObj* obj);
void* core_get_err_mod();
u32 core_win_format_msg(u32 flags, void* mod, u32 code, u32 lang, char* dst, u32 cap, va_list* args);
void core_drag_clear(u32 zero);
void core_drag_lock(u8 a, u8 b);
void core_drag_commit(CoreDragCtx* ctx, u32 time);
i32 core_lua_check_args(void* L, u32 minArgs);
const char* core_lua_tostring(void* L, u32 idx, u32 zero);
void* core_bind_find(u8* tbl, const char* name);
void core_bind_get_name(void* bind, u32 three, char* out, u32 cap, u64 z);
void core_lua_pushstring(void* L, const char* s);
void core_lua_pushnil(void* L);
void core_lua_error(void* L, const char* fmt, ...);

static inline bool core_ptr_valid_m(u64 p) {
    return (p & 1ull) == 0 && p != 0;
}

static inline void core_unlink_link_m(CoreListLink* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    CoreListLink** slot = nullptr;
    if (core_ptr_valid_m(prev)) {
        i32 off = static_cast<i32>(
            reinterpret_cast<u64>(link) -
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(link->next) + 8));
        slot = reinterpret_cast<CoreListLink**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<CoreListLink**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

// 0x14024C700 (real 0x14024D300, 180B)
void core_register_console_cmd() {
    CoreCmdDesc desc;
    std::memset(&desc, 0, sizeof(desc));
    desc.flags = 0x20;
    desc.kind = 4;
    desc.size = 0xa4;
    desc.mode = 0x101;
    desc.extra = 0xc;
    u8 tmp[8] = { 2, 0, 1, 0, 0, 0, 0, 0 };
    void* info = core_cmd_lookup(tmp, 5);
    std::memcpy(&desc.valB, info, 5);
    g_core_cmd_obj = core_cmd_register(&desc, "console");
}

// 0x14027BE60 (real 0x14027CA60, 180B)
void core_tls_once_forward(void* a, void* b, u32 c, u8 flag, u8 flag2) {
    u32 guardVal = 0;
    (void)g_core_tls_slot;
    if (static_cast<i32>(g_core_init_guard) > static_cast<i32>(guardVal)) {
        core_once_enter(&g_core_init_guard);
        if (g_core_init_guard == 0xffffffffu) {
            g_core_init_id = ++g_core_init_counter;
            core_once_leave(&g_core_init_guard);
        }
    }
    core_tls_forward(a, b, g_core_init_id, c, flag, flag2);
}

// 0x14020A330 (real 0x14020AF30, 179B)
void* core_alloc_aligned16(u64 size) {
    if (size == 0) {
        return nullptr;
    }
    if (g_core_alloc_hook != nullptr) {
        void* p = g_core_alloc_hook(size, 0, "aligned16", -1, 0);
        if (p != nullptr) {
            return p;
        }
    }
    u64 aligned = (size + 15ull) & ~15ull;
    if (g_core_alloc_mode == 1) {
        auto* raw = static_cast<u64*>(core_crt_malloc(aligned + 0x10));
        if (raw != nullptr) {
            raw[0] = aligned | 1ull;
            raw[1] = 0;
            u64* user = raw + 2;
            while ((reinterpret_cast<uintptr_t>(user) & 0xfu) != 0) {
                *user++ = 0;
            }
            return user;
        }
    }
    return core_alloc_fallback("aligned16", -1, aligned);
}

// 0x1402BBA90 (real 0x1402BC690, 179B)
void core_session_teardown(u8* self) {
    core_log_write(g_core_log_handle, "session teardown");
    self[0x771] = 0;
    self[0x772] = 0;
    core_sess_reset_a();
    core_sess_reset_b();
    core_sess_reset_c();
    core_sess_reset_d(*reinterpret_cast<void**>(self + 0x410));
    core_sess_reset_e(self);
    core_sess_reset_f();
    core_sess_reset_g();
    core_sess_reset_h();
    if (self[0x770] != 0) {
        self[0x770] = 0;
        core_sess_reset_i(self, self + 0x590);
    } else {
        core_sess_reset_j();
    }
    auto** cbs = *reinterpret_cast<void (***)(u32)>(self + 0x798);
    u64 count = *reinterpret_cast<u64*>(self + 0x7a0);
    for (u64 i = 0; i < count; ++i) {
        cbs[i](1);
    }
}

// 0x14028CE00 (real 0x14028DA00, 177B)
void core_clear_four_hash_tables() {
    for (u32 t = 0; t < 4; ++t) {
        CoreHashBucket* tbl = &g_core_hash_tables[t];
        if (tbl->nodes != nullptr) {
            for (u64 i = 0; i < tbl->cap; ++i) {
                void* cur = tbl->nodes[i];
                while (cur != nullptr) {
                    void* next = *static_cast<void**>(cur);
                    core_hash_node_dtor(static_cast<u8*>(cur) + 0x10);
                    core_free_tagged(cur, -6, 0, g_core_tag_hash);
                    cur = next;
                }
                tbl->nodes[i] = nullptr;
            }
        }
        tbl->count = 0;
    }
}

// 0x1402B5710 (real 0x1402B6310, 177B)
void core_dispatch_sso_event(void* arg) {
    if (g_core_session_mgr == nullptr || g_core_session_ctx == nullptr) {
        return;
    }
    auto* tgt = static_cast<CoreEvtTarget*>(g_core_session_ctx);
    CoreSsoStr str;
    str.ptr = str.inlineBuf;
    str.len = 0;
    str.capFlags = 0x800000000000000fuLL;
    str.inlineBuf[0] = '\0';
    u8 hasStr = core_sso_build(tgt->arg, &str);
    u8 resultBuf[0x18];
    auto* vtbl = *reinterpret_cast<void (***)(void*, u8*, void*, ...)>(g_core_session_mgr);
    if (hasStr != 0) {
        vtbl[14](g_core_session_mgr, resultBuf, &str, arg);
    } else {
        vtbl[15](g_core_session_mgr, resultBuf, arg);
    }
    if ((str.capFlags & 0x8000000000000000uLL) == 0) {
        core_free_tagged(str.ptr, -6, 0, g_core_tag_sso);
    }
}

// 0x1411DB5C0 (real 0x1411DC1C0, 177B)
void core_log_timestamped(const char* fmt, ...) {
    char buf[0x400];
    u32 tick = core_win_tick();
    u32 pid = core_win_pid();
    u32 tid = core_win_tid();
    i32 hdrLen = core_sprintf_hdr(buf, "[%u %u:%u] ", tick, pid, tid);
    va_list args;
    va_start(args, fmt);
    core_vsprintf_tail(buf + hdrLen, static_cast<u32>(sizeof(buf) - hdrLen), fmt, args);
    va_end(args);
    core_console_out("log", buf);
    if (g_core_log_handle != nullptr) {
        core_log_write(g_core_log_handle, "%s", buf);
        core_log_flush(g_core_log_handle);
    }
}

// 0x140209600 (real 0x14020A200, 176B)
void core_emit_banner(void (*emit)(void*, const char*, ...), void* ctx, const char* msg) {
    char rule[0x29];
    std::memset(rule, '=', 0x28);
    rule[0x28] = '\0';
    emit(ctx, "");
    emit(ctx, "%s", rule);
    emit(ctx, "%s", msg);
    emit(ctx, "%s", rule);
    emit(ctx, "");
}

// 0x1402C1CB0 (real 0x1402C28B0, 176B)
void core_mru_touch(CoreMruCache* cache, const CoreMruEntry* entry) {
    u32 found = 0;
    for (; found < 0x20; ++found) {
        if (cache->entries[found].lo == entry->lo && cache->entries[found].hi == entry->hi) {
            break;
        }
    }
    CoreMruEntry* last = &cache->entries[0x1f];
    if (last->lo != 0 || last->hi != 0) {
        core_mru_notify(cache, last, 0);
    }
    u32 shiftCount = (found < 0x1f) ? found : 0x1f;
    if (shiftCount > 0) {
        std::memmove(&cache->entries[1], &cache->entries[0], shiftCount * sizeof(CoreMruEntry));
    }
    cache->entries[0] = *entry;
    core_mru_notify(cache, &cache->entries[0], 1);
}

// 0x1411E0430 (real 0x1411E1030, 176B)
CoreListTarget* core_lock_list_drain(CoreLockList* list, CoreListTarget* out) {
    core_lock_acquire(list->lock);
    for (;;) {
        u64 head = list->headTagged;
        if (!core_ptr_valid_m(head)) {
            break;
        }
        auto* link = reinterpret_cast<CoreListLink*>(head + list->lock[0]);
        (void)link;
        auto* nodeLink = reinterpret_cast<CoreListLink*>(head + out->linkOffset);
        core_unlink_link_m(nodeLink);
        nodeLink->next = out->tail;
        nodeLink->prevTagged = out->tail->prevTagged;
        out->tail->prevTagged = head;
        out->tail = nodeLink;
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&list->count));
    }
    core_lock_release(list->lock);
    return out;
}

// 0x1411D8810 (real 0x1411D9410, 175B)
void core_sock_notify_and_close(CoreSockEndpoint* ep) {
    CoreSockAddrIn addr;
    std::memset(&addr, 0, sizeof(addr));
    addr.family = 2;
    addr.port = core_htons(ep->port);
    addr.addr = ep->addr;
    if (ep->cb != nullptr) {
        u32 status = 0;
        ep->cb(0, reinterpret_cast<const u8*>(&addr), 3, ep->userData, 0, 0, &status);
    }
    if (ep->sock != 0xffffffffffffffffuLL) {
        core_closesocket(ep->sock);
        ep->sock = 0xffffffffffffffffuLL;
    }
}

// 0x140287390 (real 0x140287F90, 173B)
void core_byte_buf_reserve(CoreByteBuf* buf, u64 needed) {
    u64 newCap = 0;
    if (buf->data == nullptr) {
        if (buf->tagA == nullptr) {
            void* tag = core_alloc_zero(1);
            buf->tagA = tag;
            buf->tagB = tag;
        }
        newCap = buf->defaultCap;
    } else {
        u64 curCap = static_cast<u64>(buf->capEnd - buf->data);
        newCap = curCap + ((curCap + 1) >> 1);
    }
    u64 used = static_cast<u64>(buf->end - buf->data);
    u64 target = used + needed;
    if (newCap < target) {
        newCap = target;
    }
    u8* next = nullptr;
    if (newCap == 0) {
        core_crt_free(buf->data);
    } else {
        next = static_cast<u8*>(core_crt_realloc(buf->data, newCap));
    }
    buf->data = next;
    buf->end = next + used;
    buf->capEnd = next + newCap;
}

// 0x1411D4AD0 (real 0x1411D56D0, 173B)
CoreBigObj* core_big_obj_dtor(CoreBigObj* obj, u32 flags) {
    obj->vtable = nullptr;
    core_big_owner_unreg(obj->owner, obj, 4);
    core_big_sub_dtor(obj->sub);
    core_unlink_link_m(&obj->link);
    core_big_base_dtor(obj);
    if ((flags & 1u) != 0) {
        core_free_tagged(obj, 0, 0, nullptr);
    }
    return obj;
}

// 0x1402017D0 (real 0x1402023D0, 171B)
u8 core_format_win_err(u32 code, char* dst, u32 cap, ...) {
    void* mod = core_get_err_mod();
    dst[0] = '\0';
    u32 flags = (mod != nullptr) ? 0x800u : 0x1000u;
    u32 fac = code & 0x7fff0000u;
    if (static_cast<i32>(code) >= 0 || ((fac - 0x05100000u) & 0xfffcffffu) != 0 || fac == 0x05130000u) {
        flags |= 0x200u;
    }
    va_list args;
    va_start(args, cap);
    va_list copy = args;
    u32 n = core_win_format_msg(flags, mod, code, 0x409, dst, cap, &copy);
    va_end(args);
    return (n != 0) ? 1u : 0u;
}

// 0x14026DCA0 (real 0x14026E8A0, 170B)
u8 core_drag_check_debounce(CoreDragCtx* ctx, const CoreDragEvent* ev) {
    if (ev->isDown == 0) {
        return 0;
    }
    if (ctx->lastTime != 0 && static_cast<i32>(ev->time - ctx->lastTime) < 200) {
        return 0;
    }
    core_drag_clear(0);
    core_drag_lock(0, 0);
    if (ctx->active == 0) {
        return 0;
    }
    float thresh = (g_core_drag_ref != nullptr) ? g_core_drag_ref->threshold : 0.0f;
    float dx = ev->x - ctx->anchorX;
    float dy = ev->y - ctx->anchorY;
    if (dx * dx + dy * dy <= thresh * thresh) {
        return 0;
    }
    core_drag_commit(ctx, ev->time);
    return 1;
}

// 0x14027B3A0 (real 0x14027BFA0, 170B)
i32 core_lua_get_binding_name(void* L) {
    if (core_lua_check_args(L, 1) == 0) {
        core_lua_error(L, "usage: GetBindingName(key)");
        return 0;
    }
    const char* name = core_lua_tostring(L, 1, 0);
    if (name != nullptr) {
        void* bind = core_bind_find(g_core_input_bind_tbl, name);
        if (bind != nullptr) {
            char buf[0x80];
            core_bind_get_name(bind, 3, buf, sizeof(buf), 0);
            core_lua_pushstring(L, buf);
            return 1;
        }
    }
    core_lua_pushnil(L);
    return 1;
}

} // extern "C"
