// Real 1-to-1 C++ rebuild of 0x14049D730 (1,365B, core):
// pm_dx12::CmdListImpl<pm_dx12::BundleCmdListTraits>::CmdListImpl.
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

struct Dx12DescriptorHeap {
    std::uint8_t  pad00[0x08];
    std::uint8_t  lock[0x88];    // +0x08
    std::uint64_t usedCount;     // +0x90
    std::uint8_t  pad98[0x28];
    std::uint8_t* heapBase;      // +0xC0
    std::uint8_t  padC8[0x18];
    std::uint32_t capacity;      // +0xE0
    std::uint8_t  padE4[0x1C];
    std::uint32_t stride;        // +0x100
};
static_assert(offsetof(Dx12DescriptorHeap, usedCount) == 0x90, "usedCount offset");
static_assert(offsetof(Dx12DescriptorHeap, heapBase) == 0xC0, "heapBase offset");
static_assert(offsetof(Dx12DescriptorHeap, capacity) == 0xE0, "capacity offset");
static_assert(offsetof(Dx12DescriptorHeap, stride) == 0x100, "stride offset");

struct Dx12DescRangeHandle {
    std::uint64_t startIndex; // +0x00
};

struct Dx12DescriptorCache {
    std::uint8_t         pad00[0x18];
    std::uint8_t*        cpuPtr;    // +0x18
    Dx12DescRangeHandle* range;     // +0x20
    std::uint8_t         pad28[0x18];
    std::uint8_t         buf[0x48]; // +0x40
};
static_assert(offsetof(Dx12DescriptorCache, cpuPtr) == 0x18, "cpuPtr offset");

struct Dx12DeviceContext {
    std::uint8_t       pad00[0x838];
    Dx12DescriptorHeap transientHeap; // +0x838
    std::uint8_t       pad940[0x28];
    void*              gfxRootSig;    // +0x968
    std::uint8_t       pad970[0x38];
    void*              cmpRootSig;    // +0x9A8
};
static_assert(offsetof(Dx12DeviceContext, transientHeap) == 0x838, "transientHeap offset");
static_assert(offsetof(Dx12DeviceContext, gfxRootSig) == 0x968, "gfxRootSig offset");
static_assert(offsetof(Dx12DeviceContext, cmpRootSig) == 0x9A8, "cmpRootSig offset");

struct Dx12RootCache {
    std::uint8_t pad00[0x20];
    void*        sig;      // +0x20
    void*        reserved; // +0x28
};
static_assert(sizeof(Dx12RootCache) == 0x30, "Dx12RootCache size");

struct Dx12SlotBindState {
    std::uint8_t  tag;       // +0x00 (0x11 = unbound)
    std::uint8_t  pad01[7];
    std::uint16_t flags;     // +0x08
    std::uint8_t  pad0A[6];
    std::uint64_t handle;    // +0x10
    float         data[4];   // +0x18 (unaligned 16-byte payload)
    std::uint64_t extra;     // +0x28
};
static_assert(sizeof(Dx12SlotBindState) == 0x30, "Dx12SlotBindState size");

struct Dx12BundleCmdList {
    void*               vtbl;             // +0x00
    std::uint8_t        pad08[0x18];
    void*               ifaceVtbl;        // +0x20
    Dx12DeviceContext*  device;           // +0x28
    std::uint64_t       zero30;           // +0x30
    std::uint64_t       zero38;           // +0x38
    std::uint64_t       zero40;           // +0x40
    std::uint64_t       zero48;           // +0x48
    std::uint8_t        flag50;           // +0x50
    std::uint8_t        pad51[0x3F];
    Dx12RootCache       gfxRoot;          // +0x90
    Dx12RootCache       cmpRoot;          // +0xC0
    std::uint8_t        padF0[0x18];
    Dx12DescriptorHeap* gfxHeap;          // +0x108
    Dx12RootCache*      gfxRootRef;       // +0x110
    Dx12RootCache*      cmpRootRef;       // +0x118
    std::uint8_t        pad120[0x20];
    std::uint64_t       gfxTable[3];      // +0x140
    std::uint8_t*       gfxCpuPtr;        // +0x158
    Dx12DescRangeHandle* gfxRange;        // +0x160
    std::uint64_t       gfxPad168;        // +0x168
    std::uint32_t       gfxCount170;      // +0x170
    std::uint32_t       gfxPad174;        // +0x174
    std::uint8_t        pad178[0x18];
    Dx12DescriptorHeap* cmpHeap;          // +0x190
    Dx12RootCache*      cmpGfxRef;        // +0x198
    Dx12RootCache*      cmpRootRef2;      // +0x1A0
    std::uint8_t        pad1A8[0x20];
    std::uint64_t       cmpTable[3];      // +0x1C8
    std::uint8_t*       cmpCpuPtr;        // +0x1E0
    Dx12DescRangeHandle* cmpRange;        // +0x1E8
    std::uint64_t       cmpPad1F0;        // +0x1F0
    std::uint32_t       cmpCount1F8;      // +0x1F8
    std::uint32_t       cmpPad1FC;        // +0x1FC
    std::uint32_t       state200;         // +0x200
    std::uint32_t       pad204;           // +0x204
    std::uint64_t       state208;         // +0x208
    Dx12SlotBindState   slots[9];         // +0x210..+0x3BF
    std::uint8_t        tail3C0[0x10];    // +0x3C0
};
static_assert(offsetof(Dx12BundleCmdList, gfxHeap) == 0x108, "gfxHeap offset");
static_assert(offsetof(Dx12BundleCmdList, cmpHeap) == 0x190, "cmpHeap offset");
static_assert(offsetof(Dx12BundleCmdList, slots) == 0x210, "slots offset");

