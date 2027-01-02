// Clean Tier 1 bnet reconstruction: club stream RPC send, IBattleNet auth login, and club message string setter.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct PbSmallStr;

struct ClubEditReqMsg {
    u8 pad00[0x10];
    u32 hasBits;
    u32 pad14;
    void* clubId;
    u64 streamId;
    void* options;
};

struct BnetClientObj {
    u8 pad00[0x18];
    void* rpcChannel;
};

struct ClubStreamTextMsg {
    u8 pad00[0x10];
    u32 hasBits;
    u32 pad14;
    PbSmallStr* bodyStr;
};

struct ClubStrView {
    const char* ptr;
    u64 len;
};

struct ClubSmallStrBuf {
    char* ptr;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[0x800];
};

extern const char g_clubReqPbFile[];           // 0x142835420
extern const char g_ibnetLoginMsg[];           // 0x142834868
extern const char g_ibnetFile[];               // 0x142834780
extern const char g_ibnetDefaultHost[];        // 0x142834880
extern const char g_ibnetHostKey[];            // 0x1425F5B2C
extern const char g_ibnetPortKey[];            // 0x14278D7B4
extern u8 g_ibnetConfigObj[];                  // 0x143254C48
extern u8 g_ibnetAuthState[];                  // 0x143254CC0
extern u8 g_ibnetFlagAutoLogin;                // 0x14325506F
extern void* g_ibnetAuthClient;                // 0x143255058
extern u8* g_ibnetSessionPtr;                  // 0x143254CB8
extern PbSmallStr* g_pbClubEmptyStr;           // 0x142CB1008
extern const char g_clubStreamPbFile[];        // 0x14281F1F0
extern const char g_clubStreamFreeTag[];       // 0x142BE55A0

extern "C" void ClubEditReqCtor(ClubEditReqMsg* req);                                                 // 0x141E04570
extern "C" void ClubEditReqDtor(ClubEditReqMsg* req);                                                 // 0x141E06360
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void* club_id_ctor_141d8fdc0(void* mem);                                                   // 0x141D909C0
extern "C" void club_id_copy_141d8ffa0(void* dst, const void* src);                                   // 0x141D90BA0
extern "C" void* ClubOptionsCtor(void* mem);                                                          // 0x141D925A0
extern "C" void ClubOptionsCopyFrom(void* dst, const void* src);                                      // 0x141D94EC0
extern "C" i32 BnetSendClubRpc(void* channel, u64 methodHash, const ClubEditReqMsg* req);             // 0x142542550
extern "C" void BnetLogText(const char* fmt);                                                         // 0x141BB3340
extern "C" bool aurora_log_enabled_141c5ab10(void*, std::int32_t, std::int32_t); // 0x141C5B710
extern "C" void aurora_log_kv_start_141c48630(void*, void*, std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t); // 0x141C49230
extern "C" void* rpc_ostream_write_1402b0160(void*, const char*, std::size_t); // 0x1402B0D60
struct W97aLogKv;
extern "C" void w95n_rl_kv_str_141bac5d0(void*, const void*); // 0x141BAC5D0
extern "C" void BnetConfigReadPort(void* src, const void* kv);                                        // 0x141BB17A0
extern "C" void aurora_log_kv_flush_141c5a6f0(void* reader);                                                        // 0x141C5B2F0
extern "C" void BnetResetConnectionState();                                                           // 0x141BBAC80
extern "C" void BnetSetAuthCredentials(void* authState, const void* creds);                           // 0x141BC10B0
extern "C" void BnetStartLoginFlow(void* client, const char* host, u16 port, u8 autoFlag);            // 0x141C038B0
extern "C" void BnetNotifySessionStart(void* sessionSub);                                             // 0x141BB1FA0
extern "C" void w94e_http_buf_reserve_1402b5ea0(u64*, u64); // 0x1402B5EA0
extern "C" void ClubSanitizeUtf8(const char* src, char* dst, i32 dstLen, u32 a, u8 b, u8 c);          // 0x1423649A0
extern "C" void tact_str_assign_140200320(void* dst, const char* src, std::size_t len);               // 0x140200F20
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90

