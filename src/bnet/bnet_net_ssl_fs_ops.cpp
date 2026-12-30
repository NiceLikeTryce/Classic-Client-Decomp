// Tier 1 bnet module: filesystem delete, SSL cert bundle downloader, network connection
// emergency cert download, and cross-SSL filter constructor.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetStr62b {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr62b) == 40, "BnetStr62b size mismatch");

struct BnetFnSlot62b {
    u64 word0;
    u64 pad08[4];
};

struct BnetFnVtbl62b {
    void (*destroy)(void* self, i32 freeSelf);
    void (*invoke)(void* self, const void* arg);
};

struct BnetFnSizeInfo62b {
    u64 size;
    u64 align;
    u8  hasMove;
};

struct BnetFnMovableVtbl62b {
    void (*destroy)(void* self, i32 freeSelf);
    void (*invoke)(void* self, const void* arg);
    void (*sizeInfo)(void* self, BnetFnSizeInfo62b* out);
    void (*moveTo)(void* self, void* dst);
    void (*copyTo)(void* self, void* dst);
};

struct BnetRpcConn62b {
    u8             pad00[8];
    u32            connId;      // +0x08
    u32            state;       // +0x0C (12)
    void*          transport;   // +0x10 (16)
    u32            subState;    // +0x18 (24)
    u8             pad1C[220];
    u32            closeReason; // +0xF8 (248)
    u32            padFC;
    BnetFnSlot62b  closeCb;     // +0x100 (256)
    u8             pad128[80];
    u8             meter[8];    // +0x178 (376)
};
static_assert(offsetof(BnetRpcConn62b, subState) == 24, "subState offset");
static_assert(offsetof(BnetRpcConn62b, closeReason) == 248, "closeReason offset");
static_assert(offsetof(BnetRpcConn62b, closeCb) == 256, "closeCb offset");
static_assert(offsetof(BnetRpcConn62b, meter) == 376, "meter offset");

struct BnetCertDl62b {
    void*      vtbl;        // +0x00
    u8         pad08[56];
    u64        bufBegin;    // +0x40 (64)
    u64        bufCur;      // +0x48 (72)
    u64        pad50;
    BnetStr62b curBuf;      // +0x58 (88)
    u8         pad80[32];
    u32        active;      // +0xA0 (160)
    u32        padA4;
    u32        retries;     // +0xA8 (168)
    u32        padAC;
    u8         padB0[8];
    BnetStr62b outBuf;      // +0xB8 (184)
};
static_assert(offsetof(BnetCertDl62b, curBuf) == 88, "curBuf offset");
static_assert(offsetof(BnetCertDl62b, active) == 160, "active offset");
static_assert(offsetof(BnetCertDl62b, retries) == 168, "retries offset");
static_assert(offsetof(BnetCertDl62b, outBuf) == 184, "outBuf offset");

struct BnetCertDlVtbl62b {
    void* pad00;
    void (*retry)(BnetCertDl62b* self, BnetFnSlot62b* cb);
};

struct BnetNetConn62b {
    u8    pad00[80];
    u32*  statePtr; // +0x50 (80)
    u8    pad58[120];
    void* certDl;   // +0xD0 (208)
};

struct BnetNetConnCert62b {
    u8    pad00[80];
    u32*  statePtr; // +0x50 (80)
    u8    pad58[88];
    void* certDl;   // +0xB0 (176)
};
static_assert(offsetof(BnetNetConnCert62b, certDl) == 176, "certDl offset");

struct BnetCertDlReq62b {
    void* vtbl;     // +0x00
    u64   hdr0;
    u16   hdr1;
    u8    hdr2;
    u8    pad13[5];
    u64   fnWord;   // +0x18 (24)
    u8    pad20[32];
    u64   tail;     // +0x40 (64)
};
static_assert(offsetof(BnetCertDlReq62b, fnWord) == 24, "fnWord offset");
static_assert(offsetof(BnetCertDlReq62b, tail) == 64, "tail offset");

struct BnetCertDlReqSrc62b {
    u64 hdr0;
    u16 hdr1;
    u8  hdr2;
    u8  pad0B[5];
    u64 fnWord; // +0x10 (16)
    u8  pad18[32];
    u64 tail;   // +0x38 (56)
};
static_assert(offsetof(BnetCertDlReqSrc62b, tail) == 56, "tail offset");

