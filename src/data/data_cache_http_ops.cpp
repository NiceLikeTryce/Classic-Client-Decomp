#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr char kDbCachePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCache.h";
constexpr char kHttpFetcherPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
constexpr char kWebSocketPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\lib-websocket\\1.15.8\\src\\websocket_impl.cpp";
constexpr char kRetryPolicyPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\retry_policy.cpp";
constexpr char kMemUniquePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr u64 kSsoFlag = 0x8000000000000000ULL;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct BnlLogBuf {
    u64 state;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* category;
};
static_assert(sizeof(BnlLogBuf) == 56, "BnlLogBuf size mismatch");

struct BnlKvBuf {
    BnlLogBuf* parent;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
};
static_assert(sizeof(BnlKvBuf) == 40, "BnlKvBuf size mismatch");

struct DbCacheStream {
    const void* vtbl;
    u8* data;
    i32 pos;
    i32 base;
    u64 size;
};
static_assert(sizeof(DbCacheStream) == 32, "DbCacheStream size mismatch");

struct DbCacheRec {
    u8 pad00[256];
    i32 key;
    u8 pad104[52];
    u32 flags;
};
static_assert(offsetof(DbCacheRec, key) == 256, "DbCacheRec::key");
static_assert(offsetof(DbCacheRec, flags) == 312, "DbCacheRec::flags");

struct DbCacheVtbl {
    void (*reset)(void* self);
};

struct DbCacheObj {
    const DbCacheVtbl* vtbl;
    u8 hashMap[40];
    u8 loaded;
    u8 pad31[7];
    const char* fileName;
    u32 magic;
    u32 formatVer;
};
static_assert(offsetof(DbCacheObj, loaded) == 48, "DbCacheObj::loaded");
static_assert(offsetof(DbCacheObj, fileName) == 56, "DbCacheObj::fileName");
static_assert(offsetof(DbCacheObj, magic) == 64, "DbCacheObj::magic");
static_assert(offsetof(DbCacheObj, formatVer) == 68, "DbCacheObj::formatVer");

struct HttpListNode {
    HttpListNode* prev;
    HttpListNode* next;
    u8* req;
};

struct HttpFetcherObj {
    const void* vtbl;
    u8 pad08[8];
    u8 addr[168];
    void* heapBuf;
    u8 padC0[80];
    HttpListNode listHead;
    u8 timerState[32];
    u64 num3xx;
    u64 num4xx;
    u64 num404;
    u64 num5xx;
};
static_assert(offsetof(HttpFetcherObj, heapBuf) == 184, "HttpFetcherObj::heapBuf");
static_assert(offsetof(HttpFetcherObj, listHead) == 272, "HttpFetcherObj::listHead");
static_assert(offsetof(HttpFetcherObj, timerState) == 296, "HttpFetcherObj::timerState");
static_assert(offsetof(HttpFetcherObj, num3xx) == 328, "HttpFetcherObj::num3xx");
static_assert(offsetof(HttpFetcherObj, num5xx) == 352, "HttpFetcherObj::num5xx");

struct WsProtoState {
    u8 pad00[248];
    i32 subState;
};
static_assert(offsetof(WsProtoState, subState) == 248, "WsProtoState::subState");

struct WsImplObj {
    const void* vtbl;
    u8 pad08[8];
    u8 arg16[40];
    u8 arg56[40];
    u64 arg96;
    u8 pad68[32];
    u64 arg136;
    u8 pad90[32];
    u64 arg176;
    u8 padB8[32];
    u64 arg216;
    u8 padE0[32];
    u64 arg256;
    u8 pad108[56];
    i32 state;
    u8 pad144[52];
    WsProtoState* proto;
    u8 pad180[88];
    u64 extraBox;
};
static_assert(offsetof(WsImplObj, arg16) == 16, "WsImplObj::arg16");
static_assert(offsetof(WsImplObj, arg56) == 56, "WsImplObj::arg56");
static_assert(offsetof(WsImplObj, arg96) == 96, "WsImplObj::arg96");
static_assert(offsetof(WsImplObj, arg136) == 136, "WsImplObj::arg136");
static_assert(offsetof(WsImplObj, arg176) == 176, "WsImplObj::arg176");
static_assert(offsetof(WsImplObj, arg216) == 216, "WsImplObj::arg216");
static_assert(offsetof(WsImplObj, arg256) == 256, "WsImplObj::arg256");
static_assert(offsetof(WsImplObj, state) == 320, "WsImplObj::state");
static_assert(offsetof(WsImplObj, proto) == 376, "WsImplObj::proto");
static_assert(offsetof(WsImplObj, extraBox) == 472, "WsImplObj::extraBox");

