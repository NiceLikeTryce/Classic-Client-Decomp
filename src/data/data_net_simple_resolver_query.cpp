#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct AddrInfoNode {
    std::int32_t flags;
    std::int32_t family;
    std::int32_t socktype;
    std::int32_t protocol;
    std::uint64_t addrlen;
    const char* canonname;
    const void* addr;
    AddrInfoNode* next;
};

struct AddrInfoHints {
    std::int32_t flags;
    std::int32_t family;
    std::int32_t socktype;
    std::int32_t protocol;
    std::uint64_t addrlen;
    const char* canonname;
    const void* addr;
    AddrInfoNode* next;
};

struct ResolverSmallStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct ResolvedAddrNode {
    ResolvedAddrNode* next;
    ResolvedAddrNode* prev;
    std::uint8_t sockAddr[0x20];
    ResolverSmallStr canonName;
};

struct ResolvedAddrList {
    ResolvedAddrNode* head;
    ResolvedAddrNode* tail;
    std::uint64_t count;
};

struct ResolveRequest {
    std::uint32_t familyKind;
    std::uint32_t pad04;
    const char* hostName;
    std::uint8_t pad10[0x20];
    const char* serviceName;
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, int line);
extern const char g_bnl_node_tag_142c549b0[];
}

namespace {

inline void free_node(ResolvedAddrNode* node) {
    if (static_cast<std::int64_t>(node->canonName.capacity) >= 0) {
        w57a_SMemFree(node->canonName.data, "SimpleNetworkResolver.cpp", -6);
    }
    w57a_SMemFree(node, g_bnl_node_tag_142c549b0, -6);
}

inline void clear_addr_list(ResolvedAddrList* list) {
    ResolvedAddrNode* cur = list->tail;
    list->tail = reinterpret_cast<ResolvedAddrNode*>(list);
    list->head = reinterpret_cast<ResolvedAddrNode*>(list);
    list->count = 0;
    while (cur != reinterpret_cast<ResolvedAddrNode*>(list)) {
        ResolvedAddrNode* prev = cur->prev;
        free_node(cur);
        cur = prev;
    }
}

} // namespace

extern "C" {
// 0x1401FF710
void pb_str_reserve_1401feb10(ResolverSmallStr* s, std::uint64_t cap);
// 0x1402050D0
void w92_assert_fail_1402050d0(std::int32_t code, std::int32_t a, std::int32_t b, const char* msg);
// 0x14020BCA0
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x1403DE7C0
TactLogBuf* tact_log_u32_1403ddbc0(void* buf, std::int32_t v);
// 0x1403DE9A0
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x1404FFE30
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
// 0x1425720B0
bool net_copy_sockaddr_1425720b0(const void* addr, std::uint64_t addrLen, void* outSockAddr);
// 0x142579300
void FormatSocketErrorToLog(const std::int32_t* errCode, void* logBuf);
// 0x1425D1FA0
extern std::int32_t (__stdcall* g_imp_getaddrinfo_1425d1fa0)(const char* node, const char* svc,
                                                             const AddrInfoHints* hints, AddrInfoNode** res);
// 0x1425D1FA8
extern void (__stdcall* g_imp_freeaddrinfo_1425d1fa8)(AddrInfoNode* res);
// 0x1425D1FD8
extern std::int32_t (__stdcall* g_imp_wsa_get_last_error_1425d1fd8)();
}

// 0x142582090 (977B) - NetSimpleResolverQuery
extern "C" std::int32_t __fastcall NetSimpleResolverQuery(void* self, const ResolveRequest* req, ResolvedAddrList* outList) {
    (void)self;
    AddrInfoNode* results = nullptr;
    clear_addr_list(outList);

    AddrInfoHints hints{};
    switch (req->familyKind) {
    case 0:
    case 1:
        hints.family = 2;
        break;
    case 2:
        hints.family = 23;
        break;
    default:
        w92_assert_fail_1402050d0(static_cast<std::int32_t>(0x85100086u), 0, 0, "Invalid address family");
        break;
    }
    hints.socktype = 1;
    hints.protocol = 6;

    if (g_imp_getaddrinfo_1425d1fa0(req->hostName, req->serviceName, &hints, &results) != 0) {
        if (results != nullptr) {
            g_imp_freeaddrinfo_1425d1fa8(results);
        }
        const std::int32_t err = g_imp_wsa_get_last_error_1425d1fd8();
        TactLogBuf log{};
        log.domain = "SimpleNetworkResolver";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "SimpleNetworkResolver.cpp";
        w57b_LogBegin(&log, "SimpleNetworkResolver.cpp", 0x76);
        tact_log_str_1403ddda0(&log, req->hostName);
        TactLogBuf* s = tact_log_u32_1403ddbc0(&log, err);
        FormatSocketErrorToLog(&err, s);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        if (err == 8) {
            return 7;
        }
        return (err == 0x2726) ? 6 : 2;
    }

    for (AddrInfoNode* cur = results; cur != nullptr; cur = cur->next) {
        if (cur->socktype != 1) {
            continue;
        }
        const std::uint32_t tagHash = fnv1a_tag(g_bnl_node_tag_142c549b0);
        ResolvedAddrNode* node = static_cast<ResolvedAddrNode*>(
            w57a_AllocTagged(sizeof(ResolvedAddrNode), 11, g_bnl_node_tag_142c549b0, tagHash, -6, 0));
        if (node != nullptr) {
            std::memset(node->sockAddr, 0, sizeof(node->sockAddr));
            node->canonName.data = node->canonName.inlineBuf;
            node->canonName.length = 0;
            node->canonName.capacity = 0x800000000000000FULL;
            node->canonName.inlineBuf[0] = '\0';
        }
        node->next = outList->head;
        node->prev = reinterpret_cast<ResolvedAddrNode*>(outList);
        outList->head = node;
        node->next->prev = node;
        ++outList->count;

        ResolvedAddrNode* inserted = outList->head;
        if (!net_copy_sockaddr_1425720b0(cur->addr, cur->addrlen, inserted->sockAddr)) {
            ResolvedAddrNode* back = outList->head;
            back->next->prev = back->prev;
            back->prev->next = back->next;
            free_node(back);
            --outList->count;
        } else if (cur->canonname != nullptr) {
            const std::uint64_t len = std::strlen(cur->canonname);
            const std::uint64_t diff = static_cast<std::uint64_t>(cur->canonname - inserted->canonName.data);
            pb_str_reserve_1401feb10(&inserted->canonName, len);
            if (len != 0) {
                const char* srcPtr = (diff < inserted->canonName.length) ? (inserted->canonName.data + diff) : cur->canonname;
                w92_memmove_1404ffe30(inserted->canonName.data, srcPtr, len);
            }
            inserted->canonName.data[len] = '\0';
            inserted->canonName.length = len;
        }
    }

    if (results != nullptr) {
        g_imp_freeaddrinfo_1425d1fa8(results);
    }
    return 0;
}
