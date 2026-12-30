#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u64 kSsoDefaultCap = 0x800000000000000FULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kWowGuidTag = ".?AVWOWGUID@@";
constexpr const char* kFriendNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXAEBUComplained@FriendList@@_N@Z@blz@@@blz@@@blz@@";
constexpr const char* kRpcSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";
constexpr const char* kHttpEmptyStr = "";

struct RpcPendingMapVtbl {
    void* pad00[3];
    u64(__fastcall* clear)(void*);
};
static_assert(offsetof(RpcPendingMapVtbl, clear) == 24, "RpcPendingMapVtbl::clear offset mismatch");

struct RpcPendingMap {
    RpcPendingMapVtbl* vtable;
    u8 pad08[32];
};
static_assert(sizeof(RpcPendingMap) == 40, "RpcPendingMap size mismatch");

struct RpcConnection {
    u8 pad00[128];
    RpcPendingMap inboundMap;
    RpcPendingMap outboundMap;
};
static_assert(offsetof(RpcConnection, inboundMap) == 128, "RpcConnection::inboundMap offset mismatch");
static_assert(offsetof(RpcConnection, outboundMap) == 168, "RpcConnection::outboundMap offset mismatch");

struct RpcLogKv {
    const char* key;
    const char* val;
};
static_assert(sizeof(RpcLogKv) == 16, "RpcLogKv size mismatch");

struct RjKv32 {
    u32 keyLen;
    u32 keyFlags;
    u64 keyPtrMeta;
    u64 valData;
    u64 valTypeMeta;
};
static_assert(sizeof(RjKv32) == 32, "RjKv32 size mismatch");

struct RjStackVec {
    u32 count;
    u32 capacity;
    u64 bufAndTag;
};
static_assert(sizeof(RjStackVec) == 16, "RjStackVec size mismatch");

struct RjLinkWriter {
    u8 pad00[1968];
    u8 writerState[32];
    void* allocator;
    RjStackVec* stack;
    u8 pad7E0[8];
    u8 mutex[8];
};
static_assert(offsetof(RjLinkWriter, writerState) == 1968, "RjLinkWriter::writerState offset mismatch");
static_assert(offsetof(RjLinkWriter, allocator) == 2000, "RjLinkWriter::allocator offset mismatch");
static_assert(offsetof(RjLinkWriter, stack) == 2008, "RjLinkWriter::stack offset mismatch");
static_assert(offsetof(RjLinkWriter, mutex) == 2024, "RjLinkWriter::mutex offset mismatch");

struct SpellGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(SpellGuid128) == 16, "SpellGuid128 size mismatch");

struct SpellGuidVec {
    SpellGuid128* data;
    u64 count;
    u64 cap;
    SpellGuid128 inlineBuf[1];
};
static_assert(offsetof(SpellGuidVec, count) == 8, "SpellGuidVec::count offset mismatch");
static_assert(offsetof(SpellGuidVec, cap) == 16, "SpellGuidVec::cap offset mismatch");
static_assert(offsetof(SpellGuidVec, inlineBuf) == 24, "SpellGuidVec::inlineBuf offset mismatch");

struct SpellTargetHolder {
    u8 pad00[8];
    SpellGuid128 guid;
};
static_assert(offsetof(SpellTargetHolder, guid) == 8, "SpellTargetHolder::guid offset mismatch");

struct SpellTargetCtx {
    u8 pad00[32];
    u8 casterInfo[192];
    void* extraList;
    SpellTargetHolder* primaryTarget;
};
static_assert(offsetof(SpellTargetCtx, casterInfo) == 32, "SpellTargetCtx::casterInfo offset mismatch");
static_assert(offsetof(SpellTargetCtx, extraList) == 224, "SpellTargetCtx::extraList offset mismatch");
static_assert(offsetof(SpellTargetCtx, primaryTarget) == 232, "SpellTargetCtx::primaryTarget offset mismatch");

struct FriendCbNode {
    FriendCbNode* next;
    u32 id;
    u32 pad0C;
    u64 fnBuf[5];
};
static_assert(sizeof(FriendCbNode) == 56, "FriendCbNode size mismatch");
static_assert(offsetof(FriendCbNode, id) == 8, "FriendCbNode::id offset mismatch");
static_assert(offsetof(FriendCbNode, fnBuf) == 16, "FriendCbNode::fnBuf offset mismatch");

