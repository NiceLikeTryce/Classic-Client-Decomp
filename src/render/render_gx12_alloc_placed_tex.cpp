// Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x14042C040 (1,510B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

static inline u32 fnv1a_gx12_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct Gx12ComObj {
    void** vtable; // [2]=Release, [25]=GetCopyableFootprints, [28]=CreateCommittedResource, [29]=CreatePlacedResource
};

struct Gx12FreeNode {
    u8 pad00[0x08];
    Gx12FreeNode* left;   // +0x08
    Gx12FreeNode* right;  // +0x10
    u8 pad18[0x08];
    u32 keySize;          // +0x20
    u32 pad24;
    struct Range {
        u8 pad00[0x20];
        u32 offset;       // +0x20
        u32 pad24;
        u32 size;         // +0x28
    }* range;             // +0x28
};

struct Gx12SuballocHeap {
    Gx12ComObj* resource;    // +0x00
    u8 pad08[0x08];
    Gx12ComObj* resAlias;    // +0x10
    u64 totalSize;           // +0x18
    u64 baseOffset;          // +0x20
    u8 pad28[0x20];
    u8 freeList[0x28];       // +0x48
    Gx12FreeNode* sizeTree;  // +0x70
    u8 pad78[0x24];
    u32 largestFree;         // +0x9C
    void** texRefs;          // +0xA0
    u64 texRefCount;         // +0xA8
    u64 texRefCapAndFlag;    // +0xB0
};
static_assert(sizeof(Gx12SuballocHeap) == 0xB8, "Gx12SuballocHeap");

struct Gx12TextureObj {
    u8 pad00[0x20];
    Gx12ComObj** srvTarget;     // +0x20
    u8 pad28[0x170];
    Gx12SuballocHeap* heap;     // +0x198
    u32 heapOffset;             // +0x1A0
    u32 allocSize;              // +0x1A4
    u8 pad1A8[0x10];
    u64 refIndex;               // +0x1B8
};

struct Gx12HeapDesc {
    u64 size;
    u64 alignment;
    u32 flags;
    u32 dim;
    u32 mipOrFmt;
    u32 pad1C;
    u64 sampleDesc;
    u32 layout;
};

struct Gx12ResourceDesc {
    u8 bytes[0x38];
};

struct Gx12DeviceObj {
    u8 pad00[0x4C0];
    Gx12ComObj* d3dDevice;      // +0x4C0
    u8 pad4C8[0x160];
    u8 heapRegistry[0x10];      // +0x628
    u8 pad638[0x498];
    Gx12SuballocHeap** heaps;   // +0xAD0
    u32 heapCount;              // +0xAD8
    u8 padADC[0x3B78];
    u32 totalHeapBytes;         // +0x4654
};

extern u8 g_gx12_heap_lock_142cb8300;           // 0x142CB8300
extern const void* g_gx12_heap_props_1426bb328; // 0x1426BB328
extern const char g_gx12_err_heap_alloc[];      // 0x1426BB338
extern const char g_gx12_err_placed_res[];      // 0x1426BB350
extern const char g_gx12_file_1426baef0[];      // 0x1426BAEF0
extern const void* g_gx12_iid_res_1426bafc8;    // 0x1426BAFC8
extern const char g_gx12_vec_tag_142beb600[];   // 0x142BEB600

extern "C" void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern "C" void* dx12_rbtree_rebalance_1404442c0(); // 0x140444EC0
extern "C" void dx12_rbtree_remove_140444100(void* freeList, void* range); // 0x140444D00
extern "C" void dx12_heap_free_range_140427fc0(void* alloc, std::uint32_t off, std::uint32_t len); // 0x140428BC0
extern "C" void gx_hr_error_1403ef760(void* sink, std::uint32_t hr, const char* msg); // 0x1403F0360
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
struct Dx12HeapObj;
extern "C" Dx12HeapObj* dx12_heap_ctor_1404263b0(void* mem, std::uint64_t size); // 0x140426FB0
extern "C" void dx12_heap_vec_push_140423d30(void* vec, void** item); // 0x140424930
extern "C" void dx12_heap_register_140428c70(void* registry, void* entry); // 0x140429870
extern "C" std::int32_t dx12_heap_alloc_140428420(void* alloc, std::uint32_t size); // 0x140429020
extern "C" void dx12_heap_sub_dtor_140427520(void* heap); // 0x140428120
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

static inline void gx12_release(Gx12ComObj*& p) {
    if (p != nullptr) {
        Gx12ComObj* tmp = p;
        p = nullptr;
        reinterpret_cast<u32(*)(void*)>(tmp->vtable[2])(tmp);
    }
}

