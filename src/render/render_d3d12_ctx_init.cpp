// Engine/Source/Gx/src/D3d12/d3dx12Residency.h
// Rebuilt 1-to-1 from 0x1404259A0 (3,291B)

#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow {

static inline u32 fnv1a_d3dctx_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

template <typename T>
struct D3d12InlineVec {
    T* data;        // +0x00
    u64 count;      // +0x08
    u64 capAndFlag; // +0x10
};

struct D3d12ComObj {
    void** vtable; // [2] Release (+0x10), [9] Create/Init (+0x48), [12] CreateDevice (+0x60)
};

struct D3d12QueueSlot {
    D3d12ComObj* ptr;
};

struct D3d12CmdListGroup {
    D3d12InlineVec<D3d12ComObj*> allocators; // +0x00
    u8 body[0xD0];                           // +0x18..0xE8
};
static_assert(sizeof(D3d12CmdListGroup) == 0xE8, "D3d12CmdListGroup");

struct D3d12HeapEntry {
    u64 slotCount;     // +0x00
    u64* handles;      // +0x08
    u64 used;          // +0x10
    u64 reserved;      // +0x18
    float loadFactor;  // +0x20
    u32 pad24;
};
static_assert(sizeof(D3d12HeapEntry) == 0x28, "D3d12HeapEntry");

struct D3d12HeapBucket {
    u8 bytes[0x20];
};
static_assert(sizeof(D3d12HeapBucket) == 0x20, "D3d12HeapBucket");

struct D3d12DeviceDesc {
    u32 adapterIndex; // +0x00
};

struct D3d12FrameBlock {
    u8 data[0x380];
};

struct D3d12GlobalDeviceList {
    u64 pad00;
};

struct D3d12DeviceCtx {
    u64 pad00;                                      // +0x00
    u64 pad08;                                      // +0x08
    u16 initFlags;                                  // +0x10
    u16 pad12;
    u32 adapterIndex;                               // +0x14
    u32 stateFlag;                                  // +0x18
    u32 pad1C;
    D3d12InlineVec<D3d12ComObj*> devices;           // +0x20
    u8 devicesInline[0x08];                         // +0x38
    D3d12InlineVec<void*> cmdQueues;                // +0x40
    u8 cmdQueuesInline[0x20];                       // +0x58
    D3d12InlineVec<D3d12HeapEntry> heapEntries;     // +0x78
    u8 heapEntriesInline[0x28];                     // +0x90
    D3d12InlineVec<D3d12CmdListGroup> cmdGroups;    // +0xB8
    u8 cmdGroupsInline[0x2B8];                      // +0xD0..0x388
    void* activeCmdGroup;                           // +0x388
    u64 pad390;                                     // +0x390
    D3d12FrameBlock frames[2];                      // +0x398..0xA98
    u8 padA98[0x18];                                // +0xA98..0xAB0
    D3d12InlineVec<u8> scratchVec;                  // +0xAB0
    u8 scratchInline[0x28];                         // +0xAC8..0xAF0
    D3d12InlineVec<u8> auxVec;                      // +0xAF0
    u8 auxInline[0x10];                             // +0xB08..0xB18
    D3d12InlineVec<D3d12HeapBucket> heapBuckets;    // +0xB18
    u8 heapBucketsInline[0x20];                     // +0xB30..0xB50
    u64 tailPtrs[6];                                // +0xB50..0xB80
};