struct RetryPolicyObj {
    u8 pad00[16];
    volatile std::int64_t maxMsgSize;
    volatile std::int64_t maxTxSize;
};
static_assert(offsetof(RetryPolicyObj, maxMsgSize) == 16, "RetryPolicyObj::maxMsgSize");
static_assert(offsetof(RetryPolicyObj, maxTxSize) == 24, "RetryPolicyObj::maxTxSize");

struct BlzSmallStr {
    char* data;
    u64 size;
    std::int64_t capAndFlag;
    char ssoBuf[16];
};

struct HeaderLookupRes {
    i32 value;
    u8 found;
};

} // namespace

extern "C" {
void* w57d_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line);      // 0x14020ACE0
void* w57d_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
void w57d_SMemFree(void* ptr, const char* file, i32 line);                          // 0x14020BD90
void w57d_FreePlain(void* ptr);                                                     // 0x14020B000
void w57d_FreeSized(void* ptr, u64 size);                                           // 0x14020AE60
void w57d_LogKvBegin(BnlLogBuf* buf, const char* cat, const char* file, i32 line);  // 0x1403E0350
void w57d_LogSep(BnlLogBuf* buf);                                                   // 0x1403DEC60
void* w57d_LogStr(void* buf, const char* str);                                      // 0x1403DE9A0
void w57d_LogU64(void* buf, u64 val);                                               // 0x1403DEAB0
void w57d_LogKvEnd(BnlLogBuf* buf);                                                 // 0x1403E0630
void w57d_LogFlush(void* buf);                                                      // 0x1403DEBD0

void w57d_GetCacheDir(char* out, u64 cap);                                          // 0x1406F0A90
void w57d_FormatPath(char* out, i32 cap, const char* fmt, const char* a, const char* b); // 0x14020D130
std::int64_t w57d_FileOpen(const char* path, u32 access, i32 share, i32 disp, i32 flags); // 0x1411CA960
u8 w57d_FileRead(std::int64_t h, void* buf, u64 len, i32* outRead);                 // 0x1411CBE30
void w57d_FileClose(std::int64_t h);                                                // 0x1411CA740
void w57d_ReadI32(DbCacheStream* s, i32* out);                                      // 0x1405B9120
void w57d_StreamDtor(DbCacheStream* s, u8** d, i32* p, i32* b);                     // 0x1405B9B60
u32 w57d_GetCacheVerA();                                                            // 0x1406F0A80
u32 w57d_GetCacheVerB();                                                            // 0x1402B9190
DbCacheRec* w57d_MapGetOrCreate(void* map, const i32* key);                         // 0x1406DC710
u32 w57d_DecodePageText(DbCacheRec* rec, DbCacheStream* s);                         // 0x1411EB420
extern const void* const g_w57d_streamVtbl;                                         // 0x1425F4668

const char* w57d_FormatAddr(void* addr, char* out, u64 cap);                        // 0x142571B20
void w57d_TimerClear(void* t);                                                      // 0x14255E630
void w57d_ListClear(void* l);                                                       // 0x14256B270
extern const void* const g_w57d_httpVtbl;                                           // 0x14297BE60
extern const void* const g_w57d_httpBaseVtbl;                                       // 0x1426A5070

u32 w57d_WsState1(WsImplObj* ws);                                                   // 0x141F81F60
u64 w57d_WsCopyStr(void* dst, const void* src);                                     // 0x140372570
WsProtoState* w57d_WsProtoCtor(void* mem, u64 a, u64 b);                            // 0x141F83D90
void w57d_WsSetExtra(WsProtoState* p);                                              // 0x141F89830
void w57d_WsStep(WsProtoState* p, u8* outDone);                                     // 0x141F87C10
void w57d_WsServerState1(WsProtoState* p);                                          // 0x141F890E0
void w57d_WsServerState6(WsProtoState* p, u64 a, u64 b, u64 c, u64 z);              // 0x141F85650
void w57d_WsServerState0(WsProtoState* p);                                          // 0x141F89910
void w57d_WsClientState0(WsProtoState* p, u64 a, u64 b, u64 c, u64 d, u64 e);       // 0x141F88190
void w57d_WsClientState4(WsProtoState* p, u64 a, u64 b, u64 c, u64 d);              // 0x141F87300
void w57d_WsOnError(WsImplObj* ws);                                                 // 0x141F81940

