#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace {

template <typename T>
inline T& w100c_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100c_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

inline int32_t w100c_atomic_dec(volatile int32_t* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ptr), -1);
#else
    return __atomic_fetch_add(ptr, -1, __ATOMIC_SEQ_CST);
#endif
}

struct W100CurlString {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

} // namespace

extern "C" {

extern uintptr_t qword_142CB0408;
extern const char aAuListNodeUcal_9[];
extern const char aD_9[];
extern const char aAvTsgrowablear_276[];
extern int32_t dword_14329CB2C;

void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
int64_t sub_14020A260(void* ptr, uint64_t size);
void sv_push_unique_1401ff710(void* str, uint64_t newLen);

void sub_141275810();
void sub_140C65E60(uintptr_t dst, uintptr_t src);

void BnlWebSessionContextCtor(void* ctx, uintptr_t a4, uintptr_t req, uintptr_t a5, void* emptyStr);
uintptr_t sub_1402CE1D0();
void sub_141F1D310(void* dst, const void* src);
void sub_141F1CBF0(uintptr_t mapPtr, uintptr_t* outNode, void* keyVal);
void sub_141F1D890(void* ctx);
void sub_141F1CD90(uintptr_t mapPtr, void* outIter, const void* pairVal);
void curl_easy_setopt_1402d1d70(uintptr_t handle, int64_t option, ...);
void sub_141F1DF00();
void sub_141F1E200();
void sub_141F1E190();
uintptr_t sub_1402CEBA0(uintptr_t slist, uintptr_t strPtr);
void curl_multi_add_handle(uintptr_t multi, uintptr_t easy);
void curl_multi_perform_1402d2ea0(uintptr_t multi, int32_t* runningHandles);
void sub_140382540(uintptr_t a, uintptr_t b);
void sub_141F1EA90(double v);
void sub_141F1EFC0(uintptr_t client, void* ctx, const uint64_t* url);

void sub_1404E0D10(uintptr_t lockPtr);
void sub_1404F1730(uintptr_t eventPtr);
void sub_1404E0D40(uintptr_t lockPtr);

void sub_142341820(uintptr_t a1, void* stageBuf, uintptr_t a3, uintptr_t a1Dup);
void sub_142341AB0(uintptr_t a2, void* stageBuf);

} // extern "C"

// 0x1403ADE20 (921B) - ShaderConstantTableResetAllSlots
uint8_t* ShaderConstantTableResetAllSlots(uintptr_t table) {
    uint32_t mask = w100c_at<uint32_t>(table, 48);
    if ((mask & 0xFFu) != 0) {
        for (int i = 0; i < 8; ++i) {
            if ((mask & (1u << i)) != 0) {
                const uintptr_t slot = w100c_at<uintptr_t>(table, 56 + 8 * i);
                if (slot != qword_142CB0408) {
                    *w100c_at<uint8_t*>(slot, 0) = 0;
                    w100c_at<uint64_t>(slot, 8) = 0;
                    mask = w100c_at<uint32_t>(table, 48);
                }
            }
        }
    }

    const int32_t extraCount = w100c_at<int32_t>(table, 128);
    if (extraCount > 0) {
        const uintptr_t extraArr = w100c_at<uintptr_t>(table, 120);
        for (int32_t i = 0; i < extraCount; ++i) {
            const uintptr_t slot = w100c_at<uintptr_t>(extraArr, 8 * static_cast<intptr_t>(i));
            *w100c_at<uint8_t*>(slot, 0) = 0;
            w100c_at<uint64_t>(slot, 8) = 0;
        }
    }

    w100c_at<int32_t>(table, 128) = 0;
    w100c_at<uint32_t>(table, 48) = 0;
    uint8_t* primary = w100c_at<uint8_t*>(table, 8);
    *primary = 0;
    w100c_at<uint64_t>(table, 16) = 0;
    return primary;
}

