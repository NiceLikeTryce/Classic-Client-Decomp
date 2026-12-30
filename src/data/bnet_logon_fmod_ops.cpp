#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoDefaultCap = 0x800000000000000FULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kSockAddrFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
constexpr const char* kIBattleNetFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp";
constexpr const char* kAuthOutFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\authentication_service_outbound_cb.cpp";

struct BnetSmallStr40 {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(BnetSmallStr40) == 40, "BnetSmallStr40 size mismatch");

struct BnetSockAddr {
    u8 data[16];
    u32 family;
    u32 pad14;
    std::int16_t port;
    u8 pad1A[6];
};
static_assert(sizeof(BnetSockAddr) == 32, "BnetSockAddr size mismatch");
static_assert(offsetof(BnetSockAddr, family) == 16, "BnetSockAddr::family offset mismatch");
static_assert(offsetof(BnetSockAddr, port) == 24, "BnetSockAddr::port offset mismatch");

struct BnetAddrListEntry {
    u8 kind;
    u8 pad01[7];
    BnetSockAddr* addrs;
    u64 count;
    u64 pad18;
};
static_assert(sizeof(BnetAddrListEntry) == 32, "BnetAddrListEntry size mismatch");

struct BnetAddrList {
    u64 tag;
    BnetAddrListEntry* entries;
    u64 count;
};
static_assert(offsetof(BnetAddrList, entries) == 8, "BnetAddrList::entries offset mismatch");
static_assert(offsetof(BnetAddrList, count) == 16, "BnetAddrList::count offset mismatch");

struct BnetRealmJoinCtx {
    u8 pad00[312];
    u64 joinToken;
    u64* expectedTokenPtr;
};
static_assert(offsetof(BnetRealmJoinCtx, joinToken) == 312, "BnetRealmJoinCtx::joinToken offset mismatch");
static_assert(offsetof(BnetRealmJoinCtx, expectedTokenPtr) == 320, "BnetRealmJoinCtx::expectedTokenPtr offset mismatch");

struct BnetJoinPayload {
    u8 header[104];
    u8 realmData[312];
    BnetSockAddr primaryAddr;
    BnetSockAddr secondaryAddr;
};
static_assert(offsetof(BnetJoinPayload, realmData) == 104, "BnetJoinPayload::realmData offset mismatch");
static_assert(offsetof(BnetJoinPayload, primaryAddr) == 416, "BnetJoinPayload::primaryAddr offset mismatch");
static_assert(offsetof(BnetJoinPayload, secondaryAddr) == 448, "BnetJoinPayload::secondaryAddr offset mismatch");

struct BnetLoginErrArgs {
    i32 code;
    u32 pad04;
    BnetSmallStr40 strA;
    BnetSmallStr40 strB;
    BnetSmallStr40 strC;
};
static_assert(offsetof(BnetLoginErrArgs, strA) == 8, "BnetLoginErrArgs::strA offset mismatch");

struct FmodDynParent {
    u8 pad00[1984];
    i32 sampleRate;
};
static_assert(offsetof(FmodDynParent, sampleRate) == 1984, "FmodDynParent::sampleRate offset mismatch");

