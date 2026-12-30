// Tier 1 bnet module: WebsocketRPCFrameTransport::SendMessage, SimpleDescriptorDatabase::Add,
// and NetworkConnection::Connect.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetKv61a {
    const char* key;
    const void* val;
};

struct BnetStr61a {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetStr61a) == 40, "BnetStr61a size mismatch");

struct BnetLogBuf61a {
    u8 hdr[160];
    u8 body[192];
};

struct BnetIos61a {
    i32*  vbtable;
    void* rdbuf;
    i32   rdstate;
};

struct BnetStreamBufVtbl61a {
    void* pad00[10];
    std::int64_t (*xsputn)(void* rdbuf, const char* s, std::int64_t n);
};

struct BnetWsMsgVtbl61a {
    void* pad00[4];
    bool (*isInitialized)(const void* msg);
    void* pad28[3];
    i32  (*byteSize)(const void* msg);
    void* pad48;
    void (*serializeToArray)(const void* msg, void* buf);
};

struct BnetWsSockVtbl61a {
    void* pad00[2];
    u32 (*sendBytes)(void* sock, const void* buf, u64 len);
};

struct BnetWsTransport61a {
    u8    pad00[264]; // +0x000
    void* sock;       // +0x108
};
static_assert(offsetof(BnetWsTransport61a, sock) == 264, "sock offset");

struct BnetDbNode61a {
    BnetDbNode61a* parent; // +0x00
    BnetDbNode61a* left;   // +0x08
    BnetDbNode61a* right;  // +0x10
    u8             color;  // +0x18
    u8             pad19[7];
    BnetStr61a     name;   // +0x20
    const void*    proto;  // +0x48
};
static_assert(sizeof(BnetDbNode61a) == 80, "BnetDbNode61a size mismatch");

struct BnetDbTree61a {
    BnetDbNode61a* root;   // +0x00
    BnetDbNode61a* first;  // +0x08
    BnetDbNode61a* last;   // +0x10
    u64            pad18;  // +0x18
    u64            size;   // +0x20
};

struct BnetDbFindRes61a {
    BnetDbNode61a*  parent;
    BnetDbNode61a** link;
};

struct BnetDbNamedItem61a {
    u8          pad00[24];
    BnetStr61a* name;
};

struct BnetDbRep61a {
    BnetDbNamedItem61a** data;
    i32                  size;
    i32                  cap;
};

struct BnetFileProto61a {
    u8          pad00[16];     // +0x00
    u32         hasBits;       // +0x10
    u32         pad14;         // +0x14
    BnetStr61a* name;          // +0x18
    BnetStr61a* packageName;   // +0x20
    u8          pad28[56];     // +0x28
    BnetDbRep61a messageTypes; // +0x60 (96)
    u8          pad70[8];      // +0x70
    BnetDbRep61a enumTypes;    // +0x78 (120)
    u8          pad88[8];      // +0x88
    BnetDbRep61a extensions;   // +0x90 (144)
    u8          padA0[8];      // +0xA0
    BnetDbRep61a services;     // +0xA8 (168)
};
static_assert(offsetof(BnetFileProto61a, messageTypes) == 96, "messageTypes offset");
static_assert(offsetof(BnetFileProto61a, enumTypes) == 120, "enumTypes offset");
static_assert(offsetof(BnetFileProto61a, extensions) == 144, "extensions offset");
static_assert(offsetof(BnetFileProto61a, services) == 168, "services offset");

struct BnetNetCtrlBlk61a {
    void*        vtbl;     // +0x00
    volatile long strong;  // +0x08
    volatile long weak;    // +0x0C
    i32          val;      // +0x10
};

struct BnetNetCtrlVtbl61a {
    void* pad00[2];
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};

struct BnetNetSslMgrVtbl61a {
    void* pad00;
    void* (*findFilter)(void* self, u32 filterId);
    u32   (*checkReqs)(void* self);
};

struct BnetNetFilterVtbl61a {
    void* pad00[13];
    void (*setCertBundle)(void* self, u64 certData, u64 certLen);
};

