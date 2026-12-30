// Wave 69 Tier 1 data EncodingHandler boss + TACT / BNL / DB2 clean rebuilds.
// 12 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; clean field access throughout.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataRes69 {
    i32 code;
    i32 pad04;
    u64 val0;
    u64 val1;
    u32 extra;
    u8  flag;
    u8  pad1D[3];
};
static_assert(sizeof(DataRes69) == 32, "DataRes69 size mismatch");

struct DataQueryReq69 {
    u32   flags;
    u8    cKey[28];
    u64   offset;
    u64   length;
    u64   pad30;
    void* outBuf;
    u64   ctxParam;
    u32   modeFlags;
    u32   pad4C;
    void* cacheKey;
};
static_assert(offsetof(DataQueryReq69, offset) == 32, "offset mismatch");
static_assert(offsetof(DataQueryReq69, outBuf) == 56, "outBuf mismatch");
static_assert(offsetof(DataQueryReq69, modeFlags) == 72, "modeFlags mismatch");
static_assert(offsetof(DataQueryReq69, cacheKey) == 80, "cacheKey mismatch");

struct DataEncBackendVtbl69 {
    u64 slots[3];
    DataRes69* (__fastcall* read)(void*, DataRes69*, const DataQueryReq69*);
};

struct DataEncBackend69 {
    DataEncBackendVtbl69* vtbl;
};

struct DataEncDec69 {
    u8  pad00[72];
    u64 hasIndex;
    u8  pad50[160];
    u64 cacheKey;
    u8  padF8[8];
    u64 chunkSz;
};
static_assert(offsetof(DataEncDec69, hasIndex) == 72, "hasIndex mismatch");
static_assert(offsetof(DataEncDec69, cacheKey) == 240, "cacheKey mismatch");
static_assert(offsetof(DataEncDec69, chunkSz) == 256, "chunkSz mismatch");

struct DataEncCtx69 {
    u64           vtbl;
    volatile long refCount;
    u32           pad0C;
    u32           inUse;
    u8            cKey[24];
    u8            eKey[24];
    u8            pad44[12];
    u64           pos80;
    u64           len88;
    u64           lruStamp;
    u8            locked;
    u8            pad69[7];
    u8            slotLock[8];
    std::int64_t  encodedSize;
    u8            flag80;
    u8            pad81[7];
    u64           reserved88;
    DataEncDec69* dec;
    u8*           cacheBuf;
    std::int64_t  cacheOff;
    u64           padA8;
    u64           cacheLen;
    u8            padB8[8];
};
static_assert(offsetof(DataEncCtx69, inUse) == 16, "inUse mismatch");
static_assert(offsetof(DataEncCtx69, cKey) == 20, "cKey mismatch");
static_assert(offsetof(DataEncCtx69, eKey) == 44, "eKey mismatch");
static_assert(offsetof(DataEncCtx69, lruStamp) == 96, "lruStamp mismatch");
static_assert(offsetof(DataEncCtx69, locked) == 104, "locked mismatch");
static_assert(offsetof(DataEncCtx69, slotLock) == 112, "slotLock mismatch");
static_assert(offsetof(DataEncCtx69, encodedSize) == 120, "encodedSize mismatch");
static_assert(offsetof(DataEncCtx69, dec) == 144, "dec mismatch");
static_assert(offsetof(DataEncCtx69, cacheBuf) == 152, "cacheBuf mismatch");
static_assert(offsetof(DataEncCtx69, cacheOff) == 160, "cacheOff mismatch");
static_assert(offsetof(DataEncCtx69, cacheLen) == 176, "cacheLen mismatch");

struct DataEncHandler69 {
    u8                lock[8];
    DataEncBackend69* backend;
    u8                pad10[64];
    u64               table;
    u64               lruClock;
    u8                useCache;
    u8                flag97;
    u8                pad62[6];
    DataEncCtx69*     slots;
    u8                pad70[1408];
    u64               pool;
    u8                pad5F8[544];
    u32               chunkSz;
};
static_assert(offsetof(DataEncHandler69, backend) == 8, "backend mismatch");
static_assert(offsetof(DataEncHandler69, table) == 80, "table mismatch");
static_assert(offsetof(DataEncHandler69, lruClock) == 88, "lruClock mismatch");
static_assert(offsetof(DataEncHandler69, useCache) == 96, "useCache mismatch");
static_assert(offsetof(DataEncHandler69, slots) == 104, "slots mismatch");
static_assert(offsetof(DataEncHandler69, pool) == 1520, "pool mismatch");
static_assert(offsetof(DataEncHandler69, chunkSz) == 2072, "chunkSz mismatch");

struct DataLogBuf69 {
    u64         a;
    const char* fmt;
    void*       buf;
    u64         cap;
    u64         pos;
    i32         level;
    i32         pad2C;
    const char* tag;
    u8          storage[520];
};
static_assert(offsetof(DataLogBuf69, tag) == 48, "tag mismatch");

struct DataZStream69 {
    const u8* nextIn;
    u32       availIn;
    u32       pad0C;
    u8*       nextOut;
    u32       availOut;
    u8        rest[60];
};
static_assert(sizeof(DataZStream69) == 88, "DataZStream69 size mismatch");

struct DataLz4State69 {
    u64    totalOut;
    u64    doneOut;
    u64    blockSize;
    u8     inBuf[65816];
    u64    inLen;
    u8     outBank[2][65536];
    u64    outAvail[2];
    u32    bankIdx;
    u32    pad3015C;
    char** lz4Ctx;
};
static_assert(offsetof(DataLz4State69, inBuf) == 24, "inBuf mismatch");
static_assert(offsetof(DataLz4State69, inLen) == 65840, "inLen mismatch");
static_assert(offsetof(DataLz4State69, outBank) == 65848, "outBank mismatch");
static_assert(offsetof(DataLz4State69, outAvail) == 196920, "outAvail mismatch");
static_assert(offsetof(DataLz4State69, bankIdx) == 196936, "bankIdx mismatch");
static_assert(offsetof(DataLz4State69, lz4Ctx) == 196944, "lz4Ctx mismatch");

struct DataZStreamCtx69 {
    i32             kind;
    i32             pad04;
    DataZStream69   zstream;
    DataLz4State69* decoder;
    u8              inited;
    u8              pad69[7];
};
static_assert(offsetof(DataZStreamCtx69, decoder) == 96, "decoder mismatch");
static_assert(offsetof(DataZStreamCtx69, inited) == 104, "inited mismatch");

struct DataIntrusiveVec69 {
    u8**         data;
    u64          len;
    std::int64_t capBits;
};
static_assert(sizeof(DataIntrusiveVec69) == 24, "DataIntrusiveVec69 size mismatch");

struct DataRefObj69 {
    void*         vtbl;
    volatile long refCount;
};

