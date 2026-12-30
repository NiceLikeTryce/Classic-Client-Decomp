// Wave 68 Tier 1 Battle.net Aurora / Protobuf rebuilds (Batch 1).
// 6 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetPbOneof68 {
    u8    pad00[32];
    void* ptr;
    i32   whichCase;
};
static_assert(offsetof(BnetPbOneof68, ptr) == 32, "ptr mismatch");
static_assert(offsetof(BnetPbOneof68, whichCase) == 40, "whichCase mismatch");

struct BnetPbSubObj68 {
    void** vtbl;
    u64    meta;
    u64    f10;
    u64    f18;
};
static_assert(sizeof(BnetPbSubObj68) == 32, "BnetPbSubObj68 size mismatch");

struct BnetPbClubMsg68 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    u64   pad18[6];
    void* subMsg;
};
static_assert(offsetof(BnetPbClubMsg68, subMsg) == 72, "subMsg mismatch");

struct BnetListenerNode68 {
    BnetListenerNode68* next;
    u64                 pad08;
    u64                 taggedObj;
};

struct BnetListenerBucket68 {
    BnetListenerBucket68* next;
    i32                   eventId;
    u32                   pad0C;
    u64                   bucketCount;
    BnetListenerNode68**  buckets;
};

struct BnetBackIfMap68 {
    u64                    pad00;
    u64                    bucketCount;
    BnetListenerBucket68** buckets;
};

struct BnetStr68 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr68) == 40, "BnetStr68 size mismatch");

struct BnetRealmTimeoutPayload68 {
    i32       errCode;
    u32       pad04;
    BnetStr68 strA;
    BnetStr68 strB;
};

struct BnetPathVec68 {
    i32* data;
    u64  size;
    u64  capBits;
};

struct BnetDescField68 {
    u8  pad00[24];
    struct BnetDescMsg68* owner;
};

struct BnetDescMsg68 {
    u8  pad00[16];
    u64 root;
    u8  pad18[24];
    u8* fieldsBase;
};

struct BnetNotifyEntry68 {
    BnetNotifyEntry68* next;
    i32                token;
    u32                pad0C;
    u8                 ctx[120];
    u64                taggedCb;
};
static_assert(offsetof(BnetNotifyEntry68, ctx) == 16, "ctx mismatch");
static_assert(offsetof(BnetNotifyEntry68, taggedCb) == 136, "taggedCb mismatch");

struct BnetNotifyMap68 {
    u64                 bucketCount;
    BnetNotifyEntry68** buckets;
};

struct BnetErrStr68 {
    u64          pad00;
    char*        ptr;
    u64          pad10;
    std::int64_t capBits;
};

