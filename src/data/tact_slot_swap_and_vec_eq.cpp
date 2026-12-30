#include "wow/data.h"
#include <atomic>
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactSlotRecord {
    std::uint32_t key_hi;           // +0x00
    std::uint32_t key_lo;           // +0x04
    std::uint8_t payload[0x48];     // +0x08..+0x4F
    std::int64_t* target_ref;       // +0x50 (64 + 16 = 80)
    std::uint64_t pad58;            // +0x58
    std::atomic<std::int64_t> state;// +0x60 (96)
    std::uint64_t pad68;            // +0x68
};
static_assert(sizeof(TactSlotRecord) == 112, "TactSlotRecord size mismatch");
static_assert(offsetof(TactSlotRecord, target_ref) == 0x50, "TactSlotRecord::target_ref offset");
static_assert(offsetof(TactSlotRecord, state) == 0x60, "TactSlotRecord::state offset");

struct TactStringSlice {
    const char* data;               // +0x00
    std::uint64_t size;             // +0x08
    std::uint8_t pad10[0x18];       // +0x10..+0x27
};
static_assert(sizeof(TactStringSlice) == 40, "TactStringSlice size mismatch");

struct TactStringSliceVec {
    const TactStringSlice* items;   // +0x00
    std::int64_t count;             // +0x08
};

using TactSlotReleaseFn = void (*)(std::atomic<std::int64_t>*);

// 0x142186EB4 (1004B) - TactSwapSlotRanges
TactSlotRecord* tact_swap_slot_ranges(TactSlotRecord* first1, TactSlotRecord* last1,
                                      TactSlotRecord* first2, TactSlotReleaseFn release_fn) {
    while (first1 != last1) {
        TactSlotRecord tmp{};
        tmp.key_hi = first1->key_hi;
        tmp.key_lo = first1->key_lo;
        std::memcpy(tmp.payload, first1->payload, sizeof(tmp.payload));
        tmp.target_ref = first1->target_ref;
        std::int64_t st1 = first1->state.load(std::memory_order_relaxed);
        tmp.state.store(st1, std::memory_order_relaxed);

        first1->key_hi = first2->key_hi;
        first1->key_lo = first2->key_lo;
        std::memcpy(first1->payload, first2->payload, sizeof(first1->payload));
        first1->target_ref = first2->target_ref;
        if (first1->target_ref != nullptr) {
            first1->state.store(*first1->target_ref, std::memory_order_seq_cst);
            first1->target_ref = reinterpret_cast<std::int64_t*>(&first1->state);
        }

        first2->key_hi = tmp.key_hi;
        first2->key_lo = tmp.key_lo;
        std::memcpy(first2->payload, tmp.payload, sizeof(first2->payload));
        first2->target_ref = tmp.target_ref;
        if (first2->target_ref != nullptr) {
            first2->state.store(*first2->target_ref, std::memory_order_seq_cst);
            first2->target_ref = reinterpret_cast<std::int64_t*>(&first2->state);
        }

        tmp.state.store(0, std::memory_order_seq_cst);
        release_fn(&tmp.state);
        ++first1;
        ++first2;
    }
    return first2;
}

// 0x142138310 (909B) - TactStringSliceVecEquals
bool tact_string_slice_vec_equals(const TactStringSliceVec* a, const TactStringSliceVec* b) {
    if (a->count != b->count) {
        return false;
    }
    for (std::int64_t i = 0; i < a->count; ++i) {
        const TactStringSlice& sa = a->items[i];
        const TactStringSlice& sb = b->items[i];
        std::uint64_t n = (sa.size < sb.size) ? sa.size : sb.size;
        if ((n != 0 && std::memcmp(sa.data, sb.data, static_cast<std::size_t>(n)) != 0)
            || static_cast<std::uint32_t>(sa.size) != static_cast<std::uint32_t>(sb.size)) {
            return false;
        }
    }
    return true;
}

} // namespace

} // namespace wow::data