// 0x1409BCF50 (920B) - NameCacheCallbackListPushFront
uintptr_t NameCacheCallbackListPushFront(uintptr_t* listHead) {
    const uint32_t hash = w100c_fnv1a_cstr(aAuListNodeUcal_9);
    uintptr_t* node = static_cast<uintptr_t*>(
        sub_14020B0A0(80, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAuListNodeUcal_9)), hash, -6, 0));

    uintptr_t payload = 16;
    if (node != nullptr) {
        payload = reinterpret_cast<uintptr_t>(node + 2);
        for (int i = 2; i < 10; ++i) {
            node[i] = 0;
        }
    }

    node[0] = listHead[0];
    node[1] = reinterpret_cast<uintptr_t>(listHead);
    listHead[0] = reinterpret_cast<uintptr_t>(node);
    w100c_at<uintptr_t>(node[0], 8) = reinterpret_cast<uintptr_t>(node);
    ++listHead[2];
    return payload;
}

// 0x1404FADF0 (912B) - SortThreeIndicesByTimestamp64
uint64_t SortThreeIndicesByTimestamp64(int32_t* idxA, int32_t* idxB, int32_t* idxC, uintptr_t tableBase) {
    auto keyOf = [tableBase](int32_t idx) -> uint64_t {
        const uintptr_t base = tableBase + 1572 * static_cast<intptr_t>(idx);
        const uint64_t lo = static_cast<uint64_t>(static_cast<int64_t>(w100c_at<int32_t>(base, 264)));
        const uint64_t hi = static_cast<uint64_t>(static_cast<int64_t>(w100c_at<int32_t>(base, 268)) << 32);
        return lo | hi;
    };

    int32_t a = *idxA;
    int32_t b = *idxB;
    if (keyOf(b) < keyOf(a)) {
        *idxB = a;
        *idxA = b;
        b = *idxB;
    }

    const int32_t c = *idxC;
    uint64_t result = static_cast<uint64_t>(static_cast<int64_t>(w100c_at<int32_t>(tableBase + 1572 * static_cast<intptr_t>(c), 264)));
    if (keyOf(c) < keyOf(b)) {
        *idxC = b;
        *idxB = c;
        const int32_t curA = *idxA;
        result = static_cast<uint64_t>(static_cast<int64_t>(w100c_at<int32_t>(tableBase + 1572 * static_cast<intptr_t>(c), 264)));
        if (keyOf(c) < keyOf(curA)) {
            *idxB = curA;
            *idxA = c;
        }
    }
    return result;
}