struct DataAsyncBuf69 {
    u64           vtable;
    volatile long refCount;
    u32           pad0C;
    u8            ring[131072];
    u8*           p0;
    u8*           p1;
    u32           state;
    u8            flag;
    u8            pad20015[3];
    u8            lockA[8];
    u8            lockB[8];
};
static_assert(offsetof(DataAsyncBuf69, p0) == 131088, "p0 mismatch");
static_assert(offsetof(DataAsyncBuf69, p1) == 131096, "p1 mismatch");
static_assert(offsetof(DataAsyncBuf69, lockA) == 131112, "lockA mismatch");
static_assert(offsetof(DataAsyncBuf69, lockB) == 131120, "lockB mismatch");

struct DataAsyncReq69 {
    u64             vtable;
    u8              pad08[16];
    u32             active;
    u8              pad1C[236];
    std::int64_t    offA;
    u8              pad110[32];
    std::int64_t    offB;
    u8              pad138[24];
    DataRefObj69*   owner;
    i32             prio;
    u8              pad15C[20];
    u64             limit;
    u8              pad178[8];
    u64             a4, a5, a6;
    u8              a7[24];
    u8              a8[24];
    u64             range[2];
    u64             a10[2];
    u8              pad1E8[16];
    DataAsyncBuf69* buf;
    u8              flag11;
    u8              pad201[7];
    u64             a12;
    u8              done;
};
static_assert(offsetof(DataAsyncReq69, offA) == 264, "offA mismatch");
static_assert(offsetof(DataAsyncReq69, offB) == 304, "offB mismatch");
static_assert(offsetof(DataAsyncReq69, owner) == 336, "owner mismatch");
static_assert(offsetof(DataAsyncReq69, prio) == 344, "prio mismatch");
static_assert(offsetof(DataAsyncReq69, limit) == 368, "limit mismatch");
static_assert(offsetof(DataAsyncReq69, range) == 456, "range mismatch");
static_assert(offsetof(DataAsyncReq69, buf) == 504, "buf mismatch");
static_assert(offsetof(DataAsyncReq69, a12) == 520, "a12 mismatch");

struct DataHttpConn69 {
    u8  pad00[136];
    u8** ownerSlot;
    u64 active;
    u8  pad98[2072];
    u64 parser;
    u8  pad8B8[2064];
    u64 bytesRead;
};
static_assert(offsetof(DataHttpConn69, ownerSlot) == 136, "ownerSlot mismatch");
static_assert(offsetof(DataHttpConn69, active) == 144, "active mismatch");
static_assert(offsetof(DataHttpConn69, parser) == 2224, "parser mismatch");
static_assert(offsetof(DataHttpConn69, bytesRead) == 4296, "bytesRead mismatch");

struct DataHttpReq69 {
    u8              pad00[24];
    u64             fetchId;
    u8              pad20[352];
    DataHttpConn69* conn;
    u8              pad188[17];
    u8              canceled;
};
static_assert(offsetof(DataHttpReq69, fetchId) == 24, "fetchId mismatch");
static_assert(offsetof(DataHttpReq69, conn) == 384, "conn mismatch");
static_assert(offsetof(DataHttpReq69, canceled) == 409, "canceled mismatch");

struct DataPollSet69 {
    u8  pad00[40];
    u64 root;
};
static_assert(offsetof(DataPollSet69, root) == 40, "root mismatch");

struct DataNetVtbl69 {
    u64 slots[5];
    u32 (__fastcall* send)(void*, u64, u64, u64);
};

struct DataNetObj69 {
    DataNetVtbl69* vtbl;
};

struct DataThroughputNode69 {
    DataThroughputNode69* parent;
    DataThroughputNode69* left;
    DataThroughputNode69* right;
    u64                   pad18;
    u64                   key;
    u8                    pad28[19];
    u8                    busy;
    u8                    done;
};

struct DataThroughput69 {
    u8                    pad00[48];
    DataNetObj69*         net;
    u8                    pad38[16];
    u8                    lock[8];
    DataThroughputNode69* root;
    u8                    pad58[72];
    DataPollSet69**       sets;
    u64                   setCount;
};
static_assert(offsetof(DataThroughput69, net) == 48, "net mismatch");
static_assert(offsetof(DataThroughput69, lock) == 72, "lock mismatch");
static_assert(offsetof(DataThroughput69, root) == 80, "root mismatch");
static_assert(offsetof(DataThroughput69, sets) == 160, "sets mismatch");
static_assert(offsetof(DataThroughput69, setCount) == 168, "setCount mismatch");

struct DataM2Geo69 {
    u8  pad00[2];
    u16 idxHi;
    u8  pad04[4];
    u16 idxLo;
    u16 cntLo;
    u8  pad0C[5];
    u8  cntHi;
    u8  pad12[30];
};
static_assert(sizeof(DataM2Geo69) == 48, "DataM2Geo69 size mismatch");

struct DataM2Item69 {
    u8  pad00[4];
    u16 geoIdx;
    u8  pad06[6];
};
static_assert(sizeof(DataM2Item69) == 12, "DataM2Item69 size mismatch");

struct DataM2Rt69 {
    u8            pad00[2];
    u16           count;
    u8            pad04[4];
    u32           totalIndices;
    u8            pad0C[12];
    DataM2Item69* items;
    DataM2Geo69*  geos;
    u8            pad28[8];
    u64           buf2;
    u8            pad38[8];
    u64           outBuf;
};
static_assert(offsetof(DataM2Rt69, outBuf) == 64, "outBuf mismatch");

struct DataM2Model69 {
    u8          pad00[833];
    u8          flag833;
    u8          pad342[142];
    u64         owner;
    u8          pad3D8[504];
    DataM2Rt69* rt;
};
static_assert(offsetof(DataM2Model69, flag833) == 833, "flag833 mismatch");
static_assert(offsetof(DataM2Model69, owner) == 976, "owner mismatch");
static_assert(offsetof(DataM2Model69, rt) == 1488, "rt mismatch");

struct DataCmdVtbl69 {
    u64 slots[5];
    void (__fastcall* bindSlot)(void*, u32, u64);
    void (__fastcall* bindRes)(void*, u32, u64, u8, u64);
    u64 pad38[2];
    u32* (__fastcall* mapCb)(void*, u32, u32);
    void (__fastcall* unmapCb)(void*, u32);
    u64 pad58[15];
    void (__fastcall* setPipe)(void*, u64);
    void (__fastcall* dispatch)(void*, u32, u32);
};

struct DataCmdObj69 {
    DataCmdVtbl69* vtbl;
};

struct DataModelVtbl69 {
    u64 slots[50];
    const char* (__fastcall* getName)(void*);
};

struct DataCloneEntry69 {
    u64 unused;
    u8* (*create)();
    u32 (*score)(const u8*);
};