void w57d_StrReserve(BlzSmallStr* s, u64 len);                                      // 0x1401FF710
void w57d_ParseHeaderInt(HeaderLookupRes* out, u64 headers, const BlzSmallStr* k);  // 0x140382950
i32 w57d_GetLogLevel();                                                             // 0x140373570
void w57d_LogFmt(const char* cat, i32 lvl, const char* file, i32 line, const char* fmt, u64 val); // 0x1404EACC0
extern const char g_w57d_freeTag[];                                                 // 0x142BE55A0

u64* w57d_AllocFourMaps(u64* out);                                                  // 0x141934800
void w57d_DtorFourMaps(void* p);                                                    // 0x141937530
void* w57d_CtorObj152(void* p);                                                     // 0x14193DBE0
void w57d_DtorObj152(void* p);                                                      // 0x14193DD70
void* w57d_CtorAtlArr(void* p);                                                     // 0x140BDCBF0
void w57d_DtorAtlArrSlot(void* slot);                                               // 0x141934950
void* w57d_CtorObj8344(void* p);                                                    // 0x14191E000
void w57d_DtorObj8344(void* p);                                                     // 0x14191E870
extern void* g_w57d_g0;                                                             // 0x1431F5F80
extern void* g_w57d_g1;                                                             // 0x1431F5F88
extern void* g_w57d_g2;                                                             // 0x1431F5F90
extern void* g_w57d_g3;                                                             // 0x1431F5F98
extern void* g_w57d_g4;                                                             // 0x1431F5FA0
extern void* g_w57d_g5;                                                             // 0x1431F5FA8
}

// 0x1406E42D0 (1183B)
void DbCacheLoadPageTextRecords(void* rawCache) {
    auto* cache = static_cast<DbCacheObj*>(rawCache);
    cache->loaded = 1;
    char dir[272]{};
    char fullPath[272]{};
    w57d_GetCacheDir(dir, 260);
    w57d_FormatPath(fullPath, 260, "%s/%s", dir, cache->fileName);
    const std::int64_t fh = w57d_FileOpen(fullPath, 0x80000000u, 1, 3, 128);
    if (fh == -1) {
        return;
    }

    u8 stackBuf[16392]{};
    u8* buf = stackBuf;
    u32 bufCap = 0x4000u;
    i32 bytesRead = 0;
    w57d_FileRead(fh, stackBuf, 24, &bytesRead);
    if (bytesRead != 24) {
        w57d_FileClose(fh);
        return;
    }

    DbCacheStream hdr{g_w57d_streamVtbl, stackBuf, 0, -1, 24};
    i32 magic = 0, verA = 0, verB = 0, maxSize = 0, hdrVer = 0, extra = 0;
    w57d_ReadI32(&hdr, &magic);
    if (magic == static_cast<i32>(cache->magic)) {
        w57d_ReadI32(&hdr, &verA);
        if (verA == static_cast<i32>(w57d_GetCacheVerA())) {
            w57d_ReadI32(&hdr, &verB);
            if (verB == static_cast<i32>(w57d_GetCacheVerB())) {
                w57d_ReadI32(&hdr, &maxSize);
                if (maxSize == 256) {
                    w57d_ReadI32(&hdr, &hdrVer);
                    if (hdrVer == 4) {
                        w57d_ReadI32(&hdr, &extra);
                        cache->formatVer = static_cast<u32>(extra);
                        bool needReset = true;
                        while (w57d_FileRead(fh, stackBuf, 8, &bytesRead)) {
                            DbCacheStream recHdr{g_w57d_streamVtbl, buf, 0, -1, bytesRead};
                            i32 key = 0, recLen = 0;
                            w57d_ReadI32(&recHdr, &key);
                            w57d_ReadI32(&recHdr, &recLen);
                            if (!key) {
                                needReset = false;
                                if (recHdr.base != -1) {
                                    w57d_StreamDtor(&recHdr, &recHdr.data, &recHdr.pos, &recHdr.base);
                                }
                                break;
                            }
                            const u32 uLen = static_cast<u32>(recLen);
                            if (uLen > bufCap) {
                                if (bufCap > 0x4000u) {
                                    w57d_SMemFree(buf, kDbCachePath, 834);
                                }
                                bufCap = uLen;
                                buf = static_cast<u8*>(
                                    w57d_AllocTagged(uLen, 36, kDbCachePath, Fnv1aPath(kDbCachePath), 836, 0));
                            }
                            if (!w57d_FileRead(fh, buf, uLen, &bytesRead) || static_cast<u32>(bytesRead) != uLen) {
                                if (recHdr.base != -1) {
                                    w57d_StreamDtor(&recHdr, &recHdr.data, &recHdr.pos, &recHdr.base);
                                }
                                break;
                            }
                            DbCacheStream body{g_w57d_streamVtbl, buf, 0, -1, static_cast<i32>(uLen)};
                            DbCacheRec* rec = w57d_MapGetOrCreate(cache->hashMap, &key);
                            rec->key = key;
                            if (!w57d_DecodePageText(rec, &body)) {
                                if (body.base != -1) {
                                    w57d_StreamDtor(&body, &body.data, &body.pos, &body.base);
                                }
                                if (recHdr.base != -1) {
                                    w57d_StreamDtor(&recHdr, &recHdr.data, &recHdr.pos, &recHdr.base);
                                }
                                break;
                            }
                            rec->flags |= 1u;
                            needReset = false;
                            if (body.base != -1) {
                                w57d_StreamDtor(&body, &body.data, &body.pos, &body.base);
                            }
                            if (recHdr.base != -1) {
                                w57d_StreamDtor(&recHdr, &recHdr.data, &recHdr.pos, &recHdr.base);
                            }
                        }
                        if (bufCap > 0x4000u) {
                            w57d_SMemFree(buf, kDbCachePath, 856);
                        }
                        w57d_FileClose(fh);
                        if (needReset) {
                            cache->vtbl->reset(cache);
                        }
                        if (hdr.base != -1) {
                            w57d_StreamDtor(&hdr, &hdr.data, &hdr.pos, &hdr.base);
                        }
                        return;
                    }
                }
            }
        }
    }
    w57d_FileClose(fh);
    if (hdr.base != -1) {
        w57d_StreamDtor(&hdr, &hdr.data, &hdr.pos, &hdr.base);
    }
}