// 0x1412772F0 (910B) - SpellEffectInfoCopyWithFlags
uint8_t SpellEffectInfoCopyWithFlags(uintptr_t dst, uintptr_t src) {
    sub_141275810();

    w100c_at<uint32_t>(dst, 16) = w100c_at<uint32_t>(src, 16);
    w100c_at<uint32_t>(dst, 20) = w100c_at<uint32_t>(src, 20);
    w100c_at<uint32_t>(dst, 24) = w100c_at<uint32_t>(src, 24);
    w100c_at<uint8_t>(dst, 28) = w100c_at<uint8_t>(src, 28);
    w100c_at<uint8_t>(dst, 29) = w100c_at<uint8_t>(src, 29);
    w100c_at<uint8_t>(dst, 30) = w100c_at<uint8_t>(src, 30);
    w100c_at<uint8_t>(dst, 31) = w100c_at<uint8_t>(src, 31);

    std::memcpy(reinterpret_cast<void*>(dst + 32), reinterpret_cast<const void*>(src + 32), 40);
    std::memcpy(reinterpret_cast<void*>(dst + 72), reinterpret_cast<const void*>(src + 72), 40);
    std::memcpy(reinterpret_cast<void*>(dst + 112), reinterpret_cast<const void*>(src + 112), 40);

    w100c_at<uint32_t>(dst, 192) = w100c_at<uint32_t>(src, 192);
    w100c_at<uint32_t>(dst, 196) = w100c_at<uint32_t>(src, 196);
    sub_140C65E60(dst + 248, src + 248);

    std::memcpy(reinterpret_cast<void*>(dst + 312), reinterpret_cast<const void*>(src + 312), 24);
    w100c_at<uint32_t>(dst, 340) = w100c_at<uint32_t>(src, 340);
    uint64_t lastVal = w100c_at<uint64_t>(src, 344);
    w100c_at<uint64_t>(dst, 344) = lastVal;

    const uint32_t flags = w100c_at<uint32_t>(dst, 196);
    if ((flags & 0x1u) != 0) {
        lastVal = w100c_at<uint32_t>(src, 352);
        w100c_at<uint32_t>(dst, 352) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x2u) != 0) {
        lastVal = w100c_at<uint64_t>(src, 352);
        w100c_at<uint64_t>(dst, 352) = lastVal;
    }
    if ((flags & 0x4u) != 0) {
        w100c_at<uint8_t>(dst, 352) = w100c_at<uint8_t>(src, 352);
        const uint32_t bit = (w100c_at<uint32_t>(dst, 356) ^ w100c_at<uint32_t>(src, 356)) & 1u;
        w100c_at<uint32_t>(dst, 356) ^= bit;
        lastVal = bit;
    }
    if ((flags & 0x8u) != 0) {
        const uint8_t b = w100c_at<uint8_t>(src, 352);
        w100c_at<uint8_t>(dst, 352) = b;
        lastVal = b;
    }
    if ((flags & 0x10u) != 0) {
        w100c_at<uint32_t>(dst, 356) = w100c_at<uint32_t>(src, 356);
        w100c_at<uint32_t>(dst, 360) = w100c_at<uint32_t>(src, 360);
        w100c_at<uint32_t>(dst, 364) = w100c_at<uint32_t>(src, 364);
        w100c_at<uint32_t>(dst, 368) = w100c_at<uint32_t>(src, 368);
        w100c_at<uint32_t>(dst, 376) = w100c_at<uint32_t>(src, 376);
        w100c_at<uint32_t>(dst, 380) = w100c_at<uint32_t>(src, 380);
        w100c_at<uint32_t>(dst, 372) = w100c_at<uint32_t>(src, 372);
        uint32_t bits = w100c_at<uint32_t>(dst, 384);
        const uint32_t srcBits = w100c_at<uint32_t>(src, 384);
        bits = (bits & ~0xFu) | (srcBits & 0xFu);
        w100c_at<uint32_t>(dst, 384) = bits;
        lastVal = bits;
    }
    if ((flags & 0x2000u) != 0) {
        w100c_at<uint32_t>(dst, 372) = w100c_at<uint32_t>(src, 372);
        lastVal = w100c_at<uint32_t>(src, 360);
        w100c_at<uint32_t>(dst, 360) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x40000u) != 0) {
        w100c_at<uint32_t>(dst, 360) = w100c_at<uint32_t>(src, 360);
        w100c_at<uint32_t>(dst, 352) = w100c_at<uint32_t>(src, 352);
        lastVal = w100c_at<uint32_t>(src, 356);
        w100c_at<uint32_t>(dst, 356) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x100000u) != 0) {
        w100c_at<uint32_t>(dst, 352) = w100c_at<uint32_t>(src, 352);
        w100c_at<uint32_t>(dst, 356) = w100c_at<uint32_t>(src, 356);
        w100c_at<uint32_t>(dst, 360) = w100c_at<uint32_t>(src, 360);
        lastVal = w100c_at<uint32_t>(src, 364);
        w100c_at<uint32_t>(dst, 364) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x4000u) != 0) {
        lastVal = w100c_at<uint32_t>(src, 376);
        w100c_at<uint32_t>(dst, 376) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x8000u) != 0) {
        lastVal = w100c_at<uint32_t>(src, 380);
        w100c_at<uint32_t>(dst, 380) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x20u) != 0) {
        w100c_at<uint32_t>(dst, 352) = w100c_at<uint32_t>(src, 352);
        w100c_at<uint32_t>(dst, 356) = w100c_at<uint32_t>(src, 356);
        w100c_at<uint32_t>(dst, 360) = w100c_at<uint32_t>(src, 360);
        w100c_at<uint32_t>(dst, 364) = w100c_at<uint32_t>(src, 364);
        const uint8_t b = w100c_at<uint8_t>(src, 368);
        w100c_at<uint8_t>(dst, 368) = b;
        lastVal = b;
    }
    if ((flags & 0x40u) != 0 || (flags & 0x80u) != 0) {
        w100c_at<uint32_t>(dst, 352) = w100c_at<uint32_t>(src, 352);
        w100c_at<uint32_t>(dst, 356) = w100c_at<uint32_t>(src, 356);
        w100c_at<uint32_t>(dst, 360) = w100c_at<uint32_t>(src, 360);
        lastVal = w100c_at<uint32_t>(src, 364);
        w100c_at<uint32_t>(dst, 364) = static_cast<uint32_t>(lastVal);
    }
    if ((flags & 0x1000u) != 0) {
        lastVal = w100c_at<uint64_t>(src, 368);
        w100c_at<uint64_t>(dst, 368) = lastVal;
    }
    if ((flags & 0x200u) != 0) {
        w100c_at<uint32_t>(dst, 352) = w100c_at<uint32_t>(src, 352);
        lastVal = w100c_at<uint64_t>(src, 360);
        w100c_at<uint64_t>(dst, 360) = lastVal;
    }
    if ((flags & 0x400u) != 0) {
        lastVal = w100c_at<uint64_t>(src, 368);
        w100c_at<uint64_t>(dst, 368) = lastVal;
    }
    if ((flags & 0x80000u) != 0) {
        w100c_at<uint32_t>(dst, 352) = w100c_at<uint32_t>(src, 352);
        const uint8_t bit = static_cast<uint8_t>((w100c_at<uint8_t>(dst, 356) ^ w100c_at<uint8_t>(src, 356)) & 1u);
        w100c_at<uint8_t>(dst, 356) ^= bit;
        lastVal = bit;
    }
    return static_cast<uint8_t>(lastVal);
}

