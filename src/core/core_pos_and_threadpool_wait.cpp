#include "wow/core.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct PositionerCtx {
    std::uint32_t pad00;
    std::uint32_t err_flags;
    std::uint8_t pad08[0x38];
    std::uint64_t target_unit;
    float override_scale;
};

struct ThreadWaiter {
    std::uint32_t status;
    std::uint32_t pad04;
    std::uint8_t lock[8];
    std::uint8_t cond[8];
    std::uint8_t active;
    std::uint8_t pad19[3];
    std::uint32_t tag;
    ThreadWaiter* next;
    ThreadWaiter* prev;
};

struct SMemSmallSlot {
    std::uint32_t tag;
    std::uint32_t pad04;
    void* ptr;
};

struct SMemChainNode {
    SMemChainNode* next;
    std::uint64_t pad08;
    void* ptr;
};

extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern float pos_vehicle_scale_1413231c0(void* obj, float override_scale, std::uint64_t ref_unit); // 0x1413231C0
extern u8 w96e_pos_guid_res_141295f30(const u8* guid, i32 a, void** out, i32 b, u8 c); // 0x141295F30
extern u8 w57e_GetUnitScale(u64 unit, float* outScale); // 0x141A56E40
extern float w57e_GetUnitHeightMul(u64 unit); // 0x141A57190
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void gx_cond_init_1404f1740(void* cond); // 0x1404F2340
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

namespace {

std::uint8_t g_tp_mutex[0x28]{};
ThreadWaiter g_tp_wait_sentinel{};

std::uint64_t g_smem_slot_count = 0;
SMemSmallSlot* g_smem_slots = nullptr;
std::uint64_t g_smem_bucket_count = 0;
SMemChainNode** g_smem_buckets = nullptr;
std::uint64_t g_smem_total = 0;
std::uint32_t g_smem_state = 0;

std::uint32_t fnv1a_c(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x1409CC230 (325B) - Compute relative scale between a positioned object and target unit
bool PositionerComputeScale(
    PositionerCtx* self,
    float* out_scale,
    const std::uint64_t* guid,
    float time_sec,
    std::uint32_t err_bit) {
    *out_scale = 1.0f;
    const std::uint8_t kind = static_cast<std::uint8_t>(guid[1] >> 0x3A);
    if (kind == 0x0D) {
        void* obj = w90_taxi_lookup_141484770(guid, 0x200, "Positioner.cpp", 0x145D);
        if (obj == nullptr) {
            self->err_flags |= err_bit;
            return false;
        }
        *out_scale = pos_vehicle_scale_1413231c0(obj, self->override_scale, self->target_unit);
        return true;
    }

    void* unit_ptr = nullptr;
    if (w96e_pos_guid_res_141295f30(reinterpret_cast<const u8*>(guid), 0, &unit_ptr, 0, 0) == 0) {
        self->err_flags |= err_bit;
        return false;
    }
    const std::uint64_t unit = reinterpret_cast<std::uint64_t>(unit_ptr);
    if (unit == 0) {
        return true;
    }

    bool ok = w57e_GetUnitScale(unit, out_scale) != 0;
    *out_scale *= w57e_GetUnitHeightMul(unit);
    constexpr float kMinScale = 0.0001f;
    if (self->override_scale >= kMinScale) {
        *out_scale /= self->override_scale;
        return ok;
    }
    if (self->target_unit != 0) {
        float target_scale = 1.0f;
        ok = ok && (w57e_GetUnitScale(self->target_unit, &target_scale) != 0);
        if (target_scale >= kMinScale) {
            *out_scale /= target_scale;
        }
    }
    (void)time_sec;
    return ok;
}

// 0x1414BCFC0 (263B) - Recycle an inactive thread-pool waiter node or allocate a new one
ThreadWaiter* ThreadPoolAllocWaiter(std::uint32_t tag) {
    tact_mutex_lock_1404e0d10(g_tp_mutex);
    for (ThreadWaiter* cur = g_tp_wait_sentinel.next; cur != &g_tp_wait_sentinel; cur = cur->next) {
        if (cur->active != 0) {
            if (cur->next != nullptr) {
                cur->prev->next = cur->next;
                cur->next->prev = cur->prev;
            }
            cur->next = nullptr;
            cur->prev = nullptr;
            cur->tag = tag;
            tact_mutex_unlock_1404e0d40(g_tp_mutex);
            return cur;
        }
    }

    const char* kFile = "ThreadPool.cpp";
    auto* node = static_cast<ThreadWaiter*>(
        w57a_AllocTagged(sizeof(ThreadWaiter), 1, kFile, fnv1a_c(kFile), 0x206, 0));
    node->status = 0;
    tact_lock_init_1404e0d20(node->lock);
    gx_cond_init_1404f1740(node->cond);
    node->active = 1;
    node->tag = tag;
    node->next = nullptr;
    node->prev = nullptr;
    tact_mutex_unlock_1404e0d40(g_tp_mutex);
    return node;
}

// 0x1403EF940 (309B) - Free tracked SMem slots and bucket chains and mark tracker reset
void SMemTrackerReset() {
    for (std::uint64_t i = 0; i < g_smem_slot_count; ++i) {
        SMemSmallSlot& slot = g_smem_slots[i];
        if (slot.tag + 1u > 1u && slot.ptr != nullptr) {
            w57a_SMemFree(slot.ptr, "SMemNew.h", 0xA8);
        }
        slot.tag = 0;
    }

    g_smem_slot_count = 0;
    if (g_smem_buckets != nullptr) {
        for (std::uint64_t i = 0; i < g_smem_bucket_count; ++i) {
            SMemChainNode* cur = g_smem_buckets[i];
            while (cur != nullptr) {
                SMemChainNode* next = cur->next;
                if (cur->ptr != nullptr) {
                    w57a_SMemFree(cur->ptr, "SMemNew.h", 0xA8);
                }
                w57a_SMemFree(cur, "SMemNew.h", -6);
                cur = next;
            }
            g_smem_buckets[i] = nullptr;
        }
    }
    g_smem_bucket_count = 0;
    g_smem_total = 0;
    g_smem_state = 4;
}

} // namespace wow