struct FmodDynState {
    u8 pad00[40];
    FmodDynParent* parent;
    u8 pad30[24];
    u16 channelMask;
    u8 pad4A[406];
    float paramA;
    float targetParamA;
    float mix;
    float targetMix;
    float paramB;
    float targetParamB;
    float rangeMin;
    float targetRangeMin;
    float rangeMid;
    float targetRangeMid;
    float rangeMax;
    float targetRangeMax;
    i32 modeVal;
    i32 pendingModeVal;
    u8 modeDirty;
    u8 pad219[3];
    float paramC;
    float targetParamC;
    u8 pad224[16];
    i32 stageA;
    i32 stageB;
    i32 stageC;
    i32 stageD;
    u8 pad244[4];
    i32 maxStep;
    float fracStep;
    float fracAccum;
    i32 resetCountdown;
    float invAttackSpan;
    float invReleaseSpan;
    float attackSlope;
    float releaseSlope;
    float smoothFactor;
    float invMix;
    u8 pad270[8];
    i32 pos[16];
    float gain[16];
    float delta[16];
    i32 cachedPos[16];
    float curve[17];
    i32 lastSampleRate;
    i32 lastChannels;
};
static_assert(offsetof(FmodDynState, channelMask) == 72, "FmodDynState::channelMask offset mismatch");
static_assert(offsetof(FmodDynState, paramA) == 480, "FmodDynState::paramA offset mismatch");
static_assert(offsetof(FmodDynState, mix) == 488, "FmodDynState::mix offset mismatch");
static_assert(offsetof(FmodDynState, stageA) == 564, "FmodDynState::stageA offset mismatch");
static_assert(offsetof(FmodDynState, pos) == 632, "FmodDynState::pos offset mismatch");
static_assert(offsetof(FmodDynState, gain) == 696, "FmodDynState::gain offset mismatch");
static_assert(offsetof(FmodDynState, delta) == 760, "FmodDynState::delta offset mismatch");
static_assert(offsetof(FmodDynState, cachedPos) == 824, "FmodDynState::cachedPos offset mismatch");
static_assert(offsetof(FmodDynState, curve) == 888, "FmodDynState::curve offset mismatch");
static_assert(offsetof(FmodDynState, lastSampleRate) == 956, "FmodDynState::lastSampleRate offset mismatch");
static_assert(offsetof(FmodDynState, lastChannels) == 960, "FmodDynState::lastChannels offset mismatch");

struct BlzFnSlot40 {
    u64 vtblOrHeap;
    u64 storage[4];
};
static_assert(sizeof(BlzFnSlot40) == 40, "BlzFnSlot40 size mismatch");

struct BlzFnMetrics {
    u64 size;
    u64 align;
    u8 isMovable;
    u8 pad11[7];
};
static_assert(sizeof(BlzFnMetrics) == 24, "BlzFnMetrics size mismatch");

struct BnetAuthCtx88 {
    void* vtbl;
    BlzFnSlot40 cbSlot;
    BlzFnSlot40 onDoneSlot;
};
static_assert(sizeof(BnetAuthCtx88) == 88, "BnetAuthCtx88 size mismatch");
static_assert(offsetof(BnetAuthCtx88, cbSlot) == 8, "BnetAuthCtx88::cbSlot offset mismatch");
static_assert(offsetof(BnetAuthCtx88, onDoneSlot) == 48, "BnetAuthCtx88::onDoneSlot offset mismatch");

struct BnetStatusStr32 {
    u8 pad00[8];
    void* data;
    u64 len;
    u64 cap;
};
static_assert(offsetof(BnetStatusStr32, data) == 8, "BnetStatusStr32::data offset mismatch");
static_assert(offsetof(BnetStatusStr32, cap) == 24, "BnetStatusStr32::cap offset mismatch");

struct BnetAuthVtbl {
    void (*dtor)(void* self, u64 freeFlags);
    void (*pad08)();
    void (*metrics)(void* self, BlzFnMetrics* out);
    void (*pad18)();
    void (*moveTo)(void* self, void* dst);
};

} // namespace

