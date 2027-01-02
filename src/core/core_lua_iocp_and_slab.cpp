#include "wow/core.h"

#include <atomic>
#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreActionUnit {
    void* vtable;
    u8 pad8[0x190];
    u8* statePtr;
};

struct CoreActionSlot {
    u8 pad0[4];
    u32 flags;
};

struct CoreIoNode {
    u8 pad0[0x10];
    u8 payload[0x10];
    u32 statusA;
    u32 statusB;
    u8 pad28[0x18];
    u32 writeBytes;
    u32 pad44;
    void* writeBuf;
    u32 readBytes;
    u32 pad4C;
    void* readBuf;
};

struct CoreIocpSocket {
    void* vtable;
    u8 pad8[0x1C];
    std::atomic<i32> refCount;
    u8 pad28[0x48];
    void (*callback)(CoreIocpSocket*, u8*, u32, void*, u64, u32, u64*);
    void* cbContext;
    u8 lock[0x30];
    void* manager;
    u8 padB8[8];
    u64 handle;
};

struct CoreIocpWorker {
    void* vtable;
    u8 pad8[0x78];
    u8 lock[0x40];
    u64 handle;
    u8 padC8[0x10];
    CoreIoNode* readHead;
    u8 padE0[0x10];
    CoreIoNode* writeHead;
    u8 padF8[8];
    void* waitEvent;
};

struct CoreSlabNode {
    CoreSlabNode* next;
    CoreSlabNode* prev;
    u64 count;
    u8* cursor;
    u8* end;
};

struct CoreCfgEntry {
    u8 pad0[1];
    u8 kind;
    u8 pad2[6];
    const char* path;
    u8 pad10[8];
    void* metaKey;
    u8 loaded;
};

struct CoreFlagOwner {
    u8 pad0[0x5C];
    u32 enabled;
};

struct CoreWaitCtx {
    u8* selfErr;
    u8* lockRef;
    u32 errCode;
    u32 pad14;
    u64 pad18;
    u64 savedPtr;
    u32 savedTail;
    u8 pad2C[0x84];
    u8 lock[0x30];
    u32 flags;
    u8 padE4[0x64];
    u8* framePtr;
    u8 pad150[0x58];
    u8* curPtr;
};

extern "C" {
i32 core_lua_is_string(void* L, i32 idx);
const char* core_lua_to_string(void* L, i32 idx, u32 zero);
void core_lua_push_bool(void* L, i32 val);
void core_lua_error(void* L, const char* msg);
bool core_bind_key_action(u32 flag, const char* key, const char* fullCmd);
void core_mark_bindings_dirty();

void core_iocp_base_init(
    CoreIocpSocket* sock, void* a, void* b, void* c, void* d, void* e);
extern void* g_core_iocp_vtbl;
extern void* g_core_iocp_log_ctx;
void core_iocp_log_fail(const char* fmt, void* ctx);
void core_iocp_close_handle(u64 handle);
void core_iocp_on_close(CoreIocpSocket* sock);
void core_iocp_lock_destroy(void* lock);
void core_iocp_mgr_notify(void* mgr, CoreIocpSocket* sock, u32 code);
void core_iocp_start_io(CoreIocpSocket* sock);
void* core_iocp_accept_ex(u64 handle, void* addr, CoreIocpSocket* sock, u32 zero);
void core_iocp_default_cleanup();

bool core_action_apply_a(CoreActionUnit* unit, u32 arg, bool flag);
void core_action_notify_a(CoreActionSlot* slot);
void core_action_apply_b(CoreActionUnit* unit, u32 arg);
void core_action_post_b();
void* core_action_get_sub();
void core_action_sub_update(void* sub, u32 zero);
void core_action_apply_c(CoreActionUnit* unit, u32 arg);
void core_action_apply_d(CoreActionUnit* unit, u32 arg, u32 flag);

void core_lock_enter(void* lock);
void core_lock_leave(void* lock);
u32 core_wait_single(void* evt, u32 timeoutMs);
void core_io_read(u64 handle, u32 len, u8* outSize, u32 zero);
void core_io_write(u64 handle, const void* buf, u32 len, u32* outWritten, void* ov);
void core_io_recv(u64 handle, const void* buf, u32 len, u32* outRead, void* ov);

void core_wait_lock(void* lock);
void* core_wait_step(void* cur, void* outArg, u32 zero);
void core_wait_dispatch(u32 zero, void* cur, void* cur2, void* found, void* lock, void* a, void* b, u64 tail);
extern u32 g_core_wait_stack_size;

extern CoreSlabNode* g_core_slab_free_head;
extern u64 g_core_slab_free_count;
extern u8 g_core_slab_lock[0x20];
extern i32 g_core_slab_in_use;
extern const char g_core_slab_file[];
void* core_slab_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);