struct FriendCbMap {
    u64 bucketCount;
    FriendCbNode** buckets;
    u64 size;
    float maxLoad;
    u32 pad1C;
    u32 nextId;
};
static_assert(offsetof(FriendCbMap, buckets) == 8, "FriendCbMap::buckets offset mismatch");
static_assert(offsetof(FriendCbMap, size) == 16, "FriendCbMap::size offset mismatch");
static_assert(offsetof(FriendCbMap, maxLoad) == 24, "FriendCbMap::maxLoad offset mismatch");
static_assert(offsetof(FriendCbMap, nextId) == 32, "FriendCbMap::nextId offset mismatch");

struct FriendListMgr {
    u8 pad00[63000];
    FriendCbMap cbMap;
};
static_assert(offsetof(FriendListMgr, cbMap) == 63000, "FriendListMgr::cbMap offset mismatch");

struct SmallStr40 {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 size mismatch");

struct HttpReqVtbl {
    u64(__fastcall* destroy)(void*, i32);
};

using HttpCompleteFn = void(__fastcall*)(void* ctx, void* req, u32 err, const void* body);

struct HttpReqObj {
    HttpReqVtbl* vtable;
    u8 pad08[560];
    i32 reqKind;
    u8 pad23C[84];
    SmallStr40 body;
    u8 pad2B8[40];
    HttpCompleteFn onDone;
    void* userCtx;
    HttpCompleteFn onDoneAlt;
};
static_assert(offsetof(HttpReqObj, reqKind) == 568, "HttpReqObj::reqKind offset mismatch");
static_assert(offsetof(HttpReqObj, body) == 656, "HttpReqObj::body offset mismatch");
static_assert(offsetof(HttpReqObj, onDone) == 736, "HttpReqObj::onDone offset mismatch");
static_assert(offsetof(HttpReqObj, userCtx) == 744, "HttpReqObj::userCtx offset mismatch");
static_assert(offsetof(HttpReqObj, onDoneAlt) == 752, "HttpReqObj::onDoneAlt offset mismatch");

struct ZoneRecBase {
    i32 nameOff;
    u8 rest[1];
};

struct AreaNameRec {
    u8 pad00[32];
    i32 nameOff;
};
static_assert(offsetof(AreaNameRec, nameOff) == 32, "AreaNameRec::nameOff offset mismatch");

struct RealmCbVtbl {
    void* pad00;
    u64(__fastcall* invoke)(void*, const i32*, void*, u8*, std::int64_t*);
};
static_assert(offsetof(RealmCbVtbl, invoke) == 8, "RealmCbVtbl::invoke offset mismatch");

struct RealmEntrySlice {
    u64 d0;
    u64 d1;
    u64 d2;
};
static_assert(sizeof(RealmEntrySlice) == 24, "RealmEntrySlice size mismatch");

} // namespace

