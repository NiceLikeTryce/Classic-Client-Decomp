// Clean Tier 1 bnet reconstruction: RapidJSON browser console message event serializer.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct ConsoleJsonValue {
    union {
        u64 rawLo;
        std::int64_t intVal;
    };
    union {
        u64 rawHi;
        u64 ptrAndType;
    };
    u64 valueLo;
    u64 valueTypeTag;
};
static_assert(sizeof(ConsoleJsonValue) == 0x20, "ConsoleJsonValue");

struct ConsoleJsonObject {
    u32 count;
    u32 capacity;
    u64 membersTagged;
};

struct ConsoleEventDispatcher {
    u8 pad00[0x7B0];
    u8 docStorage[0x20];
    void* allocator;
    ConsoleJsonObject* rootObj;
    u8 pad7E0[0x08];
    u8 mutex[0x28];
};

extern "C" void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
static inline void Call_sub_1404E1910(void* mutex) { tact_mutex_lock_1404e0d10(mutex); }
extern "C" void tact_mutex_unlock_1404e0d40(void* mutex);                                       // 0x1404E1940
extern "C" void* BrowserJsonRealloc(void* alloc, void* oldPtr, u64 oldSz, u64 newSz); // 0x141F98FC0
static inline void* Call_BrowserJsonRealloc(void* a0, void* a1, u64 a2, u64 a3) { return BrowserJsonRealloc(a0, a1, a2, a3); }
extern "C" void BrowserJsonBeginEvent(void* doc, const char* key, const void* str); // 0x14226EE60
static inline void Call_BrowserJsonBeginEvent(void* doc, const char* key, const void* str) { BrowserJsonBeginEvent(doc, key, str); }
extern "C" void BrowserJsonFinishEvent(void* doc, void* outResult);                   // 0x14226F050

static inline void PushConsoleMember(ConsoleJsonObject* obj, const ConsoleJsonValue& key, const ConsoleJsonValue& val, void* alloc) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFull;
    constexpr u64 kTagMask = 0xFFFF000000000000ull;

    if (obj->count >= obj->capacity) {
        const u32 oldCap = obj->capacity;
        const u32 newCap = (oldCap == 0) ? 16u : (oldCap + ((oldCap + 1u) >> 1));
        if (oldCap == 0 || newCap > oldCap) {
            void* oldPtr = reinterpret_cast<void*>(obj->membersTagged & kPtrMask);
            void* nextPtr = Call_BrowserJsonRealloc(alloc, oldPtr, static_cast<u64>(oldCap) * 32u, static_cast<u64>(newCap) * 32u);
            obj->capacity = newCap;
            obj->membersTagged = (obj->membersTagged & kTagMask) | (reinterpret_cast<u64>(nextPtr) & kPtrMask);
        }
    }

    auto* dst = reinterpret_cast<ConsoleJsonValue*>(obj->membersTagged & kPtrMask);
    dst[obj->count * 2u] = key;
    dst[obj->count * 2u + 1u] = val;
    obj->count += 1;
}

static inline ConsoleJsonValue MakeConsoleKey(const char* text, u32 len) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFull;
    ConsoleJsonValue key = {};
    key.rawLo = len;
    key.rawHi = (reinterpret_cast<u64>(text) & kPtrMask) | (static_cast<u64>(0x0405u) << 48);
    return key;
}

static inline ConsoleJsonValue MakeConsoleInt(i32 value) {
    ConsoleJsonValue val = {};
    val.valueLo = static_cast<u64>(static_cast<std::int64_t>(value));
    val.valueTypeTag = static_cast<u64>((value < 0) ? 0x00B6u : 0x01F6u) << 48;
    return val;
}

// 0x141FBD1E0 (800B)
void* DispatchBrowserConsoleEvent(
    ConsoleEventDispatcher* self,
    void* outResult,
    i32 method,
    const char* message,
    const char* source,
    i32 line) {
    Call_sub_1404E1910(self->mutex);

    ConsoleJsonValue typeKey = MakeConsoleKey("type", 4u);
    ConsoleJsonValue typeVal = {};
    typeVal.valueLo = 0x2Fu;
    typeVal.valueTypeTag = static_cast<u64>(0x01F6u) << 48;
    PushConsoleMember(self->rootObj, typeKey, typeVal, self->allocator);

    ConsoleJsonValue methodKey = MakeConsoleKey("method", 6u);
    PushConsoleMember(self->rootObj, methodKey, MakeConsoleInt(method), self->allocator);

    Call_BrowserJsonBeginEvent(self->docStorage, "message", message);
    Call_BrowserJsonBeginEvent(self->docStorage, "source", source);

    ConsoleJsonValue lineKey = MakeConsoleKey("line", 4u);
    PushConsoleMember(self->rootObj, lineKey, MakeConsoleInt(line), self->allocator);

    BrowserJsonFinishEvent(self->docStorage, outResult);
    tact_mutex_unlock_1404e0d40(self->mutex);
    return outResult;
}