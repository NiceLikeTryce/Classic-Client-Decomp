// Wave 69 Tier 1 data / TACT / BNL Shmem / Fetcher rebuilds.
// 11 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataTactUrl69 {
    u8    pad00[184];
    void* pathPtr;
    u64   pathLen;
};
static_assert(offsetof(DataTactUrl69, pathPtr) == 184, "pathPtr mismatch");

struct DataTactFetchReq69 {
    i32         kind;
    u32         pad04;
    const char* serverSet;
    u64         extra[17];
    void*       strBuf;
    u64         padA0[4];
    i32         fC0;
    u32         padC4;
    u64         fC8[4];
    std::int64_t fE8;
    u32         flagsLo;
    u32         flagsHi;
};
static_assert(offsetof(DataTactFetchReq69, strBuf) == 152, "strBuf mismatch");
static_assert(offsetof(DataTactFetchReq69, flagsHi) == 244, "flagsHi mismatch");

struct DataTactLog69 {
    u64         pad00;
    const char* fmt;
    char*       buf;
    u64         cap;
    u64         pos;
    i32         level;
    u32         pad2C;
    const char* tag;
    char        inlineBuf[520];
};

struct DataShmemHeader69 {
    u8  pad00[16];
    u64 writeSeq;
};

struct DataShmemFile69 {
    u8                 pad00[40];
    DataShmemHeader69* hdr;
};

struct DataShmemChan69 {
    u8               pad00[96];
    DataShmemFile69* readFile;  // +96 (qword 12)
    u64              pad68;
    u64              f14;       // +112
    u64              f15;       // +120
    u64              readOff;   // +128 (qword 16)
    u64              readSeq;   // +136 (qword 17)
    u8*              writeObj;  // +144 (qword 18)
};
static_assert(offsetof(DataShmemChan69, readFile) == 96, "readFile mismatch");
static_assert(offsetof(DataShmemChan69, readSeq) == 136, "readSeq mismatch");
static_assert(offsetof(DataShmemChan69, writeObj) == 144, "writeObj mismatch");

struct DataEncKey24_69 {
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(DataEncKey24_69) == 24, "DataEncKey24_69 size mismatch");

struct DataEncState69 {
    void*           owner;      // +0
    void*           handler;    // +8
    DataEncKey24_69 ckey;       // +16
    DataEncKey24_69 ekey;       // +40
    i32             flags;      // +64
    u32             pad44;
    u8              slots[64];  // +72..+135
    std::int64_t    totalSize;  // +136
    u64             esize;      // +144
    void*           p152;       // +152
    void*           p160;       // +160
    u64             padA8[25];  // +168..+367
    void*           extra;      // +368
    u8              tail[144];  // +376..+519
    u64             pad208;     // +520
};
static_assert(sizeof(DataEncState69) == 528, "DataEncState69 size mismatch");

struct DataEncHandle69 {
    void*           f0;
    void*           f8;
    DataEncState69* state;
};
static_assert(sizeof(DataEncHandle69) == 24, "DataEncHandle69 size mismatch");

struct DataClientFetchReq69 {
    u32   kind;
    u8    key[24];
    u32   pad1C;
    u64   offset;
    u64   len;
    u64   pad30;
    void* buf;
    u64   pad40;
    u32   flags;
    u32   pad4C;
    u64   pad50;
};

struct DataClientFetchRes69 {
    u32 err;
    u32 pad04[3];
    u64 size;
    u64 extra;
};

struct DataVfsTree69 {
    void**        vtbl;
    volatile long refCount;
    u32           pad0C;
    u64           pad10[2];
    void*         parent;    // +32
    u64           pad28[6];
    u64           f88;       // +88
    u64           f96;       // +96
    u64           f104;      // +104
    u64           pad70;
    u8            allowTrav; // +120
    u8            pad79[7];
    void*         manifest;  // +128
    u8            ctxData[16];
};
static_assert(offsetof(DataVfsTree69, allowTrav) == 120, "allowTrav mismatch");
static_assert(offsetof(DataVfsTree69, manifest) == 128, "manifest mismatch");

struct DataPollTreeNode69 {
    DataPollTreeNode69* parent;
    DataPollTreeNode69* left;
    DataPollTreeNode69* right;
    u64                 pad18;
    std::int64_t        key;
    u64                 pad28[2];
    u8                  flagR; // +56
    u8                  flagW; // +57
};
static_assert(offsetof(DataPollTreeNode69, key) == 32, "key mismatch");
static_assert(offsetof(DataPollTreeNode69, flagR) == 56, "flagR mismatch");

struct DataPollHost69 {
    u8                  pad00[48];
    void*               backend;    // +48
    u8                  pad38[16];
    u8                  lock[8];    // +72
    DataPollTreeNode69* root;       // +80
    u8                  pad58[72];
    void**              pollSets;   // +160
    u64                 pollCount;  // +168
};
static_assert(offsetof(DataPollHost69, root) == 80, "root mismatch");
static_assert(offsetof(DataPollHost69, pollSets) == 160, "pollSets mismatch");