u64 core_file_open(u8 kind, const char* path, bool writeMode);
void core_file_close(u64 handle);
u32 core_file_size(u64 handle, u32 zero);
bool core_file_read(u64 handle, u8* dst, u32 size, u32* outRead);
bool core_cfg_parse(i32 idx, const u8* buf, u32 size);
void core_cfg_apply(i32 idx, const u8* buf, u32 size);
void core_cfg_finalize(i32 idx, u8 flag);
CoreFlagOwner* core_cfg_get_meta(void* key);
extern CoreCfgEntry g_core_cfg_entries[16];
extern CoreFlagOwner* g_core_cfg_global_flag;
}

static u32 core_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

static inline bool core_node_valid(CoreIoNode* n) {
    auto v = reinterpret_cast<u64>(n);
    return (v & 1ull) == 0 && v != 0;
}

// 0x140278130 (real 0x140278D30, 401B)
i32 core_lua_bind_spell(void* L) {
    if (core_lua_is_string(L, 1) == 0 || core_lua_is_string(L, 2) == 0) {
        core_lua_error(L, "Usage: SetBindingSpell(\"KEY\", \"spellname\")");
        return 0;
    }

    const char* spell = core_lua_to_string(L, 2, 0);
    const char prefix[6] = {'S', 'P', 'E', 'L', 'L', ' '};
    u64 spellLen = std::strlen(spell);
    u64 total = spellLen + 6;
    char* full = static_cast<char*>(_alloca(total + 1));
    std::memcpy(full, prefix, 6);
    std::memcpy(full + 6, spell, spellLen + 1);

    const char* key = core_lua_to_string(L, 1, 0);
    bool ok = core_bind_key_action(3, key, full);
    if (ok) {
        core_mark_bindings_dirty();
    }
    core_lua_push_bool(L, ok ? 1 : 0);
    return 1;
}

// 0x1411D2B60 (real 0x1411D3760, 400B)
CoreIocpSocket* core_iocp_socket_create(
    CoreIocpSocket* sock, void* a, void* addr, void* c, void* d, void* e) {
    core_iocp_base_init(sock, a, addr, c, d, e);
    sock->vtable = g_core_iocp_vtbl;
    void* res = core_iocp_accept_ex(sock->handle, addr, sock, 0);
    if (res == nullptr) {
        core_iocp_log_fail("accept_failed", g_core_iocp_log_ctx);
        if (sock->callback != nullptr) {
            u64 status = 0;
            sock->callback(nullptr, sock->lock + 0x08, 3, sock->cbContext, 0, 0, &status);
        }
        core_iocp_close_handle(sock->handle);
        sock->handle = ~0ull;
        auto** vtbl = *reinterpret_cast<void***>(sock->vtable);
        auto cleanupFn = reinterpret_cast<void (*)()>(vtbl[9]);
        if (cleanupFn == core_iocp_default_cleanup) {
            core_iocp_lock_destroy(sock->lock);
            reinterpret_cast<void (*)(CoreIocpSocket*)>(vtbl[4])(sock);
        } else {
            reinterpret_cast<void (*)(CoreIocpSocket*)>(vtbl[9])(sock);
        }
        core_iocp_mgr_notify(sock->manager, sock, 4);
        if (sock->refCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            auto** dvtbl = *reinterpret_cast<void***>(sock->vtable);
            reinterpret_cast<void (*)(CoreIocpSocket*, i32)>(dvtbl[1])(sock, 1);
        }
        return sock;
    }

    if (sock->callback != nullptr) {
        u64 status = 0;
        sock->callback(sock, sock->lock + 0x08, 0, sock->cbContext, 0, 0, &status);
        if (static_cast<i32>(status) != 0) {
            core_iocp_mgr_notify(sock->manager, sock, 3);
            return sock;
        }
    }
    core_iocp_start_io(sock);
    return sock;
}