static inline u32 HashBnetFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x141BE57B0 (359B)
bool BnetSendClubStreamEditRequest(
    BnetClientObj* client,
    const void* clubId,
    u64 streamId,
    const void* options) {
    ClubEditReqMsg req{};
    ClubEditReqCtor(&req);
    req.hasBits |= 1u;
    if (req.clubId == nullptr) {
        void* raw = blz_alloc_tagged_14020a0e0(
            0x28, 0x0B, g_clubReqPbFile, HashBnetFile(g_clubReqPbFile + 1), 0x272D);
        req.clubId = (raw != nullptr) ? club_id_ctor_141d8fdc0(raw) : nullptr;
    }
    club_id_copy_141d8ffa0(req.clubId, clubId);

    req.hasBits |= 6u;
    req.streamId = streamId;
    if (req.options == nullptr) {
        void* raw = blz_alloc_tagged_14020a0e0(
            0x20, 0x0B, g_clubReqPbFile, HashBnetFile(g_clubReqPbFile + 1), 0x276E);
        req.options = (raw != nullptr) ? ClubOptionsCtor(raw) : nullptr;
    }
    ClubOptionsCopyFrom(req.options, options);

    bool ok = BnetSendClubRpc(client->rpcChannel, 0xE273DE0E40000024ull, &req) != 0;
    ClubEditReqDtor(&req);
    return ok;
}

// 0x141BB28C0 (359B)
void IBattleNetBeginLogin(const char* host, u16 port, u8 autoFlag, const void* creds) {
    BnetLogText(g_ibnetLoginMsg);
    if (aurora_log_enabled_141c5ab10(g_ibnetConfigObj, 0, 0) != 0) {
        u8 reader[0x150]{};
        aurora_log_kv_start_141c48630(reader, g_ibnetConfigObj, 0, 0, g_ibnetFile, 0x265, 0);
        u8 defaultBuf[0x30]{};
        rpc_ostream_write_1402b0160(defaultBuf, g_ibnetDefaultHost, 0x10);
        void* target = (*reinterpret_cast<const u32*>(reader + 0x13C) != 0)
            ? static_cast<void*>(reader + 0x18)
            : static_cast<void*>(defaultBuf);
        struct {
            const char* key;
            const void* valPtr;
        } kvHost = {g_ibnetHostKey, host};
        w95n_rl_kv_str_141bac5d0(target, reinterpret_cast<const void*>(&kvHost));

        struct {
            const char* key;
            u16* portPtr;
        } kvPort = {g_ibnetPortKey, &port};
        BnetConfigReadPort(target, &kvPort);
        aurora_log_kv_flush_141c5a6f0(reader);
    }

    BnetResetConnectionState();
    g_ibnetFlagAutoLogin = autoFlag;
    BnetSetAuthCredentials(g_ibnetAuthState, creds);
    BnetStartLoginFlow(g_ibnetAuthClient, host, port, 1);
    BnetNotifySessionStart(g_ibnetSessionPtr + 0x50);
}

// 0x14192BCC0 (359B)
void ClubStreamSetMessageBody(ClubStreamTextMsg* msg, const ClubStrView* src, u8 sanitize) {
    ClubSmallStrBuf tmp{};
    tmp.ptr = tmp.inlineBuf;
    tmp.len = 0;
    tmp.capAndFlag = 0x8000000000000800ull;

    const char* textPtr = src->ptr;
    if (sanitize != 0) {
        w94e_http_buf_reserve_1402b5ea0(reinterpret_cast<u64*>(&tmp), src->len + 1);
        ClubSanitizeUtf8(src->ptr, tmp.ptr, static_cast<i32>(src->len + 1), 0, 1, 0);
        textPtr = tmp.ptr;
    }

    msg->hasBits |= 1u;
    if (msg->bodyStr == g_pbClubEmptyStr) {
        auto* s = static_cast<ClubSmallStrBuf*>(
            blz_alloc_tagged_14020a0e0(
                0x28, 0x0B, g_clubStreamPbFile, HashBnetFile(g_clubStreamPbFile + 1), 0xBBD));
        if (s != nullptr) {
            s->ptr = s->inlineBuf;
            s->len = 0;
            s->capAndFlag = 0x800000000000000Full;
            s->inlineBuf[0] = '\0';
        }
        msg->bodyStr = reinterpret_cast<PbSmallStr*>(s);
    }

    std::size_t len = 0;
    while (textPtr[len] != '\0') {
        ++len;
    }
    tact_str_assign_140200320(msg->bodyStr, textPtr, len);

    if ((tmp.capAndFlag & 0x8000000000000000ull) == 0) {
        w57a_SMemFree(tmp.ptr, g_clubStreamFreeTag, -6);
    }
}