struct DataNetAddr69 {
    u8 raw[28];
};
static_assert(sizeof(DataNetAddr69) == 28, "DataNetAddr69 size mismatch");

struct DataNetAddrNode69 {
    DataNetAddrNode69* next;
    DataNetAddrNode69* prev;
    DataNetAddr69      addr;
};

struct DataNetAddrVec69 {
    DataNetAddr69* data;
    u64            size;
    std::int64_t   capBits;
};

struct DataRefCtrl69 {
    void**        vtbl;
    volatile long strong;
    volatile long weak;
};

struct DataServerSetHost69 {
    u8             pad00[312];
    void*          obj;
    DataRefCtrl69* ctrl;
};
static_assert(offsetof(DataServerSetHost69, ctrl) == 320, "ctrl mismatch");

struct DataEncSpecial69 {
    DataEncKey24_69 ckey;
    DataEncKey24_69 ekey;
    void*           espec;
    u64             csize;
    u64             esize;
};
static_assert(sizeof(DataEncSpecial69) == 72, "DataEncSpecial69 size mismatch");

struct DataEncEntry69 {
    DataEncKey24_69 ckey;
    u64             pad18;
    u64             ekeyCount;
    const u8*       ekeys;
};
static_assert(sizeof(DataEncEntry69) == 48, "DataEncEntry69 size mismatch");

struct DataEncTbl69 {
    u8               pad00[160];
    u64              ekeySize;     // +160 (qword 20)
    u8               padA8[160];
    DataEncEntry69*  entries;      // +328 (qword 41)
    u64              entryCount;   // +336 (qword 42)
    u8               pad158[32];
    DataEncSpecial69 specials[2];  // +376 (qword 47)
    u64              specialCount; // +520 (qword 65)
};
static_assert(offsetof(DataEncTbl69, ekeySize) == 160, "ekeySize mismatch");
static_assert(offsetof(DataEncTbl69, entries) == 328, "entries mismatch");
static_assert(offsetof(DataEncTbl69, specials) == 376, "specials mismatch");
static_assert(offsetof(DataEncTbl69, specialCount) == 520, "specialCount mismatch");

struct DataWinFileData69 {
    u32 attrs;
    u32 ftCreateLo, ftCreateHi;
    u32 ftAccessLo, ftAccessHi;
    u32 ftWriteLo, ftWriteHi;
    u32 sizeHi, sizeLo;
    u32 reserved[5];
};

struct DataStatOut69 {
    u32          pad00;
    u16          pad04;
    std::int16_t mode;
    u32          nlink;
    u16          pad0C;
    u16          pad0E;
    u32          pad10;
    u32          size;
    std::int64_t atime;
    std::int64_t mtime;
    std::int64_t ctime;
};

static inline u32 DataFnv1a32_69(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    const char* w69d_dl_resolve_set(void* mgr, const void* url);
    void  w69d_url_init(u8* buf, i32 a, i32 b, i32 c, i32 d, void* p, u64 n, void* z);
    void  w69d_url_copy(void* dst, u8* src);
    void  w69d_blz_free_raw(void* ptr);
    void  w69d_blz_free_sized(void* ptr, u64 sz);
    void  w69d_blz_free_tag(void* ptr, const char* tag, i32 align);
    void* w69d_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void* w69d_blz_alloc_tag(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32 extra);
    u32   w69d_dl_fetch_sync(void* mgr, DataTactFetchReq69* req, void* out);

    void* w69d_bcfg_ctor(DataTactLog69* scratch);
    u8    w69d_bcfg_parse(void* cfg, void* text);
    u8    w69d_bcfg_missing_root(void* cfg);
    void  w69d_log_start(DataTactLog69* msg, const char* file, i32 line);
    DataTactLog69* w69d_log_str(DataTactLog69* msg, const char* s);
    DataTactLog69* w69d_log_key(DataTactLog69* msg, const void* key);
    DataTactLog69* w69d_log_hex(DataTactLog69* msg, u32 val);
    void  w69d_log_end(DataTactLog69* msg);
    void  w69d_log_flush(DataTactLog69* msg);

    u32   w69d_shmem_validate(DataShmemChan69* ch);
    u32   w69d_shmem_read_next(DataShmemChan69* ch, u64* inOutOff, i32 timeout, u64* outLen);
    void  w69d_shmem_reset_r(void* p);
    void  w69d_shmem_reset_w(void* p);
    void  w69d_stream_detach(void* p);

    bool  w69d_env_close(wchar_t* p);
    void  w69d_enc_init_dec(DataEncState69* st, const void* ckey, const void* ekey, std::int64_t sz, u64 esz, void* ex);
    u32   w69d_enc_load_hdr(DataEncState69* st);
    u32   w69d_enc_update_sz(DataEncState69* st);
    u32   w69d_enc_load_ce(DataEncState69* st);
    u32   w69d_enc_load_espec(DataEncState69* st);
    u32   w69d_enc_finalize(DataEncState69* st);
    void  w69d_enc_slot_dtor(void* p);

    const char* w69d_tact_err_str(u32 code);

    void  w69d_path_ctor(u8* dst, const void* src);
    void  w69d_path_ctor_empty(u8* dst);
    void  w69d_path_assign(u8* dst, u8* src);
    void  w69d_path_normalize(u8* p);
    u8    w69d_path_has_delim(u8* p, u8 d);
    u8    w69d_path_type(u8* p);
    u8    w69d_path_empty(u8* p);
    u8    w69d_path_is_root(u8* p);
    void  w69d_path_split(u8* path, u8* outTail, i32 delim);
    DataTactLog69* w69d_log_path(DataTactLog69* msg, u8* path);
    u64   w69d_vfs_lookup(void* manifest, u8* path, u8* outInfo, u64 z);
    void* w69d_vfs_alloc_node();
    u32   w69d_vfs_read_whole(DataVfsTree69* tree, u8* path, void** outBuf, u64* outLen);
    u32   w69d_vfs_open_sub(void** outFile, void* spec);

    void  w69d_lock(void* lock);
    void  w69d_unlock(void* lock);
    void  w69d_poll_notify(void* pollSet);

    void  w69d_ss_add_addrs(void* obj, DataNetAddrVec69* vec, u64 z);

    u32   w69d_enc_get_espec(DataEncTbl69* tbl, const void* ekey, void* buf, u64 cap, u64* outNeed, void** outPtr);

    void  w69d_assert_fail(i32 code, i32 a, i32 b, const char* msg);
    u16   w69d_ntohs(u16 v);
    u32   w69d_ntohl(u32 v);

    i32   w69d_win_get_file_attrs(const void* path, i32 level, DataWinFileData69* out);
    u32   w69d_win_last_err();

    extern const char* g_w69d_netAddrTag;
    extern void* g_w69d_vfsNodeVtbl;
}

