#include "wow/core.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

struct RcStrNode {
    RcStrNode* next;
    char text[1];
};

struct RcStrArena {
    u32 pageCount;
    u32 pad04;
    void* currentPage;
    u32 pad10;
    u32 pad14;
    u32 flags;
    u32 pad1C;
    u8* cursor;
    u8* limit;
};

struct RcStrPool {
    static constexpr u32 kBuckets = 0x209;
    RcStrNode* buckets[kBuckets];
    RcStrArena arena;
};

struct OsTcpSocket {
    void** vtable;
    u8 pad08[0x1C];
    i32 refCount;
    u8 addr[0x48];
    i32 (*connectCb)(OsTcpSocket*, u8*, u32, void*, u32, void*);
    void* connectCtx;
    u8 lock[0x30];
    void* owner;
    u8 padB8[0x40];
    void* workerThread;
    void* wakeupEvent;
};

struct CasClientSlot {
    u64 pad00;
    u64 pad08;
    u64 pad10;
    struct {
        u64 ptr;
        u32 len;
        u32 pad0C;
    } entries[3];
    u32 flags;
    u16 state;
    u8 ready;
    u8 pad4F;
    u64 extra;
};

struct SMemBlobHeader {
    u32 pad00;
    u32 height;
    u32 width;
    u32 flags;
    u64 size;
    void* pixels;
};

static RcStrPool* g_rcStrPool = nullptr;
static void* g_casGlobalClient = nullptr;
static u64 g_casInitSentinel = 0;
static void* g_casGlobalState = nullptr;
static void* g_memMagmaTexture = nullptr;

static constexpr const char* kRcStringFile = "Engine/Source/Base/RCString.cpp";
static constexpr const char* kOsTcpFile = "Engine/Source/Os/W32/OsTcp.cpp";
static constexpr const char* kCasFile = "Engine/Source/Base/CAS.cpp";
static constexpr const char* kSMemFile = "Storm/H/SMemNew.h";

} // namespace

extern "C" {

// 0x14020BCA0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
// 0x14020BD90
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);
// 0x14020CBB0
extern u32 sstr_hash_14020cbb0(const char* text);
// 0x140500610
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n);
// 0x1404E1F20
extern void dx12_desc_lock_1404e1320(void* lock);
// 0x1411DC1C0
extern void sock_log_err_1411dc1c0(const char* fmt, const char* msg);
// 0x1405AB720
extern void w97am_sf_close_1405aab20(void* pf);

// 0x1405BB180
extern void rcstr_arena_grow_1405bb180(RcStrArena* arena, u64 needed);
// 0x1411D36C0
extern void os_tcp_base_ctor_1411d36c0(OsTcpSocket* sock, void* a, void* b, void* c, void* d, void* e);
// 0x140212420
extern void* os_thread_create_140212420(void* entry, void* param, u32* outId, u32 flags, void* sec, u32 stack);
// 0x1411DB960
extern void os_tcp_notify_owner_1411db960(void* owner, OsTcpSocket* sock, u32 eventCode);
// 0x1411D89E0
extern void os_tcp_start_io_1411d89e0(OsTcpSocket* sock);
// 0x1403DFCC0
extern void cas_log_set_cb_1403dfcc0(u32 channel, u32 level, const char* name, void* cb);
struct CasHandle;
extern bool cas_client_create_1405afd60(CasHandle** out, void* cfg, void* name, std::uint64_t extra, std::int32_t zero, std::uint8_t flag, void* sp); // 0x1405B0960
// 0x1405B0260
extern void cas_client_shutdown_1405b0260();
// 0x1405AF4D0
extern bool cas_open_fdid_1405af4d0(u32 fdid, void* outHandle, u32 flags);
// 0x1405AFB90
extern void cas_read_fdid_1405afb90(void* handle, void* dst, u32 size);
// 0x1403E6370
extern void blp_load_memory_1403e6370(u8 fmt, u32 w, u32 h, u32 depth, u8 flagA, u8 flagB, u64 size, const char* tag, void** outObj);
// 0x1403EA320
extern void blp_upload_texture_1403ea320(void* mgr, void* tex, const SMemBlobHeader* hdr, u32 flags, void* cb, const void* info);
// 0x1405D11A8
extern void* win32_create_event_1405d11a8(void* sec, i32 manual, i32 init, const char* name);

static void os_tcp_thread_stub() {}
static void cas_log_stub() {}
static void magma_upload_cb_stub() {}

// REAL_VA: 0x1405BB34E (395B) - Engine/Source/Base/RCString.cpp
const char* rcstring_intern_1405bb34e(const char* src) {
    if (g_rcStrPool == nullptr) {
        auto* pool = static_cast<RcStrPool*>(
            w57a_AllocTagged(sizeof(RcStrPool), 1, kRcStringFile, fnv1a_32(kRcStringFile), 0x41, 0));
        pool->arena.pageCount = 0;
        pool->arena.currentPage = nullptr;
        pool->arena.flags = 0;
        pool->arena.pad1C = 0;
        rcstr_arena_grow_1405bb180(&pool->arena, 0);
        w93_memset_140500610(pool->buckets, 0, sizeof(pool->buckets));
        g_rcStrPool = pool;
    }

    const u32 bucket = sstr_hash_14020cbb0(src) % RcStrPool::kBuckets;
    for (RcStrNode* node = g_rcStrPool->buckets[bucket]; node != nullptr; node = node->next) {
        if (std::strcmp(src, node->text) == 0) {
            return node->text;
        }
    }

    const std::size_t len = std::strlen(src);
    const u64 allocSize = (len + 0x10u) & ~static_cast<u64>(7u);
    if (g_rcStrPool->arena.cursor + allocSize > g_rcStrPool->arena.limit) {
        rcstr_arena_grow_1405bb180(&g_rcStrPool->arena, allocSize);
    }

    auto* node = reinterpret_cast<RcStrNode*>(g_rcStrPool->arena.cursor);
    g_rcStrPool->arena.cursor += allocSize;
    std::memcpy(node->text, src, len + 1);
    node->next = g_rcStrPool->buckets[bucket];
    g_rcStrPool->buckets[bucket] = node;
    return node->text;
}