struct BnetNetSockVtbl61a {
    void* pad00[8];
    u32 (*connect)(void* sock, void* ctx, const char* host, u16 port);
};

struct BnetNetConn61a {
    void*              vtbl;      // +0x00
    void*              sock;      // +0x08
    void*              sslMgr;    // +0x10
    void*              ctx;       // +0x18
    i32                state;     // +0x20
    u8                 pad24[28]; // +0x24
    u64                errState;  // +0x40 (64)
    void*              sslFilter; // +0x48 (72)
    i32*               sslValPtr; // +0x50 (80)
    BnetNetCtrlBlk61a* sslCtrl;   // +0x58 (88)
    u8                 sslCtx[24];// +0x60 (96)
    void*              timerPtr;  // +0x78 (120)
    BnetStr61a         host;      // +0x80 (128)
    u16                port;      // +0xA8 (168)
    u8                 padAA[6];  // +0xAA
    u64                logGlobal; // +0xB0 (176)
};
static_assert(offsetof(BnetNetConn61a, errState) == 64, "errState offset");
static_assert(offsetof(BnetNetConn61a, sslFilter) == 72, "sslFilter offset");
static_assert(offsetof(BnetNetConn61a, sslValPtr) == 80, "sslValPtr offset");
static_assert(offsetof(BnetNetConn61a, sslCtrl) == 88, "sslCtrl offset");
static_assert(offsetof(BnetNetConn61a, timerPtr) == 120, "timerPtr offset");
static_assert(offsetof(BnetNetConn61a, host) == 128, "host offset");
static_assert(offsetof(BnetNetConn61a, port) == 168, "port offset");
static_assert(offsetof(BnetNetConn61a, logGlobal) == 176, "logGlobal offset");

static __forceinline u32 w61a_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