// 0x141F1F040 (909B) - BnlHttpClientSubmitRequest
uint32_t BnlHttpClientSubmitRequest(uintptr_t client, const uint64_t* urlSlice, uintptr_t reqOptions, uintptr_t callback, uintptr_t userData) {
    W100CurlString emptyStr{};
    emptyStr.data = emptyStr.inlineBuf;
    emptyStr.len = 0;
    emptyStr.cap = 0x800000000000000FuLL;
    emptyStr.inlineBuf[0] = '\0';
    sv_push_unique_1401ff710(&emptyStr, 0);
    emptyStr.data[0] = '\0';
    emptyStr.len = 0;

    alignas(16) uint8_t sessionCtx[256]{};
    BnlWebSessionContextCtor(sessionCtx, callback, reqOptions, userData, &emptyStr);
    if (static_cast<int64_t>(emptyStr.cap) >= 0) {
        sub_14020B190(emptyStr.data, aD_9, static_cast<std::int32_t>(4294967290LL), 0);
    }

    auto invokeError = [&](int32_t errCode) {
        const uintptr_t cbRaw = w100c_at<uintptr_t>(reinterpret_cast<uintptr_t>(sessionCtx), 40);
        uintptr_t* cbObj = ((cbRaw & 1u) != 0)
            ? reinterpret_cast<uintptr_t*>(cbRaw & ~uintptr_t(1))
            : reinterpret_cast<uintptr_t*>(sessionCtx + 40);
        using ErrFn = void (*)(uintptr_t*, int32_t*, void*, void*);
        reinterpret_cast<ErrFn>(w100c_at<uintptr_t>(cbObj[0], 8))(cbObj, &errCode, sessionCtx + 80, sessionCtx + 144);
    };

    uint32_t requestId = 0;
    const uintptr_t multiHandle = w100c_at<uintptr_t>(client, 136);
    if (multiHandle == 0) {
        invokeError(27);
        sub_141F1D890(sessionCtx);
        return 0;
    }

    const uintptr_t easyHandle = sub_1402CE1D0();
    if (easyHandle == 0) {
        invokeError(1);
        sub_141F1D890(sessionCtx);
        return 0;
    }

    w100c_at<uintptr_t>(reinterpret_cast<uintptr_t>(sessionCtx), 120) = easyHandle;
    const int32_t nextId = ++dword_14329CB2C;
    w100c_at<int32_t>(reinterpret_cast<uintptr_t>(sessionCtx), 104) = nextId;

    struct IdAndCtx {
        int32_t id;
        uint32_t pad;
        uint8_t ctxCopy[248];
    } mapEntry{};
    mapEntry.id = nextId;
    sub_141F1D310(mapEntry.ctxCopy, sessionCtx);

    uintptr_t nodePtr = 0;
    sub_141F1CBF0(client + 8, &nodePtr, &mapEntry);
    sub_141F1D890(mapEntry.ctxCopy);

    struct HandlePair {
        uintptr_t easy;
        int32_t id;
    } handlePair{easyHandle, nextId};
    uint8_t iterScratch[16]{};
    sub_141F1CD90(client + 96, iterScratch, &handlePair);

    curl_easy_setopt_1402d1d70(easyHandle, 10029, nodePtr + 40);
    curl_easy_setopt_1402d1d70(easyHandle, 20079, reinterpret_cast<uintptr_t>(&sub_141F1DF00));
    curl_easy_setopt_1402d1d70(easyHandle, 10001, nodePtr + 40);
    curl_easy_setopt_1402d1d70(easyHandle, 20011, reinterpret_cast<uintptr_t>(&sub_141F1E200));
    curl_easy_setopt_1402d1d70(easyHandle, 43, 0LL);
    curl_easy_setopt_1402d1d70(easyHandle, 10057, nodePtr + 40);
    curl_easy_setopt_1402d1d70(easyHandle, 20056, reinterpret_cast<uintptr_t>(&sub_141F1E190));
    curl_easy_setopt_1402d1d70(easyHandle, 52, 1LL);
    curl_easy_setopt_1402d1d70(easyHandle, 68, 5LL);
    curl_easy_setopt_1402d1d70(easyHandle, 58, 1LL);
    curl_easy_setopt_1402d1d70(easyHandle, 10002, urlSlice[0]);

    const uint64_t headerCount = w100c_at<uint64_t>(reqOptions, 176);
    if (headerCount != 0) {
        const uintptr_t headerBase = w100c_at<uintptr_t>(reqOptions, 168);
        for (uint64_t i = 0; i < headerCount; ++i) {
            const uintptr_t headerStr = w100c_at<uintptr_t>(headerBase + 40 * i, 0);
            w100c_at<uintptr_t>(nodePtr, 208) = sub_1402CEBA0(w100c_at<uintptr_t>(nodePtr, 208), headerStr);
        }
        curl_easy_setopt_1402d1d70(easyHandle, 10023, w100c_at<uintptr_t>(nodePtr, 208));
    }

    if (w100c_at<uint8_t>(reqOptions, 192) != 0) {
        curl_easy_setopt_1402d1d70(easyHandle, 64, 0LL);
    }
    if (w100c_at<uint64_t>(reqOptions, 96) != 0) {
        curl_easy_setopt_1402d1d70(easyHandle, 10173, w100c_at<uintptr_t>(reqOptions, 88));
    }
    if (w100c_at<uint64_t>(reqOptions, 136) != 0) {
        curl_easy_setopt_1402d1d70(easyHandle, 10174, w100c_at<uintptr_t>(reqOptions, 128));
    }

    const int32_t proxyMode = w100c_at<int32_t>(reqOptions, 40);
    if (proxyMode == 0) {
        sub_141F1EFC0(client, sessionCtx, urlSlice);
    } else if (proxyMode == 1) {
        if (w100c_at<uint64_t>(reqOptions, 56) != 0) {
            sub_140382540(w100c_at<uintptr_t>(reinterpret_cast<uintptr_t>(sessionCtx), 128), reqOptions + 48);
            sub_141F1EA90(0.0);
        } else {
            sub_141F1EFC0(client, sessionCtx, urlSlice);
        }
    } else {
        uintptr_t cur = w100c_at<uintptr_t>(client, 8);
        uintptr_t best = client + 8;
        while (cur != 0) {
            if (w100c_at<uint32_t>(cur, 32) < static_cast<uint32_t>(dword_14329CB2C)) {
                cur = w100c_at<uintptr_t>(cur, 16);
            } else {
                best = cur;
                cur = w100c_at<uintptr_t>(cur, 8);
            }
        }
        if (best != client + 8 && static_cast<uint32_t>(dword_14329CB2C) >= w100c_at<uint32_t>(best, 32)) {
            const uint64_t* proxySlice = w100c_at<const uint64_t*>(best, 168);
            if (proxySlice[1] != 0) {
                curl_easy_setopt_1402d1d70(w100c_at<uintptr_t>(best, 160), 10004, proxySlice[0]);
            }
            int32_t running = 0;
            curl_multi_add_handle(multiHandle, w100c_at<uintptr_t>(best, 160));
            curl_multi_perform_1402d2ea0(multiHandle, &running);
        }
    }

    requestId = static_cast<uint32_t>(dword_14329CB2C);
    sub_141F1D890(sessionCtx);
    return requestId;
}