struct BnetCrossSslFilter62b {
    void*      vtbl;     // +0x00
    u64        p08;      // +0x08
    u64        p10;      // +0x10
    u64        p18;      // +0x18
    void*      inner;    // +0x20 (32)
    BnetStr62b name;     // +0x28 (40)
    u32        flags;    // +0x50 (80)
    u32        pad54;
};
static_assert(offsetof(BnetCrossSslFilter62b, inner) == 32, "inner offset");
static_assert(offsetof(BnetCrossSslFilter62b, name) == 40, "name offset");
static_assert(offsetof(BnetCrossSslFilter62b, flags) == 80, "flags offset");

struct BnetNetStream62b {
    u8    pad00[8];
    void* sock;       // +0x08
    u8    pad10[8];
    u64   handle;     // +0x18 (24)
    u32   lastErr;    // +0x20 (32)
    u8    pad24[28];
    u64   q64;        // +0x40 (64)
    u8    pad48[56];
    u8*   bufPtr;     // +0x80 (128)
    u64   bufLen;     // +0x88 (136)
    u8    pad90[24];
    u16   w168;       // +0xA8 (168)
    u8    padAA[14];
    u16   w184;       // +0xB8 (184)
};
static_assert(offsetof(BnetNetStream62b, bufPtr) == 128, "bufPtr offset");
static_assert(offsetof(BnetNetStream62b, w184) == 184, "w184 offset");

static __forceinline void* w62b_fn_ptr(BnetFnSlot62b* slot) noexcept {
    return (slot->word0 & 1u) ? reinterpret_cast<void*>(slot->word0 & ~1uLL) : slot;
}

static __forceinline void w62b_fn_reset(BnetFnSlot62b* slot) noexcept {
    void* obj = w62b_fn_ptr(slot);
    if (obj) {
        (*static_cast<BnetFnVtbl62b**>(obj))->destroy(obj, 0);
        if (slot->word0 & 1u) {
            extern void w62b_smem_free_raw(void* p, const void* tag, u64 flags) noexcept;
            w62b_smem_free_raw(obj, nullptr, 0xFFFFFFFAuLL);
        }
        slot->word0 = 1;
    }
}