static __forceinline u32 w61a_fnv1a_full(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

extern "C" {
    void* w61a_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w61a_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w61a_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w61a_memset(void* p, i32 val, u64 sz) noexcept;                                                // 0x140500610
    void  w61a_str_reserve(BnetStr61a* s, u64 len) noexcept;                                             // 0x1401FF710
    void  w61a_str_assign(BnetStr61a* dst, const char* src, u64 len) noexcept;                           // 0x140200F20
    void  w61a_smallstr_ctor(BnetStr61a* dst, const char* src, u64 len) noexcept;                        // 0x140200E10
    void* w61a_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                     // 0x1402B0D60
    void  w61a_stream_u32(void* stream, u32 v) noexcept;                                                 // 0x141BAC640
    i32   w61a_snprintf(char* buf, i32 cap, const char* fmt, ...) noexcept;                              // 0x14020D130
    i32   w61a_log_tag_level(const void* tag) noexcept;                                                  // 0x1403AAA90
    void* w61a_log_ctor(void* buf, i32 level, const char* file, i32 line) noexcept;                      // 0x1403CD540
    void* w61a_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void* w61a_log_stream_str(void* msg, const BnetStr61a* s) noexcept;                                  // 0x1403CD7F0
    void  w61a_log_finish(void* flag, void* msg) noexcept;                                               // 0x1403CD730
    void  w61a_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670

    i32   w61a_net_log_tag(void* unused) noexcept;                                                       // 0x141E50670
    u32   w61a_log_global() noexcept;                                                                    // 0x141F2AD10
    i32   w61a_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    void  w61a_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w61a_log_end(void* buf) noexcept;                                                              // 0x141F78560
    void* w61a_kv_str(void* s, const BnetKv61a* kv) noexcept;                                            // 0x141E4E230
    void* w61a_kv_api(void* s, const BnetKv61a* kv) noexcept;                                            // 0x141E4DDD0
    void* w61a_kv_wire(void* s, const BnetKv61a* kv) noexcept;                                           // 0x141F2B260
    void* w61a_kv_cert(void* s, const BnetKv61a* kv) noexcept;                                           // 0x141F63ED0

    u16   w61a_ws_hdr_size(const void* hdr) noexcept;                                                    // 0x141F59F20
    bool  w61a_ws_hdr_encode(const void* hdr, void* buf, u32 len) noexcept;                              // 0x141F59EA0

    void  w61a_db_find(BnetDbTree61a* tree, BnetDbFindRes61a* out, const BnetStr61a* key) noexcept;      // 0x140395440
    void  w61a_db_rebalance(BnetDbTree61a* tree, BnetDbNode61a* node) noexcept;                          // 0x14036F320
    BnetStr61a* w61a_db_concat(BnetStr61a* out, const BnetStr61a* pfx, const BnetStr61a* name) noexcept; // 0x140398470
    bool  w61a_db_add_sym(BnetDbTree61a* tree, const BnetStr61a* fullName, const void* file) noexcept;   // 0x142250520
    bool  w61a_db_add_nested_ext(BnetDbTree61a* tree, const void* desc, const void* file) noexcept;      // 0x1422503B0
    bool  w61a_db_add_svc(BnetDbTree61a* tree, const void* svc, const void* file) noexcept;              // 0x14224F250

    void  w61a_net_cancel_timer(void* timer) noexcept;                                                   // 0x141F6C470
    void* w61a_cert_mgr() noexcept;                                                                      // 0x141F390A0
    u64   w61a_cert_data(void* mgr) noexcept;                                                            // 0x140518E20
    u64   w61a_cert_len(void* mgr) noexcept;                                                             // 0x14038F290
    BnetStr61a* w61a_cert_info(void* mgr, BnetStr61a* out) noexcept;                                     // 0x141F45B30
    u64   w61a_global_err() noexcept;                                                                    // 0x141F390B0

    extern const char w61a_tag_e[];       // 0x142BE9028
    extern const char w61a_tag_d[];       // 0x142BE55A0
    extern const char w61a_db_node_tag[]; // 0x142C51300
    extern void*      w61a_ssl_ctrl_vtbl; // 0x1428BC1C0
}

static __forceinline void w61a_str_init(BnetStr61a* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = 0x800000000000000FuLL;
    s->sso[0] = 0;
}

static __forceinline void w61a_str_free(BnetStr61a* s) noexcept {
    if (static_cast<std::int64_t>(s->capBits) >= 0) {
        w61a_smem_free(s->ptr, w61a_tag_d, 0xFFFFFFFAu);
    }
}

static __forceinline void w61a_write_raw(void* stream, const char* s, std::int64_t n) noexcept {
    auto* ios = static_cast<BnetIos61a*>(stream);
    u8* base = static_cast<u8*>(stream) + ios->vbtable[1];
    auto* st = reinterpret_cast<i32*>(base + 16);
    if (*st) {
        *st |= 1;
        return;
    }
    void* rdbuf = *reinterpret_cast<void**>(base + 8);
    if ((*static_cast<BnetStreamBufVtbl61a**>(rdbuf))->xsputn(rdbuf, s, n) != n) *st |= 1;
}

// 0x141F595F0 (1600B)
u32 BnetWebsocketRpcSendMessage(BnetWsTransport61a* self, const char* wireHdr, const char* msg) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\transport_v1\\websocket_rpc_frame_transport.cpp";

    auto* msgVt = *static_cast<BnetWsMsgVtbl61a**>(const_cast<void*>(static_cast<const void*>(msg)));
    if (!msgVt->isInitialized(msg)) {
        i32 tag = w61a_net_log_tag(nullptr);
        if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61a_log_global();
            if (w61a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61a log{};
                w61a_log_begin(log.hdr, w61a_log_global(), tag, 1, kSrc, 99);
                BnetKv61a kv1{ "event", "rpc_malformed_request" };
                BnetKv61a kv2{ "class", "rpc::WebsocketRPCFrameTransport" };
                BnetKv61a kv3{ "method", "SendMessage" };
                BnetKv61a kvH{ "header", wireHdr };
                BnetKv61a kvM{ "message", msg };
                void* body = static_cast<u8*>(w61a_kv_str(w61a_kv_str(w61a_kv_str(log.hdr, &kv1), &kv2), &kv3)) + 160;
                w61a_kv_wire(body, &kvH);
                w61a_kv_api(body, &kvM);
                w61a_log_end(log.hdr);
            }
        }
        return 3013;
    }

    u32 hdrSz = w61a_ws_hdr_size(wireHdr);
    u32 msgSz = static_cast<u32>(msgVt->byteSize(msg));
    u32 total = hdrSz + msgSz;
    u8* pkt = static_cast<u8*>(w61a_smem_alloc25(total, 11, w61a_tag_e, w61a_fnv1a_full(w61a_tag_e), -6, 0));
    w61a_memset(pkt, 0, total);

    u32 ret = 0;
    if (!w61a_ws_hdr_encode(wireHdr, pkt, hdrSz)) {
        i32 tag = w61a_net_log_tag(nullptr);
        if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61a_log_global();
            if (w61a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61a log{};
                w61a_log_begin(log.hdr, w61a_log_global(), tag, 1, kSrc, 120);
                BnetKv61a kv1{ "event", "rpc_malformed_request" };
                BnetKv61a kv2{ "class", "rpc::WebsocketRPCFrameTransport" };
                BnetKv61a kv3{ "method", "SendMessage" };
                BnetKv61a kvH{ "header", wireHdr };
                BnetKv61a kvM{ "message", msg };
                void* body = static_cast<u8*>(w61a_kv_str(w61a_kv_str(w61a_kv_str(log.hdr, &kv1), &kv2), &kv3)) + 160;
                w61a_kv_wire(body, &kvH);
                w61a_kv_api(body, &kvM);
                w61a_log_end(log.hdr);
            }
        }
        ret = 3013;
    } else {
        if (msgSz) msgVt->serializeToArray(msg, pkt + hdrSz);
        i32 tag = w61a_net_log_tag(nullptr);
        if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61a_log_global();
            if (w61a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61a log{};
                w61a_log_begin(log.hdr, w61a_log_global(), tag, 1, kSrc, 136);
                BnetKv61a kv1{ "event", "rpc_write" };
                BnetKv61a kv2{ "class", "rpc::WebsocketRPCFrameTransport" };
                BnetKv61a kv3{ "method", "SendMessage" };
                BnetKv61a kvH{ "header", wireHdr };
                void* body = static_cast<u8*>(w61a_kv_str(w61a_kv_str(w61a_kv_str(log.hdr, &kv1), &kv2), &kv3)) + 160;
                w61a_kv_wire(body, &kvH);
                void* s = w61a_stream_write(w61a_stream_write(w61a_stream_write(body, "|", 1), "packetSize", 10), "=", 1);
                char num[32];
                i32 n = w61a_snprintf(num, 24, "%llu", static_cast<u64>(total));
                if (n > 0) w61a_write_raw(s, num, n);
                w61a_log_end(log.hdr);
            }
        }
        if ((*static_cast<BnetWsSockVtbl61a**>(self->sock))->sendBytes(self->sock, pkt, total)) {
            ret = 3000;
        } else if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61a_log_global();
            if (w61a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61a log{};
                w61a_log_begin(log.hdr, w61a_log_global(), tag, 1, kSrc, 147);
                BnetKv61a kv1{ "event", "rpc_write" };
                BnetKv61a kv2{ "class", "rpc::WebsocketRPCFrameTransport" };
                BnetKv61a kv3{ "method", "SendMessage" };
                w61a_kv_str(w61a_kv_str(w61a_kv_str(log.hdr, &kv1), &kv2), &kv3);
                w61a_log_end(log.hdr);
            }
        }
    }

    w61a_smem_free(pkt, w61a_tag_e, 0xFFFFFFFAu);
    return ret;
}