extern "C" {
extern i32 g_w53b_rpcLogInit;                                                      // 0x14329D888
extern u16 g_w53b_rpcLogCat;                                                       // 0x14329D878
extern u8 g_w53b_rpcLogName[];                                                     // 0x1428AED08
extern i32 g_w53b_activeZoneId;                                                    // 0x1431A7B94
extern void* g_w53b_areaDb2;                                                       // 0x142D15F30
extern const char g_w53b_emptyStr[];                                               // 0x1425E2615

void w53b_FreeTagged(void* ptr, const char* tag, u32 line);                        // 0x14020BD90
void* w53b_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w53b_StrReserve(SmallStr40* s, u64 newLen);                                   // 0x1401FF710

u64 w53b_RpcMapSize(const RpcPendingMap* map);                                     // 0x1402E9B60
void w53b_RpcInitLogCat(void* cat, const void* name, i32 flag);                    // 0x140B85D70
i32 w53b_RpcGetLogLevel(void* cat);                                                // 0x1403AAA90
u32 w53b_RpcGetLoggerId();                                                         // 0x141F2AD10
i32 w53b_RpcGetSinkLevel(u32 id);                                                  // 0x141F78DE0
i32 w53b_RpcGetSeverity(i32 flag);                                                 // 0x141F2FDD0
void w53b_RpcLogBegin(void* buf, i32 id, i32 sev, i32 lvl, const char* file, i32 line); // 0x141F78380
void* w53b_RpcLogAppend(void* stream, const char* text, u64 len);                  // 0x1402B0D60
void* w53b_RpcLogKvStr(void* log, const RpcLogKv* kv);                             // 0x141E4E230
void w53b_RpcLogKvU64(void* log, const RpcLogKv* kv);                              // 0x141F2B740
void w53b_RpcLogFlush(void* log);                                                  // 0x141F78560

void w53b_LockAcquire(void* lock);                                                 // 0x1404E1910
void w53b_LockRelease(void* lock);                                                 // 0x1404E1940
void* w53b_RjRealloc(void* alloc, u64 oldPtr, u64 oldSize, u64 newSize);           // 0x141F98FC0
void w53b_RjWriteField(void* state, const char* key, const void* val);             // 0x14226EE60
void w53b_RjFinalizeObject(void* state, void* outVal);                             // 0x14226F050

void w53b_SpellBuildSelfGuid(SpellTargetCtx* ctx, SpellGuid128* outGuid, void* info); // 0x14118EF40
void w53b_SpellAppendList(void* list, const SpellGuid128* selfGuid, SpellGuidVec* outVec); // 0x141196910
u8 w53b_SpellIsSingleTarget(SpellTargetCtx* ctx);                                  // 0x141192C10
void w53b_SpellNormalizeGuid(SpellGuid128* outGuid, const SpellGuid128* src);      // 0x14119A200
u8 w53b_SpellFilterGuid(u64 lowId, const SpellGuid128* selfGuid);                  // 0x1412864D0
void w53b_SpellGuidVecGrow(SpellGuidVec* vec, u64 newCap);                         // 0x1410EDBE0
void w53b_SpellDispatchTargets(SpellTargetCtx* ctx, u32 slot, const SpellGuidVec* vec); // 0x1411A5920

void w53b_FriendRehash(FriendCbMap* map, u64 newBuckets);                          // 0x1419327F0
void w53b_FriendMoveFn(u64* dst, u64* src);                                        // 0x1402BF930

i32 w53b_LuaHasArg(void* L, i32 idx);                                              // 0x140590100
double w53b_LuaToNumber(void* L, i32 idx);                                         // 0x1405915C0
ZoneRecBase* w53b_ZoneGetParentRec(u32 zoneId);                                    // 0x1416C2F60
u32 w53b_ZoneGetSubKey(u32 zoneId);                                                // 0x1417CE6F0
u32 w53b_Db2GetU32(const void* ptr);                                               // 0x1416C2320
ZoneRecBase* w53b_ZoneGetChildRec(u32 parentKey, u32 subKey);                      // 0x1416C2BF0
u8 w53b_Db2GetU8(const void* ptr);                                                 // 0x1416C1D70
u16 w53b_Db2GetU16(const void* ptr);                                               // 0x1416C1F50
u16 w53b_Db2GetGU16(const void* ptr);                                              // 0x140758040
const void* w53b_Db2GetRecord(void* db, u32 id, void* a3, u8* found);              // 0x1408644B0
void w53b_LuaPushNumber(void* L);                                                  // 0x1405907F0
void w53b_LuaPushString(void* L, const char* s);                                   // 0x140590810
void w53b_LuaPushNil(void* L);                                                     // 0x1405907D0
void w53b_LuaPushInteger(void* L, u32 v);                                          // 0x140590700
void w53b_ZoneFormatPair(char* outBuf, const char* parent, const char* child);     // 0x1416C1D40
void w53b_LuaPushIcon(void* L, u32 iconId);                                        // 0x140966660
void w53b_ZoneFormatSingle(char* outBuf, const char* fmt, const char* name);       // 0x1416C1D10
const void* w53b_ZoneGetExtra(u32 group, u16 sub);                                 // 0x1416C3120
u32 w53b_Db2GetCU32(const void* ptr);                                              // 0x1416C2140

void w53b_HttpHandleKind0(HttpReqObj* req, u32 err, SmallStr40* body);             // 0x14253A980
void w53b_HttpHandleKind1(HttpReqObj* req, u32 err, SmallStr40* body);             // 0x14253A310
void w53b_HttpLogFatal(i32 code, const char* file, i32 line, const char* msg);     // 0x1402050D0

void w53b_RealmInitEntry(u8* entry);                                               // 0x140228F80
void w53b_RealmResetEntry(u8* entry);                                              // 0x140AA9F00
void* w53b_AttrFind(const void* const* cursor, const char* name);                  // 0x1425437D0
const RealmEntrySlice* w53b_RealmMakeSlice(u8* entry, void* tmp);                  // 0x140AAAD40
u8 w53b_AttrReadBlob(const void* const* cursor, void* attr, const RealmEntrySlice* slice); // 0x142543BA0
u8 w53b_AttrReadI64(const void* const* cursor, void* attr, std::int64_t* outVal);  // 0x142543050
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void LogRpcPendingEvent(const char* eventName, u64 eventLen, const RpcPendingMap* map, i32 line) {
    if (g_w53b_rpcLogInit == 0) {
        w53b_RpcInitLogCat(&g_w53b_rpcLogCat, g_w53b_rpcLogName, 1);
        g_w53b_rpcLogInit = 1;
    }
    if (w53b_RpcGetLogLevel(&g_w53b_rpcLogCat) > 1) {
        return;
    }
    const u32 loggerId = w53b_RpcGetLoggerId();
    if (w53b_RpcGetSinkLevel(loggerId) > 1 || loggerId == 0) {
        return;
    }
    u8 logBuf[160]{};
    u8 streamBuf[176]{};
    const i32 sev = w53b_RpcGetSeverity(0);
    w53b_RpcLogBegin(logBuf, static_cast<i32>(loggerId), sev, 1, kRpcSrcPath, line);
    void* s = w53b_RpcLogAppend(streamBuf, "|", 1);
    s = w53b_RpcLogAppend(s, "event", 5);
    s = w53b_RpcLogAppend(s, "=", 1);
    w53b_RpcLogAppend(s, eventName, eventLen);
    RpcLogKv kv{"class", "rpc::Connection"};
    w53b_RpcLogKvStr(logBuf, &kv);
    kv = {"method", "ResetConnectionState"};
    w53b_RpcLogKvStr(logBuf, &kv);
    u64 sz = w53b_RpcMapSize(map);
    kv = {"size", reinterpret_cast<const char*>(&sz)};
    w53b_RpcLogKvU64(logBuf, &kv);
    w53b_RpcLogFlush(logBuf);
}

void RjPushKv(RjLinkWriter* writer, const RjKv32& kv) {
    RjStackVec* vec = writer->stack;
    u32 count = vec->count;
    const u32 cap = vec->capacity;
    if (count >= cap) {
        u32 newCap = cap != 0 ? (cap + ((cap + 1) >> 1)) : 16u;
        if (newCap > cap) {
            const u64 oldPtr = vec->bufAndTag & 0xFFFFFFFFFFFFULL;
            const u64 newPtr = reinterpret_cast<u64>(
                w53b_RjRealloc(writer->allocator, oldPtr, 32ULL * cap, 32ULL * newCap));
            vec->capacity = newCap;
            vec->bufAndTag = (vec->bufAndTag & 0xFFFF000000000000ULL) | (newPtr & 0xFFFFFFFFFFFFULL);
            count = vec->count;
        }
    }
    RjKv32* dst = reinterpret_cast<RjKv32*>(vec->bufAndTag & 0xFFFFFFFFFFFFULL) + count;
    *dst = kv;
    vec->count = count + 1;
}

void DestroyBlzFn(u64* fnBuf) {
    void(__fastcall** target)(void*, i32) = nullptr;
    if ((fnBuf[0] & 1ULL) != 0) {
        target = reinterpret_cast<void(__fastcall**)(void*, i32)>(fnBuf[0] & ~1ULL);
        if (target == nullptr) {
            return;
        }
    } else {
        target = reinterpret_cast<void(__fastcall**)(void*, i32)>(fnBuf);
    }
    (*target)(target, 0);
    if ((fnBuf[0] & 1ULL) != 0) {
        w53b_FreeTagged(reinterpret_cast<void*>(fnBuf[0] & ~1ULL), nullptr, kAllocLineFree);
    }
    fnBuf[0] = 1;
}

float BucketLoadRatio(u64 count, u64 buckets) {
    const float fCount = static_cast<std::int64_t>(count) < 0
                             ? (static_cast<float>(static_cast<i32>((count & 1ULL) | (count >> 1))) * 2.0f)
                             : static_cast<float>(static_cast<i32>(count));
    const float fBuckets = static_cast<std::int64_t>(buckets) < 0
                               ? (static_cast<float>(static_cast<i32>((buckets & 1ULL) | (buckets >> 1))) * 2.0f)
                               : static_cast<float>(static_cast<i32>(buckets));
    return fCount / fBuckets;
}

void InvokeEmptyJsonCallback(HttpCompleteFn fn, HttpReqObj* req, u32 err) {
    if (fn == nullptr) {
        return;
    }
    if (err != 0) {
        SmallStr40 emptyObj;
        emptyObj.data = emptyObj.inlineBuf;
        emptyObj.len = 0;
        emptyObj.cap = kSsoDefaultCap;
        emptyObj.inlineBuf[0] = '\0';
        w53b_StrReserve(&emptyObj, 2);
        std::memcpy(emptyObj.data, "{}", 3);
        emptyObj.len = 2;
        fn(req->userCtx, req, err, &emptyObj);
        if (static_cast<std::int64_t>(emptyObj.cap) >= 0) {
            w53b_FreeTagged(emptyObj.data, kSmallStrTag, kAllocLineFree);
        }
    } else {
        fn(req->userCtx, req, 0, &req->body);
    }
}

const char* ResolveRelStr(const i32* relField) {
    const i32 off = *relField;
    return off != 0 ? (reinterpret_cast<const char*>(relField) + off) : g_w53b_emptyStr;
}

} // namespace