static inline void DataShmemCloseAll69(DataShmemChan69* ch) noexcept {
    if (ch->readFile) {
        w69d_shmem_reset_r(ch->readFile);
        w69d_shmem_reset_r(ch->readFile);
        w69d_blz_free_sized(ch->readFile, 56);
        ch->readFile = nullptr;
    }
    ch->f14 = 0;
    ch->f15 = 0;
    ch->readOff = 0;
    if (ch->writeObj) {
        w69d_shmem_reset_w(ch->writeObj);
        w69d_shmem_reset_w(ch->writeObj);
        w69d_stream_detach(ch->writeObj + 32);
        w69d_blz_free_sized(ch->writeObj, 56);
        ch->writeObj = nullptr;
    }
}

extern "C" {

// 0x1421C2DD0 (487B) - Build-Packages/blz/3.11.6/include/blz/thread.h
u32 TactDownloadUtilFetchWithUrl(void* mgr, const void* urlRaw, void* out, i32 extraFlags) noexcept {
    const char* serverSet = w69d_dl_resolve_set(mgr, urlRaw);
    if (!serverSet) return 3;
    const auto* url = static_cast<const DataTactUrl69*>(urlRaw);
    DataTactFetchReq69 req{};
    req.kind = 2;
    req.fE8 = -1;
    u8 urlBuf[144]{};
    w69d_url_init(urlBuf, 0, 0, 0, 0, url->pathPtr, url->pathLen, nullptr);
    w69d_url_copy(req.extra, urlBuf);
    void* tmpPtr = *reinterpret_cast<void**>(urlBuf + 136);
    if (tmpPtr) w69d_blz_free_raw(tmpPtr);
    req.flagsHi |= static_cast<u32>(extraFlags);
    req.serverSet = serverSet;
    u32 rc = w69d_dl_fetch_sync(mgr, &req, out);
    if (req.strBuf) w69d_blz_free_raw(req.strBuf);
    return rc;
}

// 0x142142600 (448B) - Build-Packages/tact_config/1.18.1.18/source/BuildConfig.cpp
u8 TactBuildConfigParse(void* outCfg, void* cfgObj, void* text, const void* nameKey) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\BuildConfig.cpp";
    DataTactLog69 scratch{};
    std::memcpy(outCfg, w69d_bcfg_ctor(&scratch), 488);
    if (!w69d_bcfg_parse(cfgObj, text)) {
        DataTactLog69 msg{};
        msg.fmt = "invalid build configuration '%s'";
        msg.buf = msg.inlineBuf;
        msg.cap = 512;
        msg.level = 4;
        msg.tag = "BuildConfig";
        w69d_log_start(&msg, kFile, 18);
        w69d_log_key(&msg, nameKey);
        w69d_log_end(&msg);
        w69d_log_flush(&msg);
        return 0;
    }
    if (w69d_bcfg_missing_root(cfgObj)) {
        DataTactLog69 msg{};
        msg.fmt = "missing 'root' key in build configuration '%s'";
        msg.buf = msg.inlineBuf;
        msg.cap = 512;
        msg.level = 4;
        msg.tag = "BuildConfig";
        w69d_log_start(&msg, kFile, 31);
        w69d_log_key(&msg, nameKey);
        w69d_log_end(&msg);
        w69d_log_flush(&msg);
    }
    return 0;
}