extern "C" {
extern u8 g_w55d_logState[];                                                        // 0x143254C48
extern u8 g_w55d_xmmRealmErr[];                                                     // 0x142834C68
extern char* g_w55d_lastRealmName;                                                  // 0x142BCC830
extern u64 g_w55d_lastRealmNameLen;                                                 // 0x142BCC838
extern u8 g_w55d_needRealmReset;                                                    // 0x143254C2F
extern u8* g_w55d_bnetGlobal;                                                       // 0x143254CB8
extern void* g_w55d_authCtxVtbl;                                                    // 0x1428A0C28
extern void* g_w55d_authDoneVtbl;                                                   // 0x1428A0C48
extern void* g_w55d_authMethodDesc;                                                 // 0x142BDD8A8

void w55d_StrReserve(BnetSmallStr40* s, u64 len);                                   // 0x140200310
void w55d_FreeTagged(void* ptr, const char* file, u32 line);                        // 0x14020BD90
void* w55d_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void* w55d_AllocRaw(u64 size, u32 tag, const char* file, u32 hash, i32 line);       // 0x14020ACE0
void* w55d_CopyBytes(void* ptr, u64 a, u64 b);                                      // 0x14020C8F0
void w55d_SetLogCtx(const char* name);                                              // 0x141BB3340
u8 w55d_LogEnabled(void* state, i32 a, i32 b);                                      // 0x141C5B710
void w55d_LogBegin(void* buf, void* state, i32 a, i32 b, const char* file, i32 line, i32 flags); // 0x141C49230
void w55d_LogSetMsg(void* buf, const char* msg, u64 len);                           // 0x1402B0D60
void w55d_LogAddField(void* buf, const void* kvPair);                               // 0x140A041B0
void w55d_LogEnd(void* buf);                                                        // 0x141C5B2F0
void w55d_NotifyLoginError(const BnetLoginErrArgs* args);                           // 0x141BB3B70
void w55d_InitRealmData(void* dst);                                                 // 0x140228F80
void* w55d_GetAddrRandCtx();                                                        // 0x140213FC0
u32 w55d_RandNext(void* ctx);                                                       // 0x140618460
u8 w55d_CheckAddrAllowed(const void* list, void* ctx);                              // 0x1411C71E0
BnetSmallStr40* w55d_GetDisconnectToken(BnetSmallStr40* outStr);                    // 0x141BB4A40
void w55d_DisconnectWithToken(char* token);                                         // 0x1419550C0
void* w55d_GetNetClient(u64 unusedA, void* ctx);                                    // 0x1402BB7B0
void w55d_ConnectRealm(void* netClient, const BnetJoinPayload* payload);            // 0x1402BB3D0
void w55d_ClearPendingRealm(void* slot);                                            // 0x141BB1FA0

void w55d_FmodDynUpdateA(FmodDynState* state);                                      // 0x141CCBEF0
void w55d_FmodDynRecalcRanges(FmodDynState* state);                                 // 0x141CCD720
void w55d_FmodDynUpdateStageC(FmodDynState* state);                                 // 0x141CCD450
void w55d_FmodDynUpdateMode(FmodDynState* state);                                   // 0x141CCB9D0
void w55d_FmodDynStepChannel(FmodDynState* state, i32 pos, i32* gainPtr, i32* deltaPtr, i32* cachedPtr); // 0x141CCC720

void* w55d_GetAuthServiceMgr();                                                     // 0x141F50D50
void* w55d_InitEmptyLocation(void* outLoc);                                         // 0x141E3E6A0
void* w55d_InitErrorStatus(void* outStatus, u64 code);                              // 0x141EE1870
void w55d_DestroyLocation(void* loc);                                               // 0x141E3F030
BlzFnSlot40* w55d_MoveFnSlot(BlzFnSlot40* dst, u64 src);                            // 0x140371970
void w55d_CloneAuthCb(void* dst, const void* src);                                  // 0x141EB2920
void w55d_AuthDoneTrampoline();                                                     // 0x141F50F40
u32 w55d_AllocToken(void* svc, void* ctx);                                          // 0x141EE22D0
void w55d_HeaderInit(void* hdr);                                                    // 0x141E6E230
void w55d_AuthBuildHeader(u32 token, void* desc, void* req, void* hdr);             // 0x141F50D60
void w55d_AuthSendPacket(u32 connId, void* hdr, void* resp);                        // 0x141F50EA0
void w55d_HeaderDtor(void* hdr);                                                    // 0x141E6E6B0
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void InitEmptyStr(BnetSmallStr40* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoDefaultCap;
    s->inlineBuf[0] = '\0';
}

void FreeStr(BnetSmallStr40* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        w55d_FreeTagged(s->data, kSmallStrTag, kAllocLineFree);
    }
}

