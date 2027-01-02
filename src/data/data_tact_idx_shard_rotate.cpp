#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactIdxShardMgr {
    std::uint8_t pad0[0x08];
    void* buckets[16];
    const char* baseDir;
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

} // namespace

extern "C" {
// 0x1403DE0D0
std::int32_t tact_file_rename_1403dd4d0(const char* oldPath, const char* newPath);
// 0x1403DE7C0
TactLogBuf* tact_log_u32_1403ddbc0(void* buf, std::int32_t value);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x140500610
void w93_memset_140500610(void* dst, std::int32_t val, std::size_t n);
// 0x142156F90
std::uint32_t tact_bucket_open_142156390(void* bucket, void* fn, std::uint32_t seq);
// 0x142157090
std::uint32_t tact_bucket_flush_142156490(void* bucket, void* fn, void* ctx);
// 0x142157180
void tact_bucket_close_142156580(void* bucket, void* fn);
// 0x14215E190
void tact_bucket_open_cb_14215e190();
// 0x14215F0A0
void tact_bucket_flush_cb_14215f0a0();
// 0x14215FE80
void tact_format_idx_path_14215f280(char* dst, std::uint32_t cap, const char* dir,
                                    std::uint32_t bucket, std::uint32_t seq, std::int32_t flag);
// 0x142160440
void tact_bucket_close_cb_142160440();
}

// 0x14215BD60 (537B) - TactIdxShardRotate
extern "C" bool __fastcall TactIdxShardRotate(TactIdxShardMgr* mgr,
                                              std::uint32_t shardIdx,
                                              std::uint32_t* targetSeqs,
                                              std::uint32_t* currentSeqs) {
    TactLogBuf log{};
    log.domain = "MultiProcessIndex";
    log.text = log.inlineBuf;
    log.capacity = sizeof(log.inlineBuf);
    log.severity = 3;
    log.file = "ContainerLRU.cpp";
    w57b_LogBegin(&log, "ContainerLRU.cpp", 0x1C8);
    TactLogBuf* s = tact_log_u32_1403ddbc0(&log, static_cast<std::int32_t>(targetSeqs[shardIdx]));
    tact_log_u32_1403ddbc0(s, static_cast<std::int32_t>(shardIdx));
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    char oldPath[0x104];
    char newPath[0x104];
    w93_memset_140500610(oldPath, 0, sizeof(oldPath));
    w93_memset_140500610(newPath, 0, sizeof(newPath));

    tact_format_idx_path_14215f280(oldPath, sizeof(oldPath), mgr->baseDir, shardIdx, currentSeqs[shardIdx], 0);
    const std::uint32_t nextSeq = targetSeqs[shardIdx] + 1u;
    currentSeqs[shardIdx] = nextSeq;
    tact_format_idx_path_14215f280(newPath, sizeof(newPath), mgr->baseDir, shardIdx, nextSeq, 0);

    void* bucket = mgr->buckets[shardIdx];
    tact_bucket_close_142156580(bucket, reinterpret_cast<void*>(&tact_bucket_close_cb_142160440));
    if (tact_file_rename_1403dd4d0(oldPath, newPath) != -1 &&
        tact_bucket_open_142156390(bucket, reinterpret_cast<void*>(&tact_bucket_open_cb_14215e190), currentSeqs[shardIdx]) == 0 &&
        tact_bucket_flush_142156490(bucket, reinterpret_cast<void*>(&tact_bucket_flush_cb_14215f0a0), &targetSeqs[shardIdx]) == 0) {
        return true;
    }

    TactLogBuf errLog{};
    errLog.domain = "MultiProcessIndex";
    errLog.text = errLog.inlineBuf;
    errLog.capacity = sizeof(errLog.inlineBuf);
    errLog.severity = 4;
    errLog.file = "ContainerLRU.cpp";
    w57b_LogBegin(&errLog, "ContainerLRU.cpp", 0x1DE);
    w57b_LogEnd(&errLog);
    w57b_LogFlush(&errLog);
    return false;
}
