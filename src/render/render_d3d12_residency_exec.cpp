// Engine/Source/Gx/src/D3d12/d3dx12Residency.h
// Rebuilt 1-to-1 from 0x14043A460 (2,554B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

static inline u32 fnv1a_res_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct ResidencyListNode {
    ResidencyListNode* next; // +0x00
    ResidencyListNode* prev; // +0x08
};

struct ResidencyManagedObj {
    u32 status;                 // +0x00 (0=resident, 1=evicted)
    u32 pad04;
    void* pageable;             // +0x08
    u64 sizeBytes;              // +0x10
    u64 lastFenceVal;           // +0x18
    u64 lastUsedTimestamp;      // +0x20
    u32 pad28[2];
    ResidencyListNode lruNode;  // +0x30
};

struct ResidencyLru {
    ResidencyListNode residentHead; // +0x00
    ResidencyListNode evictedHead;  // +0x10
    i32 residentCount;              // +0x20
    i32 evictedCount;               // +0x24
    u64 residentBytes;              // +0x28
};

struct ResidencySetStorage {
    void* pad00;
    ResidencyManagedObj** items; // +0x08
    u32 pad10;
    i32 count;                   // +0x14
};

struct ResidencyExecSet {
    u64 fenceValue;               // +0x00
    ResidencySetStorage* storage; // +0x08
    u64 completionTag;            // +0x10
};

struct ResidencyFencePair {
    struct FenceObj {
        void** vtable; // [0x40] getCompleted, [0x48] setEvent
    }** fence;         // +0x00
    u64 targetValue;   // +0x08
};

struct ResidencySyncEntry {
    u8 pad00[0x08];
    u32 fenceCount;            // +0x08
    u32 pad0C;
    ResidencyListNode node;    // +0x10
    ResidencyFencePair pairs[1]; // +0x20
};

struct VideoMemBudget {
    u64 budgetBytes;              // +0x00
    u64 currentUsageBytes;        // +0x08
    u64 availableForReservation;  // +0x10
    u64 currentReservation;       // +0x18
};

struct ResidencyQueueVtbl {
    void* pad00[0x0A];
    void (*signalFence)(void* self, u64 value); // +0x50
};

struct ResidencyDeviceVtbl {
    void* pad00[0x22];
    i32 (*makeResident)(void* self, u32 count, void** objects); // +0x110
    i32 (*evict)(void* self, u32 count, void** objects);        // +0x118
};

struct ResidencyDevice3Vtbl {
    void* pad00[0x32];
    i32 (*enqueueMakeResident)(void* self, u32 flags, u32 count, void** objects, void* fence, u64 value); // +0x190
};

struct ResidencyAdapterVtbl {
    void* pad00[3];
    void (*queryBudget)(void* self, u32 nodeIndex, u32 segment, VideoMemBudget* out); // +0x18
};

struct ResidencyAdapter3Vtbl {
    void* pad00[14];
    void (*queryBudget3)(void* self, u32 nodeIndex, u32 segment, VideoMemBudget* out); // +0x70
};

struct ResidencyManager {
    u8 pad00[0x20];
    u8 syncLock[0x28];                // +0x20
    u8 pad48[0x30];
    void* fencePtr;                   // +0x78
    u64 fenceCounter;                 // +0x80
    u8 pad88[0x10];
    ResidencyListNode syncListHead;   // +0x98
    u8 padA8[0x08];
    void* syncEventHandle;            // +0xB0
    u8 padB8[0x08];
    void* d3dDevice;                  // +0xC0
    void* d3dDevice3;                 // +0xC8
    void* dxgiAdapter;                // +0xD0
    u32 nodeIndex;                    // +0xD8
    u32 padDC;
    void* dxgiAdapter3;               // +0xE0
    ResidencyLru lru;                 // +0xE8
    u8 pad118[0x58];
    u64 minEvictAge;                  // +0x170
    u8 pad178[0x08];
    u64 maxEvictAge;                  // +0x180
    float evictBudgetRatio;           // +0x188
};

extern "C" void* d3d12_get_gpu_sync_14042d4d0(ResidencyManager* mgr); // 0x14042D4D0
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void win_query_perf_counter_1425d17d8(u64* out); // 0x1425D17D8
extern "C" void CoreWinEnterCS(void* cs); // 0x1425D1128
extern "C" void CoreWinLeaveCS(void* cs); // 0x1425D1130
extern "C" u32 win_wait_single_obj_1425d1190(void* handle, u32 timeoutMs); // 0x1425D1190

static inline void list_unlink(ResidencyListNode* node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
}

static inline void list_push_tail(ResidencyListNode* head, ResidencyListNode* node) {
    node->next = head;
    node->prev = head->prev;
    head->prev->next = node;
    head->prev = node;
}

static inline void query_mem_budget(ResidencyManager* mgr, u32 segment, VideoMemBudget* out) {
    *out = VideoMemBudget{};
    if (mgr->dxgiAdapter3 != nullptr) {
        auto* vt = *reinterpret_cast<const ResidencyAdapter3Vtbl**>(mgr->dxgiAdapter3);
        vt->queryBudget3(mgr->dxgiAdapter3, mgr->nodeIndex, segment, out);
    } else {
        auto* vt = *reinterpret_cast<const ResidencyAdapterVtbl**>(mgr->dxgiAdapter);
        vt->queryBudget(mgr->dxgiAdapter, mgr->nodeIndex, segment, out);
    }
}