// 0x141F2DC50 (1010B)
u64 RpcConnectionResetState(void* rawConn) {
    RpcConnection* conn = static_cast<RpcConnection*>(rawConn);
    if (w53b_RpcMapSize(&conn->outboundMap) != 0) {
        LogRpcPendingEvent("rpc_removed_pending_outbound_contexts", 37, &conn->outboundMap, 872);
        conn->outboundMap.vtable->clear(&conn->outboundMap);
    }
    u64 res = w53b_RpcMapSize(&conn->inboundMap);
    if (res != 0) {
        LogRpcPendingEvent("rpc_removed_pending_inbound_contexts", 36, &conn->inboundMap, 882);
        res = conn->inboundMap.vtable->clear(&conn->inboundMap);
    }
    return res;
}

// 0x141FBB9E0 (605B)
void* CommerceSerializeLinkJson(void* rawWriter, void* rawOutVal, i32 linkType, const void* rawUrl) {
    RjLinkWriter* writer = static_cast<RjLinkWriter*>(rawWriter);
    w53b_LockAcquire(writer->mutex);

    RjKv32 typeKv;
    typeKv.keyLen = 4;
    typeKv.keyFlags = 1029u << 16;
    typeKv.keyPtrMeta = reinterpret_cast<u64>("type") & 0xFFFFFFFFFFFFULL;
    typeKv.valData = 34ULL;
    typeKv.valTypeMeta = 0x01F6000000000000ULL;
    RjPushKv(writer, typeKv);

    const u16 linkFlags = linkType >= 0 ? 502u : 182u;
    RjKv32 linkKv;
    linkKv.keyLen = 9;
    linkKv.keyFlags = 1029u << 16;
    linkKv.keyPtrMeta = reinterpret_cast<u64>("link_type") & 0xFFFFFFFFFFFFULL;
    linkKv.valData = static_cast<u64>(static_cast<std::int64_t>(linkType));
    linkKv.valTypeMeta = static_cast<u64>(linkFlags) << 48;
    RjPushKv(writer, linkKv);

    w53b_RjWriteField(writer->writerState, "url", rawUrl);
    w53b_RjFinalizeObject(writer->writerState, rawOutVal);
    w53b_LockRelease(writer->mutex);
    return rawOutVal;
}