extern "C" {
    extern DataCloneEntry69 off_142B919D0[];
    extern DataCloneEntry69 off_142B91A60[];
    extern u8 off_142918D98;
    extern u8 vftable_data_AsyncStreamer_8D90;
    extern const char aPebvpackedkeym[];
    extern const char aAuqueryspanTac[];
    extern const char aAvIntrusivePtr_1[];
    extern u64 qword_142F41F68;

    void* sub_14020A0E0(u32 size, u32 tag, const char* file, u32 hash, i32 line);
    void  sub_14020A260(void* ptr, u64 size);
    void* sub_14020B0A0(i32 size, u32 tag, const char* file, u32 hash, i32 line, i32 flags);
    void  sub_14020B190(void* ptr, const char* tag, u32 flags);
    void  sub_1404FF230(void* dst, const void* src, u64 size);
    void  sub_1404E0D10(void* lock);
    void  sub_1404E0D40(void* lock);
    void  sub_1404E0D20(void* ptr);
    void  sub_1404F1740(void* ptr);

    void  sub_1403DF830(void* log, const char* file, i32 line);
    void* sub_1403DDEB0(void* log, u64 val);
    void  sub_1403DFB00(void* log);
    void  sub_1403DDFD0(void* log);

    DataEncCtx69** sub_1421726E0(DataEncHandler69* self, DataEncCtx69** out, const void* ckey, const void* ekey, u8 flag, void* lockOut);
    DataEncCtx69** sub_142173070(DataEncHandler69* self, DataEncCtx69** out, u64 cacheKey, const void* ckey, const void* ekey, u8 flag, void* lockOut);
    DataEncCtx69*  sub_142170080(void* ptr);
    void           sub_142170C40(DataEncCtx69* ctx, const void* ckey, const void* ekey, DataEncHandler69* self);
    u8             sub_142191100(DataEncDec69* dec);
    void           sub_1421913F0(DataEncDec69* dec);
    i32            sub_14217A100(u64 table, const void* ekey, std::int64_t* outSize);
    u64            sub_142190BF0(DataEncDec69* dec);
    u64*           sub_142187B20(u64* range, void* out, u64 limit);
    void           sub_1421706D0(DataEncCtx69* ctx);
    u32            sub_142191470(DataEncDec69* dec, u64* outPos, u64 offset, u32 flags);
    void*          sub_1421CD220(void* log, const void* key);
    void           sub_1421CD250(void* log, u32 err);
    void           sub_142170630(DataEncCtx69* ctx, u64 cap);
    DataRes69*     sub_142173ED0(DataEncHandler69* self, DataRes69* out, DataEncCtx69* ctx, u32 modeFlags, u8* flagOut, u64 fileSize, u64 param);
    u8             sub_142191070(DataEncDec69* dec, u64 off, u64 len);
    void           sub_142176950(DataEncHandler69* self, DataRes69* out, DataEncCtx69* ctx, void* req, u32 modeFlags);
    u32            sub_142190E20(DataEncDec69* dec, u64 off, u64 len, u64* a, u64* b, u64* c, u64* d, u64 e);
    std::int64_t   sub_1421905A0(DataEncDec69* dec);
    u32            sub_142190810(u32 dec, u64 off, u64* a, u64* b, u64* c, u64* d);
    void           sub_142174C70(DataEncHandler69* self, DataRes69* out, DataEncCtx69* ctx, std::int64_t hint, u32 modeFlags, u64 param, void* outBuf, u64* ioSize);
    void           sub_142174F30(DataEncHandler69* self, DataRes69* out, DataEncCtx69* ctx, u32 modeFlags, u64 param, bool eof);
    void*          sub_14218F930(u32 size);
    DataEncDec69*  sub_14218F6F0(void* ptr, u64 pool, u64 z);
    void           sub_14218FAB0(DataEncDec69** p);
    void           sub_142190570();

    void sub_14215D0E0(const void** begin, const void** end, const void** scratch);
    void sub_1408A6DB0(void* node);
    void sub_14257BAD0(DataPollSet69* pollSet);
    u32  sub_142563C90(DataHttpReq69* req, u32 err);
    u32  sub_1425662D0(DataHttpReq69* req, u32 err, i32 parsed);
    void sub_14256A0F0(DataHttpReq69* req);
    i32  sub_14256B1C0(u64 parser, u64 buf);
    u32  sub_142565E40(DataHttpReq69* req, u8 flag);
    u32  sub_142565D60(DataHttpReq69* req, u32 err);

    void            sub_14219AC60(DataZStream69* z);
    u32             sub_14219C9F0(DataZStream69* z, const char* ver, u64 sz);
    i32             sub_14219AF50(DataZStream69* z, u32 flush);
    void            sub_1421A6020(DataZStreamCtx69* ctx);
    void            sub_14219C770(DataZStream69* z);
    DataLz4State69* sub_1421A5370(void* ptr);
    void            sub_14218DBE0();
    u32             sub_1421A53C0(DataLz4State69* dec, const u8* in, u64* inLen, u8* out, u64* outLen, u8 finish);
    i32             sub_1421B09D0(char** ctx, const u8* src, char* dst, u64 srcLen, u64 dstCap, i32* inUsed);

    u8** sub_1421B7EE0(u8** first, u8** last, u8** dst);
    void sub_1421B7E90(u8** first, u8** last);

    u64  sub_141125FF0(u64 a, DataCmdObj69* b, u8 c);
    u64  sub_1403E4BD0(const void* desc);
    void sub_1402134D0(DataCmdObj69* ctx, const char* fmt, const char* name);
    u64  sub_141126510(u64 a, u8 b);
}

static inline u32 DataFnv1a69b(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

static inline void DataInitLog69b(DataLogBuf69* log, const char* fmt, i32 level, const char* tag, const char* file, i32 line) {
    log->a = 0;
    log->fmt = fmt;
    log->buf = log->storage;
    log->cap = 512;
    log->pos = 0;
    log->level = level;
    log->tag = tag;
    sub_1403DF830(log, file, line);
}

static inline void DataReleaseEncCtx69(DataEncCtx69* obj) {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void(__fastcall*)(void*);
        auto* vt = reinterpret_cast<DtorFn*>(obj->vtbl);
        vt[1](obj);
    }
}

static inline void DataReleaseObj69(u8* p) {
    auto* obj = reinterpret_cast<DataRefObj69*>(p);
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void(__fastcall*)(void*, u64);
        (*static_cast<DtorFn*>(obj->vtbl))(obj, 1);
    }
}