void AssignSockAddr(BnetSockAddr* dst, const BnetSockAddr* src, void** heapPtr, u32* familyOut) {
    if (*familyOut == 3 && *heapPtr != nullptr) {
        w55d_FreeTagged(*heapPtr, kSockAddrFile, 37);
    }
    const u32 fam = src->family;
    *familyOut = fam;
    std::memset(dst->data, 0, sizeof(dst->data));
    if (fam == 1) {
        std::memcpy(dst->data, src->data, 4);
    } else if (fam == 2) {
        std::memcpy(dst->data, src->data, 16);
    } else if (fam == 3) {
        u64 rawPtr = 0;
        std::memcpy(&rawPtr, src->data, sizeof(rawPtr));
        void* dup = w55d_CopyBytes(reinterpret_cast<void*>(rawPtr), 0, 0);
        *heapPtr = dup;
        std::memcpy(dst->data, &dup, sizeof(dup));
    }
    dst->family = fam;
    dst->port = src->port;
}

void FreeSockAddrHeap(BnetSockAddr* addr) {
    if (addr->family == 3) {
        void* p = nullptr;
        std::memcpy(&p, addr->data, sizeof(p));
        if (p != nullptr) {
            w55d_FreeTagged(p, kSockAddrFile, 37);
        }
    }
    std::memset(addr->data, 0, sizeof(addr->data));
    addr->family = 0;
}

void DestroyFnSlot(BlzFnSlot40* slot) {
    void* obj = (slot->vtblOrHeap & 1ULL) != 0
        ? reinterpret_cast<void*>(slot->vtblOrHeap & ~1ULL)
        : slot;
    if (obj != nullptr) {
        const auto* vtbl = *reinterpret_cast<const BnetAuthVtbl* const*>(obj);
        vtbl->dtor(obj, 0);
        if ((slot->vtblOrHeap & 1ULL) != 0) {
            w55d_FreeTagged(reinterpret_cast<void*>(slot->vtblOrHeap & ~1ULL), nullptr, kAllocLineFree);
        }
        slot->vtblOrHeap = 1;
    }
}

void RelocateFnSlot(BlzFnSlot40* dst, BlzFnSlot40* src) {
    dst->vtblOrHeap = 1;
    void* obj = (src->vtblOrHeap & 1ULL) != 0
        ? reinterpret_cast<void*>(src->vtblOrHeap & ~1ULL)
        : src;
    if (obj == nullptr) {
        return;
    }
    const auto* vtbl = *reinterpret_cast<const BnetAuthVtbl* const*>(obj);
    BlzFnMetrics metrics{};
    vtbl->metrics(obj, &metrics);
    void* target = dst;
    if (!(metrics.isMovable != 0 && metrics.size <= 0x28 && metrics.align <= 8)) {
        target = w55d_SMemAlloc(metrics.size, 11, nullptr, 0, -6, 0);
        if (target != dst) {
            dst->vtblOrHeap = reinterpret_cast<u64>(target) | 1ULL;
        }
    }
    vtbl->moveTo(obj, target);
}

void UpdateFmodChannelGain(FmodDynState* state, i32 ch, i32 curPos) {
    i32 clamped = curPos + 128;
    if (clamped >= state->maxStep) {
        clamped = 0;
    }
    state->cachedPos[ch] = clamped;
    float targetGain = 1.0f - state->mix;
    if (clamped < state->stageD) {
        if (clamped >= state->stageC) {
            const i32 idx = (16 * (clamped - state->stageC)) / (state->stageD - state->stageC);
            const i32 rev = 16 - idx;
            const float slope = (idx == 16)
                ? 0.0f
                : (state->curve[rev - 1] - state->curve[rev]) * state->releaseSlope;
            targetGain = (static_cast<float>(clamped) - (static_cast<float>(idx) * state->invReleaseSpan + static_cast<float>(state->stageC))) * slope
                + (state->curve[rev] * state->mix + state->invMix);
        } else if (clamped >= state->stageB) {
            targetGain = 1.0f;
        } else if (clamped >= state->stageA) {
            const i32 idx = (16 * (clamped - state->stageA)) / (state->stageB - state->stageA);
            const float slope = (idx == 16)
                ? 0.0f
                : (state->curve[idx + 1] - state->curve[idx]) * state->attackSlope;
            targetGain = (static_cast<float>(clamped) - (static_cast<float>(idx) * state->invAttackSpan + static_cast<float>(state->stageA))) * slope
                + (state->curve[idx] * state->mix + state->invMix);
        }
    }
    state->delta[ch] = (targetGain - state->gain[ch]) * state->smoothFactor;
}

