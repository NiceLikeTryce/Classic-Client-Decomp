#include "wow/bnet_logon_complete.h"

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern const char g_tactAllocTagString[];

extern "C" {
void    BNetLogMessage(const char* msg);
void*   BNetGetAuthContext(void* session);
void*   BNetGetGameAccountList(void* authCtx);
int64_t BNetNotifyLogonError(const void* errorStruct);
void    BNetCopyEntityId(BNetEntityId40* dst, const BNetEntityId40* src);
void    BNetConstructEntityIdCopy(BNetEntityId40* dst, const BNetEntityId40* src);
void    BNetDestroyEntityId(BNetEntityId40* id);
void    BNetStrReserve(TactInlineString* str, uint64_t len);
void    BNetMemCopy(void* dst, const void* src, uint64_t bytes);
void    BNetRequestAccountState(void* session, const BNetEntityId40* accountId, void* callback);
void    BNetRequestGameAccountState(void* session, const BNetEntityId40* gameAccountId, void* callback);
void    BNetRequestRealmList(void* session, void* callback);
void    BNetClearReconnectTimer(void* mgrSub);
int64_t BNetNotifyLogonReady(void* mgrSub);
void*   BNetAllocBlock(int32_t size, int32_t pool, const char* tag, uint32_t hash, int32_t line, int32_t flags);

void    BNetOnAccountStateCallback();
void    BNetOnGameAccountStateCallback();
void    BNetOnRealmListCallback();

extern uint8_t*          g_bnetClientRoot;
extern uint8_t*          g_bnetDefaultLogonResult;
extern BNetEntityId40    g_bnetActiveAccountId;
extern TactInlineString  g_bnetCachedBattleTag;
extern TactInlineString  g_bnetCachedAccountEmail;
extern BNetEntityId40*   g_bnetGameAccountArray;
extern uint64_t          g_bnetGameAccountCount;
extern int64_t           g_bnetGameAccountCapAndFlags;
extern uint8_t           g_bnetRealmListFlags;
extern uint8_t           g_bnetRealmListPending;
extern uint32_t          g_bnetReconnectPending;
extern uint8_t*          g_bnetSessionManager;
extern void*             g_bnetAccountCbVtbl;
extern void*             g_bnetGameAccountCbBaseVtbl;
extern void*             g_bnetGameAccountCbVtbl;
extern void*             g_bnetRealmListCbVtbl;
extern const char        g_bnetEntityIdTypeTag[];
}

namespace bnet_logon_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct GameAccountList {
    uint8_t               pad00[32];
    const BNetEntityId40* const* entries; // +0x20 (32)
    int32_t               count;          // +0x28 (40)
};

struct LogonErrorPayload {
    int32_t          errorCode;
    uint32_t         pad04;
    TactInlineString messageA;
    TactInlineString messageB;
};

struct CallbackSlot40 {
    uint64_t taggedVtbl;
    uint64_t storage[4];
};

struct HeapGameAccountClosure {
    void*          vtbl;
    void           (*fn)();
    uint8_t        flag;
    uint8_t        pad11[7];
    BNetEntityId40 capturedId;
};
static_assert(sizeof(HeapGameAccountClosure) == 64, "HeapGameAccountClosure size");