// 0x1411AF770 (602B)
void SpellTargetCollectGuid(void* rawCtx, u32 slot) {
    SpellTargetCtx* ctx = static_cast<SpellTargetCtx*>(rawCtx);
    SpellGuidVec vec{};
    vec.data = vec.inlineBuf;
    vec.count = 0;
    vec.cap = 0x8000000000000080ULL;

    if (ctx->extraList != nullptr) {
        SpellGuid128 selfGuid{};
        w53b_SpellBuildSelfGuid(ctx, &selfGuid, ctx->casterInfo);
        w53b_SpellAppendList(ctx->extraList, &selfGuid, &vec);
    }

    if (w53b_SpellIsSingleTarget(ctx) != 0) {
        SpellGuid128 tgt = ctx->primaryTarget->guid;
        if ((tgt.hi >> 58) != 13 && (tgt.hi >> 58) != 0) {
            SpellGuid128 zero{};
            w53b_SpellNormalizeGuid(&tgt, &zero);
        }
        if (static_cast<u16>(tgt.hi >> 42) == 0) {
            SpellGuid128 selfGuid{};
            w53b_SpellBuildSelfGuid(ctx, &selfGuid, ctx->casterInfo);
            SpellGuid128 norm = ctx->primaryTarget->guid;
            if ((norm.hi >> 58) != 13 && (norm.hi >> 58) != 0) {
                SpellGuid128 zero{};
                w53b_SpellNormalizeGuid(&norm, &zero);
            }
            const u64 lowId = static_cast<u16>(norm.hi >> 42) != 0 ? 0ULL : ((norm.hi >> 6) & 0x7FFFFFULL);
            if (w53b_SpellFilterGuid(lowId, &selfGuid) == 0) {
                const u64 curCap = vec.cap & 0x7FFFFFFFFFFFFFFFULL;
                const u64 aliasIdx = static_cast<u64>(&ctx->primaryTarget->guid - vec.data);
                if (vec.count == curCap) {
                    w53b_SpellGuidVecGrow(&vec, curCap + 1);
                }
                vec.data[vec.count] = aliasIdx < vec.count ? vec.data[aliasIdx] : ctx->primaryTarget->guid;
                ++vec.count;
            }
        }
    }

    if (vec.count != 0) {
        w53b_SpellDispatchTargets(ctx, slot, &vec);
    }
    if (static_cast<std::int64_t>(vec.cap) >= 0) {
        w53b_FreeTagged(vec.data, kWowGuidTag, kAllocLineFree);
    }
}