extern u64 g_d3d12_queue_count_142cb3950;          // 0x142CB3950
extern D3d12ComObj* g_d3d12_factory_142cb35c0;     // 0x142CB35C0
extern u8 g_d3d12_err_sink_142cb3100;              // 0x142CB3100
extern const void* g_d3d12_queue_vtbl_142cb38c8;   // 0x142CB38C8
extern const void* g_d3d12_iid_queue_1426badc0;    // 0x1426BADC0
extern const void* g_d3d12_iid_device_1426badd0;   // 0x1426BADD0
extern const char g_d3d12_err_create_queue[];      // 0x1426BADE0
extern const char g_d3d12_err_dev_init_fail[];     // 0x1426BAE10
extern const char g_d3d12_err_dev_create_fail[];   // 0x1426BAE30
extern const char g_d3d12_heap_alloc_tag[];        // 0x142BEB300
extern const char g_d3d12_list_alloc_tag[];        // 0x142BE9DE0
extern u8 g_d3d12_active_idx_142cb3b18;            // 0x142CB3B18
extern D3d12DeviceCtx** g_d3d12_list_142cb3b20;    // 0x142CB3B20
extern u64 g_d3d12_list_len_142cb3b28;             // 0x142CB3B28
extern u64 g_d3d12_list_cap_142cb3b30;             // 0x142CB3B30

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void gx_hr_error_1403ef760(void* sink, std::uint32_t hr, const char* msg); // 0x1403F0360
extern "C" void d3d12_groups_shrink_140445be0(void* vec, void* begin, void* end); // 0x140445BE0
extern "C" void d3d12_groups_reserve_1404481b0(void* vec, u64 count); // 0x1404481B0
extern "C" void d3d12_alloc_reserve_140448430(void* vec, u64 count); // 0x140448430
extern "C" void d3d12_devs_reserve_1404485a0(void* vec, u64 count); // 0x1404485A0
extern "C" void d3d12_queues_reserve_140447630(void* vec, u64 count); // 0x140447630
extern "C" void d3d12_heaps_reserve_1404488d0(void* vec, u64 count); // 0x1404488D0
extern "C" void d3d12_buckets_reserve_140447890(void* vec, u64 count); // 0x140447890

static inline void release_com(D3d12ComObj*& ptr) {
    if (ptr != nullptr) {
        D3d12ComObj* tmp = ptr;
        ptr = nullptr;
        auto fn = reinterpret_cast<u32(*)(void*)>(tmp->vtable[2]);
        fn(tmp);
    }
}