// 0x142294D00 (420B) - Build-Packages/bnl_shmem/2.0.9/source/Shmem.cpp
u32 BnlShmemReadFrame(void* chRaw, i32 timeoutMs, void* outBuf, u64* inOutLen) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
    auto* ch = static_cast<DataShmemChan69*>(chRaw);
    if (!ch->readFile) {
        DataTactLog69 msg{};
        msg.fmt = "shmem file not bound";
        msg.buf = msg.inlineBuf;
        msg.cap = 512;
        msg.level = 4;
        msg.tag = "Shmem";
        w69d_log_start(&msg, kFile, 159);
        w69d_log_end(&msg);
        w69d_log_flush(&msg);
        return 3;
    }
    auto* basePtr = reinterpret_cast<const u8*>(ch->readFile->hdr);
    while (true) {
        u32 rc = w69d_shmem_validate(ch);
        if (rc) {
            DataShmemCloseAll69(ch);
            return rc;
        }
        u64 off = ch->readOff;
        u64 msgLen = 0;
        u32 r2 = w69d_shmem_read_next(ch, &off, timeoutMs, &msgLen);
        if (r2 == 12) continue;
        if (r2 == 7) return 7;
        if (r2) {
            DataShmemCloseAll69(ch);
            return r2;
        }
        if (outBuf) {
            u64 copyLen = (msgLen < *inOutLen) ? msgLen : *inOutLen;
            std::memcpy(outBuf, basePtr + off + 8, static_cast<size_t>(copyLen));
        }
        if (ch->readSeq == ch->readFile->hdr->writeSeq) {
            *inOutLen = msgLen;
            return 0;
        }
    }
}

// 0x14217A7D0 (416B) - Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp
u32 TactEncodingTableCreate(void** outHandle, void* handler, const void* ckeyRaw, const void* ekeyRaw,
                            i32 flags, std::int64_t specSize, u64 esize) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
    auto emitErr = [&](const char* fmt, i32 line) noexcept {
        *outHandle = nullptr;
        DataTactLog69 msg{};
        msg.fmt = fmt;
        msg.buf = msg.inlineBuf;
        msg.cap = 512;
        msg.level = 4;
        msg.tag = "EncodingTable";
        w69d_log_start(&msg, kFile, line);
        w69d_log_end(&msg);
        w69d_log_flush(&msg);
    };
    if (!handler) {
        DataTactLog69 msg{};
        msg.fmt = "The input handler is missing for creating EncodingTable";
        msg.buf = msg.inlineBuf;
        msg.cap = 512;
        msg.level = 4;
        msg.tag = "EncodingTable";
        w69d_log_start(&msg, kFile, 2023);
        w69d_log_end(&msg);
        w69d_log_flush(&msg);
        return 2;
    }
    const auto* ckey = static_cast<const DataEncKey24_69*>(ckeyRaw);
    const auto* ekey = static_cast<const DataEncKey24_69*>(ekeyRaw);
    auto* st = static_cast<DataEncState69*>(
        w69d_blz_alloc_file(528, 11, kFile, DataFnv1a32_69(kFile), 2032));
    if (st) {
        std::memset(st, 0, sizeof(*st));
        st->handler = handler;
        st->ckey = *ckey;
        st->ekey = *ekey;
        st->flags = flags;
        for (i32 i = 0; i < 4; ++i) {
            w69d_env_close(reinterpret_cast<wchar_t*>(st->slots + i * 16 + 8));
        }
    }
    auto* handle = static_cast<DataEncHandle69*>(
        w69d_blz_alloc_file(24, 11, kFile, DataFnv1a32_69(kFile), 2033));
    if (handle) {
        handle->f0 = st->p152;
        handle->f8 = st->p160;
        handle->state = st;
        st->owner = handle;
    }
    *outHandle = handle;
    u32 rc = 0;
    if (ckey->len) {
        std::int64_t expected = specSize ? specSize : -1;
        if (expected == -1 || !esize) { expected = -1; esize = 0; }
        if (ekey->len) w69d_enc_init_dec(st, ckey, ekey, expected, esize, nullptr);
        rc = w69d_enc_load_hdr(st);
        if (rc) emitErr("failed to load the header of the encoding table", 2070);
        else if (expected != -1 && expected != st->totalSize) {
            emitErr("mismatch in specified encoding table size", 2078);
            rc = 16;
        } else {
            st->esize = esize;
            rc = w69d_enc_update_sz(st);
            if (rc) emitErr("failed to update the C-size and E-size information", 2090);
            else {
                rc = w69d_enc_load_ce(st);
                if (rc) emitErr("failed to load the C/E page table", 2099);
                else {
                    rc = w69d_enc_load_espec(st);
                    if (rc) emitErr("failed to load ESpec page table", 2108);
                    else {
                        rc = w69d_enc_finalize(st);
                        if (!rc) {
                            if (st->ekey.len) {
                                w69d_enc_init_dec(st, &st->ckey, &st->ekey, st->totalSize, st->esize, st->extra);
                            }
                            return 0;
                        }
                        *outHandle = nullptr;
                    }
                }
            }
        }
    } else {
        handle = nullptr;
    }
    if (handle) {
        if (handle->state) {
            for (i32 i = 0; i < 4; ++i) {
                void* p = *reinterpret_cast<void**>(handle->state->slots + i * 16);
                if (p) { w69d_enc_slot_dtor(p); w69d_blz_free_sized(p, 48); }
            }
            w69d_blz_free_sized(handle->state, 528);
        }
        w69d_blz_free_sized(handle, 24);
    }
    return rc;
}