// 0x142560CF0 (804B)
const void* HttpFetcherDestroyAndLog(void* rawObj) {
    auto* obj = static_cast<HttpFetcherObj*>(rawObj);
    obj->vtbl = g_w57d_httpVtbl;

    char ipBuf[64]{};
    const char* hostIp = w57d_FormatAddr(obj->addr, ipBuf, sizeof(ipBuf));
    char msg[4096]{};
    BnlLogBuf summary{0, "|summary=performance%s%s%s%s%s", msg, 4096, 0, 2, 0, nullptr};
    w57d_LogKvBegin(&summary, "bnl_downloader", kHttpFetcherPath, 61);

    auto EmitU64 = [&](const char* k, u64 v) {
        w57d_LogSep(&summary);
        BnlKvBuf kv{&summary, "|%s=%s", summary.buf + summary.pos, summary.cap - summary.pos, 0};
        w57d_LogU64(w57d_LogStr(&kv, k), v);
        w57d_LogFlush(&kv);
    };
    {
        w57d_LogSep(&summary);
        BnlKvBuf kv{&summary, "|%s=%s", summary.buf + summary.pos, summary.cap - summary.pos, 0};
        w57d_LogStr(w57d_LogStr(&kv, "hostip"), hostIp);
        w57d_LogFlush(&kv);
    }
    EmitU64("num3xx", obj->num3xx);
    EmitU64("num4xx", obj->num4xx);
    EmitU64("num404", obj->num404);
    EmitU64("num5xx", obj->num5xx);
    w57d_LogKvEnd(&summary);
    w57d_LogFlush(&summary);

    for (HttpListNode* it = obj->listHead.next; it != &obj->listHead; it = it->next) {
        *reinterpret_cast<u64*>(it->req + 16) = 0;
    }
    w57d_TimerClear(obj->timerState);
    w57d_ListClear(&obj->listHead);
    if (obj->heapBuf) {
        w57d_FreePlain(obj->heapBuf);
    }
    obj->vtbl = g_w57d_httpBaseVtbl;
    return g_w57d_httpBaseVtbl;
}