// 0x14192E700 (595B)
u32 FriendListRegisterComplainCb(void* rawMgr, void* rawCallback) {
    FriendListMgr* mgr = static_cast<FriendListMgr*>(rawMgr);
    u64* inFn = static_cast<u64*>(rawCallback);
    FriendCbMap* map = &mgr->cbMap;
    const u32 id = map->nextId + 1;
    map->nextId = id;
    if (map->buckets == nullptr) {
        w53b_FriendRehash(map, map->bucketCount);
    }

    u64 h = 0xFF51AFD7ED558CCDULL * id;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    FriendCbNode** bucket = &map->buckets[h & (map->bucketCount - 1)];
    FriendCbNode* cur = *bucket;
    while (cur != nullptr && cur->id != id) {
        cur = cur->next;
    }

    if (cur == nullptr) {
        cur = static_cast<FriendCbNode*>(
            w53b_SMemAlloc(sizeof(FriendCbNode), 11, kFriendNodeTag, Fnv1aHash(kFriendNodeTag), -6, 0));
        if (cur != nullptr) {
            cur->next = *bucket;
            cur->id = id;
            cur->fnBuf[0] = 1;
            cur->fnBuf[1] = 0;
            cur->fnBuf[2] = 0;
            cur->fnBuf[3] = 0;
            cur->fnBuf[4] = 0;
        }
        *bucket = cur;
        ++map->size;
        if (BucketLoadRatio(map->size, map->bucketCount) > map->maxLoad) {
            w53b_FriendRehash(map, map->bucketCount * 2);
        }
    }

    if (inFn != cur->fnBuf) {
        DestroyBlzFn(cur->fnBuf);
        w53b_FriendMoveFn(cur->fnBuf, inFn);
    }
    DestroyBlzFn(inFn);
    return id;
}

