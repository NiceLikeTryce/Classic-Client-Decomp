#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashFreeListTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct VfsTravBucket {
    u8 pad0[0x38];
};

struct VfsTravState {
    void* manifest;
    u8 pathBuf[0x78];
    u8 pad80[0x78];
    void* stackBase;
    u8 pad100[0x18];
    VfsTravBucket buckets[64];
    u8 padF18[8];
    void* entryArray;
    u8 padF28[8];
    u64 depth;
    u8 curEntry[0x70];
    u16 curDepth;
    u8 padFAA[6];
    u8 done;
    u8 isDir;
    u8 padFB2[2];
    u32 errCode;
    u32 flags;
    u32 padFBC;
    u64 maxDepth;
    void* poolOwner;
    u8 padFD0[0x2F70];
    u8 tail[0x10];
};

struct VfsTravPoolSlab {
    VfsTravState items[4];
    VfsTravPoolSlab* nextSlab;
    u32 inUseCount;
};

struct VfsTravWrapper {
    void* vtbl;
    u32 state;
    u32 pad0C;
    void* owner;
    VfsTravState* node;
};

struct VfsTravConfig {
    u8 pad0[0x70];
    u16 maxDepth;
};

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void tact_mutex_lock_1404e0d10(void* mutex);                                                                    // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex);                                                                  // 0x1404E1940
struct TactVfsEntryInfo;
struct W94hVfsTrav;
extern void tact_manifest_get_info_142195020(void* manifest, TactVfsEntryInfo* out, std::uint64_t node_id);            // 0x142195C20
extern std::int32_t tact_vfs_read_node_u32be_1421959a0(void* manifest, std::uint64_t node, std::int32_t def);          // 0x1421965A0
extern void w94h_vfs_trav_init_1421967f0(void* manifest, W94hVfsTrav* path_out, u64 a, const void* b);                 // 0x1421967F0
extern bool tact_vfs_read_next_142196310(void* manifest, void* path_buf, void* entry_buf, std::uint8_t skip_deep);     // 0x142196F10
extern void tact_vfs_path_copy_1421cd840(void* dst, const void* src);                                                  // 0x1421CE440
extern void tact_vfs_path_init_1421ce000(void* dst);                                                                   // 0x1421CEC00
extern bool tact_vfs_path_is_valid_1421d06d0(const void* path);                                                        // 0x1421D12D0
extern bool tact_vfs_path_has_name_1421d0790(const void* path);                                                        // 0x1421D1390
extern bool tact_vfs_entry_ok_1421d0950(const void* path);                                                             // 0x1421D1550

static u8 gVfsPoolMutex[64]{};
static VfsTravState* gVfsFreeHead = nullptr;
static VfsTravPoolSlab* gVfsSlabHead = nullptr;
static void* gVfsWrapperVtbl = nullptr;
static const char kVfsFreeListTag[] = "FreeList.h";

// 0x142199570 (985B) - Allocate pooled VFS traversal cursor, initialize stack state, and advance to first entry
VfsTravWrapper* TactVfsTraversalCreate(
    VfsTravWrapper* self,
    void** ownerSlot,
    void* manifest,
    const void* rootPath,
    const void* startSpec,
    const VfsTravConfig* cfg,
    u32 flags) {
    self->vtbl = &gVfsWrapperVtbl;
    self->state = 0;
    self->owner = *ownerSlot;
    *ownerSlot = nullptr;

    tact_mutex_lock_1404e0d10(gVfsPoolMutex);
    VfsTravState* node = gVfsFreeHead;
    if (node == nullptr) {
        const u32 hash = HashFreeListTag(kVfsFreeListTag);
        auto* slab = reinterpret_cast<VfsTravPoolSlab*>(
            blz_alloc_tagged_14020a0e0(0x3F50, 9, kVfsFreeListTag, hash, 0x89));
        if (slab != nullptr) {
            for (i32 i = 0; i < 4; ++i) {
                slab->items[i].poolOwner = nullptr;
            }
            slab->nextSlab = gVfsSlabHead;
            slab->inUseCount = 0;
            gVfsSlabHead = slab;
            for (i32 i = 0; i < 3; ++i) {
                slab->items[i].manifest = &slab->items[i + 1];
                slab->items[i].poolOwner = slab;
            }
            slab->items[3].manifest = gVfsFreeHead;
            slab->items[3].poolOwner = slab;
            gVfsFreeHead = &slab->items[0];
        }
        node = gVfsFreeHead;
    }

    gVfsFreeHead = reinterpret_cast<VfsTravState*>(node->manifest);
    if (node->poolOwner != nullptr) {
        ++reinterpret_cast<VfsTravPoolSlab*>(node->poolOwner)->inUseCount;
    }
    tact_mutex_unlock_1404e0d40(gVfsPoolMutex);

    node->manifest = manifest;
    tact_vfs_path_copy_1421cd840(node->pathBuf, rootPath);
    tact_vfs_path_init_1421ce000(&node->stackBase);
    for (i32 i = 0; i < 64; ++i) {
        node->buckets[i] = {};
    }
    tact_vfs_path_init_1421ce000(node->curEntry);

    node->done = 0;
    node->isDir = 0;
    node->errCode = 0;
    node->maxDepth = 0;
    node->flags = flags;
    w94h_vfs_trav_init_1421967f0(
        manifest,
        reinterpret_cast<W94hVfsTrav*>(&node->stackBase),
        reinterpret_cast<u64>(startSpec),
        cfg);

    if ((flags & 1u) != 0) {
        node->maxDepth = ~u64(0);
    } else {
        node->maxDepth = cfg->maxDepth;
        if (!tact_vfs_path_has_name_1421d0790(cfg) || tact_vfs_path_is_valid_1421d06d0(cfg)) {
            ++node->maxDepth;
        }
    }

    node->done = (node->depth == 0) ? 1u : 0u;
    self->node = node;

    if (node->errCode != 0 || node->done != 0) {
        return self;
    }

    const u32 curFlags = node->flags;
    for (;;) {
        const u8 skipDeep = ((curFlags & 1u) == 0 && node->curDepth > node->maxDepth) ? 1u : 0u;
        if (!tact_vfs_read_next_142196310(node->manifest, &node->stackBase, node->curEntry, skipDeep)) {
            node->errCode = 0x11u;
            break;
        }
        if (!tact_vfs_entry_ok_1421d0950(node->curEntry)) {
            node->done = 1;
            break;
        }
        if (node->curDepth > node->maxDepth) {
            continue;
        }

        const bool hasName = tact_vfs_path_has_name_1421d0790(node->curEntry);
        bool isDir = !hasName;
        if (hasName) {
            auto* entries = reinterpret_cast<const u64*>(node->entryArray);
            const u64 entryKey = entries[(node->depth - 1) * 7];
            const i32 attr = tact_vfs_read_node_u32be_1421959a0(node->manifest, entryKey, -1);
            isDir = ((static_cast<u32>(attr) >> 31) & 1u) != 0;
        }

        if (isDir && (curFlags & 2u) != 0) {
            continue;
        }
        if ((curFlags & 4u) == 0 && !isDir) {
            i32 statOut = 0;
            tact_manifest_get_info_142195020(
                node->manifest,
                reinterpret_cast<TactVfsEntryInfo*>(&statOut),
                0);
            if (statOut == 2) {
                continue;
            }
        }
        node->isDir = isDir ? 1u : 0u;
        break;
    }

    return self;
}
