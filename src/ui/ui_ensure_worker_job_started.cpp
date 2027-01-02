#include "wow/ui.h"

// 0x143246890
extern void* g_jobScheduler_143246890;

// 0x1414C0CD0
extern "C" bool sub_1414C0CD0(uint32_t threadId);
// 0x1414C0CA0
extern "C" void sub_1414C0CA0(uint32_t threadId);
// 0x1408A96D0
extern "C" void* sub_1408A96D0(uint32_t a, uint32_t b, void* owner, uint32_t c,
                               void* cb0, void* cb1, void* cb2, void* cb3, void* cb4);
// 0x1408A8750
extern "C" void sub_1408A8750(uint32_t a, uint32_t b, void* cb);
// 0x1408A9E40
extern "C" void sub_1408A9E40(void* job);
// 0x141B49BD0
extern "C" void sub_141B49BD0();
// 0x141B49CC0
extern "C" void sub_141B49CC0();
// 0x141B49C60
extern "C" void sub_141B49C60();
// 0x141B49C30
extern "C" void sub_141B49C30();
// 0x141B48AE0
extern "C" void sub_141B48AE0();

namespace {

struct WorkerHost {
    uint8_t pad00[0x70];
    uint32_t threadId;
    uint8_t pad74[0x11];
    uint8_t stateFlags;
    uint8_t pad86[0x35A];
    void* job;
};

} // namespace

// 0x141b48fc0 (211B) - ui_ensure_worker_job_started
extern "C" bool sub_141B48FC0(void* rawHost) {
    auto* host = static_cast<WorkerHost*>(rawHost);
    uint32_t tid = host->threadId;
    if (sub_1414C0CD0(tid)) {
        sub_1414C0CA0(tid);
        return true;
    }

    void* job = sub_1408A96D0(
        tid, 1u, host, 0,
        reinterpret_cast<void*>(&sub_141B49BD0),
        nullptr,
        reinterpret_cast<void*>(&sub_141B49CC0),
        reinterpret_cast<void*>(&sub_141B49C60),
        reinterpret_cast<void*>(&sub_141B49C30));
    host->job = job;

    if (g_jobScheduler_143246890 != nullptr) {
        sub_1408A8750(0, 0, reinterpret_cast<void*>(&sub_141B48AE0));
    }
    sub_1408A9E40(job);
    if (g_jobScheduler_143246890 != nullptr) {
        sub_1408A8750(0, 0, nullptr);
    }

    if ((host->stateFlags & 4u) == 0) {
        sub_1414C0CA0(tid);
        return true;
    }
    return false;
}