// 0x1416C36D0 (576B)
i32 ScriptGetZonePointInfo(void* luaState) {
    i32 zoneId = g_w53b_activeZoneId;
    if (w53b_LuaHasArg(luaState, 1) != 0) {
        zoneId = static_cast<i32>(w53b_LuaToNumber(luaState, 1));
    }
    if (zoneId <= 0) {
        return 0;
    }
    ZoneRecBase* parentRec = w53b_ZoneGetParentRec(static_cast<u32>(zoneId));
    if (parentRec == nullptr) {
        return 0;
    }
    const u32 subKey = w53b_ZoneGetSubKey(static_cast<u32>(zoneId));
    const u32 parentKey = w53b_Db2GetU32(parentRec->rest);
    ZoneRecBase* childRec = w53b_ZoneGetChildRec(parentKey, subKey);
    if (childRec == nullptr) {
        return 0;
    }
    const u32 groupId = w53b_Db2GetU8(childRec->rest);

    w53b_LuaPushNumber(luaState);
    w53b_LuaPushNumber(luaState);
    w53b_LuaPushNumber(luaState);

    const u16 areaId = w53b_Db2GetU16(parentRec->rest);
    u8 found = 0;
    const AreaNameRec* area = static_cast<const AreaNameRec*>(
        w53b_Db2GetRecord(g_w53b_areaDb2, areaId, nullptr, &found));
    if (area != nullptr) {
        w53b_LuaPushString(luaState, ResolveRelStr(&area->nameOff));
    } else {
        w53b_LuaPushNil(luaState);
    }

    char pairBuf[800];
    w53b_ZoneFormatPair(pairBuf, ResolveRelStr(&parentRec->nameOff), ResolveRelStr(&childRec->nameOff));
    w53b_LuaPushString(luaState, pairBuf);

    w53b_LuaPushIcon(luaState, w53b_Db2GetCU32(parentRec->rest));

    char singleBuf[400];
    w53b_ZoneFormatSingle(singleBuf, "%s", ResolveRelStr(&childRec->nameOff));
    w53b_LuaPushString(luaState, singleBuf);

    const u16 extraKey = w53b_Db2GetGU16(childRec->rest);
    w53b_LuaPushInteger(luaState, extraKey);
    const void* extraRec = w53b_ZoneGetExtra(groupId, extraKey);
    if (extraRec != nullptr) {
        w53b_LuaPushInteger(luaState, w53b_Db2GetGU16(static_cast<const u8*>(extraRec) + 4));
    } else {
        w53b_LuaPushNil(luaState);
    }
    return 9;
}

// 0x142538D40 (521B)
u64 BnetHttpDispatchCallback(void* rawReq, u32 errorCode) {
    HttpReqObj* req = static_cast<HttpReqObj*>(rawReq);
    switch (req->reqKind) {
    case 0:
        w53b_HttpHandleKind0(req, errorCode, &req->body);
        break;
    case 1:
        w53b_HttpHandleKind1(req, errorCode, &req->body);
        break;
    case 2:
    case 3:
        InvokeEmptyJsonCallback(req->onDone, req, errorCode);
        break;
    case 4:
        InvokeEmptyJsonCallback(req->onDoneAlt, req, errorCode);
        break;
    default:
        w53b_HttpLogFatal(-2062548858, kHttpEmptyStr, 0, "Unknown call");
        break;
    }
    return req->vtable->destroy(req, 1);
}

// 0x141C2B860 (382B)
u64 BnetParseLastPlayedRealm(void* rawSelf, const i32* rawStatus, const u8* rawResp,
                             void* rawCtx, void* rawCb) {
    (void)rawSelf;
    u8 realmEntry[336];
    w53b_RealmInitEntry(realmEntry);
    w53b_RealmResetEntry(realmEntry);

    std::int64_t lastPlayedTime = 0;
    i32 status = *rawStatus;
    if (status == 0) {
        const void* cursor = rawResp + 24;
        void* realmAttr = w53b_AttrFind(&cursor, "Param_RealmEntry");
        u8 tmp[32];
        if (realmAttr != nullptr &&
            w53b_AttrReadBlob(&cursor, realmAttr, w53b_RealmMakeSlice(realmEntry, tmp)) != 0) {
            void* timeAttr = w53b_AttrFind(&cursor, "Param_LastPlayedTime");
            if (timeAttr != nullptr && w53b_AttrReadI64(&cursor, timeAttr, &lastPlayedTime) != 0) {
                status = *rawStatus;
            } else {
                lastPlayedTime = 0;
                status = -2147483339;
            }
        } else {
            lastPlayedTime = 0;
            status = -2147483339;
        }
    }

    u64* cbSlot = static_cast<u64*>(rawCb);
    void* target = (cbSlot[0] & 1ULL) != 0 ? reinterpret_cast<void*>(cbSlot[0] & ~1ULL) : cbSlot;
    RealmCbVtbl* vtbl = *static_cast<RealmCbVtbl**>(target);
    return vtbl->invoke(target, &status, rawCtx, realmEntry, &lastPlayedTime);
}

} // namespace wow
