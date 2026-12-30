#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

constexpr char kScmdPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\Source\\SCmd.cpp";
constexpr char kFfxPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\FFX\\FFX.cpp";
constexpr char kOsTcpPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;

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

struct SCmdArgNode {
    u8 pad00[8];
    u64 next;
    u32 flags;
    u32 argId;
    u8 nameArea[36];
    u32 setMask;
    u32 clearMask;
    u8 pad44[4];
    void* outPtr;
    u32 outSize;
    u32 pad54;
    u8 (*callback)(const void* cbInfo, const char* rawVal);
    u32 wasSet;
    u32 pad64;
    u64 value;
};
static_assert(offsetof(SCmdArgNode, next) == 8, "SCmdArgNode::next");
static_assert(offsetof(SCmdArgNode, flags) == 16, "SCmdArgNode::flags");
static_assert(offsetof(SCmdArgNode, argId) == 20, "SCmdArgNode::argId");
static_assert(offsetof(SCmdArgNode, setMask) == 60, "SCmdArgNode::setMask");
static_assert(offsetof(SCmdArgNode, clearMask) == 64, "SCmdArgNode::clearMask");
static_assert(offsetof(SCmdArgNode, outPtr) == 72, "SCmdArgNode::outPtr");
static_assert(offsetof(SCmdArgNode, outSize) == 80, "SCmdArgNode::outSize");
static_assert(offsetof(SCmdArgNode, callback) == 88, "SCmdArgNode::callback");
static_assert(offsetof(SCmdArgNode, wasSet) == 96, "SCmdArgNode::wasSet");
static_assert(offsetof(SCmdArgNode, value) == 104, "SCmdArgNode::value");

struct SCmdCbInfo {
    u32 flags;
    u32 argId;
    const void* namePtr;
    void* outPtr;
    u32 setMask;
    u32 clearMask;
    u64 value;
};
static_assert(sizeof(SCmdCbInfo) == 40, "SCmdCbInfo size mismatch");

struct FfxObjVtbl {
    const void* vtbl;
    u8 flag;
};

struct OsTcpConnectReq {
    const void* vtbl;
    std::int64_t sock;
    u64 linkNext;
    u64 linkPrev;
    u64 userData;
    void* payload;
    u32 payloadLen;
    u32 pad34;
    u32 ip;
    u32 port;
    u64 callback;
};
static_assert(sizeof(OsTcpConnectReq) == 72, "OsTcpConnectReq size mismatch");

struct OsTcpIter {
    u64 map;
    u64 cur;
    u64 next;
    u64 pad18;
    i32 bucket;
};
static_assert(sizeof(OsTcpIter) == 40, "OsTcpIter size mismatch");

struct OsTcpListener {
    const void* vtbl;
    u8 pad08[24];
    u32 port;
    u32 pad24;
    u64 handler;
};
static_assert(offsetof(OsTcpListener, port) == 32, "OsTcpListener::port");
static_assert(offsetof(OsTcpListener, handler) == 40, "OsTcpListener::handler");

} // namespace

