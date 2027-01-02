#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <winsock2.h>

#include "wow/data.h"
#include <cstddef>
#include <cstdint>

using i8 = std::int8_t;
using i64 = std::int64_t;

namespace wow {

struct WsProtoState {
    std::uint8_t pad0[0xF8];
    std::uint32_t state;
};

struct WsImplObj {
    struct Vtbl {
        void* pad[5];
        bool (*is_server)(WsImplObj* self);
    };
    Vtbl* vtbl;
    std::uint8_t pad08[0x08];
    std::uint8_t arg_a[0x28];
    std::uint8_t arg_b[0x28];
    std::uint64_t param_60;
    std::uint8_t pad68[0x20];
    std::uint64_t param_88;
    std::uint8_t pad90[0x20];
    std::uint64_t param_b0;
    std::uint8_t padb8[0x20];
    std::uint64_t param_d8;
    std::uint8_t pade0[0x20];
    std::uint64_t param_100;
    std::uint8_t pad108[0x38];
    std::uint32_t phase;
    std::uint8_t pad144[0x34];
    WsProtoState* proto;
    std::uint8_t pad180[0x58];
    std::uint64_t extra_fn;
};

struct BnlNetworkImpl;
struct BnlTimerEntry;
struct WsTimerEntry {
    std::uint64_t action;
    std::int64_t fire_time;
};

struct BnlStdNetState {
    std::uint8_t pad0[0x70];
    struct WakeVtbl {
        void* pad[4];
        void (*wake)(void* self);
    };
    WakeVtbl** waker;
    std::uint8_t pad78[0x10];
    std::uint8_t lock[0x30];
    WsTimerEntry* timers;
    std::uint64_t timer_count;
    std::uint8_t padC8[0x68];
    std::int64_t next_deadline;
    std::uint8_t pad138[4];
    std::uint8_t has_waker;
    std::uint8_t stopping;
};

struct TactFrameTable;
struct TactLogBuf;

struct TactDecoderSpanState {
    std::uint8_t pad0[0x18];
    std::uint64_t base_offset;
    std::uint8_t pad20[0x20];
    std::uint32_t mode;
    std::uint32_t pad44;
    void* frame_ctx;
    std::uint8_t pad50[0x20];
    std::uint64_t encoded_end;
    std::uint64_t decoded_limit;
    std::uint8_t pad80;
    std::uint8_t passthrough;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w92b_handle_fn_copy_140372570(void* out, void* src); // 0x140372570
extern void w57d_WsOnError(WsImplObj* ws); // 0x141F81940
extern u32 w57d_WsState1(WsImplObj* ws); // 0x141F81F60
extern WsProtoState* w57d_WsProtoCtor(void* mem, u64 a, u64 b); // 0x141F83D90
extern void w57d_WsServerState6(WsProtoState* p, u64 a, u64 b, u64 c, u64 z); // 0x141F85650
extern void w57d_WsClientState4(WsProtoState* p, u64 a, u64 b, u64 c, u64 d); // 0x141F87300
extern void w57d_WsStep(WsProtoState* p, u8* outDone); // 0x141F87C10
extern void w57d_WsClientState0(WsProtoState* p, u64 a, u64 b, u64 c, u64 d, u64 e); // 0x141F88190
extern void w57d_WsServerState1(WsProtoState* p); // 0x141F890E0
extern void w57d_WsSetExtra(WsProtoState* p); // 0x141F89830
extern void w57d_WsServerState0(WsProtoState* p); // 0x141F89910
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
struct W95aRefObj;
extern i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
extern i64 w92_perf_to_ms_1404e52f0(i64 counter); // 0x1404E52F0
extern u8 w95a_net_drop_conn_1425757b0(void* net, W95aRefObj** slot); // 0x1425757B0
extern void bnl_timer_vec_insert(void* vec, BnlTimerEntry* pos, const i64* fireTime, void* action); // 0x1425724D0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void FormatSocketErrorToLog(const i32* errCode, void* logBuf); // 0x142579300
extern bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl); // 0x1421A50B0
extern std::uint32_t tact_frame_query_encoded_1421a4870(
    void* frame_ctx,
    std::uint64_t rel_off,
    std::uint64_t len,
    std::uint64_t* out_off,
    std::uint64_t* out_len); // 0x1421A4870

namespace {

struct WsLocalLog {
    std::uint64_t reserved;
    const char* file;
    char* text;
    std::size_t cap;
    std::size_t len;
    std::int32_t level;
    const char* module;
    char storage[0x200];
};

std::uint32_t fnv1a_ws(const char* text) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(text); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

WsProtoState* alloc_ws_proto(WsImplObj* ws, std::int32_t line, bool server_order) {
    const char* kFile = "websocket_impl.cpp";
    void* mem = blz_alloc_tagged_14020a0e0(0x240, 0x0B, kFile, fnv1a_ws(kFile), line);
    if (mem == nullptr) {
        return nullptr;
    }
    std::uint8_t copy_a[0x28]{};
    std::uint8_t copy_b[0x28]{};
    if (server_order) {
        w92b_handle_fn_copy_140372570(copy_a, ws->arg_b);
        w92b_handle_fn_copy_140372570(copy_b, ws->arg_a);
        return w57d_WsProtoCtor(mem, reinterpret_cast<u64>(copy_b), reinterpret_cast<u64>(copy_a));
    }
    w92b_handle_fn_copy_140372570(copy_b, ws->arg_b);
    w92b_handle_fn_copy_140372570(copy_a, ws->arg_a);
    return w57d_WsProtoCtor(mem, reinterpret_cast<u64>(copy_a), reinterpret_cast<u64>(copy_b));
}

} // namespace

// 0x141F81A50 (871B) - Pump websocket handshake and state machine
std::uint32_t WsImplPump(WsImplObj* ws) {
    for (;;) {
        u8 done = 1;
        std::uint32_t rc = 0;

        if (ws->phase == 0 || ws->phase == 2) {
            if (ws->vtbl->is_server(ws)) {
                if (ws->phase == 0) {
                    if (ws->proto == nullptr) {
                        ws->proto = alloc_ws_proto(ws, 0x64, true);
                        const std::uint64_t masked = (ws->extra_fn & 1u) ? (ws->extra_fn & ~1ULL) : ws->extra_fn;
                        if (masked != 0) {
                            w57d_WsSetExtra(ws->proto);
                        }
                    }
                    w57d_WsStep(ws->proto, &done);
                    switch (ws->proto->state) {
                        case 0:
                            w57d_WsServerState0(ws->proto);
                            break;
                        case 1:
                            w57d_WsServerState1(ws->proto);
                            done = 0;
                            break;
                        case 6:
                            w57d_WsServerState6(ws->proto, ws->param_88, ws->param_b0, ws->param_60, 0);
                            done = 0;
                            break;
                        case 7:
                            w57d_WsOnError(ws);
                            done = 0;
                            break;
                        default:
                            break;
                    }
                }
            } else if (ws->phase == 0) {
                if (ws->proto == nullptr) {
                    ws->proto = alloc_ws_proto(ws, 0xA3, false);
                }
                w57d_WsStep(ws->proto, &done);
                switch (ws->proto->state) {
                    case 0:
                        w57d_WsClientState0(ws->proto, ws->param_88, ws->param_b0, ws->param_60, ws->param_100, ws->param_d8);
                        done = 0;
                        break;
                    case 4:
                        w57d_WsClientState4(ws->proto, ws->param_88, ws->param_b0, ws->param_60, ws->param_100);
                        done = 0;
                        break;
                    case 7:
                        w57d_WsOnError(ws);
                        done = 0;
                        break;
                    case 8:
                        ws->phase = 4;
                        rc = 1;
                        break;
                    default:
                        break;
                }
            }
        } else if (ws->phase == 1) {
            rc = w57d_WsState1(ws);
            done = 1;
        } else {
            if (ws->phase == 3) {
                return 1;
            }
            if (ws->phase == 4) {
                return 2;
            }
            return 0;
        }

        if (rc != 0) {
            return rc;
        }
        if (done != 0) {
            return 0;
        }
    }
}

// 0x142575580 (443B) - Schedule a timed or immediate network callback under mutex
void StandardNetworkScheduleTimer(BnlStdNetState* self, const std::int64_t* fire_time, void* action) {
    tact_mutex_lock_1404e0d10(self->lock);
    const std::int64_t now_ms = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());