void AdvanceFmodChannelPos(FmodDynState* state, i32 ch, i32 channels) {
    const i32 nextPos = ++state->pos[ch];
    state->gain[ch] += state->delta[ch];
    if (nextPos >= state->maxStep) {
        if (ch == 0) {
            const float nextAccum = state->fracStep + state->fracAccum;
            state->fracAccum = nextAccum;
            if (nextAccum >= 1.0f) {
                state->resetCountdown = channels;
                state->fracAccum = nextAccum - 1.0f;
            }
        }
        if (state->resetCountdown <= 0) {
            state->pos[ch] = 0;
        } else {
            state->pos[ch] = -1;
            --state->resetCountdown;
        }
    }
}

} // namespace

// 0x141BB7C50 (2794B)
void BattleNetOnLogonComplete(i32 errorCode, void* rawAccount, void* rawRealm) {
    i32 code = errorCode;
    auto** accountParts = static_cast<u64**>(rawAccount);
    auto* realmCtx = static_cast<BnetRealmJoinCtx*>(rawRealm);
    w55d_SetLogCtx("BattleNet Realm Join");

    if (realmCtx->joinToken != *realmCtx->expectedTokenPtr) {
        if (w55d_LogEnabled(g_w55d_logState, 0, 0) != 0) {
            u8 logBuf[412]{};
            w55d_LogBegin(logBuf, g_w55d_logState, 0, 0, kIBattleNetFile, 1497, 0);
            w55d_LogSetMsg(logBuf + 168, "OnRealmJoin - Join token mismatch", 33);
            w55d_LogEnd(logBuf);
        }
        return;
    }

    if (w55d_LogEnabled(g_w55d_logState, 0, 0) != 0) {
        u8 logBuf[412]{};
        w55d_LogBegin(logBuf, g_w55d_logState, 0, 0, kIBattleNetFile, 1502, 0);
        w55d_LogSetMsg(logBuf + 168, "OnRealmJoin", 11);
        const void* kv[2] = {"code", &code};
        const i32 hasAlt = *reinterpret_cast<const i32*>(logBuf + 316);
        w55d_LogAddField(hasAlt != 0 ? logBuf + 24 : logBuf + 168, kv);
        w55d_LogEnd(logBuf);
    }

    if (code != 0) {
        BnetSmallStr40 errMsg{};
        InitEmptyStr(&errMsg);
        w55d_StrReserve(&errMsg, 19);
        std::memcpy(errMsg.data, g_w55d_xmmRealmErr, 16);
        errMsg.data[16] = 'a';
        errMsg.data[17] = 'l';
        errMsg.data[18] = 'm';
        errMsg.data[19] = '\0';
        errMsg.len = 19;

        BnetLoginErrArgs errArgs{};
        errArgs.code = code;
        InitEmptyStr(&errArgs.strA);
        InitEmptyStr(&errArgs.strB);
        InitEmptyStr(&errArgs.strC);
        w55d_StrReserve(&errArgs.strA, 0);
        errArgs.strA.data[0] = '\0';
        w55d_StrReserve(&errArgs.strB, 0);
        errArgs.strB.data[0] = '\0';
        w55d_StrReserve(&errArgs.strC, errMsg.len);
        if (errMsg.len != 0) {
            std::memmove(errArgs.strC.data, errMsg.data, static_cast<size_t>(errMsg.len));
        }
        errArgs.strC.data[errMsg.len] = '\0';
        errArgs.strC.len = errMsg.len;
        w55d_NotifyLoginError(&errArgs);

        FreeStr(&errArgs.strC);
        FreeStr(&errArgs.strB);
        FreeStr(&errArgs.strA);
        FreeStr(&errMsg);
        return;
    }

    const char* namePtr = reinterpret_cast<const char*>(accountParts[0][0]);
    const u64 nameLen = accountParts[0][1];
    const u64 diff = static_cast<u64>(namePtr - g_w55d_lastRealmName);
    w55d_StrReserve(reinterpret_cast<BnetSmallStr40*>(&g_w55d_lastRealmName), nameLen);
    if (nameLen != 0) {
        const char* src = (diff >= g_w55d_lastRealmNameLen) ? namePtr : (g_w55d_lastRealmName + diff);
        std::memmove(g_w55d_lastRealmName, src, static_cast<size_t>(nameLen));
    }
    g_w55d_lastRealmName[nameLen] = '\0';
    g_w55d_lastRealmNameLen = nameLen;

    BnetJoinPayload payload{};
    std::memcpy(payload.header, reinterpret_cast<const u8*>(accountParts) + 16, 64);
    w55d_InitRealmData(payload.realmData);
    std::memcpy(payload.realmData, realmCtx, sizeof(payload.realmData));

    BnetSockAddr candA{};
    BnetSockAddr candB{};
    void* heapA = nullptr;
    void* heapB = nullptr;
    void* randCtx = w55d_GetAddrRandCtx();
    const auto* addrList = reinterpret_cast<const BnetAddrList*>(accountParts[1]);
    for (u64 i = 0; i < addrList->count; ++i) {
        const BnetAddrListEntry& entry = addrList->entries[i];
        if (entry.count == 0) {
            continue;
        }
        if (entry.kind == 1) {
            const u32 r = w55d_RandNext(randCtx);
            const u32 pick = static_cast<u32>((static_cast<u32>(entry.count) * static_cast<u64>(r)) >> 32);
            AssignSockAddr(&candA, &entry.addrs[pick], &heapA, &candA.family);
        } else if (entry.kind == 2 && w55d_CheckAddrAllowed(addrList, randCtx) != 0) {
            const u32 r = w55d_RandNext(randCtx);
            const u32 pick = static_cast<u32>((static_cast<u32>(entry.count) * static_cast<u64>(r)) >> 32);
            AssignSockAddr(&candB, &entry.addrs[pick], &heapB, &candB.family);
        }
    }

    if (candA.family == 0 && candB.family == 0) {
        BnetLoginErrArgs errArgs{};
        errArgs.code = static_cast<i32>(0x80000131u);
        InitEmptyStr(&errArgs.strA);
        InitEmptyStr(&errArgs.strB);
        InitEmptyStr(&errArgs.strC);
        w55d_NotifyLoginError(&errArgs);
        FreeStr(&errArgs.strC);
        FreeStr(&errArgs.strB);
        FreeStr(&errArgs.strA);
        FreeSockAddrHeap(&candB);
        FreeSockAddrHeap(&candA);
        return;
    }

    if (candA.family != 0 && candB.family == 0) {
        AssignSockAddr(&payload.primaryAddr, &candA, &heapA, &payload.primaryAddr.family);
        AssignSockAddr(&payload.secondaryAddr, &candA, &heapA, &payload.secondaryAddr.family);
    } else if (candA.family != 0) {
        AssignSockAddr(&payload.primaryAddr, &candB, &heapB, &payload.primaryAddr.family);
        AssignSockAddr(&payload.secondaryAddr, &candA, &heapA, &payload.secondaryAddr.family);
    } else {
        AssignSockAddr(&payload.primaryAddr, &candB, &heapB, &payload.primaryAddr.family);
    }

    if (g_w55d_needRealmReset != 0) {
        BnetSmallStr40 token{};
        w55d_GetDisconnectToken(&token);
        w55d_DisconnectWithToken(token.data);
        FreeStr(&token);
    }
    g_w55d_needRealmReset = 0;
    void* netClient = w55d_GetNetClient(0, randCtx);
    w55d_ConnectRealm(netClient, &payload);
    w55d_ClearPendingRealm(g_w55d_bnetGlobal + 320);

    FreeSockAddrHeap(&candB);
    FreeSockAddrHeap(&candA);
    FreeSockAddrHeap(&payload.secondaryAddr);
    FreeSockAddrHeap(&payload.primaryAddr);
}

