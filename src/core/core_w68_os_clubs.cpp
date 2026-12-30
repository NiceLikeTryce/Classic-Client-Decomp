// Wave 68 Tier 1 core AuroraClubsUI / OsTcp rebuilds (Batch 1).
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CoreClubRange68 {
    u64 lo0, lo1;
    u64 hi0, hi1;
};
static_assert(sizeof(CoreClubRange68) == 32, "CoreClubRange68 size mismatch");

struct CoreClubRangeVec68 {
    CoreClubRange68* data;
    u64              count;
};

struct CoreClubMsgVec68 {
    u8* data;
    u64 count;
};

struct CoreClubCursor68 {
    u64 lo, hi;
    u8  hasCursor;
};

struct CoreClubLimit68 {
    u32 limit;
    u8  hasLimit;
};

struct CoreClubAttr68 {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14;
    u64 pad18;
    u64 id;
    u32 limit;
};

struct CoreOsTcpSock68 {
    u64              pad00;
    u64              handle;
    u8               pad10[40];
    u32              connected;
    u32              pad3C;
    u64              pad40[2];
    CoreOsTcpSock68* pendingHead;
};
static_assert(offsetof(CoreOsTcpSock68, connected) == 56, "connected mismatch");
static_assert(offsetof(CoreOsTcpSock68, pendingHead) == 80, "pendingHead mismatch");

struct CoreOsTcpIter68 {
    u8*              table;
    CoreOsTcpSock68* cur;
    CoreOsTcpSock68* next;
    u64              pad18;
    i32              slot;
};

struct CoreOsTcpHost68 {
    u8    pad00[40];
    void* threadB;     // +40
    void* threadA;     // +48
    u8    pad38[2224];
    void* worker;      // +2280
    u8    table[88];   // +2288
    void* wakeEvt;     // +2376
    u32   stopping;    // +2384
    u32   pad954;
    void* stopEvt;     // +2392
    u8    pad960[320];
    void* sharedFlag;  // +2720
};
static_assert(offsetof(CoreOsTcpHost68, worker) == 2280, "worker mismatch");
static_assert(offsetof(CoreOsTcpHost68, wakeEvt) == 2376, "wakeEvt mismatch");
static_assert(offsetof(CoreOsTcpHost68, sharedFlag) == 2720, "sharedFlag mismatch");

extern "C" {
    u8    w68c_club_valid(void* mgr, u64 clubId, u64 streamId);
    void* w68c_bnet_mgr();
    u8    w68c_club_perm(void* bnet, u64 clubId, u64 streamId);
    CoreClubRangeVec68* w68c_club_ranges(void* mgr, u64 clubId, u64 streamId);
    CoreClubMsgVec68*   w68c_club_msgs(void* mgr, u64 clubId, u64 streamId);
    u8*   w68c_club_make_key(u8* buf160, const void* rangeHalf);
    u64   w68c_club_upper(u8* begin, u8* end, u8* key, void* cmpFn);
    u64   w68c_club_lower(u8* begin, u8* end, u8* key, void* cmpFn);
    void  w68c_club_key_dtor(u8* buf160);
    u8    w68c_club_msg_hidden(void* mgr, u8* msg);
    u8    w68c_club_can_fetch(const void* flag);
    void  w68c_club_prep(void* bnet, u32* outTok, u64 clubId);
    void  w68c_club_attr_init(CoreClubAttr68* attr);
    void  w68c_club_attr_dtor(CoreClubAttr68* attr);
    void* w68c_club_tok_str(u32* tok);
    void  w68c_club_fetch(void* bnet, void* tokStr, u64 clubId, u64 streamId, const CoreClubAttr68* attr);

    void  w68c_win_set_event(void* h);
    void  w68c_win_wait(void* h, u32 ms);
    void  w68c_win_close(void* h);
    i32   w68c_win_shutdown(u64 sock, i32 how);
    void  w68c_tcp_init_fallback(CoreOsTcpHost68* host);
    void  w68c_lock(void* lock);
    void  w68c_unlock(void* lock);
    void  w68c_tcp_iter_begin(CoreOsTcpIter68* it);
    void  w68c_tcp_log(const char* fmt, const char* tag);
    void  w68c_tcp_free_req(CoreOsTcpSock68* req);

    extern const u32 g_w68c_clubMinLim;
    extern const u32 g_w68c_clubMaxLim;
    extern const u32 g_w68c_clubDefLim;
    extern void* g_w68c_clubCmpFn;
    extern u8    g_w68c_clubFetchFlag;
    extern u32   g_w68c_tcpStoppingGlobal;
    extern const char* g_w68c_tcpErrTag;
}

