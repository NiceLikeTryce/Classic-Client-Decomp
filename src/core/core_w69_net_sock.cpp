// Wave 69 Tier 1 core OsTcp / DynamicString / CalendarEvent / SockAddr rebuilds.
// 5 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreOsNetMgr69 {
    volatile long refCount;      // +0
    u32           initFlag4;     // +4
    u32           useIocp;       // +8
    u8            pad0C[84];
    u8            addrPool[96];  // +96
    void*         connHead[8];   // +192 (stride 24B per bucket!)
    u8            padE0[112];
    u8            connLocks[320];// +368 (stride 40B per bucket!)
    u8            pad2B0[4];
    volatile long connCount;     // +692
    u8            pad2B8[1616];
    void*         listenHead;    // +2312
    u8            listenLock[40];// +2320
    u8            pad938[4];
    volatile long listenCount;   // +2364
    void*         workerThread;  // +2368
    void*         wakeEvt;       // +2376
    u8            pad950[8];
    void*         stopEvt;       // +2392
    u8            pad960[320];
    void*         iocp;          // +2720
};
static_assert(offsetof(CoreOsNetMgr69, listenHead) == 2312, "listenHead mismatch");
static_assert(offsetof(CoreOsNetMgr69, workerThread) == 2368, "workerThread mismatch");
static_assert(offsetof(CoreOsNetMgr69, iocp) == 2720, "iocp mismatch");

struct CoreDynRecList69 {
    u8   pad00[40];
    u8*  data;
    u64  count;
};

struct CoreStr69 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(CoreStr69) == 40, "CoreStr69 size mismatch");

struct CoreCalEvent69 {
    u32       id;
    u32       pad04;
    CoreStr69 name;
};
static_assert(sizeof(CoreCalEvent69) == 48, "CoreCalEvent69 size mismatch");

struct CoreCalVec69 {
    CoreCalEvent69* data;
    u64             count;
    u64             capBits;
    u32             selectedId;
};

struct CoreJamChoiceVec69 {
    u64*         data;
    u64          count;
    std::int64_t capBits;
};

struct CoreJamCharCust69 {
    u8                 pad00[640];
    CoreJamChoiceVec69 choices; // +640
    u8                 pad298[280];
    u8                 tail[160];
};
static_assert(offsetof(CoreJamCharCust69, choices) == 640, "choices mismatch");

static inline u32 CoreFnv1a32_69(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    void  w69c_crit_enter(void* lock);
    void  w69c_crit_leave(void* lock);
    void  w69c_tcp_shutdown(CoreOsNetMgr69* mgr);
    void  w69c_tcp_iocp_cancel(CoreOsNetMgr69* mgr);
    void  w69c_tcp_dns_stop(CoreOsNetMgr69* mgr);
    void  w69c_tcp_pool_dtor(void* pool);
    void  w69c_tcp_mgr_dtor(CoreOsNetMgr69* mgr);
    void  w69c_tcp_extra_free(void* p);
    void  w69c_lock(void* lock);
    void  w69c_unlock(void* lock);
    void  w69c_win_post_iocp(void* iocp, u64 a, u64 b, void* c);
    void  w69c_win_set_evt(void* h);
    void  w69c_win_wait(void* h, u32 ms);
    void  w69c_win_close(void* h);
    void  w69c_blz_free_tag(void* ptr, const char* tag, i32 align);
    void  w69c_blz_free_sized(void* ptr, u64 bytes);
    void* w69c_blz_alloc_tag(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32 extra);

    u8    w69c_dyn_is_active();
    void  w69c_dyn_rec_copy(void* dst, const void* src);
    void  w69c_dyn_rec_dtor(void* rec);
    u32   w69c_dyn_post_a(void* map, u32 id, u64* fn, void* cb, i32 flag);
    void  w69c_dyn_post_b(void* map, u32 id, u64* fn, void* cb, i32 flag);
    void  w69c_dyn_cb();
    void  w69c_dyn_finish();

    void  w69c_str_assign(CoreStr69* dst, const char* p, u64 len);

    u64   w69c_ws_socket(i32 af, i32 type);
    void  w69c_ws_ioctl(u64 sock, u32 cmd, i32* val);
    u16   w69c_ws_htons(u16 port);
    i32   w69c_ws_bind(u64 sock, const void* addr, i32 len);
    i32   w69c_ws_listen(u64 sock, i32 backlog);
    void  w69c_ws_close(u64 sock);
    void  w69c_tcp_log(const char* fmt, const char* tag);

    extern u8              g_w69c_netLock;
    extern CoreOsNetMgr69* g_w69c_netMgr;
    extern i32             g_w69c_refA;
    extern i32             g_w69c_refB;
    extern i32             g_w69c_refC;
    extern i32             g_w69c_refD;
    extern i32             g_w69c_refAll;
    extern i32             g_w69c_flagStopA;
    extern i32             g_w69c_flagStopB;
    extern void*           g_w69c_extraPtr;
    extern const char*     g_w69c_listenTag;
    extern const char*     g_w69c_connTag;

    extern void* g_w69c_dynBaseVtbl;
    extern void* g_w69c_dynVtblA;
    extern void* g_w69c_dynVtblB;
    extern u8    g_w69c_dynMapA;
    extern u8    g_w69c_dynMapB;

    extern const char* g_w69c_errSocket;
    extern const char* g_w69c_errBind;
    extern const char* g_w69c_errListen;
    extern const char* g_w69c_jamChoiceTag;
}