// 0x141F82320 (839B)
u32 WebSocketPumpState(void* rawWs, u8* outIdle) {
    auto* ws = static_cast<WsImplObj*>(rawWs);
    *outIdle = 1;
    if (ws->state == 1) {
        return w57d_WsState1(ws);
    }
    if (ws->state == 3) {
        return 1;
    }
    if (ws->state == 4) {
        return 2;
    }
    if (ws->state != 0 && ws->state != 2) {
        return 0;
    }

    using IsServerFn = u8 (*)(WsImplObj*);
    auto isServer = reinterpret_cast<IsServerFn>(reinterpret_cast<const void* const*>(ws->vtbl)[5]);
    const bool server = isServer(ws) != 0;
    if (ws->state != 0) {
        return 0;
    }

    if (!ws->proto) {
        const i32 line = server ? 100 : 163;
        void* mem = w57d_SMemAlloc(576, 11, kWebSocketPath, Fnv1aPath(kWebSocketPath), line);
        if (mem) {
            u8 tmpA[40]{}, tmpB[40]{};
            const u64 b = w57d_WsCopyStr(tmpB, ws->arg56);
            const u64 a = w57d_WsCopyStr(tmpA, ws->arg16);
            ws->proto = w57d_WsProtoCtor(mem, a, b);
        }
        if (server) {
            const u64 extra = (ws->extraBox & 1ULL) ? (ws->extraBox & ~1ULL) : reinterpret_cast<u64>(&ws->extraBox);
            if (extra) {
                w57d_WsSetExtra(ws->proto);
            }
        }
    }

    w57d_WsStep(ws->proto, outIdle);
    const i32 sub = ws->proto->subState;
    if (server) {
        if (sub == 0) {
            w57d_WsServerState0(ws->proto);
            return 0;
        }
        if (sub == 1) {
            w57d_WsServerState1(ws->proto);
            *outIdle = 0;
            return 0;
        }
        if (sub == 6) {
            w57d_WsServerState6(ws->proto, ws->arg136, ws->arg176, ws->arg96, 0);
            *outIdle = 0;
            return 0;
        }
        if (sub == 7) {
            w57d_WsOnError(ws);
            *outIdle = 0;
            return 0;
        }
        if (sub == 8) {
            ws->state = 4;
            return 2;
        }
        return 0;
    }

    if (sub == 0) {
        w57d_WsClientState0(ws->proto, ws->arg136, ws->arg176, ws->arg96, ws->arg256, ws->arg216);
        *outIdle = 0;
        return 0;
    }
    if (sub == 4) {
        w57d_WsClientState4(ws->proto, ws->arg136, ws->arg176, ws->arg96, ws->arg256);
        *outIdle = 0;
        return 0;
    }
    if (sub == 7) {
        w57d_WsOnError(ws);
        *outIdle = 0;
        return 0;
    }
    if (sub == 8) {
        ws->state = 4;
        return 2;
    }
    return 0;
}