extern "C" {

// 0x14192ECDC (1085B) - Classic/Source/UiAndMobile/AuroraClubsUI.cpp
u8 CoreAuroraClubsQueryHistory(void* mgr, u64 clubId, u64 streamId, void* curRaw, void* limRaw) noexcept {
    auto* cur = static_cast<CoreClubCursor68*>(curRaw);
    auto* lim = static_cast<CoreClubLimit68*>(limRaw);
    u32 countLim = lim->hasLimit ? lim->limit : g_w68c_clubDefLim;
    if (countLim < g_w68c_clubMinLim) countLim = g_w68c_clubMinLim;
    else if (countLim > g_w68c_clubMaxLim) countLim = g_w68c_clubMaxLim;

    if (!w68c_club_valid(mgr, clubId, streamId) || !w68c_club_perm(w68c_bnet_mgr(), clubId, streamId)) {
        cur->hasCursor = 0;
        lim->hasLimit = 0;
        return 0;
    }

    CoreClubRangeVec68* ranges = w68c_club_ranges(mgr, clubId, streamId);
    const CoreClubRange68* hitRange = nullptr;
    u64 fetchId = ~0uLL;
    u64 keyPair[2]{};
    if (cur->hasCursor) {
        keyPair[0] = cur->lo;
        keyPair[1] = cur->hi;
        for (u64 i = 0; i < ranges->count; ++i) {
            const CoreClubRange68& r = ranges->data[i];
            bool afterLo = (r.lo0 < cur->lo) || (r.lo0 == cur->lo && r.lo1 <= cur->hi);
            bool beforeHi = (cur->lo < r.hi0) || (cur->lo == r.hi0 && cur->hi <= r.hi1);
            if (afterLo && beforeHi) {
                hitRange = &r;
                fetchId = r.lo0;
                break;
            }
        }
    } else if (ranges->count) {
        const CoreClubRange68& r = ranges->data[ranges->count - 1];
        if (r.hi0 > r.lo0 || (r.hi0 == r.lo0 && r.hi1 >= r.lo1)) {
            fetchId = r.lo0;
            keyPair[0] = r.hi0;
            keyPair[1] = r.hi1;
            hitRange = &r;
        }
    }

    bool needFetch = false;
    if (hitRange) {
        CoreClubMsgVec68* msgs = w68c_club_msgs(mgr, clubId, streamId);
        if (msgs) {
            u8 kbuf[160]{};
            u8* endAddr = msgs->data + 152 * msgs->count;
            u64 hiPos = w68c_club_upper(msgs->data, endAddr, w68c_club_make_key(kbuf, keyPair), g_w68c_clubCmpFn);
            w68c_club_key_dtor(kbuf);
            u64 loPos = w68c_club_lower(msgs->data, endAddr, w68c_club_make_key(kbuf, hitRange), g_w68c_clubCmpFn);
            w68c_club_key_dtor(kbuf);
            u32 shown = 0;
            for (u64 p = loPos; p < hiPos; p += 152) {
                if (!w68c_club_msg_hidden(mgr, reinterpret_cast<u8*>(p + 16))) {
                    if (++shown >= countLim) {
                        cur->hasCursor = 0;
                        lim->hasLimit = 0;
                        return 1;
                    }
                }
            }
            if (!fetchId && shown > 0) {
                cur->hasCursor = 0;
                lim->hasLimit = 0;
                return 1;
            }
            needFetch = (fetchId != 0);
        } else {
            needFetch = (fetchId != 0);
        }
    } else if (!cur->hasCursor) {
        needFetch = true;
    } else {
        needFetch = (cur->lo != 0);
    }

    if (needFetch && w68c_club_can_fetch(&g_w68c_clubFetchFlag)) {
        void* bnet = w68c_bnet_mgr();
        u32 tok = countLim;
        w68c_club_prep(bnet, &tok, clubId);
        CoreClubAttr68 attr{};
        w68c_club_attr_init(&attr);
        attr.hasBits |= 6u;
        attr.id = fetchId;
        attr.limit = countLim;
        w68c_club_fetch(w68c_bnet_mgr(), w68c_club_tok_str(&tok), clubId, streamId, &attr);
        w68c_club_attr_dtor(&attr);
    }
    cur->hasCursor = 0;
    lim->hasLimit = 0;
    return 0;
}

// 0x1411DFA60 (1061B) - Engine/Source/Os/W32/OsTcp.cpp
void CoreOsTcpShutdown(void* hostRaw) noexcept {
    auto* host = static_cast<CoreOsTcpHost68*>(hostRaw);
    host->stopping = 1;
    w68c_win_set_event(host->wakeEvt);
    w68c_win_wait(host->stopEvt, 0xFFFFFFFFu);
    g_w68c_tcpStoppingGlobal = 1;
    w68c_win_set_event(host->threadA);
    if (host->worker) {
        w68c_win_wait(host->worker, 0);
        w68c_win_wait(host->worker, 0xFFFFFFFFu);
        host->worker = nullptr;
    }
    if (host->threadB) {
        w68c_win_wait(host->threadB, 0xFFFFFFFFu);
        host->threadB = nullptr;
    }
    if (!host->sharedFlag) w68c_tcp_init_fallback(host);
    w68c_win_close(host->threadA);
    host->threadA = nullptr;

    CoreOsTcpIter68 it{};
    it.table = host->table;
    w68c_lock(host->table + 32);
    w68c_tcp_iter_begin(&it);
    CoreOsTcpSock68* start = it.cur;
    while (it.cur) {
        CoreOsTcpSock68* sock = it.cur;
        if (sock->handle != ~0uLL) {
            if (sock->connected) {
                sock->connected = 0;
                if (w68c_win_shutdown(sock->handle, 0)) {
                    w68c_tcp_log("%s 1", g_w68c_tcpErrTag);
                    w68c_win_close(reinterpret_cast<void*>(sock->handle));
                    sock->handle = ~0uLL;
                } else {
                    CoreOsTcpSock68* req = sock->pendingHead;
                    if (req && ((reinterpret_cast<u64>(req) & 1u) == 0)) {
                        while (req && ((reinterpret_cast<u64>(req) & 1u) == 0)) {
                            CoreOsTcpSock68* nxt = reinterpret_cast<CoreOsTcpSock68*>(req->handle);
                            w68c_tcp_free_req(req);
                            req = nxt;
                        }
                    }
                }
            }
            if (sock->handle != ~0uLL) {
                w68c_win_close(reinterpret_cast<void*>(sock->handle));
                sock->handle = ~0uLL;
            }
        }
        CoreOsTcpSock68* nxt = it.next;
        if (!nxt) {
            i32 prevSlot = it.slot;
            while (true) {
                w68c_unlock(it.table + 8 * (it.slot + 4 * (it.slot + 1)));
                it.slot = 0;
                w68c_lock(it.table + 32);
                u64 head = *reinterpret_cast<u64*>(it.table + 24);
                nxt = (head && !(head & 1u)) ? reinterpret_cast<CoreOsTcpSock68*>(head) : nullptr;
                if (nxt || !prevSlot) break;
            }
        }
        it.cur = (nxt != start) ? nxt : nullptr;
        if (it.cur) {
            i32 off = *reinterpret_cast<i32*>(it.table + 24 * it.slot + 8);
            u64 link = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(it.cur) + off + 8);
            it.next = (link && !(link & 1u)) ? reinterpret_cast<CoreOsTcpSock68*>(link) : nullptr;
        } else {
            it.next = nullptr;
        }
    }
    w68c_unlock(it.table + 8 * (it.slot + 4 * (it.slot + 1)));
    g_w68c_tcpStoppingGlobal = 0;
}

} // extern "C"

} // namespace wow
