#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

struct ArchiveFileVtbl {
    void* pad0[9];
    i32 (*read)(void* self, void* dst, u64* ioBytes);       // +0x48
    void* pad50[2];
    i32 (*seek)(void* self, std::int64_t* pos, i32 mode);   // +0x60
    void* pad68[4];
    const char* (*getName)(void* self);                     // +0x88
};

struct StaticArchiveIndex {
    u8 pad0[0x18];
    void* archiveFile;
    u8 pad20[0x0C];
    u32 digestLen;
    u8 pad30[8];
    u32 blockSize;
    u8 pad3C[0x0C];
    void* mutex;
    void* pad50;
    const u8* expectedDigests;
};

struct BnlHttpRequest;
struct BnlHttpFetchJob;

struct HttpJobLink {
    u8 pad0[0x10];
    BnlHttpRequest* activeReq;
};

struct BnlHttpFetchJob {
    u8 pad0[0x88];
    HttpJobLink* link;
    void* target;
    u8 pad98[0x818];
    void* validator;
    u8 pad8B8[0x810];
    u64 bytesReceived;
};

struct BnlHttpRequest {
    u8 pad0[0x18];
    u64 requestId;
    u8 pad20[0x160];
    BnlHttpFetchJob* job;
    u8 pad188[0x11];
    u8 cancelled;
};

} // namespace

extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg);                 // 0x1402050D0
extern void tact_md5_init_140364a70(void* ctx);                                                 // 0x140365670
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);                                  // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 val);                               // 0x1403DE810
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);                           // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);                           // 0x1403DEAB0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                         // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                       // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                     // 0x1403DEBD0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                // 0x1404FFE30
extern int MemCmpBytes(const void* a, const void* b, u64 len);                                  // 0x140500C70
extern const char* tact_err_str_1421ccc60(std::uint32_t err);                                   // 0x1421CD860
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len);          // 0x142291B30
extern void tact_md5_final_1422901a0(void* ctx, void* digest);                                  // 0x142290DA0
struct W94lHttpReq;
struct W92HttpFetcher;
extern void w94l_http_fail_142564890(W94lHttpReq* req, u32 reason);                             // 0x142564890
extern void w92_http_fetcher_fail_142566960(W92HttpFetcher* req, i64 reason);                   // 0x142566960
extern void w95g_http_hdr_done_14256acf0(void* req);                                            // 0x14256ACF0

extern void TactArchiveFileGetSize(void* archiveFile, std::int64_t* outSize);                   // 0x142194330
extern void TactHttpCompleteRequest(BnlHttpRequest* req, u8 ok);                                // 0x142566A40
extern void TactHttpAdvanceState(BnlHttpRequest* req, u32 state, std::int64_t extra);           // 0x142566ED0
extern i32 TactHttpValidateResponse(void* validator, u64 totalBytes);                           // 0x14256BDC0
extern void tact_mutex_lock_1404e0d10(void* mutex);                                             // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex);                                           // 0x1404E1940

