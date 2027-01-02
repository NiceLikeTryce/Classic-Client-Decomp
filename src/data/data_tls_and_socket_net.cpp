#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <winsock2.h>
#include <ws2tcpip.h>

#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct TlsCertNode {
    TlsCertNode* next;
    TlsCertNode* prev;
    char* host;
    std::uint64_t host_len;
    std::int64_t host_cap;
    char host_inline[16];
    std::uint8_t* cert_data;
    std::size_t cert_len;
    std::uint8_t* key_data;
    std::size_t key_len;
};

struct TlsCertList {
    TlsCertNode* head;
    TlsCertNode* tail;
    std::size_t count;
};

struct TlsNetworkState {
    std::uint8_t pad0[0x20];
    std::uint8_t lock[0x18];
    TlsCertList certs;
};

struct TactLogBuf;

extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern int MemCmpBytes(const void* a, const void* b, u64 len); // 0x140500C70
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w92c_str_assign_cstr_140296350(void* dst, const char* s); // 0x140296350
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void FormatSocketErrorToLog(const i32* errCode, void* logBuf); // 0x142579300
struct ProxyEndpointEntry;
extern bool sockaddr_to_endpoint_1425720b0(const void* sockAddr, u64 addrLen, ProxyEndpointEntry* out); // 0x1425720B0

namespace {

struct LocalLogBuf {
    std::uint64_t reserved;
    const char* file;
    char* text;
    std::size_t cap;
    std::size_t len;
    std::int32_t level;
    const char* module;
    char storage[0x200];
};

std::uint32_t fnv1a_hash(const char* text) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(text); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

std::size_t cstr_len(const char* s) {
    std::size_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

void assign_owned_blob(std::uint8_t** dst, std::size_t* dst_len, const std::uint8_t* src, std::size_t len, std::int32_t line) {
    const char* kFile = "TLSNetworkImpl.cpp";
    auto* copy = static_cast<std::uint8_t*>(blz_alloc_tagged_14020a0e0(len + 1, 9, kFile, fnv1a_hash(kFile), line));
    std::uint8_t* prev = *dst;
    *dst = copy;
    if (prev != nullptr) {
        blz_free_14020a400(prev);
        copy = *dst;
    }
    w92_memmove_1404ffe30(copy, src, len);
    copy[len] = 0;
    *dst_len = len;
}

} // namespace

// 0x14257ED60 (757B) - Replace TLS certificate/key entry matching hostname under mutex
void TlsNetworkSetHostCert(
    TlsNetworkState* self,
    const char* host,
    const std::uint8_t* cert_data,
    std::size_t cert_len,
    const std::uint8_t* key_data,
    std::size_t key_len) {
    tact_mutex_lock_1404e0d10(self->lock);

    TlsCertNode* sentinel = reinterpret_cast<TlsCertNode*>(&self->certs);
    TlsCertNode* cur = self->certs.tail;
    while (cur != sentinel) {
        TlsCertNode* next = cur->prev;
        const std::size_t want_len = cstr_len(host);
        const std::size_t cmp_len = want_len < cur->host_len ? want_len : cur->host_len;
        const bool bytes_eq = (cmp_len == 0) || (MemCmpBytes(cur->host, host, cmp_len) == 0);
        if (bytes_eq && static_cast<std::uint32_t>(cur->host_len) == static_cast<std::uint32_t>(want_len)) {
            cur->next->prev = next;
            cur->prev->next = cur->next;
            if (cur->key_data != nullptr) {
                blz_free_14020a400(cur->key_data);
            }
            if (cur->cert_data != nullptr) {
                blz_free_14020a400(cur->cert_data);
            }
            if (cur->host_cap >= 0) {
                w57a_SMemFree(cur->host, "TLSNetworkImpl.cpp", -6);
            }
            w57a_SMemFree(cur, "TLSNetworkImpl.cpp", -6);
            --self->certs.count;
        }
        cur = next;
    }

    const char* kAllocFile = "TLSNetworkImpl.cpp";
    auto* node = static_cast<TlsCertNode*>(
        w57a_AllocTagged(sizeof(TlsCertNode), 0x0B, kAllocFile, fnv1a_hash(kAllocFile), -6, 0));
    if (node != nullptr) {
        std::memset(node, 0, sizeof(TlsCertNode));
        node->host = node->host_inline;
        node->host_cap = static_cast<std::int64_t>(0x800000000000000FULL);
        node->host_inline[0] = '\0';
    }

    node->next = self->certs.head;
    node->prev = sentinel;
    self->certs.head = node;
    node->next->prev = node;
    ++self->certs.count;

    TlsCertNode* inserted = self->certs.head;
    w92c_str_assign_cstr_140296350(&inserted->host, host);
    assign_owned_blob(&inserted->cert_data, &inserted->cert_len, cert_data, cert_len, 0x4D);
    assign_owned_blob(&inserted->key_data, &inserted->key_len, key_data, key_len, 0x51);

    tact_mutex_unlock_1404e0d40(self->lock);
}

// 0x14256F3F0 (519B) - Accept incoming TCP socket and parse peer address
std::uint32_t StandardSocketNetworkAccept(
    void* /*self*/,
    std::uint64_t listen_sock,
    std::uint64_t* out_sock,
    void* out_addr) {
    sockaddr_storage peer_addr{};
    int peer_len = 0x1C;
    SOCKET accepted = accept(static_cast<SOCKET>(listen_sock), reinterpret_cast<sockaddr*>(&peer_addr), &peer_len);
    if (accepted == INVALID_SOCKET) {
        const i32 err = WSAGetLastError();
        if (err != WSAEWOULDBLOCK) {
            LocalLogBuf log{};
            log.file = "StandardSocketNetwork.cpp";
            log.text = log.storage;
            log.cap = sizeof(log.storage);
            log.level = 4;
            log.module = "bnl_net";
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "accept() failed", 0x239);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), listen_sock);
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
            return 0x0B;
        }
        if (err == WSAEMFILE || err == WSAENOBUFS) {
            return 7;
        }
        return 2;
    }

    if (!sockaddr_to_endpoint_1425720b0(&peer_addr, static_cast<u64>(peer_len), static_cast<ProxyEndpointEntry*>(out_addr))) {
        closesocket(accepted);
        LocalLogBuf log{};
        log.file = "StandardSocketNetwork.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "bnl_net";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "accept() invalid peer address", 0x27B);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), listen_sock);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    *out_sock = static_cast<std::uint64_t>(accepted);
    return 0;
}

} // namespace wow