// 0x142176A60 (2656B) EncodingHandler.cpp read/decode query dispatch
DataRes69* TactEncodingHandlerReadQuery(DataEncHandler69* self, DataRes69* out, const DataQueryReq69* req,
                                        std::int64_t* ioSize, const u8* ekey) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
    DataRes69 res = {};
    u8 wantEof = (req->modeFlags & 0x2020u) != 0 ? 1 : 0;
    bool spanOnly = (!req->outBuf && (req->flags & 2u));

    if (*ioSize != -1) {
        if ((req->flags & 0xCu) == 8u) {
            res.val1 = static_cast<u64>(*ioSize);
            *out = res;
            return out;
        }
        if (!(req->flags & 4u) && !spanOnly) {
            *out = res;
            return out;
        }
    }

    struct LockGuard { u64 lock; u8 held; } lock = {};
    DataEncCtx69* ctx = nullptr;
    if (req->cacheKey) {
        DataEncCtx69* tmp = nullptr;
        DataEncCtx69** slot = sub_142173070(self, &tmp, reinterpret_cast<u64>(req->cacheKey), req->cKey, ekey, wantEof, &lock);
        ctx = *slot;
        *slot = nullptr;
        DataReleaseEncCtx69(tmp);
        if (ctx) {
            if (ctx->cKey[0] != req->cKey[0] || std::memcmp(ctx->cKey + 1, req->cKey + 1, ctx->cKey[0]) != 0) {
                DataLogBuf69 log;
                DataInitLog69b(&log, "C-key mismatch in query context: query key = %s, context C-key = %s", 4, "EncodingHandler", kFile, 1613);
                sub_1421CD220(sub_1421CD220(&log, req->cKey), ctx->cKey);
                sub_1403DFB00(&log);
                sub_1403DDFD0(&log);
                res.code = 2;
                *out = res;
                if (lock.held) sub_1404E0D40(reinterpret_cast<void*>(lock.lock));
                DataReleaseEncCtx69(ctx);
                return out;
            }
            if (ctx->eKey[0] != ekey[0] || std::memcmp(ctx->eKey + 1, ekey + 1, ctx->eKey[0]) != 0) {
                std::memcpy(ctx->eKey, ekey, sizeof(ctx->eKey));
                ctx->pos80 = 0;
                ctx->len88 = 0;
                ctx->encodedSize = 0;
                ctx->flag80 = 0;
                ctx->reserved88 = 0;
                void* poolMem = sub_14218F930(264);
                DataEncDec69* dec = poolMem ? sub_14218F6F0(poolMem, self->pool, 0) : nullptr;
                if (dec && self->chunkSz) dec->chunkSz = self->chunkSz;
                if (self->flag97) sub_142190570();
                DataEncDec69* oldDec = ctx->dec;
                ctx->dec = dec;
                if (oldDec) sub_14218FAB0(&oldDec);
                ctx->cacheOff = -1;
                ctx->cacheLen = 0;
            }
        }
    }

    if (!ctx) {
        if (self->useCache) {
            DataEncCtx69* tmp = nullptr;
            DataEncCtx69** slot = sub_1421726E0(self, &tmp, req->cKey, ekey, wantEof, &lock);
            ctx = *slot;
            *slot = nullptr;
            DataReleaseEncCtx69(tmp);
        }
        if (!ctx) {
            void* mem = sub_14020A0E0(sizeof(DataEncCtx69), 11, kFile, DataFnv1a69b(kFile), 1631);
            ctx = mem ? sub_142170080(mem) : nullptr;
            if (ctx) _InterlockedExchangeAdd(&ctx->refCount, 1);
            sub_142170C40(ctx, req->cKey, ekey, self);
        }
    }

    auto finishWith = [&](const DataRes69& r) -> DataRes69* {
        *out = r;
        if (ctx->dec) ctx->dec->cacheKey = 0;
        if (lock.held) sub_1404E0D40(reinterpret_cast<void*>(lock.lock));
        DataReleaseEncCtx69(ctx);
        return out;
    };

    DataEncDec69* dec = ctx->dec;
    if (dec) dec->cacheKey = reinterpret_cast<u64>(req->cacheKey);
    if (!sub_142191100(dec)) sub_1421913F0(dec);

    u64 range[2] = { req->offset, req->length };
    if (!range[1] && !(req->flags & 8u)) return finishWith(res);

    if (!ctx->encodedSize) {
        i32 rc = sub_14217A100(self->table, ekey, &ctx->encodedSize);
        if (rc) {
            if (!(req->modeFlags & 0x400u)) {
                res.code = rc;
                return finishWith(res);
            }
            ctx->encodedSize = 0;
        }
    }

    if (*ioSize == -1) {
        u64 s = sub_142190BF0(dec);
        if (s != static_cast<u64>(-1)) *ioSize = static_cast<std::int64_t>(s);
    }
    if (*ioSize != -1) {
        u64 tmp[2];
        u64* r = sub_142187B20(range, tmp, static_cast<u64>(*ioSize));
        range[0] = r[0];
        range[1] = r[1];
        if (req->flags & 8u) res.val1 = static_cast<u64>(*ioSize);
    }

    if (!ctx->encodedSize) {
        DataQueryReq69 subReq = *req;
        subReq.flags = 8;
        std::memcpy(subReq.cKey, ekey, 24);
        DataRes69 r2 = {};
        self->backend->vtbl->read(self->backend, &r2, &subReq);
        if (r2.code) {
            if (r2.code == 5 && !(req->modeFlags & 0x400u)) r2.code = 6;
            else if (r2.code != 5 && r2.code != 6 && r2.code != 22) sub_1421706D0(ctx);
            return finishWith(r2);
        }
        ctx->encodedSize = static_cast<std::int64_t>(r2.val1);
    }

    u64 origOff = range[0];
    u8* outPtr = static_cast<u8*>(req->outBuf);
    if (range[1] >= static_cast<u64>(*ioSize) && range[0] == 0 && !outPtr) {
        DataQueryReq69 subReq = *req;
        std::memcpy(subReq.cKey, ekey, 24);
        subReq.offset = range[0];
        subReq.length = static_cast<u64>(ctx->encodedSize);
        subReq.pad30 = range[0];
        DataRes69 r2 = {};
        self->backend->vtbl->read(self->backend, &r2, &subReq);
        if (r2.code) {
            if (r2.code == 5 && !(req->modeFlags & 0x400u)) r2.code = 6;
            else if (r2.code != 5 && r2.code != 6 && r2.code != 22) sub_1421706D0(ctx);
            return finishWith(r2);
        }
        r2.val0 = (req->flags & 4u) ? static_cast<u64>(*ioSize) : 0;
        r2.val1 = (req->flags & 8u) ? static_cast<u64>(*ioSize) : 0;
        return finishWith(r2);
    }

    u64 copied = 0;
    if (outPtr && ctx->cacheBuf && static_cast<std::int64_t>(range[0]) >= ctx->cacheOff) {
        u64 off = range[0] - static_cast<u64>(ctx->cacheOff);
        if (off < ctx->cacheLen) {
            u64 avail = ctx->cacheLen - off;
            if (range[1] < avail) avail = range[1];
            sub_1404FF230(outPtr, ctx->cacheBuf + off, avail);
            copied = avail;
            origOff += avail;
            outPtr += avail;
            range[0] += avail;
            range[1] -= avail;
        }
    }
    res.val0 = copied;
    if (!range[1]) return finishWith(res);

    u32 seekFlags = (!(req->modeFlags & 0x40080u) && dec->hasIndex) ? 2u : 0u;
    u64 decPos = 0;
    u32 err = sub_142191470(dec, &decPos, origOff, seekFlags);
    if (err) {
        DataLogBuf69 log;
        DataInitLog69b(&log, "initial seek failed for E-key %s, offset %d: %s", 4, "EncodingHandler", kFile, 1774);
        sub_1421CD250(sub_1403DDEB0(sub_1421CD220(&log, ctx->eKey), origOff), err);
        sub_1403DFB00(&log);
        sub_1403DDFD0(&log);
        sub_1421706D0(ctx);
        res.code = static_cast<i32>(err);
        return finishWith(res);
    }

    u8 needReseek = 0;
    sub_142170630(ctx, 0x1000);
    DataRes69 initRes = {};
    sub_142173ED0(self, &initRes, ctx, req->modeFlags, &needReseek, static_cast<u64>(*ioSize), req->ctxParam);
    if (initRes.code) return finishWith(initRes);

    if (*ioSize == -1) {
        u64 s = sub_142190BF0(dec);
        if (s != static_cast<u64>(-1)) *ioSize = static_cast<std::int64_t>(s);
    }
    if (req->flags & 8u) {
        if (*ioSize == -1) { res.code = 3; return finishWith(res); }
        res.val1 = static_cast<u64>(*ioSize);
    }
    if ((req->modeFlags & 0x800u) && !sub_142191070(dec, range[0], range[1])) {
        res.code = 21;
        return finishWith(res);
    }
    u64 clamped[2];
    u64* cr = sub_142187B20(range, clamped, static_cast<u64>(*ioSize));
    range[0] = cr[0];
    range[1] = cr[1];
    if (!range[1]) return finishWith(res);

    if (spanOnly) {
        u64 spanOff = 0, spanLen = 0, t1 = 0, t2 = 0;
        if (range[0] == 0 && range[1] == static_cast<u64>(*ioSize)) {
            spanLen = static_cast<u64>(ctx->encodedSize);
        } else {
            u32 se = sub_142190E20(dec, range[0], range[1], &t1, &spanOff, &spanLen, &t2, 0);
            if (se) { sub_1421706D0(ctx); res.code = static_cast<i32>(se); return finishWith(res); }
        }
        DataQueryReq69 subReq = *req;
        std::memcpy(subReq.cKey, ekey, 24);
        subReq.offset = spanOff;
        subReq.length = spanLen;
        subReq.pad30 = spanOff;
        DataRes69 r2 = {};
        sub_142176950(self, &r2, ctx, &subReq, req->modeFlags);
        return finishWith(r2);
    }

    if (needReseek) {
        u32 rf = (req->modeFlags & 0x40080u) ? seekFlags : 2u;
        err = sub_142191470(dec, &decPos, origOff, rf | 0x10u);
        if (err) { sub_1421706D0(ctx); res.code = static_cast<i32>(err); return finishWith(res); }
    }

    std::int64_t hint = sub_1421905A0(dec);
    if (hint == -1 && !outPtr) {
        u64 bOff = decPos;
        u64 bLen = static_cast<u64>(ctx->encodedSize - static_cast<std::int64_t>(decPos));
        if (!(req->modeFlags & 0x40080u)) {
            u64 s0 = 0, s1 = 0, s2 = 0, s3 = 0;
            u32 be = sub_142190810(static_cast<u32>(reinterpret_cast<uintptr_t>(dec)), origOff, &s0, &s1, &s2, &s3);
            if (be) {
                DataLogBuf69 log;
                DataInitLog69b(&log, "block boundary translation failed for E-key %s, output offset %d: %s", 4, "EncodingHandler", kFile, 1963);
                sub_1421CD250(sub_1403DDEB0(sub_1421CD220(&log, ctx->eKey), origOff), be);
                sub_1403DFB00(&log);
                sub_1403DDFD0(&log);
                res.code = static_cast<i32>(be);
                return finishWith(res);
            }
            bOff = s0;
            u64 endOut = req->offset + req->length;
            u64 totOut = sub_142190BF0(dec);
            if (endOut > totOut) endOut = totOut;
            if (endOut > s3 + s1) {
                u64 e0 = 0, e1 = 0, e2 = 0, e3 = 0;
                be = sub_142190810(static_cast<u32>(reinterpret_cast<uintptr_t>(dec)), endOut - 1, &e0, &e1, &e2, &e3);
                if (be) { res.code = static_cast<i32>(be); return finishWith(res); }
                bLen = (e0 + e2) - bOff;
            } else {
                bLen = s2;
            }
        }
        DataQueryReq69 subReq = {};
        subReq.flags = ctx->encodedSize ? 4u : 12u;
        std::memcpy(subReq.cKey, ekey, 24);
        subReq.offset = bOff;
        subReq.length = bLen;
        subReq.ctxParam = req->ctxParam;
        subReq.modeFlags = req->modeFlags;
        DataRes69 r2 = {};
        self->backend->vtbl->read(self->backend, &r2, &subReq);
        if (r2.code) {
            if (r2.code == 5 && !(req->modeFlags & 0x400u)) r2.code = 6;
            else if (r2.code != 5 && r2.code != 6 && r2.code != 22) sub_1421706D0(ctx);
            return finishWith(r2);
        }
        if (!ctx->encodedSize) ctx->encodedSize = static_cast<std::int64_t>(r2.val1);
        res.val0 = range[1];
        return finishWith(res);
    }

    if (hint == -1) hint = static_cast<std::int64_t>((105ULL * range[1]) / 100ULL + 1024ULL);
    u64 bufCap = range[1];
    if (bufCap < 0x4000) bufCap = 0x4000;
    if (bufCap > 0x20000) bufCap = 0x20000;
    sub_142170630(ctx, bufCap);
    u64 readBytes = range[1];
    DataRes69 readRes = {};
    sub_142174C70(self, &readRes, ctx, hint, req->modeFlags, req->ctxParam, outPtr, &readBytes);
    bool hitEof = false;
    if (readRes.code) {
        if (readRes.code != 18) return finishWith(readRes);
        hitEof = true;
    }
    res.val0 = readBytes + copied;
    if (!(req->modeFlags & 0x40080u)) {
        DataRes69 decRes = {};
        sub_142174F30(self, &decRes, ctx, req->modeFlags, req->ctxParam, hitEof);
        if (decRes.code) return finishWith(decRes);
    }
    return finishWith(res);
}