// 0x140382E20 (719B)
u8 TelemetryRetryPolicyCheck413(void* rawPolicy, void* rawResp) {
    auto* pol = static_cast<RetryPolicyObj*>(rawPolicy);
    auto* vtbl = *reinterpret_cast<const void* const* const*>(rawResp);
    using ShouldRetryFn = u8 (*)(void*);
    using GetStatusFn = i32 (*)(void*);
    using GetHeadersFn = u64 (*)(void*);
    if (reinterpret_cast<ShouldRetryFn>(vtbl[5])(rawResp)) {
        return 1;
    }
    const i32 status = reinterpret_cast<GetStatusFn>(vtbl[1])(rawResp);
    const u64 headers = reinterpret_cast<GetHeadersFn>(vtbl[2])(rawResp);
    if (status != 413) {
        return 0;
    }

    bool updated = false;
    {
        char sso[16]{};
        BlzSmallStr key{sso, 0, static_cast<std::int64_t>(kSsoFlag | 0xFu)};
        w57d_StrReserve(&key, 18);
        std::memcpy(key.data, "X-Max-Message-Size", 19);
        key.size = 18;
        HeaderLookupRes res{};
        w57d_ParseHeaderInt(&res, headers, &key);
        if (key.capAndFlag >= 0) {
            w57d_SMemFree(key.data, g_w57d_freeTag, -6);
        }
        if (res.found) {
            const std::int64_t nextMsg = (res.value >= 2000) ? res.value : 2000;
            const std::int64_t prev = _InterlockedExchange64(&pol->maxMsgSize, nextMsg);
            if (prev != nextMsg) {
                if (w57d_GetLogLevel() && w57d_GetLogLevel() <= 2) {
                    w57d_LogFmt("Telemetry", 2, kRetryPolicyPath, 64, "new MaxMessageSize: %zu", static_cast<u64>(nextMsg));
                }
                updated = true;
            }
        }
    }
    {
        char sso[16]{};
        BlzSmallStr key{sso, 0, static_cast<std::int64_t>(kSsoFlag | 0xFu)};
        w57d_StrReserve(&key, 22);
        std::memcpy(key.data, "X-Max-Transaction-Size", 23);
        key.size = 22;
        HeaderLookupRes res{};
        w57d_ParseHeaderInt(&res, headers, &key);
        if (key.capAndFlag >= 0) {
            w57d_SMemFree(key.data, g_w57d_freeTag, -6);
        }
        if (res.found) {
            const std::int64_t curMsg = pol->maxMsgSize;
            const std::int64_t nextTx = (res.value >= static_cast<i32>(curMsg)) ? res.value : (curMsg * 5);
            const std::int64_t prev = _InterlockedExchange64(&pol->maxTxSize, nextTx);
            if (prev != nextTx) {
                if (w57d_GetLogLevel() && w57d_GetLogLevel() <= 2) {
                    w57d_LogFmt("Telemetry", 2, kRetryPolicyPath, 81, "new MaxHttpTransactionSize: %zu", static_cast<u64>(nextTx));
                }
                updated = true;
            }
        }
    }
    return updated ? 1u : 0u;
}

// 0x141934BD0 (685B)
void* BnlResetGlobalCaches() {
    u64 tmp = 0;
    u64* mapsPtr = w57d_AllocFourMaps(&tmp);
    void* newG0 = reinterpret_cast<void*>(*mapsPtr);
    *mapsPtr = 0;
    void* oldG0 = g_w57d_g0;
    g_w57d_g0 = newG0;
    if (oldG0) {
        w57d_DtorFourMaps(oldG0);
        w57d_FreeSized(oldG0, 136);
    }
    if (tmp) {
        void* p = reinterpret_cast<void*>(tmp);
        w57d_DtorFourMaps(p);
        w57d_FreeSized(p, 136);
    }

    void* m1 = w57d_SMemAlloc(152, 11, kMemUniquePath, Fnv1aPath(kMemUniquePath), 487);
    void* newG1 = m1 ? w57d_CtorObj152(m1) : nullptr;
    void* oldG1 = g_w57d_g1;
    g_w57d_g1 = newG1;
    if (oldG1) {
        w57d_DtorObj152(oldG1);
        w57d_FreeSized(oldG1, 152);
    }

    void* newG2 = w57d_SMemAlloc(1, 11, kMemUniquePath, Fnv1aPath(kMemUniquePath), 487);
    void* oldG2 = g_w57d_g2;
    g_w57d_g2 = newG2;
    if (oldG2) {
        w57d_FreeSized(oldG2, 1);
    }

    void* m3 = w57d_SMemAlloc(32, 11, kMemUniquePath, Fnv1aPath(kMemUniquePath), 487);
    void* newG3 = m3 ? w57d_CtorAtlArr(m3) : nullptr;
    void* oldG3 = g_w57d_g3;
    g_w57d_g3 = newG3;
    if (oldG3) {
        w57d_DtorAtlArrSlot(&g_w57d_g3);
    }

    void* newG4 = w57d_SMemAlloc(1, 11, kMemUniquePath, Fnv1aPath(kMemUniquePath), 487);
    void* oldG4 = g_w57d_g4;
    g_w57d_g4 = newG4;
    if (oldG4) {
        w57d_FreeSized(oldG4, 1);
    }

    void* m5 = w57d_SMemAlloc(8344, 11, kMemUniquePath, Fnv1aPath(kMemUniquePath), 487);
    void* newG5 = m5 ? w57d_CtorObj8344(m5) : nullptr;
    void* oldG5 = g_w57d_g5;
    g_w57d_g5 = newG5;
    if (oldG5) {
        w57d_DtorObj8344(oldG5);
        w57d_FreeSized(oldG5, 8344);
    }
    return newG5;
}

} // namespace wow