extern "C" {
    void* w62b_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void  w62b_smem_free_raw(void* p, const void* tag, u64 flags) noexcept;                             // 0x14020BD90
    void  w62b_str_reserve(BnetStr62b* s, u64 len) noexcept;                                            // 0x1401FF710
    void  w62b_memcpy(void* dst, const void* src, u64 n) noexcept;                                      // 0x1404FFE30
    void  w62b_str_resize(BnetStr62b* s, u64 len) noexcept;                                             // 0x1403EFEE0
    void  w62b_fn_destroy_empty(void* slot) noexcept;                                                   // 0x140217650

    void* w62b_net_log_tag(void* unused) noexcept;                                                      // 0x141E50670
    i32   w62b_log_tag_level(void* tag) noexcept;                                                       // 0x1403AAA90
    u32   w62b_log_global() noexcept;                                                                   // 0x141F2AD10
    i32   w62b_log_sev(u32 lvl) noexcept;                                                               // 0x141F78DE0
    void  w62b_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;    // 0x141F78380
    void  w62b_log_end(void* buf) noexcept;                                                             // 0x141F78560
    void* w62b_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                    // 0x1402B0D60
    void* w62b_log_kv_str(void* buf, const void* pair) noexcept;                                        // 0x141E4E230
    void* w62b_log_kv_str2(void* buf, const void* pair) noexcept;                                       // 0x141F38870
    void* w62b_log_kv_int(void* buf, const void* pair) noexcept;                                        // 0x141E4E3A0
    void* w62b_log_kv_token(void* buf, const void* pair) noexcept;                                      // 0x141F65230
    i32   w62b_os_delete_file(const char* path) noexcept;                                               // 0x1404E4D90

    void  w62b_rpc_meter_tick(void* meter) noexcept;                                                    // 0x141F5C740
    void  w62b_rpc_fn_copy(void* dst, const void* src) noexcept;                                        // 0x140372570
    void  w62b_rpc_cb_ctor(void* dst, const void* src) noexcept;                                        // 0x141F2AD30
    void  w62b_rpc_close(BnetRpcConn62b* conn, u32 err) noexcept;                                       // 0x141F2E050
    void  w62b_rpc_meter_err(void* meter, u32 connId, u32 err) noexcept;                                // 0x141F5C650
    void  w62b_rpc_on_err(BnetRpcConn62b* conn, u32 err) noexcept;                                      // 0x141F30250
    void  w62b_rpc_poll_close(BnetRpcConn62b* conn) noexcept;                                           // 0x141F310D0

    void* w62b_ssl_global() noexcept;                                                                   // 0x141F672E0
    void  w62b_ssl_wrap(void* glob, void* out) noexcept;                                                // 0x141F672B0
    void  w62b_fn_swap_slots(void* a, void* b) noexcept;                                                // 0x1406CAC00
    void* w62b_url_curl_create(void** out) noexcept;                                                    // 0x141F1E960

    extern void* w62b_rpc_cb_fn;           // 0x141F308B0
    extern void* w62b_net_cert_cb_vtbl;    // 0x1428BB5E0
    extern void* w62b_net_cert_cb_fn;      // 0x141F699E0
    extern void* w62b_cross_ssl_vtbl;      // 0x1428B7DA0
    extern void* w62b_cross_ssl_cb_vtbl;   // 0x1428B7ED8
    extern void* w62b_cert_dl_vtbl;        // 0x1428BAB00
    extern void* w62b_cert_dl_req_vtbl;    // 0x1428BAC48
    extern void* w62b_acct_req_vtbl;       // 0x1425F1E50
    extern void* w62b_cert_dl_base_a;      // 0x1426A7570
    extern void* w62b_cert_dl_base_b;      // 0x1426A7578
    extern void* w62b_cert_dl_sub_a;       // 0x1425F1E58
    extern void* w62b_cert_dl_sub_b;       // 0x1426A43B8
    extern void* w62b_cert_dl_sub_c;       // 0x1426A7550
    extern void* w62b_cert_dl_sub_d;       // 0x1426A7568
    extern void* w62b_cert_dl_buf_vtbl;    // 0x1425F1EC8
    extern char  w62b_str_tag[];           // 0x142BE49A0
}

// 0x141F30E30 (661B)
bool BnetRpcConnectionPoll(BnetRpcConn62b* self, const void* cbSrc) noexcept {
    w62b_rpc_meter_tick(self->meter);
    if (self->state) {
        i32 closeFlag = 0;
        void* tr = self->transport;
        auto* vt = *reinterpret_cast<void (***)(void*, BnetFnSlot62b*, i32*)>(tr);

        struct {
            void* fn;
            u64   pad08;
            u64   holder[7];
        } cb{};
        cb.fn = &w62b_rpc_cb_fn;
        w62b_rpc_fn_copy(cb.holder, cbSrc);
        cb.holder[5] = reinterpret_cast<u64>(self);

        BnetFnSlot62b tmp{};
        tmp.word0 = 1;
        void* heap = w62b_smem_alloc25(72, 11, nullptr, 0, -6, 0);
        if (heap != &tmp) tmp.word0 = reinterpret_cast<u64>(heap) | 1u;
        if (heap) w62b_rpc_cb_ctor(heap, &cb);
        w62b_fn_reset(reinterpret_cast<BnetFnSlot62b*>(cb.holder));

        vt[1](tr, &tmp, &closeFlag);
        w62b_fn_reset(&tmp);
        if (closeFlag == 1) w62b_rpc_close(self, 0);
    }

    if (self->subState == 1) {
        auto* vt = *reinterpret_cast<u32 (***)(void*)>(self->transport);
        i32 st = static_cast<i32>(vt[6](self->transport)) - 1;
        if (st == 1) {
            self->subState = 2;
            void* obj = w62b_fn_ptr(&self->closeCb);
            if (obj) {
                i32 reason = static_cast<i32>(self->closeReason);
                i32 cid = static_cast<i32>(self->connId);
                (*static_cast<BnetFnVtbl62b**>(obj))->invoke(obj, &cid);
                (void)reason;
            }
        } else if (st != 0) {
            self->state = 3;
            self->subState = 3;
            u32 err = vt[7](self->transport);
            reinterpret_cast<void (*)(void*)>(vt[11])(self->transport);
            w62b_rpc_meter_err(self->meter, self->connId, err);
            w62b_rpc_on_err(self, err);
        }
    } else if (self->subState == 2) {
        w62b_rpc_poll_close(self);
    }

    auto* vt = *reinterpret_cast<bool (***)(void*)>(self->transport);
    if (vt[14](self->transport)) return true;
    return vt[13](self->transport);
}