// 0x1408831A3 (290B) DBCTypes.h pick best factory and clone
u8* Db2SelectBestCloneFactory(const u8* src) {
    const DataCloneEntry69* best = nullptr;
    u32 bestScore = 0xFFFFFFFFu;
    for (const DataCloneEntry69* cur = off_142B919D0; cur != off_142B91A60; ++cur) {
        u32 s = cur->score(src);
        if (s != 0xFFFFFFFFu && (!best || s < bestScore)) {
            bestScore = s;
            best = cur;
        }
    }
    u8* obj = best->create();
    using InitFn = void(__fastcall*)(u8*, const u8*);
    reinterpret_cast<InitFn>((*reinterpret_cast<u64**>(obj))[1])(obj, src);
    std::memcpy(obj + 8, src, 40);
    return obj;
}

// 0x1421B9105 (279B) AsyncStreamer.cpp request ctor
DataAsyncReq69* TactAsyncStreamerRequestCtor69(DataAsyncReq69* self, DataRefObj69** ownerPtr, i32 prio, u64 a4, u64 a5, u64 a6,
                                               const u8* a7, const u8* a8, const u8* a9, const u64* a10,
                                               u8 a11, u64 a12) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
    std::memset(self, 0, sizeof(*self));
    self->vtable = reinterpret_cast<u64>(&off_142918D98);
    self->active = 1;
    self->offA = -1;
    self->offB = -1;
    self->owner = *ownerPtr;
    if (self->owner) _InterlockedIncrement(&self->owner->refCount);
    self->prio = prio;
    self->a4 = a4;
    self->a5 = a5;
    self->a6 = a6;
    std::memcpy(self->a7, a7, 24);
    std::memcpy(self->a8, a8, 24);
    std::memcpy(self->range, a9, 16);
    std::memcpy(self->a10, a10, 16);
    auto* bufObj = static_cast<DataAsyncBuf69*>(sub_14020A0E0(sizeof(DataAsyncBuf69), 11, kFile, DataFnv1a69b(kFile), 587));
    if (bufObj) {
        bufObj->vtable = reinterpret_cast<u64>(&vftable_data_AsyncStreamer_8D90);
        bufObj->refCount = 0;
        bufObj->p0 = bufObj->ring;
        bufObj->p1 = bufObj->ring + 65536;
        bufObj->state = 0;
        bufObj->flag = 0;
        sub_1404E0D20(bufObj->lockA);
        sub_1404F1740(bufObj->lockB);
        self->buf = bufObj;
        _InterlockedIncrement(&bufObj->refCount);
    }
    self->flag11 = a11;
    self->a12 = a12;
    if (a10[1]) {
        self->limit = a10[1];
        u64 tmp[2];
        std::memcpy(self->range, sub_142187B20(self->range, tmp, a10[1]), 16);
    }
    return self;
}