// 0x1421707F9 (372B) - Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp (ClientUtil.cpp)
u32 TactClientUtilFetchFile(const char* name, const void* keyRaw, void** outBuf, u64* outSize,
                            void* srcObj, u64* verifyCb, u32 flags) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\ClientUtil.cpp";
    DataTactLog69 msg{};
    msg.fmt = "reading file '%s' (key %s)";
    msg.buf = msg.inlineBuf;
    msg.cap = 512;
    msg.level = 1;
    msg.tag = "HandlerFactory";
    w69d_log_start(&msg, kFile, 27);
    w69d_log_key(w69d_log_str(&msg, name), keyRaw);
    w69d_log_end(&msg);
    w69d_log_flush(&msg);

    u8 retryFlag = 0;
    for (u64 attempt = 0; attempt < 5; ++attempt) {
        DataClientFetchReq69 req{};
        req.kind = 12;
        std::memcpy(req.key, keyRaw, 24);
        void* chunk = w69d_blz_alloc_file(0x100000, 11, kFile, DataFnv1a32_69(kFile), 33);
        req.offset = 0;
        req.len = 0x100000;
        req.buf = chunk;
        req.flags = retryFlag ? (flags | 0x4000u) : flags;

        auto** svtbl = *static_cast<void***>(srcObj);
        using ReadFn = DataClientFetchRes69*(__fastcall*)(void*, DataClientFetchRes69*, DataClientFetchReq69*);
        DataClientFetchRes69 res{};
        reinterpret_cast<ReadFn>(svtbl[3])(srcObj, &res, &req);
        if (!res.err) {
            *outSize = res.size;
            void* fullBuf = w69d_blz_alloc_file(static_cast<i32>(res.size) + 1, 11, kFile, DataFnv1a32_69(kFile), 48);
            if (*outBuf) w69d_blz_free_raw(*outBuf);
            *outBuf = fullBuf;
            if (*outSize <= 0x100000uLL) {
                std::memcpy(fullBuf, chunk, static_cast<size_t>(*outSize));
            } else {
                std::memcpy(fullBuf, chunk, 0x100000uLL);
                req.offset = 0x100000uLL;
                req.len = *outSize - 0x100000uLL;
                req.buf = static_cast<u8*>(fullBuf) + 0x100000uLL;
                reinterpret_cast<ReadFn>(svtbl[3])(srcObj, &res, &req);
            }
            static_cast<u8*>(*outBuf)[*outSize] = 0;
            u64 cbAddr = (*verifyCb & 1u) ? (*verifyCb & ~1uLL) : reinterpret_cast<u64>(verifyCb);
            auto** cvtbl = *reinterpret_cast<void***>(cbAddr);
            using VerifyFn = u8(__fastcall*)(u64, const void*, void**, u64*);
            if (reinterpret_cast<VerifyFn>(cvtbl[1])(cbAddr, keyRaw, outBuf, outSize)) {
                if (chunk) w69d_blz_free_raw(chunk);
                return res.err;
            }
            msg = {};
            msg.fmt = "downloaded bad data for key '%s' (%s)";
            msg.buf = msg.inlineBuf;
            msg.cap = 512;
            msg.level = 3;
            msg.tag = "HandlerFactory";
            w69d_log_start(&msg, kFile, 67);
            w69d_log_str(w69d_log_key(&msg, keyRaw), name);
            w69d_log_end(&msg);
            w69d_log_flush(&msg);
        } else if (res.err == static_cast<u32>(-1)) {
            msg = {};
            msg.fmt = "cancelling fetch for file '%s' (%s) (flags = 0x%x)";
            msg.buf = msg.inlineBuf;
            msg.cap = 512;
            msg.level = 2;
            msg.tag = "HandlerFactory";
            w69d_log_start(&msg, kFile, 73);
            w69d_log_hex(w69d_log_str(w69d_log_key(&msg, keyRaw), name), flags);
            w69d_log_end(&msg);
            w69d_log_flush(&msg);
            if (chunk) w69d_blz_free_raw(chunk);
            return static_cast<u32>(-1);
        } else {
            msg = {};
            msg.fmt = "failed to fetch file '%s' (%s) (flags = 0x%x): %s";
            msg.buf = msg.inlineBuf;
            msg.cap = 512;
            msg.level = 3;
            msg.tag = "HandlerFactory";
            w69d_log_start(&msg, kFile, 81);
            w69d_log_str(w69d_log_hex(w69d_log_str(w69d_log_key(&msg, keyRaw), name), flags), w69d_tact_err_str(res.err));
            w69d_log_end(&msg);
            w69d_log_flush(&msg);
            if (res.err == 19) {
                if (chunk) w69d_blz_free_raw(chunk);
                return 19;
            }
        }
        if (chunk) w69d_blz_free_raw(chunk);
        retryFlag = 1;
    }
    return 1;
}