// 0x141B6F560 (909B) - GrowableArrayVisMapObjGroupInstResize
void GrowableArrayVisMapObjGroupInstResize(uint32_t* arr, uint32_t newCount) {
    if (newCount <= arr[0]) {
        arr[0] = newCount;
        return;
    }

    if (newCount > arr[4]) {
        uint32_t chunk = arr[6];
        if (chunk == 0) {
            if (newCount >= 8u) {
                arr[6] = 8u;
                chunk = 8u;
            } else {
                chunk = newCount;
                for (uint32_t p = newCount & (newCount - 1u); p != 0; p &= (p - 1u)) {
                    chunk = p;
                }
                if (chunk == 0) {
                    chunk = 1u;
                }
            }
        }

        uint32_t newCap = newCount;
        const uint32_t rem = newCount % chunk;
        if (rem != 0) {
            newCap = newCount + chunk - rem;
        }

        const uintptr_t oldBuf = *reinterpret_cast<uintptr_t*>(arr + 2);
        *reinterpret_cast<uintptr_t*>(arr + 2) = 0;
        arr[4] = newCap;

        uintptr_t newBuf = 0;
        if (newCap != 0) {
            newBuf = reinterpret_cast<uintptr_t>(sub_14020B0A0(48uLL * newCap, 8, 0, 0, -7, 0));
            *reinterpret_cast<uintptr_t*>(arr + 2) = newBuf;
        }

        if (oldBuf != 0) {
            const uint32_t copyCount = (newCap < arr[0]) ? newCap : arr[0];
            if (copyCount != 0) {
                std::memcpy(reinterpret_cast<void*>(newBuf), reinterpret_cast<const void*>(oldBuf), 48uLL * copyCount);
            }
            sub_14020B190(reinterpret_cast<void*>(oldBuf), aAvTsgrowablear_276, static_cast<std::int32_t>(4294967294LL), 0);
        }
    }

    const uintptr_t dataBuf = *reinterpret_cast<uintptr_t*>(arr + 2);
    for (uint32_t i = arr[0]; i < newCount; ++i) {
        w100c_at<uint64_t>(dataBuf, 48 * static_cast<intptr_t>(i) + 12) = 0;
        w100c_at<uint64_t>(dataBuf, 48 * static_cast<intptr_t>(i) + 20) = 0;
    }
    arr[0] = newCount;
}

