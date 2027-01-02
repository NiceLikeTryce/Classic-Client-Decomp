// 0x1411df8d0 (387B) - player_async_file_io_worker  [real=0x1411df8d0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1404E1320(void* lock);
void sub_1404E1360(void* lock);

extern void (*g_waitForSingleObject)(void* handle, uint32_t timeoutMs);
extern void (*g_setFilePointer)(void* handle, int32_t distLow, int32_t* distHigh, uint32_t method);
extern void (*g_readFile)(void* handle, void* buffer, uint32_t bytes, uint32_t* outRead, void* overlapped);
extern void (*g_writeFile)(void* handle, const void* buffer, uint32_t bytes, uint32_t* outWritten, void* overlapped);
}

namespace {

struct AsyncIoRequest {
    uint8_t head[0x10];
    uint8_t payload[0x10];
    int32_t offsetLow;
    int32_t offsetHigh;
    uint8_t mid[0x18];
    uint32_t writeSize;
    uint32_t pad44;
    union {
        const void* writeBuffer;
        uint32_t readSize;
    };
    void* readBuffer;
};

struct AsyncIoWorkerVtbl {
    uint8_t head[0x30];
    void (*stepComplete)(void* worker);
    void (*onReadComplete)(void* worker, void* payload, uint32_t bytesRead);
    void (*onWriteComplete)(void* worker, void* payload, uint32_t bytesWritten);
};

struct AsyncIoWorker {
    AsyncIoWorkerVtbl* vtbl;
    uint8_t head[0x78];
    uint8_t lock[0x40];
    void* fileHandle;
    uint8_t mid[0x10];
    void* readHead;
    uint8_t mid2[0x10];
    void* writeHead;
    uint8_t mid3[0x08];
    void* wakeEvent;
};

static_assert(offsetof(AsyncIoRequest, offsetLow) == 0x20, "offsetLow offset");
static_assert(offsetof(AsyncIoRequest, writeSize) == 0x40, "writeSize offset");
static_assert(offsetof(AsyncIoRequest, readSize) == 0x48, "readSize offset");
static_assert(offsetof(AsyncIoRequest, readBuffer) == 0x50, "readBuffer offset");
static_assert(offsetof(AsyncIoWorker, lock) == 0x80, "lock offset");
static_assert(offsetof(AsyncIoWorker, fileHandle) == 0xc0, "fileHandle offset");
static_assert(offsetof(AsyncIoWorker, readHead) == 0xd8, "readHead offset");
static_assert(offsetof(AsyncIoWorker, writeHead) == 0xf0, "writeHead offset");
static_assert(offsetof(AsyncIoWorker, wakeEvent) == 0x100, "wakeEvent offset");

static AsyncIoRequest* decode_req(void* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    return ((bits & 1u) != 0 || bits == 0) ? nullptr : static_cast<AsyncIoRequest*>(raw);
}

} // namespace

uint32_t player_async_file_io_worker(void* workerPtr) {
    auto* worker = static_cast<AsyncIoWorker*>(workerPtr);
    void* invalidHandle = reinterpret_cast<void*>(static_cast<uintptr_t>(-1));

    for (;;) {
        g_waitForSingleObject(worker->wakeEvent, 0xffffffffu);
        sub_1404E1320(worker->lock);

        for (;;) {
            AsyncIoRequest* req = decode_req(worker->readHead);
            if (!req) {
                break;
            }
            void* handle = worker->fileHandle;
            sub_1404E1360(worker->lock);
            uint32_t bytesRead = 0;
            if (handle != invalidHandle) {
                int32_t offHi = req->offsetHigh;
                g_setFilePointer(handle, req->offsetLow, &offHi, 0u);
                g_readFile(handle, req->readBuffer, req->readSize, &bytesRead, nullptr);
            }
            worker->vtbl->onReadComplete(worker, req->payload, bytesRead);
            worker->vtbl->stepComplete(worker);
            sub_1404E1320(worker->lock);
        }

        for (;;) {
            AsyncIoRequest* req = decode_req(worker->writeHead);
            if (!req) {
                break;
            }
            void* handle = worker->fileHandle;
            sub_1404E1360(worker->lock);
            uint32_t bytesWritten = 0;
            if (handle != invalidHandle) {
                int32_t offHi = req->offsetHigh;
                g_setFilePointer(handle, req->offsetLow, &offHi, 0u);
                g_writeFile(handle, req->writeBuffer, req->writeSize, &bytesWritten, nullptr);
            }
            worker->vtbl->onWriteComplete(worker, req->payload, bytesWritten);
            worker->vtbl->stepComplete(worker);
            sub_1404E1320(worker->lock);
        }

        if (worker->fileHandle == invalidHandle) {
            sub_1404E1360(worker->lock);
            worker->vtbl->stepComplete(worker);
            return 0u;
        }
        sub_1404E1360(worker->lock);
    }
}