// REAL_VA: 0x1411D9940 (437B) - Engine/Source/Os/W32/OsTcp.cpp
void os_tcp_spawn_worker_1411d9940(void* a, void* b, void* c, void* d, void* e) {
    auto* sock = static_cast<OsTcpSocket*>(
        w57a_AllocTagged(0x108, 0x13, kOsTcpFile, fnv1a_32(kOsTcpFile), 0xA2B, 0));
    os_tcp_base_ctor_1411d36c0(sock, a, b, c, d, e);
    sock->wakeupEvent = win32_create_event_1405d11a8(nullptr, 0, 0, nullptr);

    if (sock->wakeupEvent != nullptr) {
        u32 threadId = 0;
        sock->workerThread = os_thread_create_140212420(
            reinterpret_cast<void*>(&os_tcp_thread_stub), sock, &threadId, 0, nullptr, 0);
        if (sock->workerThread != nullptr) {
            if (sock->connectCb != nullptr) {
                u8 statusBuf[0x20]{};
                if (sock->connectCb(sock, sock->addr, 0, sock->connectCtx, 0, statusBuf) != 0) {
                    os_tcp_notify_owner_1411db960(sock->owner, sock, 3);
                    return;
                }
            }
            os_tcp_start_io_1411d89e0(sock);
            return;
        }
    }

    sock_log_err_1411dc1c0("OsTcp failed to create worker thread: %s", "event/thread");
    if (sock->connectCb != nullptr) {
        u8 statusBuf[0x20]{};
        sock->connectCb(sock, sock->addr, 3, sock->connectCtx, 0, statusBuf);
    }
    dx12_desc_lock_1404e1320(sock->lock);
    using Vfn = void (*)(OsTcpSocket*);
    reinterpret_cast<Vfn>(sock->vtable[4])(sock);
    os_tcp_notify_owner_1411db960(sock->owner, sock, 4);
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&sock->refCount), -1) == 1) {
        using DtorFn = void (*)(OsTcpSocket*, i32);
        reinterpret_cast<DtorFn>(sock->vtable[1])(sock, 1);
    }
}

// REAL_VA: 0x1405AD613 (371B) - Engine/Source/Base/CAS.cpp
bool cas_initialize_global_1405ad613(void* cfg, u8 skipCreate, void* arg, u8 flagA, u8 flagB) {
    cas_log_set_cb_1403dfcc0(0, 0, "cas", reinterpret_cast<void*>(&cas_log_stub));
    cas_log_set_cb_1403dfcc0(0, 4, "", reinterpret_cast<void*>(&cas_log_stub));

    if (skipCreate != 0) {
        return true;
    }

    auto* slot = static_cast<CasClientSlot*>(
        w57a_AllocTagged(sizeof(CasClientSlot), 0x0A, kCasFile, fnv1a_32(kCasFile), 0x9AB, 0));
    std::memset(slot, 0, sizeof(CasClientSlot));
    _InterlockedExchangePointer(&g_casGlobalClient, slot);

    u8 outPair[0x10]{};
    if (!cas_client_create_1405afd60(reinterpret_cast<CasHandle**>(g_casGlobalClient), cfg, &g_casGlobalState, reinterpret_cast<u64>(arg), flagA, flagB, outPair)) {
        g_casInitSentinel = 0;
        cas_client_shutdown_1405b0260();
        return false;
    }
    return true;
}

// REAL_VA: 0x14251A0F0 (367B) - Storm/H/SMemNew.h
void magma_preload_texture_14251a0f0(void* texMgr) {
    static constexpr u32 kMagmaFdid = 0xBB9AFu;
    static constexpr u32 kMagmaTexSize = 0x100000u;
    void* buf = w57a_AllocTagged(kMagmaTexSize, 0x17, kSMemFile, fnv1a_32(kSMemFile), 0x9E, 0);

    void* fileHandle = nullptr;
    if (cas_open_fdid_1405af4d0(kMagmaFdid, &fileHandle, 0)) {
        cas_read_fdid_1405afb90(fileHandle, buf, kMagmaTexSize);
        w97am_sf_close_1405aab20(&fileHandle);
    }

    void* texObj = nullptr;
    blp_load_memory_1403e6370(3, 0x80, 0x80, 0x10, 2, 2, 0x82491, "MaterialMagma", &texObj);
    if (texObj != nullptr) {
        const u16* dims = static_cast<const u16*>(texObj);
        SMemBlobHeader hdr{};
        hdr.height = dims[1];
        hdr.width = dims[0];
        hdr.flags = 0x200;
        hdr.pixels = buf;
        blp_upload_texture_1403ea320(texMgr, texObj, &hdr, 0, reinterpret_cast<void*>(&magma_upload_cb_stub), &hdr.flags);
    }

    if (buf != nullptr) {
        w57a_SMemFree(buf, kSMemFile, 0xA8);
    }
    g_memMagmaTexture = texObj;
}

} // extern "C"
