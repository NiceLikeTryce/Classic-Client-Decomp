#include "wow/data.h"
#include <atomic>
#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

struct BnlSharedResult {
    bool is_ok;
    u8 pad01[7];
    void* value;
    std::atomic<i32>* ref_block;
};
static_assert(sizeof(BnlSharedResult) == 0x18, "BnlSharedResult must be 24 bytes");

} // namespace

// 0x142267FD0 (1007B)
BnlSharedResult* bnl_shared_ptr_make_result(
    BnlSharedResult* out,
    u32 error_code,
    void* created_obj,
    std::atomic<i32>* ref_block) noexcept {
    if (!out) {
        return nullptr;
    }
    if (error_code != 0) {
        out->is_ok = false;
        out->value = nullptr;
        out->ref_block = nullptr;
        return out;
    }
    out->is_ok = true;
    out->value = created_obj;
    out->ref_block = ref_block;
    if (ref_block) {
        i32 cur = ref_block->load(std::memory_order_relaxed);
        while (cur != 0) {
            if (ref_block->compare_exchange_weak(cur, cur + 1, std::memory_order_acq_rel, std::memory_order_relaxed)) {
                return out;
            }
        }
        out->value = nullptr;
    }
    return out;
}

} // namespace wow