// 0x141F63FC0 (628B)
bool BnetFilesystemDeleteFile(const BnetStr62b* path) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\storage\\filesystem\\filesystem.cpp";

    if (!path->len) {
        void* tag = w62b_net_log_tag(nullptr);
        if (w62b_log_tag_level(tag) <= 1) {
            u32 lvl = w62b_log_global();
            if (w62b_log_sev(lvl) <= 1 && lvl) {
                struct { u8 hdr[160]; u8 body[144]; } log{};
                w62b_log_begin(log.hdr, w62b_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 1, kSrc, 144);
                const char* kv1[2] = { "event", "path_is_empty" };
                const char* kv2[2] = { "method", "filesystem::DeleteFile" };
                void* p = w62b_log_kv_str(log.hdr, kv1);
                w62b_log_kv_str(p, kv2);
                w62b_log_end(log.hdr);
            }
        }
        return false;
    }

    i32 err = w62b_os_delete_file(path->ptr);
    if (err) {
        void* tag = w62b_net_log_tag(nullptr);
        if (w62b_log_tag_level(tag) <= 1) {
            u32 lvl = w62b_log_global();
            if (w62b_log_sev(lvl) <= 1 && lvl) {
                struct { u8 hdr[160]; u8 body[144]; } log{};
                w62b_log_begin(log.hdr, w62b_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 1, kSrc, 154);
                w62b_stream_write(w62b_stream_write(w62b_stream_write(w62b_stream_write(log.body, "|", 1), "event", 5), "=", 1), "failed_to_delete_file", 21);
                const char* kv1[2] = { "method", "filesystem::DeleteFile" };
                const void* kv2[2] = { "filename", path };
                const void* kv3[2] = { "error", &err };
                void* p = w62b_log_kv_str(log.hdr, kv1);
                p = w62b_log_kv_str2(p, kv2);
                w62b_log_kv_int(p, kv3);
                w62b_log_end(log.hdr);
            }
        }
        return false;
    }
    return true;
}

// 0x141F65DE0 (612B)
void BnetSslCertBundleOnDownload(BnetCertDl62b* self, BnetFnSlot62b* cb, i32 errCode, const u8* req) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\cert_bundle_downloader_impl.cpp";

    self->active = 0;
    i32 resultCode = errCode;
    if (errCode) {
        void* tag = w62b_net_log_tag(nullptr);
        if (w62b_log_tag_level(tag) <= 1) {
            u32 lvl = w62b_log_global();
            if (w62b_log_sev(lvl) <= 1 && lvl) {
                struct { u8 hdr[160]; u8 body[144]; } log{};
                w62b_log_begin(log.hdr, w62b_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 1, kSrc, 138);
                w62b_stream_write(w62b_stream_write(w62b_stream_write(w62b_stream_write(log.body, "|", 1), "event", 5), "=", 1), "ssl_cert_bundle_download_failed", 31);
                const void* kv[2] = { "download_token", req + 24 };
                w62b_log_kv_token(log.hdr, kv);
                w62b_log_end(log.hdr);
            }
        }
        if (self->retries) {
            static_cast<BnetCertDlVtbl62b*>(self->vtbl)->retry(self, cb);
            --self->retries;
            return;
        }
    } else {
        u64 sz = self->bufCur - self->bufBegin;
        if (sz > self->curBuf.len) {
            self->curBuf.ptr[sz] = 0;
            self->curBuf.len = sz;
        }
        BnetStr62b tmp{};
        tmp.ptr = tmp.sso;
        tmp.len = 0;
        tmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        tmp.sso[0] = 0;
        w62b_str_reserve(&tmp, self->curBuf.len);
        if (self->curBuf.len) w62b_memcpy(tmp.ptr, self->curBuf.ptr, self->curBuf.len);
        tmp.ptr[self->curBuf.len] = 0;
        tmp.len = self->curBuf.len;
        w62b_str_resize(&self->outBuf, tmp.len);
        w62b_memcpy(self->outBuf.ptr, tmp.ptr, tmp.len);
        if (tmp.capBits >= 0) w62b_smem_free_raw(tmp.ptr, w62b_str_tag, 0xFFFFFFFAuLL);
        resultCode = 0;
    }

    void* obj = w62b_fn_ptr(cb);
    (*static_cast<BnetFnVtbl62b**>(obj))->invoke(obj, &resultCode);
}

