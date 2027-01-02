#include "wow/ui.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::i32;

extern void sub_1404E0D10(void* lock); // 0x1404E0D10
extern void sub_1404E0D40(void* lock); // 0x1404E0D40
extern u64 sub_141F983C0(void* alloc, u64 oldPtr, u64 oldBytes, u64 newBytes); // 0x141F983C0
extern void sub_14226E260(void* stream, const char* key, const void* val); // 0x14226E260
extern void sub_141FA9670(void* outVal, const void* mapData, void* alloc); // 0x141FA9670
extern void sub_14226E450(void* stream, void* outHandle); // 0x14226E450

extern const char g_ipcKeyType_14277854C[]; // 0x14277854C
extern const char g_ipcKeyRequestId_1428C3DB8[]; // 0x1428C3DB8
extern const char g_ipcKeyUrl_142835914[]; // 0x142835914
extern const char g_ipcKeyHeaderMap_1428C3B58[]; // 0x1428C3B58

namespace {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kTagMask = 0xFFFF000000000000ULL;

struct BrowserIpcValue {
    u32 strLen;                // +0x00
    u32 reserved;              // +0x04
    u64 taggedPtr;             // +0x08
    u64 payload;               // +0x10
    u16 pad18[3];              // +0x18
    u16 flags;                 // +0x1E
};
static_assert(sizeof(BrowserIpcValue) == 0x20, "BrowserIpcValue must be 0x20 bytes");

struct BrowserIpcArray {
    u32 count;                 // +0x00
    u32 capacity;              // +0x04
    u64 taggedElements;        // +0x08
};

struct BrowserHttpRequest {
    u8 pad00[0x08];            // +0x00
    u8 urlBytes[0x28];         // +0x08
    u8 headerMap[0x20];        // +0x30
    u64 headerCount;           // +0x50
};

struct BrowserIpcClient {
    u8 pad00[0x7B0];           // +0x000
    u8 streamState[0x20];      // +0x7B0
    void* allocator;           // +0x7D0
    BrowserIpcArray* values;   // +0x7D8
    u8 pad7e0[0x08];           // +0x7E0
    u8 lockObj[0x28];          // +0x7E8
};

static inline void ipc_push_entry(BrowserIpcClient* client, const BrowserIpcValue& entry) {
    BrowserIpcArray* arr = client->values;
    const u32 count = arr->count;
    const u32 cap = arr->capacity;
    if (count >= cap) {
        const u32 nextCap = (cap == 0u) ? 16u : (cap + ((cap + 1u) >> 1));
        if (cap == 0u || nextCap > cap) {
            const u64 oldPtr = arr->taggedElements & kPtrMask;
            const u64 newPtr = sub_141F983C0(client->allocator, oldPtr,
                                             static_cast<u64>(cap) << 5,
                                             static_cast<u64>(nextCap) << 5);
            arr->taggedElements = (arr->taggedElements & kTagMask) | newPtr;
            arr->capacity = nextCap;
        }
    }
    auto* elems = reinterpret_cast<BrowserIpcValue*>(arr->taggedElements & kPtrMask);
    elems[arr->count] = entry;
    ++arr->count;
}

} // namespace

// 0x141FB9080 (801B) - Ui_SerializeBrowserHttpRequest
void* Ui_SerializeBrowserHttpRequest(BrowserIpcClient* client, void* outHandle, i32 requestId, const BrowserHttpRequest* req) {
    sub_1404E0D10(client->lockObj);

    BrowserIpcValue typeEntry = {};
    typeEntry.strLen = 4u;
    typeEntry.taggedPtr = reinterpret_cast<u64>(g_ipcKeyType_14277854C);
    typeEntry.flags = 0x0405u;
    typeEntry.payload = 0x2Cu;
    ipc_push_entry(client, typeEntry);

    BrowserIpcValue reqIdEntry = {};
    reqIdEntry.strLen = 10u;
    reqIdEntry.taggedPtr = reinterpret_cast<u64>(g_ipcKeyRequestId_1428C3DB8);
    reqIdEntry.flags = 0x0405u;
    reqIdEntry.payload = static_cast<u64>(static_cast<int64_t>(requestId));
    ipc_push_entry(client, reqIdEntry);

    sub_14226E260(client->streamState, g_ipcKeyUrl_142835914, req->urlBytes);
    if (req->headerCount != 0u) {
        BrowserIpcValue mapEntry = {};
        mapEntry.strLen = 10u;
        mapEntry.taggedPtr = reinterpret_cast<u64>(g_ipcKeyHeaderMap_1428C3B58);
        mapEntry.flags = 0x0405u;
        sub_141FA9670(&mapEntry.payload, req->headerMap, client->allocator);
        ipc_push_entry(client, mapEntry);
    }

    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}
