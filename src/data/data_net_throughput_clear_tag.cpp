#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct ThroughputTagEntry {
    std::uint64_t limit;
    std::uint64_t bytesWindow;
    std::uint64_t bytesTotal;
    std::uint64_t windowStart;
    std::uint64_t lastTick;
    std::uint64_t pendingBytes;
    std::uint8_t pad30[0x10];
    std::uint64_t activeCount;
    std::uint8_t pad48[0x68];
    std::uint8_t pulseEvent[8];
};

struct ThroughputSocketNetwork {
    std::uint8_t pad0[0x48];
    std::uint8_t mutex[8];
    std::uint8_t pad50[0x28];
    std::uint8_t tagMap[8];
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
// 0x1403DE7C0
TactLogBuf* tact_log_u32_1403ddbc0(void* buf, std::int32_t v);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x1404E1910
void tact_mutex_lock_1404e0d10(void* mutex);
// 0x1404E1940
void tact_mutex_unlock_1404e0d40(void* mutex);
// 0x1404F2330
void tp_event_pulse_1404f1730(void* ev);
// 0x14257B280
std::uint8_t* w93e_sock_tag_14257b280(void* map, void* key);
}

// 0x14257B9E0 (251B) - NetThroughputClearTagLimit
extern "C" void __fastcall NetThroughputClearTagLimit(ThroughputSocketNetwork* net, std::int32_t tag) {
    std::int32_t key = tag;
    tact_mutex_lock_1404e0d10(net->mutex);

    TactLogBuf log{};
    log.domain = "ThroughputSocketNetworkImpl";
    log.text = log.inlineBuf;
    log.capacity = sizeof(log.inlineBuf);
    log.severity = 0;
    log.file = "ThroughputSocketNetworkImpl.cpp";
    w57b_LogBegin(&log, "ThroughputSocketNetworkImpl.cpp", 0x2EC);
    tact_log_u32_1403ddbc0(&log, key);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    ThroughputTagEntry* entry = reinterpret_cast<ThroughputTagEntry*>(w93e_sock_tag_14257b280(net->tagMap, &key));
    entry->limit = ~0ULL;
    entry->bytesWindow = 0;
    entry->bytesTotal = 0;
    entry->windowStart = 0;
    entry->lastTick = 0;
    entry->pendingBytes = 0;
    entry->activeCount = 0;
    tp_event_pulse_1404f1730(entry->pulseEvent);
    tact_mutex_unlock_1404e0d40(net->mutex);
}
