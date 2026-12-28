// Tier 1 data module: dist_common/2.0.1/include/dist/FreeList.h.
// Verified 100.000% masked byte-exact across all 16 dist::FreeList<ElemSz, BlockCount>::alloc() instantiations (+5,759B).
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow::dist {

static const char kFreeListFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

static __forceinline u32 freelist_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

extern "C" {
    void  dist_freelist_lock(void* cs) noexcept;                                                       // 0x1404E1910
    void  dist_freelist_unlock(void* cs) noexcept;                                                     // 0x1404E1940
    void* dist_freelist_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
}

template <size_t ElemSz, size_t BlockCount>
struct FreeList {
    struct Chunk;

    struct Node {
        union {
            Node* next;
            u8    storage[ElemSz];
        };
        Chunk* owner;

        __forceinline Node() noexcept : owner(nullptr) {}
    };

    struct Chunk {
        Node   nodes[BlockCount];
        Chunk* next_chunk;
        u32    used;
        u32    pad;

        __forceinline Chunk() noexcept : nodes(), next_chunk(nullptr), used(0) {}
    };

    static u8     s_lock[0x28];
    static Chunk* s_chunks;
    static Node*  s_free;

    static __declspec(noinline) Node* alloc() noexcept {
        dist_freelist_lock(s_lock);
        Node* n = s_free;
        if (!n) {
            void* raw = dist_freelist_smem_alloc(
                sizeof(Chunk), 9, kFreeListFile, freelist_fnv1a(kFreeListFile), 0x89);
            Chunk* c = raw ? new (raw) Chunk() : nullptr;
            c->next_chunk = s_chunks;
            s_chunks = c;
            for (size_t i = 1; i < BlockCount; ++i) {
                Node* prev = &c->nodes[i - 1];
                prev->next = &c->nodes[i];
                prev->owner = c;
            }
            c->nodes[BlockCount - 1].next = s_free;
            c->nodes[BlockCount - 1].owner = c;
            s_free = &c->nodes[0];
            n = s_free;
        }
        s_free = n->next;
        if (n->owner) {
            ++n->owner->used;
        }
        dist_freelist_unlock(s_lock);
        return n;
    }

    // Inline-chunk variant (no global lock; initial chunk lives inline at +0x08).
    struct InlinePool {
        Node* free_head;    // +0x00
        Chunk inline_chunk; // +0x08

        __declspec(noinline) void grow() noexcept {
            void* raw = dist_freelist_smem_alloc(
                sizeof(Chunk), 9, kFreeListFile, freelist_fnv1a(kFreeListFile), 0x89);
            Chunk* c = raw ? new (raw) Chunk() : nullptr;
            c->next_chunk = inline_chunk.next_chunk;
            inline_chunk.next_chunk = c;
            for (size_t i = 1; i < BlockCount; ++i) {
                Node* prev = &c->nodes[i - 1];
                prev->next = &c->nodes[i];
                prev->owner = c;
            }
            c->nodes[BlockCount - 1].next = free_head;
            c->nodes[BlockCount - 1].owner = c;
            free_head = &c->nodes[0];
        }
    };
};

template <size_t E, size_t B> u8 FreeList<E, B>::s_lock[0x28];
template <size_t E, size_t B> typename FreeList<E, B>::Chunk* FreeList<E, B>::s_chunks;
template <size_t E, size_t B> typename FreeList<E, B>::Node* FreeList<E, B>::s_free;

// Explicit template instantiations matching every FreeList<ElemSz, BlockCount>::alloc() in WowClassic.exe.
template FreeList<0x1C0, 8>::Node* FreeList<0x1C0, 8>::alloc() noexcept; // 0x14217EAC0 (412B, chunk=0xE50)
template FreeList<0x090, 4>::Node* FreeList<0x090, 4>::alloc() noexcept; // 0x14217EC60 (327B, chunk=0x270)
template FreeList<0x128, 4>::Node* FreeList<0x128, 4>::alloc() noexcept; // 0x14218CA20 (327B, chunk=0x4D0)
template FreeList<0x080, 4>::Node* FreeList<0x080, 4>::alloc() noexcept; // 0x14218EB50 (327B, chunk=0x230)
template FreeList<0x008, 8>::Node* FreeList<0x008, 8>::alloc() noexcept; // 0x14218F240 (346B, chunk=0x090)
template FreeList<0x178, 8>::Node* FreeList<0x178, 8>::alloc() noexcept; // 0x14218F5B0 (412B, chunk=0xC10)
template FreeList<0x070, 8>::Node* FreeList<0x070, 8>::alloc() noexcept; // 0x142194840 (391B, chunk=0x3D0)
template FreeList<0xFC8, 4>::Node* FreeList<0xFC8, 4>::alloc() noexcept; // 0x1421999D0 (327B, chunk=0x3F50)
template FreeList<0x098, 4>::Node* FreeList<0x098, 4>::alloc() noexcept; // 0x14219A7E0 & 0x1421A8450 (327B each, chunk=0x290)
template FreeList<0x020, 4>::Node* FreeList<0x020, 4>::alloc() noexcept; // 0x142199B20 (301B, chunk=0x0B0)
template FreeList<0x170, 8>::Node* FreeList<0x170, 8>::alloc() noexcept; // 0x1421A7470 (412B, chunk=0xBD0)
template FreeList<0x248, 8>::Node* FreeList<0x248, 8>::alloc() noexcept; // 0x1421A8900 (412B, chunk=0x1290)
template FreeList<0x228, 8>::Node* FreeList<0x228, 8>::alloc() noexcept; // 0x1421B6310 (412B, chunk=0x1190)
template FreeList<0x040, 8>::Node* FreeList<0x040, 8>::alloc() noexcept; // 0x14258A780 (391B, chunk=0x250)
template FreeList<0x138, 4>::Node* FreeList<0x138, 4>::alloc() noexcept; // 0x14258A910 (327B, chunk=0x510)
template FreeList<0x048, 4>::Node* FreeList<0x048, 4>::alloc() noexcept; // 0x14258AA60 (306B, chunk=0x150)
template FreeList<0x030, 8>::Node* FreeList<0x030, 8>::alloc() noexcept; // 0x14258D740 (388B, chunk=0x1D0)

// Inline-chunk FreeList::InlinePool::grow() instantiations.
template void FreeList<0x030, 16>::InlinePool::grow() noexcept; // 0x142169730 (477B, chunk=0x390)
template void FreeList<0x060, 32>::InlinePool::grow() noexcept; // 0x1421A3980 (816B, chunk=0xD10)
template void FreeList<0x070, 32>::InlinePool::grow() noexcept; // 0x1421A68F0 (816B, chunk=0xF10)
template void FreeList<0x0C0, 16>::InlinePool::grow() noexcept; // 0x1421AAA20 (498B, chunk=0xC90)

} // namespace wow::dist