// 0x1404259A0 (3,291B) — D3D12 device and command-queue context init
D3d12DeviceCtx* D3d12DeviceCtx_Init(D3d12DeviceCtx* self, const D3d12DeviceDesc* desc) {
    static constexpr const char kSourceFile[] = "Engine/Source/Gx/src/D3d12/d3dx12Residency.h";
    constexpr u64 kInlineCap1 = 0x8000000000000001ULL;
    constexpr u64 kInlineCap3 = 0x8000000000000003ULL;
    constexpr u64 kInlineCap4 = 0x8000000000000004ULL;
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr i32 kEFail = static_cast<i32>(0x80004005u);

    self->pad00 = 0;
    self->pad08 = 0;
    self->initFlags = 1;
    self->adapterIndex = desc->adapterIndex;
    self->stateFlag = 0;

    self->devices.data = reinterpret_cast<D3d12ComObj**>(self->devicesInline);
    self->devices.count = 0;
    self->devices.capAndFlag = kInlineCap1;

    self->cmdQueues.data = reinterpret_cast<void**>(self->cmdQueuesInline);
    self->cmdQueues.count = 0;
    self->cmdQueues.capAndFlag = kInlineCap1;

    self->heapEntries.data = reinterpret_cast<D3d12HeapEntry*>(self->heapEntriesInline);
    self->heapEntries.count = 0;
    self->heapEntries.capAndFlag = kInlineCap1;

    self->cmdGroups.data = reinterpret_cast<D3d12CmdListGroup*>(self->cmdGroupsInline);
    self->cmdGroups.count = 0;
    self->cmdGroups.capAndFlag = kInlineCap3;

    self->activeCmdGroup = nullptr;
    self->pad390 = 0;
    std::memset(self->frames, 0, sizeof(self->frames));

    for (u32 i = 0; i < 6; ++i) {
        self->tailPtrs[i] = 0;
    }
    self->scratchVec.data = self->scratchInline;
    self->scratchVec.count = 0;
    self->scratchVec.capAndFlag = kInlineCap1;
    self->auxVec.data = self->auxInline;
    self->auxVec.count = 0;
    self->auxVec.capAndFlag = kInlineCap4;
    self->heapBuckets.data = reinterpret_cast<D3d12HeapBucket*>(self->heapBucketsInline);
    self->heapBuckets.count = 0;
    self->heapBuckets.capAndFlag = kInlineCap1;

    // Resize command-list groups to global queue count.
    const u64 qCount = g_d3d12_queue_count_142cb3950;
    if (qCount < self->cmdGroups.count) {
        d3d12_groups_shrink_140445be0(
            &self->cmdGroups, self->cmdGroups.data + qCount, self->cmdGroups.data + self->cmdGroups.count);
    } else if (qCount > self->cmdGroups.count) {
        d3d12_groups_reserve_1404481b0(&self->cmdGroups, qCount);
        for (u64 i = self->cmdGroups.count; i < qCount; ++i) {
            D3d12CmdListGroup* g = &self->cmdGroups.data[i];
            std::memset(g, 0, sizeof(*g));
            g->allocators.data = reinterpret_cast<D3d12ComObj**>(g->body);
            g->allocators.count = 0;
            g->allocators.capAndFlag = kInlineCap1;
        }
        self->cmdGroups.count = qCount;
    }

    // Create one command allocator per group.
    for (u64 i = 0; i < self->cmdGroups.count; ++i) {
        D3d12CmdListGroup* g = &self->cmdGroups.data[i];
        if (g->allocators.count > 1) {
            for (u64 j = 1; j < g->allocators.count; ++j) {
                release_com(g->allocators.data[j]);
            }
            g->allocators.count = 1;
        } else if (g->allocators.count < 1) {
            d3d12_alloc_reserve_140448430(&g->allocators, 1);
            g->allocators.data[0] = nullptr;
            g->allocators.count = 1;
        }

        i32 hr = kEFail;
        if (g_d3d12_factory_142cb35c0 != nullptr) {
            release_com(g->allocators.data[0]);
            auto createFn = reinterpret_cast<i32(*)(void*, u32, const void*, D3d12ComObj**)>(
                g_d3d12_factory_142cb35c0->vtable[9]);
            hr = createFn(g_d3d12_factory_142cb35c0, self->adapterIndex, &g_d3d12_iid_queue_1426badc0, &g->allocators.data[0]);
        }
        if (hr < 0 || g->allocators.data[0] == nullptr) {
            gx_hr_error_1403ef760(&g_d3d12_err_sink_142cb3100, hr, g_d3d12_err_create_queue);
        }
    }

    // Create the primary device object.
    if (self->devices.count > 1) {
        for (u64 j = 1; j < self->devices.count; ++j) {
            release_com(self->devices.data[j]);
        }
        self->devices.count = 1;
    } else if (self->devices.count < 1) {
        d3d12_devs_reserve_1404485a0(&self->devices, 1);
        self->devices.data[0] = nullptr;
        self->devices.count = 1;
    }

    if (g_d3d12_factory_142cb35c0 != nullptr) {
        release_com(self->devices.data[0]);
        auto createDev = reinterpret_cast<i32(*)(void*, u32, u32, void*, u64, const void*, D3d12ComObj**)>(
            g_d3d12_factory_142cb35c0->vtable[12]);
        i32 hr = createDev(
            g_d3d12_factory_142cb35c0,
            0,
            self->adapterIndex,
            self->cmdGroups.data[0].allocators.data[0],
            0,
            &g_d3d12_iid_device_1426badd0,
            &self->devices.data[0]);
        if (hr < 0) {
            gx_hr_error_1403ef760(&g_d3d12_err_sink_142cb3100, hr, g_d3d12_err_dev_create_fail);
        } else {
            D3d12ComObj* dev = self->devices.data[0];
            if (dev != nullptr) {
                auto initFn = reinterpret_cast<i32(*)(void*)>(dev->vtable[9]);
                i32 ihr = initFn(dev);
                if (ihr < 0) {
                    gx_hr_error_1403ef760(&g_d3d12_err_sink_142cb3100, ihr, g_d3d12_err_dev_init_fail);
                }
            } else {
                gx_hr_error_1403ef760(&g_d3d12_err_sink_142cb3100, kEFail, g_d3d12_err_dev_init_fail);
            }
        }
    } else {
        gx_hr_error_1403ef760(&g_d3d12_err_sink_142cb3100, kEFail, g_d3d12_err_dev_create_fail);
    }

    // Initialize primary command queue slot.
    if (self->cmdQueues.count > 1) {
        self->cmdQueues.count = 1;
    } else if (self->cmdQueues.count < 1) {
        d3d12_queues_reserve_140447630(&self->cmdQueues, 1);
        self->cmdQueues.data[0] = nullptr;
        self->cmdQueues.count = 1;
    }
    auto* qObj = static_cast<u64*>(w57a_AllocTagged(
        0x28, 0x0Du, kSourceFile, fnv1a_d3dctx_file(kSourceFile), 0x6B1, 0));
    qObj[0] = 0xFFFFFFFFULL;
    qObj[1] = 0;
    qObj[2] = 0;
    qObj[3] = 0;
    qObj[4] = reinterpret_cast<u64>(&g_d3d12_queue_vtbl_142cb38c8);
    self->cmdQueues.data[0] = qObj;

    // Initialize descriptor heap entry.
    if (self->heapEntries.count > 1) {
        for (u64 j = 1; j < self->heapEntries.count; ++j) {
            w57a_SMemFree(self->heapEntries.data[j].handles, g_d3d12_heap_alloc_tag, -6);
        }
        self->heapEntries.count = 1;
    } else if (self->heapEntries.count < 1) {
        d3d12_heaps_reserve_1404488d0(&self->heapEntries, 1);
        D3d12HeapEntry& e = self->heapEntries.data[0];
        e.slotCount = 8;
        e.handles = static_cast<u64*>(w57a_AllocTagged(
            0x80, 0x0Bu, g_d3d12_heap_alloc_tag, fnv1a_d3dctx_file(g_d3d12_heap_alloc_tag), -6, 0));
        for (u64 j = 0; j < 8; ++j) {
            e.handles[j * 2] = 0;
        }
        e.used = 0;
        e.reserved = 0;
        e.loadFactor = 0.75f;
        self->heapEntries.count = 1;
    }
    self->heapEntries.data[0].loadFactor = 0.5f;

    // Ensure one heap bucket slot.
    if (self->heapBuckets.count > 1) {
        self->heapBuckets.count = 1;
    } else if (self->heapBuckets.count < 1) {
        d3d12_buckets_reserve_140447890(&self->heapBuckets, 1);
        std::memset(self->heapBuckets.data, 0, sizeof(D3d12HeapBucket));
        self->heapBuckets.count = 1;
    }

    // Register context into global D3D12 device list.
    const u64 cap = g_d3d12_list_cap_142cb3b30 & kCapMask;
    if (g_d3d12_list_len_142cb3b28 == cap) {
        const u64 grow = ((g_d3d12_list_cap_142cb3b30 >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        const u64 newCap = (cap + grow >= cap + 1) ? (cap + grow) : cap;
        auto** newArr = static_cast<D3d12DeviceCtx**>(w57a_AllocTagged(
            newCap * sizeof(void*), 0x0Bu, g_d3d12_list_alloc_tag,
            fnv1a_d3dctx_file(g_d3d12_list_alloc_tag), -6, 0));
        for (u64 i = 0; i < g_d3d12_list_len_142cb3b28; ++i) {
            newArr[i] = g_d3d12_list_142cb3b20[i];
        }
        if ((g_d3d12_list_cap_142cb3b30 & ~kCapMask) == 0) {
            w57a_SMemFree(g_d3d12_list_142cb3b20, g_d3d12_list_alloc_tag, -6);
        }
        g_d3d12_list_142cb3b20 = newArr;
        g_d3d12_list_cap_142cb3b30 = newCap;
    }
    g_d3d12_list_142cb3b20[g_d3d12_list_len_142cb3b28++] = self;
    self->activeCmdGroup = &self->cmdGroups.data[g_d3d12_active_idx_142cb3b18];
    return self;
}

} // namespace wow