// 0x1421831B0 (339B) - Build-Packages/tact_core/1.18.1.18/source/DirectoryHandler.cpp (VFSFile.cpp)
u32 TactVfsFileTreeOpen(void* treeRaw, void** outFile, const void* pathRaw, u32 mode) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
    auto* tree = static_cast<DataVfsTree69*>(treeRaw);
    u8 path[160]{};
    w69d_path_ctor(path, pathRaw);
    u32 rc = 0;
    if (w69d_path_has_delim(path, 2)) {
        if (!tree->allowTrav) {
            DataTactLog69 msg{};
            msg.fmt = "traversal not supported by VFSFileTree::Open(), requested path '%s'";
            msg.buf = msg.inlineBuf;
            msg.cap = 512;
            msg.level = 4;
            msg.tag = "VFSFileTree";
            w69d_log_start(&msg, kFile, 356);
            w69d_log_path(&msg, path);
            w69d_log_end(&msg);
            w69d_log_flush(&msg);
            rc = 2;
        } else {
            u8 head[160]{}, tail[160]{};
            w69d_path_ctor(head, path);
            w69d_path_split(head, tail, 2);
            void* subTree = nullptr;
            rc = TactVfsFileTreeOpen(tree, &subTree, head, 1);
            if (!rc) {
                auto** svtbl = *static_cast<void***>(subTree);
                using OpenFn = u32(__fastcall*)(void*, void**, u8*, u32);
                rc = reinterpret_cast<OpenFn>(svtbl[20])(subTree, outFile, tail, mode);
            }
            if (subTree && _InterlockedExchangeAdd(static_cast<volatile long*>(subTree) + 2, -1) == 1) {
                auto** svtbl = *static_cast<void***>(subTree);
                using DtorFn = void(__fastcall*)(void*, u64);
                reinterpret_cast<DtorFn>(svtbl[0])(subTree, 1);
            }
        }
    } else {
        u8 isManifest = 0;
        if (w69d_path_type(path) == 2) {
            isManifest = 1;
            w69d_path_normalize(path);
        } else {
            u8 empty[160]{};
            w69d_path_ctor_empty(empty);
            w69d_path_assign(path, empty);
        }
        if ((mode & 3u) == 0) {
            rc = 2;
        } else if ((mode & 3u) >= 2) {
            rc = 3;
        } else if (w69d_path_empty(path)) {
            rc = 5;
        } else if (w69d_path_is_root(path) && isManifest) {
            _InterlockedExchangeAdd(&tree->refCount, 1);
            if (*outFile && _InterlockedExchangeAdd(static_cast<volatile long*>(*outFile) + 2, -1) == 1) {
                auto** ovtbl = *static_cast<void***>(*outFile);
                using DtorFn = void(__fastcall*)(void*, u64);
                reinterpret_cast<DtorFn>(ovtbl[0])(*outFile, 1);
            }
            *outFile = tree;
            rc = 0;
        } else {
            u8 info[160]{};
            w69d_path_ctor_empty(info);
            u64 entry = w69d_vfs_lookup(tree->manifest, path, info, 0);
            if (entry == ~0uLL) {
                rc = 5;
            } else if (entry & 0x80000000uLL) {
                auto* node = static_cast<u8*>(w69d_vfs_alloc_node());
                if (node) {
                    std::memset(node, 0, 152);
                    *reinterpret_cast<void**>(node) = &g_w69d_vfsNodeVtbl;
                    *reinterpret_cast<void**>(node + 16) = tree;
                    _InterlockedExchangeAdd(&tree->refCount, 1);
                    w69d_path_ctor(node + 24, path);
                    *reinterpret_cast<u32*>(node + 144) = mode;
                    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(node + 8), 1);
                }
                if (*outFile && _InterlockedExchangeAdd(static_cast<volatile long*>(*outFile) + 2, -1) == 1) {
                    auto** ovtbl = *static_cast<void***>(*outFile);
                    using DtorFn = void(__fastcall*)(void*, u64);
                    reinterpret_cast<DtorFn>(ovtbl[0])(*outFile, 1);
                }
                *outFile = node;
                auto** nvtbl = *reinterpret_cast<void***>(node);
                using BindFn = void(__fastcall*)(void*, void*);
                reinterpret_cast<BindFn>(nvtbl[14])(node, tree->ctxData);
                rc = 0;
            } else if (isManifest) {
                void* buf = nullptr;
                u64 len = 0;
                rc = w69d_vfs_read_whole(tree, path, &buf, &len);
                if (!rc) {
                    u64 spec[14]{};
                    spec[0] = reinterpret_cast<u64>(buf);
                    spec[1] = len;
                    spec[2] = reinterpret_cast<u64>(tree->parent);
                    spec[7] = 23;
                    spec[8] = tree->f88;
                    spec[9] = tree->f96;
                    spec[10] = tree->f104;
                    if (tree->parent) {
                        auto** pvtbl = *static_cast<void***>(tree->parent);
                        using AddFn = void(__fastcall*)(void*);
                        reinterpret_cast<AddFn>(pvtbl[1])(tree->parent);
                    }
                    rc = w69d_vfs_open_sub(outFile, spec);
                    if (tree->parent) {
                        auto** pvtbl = *static_cast<void***>(tree->parent);
                        using RelFn = void(__fastcall*)(void*);
                        reinterpret_cast<RelFn>(pvtbl[2])(tree->parent);
                    }
                }
                if (buf) w69d_blz_free_raw(buf);
            } else {
                rc = 10;
            }
        }
    }
    return rc;
}

