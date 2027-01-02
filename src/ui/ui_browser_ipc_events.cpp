#include "wow/ui.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::i32;
using wow::f64;

extern void sub_1404E0D10(void* lock); // 0x1404E0D10
extern void sub_1404E0D40(void* lock); // 0x1404E0D40
extern u64 sub_141F983C0(void* alloc, u64 oldPtr, u64 oldBytes, u64 newBytes); // 0x141F983C0
extern void sub_14226E260(void* stream, const char* key, const void* val); // 0x14226E260
extern void sub_14226E450(void* stream, void* outHandle); // 0x14226E450

extern const char g_ipcKeyType_14277854C[]; // 0x14277854C
extern const char g_ipcKeyReason_1427A8FD0[]; // 0x1427A8FD0
extern const char g_ipcKeyState_1425F1B74[]; // 0x1425F1B74
extern const char g_ipcKeyRequestId_1428C3DB8[]; // 0x1428C3DB8
extern const char g_ipcKeyZoom_1428C3E40[]; // 0x1428C3E40
extern const char g_ipcKeyTitle_1425FE154[]; // 0x1425FE154
extern const char g_ipcKeyUrl_1428358B4[]; // 0x1428358B4

namespace {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kTagMask = 0xFFFF000000000000ULL;

struct BrowserIpcEventValue {
    u32 strLen;                // +0x00
    u32 reserved;              // +0x04
    u64 taggedPtr;             // +0x08
    u64 payload;               // +0x10
    u16 pad18[3];              // +0x18
    u16 flags;                 // +0x1E
};
static_assert(sizeof(BrowserIpcEventValue) == 0x20, "BrowserIpcEventValue must be 0x20 bytes");

struct BrowserIpcEventArray {
    u32 count;                 // +0x00
    u32 capacity;              // +0x04
    u64 taggedElements;        // +0x08
};

struct BrowserIpcEventClient {
    u8 pad00[0x7B0];           // +0x000
    u8 streamState[0x20];      // +0x7B0
    void* allocator;           // +0x7D0
    BrowserIpcEventArray* arr; // +0x7D8
    u8 pad7e0[0x08];           // +0x7E0
    u8 lockObj[0x28];          // +0x7E8
};

static inline void ipc_event_push(BrowserIpcEventClient* client, const BrowserIpcEventValue& entry) {
    BrowserIpcEventArray* arr = client->arr;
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
    auto* elems = reinterpret_cast<BrowserIpcEventValue*>(arr->taggedElements & kPtrMask);
    elems[arr->count] = entry;
    ++arr->count;
}

static inline void ipc_push_type(BrowserIpcEventClient* client, u64 typeId) {
    BrowserIpcEventValue v = {};
    v.strLen = 4u;
    v.taggedPtr = reinterpret_cast<u64>(g_ipcKeyType_14277854C);
    v.flags = 0x0405u;
    v.payload = typeId;
    ipc_event_push(client, v);
}

static inline void ipc_push_int(BrowserIpcEventClient* client, const char* key, u32 keyLen, i32 val) {
    BrowserIpcEventValue v = {};
    v.strLen = keyLen;
    v.taggedPtr = reinterpret_cast<u64>(key);
    v.flags = (val < 0) ? 0x00B6u : 0x01F6u;
    v.payload = static_cast<u64>(static_cast<int64_t>(val));
    ipc_event_push(client, v);
}

static inline void ipc_push_double(BrowserIpcEventClient* client, const char* key, u32 keyLen, f64 val) {
    BrowserIpcEventValue v = {};
    v.strLen = keyLen;
    v.taggedPtr = reinterpret_cast<u64>(key);
    v.flags = 0x0405u;
    std::memcpy(&v.payload, &val, sizeof(val));
    ipc_event_push(client, v);
}

} // namespace

// 0x141FB9A00 (566B) - Ui_SerializeBrowserCloseReason
void* Ui_SerializeBrowserCloseReason(BrowserIpcEventClient* client, void* outHandle, i32 reason) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x1Cu);
    ipc_push_int(client, g_ipcKeyReason_1427A8FD0, 6u, reason);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}

// 0x141FB97D0 (560B) - Ui_SerializeBrowserStateEvent
void* Ui_SerializeBrowserStateEvent(BrowserIpcEventClient* client, void* outHandle, i32 state) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x27u);
    ipc_push_int(client, g_ipcKeyState_1425F1B74, 5u, state);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}

// 0x141FB8E50 (560B) - Ui_SerializeBrowserRequestCancel
void* Ui_SerializeBrowserRequestCancel(BrowserIpcEventClient* client, void* outHandle, i32 requestId) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x2Du);
    ipc_push_int(client, g_ipcKeyRequestId_1428C3DB8, 10u, requestId);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}

// 0x141FBB740 (525B) - Ui_SerializeBrowserZoomEvent
void* Ui_SerializeBrowserZoomEvent(BrowserIpcEventClient* client, void* outHandle, f64 zoom) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x28u);
    ipc_push_double(client, g_ipcKeyZoom_1428C3E40, 4u, zoom);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}

// 0x141FC08C0 (349B) - Ui_SerializeBrowserTitleEvent
void* Ui_SerializeBrowserTitleEvent(BrowserIpcEventClient* client, void* outHandle, const void* titleStr) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x26u);
    sub_14226E260(client->streamState, g_ipcKeyTitle_1425FE154, titleStr);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}

// 0x141FBF2A0 (349B) - Ui_SerializeBrowserUrlEvent
void* Ui_SerializeBrowserUrlEvent(BrowserIpcEventClient* client, void* outHandle, const void* urlStr) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x30u);
    sub_14226E260(client->streamState, g_ipcKeyUrl_1428358B4, urlStr);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}

// 0x141FBCC40 (329B) - Ui_SerializeBrowserFocusEvent
void* Ui_SerializeBrowserFocusEvent(BrowserIpcEventClient* client, void* outHandle) {
    sub_1404E0D10(client->lockObj);
    ipc_push_type(client, 0x31u);
    sub_14226E450(client->streamState, outHandle);
    sub_1404E0D40(client->lockObj);
    return outHandle;
}