    if (self->stopping != 0) {
        WsLocalLog log{};
        log.file = "StandardNetworkImpl.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "bnl_net";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Schedule ignored while stopping", 0x1A6);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        tact_mutex_unlock_1404e0d40(self->lock);
        return;
    }

    const std::int64_t target = *fire_time;
    if (target <= now_ms) {
        if (w95a_net_drop_conn_1425757b0(self, static_cast<W95aRefObj**>(action)) != 0 && self->has_waker != 0) {
            (*self->waker)->wake(self->waker);
        }
    } else if (self->timer_count == 0 || self->timers[0].fire_time > target) {
        bnl_timer_vec_insert(&self->timers, reinterpret_cast<BnlTimerEntry*>(self->timers), fire_time, action);
        if (self->has_waker != 0 && self->next_deadline != 0 && target < self->next_deadline) {
            (*self->waker)->wake(self->waker);
        }
    } else {
        std::size_t lo = 0;
        std::size_t hi = self->timer_count;
        while (lo < hi) {
            const std::size_t mid = lo + (hi - lo) / 2;
            if (target < self->timers[mid].fire_time) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        }
        bnl_timer_vec_insert(&self->timers, reinterpret_cast<BnlTimerEntry*>(self->timers + lo), fire_time, action);
    }

    tact_mutex_unlock_1404e0d40(self->lock);
}

