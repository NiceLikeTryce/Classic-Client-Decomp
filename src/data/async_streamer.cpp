// Build-Packages/tact_streaming/1.18.1.18/source/AsyncStreamer.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"
#include <atomic>
#include <intrin.h>

namespace wow {

extern "C" void tact_smem_free_14020BD90(void* p, const char* file, int line, int flags);
extern const char kAsyncStreamerFile[];

struct TactCallbackVObj {
    virtual void destroy(int flags) noexcept = 0;
};

struct TactFnCallback {
    uintptr_t tag;
    __forceinline bool is_heap() const noexcept { return (tag & 1) != 0; }
    __forceinline TactCallbackVObj* ptr() noexcept {
        return is_heap()
            ? reinterpret_cast<TactCallbackVObj*>(tag & ~1ULL)
            : reinterpret_cast<TactCallbackVObj*>(&tag);
    }
    __forceinline void reset() noexcept {
        TactCallbackVObj* cb = ptr();
        if (cb) {
            cb->destroy(0);
            if (is_heap()) {
                tact_smem_free_14020BD90(reinterpret_cast<void*>(tag & ~1ULL), nullptr, -6, 0);
            }
            tag = 1;
        }
    }
};

TactAsyncRequest::~TactAsyncRequest() noexcept {
    reinterpret_cast<TactFnCallback*>(&callback_tag)->reset();
    if (buf_cap >= 0) {
        tact_smem_free_14020BD90(buf_ptr, kAsyncStreamerFile, -6, 0);
    }
    TactRefControlBlock* ctrl = owner_ctrl;
    if (ctrl) {
        if (_InterlockedExchangeAdd(&ctrl->strong_refs, -1) == 1) {
            ctrl->destroy_object();
            if (reinterpret_cast<std::atomic<long>*>(&ctrl->weak_refs)->fetch_sub(1) - 1 == 0) {
                ctrl->delete_this();
            }
        }
    }
}

} // namespace wow