// 0x14215DF80 (256B) KeyMappingTable.cpp merge sort pointer range
void TactKeyMappingMergeSort(const void** begin, const void** end) {
    ptrdiff_t count = end - begin;
    if (count <= 1) return;
    auto** scratch = static_cast<const void**>(
        sub_14020B0A0(static_cast<i32>(count * 8), 11, aPebvpackedkeym, DataFnv1a69b(aPebvpackedkeym), -6, 0));
    std::memset(scratch, 0, static_cast<size_t>(count) * 8);
    sub_14215D0E0(begin, end, scratch);
    sub_14020B190(scratch, aPebvpackedkeym, 4294967290u);
}

// 0x14257BC30 (255B) ThroughputSocketNetworkImpl.cpp send with poll notify
u32 BnlThroughputSendWithNotify(DataThroughput69* self, u64 sockId, u64 buf, u64 len) {
    sub_1404E0D10(self->lock);
    auto* head = reinterpret_cast<DataThroughputNode69*>(&self->root);
    DataThroughputNode69* cur = self->root;
    DataThroughputNode69* hit = head;
    while (cur) {
        if (cur->key < sockId) cur = cur->right;
        else { hit = cur; cur = cur->left; }
    }
    u32 rc = 6;
    if (hit != head && sockId >= hit->key) {
        hit->busy = 1;
        hit->done = 0;
        rc = self->net->vtbl->send(self->net, sockId, buf, len);
        if (rc == 15) {
            for (u64 i = 0; i < self->setCount; ++i) {
                DataPollSet69* ps = self->sets[i];
                auto* p = reinterpret_cast<DataThroughputNode69*>(ps->root);
                while (p) {
                    if (p->key < sockId) p = p->right;
                    else if (p->key > sockId) p = p->left;
                    else { sub_1408A6DB0(p); sub_14257BAD0(ps); break; }
                }
            }
        } else {
            hit->busy = 0;
            if (!rc) hit->done = 1;
        }
    }
    sub_1404E0D40(self->lock);
    return rc;
}

// 0x142567462 (244B) HTTPFetcherImpl.cpp on header bytes received
u32 BnlHttpFetcherOnHeaderBytes(DataHttpReq69* req, u32 err, u64 bytes, u8 eof) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
    if (req->canceled) {
        DataLogBuf69 log;
        DataInitLog69b(&log, "HTTP: fetch ID %d: canceled while receiving response header", 1, "Downloader", kFile, 1082);
        sub_1403DDEB0(&log, req->fetchId);
        sub_1403DFB00(&log);
        sub_1403DDFD0(&log);
        return sub_142563C90(req, 1);
    }
    DataHttpConn69* conn = req->conn;
    if (!conn || !conn->active || conn->ownerSlot[2] != reinterpret_cast<u8*>(req)) {
        DataLogBuf69 log;
        DataInitLog69b(&log, "HTTP: fetch ID %d: request moved while received response header", 1, "Downloader", kFile, 1088);
        sub_1403DDEB0(&log, req->fetchId);
        sub_1403DFB00(&log);
        sub_1403DDFD0(&log);
        return 0;
    }
    if (!bytes && eof) {
        DataLogBuf69 log;
        DataInitLog69b(&log, "HTTP: fetch ID %d: connection closed by server", 1, "Downloader", kFile, 1094);
        sub_1403DDEB0(&log, req->fetchId);
        sub_1403DFB00(&log);
        sub_1403DDFD0(&log);
        return sub_1425662D0(req, 3, 0);
    }
    conn->bytesRead += bytes;
    if (err) return sub_1425662D0(req, err, 0);
    sub_14256A0F0(req);
    i32 parsed = sub_14256B1C0(conn->parser, conn->bytesRead);
    if (parsed < 0) {
        DataLogBuf69 log;
        DataInitLog69b(&log, "HTTP: protocol error in response to fetch ID %d", 3, "Downloader", kFile, 1122);
        sub_1403DDEB0(&log, req->fetchId);
        sub_1403DFB00(&log);
        sub_1403DDFD0(&log);
        return sub_142565D60(req, 8);
    }
    if (parsed > 0) return sub_1425662D0(req, 0, parsed);
    return sub_142565E40(req, 1);
}

