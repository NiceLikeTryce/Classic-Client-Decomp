// Wave 70 render/game clean bosses: gxDx12Backend::RtPipeline move-assign & handle slot dispatch.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct RtSmallVec70 {
    void*        data;
    u64          count;
    std::int64_t capBits;
    u8           inlineBuf[48];
};
static_assert(sizeof(RtSmallVec70) == 72, "RtSmallVec70 size mismatch");

struct RtPipelineState70 {
    void*        dxObject;       // +0
    u8           hitGroups[40];  // +8..+47 (capBits at +24)
    u8           blobMid[64];    // +48..+111
    u8           ids[88];        // +112..+199 (capBits at +128)
    u8           rootTables[40]; // +200..+239 (capBits at +216)
    u32          cfg[4];         // +240..+255
    u8           map256[232];    // +256..+487
    void*        rayPipeData;    // +488
    u64          rayPipeCount;   // +496
    std::int64_t rayPipeCapBits; // +504
};
static_assert(offsetof(RtPipelineState70, hitGroups) == 8, "hitGroups mismatch");
static_assert(offsetof(RtPipelineState70, ids) == 112, "ids mismatch");
static_assert(offsetof(RtPipelineState70, rootTables) == 200, "rootTables mismatch");
static_assert(offsetof(RtPipelineState70, map256) == 256, "map256 mismatch");
static_assert(offsetof(RtPipelineState70, rayPipeData) == 488, "rayPipeData mismatch");
static_assert(offsetof(RtPipelineState70, rayPipeCount) == 496, "rayPipeCount mismatch");
static_assert(offsetof(RtPipelineState70, rayPipeCapBits) == 504, "rayPipeCapBits mismatch");

struct SlotEntry70 {
    u32 id;
    u8  pad04[404];
    u16 gen;
    u8  pad19A[38];
};
static_assert(sizeof(SlotEntry70) == 448, "SlotEntry70 size mismatch");
static_assert(offsetof(SlotEntry70, gen) == 408, "gen mismatch");

struct SlotBucket70 {
    u8           pad00[1528];
    SlotEntry70* entries;        // +1528
    u8           pad600[4];
    i32          capacity;       // +1540
};
static_assert(offsetof(SlotBucket70, entries) == 1528, "entries mismatch");
static_assert(offsetof(SlotBucket70, capacity) == 1540, "capacity mismatch");

extern "C" {
    void w70r_free(void* ptr, const char* tag, std::int64_t line);
    void w70r_copy_hit_groups(void* dst, void* src);
    void w70r_copy_ids(void* dst, void* src);
    void w70r_copy_root_tbl(void* dst, void* src);
    void w70r_clear_map(void* map);
    void w70r_copy_map(void* dst, void* src);
    void w70r_destroy_ray_pipes(void* begin, void* end, u8 dummy);
    void w70r_copy_ray_pipes(void* dst, void* src);
    extern SlotBucket70** g_w70r_slot_table;
    void* w70r_slot_dispatch(SlotEntry70* entry, SlotBucket70* bucket, u8 flag);

// 0x14046AC50 (2623B) gxDx12Backend::RtPipeline move-assignment operator
RtPipelineState70* __fastcall RtPipelineMoveAssign70(RtPipelineState70* dst, RtPipelineState70* src) {
    u8 sentinel = 0;
    void* newObj = nullptr;
    if (&sentinel != reinterpret_cast<u8*>(src)) {
        newObj = src->dxObject;
        src->dxObject = nullptr;
    }
    void* oldObj = dst->dxObject;
    dst->dxObject = newObj;
    if (oldObj) {
        void** vtbl = *reinterpret_cast<void***>(oldObj);
        reinterpret_cast<void (__fastcall*)(void*)>(vtbl[2])(oldObj);
    }
    if (dst->hitGroups != src->hitGroups) {
        std::int64_t* cap = reinterpret_cast<std::int64_t*>(dst->hitGroups + 16);
        void** data = reinterpret_cast<void**>(dst->hitGroups);
        if (*cap >= 0) {
            w70r_free(*data, "HitGroup", -6);
            *data = nullptr;
        }
        w70r_copy_hit_groups(dst->hitGroups, src->hitGroups);
    }
    std::memcpy(dst->blobMid, src->blobMid, sizeof(dst->blobMid));
    if (dst->ids != src->ids) {
        std::int64_t* cap = reinterpret_cast<std::int64_t*>(dst->ids + 16);
        void** data = reinterpret_cast<void**>(dst->ids);
        if (*cap >= 0) {
            w70r_free(*data, ".I", -6);
            *data = nullptr;
        }
        w70r_copy_ids(dst->ids, src->ids);
    }
    if (dst->rootTables != src->rootTables) {
        std::int64_t* cap = reinterpret_cast<std::int64_t*>(dst->rootTables + 16);
        void** data = reinterpret_cast<void**>(dst->rootTables);
        if (*cap >= 0) {
            w70r_free(*data, "RootDescriptorTable", -6);
            *data = nullptr;
        }
        w70r_copy_root_tbl(dst->rootTables, src->rootTables);
    }
    std::memcpy(dst->cfg, src->cfg, sizeof(dst->cfg));
    if (dst->map256 != src->map256) {
        w70r_clear_map(dst->map256);
        w70r_copy_map(dst->map256, src->map256);
    }
    if (&dst->rayPipeData != &src->rayPipeData) {
        u8* begin = static_cast<u8*>(dst->rayPipeData);
        w70r_destroy_ray_pipes(begin, begin + 248 * dst->rayPipeCount, sentinel);
        if (dst->rayPipeCapBits >= 0) {
            w70r_free(dst->rayPipeData, "RayPipeline", -6);
            dst->rayPipeData = nullptr;
        }
        w70r_copy_ray_pipes(&dst->rayPipeData, &src->rayPipeData);
    }
    return dst;
}

// 0x1423DB2F0 (2612B) handle table lookup with generation check and dispatch
void* __fastcall SlotHandleDispatch70(u64 handle, u8 flag) {
    const u32 bucketIdx = static_cast<u32>((handle >> 48) & 0xFFFFu);
    if (bucketIdx >= 0x400u)
        return nullptr;
    SlotBucket70* bucket = g_w70r_slot_table[bucketIdx];
    if (!bucket)
        return nullptr;
    const i32 slotIdx = static_cast<i32>(handle & 0xFFFFFFFFu);
    if (slotIdx < 0 || slotIdx >= bucket->capacity)
        return nullptr;
    SlotEntry70* entry = &bucket->entries[slotIdx];
    if (entry->id != static_cast<u32>(slotIdx))
        return nullptr;
    const u16 gen = static_cast<u16>((handle >> 32) & 0xFFFFu);
    if (entry->gen != gen)
        return nullptr;
    return w70r_slot_dispatch(entry, bucket, flag);
}

} // extern "C"

} // namespace wow