// 0x141CCCAF0 (1517B)
u64 FmodDynamicsProcess(void* rawState, const float* inBuf, float* outBuf, i32 length, i32 channels, i32 stride) {
    if (inBuf == nullptr) {
        return 0;
    }
    auto* state = static_cast<FmodDynState*>(rawState);
    bool dirtyA = false;
    bool dirtyB = false;
    bool dirtyC = false;
    bool dirtyMix = false;
    bool dirtyMode = false;
    bool recalc = false;

    const i32 sr = state->parent->sampleRate;
    if (state->lastChannels != channels) {
        state->lastChannels = channels;
        dirtyMode = true;
    }
    if (state->lastSampleRate != sr) {
        state->lastSampleRate = sr;
        dirtyB = true;
    }
    if (state->targetParamA != state->paramA) {
        state->paramA = state->targetParamA;
        dirtyB = true;
    }
    if (state->mix != state->targetMix) {
        state->mix = state->targetMix;
        dirtyMix = true;
    }
    if (state->targetParamB != state->paramB) {
        state->paramB = state->targetParamB;
        dirtyA = true;
    }
    if (state->targetRangeMin != state->rangeMin) {
        state->rangeMin = state->targetRangeMin;
        dirtyC = true;
    }
    if (state->targetRangeMid != state->rangeMid) {
        state->rangeMid = state->targetRangeMid;
        dirtyC = true;
    }
    if (state->targetRangeMax != state->rangeMax) {
        state->rangeMax = state->targetRangeMax;
        dirtyC = true;
    }
    if (state->modeDirty != 0) {
        state->modeVal = state->pendingModeVal;
        state->modeDirty = 0;
        dirtyMode = true;
    }
    if (state->targetParamC != state->paramC) {
        state->paramC = state->targetParamC;
        dirtyMode = true;
    }

    if (dirtyMix) {
        state->invMix = 1.0f - state->mix;
        state->releaseSlope = state->mix / state->invReleaseSpan;
        state->attackSlope = state->mix / state->invAttackSpan;
        recalc = true;
    }
    if (dirtyA) {
        w55d_FmodDynUpdateA(state);
        recalc = true;
    }
    if (dirtyC) {
        w55d_FmodDynRecalcRanges(state);
        w55d_FmodDynUpdateStageC(state);
        recalc = true;
    } else if (dirtyB) {
        w55d_FmodDynUpdateStageC(state);
        recalc = true;
    }
    if (dirtyMode) {
        w55d_FmodDynUpdateMode(state);
        recalc = true;
    }

    if ((((1 << channels) - 1) & state->channelMask) == 0) {
        std::memmove(outBuf, inBuf, 4ULL * static_cast<u32>(stride * length));
        return 0;
    }

    if (length == 0) {
        return 0;
    }
    for (i32 ch = 0; ch < channels; ++ch) {
        if (recalc) {
            UpdateFmodChannelGain(state, ch, state->pos[ch]);
        } else {
            w55d_FmodDynStepChannel(state, state->pos[ch], reinterpret_cast<i32*>(&state->gain[ch]),
                                    reinterpret_cast<i32*>(&state->delta[ch]), &state->cachedPos[ch]);
        }
        outBuf[ch] = state->gain[ch] * inBuf[ch];
        AdvanceFmodChannelPos(state, ch, channels);
    }

    const float* src = inBuf + channels;
    float* dst = outBuf + channels;
    for (i32 s = 1; s < length; ++s) {
        for (i32 ch = 0; ch < channels; ++ch) {
            if (state->pos[ch] >= state->cachedPos[ch]) {
                w55d_FmodDynStepChannel(state, state->pos[ch], reinterpret_cast<i32*>(&state->gain[ch]),
                                        reinterpret_cast<i32*>(&state->delta[ch]), &state->cachedPos[ch]);
            }
            dst[ch] = src[ch] * state->gain[ch];
            AdvanceFmodChannelPos(state, ch, channels);
        }
        src += channels;
        dst += channels;
    }
    return 0;
}