static inline i32 submit_make_resident(ResidencyManager* mgr, u32 count, void** objects) {
    if (mgr->d3dDevice3 != nullptr) {
        auto* vt = *reinterpret_cast<const ResidencyDevice3Vtbl**>(mgr->d3dDevice3);
        i32 hr = vt->enqueueMakeResident(
            mgr->d3dDevice3, 0, count, objects, mgr->fencePtr, mgr->fenceCounter + 1);
        if (hr >= 0) {
            ++mgr->fenceCounter;
        }
        return hr;
    }
    auto* vt = *reinterpret_cast<const ResidencyDeviceVtbl**>(mgr->d3dDevice);
    return vt->makeResident(mgr->d3dDevice, count, objects);
}

// 0x14043A460 (2,554B) — D3D12 ResidencyManager execute residency set
void D3d12Residency_ExecuteSet(ResidencyManager* mgr, ResidencyExecSet* execSet) {
    static constexpr const char kSourceFile[] = "Engine/Source/Gx/src/D3d12/d3dx12Residency.h";

    void* gpuSync = d3d12_get_gpu_sync_14042d4d0(mgr);
    u64 nowTick = 0;
    win_query_perf_counter_1425d17d8(&nowTick);

    void* mgrLock = reinterpret_cast<u8*>(mgr) + 0x118;
    if (mgrLock != nullptr) {
        CoreWinEnterCS(mgrLock);
    }

    const u32 hash = fnv1a_res_file(kSourceFile);
    const i32 setCount = execSet->storage->count;
    auto** residentArray = static_cast<void**>(blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(setCount) * sizeof(void*), 0x0Du, kSourceFile, hash, 0x85));
    auto** evictArray = static_cast<void**>(blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(mgr->lru.residentCount) * sizeof(void*), 0x0Du, kSourceFile, hash, 0x85));

    u32 makeResCount = 0;
    u64 pendingBytes = 0;
    for (i32 i = 0; i < setCount; ++i) {
        ResidencyManagedObj* obj = execSet->storage->items[i];
        if (obj->status == 1u) {
            residentArray[makeResCount++] = obj;
            obj->status = 0u;
            list_unlink(&obj->lruNode);
            list_push_tail(&mgr->lru.residentHead, &obj->lruNode);
            --mgr->lru.evictedCount;
            ++mgr->lru.residentCount;
            mgr->lru.residentBytes += obj->sizeBytes;
            pendingBytes += obj->sizeBytes;
        }
        obj->lastFenceVal = execSet->fenceValue;
        obj->lastUsedTimestamp = nowTick;
        list_unlink(&obj->lruNode);
        list_push_tail(&mgr->lru.residentHead, &obj->lruNode);
    }

    // Evict stale resident objects based on video memory pressure.
    VideoMemBudget localBudget{};
    query_mem_budget(mgr, 0, &localBudget);
    u64 evictThreshold = ~0ULL;
    if (localBudget.budgetBytes != 0) {
        double ratio = static_cast<double>(localBudget.currentUsageBytes) /
                       static_cast<double>(localBudget.budgetBytes);
        if (ratio > 1.0) {
            ratio = 1.0;
        }
        double target = static_cast<double>(mgr->evictBudgetRatio);
        if (ratio > target) {
            double pressure = (ratio - target) / (1.0 - target);
            double span = static_cast<double>(mgr->maxEvictAge - mgr->minEvictAge);
            evictThreshold = static_cast<u64>((1.0 - pressure) * span) + mgr->minEvictAge;
        }
    }

    u32 evictCount = 0;
    const u64 completedFence = (gpuSync != nullptr) ? *static_cast<const u64*>(gpuSync) : ~0ULL;
    for (ResidencyListNode* cur = mgr->lru.residentHead.next; cur != &mgr->lru.residentHead; ) {
        auto* obj = reinterpret_cast<ResidencyManagedObj*>(reinterpret_cast<u8*>(cur) - 0x30);
        if (gpuSync != nullptr && obj->lastFenceVal >= completedFence) {
            break;
        }
        if ((nowTick - obj->lastUsedTimestamp) <= evictThreshold) {
            break;
        }
        ResidencyListNode* next = cur->next;
        evictArray[evictCount++] = obj->pageable;
        obj->status = 1u;
        list_unlink(cur);
        list_push_tail(&mgr->lru.evictedHead, cur);
        --mgr->lru.residentCount;
        ++mgr->lru.evictedCount;
        mgr->lru.residentBytes -= obj->sizeBytes;
        cur = next;
    }

    if (evictCount > 0) {
        auto* vt = *reinterpret_cast<const ResidencyDeviceVtbl**>(mgr->d3dDevice);
        vt->evict(mgr->d3dDevice, evictCount, evictArray);
    }

    // Submit MakeResident in budget-fitting chunks.
    if (makeResCount > 0) {
        u32 madeCount = 0;
        u32 startIdx = 0;
        while (madeCount != makeResCount) {
            VideoMemBudget local{};
            VideoMemBudget nonlocal{};
            query_mem_budget(mgr, 0, &local);
            query_mem_budget(mgr, 1, &nonlocal);

            const std::int64_t totalBudget = static_cast<std::int64_t>(local.budgetBytes + nonlocal.budgetBytes);
            const std::int64_t totalUsage = static_cast<std::int64_t>(local.currentUsageBytes + nonlocal.currentUsageBytes);
            const std::int64_t avail = totalBudget - totalUsage;

            u64 chunkBytes = 0;
            u32 chunkCount = 0;
            if (avail > 0) {
                for (u32 i = startIdx; i < makeResCount; ++i) {
                    auto* obj = static_cast<ResidencyManagedObj*>(residentArray[i]);
                    if (chunkBytes + obj->sizeBytes > static_cast<u64>(avail)) {
                        startIdx = i;
                        break;
                    }
                    chunkBytes += obj->sizeBytes;
                    residentArray[i] = obj->pageable;
                    ++madeCount;
                    ++chunkCount;
                }
            }

            if (submit_make_resident(mgr, chunkCount, residentArray + startIdx) >= 0) {
                pendingBytes -= chunkBytes;
                if (madeCount == makeResCount) {
                    break;
                }
            }

            // Wait on pending sync queue items to free VRAM.
            ResidencyManagedObj* oldest = (mgr->lru.residentHead.next != &mgr->lru.residentHead)
                ? reinterpret_cast<ResidencyManagedObj*>(reinterpret_cast<u8*>(mgr->lru.residentHead.next) - 0x30)
                : nullptr;
            CoreWinEnterCS(mgr->syncLock);
            for (ResidencyListNode* n = mgr->syncListHead.next; n != &mgr->syncListHead; ) {
                auto* entry = reinterpret_cast<ResidencySyncEntry*>(reinterpret_cast<u8*>(n) - 0x10);
                bool done = true;
                for (u32 f = 0; f < entry->fenceCount; ++f) {
                    auto* fvt = (*entry->pairs[f].fence)->vtable;
                    auto getDone = reinterpret_cast<u64(*)(void*)>(fvt[8]);
                    if (entry->pairs[f].targetValue > getDone(*entry->pairs[f].fence)) {
                        done = false;
                        break;
                    }
                }
                if (!done) {
                    break;
                }
                ResidencyListNode* next = n->next;
                list_unlink(n);
                blz_free_14020a400(entry);
                n = next;
            }
            CoreWinLeaveCS(mgr->syncLock);

            if (oldest == nullptr || oldest->lastFenceVal >= execSet->fenceValue) {
                // Force remaining objects resident without waiting further.
                const u32 remCount = makeResCount - startIdx;
                for (u32 i = madeCount; i < makeResCount; ++i) {
                    auto* obj = static_cast<ResidencyManagedObj*>(residentArray[i]);
                    residentArray[i] = obj->pageable;
                }
                submit_make_resident(mgr, remCount, residentArray + startIdx);
                break;
            }

            // Drain completed or oldest queued eviction fence.
            std::int64_t projectedUsage = totalUsage + static_cast<std::int64_t>(pendingBytes);
            u32 trimmed = 0;
            for (ResidencyListNode* cur = mgr->lru.residentHead.next; cur != &mgr->lru.residentHead; ) {
                auto* obj = reinterpret_cast<ResidencyManagedObj*>(reinterpret_cast<u8*>(cur) - 0x30);
                if (obj->lastFenceVal > oldest->lastFenceVal || projectedUsage < totalBudget) {
                    break;
                }
                ResidencyListNode* next = cur->next;
                evictArray[trimmed++] = obj->pageable;
                obj->status = 1u;
                list_unlink(cur);
                list_push_tail(&mgr->lru.evictedHead, cur);
                --mgr->lru.residentCount;
                ++mgr->lru.evictedCount;
                mgr->lru.residentBytes -= obj->sizeBytes;
                projectedUsage -= static_cast<std::int64_t>(obj->sizeBytes);
                cur = next;
            }
            if (trimmed > 0) {
                auto* vt = *reinterpret_cast<const ResidencyDeviceVtbl**>(mgr->d3dDevice);
                vt->evict(mgr->d3dDevice, trimmed, evictArray);
            }
        }
    }

    blz_free_14020a400(residentArray);
    blz_free_14020a400(evictArray);
    if (mgrLock != nullptr) {
        CoreWinLeaveCS(mgrLock);
    }

    if (mgr->d3dDevice3 == nullptr) {
        auto* qvt = *reinterpret_cast<const ResidencyQueueVtbl**>(mgr->fencePtr);
        qvt->signalFence(mgr->fencePtr, execSet->completionTag);
    }

    ResidencySetStorage* storage = execSet->storage;
    execSet->storage = nullptr;
    if (storage != nullptr) {
        if (storage->items != nullptr) {
            blz_free_14020a400(storage->items);
        }
        blz_free_sized_14020a260(storage, 0x28);
    }
}

} // namespace wow