// 0x14042C040 (1,510B) — GxDeviceD3d12 suballocate placed texture resource
bool GxDeviceD3d12_AllocPlacedTexture(
    Gx12DeviceObj* dev,
    const Gx12ResourceDesc* resDesc,
    u32 initialState,
    const void* clearVal,
    u8 reuseOnly,
    Gx12TextureObj* outTex) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr u32 kNewHeapBytes = 0x04000000u; // 64 MiB

    dx12_desc_lock_1404e1320(&g_gx12_heap_lock_142cb8300);

    Gx12ResourceDesc descCopy = *resDesc;
    u64 allocInfo[2]{};
    auto getAllocInfo = reinterpret_cast<void(*)(void*, u64*, u32, u32, const Gx12ResourceDesc*)>(
        dev->d3dDevice->vtable[25]);
    getAllocInfo(dev->d3dDevice, allocInfo, 0, 1, &descCopy);

    const u32 alignedSize = static_cast<u32>((allocInfo[0] + 0xFFFFu) & 0xFFFF0000u);
    outTex->heap = nullptr;
    outTex->heapOffset = 0;
    outTex->allocSize = alignedSize;

    const u32 searchCount = (reuseOnly != 0 && dev->heapCount > 0) ? (dev->heapCount - 1) : dev->heapCount;
    for (u32 i = 0; i < searchCount; ++i) {
        Gx12SuballocHeap* heap = dev->heaps[i];
        u32 chosen = ~0u;
        if (heap->largestFree >= alignedSize) {
            Gx12FreeNode* node = heap->sizeTree;
            Gx12FreeNode* best = nullptr;
            while (node != nullptr) {
                if (node->keySize >= alignedSize) {
                    best = node;
                    node = node->left;
                } else {
                    node = node->right;
                }
            }
            if (best != nullptr) {
                auto* range = best->range;
                u32 off = range->offset;
                u32 rem = range->size - alignedSize;
                dx12_rbtree_rebalance_1404442c0();
                dx12_rbtree_remove_140444100(heap->freeList, range);
                if (rem != 0) {
                    dx12_heap_free_range_140427fc0(heap->freeList, off + alignedSize, rem);
                }
                heap->largestFree -= alignedSize;
                chosen = off;
            }
        }
        outTex->heapOffset = chosen;
        if (chosen != ~0u) {
            outTex->heap = heap;
            break;
        }
    }

    bool ok = false;
    Gx12ComObj* placedRes = nullptr;

    if (outTex->heap == nullptr) {
        if (reuseOnly != 0) {
            dx12_desc_unlock_1404e1360(&g_gx12_heap_lock_142cb8300);
            return false;
        }
        Gx12HeapDesc hd{};
        hd.size = kNewHeapBytes;
        hd.alignment = 1;
        hd.flags = 0;
        hd.dim = 1;
        hd.mipOrFmt = 1;
        hd.sampleDesc = 0x10000ULL;
        hd.layout = 0x44u;
        dev->totalHeapBytes += kNewHeapBytes;

        Gx12ComObj* newHeapObj = nullptr;
        auto createHeap = reinterpret_cast<i32(*)(void*, const Gx12HeapDesc*, const void*, Gx12ComObj**)>(
            dev->d3dDevice->vtable[28]);
        i32 hr = createHeap(dev->d3dDevice, &hd, &g_gx12_heap_props_1426bb328, &newHeapObj);
        if (hr < 0) {
            gx_hr_error_1403ef760(dev, static_cast<std::uint32_t>(hr), g_gx12_err_heap_alloc);
            gx12_release(newHeapObj);
            dx12_desc_unlock_1404e1360(&g_gx12_heap_lock_142cb8300);
            return false;
        }

        auto* newHeap = static_cast<Gx12SuballocHeap*>(w57a_AllocTagged(
            sizeof(Gx12SuballocHeap), 0x0Du, g_gx12_file_1426baef0, fnv1a_gx12_file(g_gx12_file_1426baef0), 0x10A3, 0));
        dx12_heap_ctor_1404263b0(newHeap, kNewHeapBytes);
        outTex->heap = newHeap;
        gx12_release(newHeap->resource);
        newHeap->resource = newHeapObj;
        void* heapVoid = newHeap;
        dx12_heap_vec_push_140423d30(&dev->heaps, &heapVoid);

        outTex->heap->totalSize = hd.size;
        outTex->heap->resAlias = outTex->heap->resource;
        outTex->heap->baseOffset = 0;
        dx12_heap_register_140428c70(dev->heapRegistry, &outTex->heap->pad08);
        outTex->heapOffset = dx12_heap_alloc_140428420(outTex->heap->freeList, outTex->allocSize);

        dx12_heap_sub_dtor_140427520(newHeap);
        blz_free_sized_14020a260(newHeap, sizeof(Gx12SuballocHeap));
    }

    auto createPlaced = reinterpret_cast<i32(*)(
        void*, Gx12ComObj*, u32, const Gx12ResourceDesc*, u32, const void*, const void*, Gx12ComObj**)>(
        dev->d3dDevice->vtable[29]);
    i32 phr = createPlaced(
        dev->d3dDevice,
        outTex->heap->resource,
        outTex->heapOffset,
        resDesc,
        initialState,
        clearVal,
        &g_gx12_iid_res_1426bafc8,
        &placedRes);
    if (phr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<std::uint32_t>(phr), g_gx12_err_placed_res);
        outTex->heap = nullptr;
    } else {
        Gx12SuballocHeap* heap = outTex->heap;
        const u64 cap = heap->texRefCapAndFlag & kCapMask;
        if (heap->texRefCount == cap) {
            const u64 grow = ((heap->texRefCapAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL);
            const u64 add = (cap + grow >= cap + 1) ? grow : 1;
            const u64 newCap = cap + add;
            auto** newArr = static_cast<void**>(w57a_AllocTagged(
                newCap * sizeof(void*), 0x0Bu, g_gx12_vec_tag_142beb600,
                fnv1a_gx12_file(g_gx12_vec_tag_142beb600), -6, 0));
            for (u64 i = 0; i < heap->texRefCount; ++i) {
                newArr[i] = heap->texRefs[i];
            }
            if ((heap->texRefCapAndFlag & ~kCapMask) == 0) {
                w57a_SMemFree(heap->texRefs, g_gx12_vec_tag_142beb600, -6);
            }
            heap->texRefs = newArr;
            heap->texRefCapAndFlag = newCap;
        }
        heap->texRefs[heap->texRefCount++] = outTex;
        outTex->refIndex = heap->texRefCount - 1;
        gx12_release(*outTex->srvTarget);
        *outTex->srvTarget = placedRes;
        placedRes = nullptr;
        ok = true;
    }

    gx12_release(placedRes);
    dx12_desc_unlock_1404e1360(&g_gx12_heap_lock_142cb8300);
    return ok;
}

} // namespace wow