// 0x141EB3210 (1181B)
u64 BnetAuthServiceOutboundSend(u32 connectionId, void* rawResp, u64 cbSlot, void* rawReq) {
    void* mgr = w55d_GetAuthServiceMgr();
    using GetSvcFn = void* (*)(void*, u32);
    auto* mgrVtbl = *reinterpret_cast<GetSvcFn**>(mgr);
    void* svc = mgrVtbl[2](mgr, connectionId);

    auto invokeFail = [&](u64 errCode) -> u64 {
        u8 loc[40]{};
        BnetStatusStr32 status{};
        w55d_InitEmptyLocation(loc);
        w55d_InitErrorStatus(&status, errCode);
        const u64 targetPtr = ((*reinterpret_cast<const u64*>(cbSlot) & 1ULL) != 0)
            ? (*reinterpret_cast<const u64*>(cbSlot) & ~1ULL)
            : cbSlot;
        using FailFn = void (*)(u64, void*, void*);
        auto* fnVtbl = *reinterpret_cast<FailFn* const*>(targetPtr);
        fnVtbl[1](targetPtr, &status, loc);
        if (static_cast<std::int64_t>(status.cap) >= 0) {
            w55d_FreeTagged(status.data, kSmallStrTag, kAllocLineFree);
        }
        w55d_DestroyLocation(loc);
        return 0;
    };

    if (svc == nullptr) {
        return invokeFail(3027);
    }
    using SvcGetter = void* (*)(void*);
    using SvcCheck = u8 (*)(void*);
    auto* svcVtbl = *reinterpret_cast<void***>(svc);
    void* channel = reinterpret_cast<SvcGetter>(svcVtbl[0])(svc);
    if (channel == nullptr) {
        return invokeFail(1900);
    }
    if (reinterpret_cast<SvcCheck>(svcVtbl[1])(svc) == 0) {
        return invokeFail(3021);
    }

    auto* ctx = static_cast<BnetAuthCtx88*>(
        w55d_AllocRaw(sizeof(BnetAuthCtx88), 11, kAuthOutFile, Fnv1aHash(kAuthOutFile), 105));
    BlzFnSlot40 tempCb{};
    BlzFnSlot40 tempDone{};
    u8 owns = 0;

    if (ctx != nullptr) {
        BlzFnSlot40 moved{};
        w55d_MoveFnSlot(&moved, cbSlot);
        tempCb.vtblOrHeap = 1;
        void* inner = (moved.vtblOrHeap & 1ULL) != 0
            ? reinterpret_cast<void*>(moved.vtblOrHeap & ~1ULL)
            : &moved;
        if (inner != nullptr) {
            void* copy = w55d_SMemAlloc(48, 11, nullptr, 0, -6, 0);
            if (copy != &tempCb) {
                tempCb.vtblOrHeap = reinterpret_cast<u64>(copy) | 1ULL;
            }
            if (copy != nullptr) {
                w55d_CloneAuthCb(copy, &moved);
            }
        }
        DestroyFnSlot(&moved);

        tempDone.vtblOrHeap = reinterpret_cast<u64>(&g_w55d_authDoneVtbl);
        tempDone.storage[0] = reinterpret_cast<u64>(&w55d_AuthDoneTrampoline);
        tempDone.storage[1] = static_cast<u64>(connectionId) << 32;

        ctx->vtbl = &g_w55d_authCtxVtbl;
        RelocateFnSlot(&ctx->cbSlot, &tempCb);
        RelocateFnSlot(&ctx->onDoneSlot, &tempDone);
        owns = 3;
    }

    if ((owns & 2) != 0) {
        DestroyFnSlot(&tempDone);
    }
    if ((owns & 1) != 0) {
        DestroyFnSlot(&tempCb);
    }

    const u32 token = w55d_AllocToken(channel, ctx);
    u8 hdr[208]{};
    w55d_HeaderInit(hdr);
    w55d_AuthBuildHeader(token, &g_w55d_authMethodDesc, rawReq, hdr);
    w55d_AuthSendPacket(connectionId, hdr, rawResp);
    w55d_HeaderDtor(hdr);
    return 0;
}

} // namespace wow