extern "C" {
void* w57h_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
void w57h_SMemFree(void* ptr, const char* file, i32 line);                             // 0x14020BD90

std::int64_t w57h_StrToI64(const char* s, char** endPtr, i32 base);                    // 0x140528878
u64 w57h_StrToU64(const char* s, char** endPtr, i32 base);                             // 0x1405288A4
long w57h_StrToL(const char* s, char** endPtr, i32 base);                              // 0x140528928
unsigned long w57h_StrToUL(const char* s, char** endPtr, i32 base);                    // 0x140528954
extern u64 g_w57h_scmdListA;                                                           // 0x142BAE1F0
extern u64 g_w57h_scmdListB;                                                           // 0x142BAE208

using InitFn = void (*)();
extern InitFn const g_w57h_ffxInitStart[];                                             // 0x14276E600
extern InitFn const g_w57h_ffxInitEnd[];                                               // 0x14276E6B8
extern u64 g_w57h_ffxSlot0;                                                            // 0x142D1EA70
extern void* g_w57h_ffxSlot1;                                                          // 0x142D1EA78
extern void* g_w57h_ffxSlot2;                                                          // 0x142D1EA80
extern void* g_w57h_ffxSlot3;                                                          // 0x142D1EA88
extern void* g_w57h_ffxSlot4;                                                          // 0x142D1EA90
extern void* g_w57h_ffxSlot5;                                                          // 0x142D1EA98
extern void* g_w57h_ffxSlot6;                                                          // 0x142D1EAA0
extern void* g_w57h_ffxSlot7;                                                          // 0x142D1EAA8
extern void* g_w57h_ffxSlot8;                                                          // 0x142D1EAB0
extern const void* const g_w57h_ffxVtbl1;                                              // 0x14276E898
extern const void* const g_w57h_ffxVtbl2;                                              // 0x14276E838
extern const void* const g_w57h_ffxVtbl3;                                              // 0x14276E8F8
extern const void* const g_w57h_ffxVtbl5;                                              // 0x14276E9B8
extern const void* const g_w57h_ffxVtbl7;                                              // 0x14276E958
extern const void* const g_w57h_ffxVtbl8;                                              // 0x14276E7D8
void* w57h_FfxCtor4(void* mem);                                                        // 0x1408BB730
void* w57h_FfxCtor6(void* mem);                                                        // 0x1408BB030
void w57h_FfxFinalize();                                                               // 0x1408B9990

void w57h_LockRw(u64 lockAddr);                                                        // 0x1404E1F20
void w57h_UnlockRw(u64 lockAddr);                                                      // 0x1404E1F60
void w57h_TcpIterBegin(OsTcpIter* it);                                                 // 0x1411D5E00
u8 w57h_TcpQueueConnect(u64 mgr, OsTcpConnectReq* req);                                // 0x1411DF5D0
u8 w57h_TcpConnectLocal(u64 mgr, u64 cb, u64 listener, u64 userData, const void* payload, u32 payloadLen); // 0x1411DC3A0
extern const void* const g_w57h_tcpReqVtbl;                                            // 0x1427BD618
}