// 0x142570310 (398B) - Receive bytes from TCP socket and map WinSock errors
std::uint32_t StandardSocketNetworkRecv(
    void* /*self*/,
    std::uint64_t sock,
    void* buf,
    std::uint64_t* inout_len) {
    const int n = recv(
        static_cast<SOCKET>(sock),
        static_cast<char*>(buf),
        static_cast<int>(*inout_len),
        0);
    if (n != SOCKET_ERROR) {
        *inout_len = static_cast<std::uint64_t>(static_cast<std::int64_t>(n));
        return 0;
    }

    const i32 err = WSAGetLastError();
    if (err != WSAEWOULDBLOCK) {
        WsLocalLog log{};
        log.file = "StandardSocketNetwork.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "bnl_net";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "recv() failed", 0x2F2);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), sock);
        FormatSocketErrorToLog(&err, &log);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
    }

    if (err == WSAEFAULT || err == WSAEINVAL) {
        return 6;
    }
    if (err == WSAEWOULDBLOCK) {
        return 0x10;
    }
    if (err == WSAECONNRESET) {
        return 0x0A;
    }
    if (err == WSAESHUTDOWN) {
        return 3;
    }
    return (err == WSAENOBUFS) ? 7u : 2u;
}

// 0x142191630 (443B) - Query encoded byte span covering an offset/length window
std::uint32_t TactDecoderQueryEncodedSpan(
    TactDecoderSpanState* self,
    std::uint64_t offset,
    std::uint64_t len,
    std::uint64_t* out_off,
    std::uint64_t* out_len) {
    if (self->frame_ctx == nullptr) {
        return 2;
    }

    if (self->mode == 1 && tact_frame_is_single_1421a44b0(reinterpret_cast<TactFrameTable*>(self->frame_ctx))) {
        const std::uint64_t diff = offset - self->base_offset;
        const std::uint64_t rel = (offset >= self->base_offset) ? diff : 0;
        const std::uint64_t adj_len = (diff - rel) + len;
        return tact_frame_query_encoded_1421a4870(self->frame_ctx, rel, adj_len, out_off, out_len);
    }

    if (self->passthrough == 0) {
        WsLocalLog log{};
        log.file = "Decoder.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "tact_core";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Decoder does not support span query", 0x330);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    if ((offset + len) > self->encoded_end) {
        WsLocalLog log{};
        log.file = "Decoder.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "tact_core";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Decoder span out of bounds", 0x335);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    *out_off = 0;
    if (offset <= self->base_offset && (offset + len) >= self->encoded_end) {
        *out_len = self->decoded_limit;
    } else {
        *out_len = 0;
    }
    return 0;
}

} // namespace wow