// 0x14026B6E0 (real 0x14026C2E0, 394B)
void core_update_action_state(CoreActionSlot* slot, u32 actionId, CoreActionUnit* unit) {
    u32 flagsA = *reinterpret_cast<const u32*>(unit->statePtr + 0x58);
    if ((flagsA & 0x01100000u) == 0) {
        slot->flags &= ~0x00100000u;
        return;
    }

    u32 curFlags = slot->flags;
    i32 dir = static_cast<i32>((curFlags >> 13) & 1u);
    if (((curFlags >> 14) & 1u) != 0) {
        dir -= 1;
    }

    u32 flagsB = *reinterpret_cast<const u32*>(unit->statePtr + 0x5C);
    if (((flagsB >> 3) & 1u) != 0) {
        u32 active = curFlags & 0x00100000u;
        if (dir > 0) {
            if (active != 0 && ((flagsA >> 7) & 1u) == 0) {
                return;
            }
            if (core_action_apply_a(unit, actionId, true)) {
                core_action_notify_a(slot);
                slot->flags |= 0x00100000u;
            } else {
                slot->flags |= 0x00100000u;
            }
        } else if (dir < 0) {
            if (active != 0 && ((flagsA >> 6) & 1u) == 0) {
                return;
            }
            if (core_action_apply_a(unit, actionId, false)) {
                core_action_notify_a(slot);
            }
            slot->flags |= 0x00100000u;
        } else if (active != 0) {
            core_action_apply_b(unit, actionId);
            slot->flags &= ~0x00100000u;
            auto** vtbl = *reinterpret_cast<void***>(unit->vtable);
            reinterpret_cast<void (*)(CoreActionUnit*)>(vtbl[0x7D])(unit);
            core_action_post_b();
        }
        return;
    }

    if (dir == 0) {
        if ((curFlags & 0x00100000u) != 0) {
            core_action_apply_c(unit, actionId);
            slot->flags &= ~0x00100000u;
        }
        return;
    }

    void* sub = core_action_get_sub();
    if (sub != nullptr) {
        core_action_sub_update(sub, 0);
    }

    u32 active = slot->flags & 0x00100000u;
    if (dir > 0) {
        if (active != 0 && ((flagsA >> 22) & 1u) == 0) {
            return;
        }
        core_action_apply_d(unit, actionId, 1);
    } else {
        if (active != 0 && ((flagsA >> 21) & 1u) == 0) {
            return;
        }
        core_action_apply_d(unit, actionId, 0);
    }
    slot->flags |= 0x00100000u;
}

// 0x1411DF8D0 (real 0x1411E04D0, 387B)
u32 core_iocp_worker_loop(CoreIocpWorker* worker) {
    for (;;) {
        core_wait_single(worker->waitEvent, 0xFFFFFFFFu);
        for (;;) {
            core_lock_enter(worker->lock);
            CoreIoNode* node = worker->readHead;
            if (!core_node_valid(node)) {
                break;
            }
            u64 h = worker->handle;
            core_lock_leave(worker->lock);
            u32 transferred = 0;
            if (h != ~0ull) {
                u8 sizeBuf[4]{};
                core_io_read(h, node->statusA, sizeBuf, 0);
                core_io_write(h, node->writeBuf, node->writeBytes, &transferred, nullptr);
            }
            auto** vtbl = *reinterpret_cast<void***>(worker->vtable);
            reinterpret_cast<void (*)(CoreIocpWorker*, u8*, u32)>(vtbl[7])(worker, node->payload, transferred);
            reinterpret_cast<void (*)(CoreIocpWorker*)>(vtbl[6])(worker);
        }

        for (;;) {
            CoreIoNode* node = worker->writeHead;
            if (!core_node_valid(node)) {
                break;
            }
            u64 h = worker->handle;
            core_lock_leave(worker->lock);
            u32 transferred = 0;
            if (h != ~0ull) {
                u8 sizeBuf[4]{};
                core_io_read(h, node->statusA, sizeBuf, 0);
                core_io_recv(h, node->readBuf, node->readBytes, &transferred, nullptr);
            }
            auto** vtbl = *reinterpret_cast<void***>(worker->vtable);
            reinterpret_cast<void (*)(CoreIocpWorker*, u8*, u32)>(vtbl[8])(worker, node->payload, transferred);
            reinterpret_cast<void (*)(CoreIocpWorker*)>(vtbl[6])(worker);
            core_lock_enter(worker->lock);
        }

        u64 h = worker->handle;
        core_lock_leave(worker->lock);
        if (h == ~0ull) {
            auto** vtbl = *reinterpret_cast<void***>(worker->vtable);
            reinterpret_cast<void (*)(CoreIocpWorker*)>(vtbl[6])(worker);
            return 0;
        }
    }
}