static void InitEmptyStr(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static void DestroyStr(TactInlineString& s) {
    if (static_cast<int64_t>(s.capacityAndFlags) >= 0) {
        TactFreeTagged(s.data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void AssignInlineStr(TactInlineString& dst, const TactInlineString* src) {
    uint64_t len = src->length;
    uint64_t delta = static_cast<uint64_t>(src->data - dst.data);
    BNetStrReserve(&dst, len);
    if (len != 0) {
        const char* copySrc = (delta >= dst.length) ? src->data : (dst.data + delta);
        BNetMemCopy(dst.data, copySrc, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void DestroyCallbackSlot(CallbackSlot40& slot) {
    uint64_t ptr = ((slot.taggedVtbl & 1ULL) != 0)
                       ? (slot.taggedVtbl & ~1ULL)
                       : reinterpret_cast<uint64_t>(&slot);
    if (ptr == 0) {
        return;
    }
    using DtorFn = void(__fastcall*)(void*, uint64_t);
    reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(ptr))[0])(reinterpret_cast<void*>(ptr), 0);
    if ((slot.taggedVtbl & 1ULL) != 0) {
        TactFreeTagged(reinterpret_cast<void*>(ptr), nullptr, kDefaultFreeLine);
    }
    slot.taggedVtbl = 1ULL;
}

static uint32_t HashEntityTag() {
    uint32_t h = 2166136261U;
    for (const char* p = g_bnetEntityIdTypeTag; *p != '\0'; ++p) {
        h = 16777619U * (h ^ static_cast<uint8_t>(*p));
    }
    return h;
}

static void PushGameAccountEntityId(const BNetEntityId40* src) {
    uint64_t cap = static_cast<uint64_t>(g_bnetGameAccountCapAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
    uint64_t srcIdx =
        (reinterpret_cast<uintptr_t>(src) - reinterpret_cast<uintptr_t>(g_bnetGameAccountArray)) /
        sizeof(BNetEntityId40);

    if (g_bnetGameAccountCount == cap && cap + 1 >= cap) {
        uint64_t grow = cap >> 1;
        uint64_t delta = (cap + grow >= cap + 1) ? grow : 1ULL;
        uint64_t newCap = cap + delta;
        g_bnetGameAccountCapAndFlags =
            (g_bnetGameAccountCapAndFlags & static_cast<int64_t>(0x8000000000000000ULL)) |
            static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);

        auto* newArr = static_cast<BNetEntityId40*>(
            BNetAllocBlock(
                static_cast<int32_t>(sizeof(BNetEntityId40) * newCap), 11,
                g_bnetEntityIdTypeTag, HashEntityTag(), -6, 0));

        BNetEntityId40* oldArr = g_bnetGameAccountArray;
        for (uint64_t i = 0; i < g_bnetGameAccountCount; ++i) {
            if (newArr != nullptr) {
                BNetConstructEntityIdCopy(&newArr[i], &oldArr[i]);
            }
        }
        for (uint64_t i = 0; i < g_bnetGameAccountCount; ++i) {
            using DtorFn = void(__fastcall*)(BNetEntityId40*, uint64_t);
            reinterpret_cast<DtorFn>(oldArr[i].vtbl[0])(&oldArr[i], 0);
        }
        if (g_bnetGameAccountCapAndFlags >= 0) {
            TactFreeTagged(oldArr, g_bnetEntityIdTypeTag, kDefaultFreeLine);
        }
        g_bnetGameAccountArray = newArr;
        g_bnetGameAccountCapAndFlags &= 0x7FFFFFFFFFFFFFFFULL;
    }

    BNetEntityId40* dst = &g_bnetGameAccountArray[g_bnetGameAccountCount];
    const BNetEntityId40* actualSrc = (srcIdx < g_bnetGameAccountCount) ? &g_bnetGameAccountArray[srcIdx] : src;
    if (dst != nullptr) {
        BNetConstructEntityIdCopy(dst, actualSrc);
    }
    ++g_bnetGameAccountCount;
}

} // namespace bnet_logon_detail

int64_t BattleNetOnLogonComplete(const BNetLogonResult* logonResult) {
    BNetLogMessage("BattleNet Logon Complete");
    void* session = *reinterpret_cast<void**>(g_bnetClientRoot + 248);
    void* authCtx = BNetGetAuthContext(session);
    auto* acctList = static_cast<bnet_logon_detail::GameAccountList*>(BNetGetGameAccountList(authCtx));

    bnet_logon_detail::LogonErrorPayload err{};
    err.errorCode = logonResult->errorCode;
    bnet_logon_detail::InitEmptyStr(err.messageA);
    bnet_logon_detail::InitEmptyStr(err.messageB);

    int64_t res = 0;
    if (err.errorCode != 0) {
        res = BNetNotifyLogonError(&err);
        bnet_logon_detail::DestroyStr(err.messageB);
        bnet_logon_detail::DestroyStr(err.messageA);
        return res;
    }

    if (acctList->count == 0) {
        bnet_logon_detail::LogonErrorPayload noAcctErr{};
        noAcctErr.errorCode = static_cast<int32_t>(0x80000133U);
        bnet_logon_detail::InitEmptyStr(noAcctErr.messageA);
        bnet_logon_detail::InitEmptyStr(noAcctErr.messageB);
        res = BNetNotifyLogonError(&noAcctErr);
        bnet_logon_detail::DestroyStr(noAcctErr.messageB);
        bnet_logon_detail::DestroyStr(noAcctErr.messageA);
        bnet_logon_detail::DestroyStr(err.messageB);
        bnet_logon_detail::DestroyStr(err.messageA);
        return res;
    }

    const BNetEntityId40* defaultAcctId =
        *reinterpret_cast<const BNetEntityId40* const*>(g_bnetDefaultLogonResult + 24);

    if ((logonResult->hasBits & 2U) != 0) {
        const BNetEntityId40* acctId = (logonResult->accountId != nullptr) ? logonResult->accountId : defaultAcctId;
        BNetCopyEntityId(&g_bnetActiveAccountId, acctId);
    }
    if ((logonResult->hasBits & 0x40U) != 0) {
        bnet_logon_detail::AssignInlineStr(g_bnetCachedBattleTag, logonResult->battleTag);
    }
    if ((logonResult->hasBits & 0x100U) != 0) {
        bnet_logon_detail::AssignInlineStr(g_bnetCachedAccountEmail, logonResult->accountEmail);
    }

    const BNetEntityId40* acctId = (logonResult->accountId != nullptr) ? logonResult->accountId : defaultAcctId;
    bnet_logon_detail::CallbackSlot40 acctCb{};
    acctCb.taggedVtbl = reinterpret_cast<uint64_t>(g_bnetAccountCbVtbl);
    acctCb.storage[0] = reinterpret_cast<uint64_t>(&BNetOnAccountStateCallback);
    BNetRequestAccountState(*reinterpret_cast<void**>(g_bnetClientRoot + 248), acctId, &acctCb);
    bnet_logon_detail::DestroyCallbackSlot(acctCb);

    for (int32_t i = 0; i < acctList->count; ++i) {
        const BNetEntityId40* gameAcctId = acctList->entries[i];
        void* curSession = *reinterpret_cast<void**>(g_bnetClientRoot + 248);

        BNetEntityId40 tmpId{};
        BNetConstructEntityIdCopy(&tmpId, gameAcctId);

        bnet_logon_detail::CallbackSlot40 gaCb{};
        gaCb.taggedVtbl = 1ULL;
        auto* closure = static_cast<bnet_logon_detail::HeapGameAccountClosure*>(
            BNetAllocBlock(72, 11, nullptr, 0, -6, 0));
        if (reinterpret_cast<void*>(closure) != static_cast<void*>(&gaCb)) {
            gaCb.taggedVtbl = reinterpret_cast<uint64_t>(closure) | 1ULL;
        }
        if (closure != nullptr) {
            closure->vtbl = g_bnetGameAccountCbBaseVtbl;
            closure->fn = &BNetOnGameAccountStateCallback;
            closure->flag = 0;
            BNetConstructEntityIdCopy(&closure->capturedId, &tmpId);
            closure->vtbl = g_bnetGameAccountCbVtbl;
        }
        BNetDestroyEntityId(&tmpId);

        BNetRequestGameAccountState(curSession, gameAcctId, &gaCb);
        bnet_logon_detail::DestroyCallbackSlot(gaCb);

        bnet_logon_detail::PushGameAccountEntityId(gameAcctId);
    }

    if ((g_bnetRealmListFlags & 1U) != 0) {
        bnet_logon_detail::CallbackSlot40 realmCb{};
        realmCb.taggedVtbl = reinterpret_cast<uint64_t>(g_bnetRealmListCbVtbl);
        realmCb.storage[0] = reinterpret_cast<uint64_t>(&BNetOnRealmListCallback);
        BNetRequestRealmList(*reinterpret_cast<void**>(g_bnetClientRoot + 248), &realmCb);
        bnet_logon_detail::DestroyCallbackSlot(realmCb);
    } else {
        g_bnetRealmListPending = 1;
    }

    if (g_bnetReconnectPending != 0) {
        BNetClearReconnectTimer(g_bnetSessionManager + 1360);
        g_bnetReconnectPending = 0;
    }

    res = BNetNotifyLogonReady(g_bnetSessionManager + 80);
    bnet_logon_detail::DestroyStr(err.messageB);
    bnet_logon_detail::DestroyStr(err.messageA);
    return res;
}

} // namespace wow