struct Dx12ErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t detail;
};

// 0x1404744D0
extern "C" void dx12_cmdlist_base_ctor(Dx12BundleCmdList* self) noexcept;
// 0x1404C1330
extern "C" void dx12_desc_table_init(void* table, std::uint32_t count) noexcept;
// 0x1404E1320
extern "C" void dx12_mutex_lock(void* lock) noexcept;
// 0x1404E1360
extern "C" void dx12_mutex_unlock(void* lock) noexcept;
// 0x1404CD0D0
extern "C" Dx12DescRangeHandle* dx12_heap_alloc_range(
    Dx12DescriptorHeap* heap, std::uint32_t count, std::uint32_t align, const char* label) noexcept;
// 0x1404B7C50
extern "C" void dx12_heap_reset_or_grow(Dx12DescriptorHeap* heap) noexcept;
// 0x140474910
extern "C" void dx12_report_error(
    Dx12BundleCmdList* self, const Dx12ErrCode* err, std::uint32_t level, const char* fn, Dx12ErrCode copy, const char* msg) noexcept;

extern "C" void* g_dx12_bundle_vtbl[];       // 0x1426C2B68
extern "C" void* g_dx12_bundle_iface_vtbl[]; // 0x1426C2E50

static Dx12DescRangeHandle* AllocTransientCbv(Dx12DescriptorHeap* heap, std::uint32_t count) noexcept {
    static const char kLabel[] = "Transient CBV descriptors";
    dx12_mutex_lock(heap->lock);
    Dx12DescRangeHandle* range = nullptr;
    if (heap->usedCount + count <= heap->capacity) {
        range = dx12_heap_alloc_range(heap, count, 1u, kLabel);
    }
    dx12_mutex_unlock(heap->lock);
    if (range != nullptr) {
        return range;
    }
    dx12_heap_reset_or_grow(heap);
    dx12_mutex_lock(heap->lock);
    if (heap->usedCount + count <= heap->capacity) {
        range = dx12_heap_alloc_range(heap, count, 1u, kLabel);
    }
    dx12_mutex_unlock(heap->lock);
    return range;
}

// 0x14049D730 (1365B) - pm_dx12::CmdListImpl<BundleCmdListTraits>::CmdListImpl
Dx12BundleCmdList* __fastcall Dx12BundleCmdList_Ctor(
    Dx12BundleCmdList* self,
    Dx12DeviceContext* device) noexcept {
    static const char kFuncName[] = "pm_dx12::CmdListImpl<struct pm_dx12::BundleCmdListTraits>::CmdListImpl";

    dx12_cmdlist_base_ctor(self);
    self->device = device;
    self->vtbl = g_dx12_bundle_vtbl;
    self->ifaceVtbl = g_dx12_bundle_iface_vtbl;
    self->zero30 = 0;
    self->zero38 = 0;
    self->zero40 = 0;
    self->zero48 = 0;
    self->flag50 = 0;
    std::memset(self->pad51, 0, sizeof(self->pad51));

    std::memset(&self->gfxRoot, 0, sizeof(self->gfxRoot));
    self->gfxRoot.sig = device->gfxRootSig;
    std::memset(&self->cmpRoot, 0, sizeof(self->cmpRoot));
    self->cmpRoot.sig = device->cmpRootSig;

    Dx12DescriptorHeap* heap = &device->transientHeap;
    self->gfxHeap = heap;
    self->gfxRootRef = &self->gfxRoot;
    self->cmpRootRef = &self->cmpRoot;
    std::memset(self->gfxTable, 0, sizeof(self->gfxTable));
    self->gfxPad168 = 0;
    self->gfxCount170 = 0;
    dx12_desc_table_init(self->gfxTable, 0x400u);

    self->cmpHeap = heap;
    self->cmpGfxRef = &self->gfxRoot;
    self->cmpRootRef2 = &self->cmpRoot;
    std::memset(self->cmpTable, 0, sizeof(self->cmpTable));
    self->cmpPad1F0 = 0;
    self->cmpCount1F8 = 0;
    dx12_desc_table_init(self->cmpTable, 0x400u);

    self->state200 = 0;
    self->state208 = 0;
    for (int i = 0; i < 9; ++i) {
        std::memset(&self->slots[i], 0, sizeof(Dx12SlotBindState));
        self->slots[i].tag = 0x11u;
    }
    std::memset(self->tail3C0, 0, sizeof(self->tail3C0));

    Dx12DescRangeHandle* gfxRange = AllocTransientCbv(self->gfxHeap, 0x62u);
    if (gfxRange != nullptr) {
        self->gfxCpuPtr = self->gfxHeap->heapBase + static_cast<std::size_t>(self->gfxHeap->stride) * gfxRange->startIndex;
        self->gfxRange = gfxRange;
    } else {
        Dx12ErrCode err{2u, 0u, 0u};
        dx12_report_error(self, &err, 2u, kFuncName, err, "Init graphics descriptor cache failed");
    }

    Dx12DescRangeHandle* cmpRange = AllocTransientCbv(self->cmpHeap, 0x0Eu);
    if (cmpRange != nullptr) {
        self->cmpCpuPtr = self->cmpHeap->heapBase + static_cast<std::size_t>(self->cmpHeap->stride) * cmpRange->startIndex;
        self->cmpRange = cmpRange;
    } else {
        Dx12ErrCode err{2u, 0u, 0u};
        dx12_report_error(self, &err, 2u, kFuncName, err, "Init compute descriptor cache failed");
    }
    return self;
}

} // namespace wow