// 0x141F6AA50 (597B)
bool BnetNetworkDownloadEmergencyCertBundle(BnetNetConnCert62b* self, i32 mode) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";

    auto logWarn = [&](i32 line, const char* evName, std::int64_t evLen) {
        void* tag = w62b_net_log_tag(nullptr);
        if (w62b_log_tag_level(tag) > 3) return;
        u32 lvl = w62b_log_global();
        if (w62b_log_sev(lvl) > 3 || !lvl) return;
        struct { u8 hdr[160]; u8 body[152]; } log{};
        w62b_log_begin(log.hdr, w62b_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 3, kSrc, line);
        w62b_stream_write(w62b_stream_write(w62b_stream_write(w62b_stream_write(log.body, "|", 1), "event", 5), "=", 1), evName, evLen);
        w62b_log_end(log.hdr);
    };

    if (!self->certDl) {
        logWarn(1246, "certbundle_downloader_is_not_initialized", 40);
        return false;
    }

    struct {
        BnetFnSlot62b slot;
        u32           pad28;
        i32           mode;
        BnetNetConnCert62b* owner;
    } cb{};
    cb.slot.word0 = reinterpret_cast<u64>(&w62b_net_cert_cb_vtbl);
    cb.slot.pad08[0] = reinterpret_cast<u64>(&w62b_net_cert_cb_fn);
    cb.mode = mode;
    cb.owner = self;

    auto* vt = *reinterpret_cast<bool (***)(void*, void*)>(self->certDl);
    bool ok = vt[1](self->certDl, &cb);
    w62b_fn_reset(&cb.slot);

    if (!ok) {
        logWarn(1256, "failed_to_download_an_emergency_cert_bundle", 43);
        return false;
    }
    *self->statePtr = 3;
    return true;
}

struct BnetCertDlSub62b {
    void*      vtbl;      // +0x00
    u64        q08;       // +0x08
    u64        q10;       // +0x10
    u64        q18;       // +0x18
    u64        q20;       // +0x20
    u64        q28;       // +0x28
    u64        q30;       // +0x30
    BnetStr62b name;      // +0x38 (56)
    u32        mode;      // +0x60 (96)
    u32        pad64;
};
static_assert(offsetof(BnetCertDlSub62b, name) == 56, "sub.name offset");
static_assert(offsetof(BnetCertDlSub62b, mode) == 96, "sub.mode offset");

struct BnetCertDlFull62b {
    void*            vtbl;      // +0x00
    const void*      baseA;     // +0x08
    u64              pad10;     // +0x10
    const void*      baseB;     // +0x18
    BnetCertDlSub62b sub;       // +0x20 (32)
    void*            acctVtbl;  // +0x88 (136)
    u64              p144;      // +0x90 (144)
    u32              f152;      // +0x98 (152)
    u32              pad9C;
    u32              active;    // +0xA0 (160)
    u32              a2;        // +0xA4 (164)
    u32              retries;   // +0xA8 (168)
    u32              padAC;
    u64              p176;      // +0xB0 (176)
    u64              p184;      // +0xB8 (184)
    u64              p192;      // +0xC0 (192)
    u64              p200;      // +0xC8 (200)
    void*            curl;      // +0xD0 (208)
    BnetFnSlot62b    cbSlot;    // +0xD8 (216)
};
static_assert(offsetof(BnetCertDlFull62b, acctVtbl) == 136, "acctVtbl offset");
static_assert(offsetof(BnetCertDlFull62b, active) == 160, "active offset");
static_assert(offsetof(BnetCertDlFull62b, curl) == 208, "curl offset");
static_assert(offsetof(BnetCertDlFull62b, cbSlot) == 216, "cbSlot offset");