// 0x1421BC190 (906B) - CascAsyncReadJobExecute
int64_t CascAsyncReadJobExecute(void* jobPtr) {
    struct CascReadReq {
        uint32_t flags;
        uint8_t key[24];
        uint32_t pad;
        uint64_t payloadLo;
        uint64_t payloadHi;
        uint64_t extraA;
        uintptr_t buffer;
        uint64_t zeroA;
        uint32_t constant16;
        uint32_t pad2;
        uint64_t zeroB;
    } req{};

    const uintptr_t job = reinterpret_cast<uintptr_t>(jobPtr);
    std::memcpy(req.key, reinterpret_cast<const void*>(job), 24);
    req.payloadLo = w100c_at<uint64_t>(job, 24);
    req.payloadHi = w100c_at<uint64_t>(job, 32);
    req.extraA = w100c_at<uint64_t>(job, 40);
    const uintptr_t owner = w100c_at<uintptr_t>(job, 48);
    req.buffer = w100c_at<uintptr_t>(owner, 131096);
    req.constant16 = 16;
    req.flags = 3u - (req.payloadLo != 0 ? 1u : 0u);

    const uintptr_t reader = w100c_at<uintptr_t>(job, 56);
    using ReadFn = int32_t* (*)(uintptr_t, void*, CascReadReq*);
    const ReadFn readFn = reinterpret_cast<ReadFn>(w100c_at<uintptr_t>(w100c_at<uintptr_t>(reader, 0), 24));

    uint8_t statusBuf[32]{};
    int32_t status = *readFn(reader, statusBuf, &req);
    if (status == 7) {
        req.flags &= ~1u;
        status = *readFn(reader, statusBuf, &req);
    }
    if (status == 5 && (req.flags & 1u) == 0) {
        req.flags |= 1u;
        status = *readFn(reader, statusBuf, &req);
    }

    sub_1404E0D10(owner + 131112);
    const int32_t prevErr = w100c_at<int32_t>(owner, 131104);
    w100c_at<uint8_t>(owner, 131108) = 0;
    if (prevErr != 0) {
        status = prevErr;
    }
    w100c_at<int32_t>(owner, 131104) = status;
    sub_1404F1730(owner + 131120);
    sub_1404E0D40(owner + 131112);

    if (owner != 0 && w100c_atomic_dec(&w100c_at<volatile int32_t>(owner, 8)) == 1) {
        using DtorFn = void (*)(uintptr_t, int64_t);
        reinterpret_cast<DtorFn>(w100c_at<uintptr_t>(w100c_at<uintptr_t>(owner, 0), 0))(owner, 1);
    }

    return sub_14020A260(jobPtr, 72);
}

// 0x142342D40 (895B) - Vp9Idct16x16ButterflySse2
__m128i* Vp9Idct16x16ButterflySse2(uintptr_t src, __m128i* outBlocks, uintptr_t stride) {
    alignas(16) __m128i stage[32]{};
    sub_142341820(src, stage, stride, src);
    sub_142341AB0(reinterpret_cast<uintptr_t>(outBlocks), stage);

    __m128i* lo = outBlocks;
    __m128i* hi = outBlocks + 31;
    for (int half = 0; half < 2; ++half) {
        const int base = half * 8;
        for (int k = 0; k < 8; ++k) {
            const __m128i a = _mm_loadu_si128(&stage[base + k]);
            const __m128i b = _mm_loadu_si128(&stage[31 - base - k]);
            lo[k] = _mm_add_epi16(a, b);
            hi[-k] = _mm_sub_epi16(a, b);
        }
        lo += 8;
        hi -= 8;
    }
    return hi;
}