// 0x141582C50 (1114B)
u8 SCmdApplyArgument(void* rawNode, const char* rawVal, u32* outConsumed) {
    auto* node = static_cast<SCmdArgNode*>(rawNode);
    *outConsumed = 0;
    const u32 typeBits = node->flags & 0x30000u;

    if (typeBits == 0x10000u) {
        char* endPtr = nullptr;
        if ((node->flags & 2u) != 0) {
            const u64 val = (node->flags & 1u)
                ? static_cast<u64>(w57h_StrToI64(rawVal, &endPtr, 0))
                : w57h_StrToU64(rawVal, &endPtr, 0);
            node->value = val;
            node->outSize = 8;
            if (node->outPtr) {
                *static_cast<u64*>(node->outPtr) = val;
            }
        } else {
            const u32 val = (node->flags & 1u)
                ? static_cast<u32>(w57h_StrToL(rawVal, &endPtr, 0))
                : static_cast<u32>(w57h_StrToUL(rawVal, &endPtr, 0));
            *reinterpret_cast<u32*>(&node->value) = val;
            node->outSize = 4;
            if (node->outPtr) {
                *static_cast<u32*>(node->outPtr) = val;
            }
        }
        *outConsumed = endPtr ? static_cast<u32>(endPtr - rawVal) : static_cast<u32>(std::strlen(rawVal));
    } else if (typeBits == 0x20000u) {
        const u64 len = std::strlen(rawVal);
        *outConsumed = static_cast<u32>(len);
        if (node->value) {
            w57h_SMemFree(reinterpret_cast<void*>(node->value), kScmdPath, 173);
        }
        auto* copy = static_cast<char*>(
            w57h_AllocTagged(len + 1, 7, kScmdPath, Fnv1aPath(kScmdPath), 174, 0));
        node->value = reinterpret_cast<u64>(copy);
        std::memcpy(copy, rawVal, len + 1);
        if (node->outPtr && node->outSize) {
            auto* dst = static_cast<char*>(node->outPtr);
            u32 rem = node->outSize - 1u;
            const char* src = rawVal;
            while (rem > 0u) {
                const char c = *src++;
                *dst++ = c;
                if (!c) {
                    break;
                }
                --rem;
            }
            if (rem == 0u) {
                *dst = 0;
            }
        }
    } else if (typeBits != 0u) {
        return 0;
    } else {
        u32 curVal = static_cast<u32>(node->value) & ~node->clearMask;
        bool enable = false;
        if (rawVal[0] == '-') {
            *outConsumed = 1;
            enable = false;
        } else if (rawVal[0] == '+') {
            *outConsumed = 1;
            enable = true;
        } else {
            enable = (node->flags & 1u) == 0;
        }
        node->value = enable ? (curVal | node->setMask) : curVal;
        if (node->outPtr) {
            auto* outFlags = static_cast<u32*>(node->outPtr);
            *outFlags &= ~node->clearMask;
            if (enable) {
                *outFlags |= node->setMask;
            }
        }
    }

    node->wasSet = 1;
    if (node->callback) {
        SCmdCbInfo info{
            node->flags,
            node->argId,
            node->nameArea,
            node->outPtr,
            node->setMask,
            node->clearMask,
            node->value};
        if (!node->callback(&info, rawVal)) {
            return 0;
        }
    }

    for (i32 listIdx = 0; listIdx <= 1; ++listIdx) {
        u64 cur = (listIdx == 0) ? g_w57h_scmdListA : g_w57h_scmdListB;
        while ((cur & 1ULL) == 0 && cur != 0) {
            auto* other = reinterpret_cast<SCmdArgNode*>(cur);
            const u64 next = other->next;
            if (other != node &&
                other->argId == node->argId &&
                (other->flags & 0x30000u) == typeBits) {
                other->wasSet = 1;
                if (typeBits == 0x20000u) {
                    if (other->value) {
                        w57h_SMemFree(reinterpret_cast<void*>(other->value), kScmdPath, 312);
                    }
                    const char* srcStr = reinterpret_cast<const char*>(node->value);
                    const u64 len = std::strlen(srcStr);
                    auto* copy = static_cast<char*>(
                        w57h_AllocTagged(len + 1, 7, kScmdPath, Fnv1aPath(kScmdPath), 313, 0));
                    other->value = reinterpret_cast<u64>(copy);
                    std::strcpy(copy, srcStr);
                } else {
                    other->value = node->value;
                }
            }
            cur = next;
        }
    }
    return 1;
}

// 0x1408AE0C0 (735B)
void FfxInitializeSubsystems() {
    for (const InitFn* fn = g_w57h_ffxInitStart; fn != g_w57h_ffxInitEnd; ++fn) {
        (*fn)();
    }
    g_w57h_ffxSlot0 = 0;

    auto* o1 = static_cast<FfxObjVtbl*>(
        w57h_AllocTagged(16, 13, kFfxPath, Fnv1aPath(kFfxPath), 401, 0));
    o1->vtbl = g_w57h_ffxVtbl1;
    o1->flag = 0;
    g_w57h_ffxSlot1 = o1;

    auto* o2 = static_cast<const void**>(
        w57h_AllocTagged(8, 13, kFfxPath, Fnv1aPath(kFfxPath), 402, 0));
    *o2 = g_w57h_ffxVtbl2;
    g_w57h_ffxSlot2 = o2;

    auto* o3 = static_cast<const void**>(
        w57h_AllocTagged(8, 13, kFfxPath, Fnv1aPath(kFfxPath), 403, 0));
    *o3 = g_w57h_ffxVtbl3;
    g_w57h_ffxSlot3 = o3;

    void* o4 = w57h_AllocTagged(128, 13, kFfxPath, Fnv1aPath(kFfxPath), 404, 0);
    g_w57h_ffxSlot4 = w57h_FfxCtor4(o4);

    auto* o5 = static_cast<const void**>(
        w57h_AllocTagged(8, 13, kFfxPath, Fnv1aPath(kFfxPath), 405, 0));
    *o5 = g_w57h_ffxVtbl5;
    g_w57h_ffxSlot5 = o5;

    void* o6 = w57h_AllocTagged(8, 13, kFfxPath, Fnv1aPath(kFfxPath), 406, 0);
    g_w57h_ffxSlot6 = w57h_FfxCtor6(o6);

    auto* o7 = static_cast<const void**>(
        w57h_AllocTagged(8, 13, kFfxPath, Fnv1aPath(kFfxPath), 407, 0));
    *o7 = g_w57h_ffxVtbl7;
    g_w57h_ffxSlot7 = o7;

    auto* o8 = static_cast<const void**>(
        w57h_AllocTagged(8, 13, kFfxPath, Fnv1aPath(kFfxPath), 408, 0));
    *o8 = g_w57h_ffxVtbl8;
    g_w57h_ffxSlot8 = o8;

    w57h_FfxFinalize();
}