// 0x1421A71A0 (240B) DecoderZ.cpp zlib / lz4 decode step
u32 TactDecoderZProcess(DataZStreamCtx69* ctx, const u8* in, u64* inLen, u8* out, u64* outLen, u8 flags) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderZ.cpp";
    u8 finish = flags & 1u;
    if (!ctx->inited) {
        if (ctx->kind == 1) {
            std::memset(&ctx->zstream, 0, sizeof(ctx->zstream));
            sub_14219AC60(&ctx->zstream);
            if (!sub_14219C9F0(&ctx->zstream, "1.2.8", sizeof(ctx->zstream))) ctx->inited = 1;
        } else if (ctx->kind == 2) {
            void* raw = sub_14020A0E0(sizeof(DataLz4State69), 11, kFile, DataFnv1a69b(kFile), 259);
            DataLz4State69* next = raw ? sub_1421A5370(raw) : nullptr;
            DataLz4State69* old = ctx->decoder;
            ctx->decoder = next;
            if (old) {
                if (old->lz4Ctx) sub_14218DBE0();
                sub_14020A260(old, sizeof(DataLz4State69));
            }
            ctx->inited = 1;
        }
    }
    if (!ctx->inited) return 1;
    if (out) {
        if (ctx->kind == 2) return sub_1421A53C0(ctx->decoder, in, inLen, out, outLen, finish);
        if (ctx->kind != 1) return 0;
        ctx->zstream.nextIn = in;
        ctx->zstream.availIn = static_cast<u32>(*inLen);
        ctx->zstream.nextOut = out;
        ctx->zstream.availOut = static_cast<u32>(*outLen);
        i32 zrc = sub_14219AF50(&ctx->zstream, 4u * finish);
        if (zrc == -5 && (!*inLen || !*outLen || finish)) zrc = 0;
        else if (zrc == 1) {
            if (!finish || ctx->zstream.availIn) return 16;
            zrc = 0;
            sub_1421A6020(ctx);
        }
        *inLen -= ctx->zstream.availIn;
        *outLen -= ctx->zstream.availOut;
        if (zrc == -3 || zrc == 2) return 16;
        return zrc ? 1u : 0u;
    }
    u64 srcCap = *inLen, dstCap = *outLen;
    *inLen = 0;
    *outLen = 0;
    u8 scratch[4096];
    if (ctx->kind == 2 && dstCap) {
        u32 rc = 0;
        while (!rc && *outLen < dstCap) {
            u64 ci = srcCap - *inLen;
            u64 co = dstCap - *outLen;
            if (co > 4096) co = 4096;
            rc = sub_1421A53C0(ctx->decoder, in + *inLen, &ci, scratch, &co, finish);
            *inLen += ci;
            *outLen += co;
            if (!co) break;
        }
        return rc;
    }
    if (ctx->kind == 1 && dstCap) {
        i32 zrc = 0;
        while (!zrc && *outLen < dstCap) {
            u64 co = dstCap - *outLen;
            if (co > 4096) co = 4096;
            ctx->zstream.nextIn = in + *inLen;
            ctx->zstream.availIn = static_cast<u32>(srcCap - *inLen);
            ctx->zstream.nextOut = scratch;
            ctx->zstream.availOut = static_cast<u32>(co);
            zrc = sub_14219AF50(&ctx->zstream, 4u * finish);
            u64 produced = co - ctx->zstream.availOut;
            *inLen = srcCap - ctx->zstream.availIn;
            *outLen += produced;
            if (zrc == 1) {
                if (!finish) return 16;
                sub_14219C770(&ctx->zstream);
                ctx->inited = 0;
                return 0;
            }
            if (zrc == -5 && (*inLen == srcCap || *outLen == dstCap || finish)) zrc = 0;
            if (!produced) break;
        }
        if (zrc == -3 || zrc == 2) return 16;
        return zrc ? 1u : 0u;
    }
    return 0;
}

// 0x1421A61B0 (223B) LZ4Decode.cpp framed LZ4 stream decoder
u32 TactLz4StreamDecode(DataLz4State69* st, const u8* in, u64* inLen, u8* out, u64* outLen, u8 finish) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\LZ4Decode.cpp";
    u64 srcCap = *inLen, dstCap = *outLen;
    *inLen = 0;
    *outLen = 0;
    auto failLog = [&](const char* fmt, i32 line, bool hasArg, u32 arg) -> u32 {
        DataLogBuf69 log;
        DataInitLog69b(&log, fmt, 4, "LZ4", kFile, line);
        if (hasArg) sub_1403DDEB0(&log, arg);
        sub_1403DFB00(&log);
        sub_1403DDFD0(&log);
        return 16;
    };

    for (;;) {
        u64 need = st->blockSize ? ((st->blockSize <= 0x7E000000u) ? (st->blockSize / 255 + st->blockSize + 16) : 0) : 10;
        bool progress = false;
        if (st->inLen < need) {
            u64 take = srcCap - *inLen;
            if (need - st->inLen < take) take = need - st->inLen;
            if (take) {
                sub_1404FF230(st->inBuf + st->inLen, in + *inLen, take);
                *inLen += take;
                st->inLen += take;
                progress = true;
            }
        }
        u64& avail = st->outAvail[st->bankIdx];
        if (avail && *outLen < dstCap) {
            u64 take = dstCap - *outLen;
            if (avail < take) take = avail;
            sub_1404FF230(out + *outLen, st->outBank[st->bankIdx], take);
            *outLen += take;
            avail -= take;
            if (avail) sub_1404FF230(st->outBank[st->bankIdx], st->outBank[st->bankIdx] + take, avail);
            else st->bankIdx = (st->bankIdx - 1u) & 1u;
            progress = true;
        }
        if (st->outAvail[st->bankIdx] || !st->inLen) return 0;
        if (st->inLen != need && !finish) {
            if (!progress) return 0;
            continue;
        }
        if (!st->blockSize) {
            if (st->inLen < 10) return failLog("truncated LZ4 stream", 116, false, 0);
            if (st->inBuf[0] != 1) return failLog("unsupported LZ4 stream version %d", 123, true, st->inBuf[0]);
            if (st->inBuf[9] > 31) return failLog("invalid LZ4 block size shift value %d", 138, true, st->inBuf[9]);
            u32 bsz = 1u << st->inBuf[9];
            if (bsz - 1024u > 0xFC00u) return failLog("invalid LZ4 block size %d", 144, true, bsz);
            u64 total = 0;
            for (u32 k = 0; k < 8; ++k) total = (total << 8) | st->inBuf[1 + k];
            st->totalOut = total;
            st->blockSize = bsz;
            st->inLen = 0;
            continue;
        }
        i32 consumed = 0;
        char* dstBank = reinterpret_cast<char*>(st->outBank[st->bankIdx]);
        i32 decBytes = sub_1421B09D0(st->lz4Ctx, st->inBuf, dstBank, st->inLen, st->blockSize, &consumed);
        if (decBytes < 0) return failLog("LZ4 decompression error (%d)", 167, true, static_cast<u32>(decBytes));
        if (!consumed) return failLog("LZ4 input sequence too long", 172, false, 0);
        if (!decBytes) return failLog("LZ4 empty output block", 177, false, 0);
        st->inLen -= static_cast<u64>(consumed);
        if (st->inLen) sub_1404FF230(st->inBuf, st->inBuf + consumed, st->inLen);
        u64 expected = st->totalOut - st->doneOut;
        if (st->blockSize < expected) expected = st->blockSize;
        if (expected != static_cast<u64>(decBytes)) return failLog("output block size mismatch (expected %d, actual %d)", 190, true, static_cast<u32>(expected));
        st->outAvail[st->bankIdx] = expected;
        st->doneOut += expected;
    }
}