// 0x14257E460 (320B) - Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h
u32 BnlChannelSetStateNotify(void* hostRaw, std::int64_t chanId, u32 mode) noexcept {
    auto* host = static_cast<DataPollHost69*>(hostRaw);
    w69d_lock(host->lock);
    DataPollTreeNode69* cur = host->root;
    DataPollTreeNode69* hit = reinterpret_cast<DataPollTreeNode69*>(&host->root);
    while (cur) {
        if (cur->key < chanId) cur = cur->right;
        else { hit = cur; cur = cur->left; }
    }
    if (hit == reinterpret_cast<DataPollTreeNode69*>(&host->root) || chanId < hit->key) {
        w69d_unlock(host->lock);
        return 6;
    }
    auto** bvtbl = *static_cast<void***>(host->backend);
    using SetFn = u32(__fastcall*)(void*, std::int64_t, u32);
    u32 rc = reinterpret_cast<SetFn>(bvtbl[4])(host->backend, chanId, mode);
    if (mode == 0 || mode == 2) hit->flagR = 1;
    if (mode == 1 || mode == 2) hit->flagW = 1;
    for (u64 i = 0; i < host->pollCount; ++i) {
        auto* ps = static_cast<DataPollTreeNode69**>(host->pollSets[i]);
        DataPollTreeNode69* n = ps[5];
        while (n) {
            if (n->key < chanId) n = n->right;
            else if (n->key > chanId) n = n->left;
            else { w69d_poll_notify(ps); break; }
        }
    }
    w69d_unlock(host->lock);
    return rc;
}

