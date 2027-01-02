// Clean Tier 1 bnet reconstruction: RapidJSON browser_state navigation event serializer.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BrowserJsonValue {
    union {
        u64 rawLo;
        u32 count;
        u32 strLen;
    };
    union {
        u64 rawHi;
        u32 capacity;
    };
    u64 ptrAndType;
    u64 tailMeta;
};
static_assert(sizeof(BrowserJsonValue) == 0x20, "BrowserJsonValue");

struct BrowserJsonMember {
    BrowserJsonValue key;
    BrowserJsonValue val;
};

struct BrowserJsonObject {
    u32 count;
    u32 capacity;
    u64 membersTagged;
};

struct BrowserNavResponse {
    u8 pad00[0x08];
    u32 errorCode;
    u8 pad0C[0x04];
    u8 payload[0x50];
    u8 canNavBack;
    u8 canNavForward;
};
static_assert(offsetof(BrowserNavResponse, errorCode) == 0x08, "errorCode");
static_assert(offsetof(BrowserNavResponse, canNavBack) == 0x60, "canNavBack");
static_assert(offsetof(BrowserNavResponse, canNavForward) == 0x61, "canNavForward");

struct BrowserEventDispatcher {
    u8 pad00[0x7B0];
    u8 docStorage[0x20];
    void* allocator;
    BrowserJsonObject* rootObj;
    u8 pad7E0[0x08];
    u8 mutex[0x28];
};
static_assert(offsetof(BrowserEventDispatcher, allocator) == 0x7D0, "allocator");
static_assert(offsetof(BrowserEventDispatcher, rootObj) == 0x7D8, "rootObj");
static_assert(offsetof(BrowserEventDispatcher, mutex) == 0x7E8, "mutex");

extern "C" void tact_mutex_lock_1404e0d10(void* mutex);                                         // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* mutex);                                       // 0x1404E1940
extern "C" void* BrowserJsonRealloc(void* alloc, void* oldPtr, u64 oldSz, u64 newSz); // 0x141F98FC0
extern "C" void BrowserJsonBeginEvent(void* doc, const char* key, const void* str); // 0x14226EE60
struct RjAllocator;
struct RjGenericValue;
extern "C" void BrowserJsonAddBool(void* _p0, RjGenericValue* _p1, u8 _p2, RjAllocator* _p3); // 0x141FA6490
static inline void Call_BrowserJsonAddBool(BrowserJsonObject* a0, const BrowserJsonValue* a1, u8 a2, void* a3) { BrowserJsonAddBool(a0, reinterpret_cast<RjGenericValue*>(const_cast<BrowserJsonValue*>(a1)), a2, reinterpret_cast<RjAllocator*>(a3)); }
extern "C" void BrowserJsonAddInt(BrowserJsonObject* obj, const BrowserJsonValue* key, i32 val, void* alloc); // 0x141FA60D0
extern "C" BrowserJsonValue* BrowserJsonEncodePayload(BrowserJsonValue* outVal, const void* payload, void* alloc); // 0x141FA92F0
extern "C" void BrowserJsonFinishEvent(void* doc, void* outResult);                   // 0x14226F050

static inline void PushJsonObjectMember(BrowserJsonObject* obj, const BrowserJsonValue& key, const BrowserJsonValue& val, void* alloc) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFull;
    constexpr u64 kTagMask = 0xFFFF000000000000ull;

    if (obj->count >= obj->capacity) {
        const u32 oldCap = obj->capacity;
        const u32 newCap = (oldCap == 0) ? 16u : (oldCap + ((oldCap + 1u) >> 1));
        if (oldCap == 0 || newCap > oldCap) {
            void* oldPtr = reinterpret_cast<void*>(obj->membersTagged & kPtrMask);
            void* nextPtr = BrowserJsonRealloc(alloc, oldPtr, static_cast<u64>(oldCap) * 32u, static_cast<u64>(newCap) * 32u);
            obj->capacity = newCap;
            obj->membersTagged = (obj->membersTagged & kTagMask) | (reinterpret_cast<u64>(nextPtr) & kPtrMask);
        }
    }

    auto* dst = reinterpret_cast<BrowserJsonValue*>(obj->membersTagged & kPtrMask);
    dst[obj->count * 2u] = key;
    dst[obj->count * 2u + 1u] = val;
    obj->count += 1;
}

static inline BrowserJsonValue MakeShortKey(const char* text, u32 len) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFull;
    BrowserJsonValue key = {};
    key.rawLo = len;
    key.rawHi = (reinterpret_cast<u64>(text) & kPtrMask) | (static_cast<u64>(0x0405u) << 48);
    return key;
}

// 0x141FBE390 (909B)
void* DispatchBrowserNewUrlEvent(BrowserEventDispatcher* self, void* outResult, void*, const BrowserNavResponse* resp) {
    tact_mutex_lock_1404e0d10(self->mutex);

    BrowserJsonValue typeKey = MakeShortKey("type", 4u);
    BrowserJsonValue typeVal = {};
    typeVal.rawLo = 0x20u;
    typeVal.ptrAndType = (static_cast<u64>(0x01F6u) << 48);
    PushJsonObjectMember(self->rootObj, typeKey, typeVal, self->allocator);

    BrowserJsonBeginEvent(self->docStorage, "new_url", nullptr);

    BrowserJsonObject stateObj = {};
    stateObj.membersTagged = static_cast<u64>(0x0003u) << 48;

    BrowserJsonValue kBack = MakeShortKey("can_nav_back", 12u);
    Call_BrowserJsonAddBool(&stateObj, &kBack, resp->canNavBack, self->allocator);

    BrowserJsonValue kFwd = MakeShortKey("can_nav_forward", 15u);
    Call_BrowserJsonAddBool(&stateObj, &kFwd, resp->canNavForward, self->allocator);

    BrowserJsonValue kErr = MakeShortKey("error", 5u);
    BrowserJsonAddInt(&stateObj, &kErr, static_cast<i32>(resp->errorCode), self->allocator);

    BrowserJsonValue respTmp = {};
    BrowserJsonValue* encoded = BrowserJsonEncodePayload(&respTmp, resp->payload, self->allocator);
    BrowserJsonValue kResp = MakeShortKey("response", 8u);
    PushJsonObjectMember(&stateObj, kResp, *encoded, self->allocator);
    encoded->ptrAndType &= 0x0000FFFFFFFFFFFFull;

    BrowserJsonValue stateVal = {};
    std::memcpy(&stateVal, &stateObj, sizeof(stateObj));
    BrowserJsonValue kState = MakeShortKey("browser_state", 13u);
    PushJsonObjectMember(self->rootObj, kState, stateVal, self->allocator);

    BrowserJsonFinishEvent(self->docStorage, outResult);
    tact_mutex_unlock_1404e0d40(self->mutex);
    return outResult;
}