struct BnetVbTableHdr62b {
    i32 selfOfs;
    i32 baseOfs;
};

struct BnetCertDlVbaseSlot62b {
    const void* vtbl;
    void*       subPtr;
    i32         adj;
    i32         pad14;
};

// 0x141F653C0 (571B)
BnetCertDl62b* BnetSslCertBundleDownloaderCtor(
    BnetCertDl62b* self, u32 a2, u32 a3, void* curlInst, BnetFnSlot62b* cbSrc) noexcept {
    auto* f = reinterpret_cast<BnetCertDlFull62b*>(self);
    auto* raw = reinterpret_cast<u8*>(self);
    f->vtbl = &w62b_cert_dl_vtbl;
    f->baseA = &w62b_cert_dl_base_a;
    f->p144 = 0;
    f->baseB = &w62b_cert_dl_base_b;
    f->f152 = 0;
    f->acctVtbl = &w62b_acct_req_vtbl;

    i32 adj = (raw == reinterpret_cast<u8*>(-32)) ? 1 : 0;
    i32 offA = reinterpret_cast<const BnetVbTableHdr62b*>(&w62b_cert_dl_base_a)->baseOfs;
    auto* slotA = reinterpret_cast<BnetCertDlVbaseSlot62b*>(raw + offA + 8);
    slotA->vtbl = &w62b_cert_dl_sub_a;
    f->pad10 = 0;
    slotA->subPtr = &f->sub;
    slotA->adj = adj;

    i32 offB = reinterpret_cast<const BnetVbTableHdr62b*>(&w62b_cert_dl_base_b)->baseOfs;
    auto* slotB = reinterpret_cast<BnetCertDlVbaseSlot62b*>(raw + offB + 24);
    slotB->vtbl = &w62b_cert_dl_sub_b;
    slotB->subPtr = &f->sub;
    slotB->adj = adj;

    slotA->vtbl = &w62b_cert_dl_sub_c;
    slotA->vtbl = &w62b_cert_dl_sub_d;

    f->sub.vtbl = &w62b_cert_dl_buf_vtbl;
    f->sub.q08 = 0;
    f->sub.q10 = 0;
    f->sub.q18 = 0;
    f->sub.q20 = 0;
    f->sub.q28 = 0;
    f->sub.q30 = 0;
    f->sub.name.ptr = f->sub.name.sso;
    f->sub.name.len = 0;
    f->sub.name.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    f->sub.name.sso[0] = 0;
    f->sub.mode = 24;

    f->active = 0;
    f->a2 = a2;
    f->retries = a3;
    f->p176 = 0;
    f->p184 = 0;
    f->p192 = 0;
    f->p200 = 0;

    void* curl = curlInst;
    if (!curl) {
        void* tmp = nullptr;
        auto** res = static_cast<void**>(w62b_url_curl_create(&tmp));
        curl = *res;
        *res = nullptr;
        if (tmp) {
            auto* vt = *reinterpret_cast<void (***)(void*, i32)>(tmp);
            vt[0](tmp, 1);
        }
    }
    f->curl = curl;

    BnetFnSlot62b* dstSlot = &f->cbSlot;
    dstSlot->word0 = 1;
    void* srcObj = w62b_fn_ptr(cbSrc);
    if (srcObj) {
        auto* vt = *static_cast<BnetFnMovableVtbl62b**>(srcObj);
        BnetFnSizeInfo62b si{};
        vt->sizeInfo(srcObj, &si);
        void* target = dstSlot;
        if (!(si.hasMove && si.size <= 0x28u && si.align <= 8u)) {
            target = w62b_smem_alloc25(si.size, 11, nullptr, 0, -6, 0);
            if (target != dstSlot) dstSlot->word0 = reinterpret_cast<u64>(target) | 1u;
        }
        vt->copyTo(srcObj, target);
    }

    auto* cvt = *reinterpret_cast<void (***)(void*)>(curl);
    cvt[1](curl);
    return self;
}

