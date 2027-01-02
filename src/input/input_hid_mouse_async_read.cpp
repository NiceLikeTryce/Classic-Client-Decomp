// Clean Tier 2 input reconstruction: SteelSeries HID mouse overlapped async read startup.

#include "wow/input.h"

#include <cstdint>

using namespace wow;

struct HidReadDetail {
    u32 cbSize;
    wchar_t devicePath[1];
};

struct HidMouseAsyncReader {
    u8 pad00[0x28];
    HidReadDetail* detail;     // +0x28
    void* handle;              // +0x30
    u32 accessA;               // +0x38
    u32 accessB;               // +0x3C
    u32 accessC;               // +0x40
    u32 accessD;               // +0x44
    u8 pad48[0x88];
    u8 overlapped[0x10];       // +0xD0..+0xDF
    void* overlappedEvent;     // +0xE0
    void* overlappedContext;   // +0xE8
    u8* readBuf;               // +0xF0
    u32 readBufCap;            // +0xF8
    u32 padFC;
    void* readCallback;        // +0x100
    u8 pad108[0x08];
    u32 activeReadSize;        // +0x110
};
static_assert(offsetof(HidMouseAsyncReader, handle) == 0x30, "handle");
static_assert(offsetof(HidMouseAsyncReader, overlapped) == 0xD0, "overlapped");
static_assert(offsetof(HidMouseAsyncReader, readBuf) == 0xF0, "readBuf");
static_assert(offsetof(HidMouseAsyncReader, readBufCap) == 0xF8, "readBufCap");
static_assert(offsetof(HidMouseAsyncReader, readCallback) == 0x100, "readCallback");
static_assert(offsetof(HidMouseAsyncReader, activeReadSize) == 0x110, "activeReadSize");

extern const char g_hidAsyncFile[];                                                  // 0x1425F4DF0
extern void* (*g_winCreateFileRead)(const void*, u32, u32, void*, u32, u32, void*);  // 0x1425D0FF0
extern u32 (*g_winGetLastErrorRead)();                                               // 0x1425D1020
extern i32 (*g_winReadFileEx)(void*, void*, u32, void*, void*);                      // 0x1425D1228
extern u8 g_hidReadCompletionRoutine[];                                              // 0x1402CCB10

extern "C" void HidCloseReaderHandle(HidMouseAsyncReader* self);                                                                      // 0x1402CACC0
extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
static inline void Adapt_HidFreeBufferRaw(void* _a0) { blz_free_14020a400(_a0); }
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                                // 0x14020AE60

static inline u32 HashHidAsyncFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1402CC560 (418B)
bool StartHidMouseAsyncRead(HidMouseAsyncReader* self, u32 packetSize, void* callback) {
    if (self->activeReadSize != 0) {
        return false;
    }

    if (self->handle != nullptr) {
        if (self->accessA != 1 || self->accessB != 1 || self->accessC != 1 || self->accessD != 0) {
            HidCloseReaderHandle(self);
            self->handle = g_winCreateFileRead(
                self->detail->devicePath, 0xC0000000u, 3, nullptr, 3, 0x40000000u, nullptr);
            if (self->handle == reinterpret_cast<void*>(-1)) {
                (void)g_winGetLastErrorRead();
                return false;
            }
            self->accessA = 1;
            self->accessB = 1;
            self->accessC = 1;
            self->accessD = 0;
        }
    } else {
        self->handle = g_winCreateFileRead(
            self->detail->devicePath, 0xC0000000u, 3, nullptr, 3, 0x40000000u, nullptr);
        if (self->handle == reinterpret_cast<void*>(-1)) {
            (void)g_winGetLastErrorRead();
            return false;
        }
        self->accessA = 1;
        self->accessB = 1;
        self->accessC = 1;
        self->accessD = 0;
    }

    self->overlappedEvent = nullptr;
    self->overlappedContext = self;

    u32 bufCap = self->readBufCap;
    if (bufCap != 0 && packetSize > bufCap) {
        void* old = self->readBuf;
        self->readBuf = nullptr;
        Adapt_HidFreeBufferRaw(old);
        self->readBufCap = 0;
        bufCap = 0;
    }

    if (bufCap == 0) {
        auto* nextBuf = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(packetSize, 1, g_hidAsyncFile, HashHidAsyncFile(g_hidAsyncFile + 1), 0x225));
        u8* prevBuf = self->readBuf;
        self->readBuf = nextBuf;
        if (prevBuf != nullptr) {
            blz_free_sized_14020a260(prevBuf, 1);
        }
        self->readBufCap = packetSize;
    }

    self->readCallback = callback;
    self->activeReadSize = packetSize;
    return g_winReadFileEx(
        self->handle, self->readBuf, packetSize, self->overlapped, g_hidReadCompletionRoutine) != 0;
}