// 0x1402007E0 (real 0x1402013E0, 352B)
CoreWaitCtx* core_wait_step_loop(CoreWaitCtx* ctx, void* /*unused*/, u32 maxSteps) {
    (void)_alloca(g_core_wait_stack_size);
    core_wait_lock(ctx->lock);

    u32 limit = maxSteps + 1;
    for (u32 i = 0; i < limit; ++i) {
        void* outArg = nullptr;
        void* found = core_wait_step(ctx->curPtr, &outArg, 0);
        if (found != nullptr) {
            void* a = nullptr;
            void* b = nullptr;
            core_wait_dispatch(0, outArg, ctx->curPtr, found, ctx->lock, &a, &b, 0);
        } else if ((ctx->flags & 0x00100001u) == 0x00100001u) {
            auto** fp = reinterpret_cast<u8**>(ctx->framePtr);
            ctx->curPtr = *fp;
            ctx->framePtr = reinterpret_cast<u8*>(fp + 1);
        }

        auto curVal = reinterpret_cast<u64>(ctx->curPtr);
        if (curVal - 1 > ~3ull) {
            break;
        }
    }

    ctx->selfErr = reinterpret_cast<u8*>(&ctx->errCode);
    ctx->lockRef = ctx->lock;
    ctx->errCode = 0xC0000420u;
    ctx->pad14 = 0;
    ctx->pad18 = 0;
    ctx->savedPtr = reinterpret_cast<u64>(ctx->curPtr);
    ctx->savedTail = 0;
    return ctx;
}

// 0x14024EFF0 (real 0x14024FBF0, 349B)
void core_slab_acquire_page(CoreSlabNode* head) {
    if (g_core_slab_free_count != 0) {
        core_lock_enter(g_core_slab_lock);
        if (g_core_slab_free_count != 0) {
            CoreSlabNode* freeHead = g_core_slab_free_head;
            if (head != freeHead && head != freeHead->prev) {
                ++head->count;
                --g_core_slab_free_count;
                CoreSlabNode* fNext = freeHead->next;
                CoreSlabNode* fPrev = freeHead->prev;
                CoreSlabNode* hNext = head->next;
                fNext->prev = fPrev;
                fPrev->next = head;
                hNext->prev = freeHead;
                head->next = fPrev->next;
                fPrev->next = fNext;
                freeHead->next = hNext;
            }
            --g_core_slab_in_use;
            u8* base = reinterpret_cast<u8*>(head->next) + 0x10;
            head->cursor = base;
            head->end = base + 0x3FF0;
            core_lock_leave(g_core_slab_lock);
            return;
        }
        core_lock_leave(g_core_slab_lock);
    }

    auto* page = static_cast<CoreSlabNode*>(
        core_slab_alloc(0x4000, 0x0B, g_core_slab_file, core_fnv1a(g_core_slab_file), 0xFFFFFFFAu));
    if (page != nullptr) {
        std::memset(reinterpret_cast<u8*>(page) + 0x10, 0, 0x3FF0);
    }
    page->next = head->next;
    page->prev = head;
    head->next = page;
    page->next->prev = page;
    ++head->count;
    u8* base = reinterpret_cast<u8*>(head->next) + 0x10;
    head->cursor = base;
    head->end = base + 0x3FF0;
}

// 0x1402BD300 (real 0x1402BDF00, 342B)
void core_sync_cfg_file(i32 idx, void (*callback)(u64, void*), void* userCtx) {
    if (callback == nullptr) {
        return;
    }

    CoreCfgEntry* entry = &g_core_cfg_entries[idx];
    u64 handleA = core_file_open(entry->kind, entry->path, true);
    if (handleA != ~0ull) {
        callback(handleA, userCtx);
        core_file_close(handleA);
    }

    bool synced = false;
    if (entry->loaded == 0 && g_core_cfg_global_flag->enabled != 0) {
        CoreFlagOwner* meta = core_cfg_get_meta(entry->metaKey);
        if (meta == nullptr || meta->enabled != 0) {
            u64 handleB = core_file_open(entry->kind, entry->path, false);
            if (handleA != ~0ull) {
                u32 sz = core_file_size(handleB, 0);
                auto* buf = static_cast<u8*>(_alloca(sz));
                u32 readBytes = 0;
                if (core_file_read(handleB, buf, sz, &readBytes)) {
                    if (core_cfg_parse(idx, buf, readBytes)) {
                        core_cfg_apply(idx, buf, readBytes);
                    } else {
                        synced = true;
                    }
                }
            }
            if (handleB != ~0ull) {
                core_file_close(handleB);
            }
        }
    }
    core_cfg_finalize(idx, synced ? 1 : 0);
}

} // namespace