// 0x14255D470 (320B) - Build-Packages/bnl_fetcher/2.2.0.6/include/fetcher/bnl/impl/HTTPFetcherImpl.h
void BnlServerSetApplyAddressListW69(void* hostRaw, const void* listHeadRaw) noexcept {
    auto* host = static_cast<DataServerSetHost69*>(hostRaw);
    DataRefCtrl69* ctrl = host->ctrl;
    if (!ctrl) return;
    long c = ctrl->strong;
    while (c != 0) {
        long prev = _InterlockedCompareExchange(&ctrl->strong, c + 1, c);
        if (prev == c) break;
        c = prev;
    }
    if (c == 0) return;
    if (host->obj) {
        DataNetAddrVec69 vec{};
        const auto* head = static_cast<const DataNetAddrNode69*>(listHeadRaw);
        for (const DataNetAddrNode69* n = head->prev; n != head; n = n->prev) {
            u64 cap = static_cast<u64>(vec.capBits & 0x7FFFFFFFFFFFFFFFuLL);
            if (vec.size == cap) {
                u64 grow = cap >> 1;
                if (grow < 1) grow = 1;
                u64 newCap = cap + grow;
                auto* mem = static_cast<DataNetAddr69*>(
                    w69d_blz_alloc_tag(static_cast<i32>(newCap * 28), 11, g_w69d_netAddrTag,
                                       DataFnv1a32_69(g_w69d_netAddrTag), -6, 0));
                for (u64 i = 0; i < vec.size; ++i) mem[i] = vec.data[i];
                if (vec.capBits >= 0) w69d_blz_free_tag(vec.data, g_w69d_netAddrTag, -6);
                vec.data = mem;
                vec.capBits = static_cast<std::int64_t>(newCap);
            }
            vec.data[vec.size++] = n->addr;
        }
        w69d_ss_add_addrs(host, &vec, 0);
        if (vec.capBits >= 0) w69d_blz_free_tag(vec.data, g_w69d_netAddrTag, -6);
    }
    if (_InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        using Fn = void(__fastcall*)(DataRefCtrl69*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

// 0x14217B2A0 (304B) - Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp
u32 TactEncodingTableEnumerateAll(void* tblRaw, u64* visitor, u8 wantEspec) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
    auto* tbl = static_cast<DataEncTbl69*>(tblRaw);
    auto** vtbl = *reinterpret_cast<void***>(visitor);
    using VisitFn = u8(__fastcall*)(void*, const void*, const void*, u64, void*, void*);
    auto callVisit = reinterpret_cast<VisitFn>(vtbl[0]);
    for (u64 i = 0; i < tbl->specialCount; ++i) {
        const DataEncSpecial69& s = tbl->specials[i];
        if (!callVisit(visitor, &s.ckey, &s.ekey, s.csize, reinterpret_cast<void*>(s.esize), s.espec)) {
            return static_cast<u32>(-1);
        }
    }
    for (u64 ei = 0; ei < tbl->entryCount; ++ei) {
        const DataEncEntry69& e = tbl->entries[ei];
        for (u64 ki = 0; ki < e.ekeyCount; ++ki) {
            DataEncKey24_69 ekey{};
            ekey.len = static_cast<u8>(tbl->ekeySize);
            std::memcpy(ekey.bytes, e.ekeys + ki * tbl->ekeySize, static_cast<size_t>(tbl->ekeySize));
            void* buf = w69d_blz_alloc_file(4096, 11, kFile, DataFnv1a32_69(kFile), 1011);
            void* especPtr = nullptr;
            void* passBuf = nullptr;
            if (wantEspec) {
                u64 need = 0;
                u32 rc = w69d_enc_get_espec(tbl, &ekey, buf, 4096, &need, &especPtr);
                if (rc) { if (buf) w69d_blz_free_raw(buf); return rc; }
                if (need >= 4096) {
                    u64 big = need + 128;
                    void* old = buf;
                    buf = w69d_blz_alloc_file(static_cast<i32>(big), 11, kFile, DataFnv1a32_69(kFile), 1022);
                    if (old) w69d_blz_free_raw(old);
                    w69d_enc_get_espec(tbl, &ekey, buf, big, &need, &especPtr);
                }
                passBuf = buf;
            }
            u8 keep = callVisit(visitor, &e.ckey, &ekey, e.ekeyCount, especPtr, passBuf);
            if (buf) w69d_blz_free_raw(buf);
            if (!keep) return static_cast<u32>(-1);
        }
    }
    return 0;
}

// 0x142572050 (302B) - Build-Packages/bnl_net/2.2.0.6/source/net/StandardNetworkImpl.cpp
void BnlSockAddrToNetAddr(const u16* sa, u8* outAddr) noexcept {
    u16 family = sa[0];
    if (family != 2 && family != 23) {
        w69d_assert_fail(-2062548858, 0, 0, "sAddr.ss_family == AF_INET || sAddr.ss_family == AF_INET6");
        family = sa[0];
    }
    if (family == 2) {
        *reinterpret_cast<u32*>(outAddr) = 1;
        const auto* b = reinterpret_cast<const u8*>(sa);
        outAddr[4] = b[4];
        outAddr[5] = b[5];
        outAddr[6] = b[6];
        outAddr[7] = b[7];
        *reinterpret_cast<u64*>(outAddr + 20) = w69d_ntohs(sa[1]);
    } else if (family == 23) {
        *reinterpret_cast<u32*>(outAddr) = 2;
        std::memcpy(outAddr + 4, sa + 4, 16);
        *reinterpret_cast<u32*>(outAddr + 20) = w69d_ntohs(sa[1]);
        *reinterpret_cast<u32*>(outAddr + 24) = w69d_ntohl(*reinterpret_cast<const u32*>(sa + 12));
    }
}

// 0x1403DD125 (293B) - Build-Packages/bnlbase/1.4.6.2/source/base/FileIO.cpp
i32 BnlFileIoWinStat(const void* path, void* outStatRaw) noexcept {
    DataWinFileData69 fd{};
    if (!w69d_win_get_file_attrs(path, 0, &fd)) {
        u32 err = w69d_win_last_err();
        if (err == 5 || err == 0x20 || err == 0x21 || err == 0x24) errno = 13;
        else if (err == 8) errno = 12;
        else if (err == 0x6F) errno = 38;
        else errno = 2;
        return -1;
    }
    auto* st = static_cast<DataStatOut69*>(outStatRaw);
    std::memset(st, 0, 24);
    std::int16_t mode = (fd.attrs & 0x10u) ? 16640 : static_cast<std::int16_t>(-32512);
    if ((fd.attrs & 1u) == 0) mode |= 0x80;
    st->mode = mode;
    st->nlink = 1;
    st->size = fd.sizeLo;
    auto toUnix = [](u32 lo, u32 hi) noexcept -> std::int64_t {
        std::int64_t ft = static_cast<std::int64_t>(lo) + (static_cast<std::int64_t>(hi) << 32);
        return (ft - 116444736000000000LL) / 10000000LL;
    };
    st->atime = toUnix(fd.ftAccessLo, fd.ftAccessHi);
    st->mtime = toUnix(fd.ftWriteLo, fd.ftWriteHi);
    st->ctime = toUnix(fd.ftCreateLo, fd.ftCreateHi);
    return 0;
}

} // extern "C"

} // namespace wow
