#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactKey24 {
    std::uint8_t bytes[16];
    std::uint64_t size;
};

struct TactReadReq {
    std::uint32_t opKind;
    TactKey24 eKey;
    std::uint8_t pad1C[4];
    void* dataPtr;
    std::uint64_t dataLen;
    std::uint64_t offset;
    void* outBuf;
    std::uint64_t pad40;
    std::uint32_t flags;
    std::uint32_t pad4C;
    void* decoderSlot;
};

struct TactReadResult {
    std::int32_t status;
    std::uint32_t pad04;
    std::uint64_t bytesRead;
};

struct TactFileVtbl {
    void* pad[3];
    void (__fastcall* read)(void* self, TactReadResult* out, const TactReadReq* req);
};

struct TactFileObj {
    TactFileVtbl* vtbl;
};

struct TactEncodingTableObj {
    void* pad0;
    TactFileObj* file;
    TactKey24 eKey;
    std::uint8_t pad28[0x18];
    std::uint32_t flags;
    std::uint8_t pad44[0xDC];
    void* rawData;
    std::uint64_t rawSize;
    std::uint8_t pad130[0x40];
    std::uint8_t* textBuf;
};

struct TactLockGuard {
    void* lockObj;
    std::uint8_t locked;
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14020AE60
void blz_free_sized_14020a260(void* ptr, std::size_t size);
// 0x14020B000
void blz_free_14020a400(void* ptr);
// 0x1403DEAB0
TactLogBuf* tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x1404E1940
void tact_mutex_unlock_1404e0d40(void* mutex);
// 0x142167C90
void w45a_TactDestroyDecoderSlot(void* slot);
// 0x14217B970
void* w45a_TactAcquireDecoderSlot(void* tbl, void** outSlot, void** outLock);
// 0x1421886A0
TactLogBuf* w45a_TactLogSpan(void* ctx, const void* span);
// 0x1421CDE50
void* w57b_LogTactErr(void* buf, std::uint32_t err);
}

// 0x14217D8D0 (706B) - TactEncodingTableLoadText
extern "C" std::int32_t __fastcall TactEncodingTableLoadText(TactEncodingTableObj* table) {
    void* decoderSlot = nullptr;
    TactLockGuard guard{};
    const std::uint32_t tagHash = fnv1a_tag("e file");

    std::uint8_t* newBuf = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020a0e0(table->rawSize + 1, 11, "re file", tagHash, 0x703));
    std::uint8_t* oldBuf = table->textBuf;
    table->textBuf = newBuf;
    if (oldBuf != nullptr) {
        blz_free_14020a400(oldBuf);
        newBuf = table->textBuf;
    }
    newBuf[table->rawSize] = 0;

    TactReadReq req{};
    req.opKind = 4;
    std::memcpy(req.eKey.bytes, table->eKey.bytes, sizeof(req.eKey.bytes));
    req.eKey.size = table->eKey.size;
    req.dataPtr = table->rawData;
    req.dataLen = table->rawSize;
    req.offset = 0;
    req.outBuf = table->textBuf;
    req.flags = table->flags | (1u << 11);
    req.decoderSlot = w45a_TactAcquireDecoderSlot(table, &decoderSlot, reinterpret_cast<void**>(&guard));

    TactReadResult res{};
    table->file->vtbl->read(table->file, &res, &req);

    std::int32_t retCode = res.status;
    if (res.status == 0x10 || res.status == -1) {
        TactLogBuf log{};
        log.domain = "delete_nonresident";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "re file";
        w57b_LogBegin(&log, "re file", 0x710);
        TactLogBuf* s = w45a_TactLogSpan(&log, &req.dataPtr);
        w57b_LogTactErr(s, static_cast<std::uint32_t>(res.status));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    } else if (res.status != 0 || res.bytesRead != table->rawSize) {
        TactLogBuf log{};
        log.domain = "delete_nonresident";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "re file";
        w57b_LogBegin(&log, "re file", 0x716);
        TactLogBuf* s = w45a_TactLogSpan(&log, &req.dataPtr);
        s = tact_log_i64_1403ddeb0(s, res.bytesRead);
        s = tact_log_i64_1403ddeb0(s, table->rawSize);
        w57b_LogTactErr(s, static_cast<std::uint32_t>(res.status));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        retCode = 1;
    }

    if (guard.locked != 0) {
        tact_mutex_unlock_1404e0d40(guard.lockObj);
    }
    if (decoderSlot != nullptr) {
        w45a_TactDestroyDecoderSlot(decoderSlot);
        blz_free_sized_14020a260(decoderSlot, 0x30);
    }
    return retCode;
}