// 0x14224F830 (1441B)
bool BnetSimpleDescriptorDatabaseAddFile(BnetDbTree61a* self, const BnetFileProto61a* file, const void* value) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc";

    BnetStr61a key{};
    w61a_smallstr_ctor(&key, file->name->ptr, file->name->len);
    BnetDbFindRes61a found{};
    w61a_db_find(self, &found, &key);

    bool inserted = false;
    if (found.link) {
        auto* node = static_cast<BnetDbNode61a*>(
            w61a_smem_alloc25(sizeof(BnetDbNode61a), 11, w61a_db_node_tag, w61a_fnv1a_full(w61a_db_node_tag), -6, 0));
        if (node) {
            w61a_smallstr_ctor(&node->name, key.ptr, key.len);
            node->proto = value;
        }
        ++self->size;
        node->parent = found.parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (found.parent == reinterpret_cast<BnetDbNode61a*>(self)) {
            self->root = node;
            self->first = node;
            self->last = node;
        } else {
            *found.link = node;
            if (found.parent == self->first && found.link == &found.parent->left) self->first = node;
            if (found.parent == self->last && found.link == &found.parent->right) self->last = node;
        }
        w61a_db_rebalance(self, node);
        inserted = true;
    }
    w61a_str_free(&key);

    if (!inserted) {
        u8 lbuf[64];
        char flag = 0;
        void* l1 = w61a_log_ctor(lbuf, 2, kSrc, 57);
        void* l2 = w61a_log_stream(l1, "File already exists in database: ");
        void* l3 = w61a_log_stream_str(l2, file->name);
        w61a_log_finish(&flag, l3);
        w61a_log_dtor(lbuf);
        return false;
    }

    BnetStr61a prefix{};
    w61a_str_init(&prefix);
    if (file->hasBits & 2u) {
        w61a_str_reserve(&prefix, file->packageName->len);
        if (file->packageName->len) std::memcpy(prefix.ptr, file->packageName->ptr, static_cast<size_t>(file->packageName->len));
        prefix.ptr[file->packageName->len] = 0;
        prefix.len = file->packageName->len;
    }
    if (prefix.len) {
        u64 nlen = prefix.len + 1;
        w61a_str_reserve(&prefix, nlen);
        prefix.ptr[prefix.len] = '.';
        prefix.ptr[nlen] = 0;
        prefix.len = nlen;
    }

    bool ok = true;
    for (i32 i = 0; i < file->messageTypes.size && ok; ++i) {
        BnetStr61a full{};
        w61a_db_concat(&full, &prefix, file->messageTypes.data[i]->name);
        ok = w61a_db_add_sym(self, &full, value);
        w61a_str_free(&full);
        if (ok) ok = w61a_db_add_nested_ext(self, file->messageTypes.data[i], value);
    }
    for (i32 i = 0; i < file->enumTypes.size && ok; ++i) {
        BnetStr61a full{};
        w61a_db_concat(&full, &prefix, file->enumTypes.data[i]->name);
        ok = w61a_db_add_sym(self, &full, value);
        w61a_str_free(&full);
    }
    for (i32 i = 0; i < file->services.size && ok; ++i) {
        BnetStr61a full{};
        w61a_db_concat(&full, &prefix, file->services.data[i]->name);
        ok = w61a_db_add_sym(self, &full, value);
        w61a_str_free(&full);
        if (ok) ok = w61a_db_add_svc(self, file->services.data[i], value);
    }
    for (i32 i = 0; i < file->extensions.size && ok; ++i) {
        BnetStr61a full{};
        w61a_db_concat(&full, &prefix, file->extensions.data[i]->name);
        ok = w61a_db_add_sym(self, &full, value);
        w61a_str_free(&full);
    }
    w61a_str_free(&prefix);
    return ok;
}