// 0x14216F940 (221B) ClientUtil.cpp resize QuerySpan vector
void TactQuerySpanVecResize(DataIntrusiveVec69* vec, u64 newLen) {
    if (newLen == vec->len) return;
    if (newLen < vec->len) { vec->len = newLen; return; }
    u64 cap = static_cast<u64>(vec->capBits) & 0x7FFFFFFFFFFFFFFFULL;
    if (newLen > cap) {
        u64 nextCap = cap + (cap >> 1);
        if (nextCap < newLen) nextCap = newLen;
        void* next = sub_14020B0A0(static_cast<i32>(nextCap * 16), 11, aAuqueryspanTac, DataFnv1a69b(aAuqueryspanTac), -6, 0);
        if (vec->len) std::memcpy(next, vec->data, static_cast<size_t>(vec->len * 16));
        if (vec->capBits >= 0) sub_14020B190(vec->data, aAuqueryspanTac, 4294967290u);
        vec->data = static_cast<u8**>(next);
        vec->capBits = static_cast<std::int64_t>(nextCap & 0x7FFFFFFFFFFFFFFFULL);
    }
    u8* base = reinterpret_cast<u8*>(vec->data);
    std::memset(base + vec->len * 16, 0, static_cast<size_t>((newLen - vec->len) * 16));
    vec->len = newLen;
}

// 0x142173790 (232B) EncodingHandler.cpp lookup cached slot by E-key
DataEncCtx69** TactEncodingCacheFindByEKey(DataEncHandler69* self, DataEncCtx69** out, const u8* ekey, u64* lockState) {
    sub_1404E0D10(self->lock);
    for (u32 i = 0; i < 8; ++i) {
        DataEncCtx69* slot = &self->slots[i];
        if (!slot->inUse || slot->eKey[0] != ekey[0] || std::memcmp(slot->eKey + 1, ekey + 1, slot->eKey[0]) != 0) continue;
        slot->lruStamp = ++self->lruClock;
        slot->locked = 1;
        sub_1404E0D40(self->lock);
        sub_1404E0D10(slot->slotLock);
        auto* held = reinterpret_cast<u8*>(lockState + 1);
        if (*held) sub_1404E0D40(reinterpret_cast<void*>(lockState[0]));
        lockState[0] = reinterpret_cast<u64>(slot->slotLock);
        *held = 1;
        slot->locked = 0;
        if (slot->inUse && slot->eKey[0] == ekey[0] && std::memcmp(slot->eKey + 1, ekey + 1, slot->eKey[0]) == 0) {
            *out = slot;
            _InterlockedExchangeAdd(&slot->refCount, 1);
            return out;
        }
        sub_1404E0D40(reinterpret_cast<void*>(lockState[0]));
        *held = 0;
        sub_1404E0D10(self->lock);
    }
    *out = nullptr;
    sub_1404E0D40(self->lock);
    return out;
}

// 0x14254A4A0 (235B) StandardDownloaderImpl.cpp copy intrusive_ptr server list
DataIntrusiveVec69* BnlDownloaderServerListCopy(DataIntrusiveVec69* dst, const DataIntrusiveVec69* src) {
    if (dst == src) return dst;
    if (src->len <= dst->len) {
        u8** end = sub_1421B7EE0(src->data, src->data + src->len, dst->data);
        for (u8** p = end; p != dst->data + dst->len; ++p) DataReleaseObj69(*p);
        dst->len = src->len;
        return dst;
    }
    u64 cap = static_cast<u64>(dst->capBits) & 0x7FFFFFFFFFFFFFFFULL;
    if (src->len <= cap) {
        u8** cur = sub_1421B7EE0(src->data, src->data + dst->len, dst->data);
        for (u64 i = dst->len; i < src->len; ++i, ++cur) {
            auto* p = reinterpret_cast<DataRefObj69*>(src->data[i]);
            *cur = src->data[i];
            if (p) _InterlockedIncrement(&p->refCount);
        }
        dst->len = src->len;
        return dst;
    }
    sub_1421B7E90(dst->data, dst->data + dst->len);
    if (dst->capBits >= 0) sub_14020B190(dst->data, aAvIntrusivePtr_1, 4294967290u);
    auto** next = static_cast<u8**>(
        sub_14020B0A0(static_cast<i32>(src->len * 8), 11, aAvIntrusivePtr_1, DataFnv1a69b(aAvIntrusivePtr_1), -6, 0));
    for (u64 i = 0; i < src->len; ++i) {
        auto* p = reinterpret_cast<DataRefObj69*>(src->data[i]);
        next[i] = src->data[i];
        if (p) _InterlockedIncrement(&p->refCount);
    }
    dst->data = next;
    dst->len = src->len;
    dst->capBits = static_cast<std::int64_t>(src->len & 0x7FFFFFFFFFFFFFFFULL);
    return dst;
}

// 0x14113D520 (236B) M2Model RT exploded texcoords compute dispatch
u64 M2ModelRtExplodedTexcoords69(DataM2Model69* model, DataCmdObj69* cmd) {
    DataM2Rt69* rt = model->rt;
    if (!rt) return sub_141125FF0(model->owner, cmd, model->flag833);
    if (rt->outBuf) return rt->outBuf;
    if (!rt->count) return 0;

    struct BufDesc { u8 kind; u8 pad[3]; u32 count; u8 flag; u8 pad9[3]; i32 stride; u8 extra; };
    BufDesc desc = { 0, {}, rt->totalIndices / 3u, 1, {}, 24, 0 };
    u64 buf = sub_1403E4BD0(&desc);
    rt->outBuf = buf;

    auto* mvt = *reinterpret_cast<DataModelVtbl69**>(model);
    sub_1402134D0(cmd, "M2Model RT Exploded Texcoords: model=%s", mvt->getName(model));
    cmd->vtbl->setPipe(cmd, qword_142F41F68);
    cmd->vtbl->bindRes(cmd, 0, buf, 1, 0);
    cmd->vtbl->bindSlot(cmd, 2, rt->buf2);
    cmd->vtbl->bindSlot(cmd, 3, sub_141126510(model->owner, model->flag833));

    for (u16 i = 0; i < rt->count; ++i) {
        const DataM2Geo69& g = rt->geos[rt->items[i].geoIdx];
        u32* cb = cmd->vtbl->mapCb(cmd, 1, 16);
        u32 v22 = g.cntLo | (static_cast<u32>(g.cntHi) << 16);
        u32 v23 = g.idxLo | (static_cast<u32>(g.idxHi) << 16);
        cb[0] = v23 / 3u; cb[1] = v22 / 3u; cb[2] = 0; cb[3] = 0;
        cmd->vtbl->unmapCb(cmd, 1);
        cmd->vtbl->dispatch(cmd, (v22 / 3u + 63u) >> 6, 1);
    }
    return buf;
}

} // namespace wow