// 0x1411DF320 (676B)
u8 OsTcpConnectOrLoopback(
    u64 mgr,
    u32 ip,
    u16 port,
    u64 callback,
    u64 userData,
    const void* payload,
    u32 payloadLen) {
    if (ip != 0u) {
        auto* req = static_cast<OsTcpConnectReq*>(
            w57h_AllocTagged(sizeof(OsTcpConnectReq), 19, kOsTcpPath, Fnv1aPath(kOsTcpPath), 3338, 0));
        req->vtbl = g_w57h_tcpReqVtbl;
        req->sock = -1;
        req->linkNext = 0;
        req->linkPrev = 0;
        req->userData = userData;
        req->ip = ip;
        req->port = port;
        req->callback = callback;
        if (payload && payloadLen != 0u) {
            void* copy = w57h_AllocTagged(payloadLen, 19, kOsTcpPath, Fnv1aPath(kOsTcpPath), 3345, 0);
            req->payload = copy;
            std::memcpy(copy, payload, payloadLen);
            req->payloadLen = payloadLen;
        } else {
            req->payload = nullptr;
            req->payloadLen = 0;
        }
        return w57h_TcpQueueConnect(mgr, req);
    }

    u64 targetHandler = 0;
    OsTcpIter it{mgr + 2288, 0, 0, 0, 0};
    w57h_LockRw(mgr + 2320);
    w57h_TcpIterBegin(&it);
    if (it.cur) {
        u64 curAddr = it.cur;
        u64 nextAddr = it.next;
        i32 bucket = it.bucket;
        for (;;) {
            auto* lst = reinterpret_cast<OsTcpListener*>(curAddr);
            using IsClosedFn = u32 (*)(OsTcpListener*);
            auto isClosed = reinterpret_cast<IsClosedFn>(reinterpret_cast<const void* const*>(lst->vtbl)[2]);
            if (isClosed(lst) == 0u && lst->port == port) {
                targetHandler = lst->handler;
                break;
            }
            if (!nextAddr) {
                i32 prevBucket = bucket;
                for (;;) {
                    w57h_UnlockRw(it.map + 8ULL * (bucket + 4LL * (bucket + 1)));
                    bucket = 0;
                    w57h_LockRw(it.map + 32);
                    const u64 head = *reinterpret_cast<const u64*>(it.map + 24);
                    if ((head & 1ULL) == 0 && head != 0) {
                        nextAddr = head;
                        break;
                    }
                    if (!prevBucket) {
                        nextAddr = 0;
                        break;
                    }
                    prevBucket = 0;
                }
            }
            if (!nextAddr || nextAddr == it.cur) {
                break;
            }
            curAddr = nextAddr;
            const i32 linkOff = *reinterpret_cast<const i32*>(it.map + 24LL * bucket + 8);
            const u64 rawNext = *reinterpret_cast<const u64*>(curAddr + linkOff + 8);
            nextAddr = ((rawNext & 1ULL) == 0 && rawNext != 0) ? rawNext : 0;
        }
        w57h_UnlockRw(it.map + 8ULL * (bucket + 4LL * (bucket + 1)));
    } else {
        w57h_UnlockRw(it.map + 8ULL * (it.bucket + 4LL * (it.bucket + 1)));
    }
    return w57h_TcpConnectLocal(mgr, callback, targetHandler, userData, payload, payloadLen);
}

} // namespace wow