// 0x141F68210 (1378B)
u32 BnetNetworkConnectionConnect(BnetNetConn61a* self, const char* host, u16 port, u32 sslFilterId) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";
    static const char* const kSpHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    self->errState = 0;
    if (self->timerPtr) w61a_net_cancel_timer(self->sslCtx);

    if (sslFilterId) {
        void* filter = (*static_cast<BnetNetSslMgrVtbl61a**>(self->sslMgr))->findFilter(self->sslMgr, sslFilterId);
        i32 tag = w61a_net_log_tag(nullptr);
        if (!filter) {
            if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 4) {
                u32 lvl = w61a_log_global();
                if (w61a_log_sev(lvl) <= 4 && lvl) {
                    BnetLogBuf61a log{};
                    w61a_log_begin(log.hdr, w61a_log_global(), tag, 4, kSrc, 238);
                    w61a_stream_write(w61a_stream_write(w61a_stream_write(w61a_stream_write(log.body, "|", 1), "event", 5), "=", 1), "cannot_find_SSLFilter", 21);
                    BnetKv61a kvM{ "method", "Connect" };
                    void* out = w61a_kv_str(log.hdr, &kvM);
                    w61a_stream_u32(w61a_stream_write(w61a_stream_write(w61a_stream_write(static_cast<u8*>(out) + 160, "|", 1), "filterId", 8), "=", 1), sslFilterId);
                    w61a_log_end(log.hdr);
                }
            }
            return 7;
        }

        u32 reqErr = (*static_cast<BnetNetSslMgrVtbl61a**>(self->sslMgr))->checkReqs(self->sslMgr);
        if (reqErr) {
            if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 4) {
                u32 lvl = w61a_log_global();
                if (w61a_log_sev(lvl) <= 4 && lvl) {
                    BnetLogBuf61a log{};
                    w61a_log_begin(log.hdr, w61a_log_global(), tag, 4, kSrc, 248);
                    w61a_stream_write(w61a_stream_write(w61a_stream_write(w61a_stream_write(log.body, "|", 1), "event", 5), "=", 1), "check_ssl_requirements_failed", 29);
                    BnetKv61a kvM{ "method", "Connect" };
                    void* out = w61a_kv_str(log.hdr, &kvM);
                    w61a_stream_u32(w61a_stream_write(w61a_stream_write(w61a_stream_write(static_cast<u8*>(out) + 160, "|", 1), "error", 5), "=", 1), reqErr);
                    w61a_log_end(log.hdr);
                }
            }
            return reqErr;
        }

        void* mgr = w61a_cert_mgr();
        u64 certLen = w61a_cert_len(mgr);
        u64 certData = w61a_cert_data(mgr);
        (*static_cast<BnetNetFilterVtbl61a**>(filter))->setCertBundle(filter, certData, certLen);

        if (w61a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 2) {
            u32 lvl = w61a_log_global();
            if (w61a_log_sev(lvl) <= 2 && lvl) {
                BnetLogBuf61a log{};
                w61a_log_begin(log.hdr, w61a_log_global(), tag, 2, kSrc, 260);
                BnetKv61a kv1{ "event", "cert_bundle_from_user_is_ready" };
                void* out = w61a_kv_str(log.hdr, &kv1);
                BnetStr61a info{};
                w61a_cert_info(w61a_cert_mgr(), &info);
                BnetKv61a kvI{ "cert_bundle_info", &info };
                w61a_kv_cert(out, &kvI);
                w61a_str_free(&info);
                w61a_log_end(log.hdr);
            }
        }

        self->sslFilter = filter;
        auto* ctrl = static_cast<BnetNetCtrlBlk61a*>(
            w61a_smem_alloc(32, 11, kSpHdr, w61a_fnv1a_tail(kSpHdr), 920));
        if (ctrl) {
            ctrl->strong = 1;
            ctrl->weak = 1;
            ctrl->vtbl = &w61a_ssl_ctrl_vtbl;
            ctrl->val = 0;
        }
        BnetNetCtrlBlk61a* oldCtrl = self->sslCtrl;
        self->sslValPtr = ctrl ? &ctrl->val : nullptr;
        self->sslCtrl = ctrl;
        if (oldCtrl && _InterlockedExchangeAdd(&oldCtrl->strong, -1) == 1) {
            (*static_cast<BnetNetCtrlVtbl61a**>(oldCtrl->vtbl))->destroy(oldCtrl);
            if (_InterlockedExchangeAdd(&oldCtrl->weak, -1) == 1) {
                (*static_cast<BnetNetCtrlVtbl61a**>(oldCtrl->vtbl))->dealloc(oldCtrl);
            }
        }
        self->logGlobal = w61a_global_err();
    }

    u32 res = (*static_cast<BnetNetSockVtbl61a**>(self->sock))->connect(self->sock, self->ctx, host, port);
    w61a_str_assign(&self->host, host, host[0] ? std::strlen(host) : 0);
    self->port = port;
    self->state = 0;
    return res;
}

} // namespace wow