extern "C" {

// 0x1411D8D40 (437B) - Engine/Source/Os/W32/OsTcp.cpp
void CoreOsTcpDestroy(u8 mask) noexcept {
    u8 flags = static_cast<u8>(mask | (4u * (mask & 2u)));
    flags |= ((flags & 6u) == 0) ? 1u : 17u;
    w69c_crit_enter(&g_w69c_netLock);
    if (g_w69c_netMgr) {
        if ((flags & 2u) && !--g_w69c_refA) w69c_tcp_shutdown(g_w69c_netMgr);
        if (flags & 4u) --g_w69c_refB;
        if ((flags & 0x10u) && !--g_w69c_refC) {
            CoreOsNetMgr69* m = g_w69c_netMgr;
            g_w69c_flagStopA = 1;
            if (m->iocp) {
                if (m->useIocp) w69c_win_post_iocp(m->iocp, 0, 0, nullptr);
                if (m->iocp) {
                    w69c_tcp_iocp_cancel(m);
                    w69c_win_close(m->iocp);
                    m->iocp = nullptr;
                }
            }
            w69c_lock(m->listenLock);
            while (m->listenHead && !(reinterpret_cast<u64>(m->listenHead) & 1u)) {
                void* node = m->listenHead;
                auto** vtbl = *static_cast<void***>(node);
                using RelFn = void(__fastcall*)(void*, u64);
                reinterpret_cast<RelFn>(vtbl[1])(node, 0);
                w69c_blz_free_tag(node, g_w69c_listenTag, -2);
                _InterlockedDecrement(&m->listenCount);
            }
            w69c_unlock(m->listenLock);
            m->initFlag4 = 0;
            g_w69c_flagStopA = 0;
        }
        if ((flags & 8u) && !--g_w69c_refD) w69c_tcp_dns_stop(g_w69c_netMgr);
        if (!--g_w69c_refAll) {
            CoreOsNetMgr69* m = g_w69c_netMgr;
            g_w69c_flagStopB = 1;
            w69c_win_set_evt(m->wakeEvt);
            w69c_win_wait(m->workerThread, 0xFFFFFFFFu);
            w69c_win_close(m->workerThread);
            m->workerThread = nullptr;
            for (i32 i = 0; i < 8; ++i) {
                u8* lock = m->connLocks + i * 40;
                void** head = reinterpret_cast<void**>(reinterpret_cast<u8*>(m->connHead) + i * 24);
                w69c_lock(lock);
                while (*head && !(reinterpret_cast<u64>(*head) & 1u)) {
                    void* node = *head;
                    auto** vtbl = *static_cast<void***>(node);
                    using RelFn = void(__fastcall*)(void*, u64);
                    reinterpret_cast<RelFn>(vtbl[1])(node, 0);
                    w69c_blz_free_tag(node, g_w69c_connTag, -2);
                    _InterlockedDecrement(&m->connCount);
                }
                w69c_unlock(lock);
            }
            w69c_tcp_pool_dtor(m->addrPool);
            w69c_win_close(m->stopEvt);
            m->stopEvt = nullptr;
            w69c_win_close(m->wakeEvt);
            m->wakeEvt = nullptr;
            g_w69c_flagStopB = 0;
            if (_InterlockedExchangeAdd(&m->refCount, -1) == 1) {
                w69c_tcp_mgr_dtor(m);
                w69c_blz_free_sized(m, 2776);
            }
            g_w69c_netMgr = nullptr;
            if (g_w69c_extraPtr) {
                w69c_tcp_extra_free(g_w69c_extraPtr);
                g_w69c_extraPtr = nullptr;
            }
        }
    }
    w69c_crit_leave(&g_w69c_netLock);
}

// 0x1416A83E0 (430B) - Engine/Source/Base/DynamicString.h
void CoreDynPostRecordPairs(void* listRaw) noexcept {
    if (w69c_dyn_is_active()) {
        auto* list = static_cast<CoreDynRecList69*>(listRaw);
        u8* end = list->data + list->count * 120;
        for (u8* p = list->data; p != end; p += 120) {
            u32 id = *reinterpret_cast<const u32*>(p);
            u8 rec[120]{};
            w69c_dyn_rec_copy(rec, p);
            u64 fnA[5]{ 1 };
            auto* objA = static_cast<u8*>(w69c_blz_alloc_tag(128, 11, nullptr, 0, -6, 0));
            if (objA) {
                *reinterpret_cast<void**>(objA) = &g_w69c_dynBaseVtbl;
                w69c_dyn_rec_copy(objA + 8, rec);
                *reinterpret_cast<void**>(objA) = &g_w69c_dynVtblA;
                fnA[0] = reinterpret_cast<u64>(objA) | 1u;
            }
            w69c_dyn_rec_dtor(rec);
            u32 token = w69c_dyn_post_a(&g_w69c_dynMapA, id, fnA, reinterpret_cast<void*>(w69c_dyn_cb), 1);

            w69c_dyn_rec_copy(rec, p);
            u64 fnB[5]{ 1 };
            auto* objB = static_cast<u8*>(w69c_blz_alloc_tag(136, 11, nullptr, 0, -6, 0));
            if (objB) {
                *reinterpret_cast<void**>(objB) = &g_w69c_dynBaseVtbl;
                w69c_dyn_rec_copy(objB + 8, rec);
                *reinterpret_cast<u32*>(objB + 128) = token;
                *reinterpret_cast<void**>(objB) = &g_w69c_dynVtblB;
                fnB[0] = reinterpret_cast<u64>(objB) | 1u;
            }
            w69c_dyn_rec_dtor(rec);
            w69c_dyn_post_b(&g_w69c_dynMapB, id, fnB, reinterpret_cast<void*>(w69c_dyn_cb), 1);
        }
    }
    w69c_dyn_finish();
}

// 0x141946CF0 (397B) - Classic/Source/UiAndMobile/CalendarEvent.cpp
void CoreCalEventRemoveById(void* vecRaw, const u32* idPtr) noexcept {
    auto* vec = static_cast<CoreCalVec69*>(vecRaw);
    u32 target = *idPtr;
    CoreCalEvent69* begin = vec->data;
    CoreCalEvent69* end = begin + vec->count;
    CoreCalEvent69* write = begin;
    for (; write != end && write->id != target; ++write) {}
    if (write != end) {
        for (CoreCalEvent69* read = write + 1; read != end; ++read) {
            if (read->id != target) {
                write->id = read->id;
                if (read->name.capBits < 0) {
                    w69c_str_assign(&write->name, read->name.ptr, read->name.len);
                } else {
                    if (write->name.capBits >= 0) w69c_blz_free_tag(write->name.ptr, ".D", -6);
                    write->name = read->name;
                    read->name.ptr = read->name.sso;
                    read->name.len = 0;
                    read->name.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
                    read->name.sso[0] = '\0';
                }
                ++write;
            }
        }
        for (CoreCalEvent69* p = write; p != end; ++p) {
            if (p->name.capBits >= 0) w69c_blz_free_tag(p->name.ptr, ".D", -6);
        }
        vec->count = static_cast<u64>(write - begin);
    }
    if (vec->selectedId == target) vec->selectedId = 0;
}

// 0x1411D8950 (360B) - Engine/Source/Os/W32/OsTcp.cpp
u64 CoreOsTcpCreateListenSocket(u16 port) noexcept {
    u64 sock = w69c_ws_socket(2, 1);
    if (sock == ~0uLL) {
        w69c_tcp_log("%s 2", g_w69c_errSocket);
        return ~0uLL;
    }
    i32 nonBlock = 1;
    w69c_ws_ioctl(sock, 0x8004667Eu, &nonBlock);
    u8 sa[16]{};
    sa[0] = 2;
    u16 nport = w69c_ws_htons(port);
    std::memcpy(sa + 2, &nport, 2);
    if (w69c_ws_bind(sock, sa, 16)) {
        w69c_tcp_log("%s 1", g_w69c_errBind);
        w69c_ws_close(sock);
        return ~0uLL;
    }
    if (w69c_ws_listen(sock, 250)) {
        w69c_tcp_log("%s 2", g_w69c_errListen);
        w69c_ws_close(sock);
        return ~0uLL;
    }
    return sock;
}

// 0x1402BA640 (354B) - Engine/Source/Os/SockAddr.h (JamChrCustomizationChoice copy-assign)
void* CoreJamCharCustCopyAssign(void* dstRaw, const void* srcRaw) noexcept {
    auto* dst = static_cast<CoreJamCharCust69*>(dstRaw);
    const auto* src = static_cast<const CoreJamCharCust69*>(srcRaw);
    std::memcpy(dst->pad00, src->pad00, 640);
    if (&dst->choices != &src->choices) {
        if (dst->choices.capBits >= 0) {
            w69c_blz_free_tag(dst->choices.data, g_w69c_jamChoiceTag, -6);
            dst->choices.data = nullptr;
        }
        if (src->choices.capBits < 0) {
            dst->choices.count = 0;
            u64 need = src->choices.count;
            u64 cap = static_cast<u64>(dst->choices.capBits & 0x7FFFFFFFFFFFFFFFuLL);
            if (need > cap || dst->choices.capBits >= 0) {
                dst->choices.data = static_cast<u64*>(
                    w69c_blz_alloc_tag(static_cast<i32>(need * 8), 11, g_w69c_jamChoiceTag,
                                       CoreFnv1a32_69(g_w69c_jamChoiceTag), -6, 0));
                dst->choices.capBits = static_cast<std::int64_t>(need & 0x7FFFFFFFFFFFFFFFuLL);
            }
            for (u64 i = 0; i < need; ++i) dst->choices.data[i] = src->choices.data[i];
            dst->choices.count = need;
        } else {
            dst->choices.data = src->choices.data;
            dst->choices.count = src->choices.count;
            dst->choices.capBits = src->choices.capBits & 0x7FFFFFFFFFFFFFFFLL;
        }
    }
    std::memcpy(dst->pad298, src->pad298, 280);
    std::memcpy(dst->tail, src->tail, 160);
    return dst;
}

} // extern "C"

} // namespace wow