static inline u32 BnetFnv1a32_68(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 BnetMurmurMix64_68(u64 x) noexcept {
    x = (x ^ (x >> 33)) * 0xFF51AFD7ED558CCDuLL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return x ^ (x >> 33);
}

extern "C" {
    void* w68b_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w68b_atl_meta_ctor(void* meta);
    void  w68b_log_str(const char* msg);
    u8    w68b_is_shutting_down();
    void  w68b_send_timeout(const BnetRealmTimeoutPayload68* payload);
    void  w68b_blz_free(void* ptr, const char* tag, i32 align);

    void  w68b_desc_build_path(u64 root, BnetPathVec68* path);
    void  w68b_path_reserve(BnetPathVec68* path, u64 minCap);
    u8    w68b_desc_emit(u64 target, const BnetPathVec68* path, void* out);

    void  w68b_err_init(BnetErrStr68* err, u32 code);
    u8    w68b_can_log(const void* logCtx, i32 a, i32 b);
    void  w68b_log_begin(void* rec, const void* ctx, i32 a, i32 b, const char* file, i32 line, i32 c);
    void  w68b_log_msg(void* msgBuf, const char* text, u64 len);
    void  w68b_log_kv_u32(void* msgBuf, const void* kv);
    void  w68b_log_kv_tok(void* msgBuf, const void* kv);
    void  w68b_log_end(void* rec);

    extern void* g_w68b_reportVtbl;
    extern void* g_w68b_clubVtbl;
    extern const i32 g_w68b_evtIds[4];
    extern u8    g_w68b_flagShuttingDown;
    extern u8    g_w68b_flagConnected;
    extern u8    g_w68b_flagReady;
    extern u8    g_w68b_notifyLogCtx;
}

extern "C" {

// 0x141EFD619 (1303B) - Battle.net.aurora/src/low/pb/client/report_types.pb.cc
void* BnetReportMutableSubMsg(void* msgRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_types.pb.h";
    auto* msg = static_cast<BnetPbOneof68*>(msgRaw);
    if (msg->whichCase == 16) return msg->ptr;
    if (msg->whichCase >= 10 && msg->whichCase <= 16 && msg->ptr) {
        auto** vtbl = *static_cast<void***>(msg->ptr);
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(vtbl[0])(msg->ptr, 1);
    }
    msg->whichCase = 16;
    auto* obj = static_cast<BnetPbSubObj68*>(
        w68b_blz_alloc_file(32, 11, kFile, BnetFnv1a32_68(kFile), 1443));
    if (obj) {
        obj->vtbl = &g_w68b_reportVtbl;
        w68b_atl_meta_ctor(&obj->meta);
        obj->f10 = 0;
        obj->f18 = 0;
    }
    msg->ptr = obj;
    return obj;
}

// 0x141C199A0 (1263B) - WoW/Source/WowBattleNet/AuroraBackInterface.cpp
void BnetAuroraBackIfBroadcastBool(void* mapRaw, u8 val) noexcept {
    auto* map = static_cast<BnetBackIfMap68*>(mapRaw);
    for (u64 i = 0; i < 4; ++i) {
        if (!map->buckets) continue;
        i32 evt = g_w68b_evtIds[i];
        u64 idx = (map->bucketCount - 1) & BnetMurmurMix64_68(static_cast<u64>(static_cast<std::int64_t>(evt)));
        BnetListenerBucket68* b = map->buckets[idx];
        while (b && b->eventId != evt) b = b->next;
        if (!b || !b->buckets) continue;
        for (u64 bi = 0; bi < b->bucketCount; ++bi) {
            for (BnetListenerNode68* n = b->buckets[bi]; n; n = n->next) {
                u64 addr = (n->taggedObj & 1u) ? (n->taggedObj & ~1uLL) : reinterpret_cast<u64>(&n->taggedObj);
                if (addr) {
                    u8 arg = val;
                    auto** vtbl = *reinterpret_cast<void***>(addr);
                    using CallFn = void(__fastcall*)(u64, u8*);
                    reinterpret_cast<CallFn>(vtbl[1])(addr, &arg);
                }
            }
        }
    }
}

// 0x141DE66EC (1108B) - Battle.net.aurora/src/low/pb/client/club_core.pb.cc
void* BnetClubCoreMutableSubMsg(void* msgRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    auto* msg = static_cast<BnetPbClubMsg68*>(msgRaw);
    msg->hasBits |= 0x10u;
    if (msg->subMsg) return msg->subMsg;
    auto* obj = static_cast<BnetPbSubObj68*>(
        w68b_blz_alloc_file(32, 11, kFile, BnetFnv1a32_68(kFile), 2505));
    if (obj) {
        obj->vtbl = &g_w68b_clubVtbl;
        w68b_atl_meta_ctor(&obj->meta);
        obj->f10 = 0;
        obj->f18 = 0;
    }
    msg->subMsg = obj;
    return obj;
}

// 0x141BB5910 (1104B) - WoW/Source/WowBattleNet/IBattleNet.cpp
void BnetOnRealmListTimeout() noexcept {
    w68b_log_str("BattleNet Realm List Timeout");
    if (!g_w68b_flagShuttingDown && g_w68b_flagConnected && g_w68b_flagReady && !w68b_is_shutting_down()) {
        BnetRealmTimeoutPayload68 p{};
        p.errCode = static_cast<i32>(0x80000144u);
        p.strA.ptr = p.strA.sso;
        p.strA.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        p.strB.ptr = p.strB.sso;
        p.strB.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        w68b_send_timeout(&p);
        if (p.strB.capBits >= 0) w68b_blz_free(p.strB.ptr, ".D", -6);
        if (p.strA.capBits >= 0) w68b_blz_free(p.strA.ptr, ".D", -6);
    }
}

// 0x142200CE0 (1017B) - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc
u8 BnetProtobufDescriptorGetFieldPath(void* fieldRaw, void* outRaw) noexcept {
    auto* field = static_cast<BnetDescField68*>(fieldRaw);
    BnetDescMsg68* owner = field->owner;
    BnetPathVec68 path{};
    w68b_desc_build_path(owner->root, &path);
    if (path.size == (path.capBits & 0x7FFFFFFFFFFFFFFFuLL)) {
        w68b_path_reserve(&path, (path.capBits & 0x7FFFFFFFFFFFFFFFuLL) + 1);
    }
    path.data[path.size++] = 2;
    i32 fieldIdx = static_cast<i32>(
        (reinterpret_cast<u8*>(field) - owner->fieldsBase) / 80);
    if (path.size == (path.capBits & 0x7FFFFFFFFFFFFFFFuLL)) {
        w68b_path_reserve(&path, (path.capBits & 0x7FFFFFFFFFFFFFFFuLL) + 1);
    }
    path.data[path.size++] = fieldIdx;
    u8 ok = w68b_desc_emit(owner->root, &path, outRaw);
    if (static_cast<std::int64_t>(path.capBits) >= 0) w68b_blz_free(path.data, ".H", -6);
    return ok;
}

// 0x141C113E0 (1006B) - WoW/Source/WowBattleNet/AuroraNotifications.cpp
void BnetAuroraHandleNotificationResponse(void* mapRaw, void* unused, i32* tokenPtr, u32 code) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraNotifications.cpp";
    (void)unused;
    auto* map = static_cast<BnetNotifyMap68*>(mapRaw);
    BnetNotifyEntry68* hit = nullptr;
    if (map->buckets) {
        u64 idx = (map->bucketCount - 1) & BnetMurmurMix64_68(static_cast<u32>(*tokenPtr));
        hit = map->buckets[idx];
        while (hit && hit->token != *tokenPtr) hit = hit->next;
    }
    if (hit) {
        u64 cbAddr = (hit->taggedCb & 1u) ? (hit->taggedCb & ~1uLL) : reinterpret_cast<u64>(&hit->taggedCb);
        if (cbAddr) {
            BnetErrStr68 err{};
            w68b_err_init(&err, code);
            auto** vtbl = *reinterpret_cast<void***>(cbAddr);
            using CbFn = void(__fastcall*)(u64, BnetErrStr68*, void*);
            reinterpret_cast<CbFn>(vtbl[1])(cbAddr, &err, hit->ctx);
            if (err.capBits >= 0) w68b_blz_free(err.ptr, ".D", -6);
        }
    } else if (w68b_can_log(&g_w68b_notifyLogCtx, 0, 0)) {
        struct Kv { const char* k; void* v; };
        u8 logRec[400]{};
        w68b_log_begin(logRec, &g_w68b_notifyLogCtx, 0, 0, kFile, 248, 0);
        void* msgPtr = logRec[364] ? (logRec + 24) : (logRec + 168);
        w68b_log_msg(msgPtr, "Received notification response for notification with no pending request.", 72);
        Kv kvCode{ "code", &code };
        w68b_log_kv_u32(msgPtr, &kvCode);
        Kv kvTok{ "token", tokenPtr };
        w68b_log_kv_tok(msgPtr, &kvTok);
        w68b_log_end(logRec);
    }
}

} // extern "C"

} // namespace wow