static void LogArchiveError(
    const char* msg,
    i32 line,
    const char* fileName,
    const char* errText,
    u64 pos,
    u32 blockIdx,
    u32 blockSize,
    bool hasReadLen,
    u64 readLen) {
    char scratch[512]{};
    TactLogBuf log{};
    log.file = "StaticArchiveIndex.cpp";
    log.buf = scratch;
    log.cap = sizeof(scratch);
    log.level = 4;
    log.msg = msg;
    w57b_LogBegin(&log, "StaticArchiveIndex.cpp", line);
    tact_log_str_1403ddda0(&log, fileName);
    tact_log_str_1403ddda0(&log, errText);
    tact_log_i64_1403ddeb0(&log, pos);
    tact_log_u32_1403ddbc0(&log, static_cast<i32>(blockIdx));
    w92b_log_u32_alt_1403de810(&log, blockSize);
    if (hasReadLen) {
        tact_log_i64_1403ddeb0(&log, readLen);
    }
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static const char kHttpFetcherTag[] = "HTTPFetcherImpl.cpp";

// 0x142567430 (795B) - Handle HTTP response completion/chunk notification and validate downloaded byte count
void BnlHttpFetcherOnBodyComplete(BnlHttpRequest* req, i32 errCode, u64 bytesChunk, u64 isEof) {
    char scratch[512]{};
    if (req->cancelled != 0) {
        TactLogBuf log{};
        log.file = kHttpFetcherTag;
        log.buf = scratch;
        log.cap = sizeof(scratch);
        log.level = 1;
        log.msg = "HTTP request cancelled during body complete";
        w57b_LogBegin(&log, kHttpFetcherTag, 0x43A);
        tact_log_i64_1403ddeb0(&log, req->requestId);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        w94l_http_fail_142564890(reinterpret_cast<W94lHttpReq*>(req), 1u);
        return;
    }

    BnlHttpFetchJob* job = req->job;
    if (job == nullptr || job->target == nullptr || job->link->activeReq != req) {
        TactLogBuf log{};
        log.file = kHttpFetcherTag;
        log.buf = scratch;
        log.cap = sizeof(scratch);
        log.level = 1;
        log.msg = "Stale HTTP body completion ignored";
        w57b_LogBegin(&log, kHttpFetcherTag, 0x440);
        tact_log_i64_1403ddeb0(&log, req->requestId);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    if (bytesChunk == 0 && isEof != 0) {
        TactLogBuf log{};
        log.file = kHttpFetcherTag;
        log.buf = scratch;
        log.cap = sizeof(scratch);
        log.level = 1;
        log.msg = "Empty HTTP chunk on EOF";
        w57b_LogBegin(&log, kHttpFetcherTag, 0x446);
        tact_log_i64_1403ddeb0(&log, req->requestId);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        job->bytesReceived += bytesChunk;
        TactHttpAdvanceState(req, 3u, 0);
        return;
    }

    job->bytesReceived += bytesChunk;
    if (errCode != 0) {
        TactHttpAdvanceState(req, 3u, 0);
        return;
    }

    w95g_http_hdr_done_14256acf0(req);
    const i32 status = TactHttpValidateResponse(req->job->validator, req->job->bytesReceived);
    if (status < 0) {
        TactLogBuf log{};
        log.file = kHttpFetcherTag;
        log.buf = scratch;
        log.cap = sizeof(scratch);
        log.level = 3;
        log.msg = "HTTP response validation failed";
        w57b_LogBegin(&log, kHttpFetcherTag, 0x462);
        tact_log_i64_1403ddeb0(&log, req->requestId);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        w92_http_fetcher_fail_142566960(reinterpret_cast<W92HttpFetcher*>(req), 8);
        return;
    }
    if (status == 0) {
        TactHttpCompleteRequest(req, 1u);
        return;
    }
    if (status <= 0) {
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, "Invalid HTTP validation status");
    }
    TactHttpAdvanceState(req, 0u, static_cast<std::int64_t>(status));
}

// 0x1421C84F0 (775B) - Seek, read, and MD5-verify a static archive index block under lock
i32 TactStaticArchiveReadVerifiedBlock(StaticArchiveIndex* self, u32 blockIndex, void* dstBuf) {
    const u32 offset = blockIndex * self->blockSize;
    tact_mutex_lock_1404e0d10(self->mutex);

    auto* vtbl = *reinterpret_cast<ArchiveFileVtbl**>(self->archiveFile);
    std::int64_t seekPos = offset;
    i32 err = vtbl->seek(self->archiveFile, &seekPos, 0);
    if (err != 0) {
        std::int64_t fileSize = -1;
        TactArchiveFileGetSize(self->archiveFile, &fileSize);
        LogArchiveError(
            "Seek failed reading archive index block",
            0x1EB,
            vtbl->getName(self->archiveFile),
            tact_err_str_1421ccc60(static_cast<u32>(err)),
            static_cast<u64>(fileSize),
            blockIndex,
            self->blockSize,
            false,
            0);
        tact_mutex_unlock_1404e0d40(self->mutex);
        return 0x0F;
    }

    u64 bytesRead = self->blockSize;
    err = vtbl->read(self->archiveFile, dstBuf, &bytesRead);
    if (err != 0 || bytesRead != self->blockSize) {
        std::int64_t fileSize = -1;
        TactArchiveFileGetSize(self->archiveFile, &fileSize);
        LogArchiveError(
            "Short read on archive index block",
            0x1FB,
            vtbl->getName(self->archiveFile),
            tact_err_str_1421ccc60(static_cast<u32>(err)),
            static_cast<u64>(fileSize),
            blockIndex,
            self->blockSize,
            true,
            bytesRead);
        tact_mutex_unlock_1404e0d40(self->mutex);
        return 0x0F;
    }

    tact_mutex_unlock_1404e0d40(self->mutex);

    u8 md5Ctx[160]{};
    tact_md5_init_140364a70(md5Ctx);
    tact_md5_update_142290f30(md5Ctx, dstBuf, self->blockSize);
    u8 digest[16]{};
    tact_md5_final_1422901a0(md5Ctx, digest);

    u8 expectedCopy[16]{};
    w92_memmove_1404ffe30(expectedCopy, digest, self->digestLen);
    const u8* expected = self->expectedDigests + (blockIndex * self->digestLen);
    return (MemCmpBytes(expectedCopy, expected, self->digestLen) != 0) ? 0x10 : 0;
}