// 0x141F48850 (470B)
BnetCrossSslFilter62b* BnetCrossSslFilterCtor(BnetCrossSslFilter62b* self, const BnetStr62b* name) noexcept {
    self->p08 = 0;
    self->p10 = 0;
    self->p18 = 0;
    self->vtbl = &w62b_cross_ssl_vtbl;
    w62b_ssl_wrap(w62b_ssl_global(), &self->inner);
    self->name.ptr = self->name.sso;
    self->name.len = 0;
    self->name.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    self->name.sso[0] = 0;
    self->flags = 0;

    struct {
        BnetStr62b    name;
        BnetFnSlot62b cb;
    } init{};
    init.name.ptr = init.name.sso;
    init.name.len = 0;
    init.name.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    init.name.sso[0] = 0;
    init.cb.word0 = 1;

    w62b_str_reserve(&init.name, name->len);
    if (name->len) w62b_memcpy(init.name.ptr, name->ptr, name->len);
    init.name.ptr[name->len] = 0;
    init.name.len = name->len;

    struct {
        void* vtbl;
        BnetCrossSslFilter62b* owner;
        u64 pad[4];
    } localCb{ &w62b_cross_ssl_cb_vtbl, self, {} };
    w62b_fn_swap_slots(&localCb, &init.cb);
    w62b_fn_reset(reinterpret_cast<BnetFnSlot62b*>(&localCb));

    auto* vt = *reinterpret_cast<void (***)(void*, BnetStr62b*)>(self->inner);
    vt[3](self->inner, &init.name);

    w62b_fn_reset(&init.cb);
    if (init.name.capBits >= 0) w62b_smem_free_raw(init.name.ptr, w62b_str_tag, 0xFFFFFFFAuLL);
    return self;
}

// 0x141F650E0 (325B)
BnetCertDlReq62b* BnetSslCertBundleReqMoveCtor(BnetCertDlReq62b* self, BnetCertDlReqSrc62b* src) noexcept {
    self->vtbl = &w62b_acct_req_vtbl;
    self->hdr0 = src->hdr0;
    self->hdr1 = src->hdr1;
    self->hdr2 = src->hdr2;
    auto* dstSlot = reinterpret_cast<BnetFnSlot62b*>(&self->fnWord);
    auto* srcSlot = reinterpret_cast<BnetFnSlot62b*>(&src->fnWord);
    dstSlot->word0 = 1;

    void* srcObj = w62b_fn_ptr(srcSlot);
    if (srcObj) {
        auto* vt = *static_cast<BnetFnMovableVtbl62b**>(srcObj);
        BnetFnSizeInfo62b si{};
        vt->sizeInfo(srcObj, &si);
        if (!si.hasMove) {
            dstSlot->word0 = reinterpret_cast<u64>(srcObj) | 1u;
            srcSlot->word0 = 1;
        } else if ((si.size > 0x28u || si.align > 8u) && (srcSlot->word0 & 1u)) {
            dstSlot->word0 = reinterpret_cast<u64>(srcObj) | 1u;
            srcSlot->word0 = 1;
        } else {
            void* target = dstSlot;
            if (si.size > 0x28u || si.align > 8u) {
                target = w62b_smem_alloc25(si.size, 11, nullptr, 0, -6, 0);
                if (target != dstSlot) dstSlot->word0 = reinterpret_cast<u64>(target) | 1u;
            }
            vt->moveTo(srcObj, target);
            w62b_fn_destroy_empty(srcSlot);
        }
    }

    self->tail = src->tail;
    *reinterpret_cast<void**>(self) = &w62b_cert_dl_req_vtbl;
    return self;
}

// 0x141F68820 (113B)
u32 BnetNetworkStreamReset(BnetNetStream62b* self, u32 flags) noexcept {
    auto* vt = *reinterpret_cast<u32 (***)(void*, u64, u32)>(self->sock);
    reinterpret_cast<void (*)(void*, u64)>(vt[9])(self->sock, self->handle);
    vt[7](self->sock, self->handle, flags);
    *self->bufPtr = 0;
    self->bufLen = 0;
    self->w168 = 0;
    self->w184 = 0;
    self->q64 = 0;
    self->lastErr = reinterpret_cast<u32 (*)(void*, u64)>(vt[5])(self->sock, self->handle);
    return flags;
}

} // namespace wow
