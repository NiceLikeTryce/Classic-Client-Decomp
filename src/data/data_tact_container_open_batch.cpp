#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactStorageCbVtbl {
    void (__fastcall* destroy)(void* self, std::int32_t heapFlag);
};

struct TactStorageCbHolder {
    std::uint64_t vtblTagged;
};

struct TactStorageVtbl {
    void* pad0[4];
    std::uint32_t (__fastcall* openBatch)(void* self, std::uint32_t count, std::uint32_t flags,
                                          void* idsCopy, std::uint32_t extraFlags,
                                          TactStorageCbHolder* cbHolder, std::uint8_t zeroFlag);
};

struct TactStorageObj {
    TactStorageVtbl* vtbl;
};

struct TactContainerMgr {
    std::uint8_t pad0[0x10];
    TactStorageObj* storage;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14020B000
void blz_free_14020a400(void* ptr);
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x1404FFE30
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
// 0x14214A550
std::uint32_t tact_map_idx_err_142149950(std::uint32_t err);
// 0x14290D910
extern const char g_tact_container_tag_14290d910[];
}

// 0x1421492A0 (367B) - TactContainerOpenBatch
extern "C" std::uint32_t __fastcall TactContainerOpenBatch(TactContainerMgr* mgr,
                                                           std::uint32_t count,
                                                           std::uint32_t flags,
                                                           const std::uint64_t* ids,
                                                           std::uint32_t extraFlags) {
    if (count == 0) {
        return 0;
    }

    const std::size_t byteSize = static_cast<std::size_t>(count) * sizeof(std::uint64_t);
    void* idsCopy = blz_alloc_tagged_14020a0e0(byteSize, 11, g_tact_container_tag_14290d910,
                                               fnv1a_tag(g_tact_container_tag_14290d910 + 1), 0x52C);
    w92_memmove_1404ffe30(idsCopy, ids, byteSize);

    TactStorageCbHolder cbHolder{ 1 };
    const std::uint32_t rawErr = mgr->storage->vtbl->openBatch(mgr->storage, count, flags, idsCopy, extraFlags, &cbHolder, 0);
    const std::uint32_t mappedErr = tact_map_idx_err_142149950(rawErr);

    TactStorageCbHolder* cbTarget = (cbHolder.vtblTagged & 1u)
        ? reinterpret_cast<TactStorageCbHolder*>(cbHolder.vtblTagged & ~1ULL)
        : &cbHolder;
    if (cbTarget != nullptr) {
        auto* vtbl = reinterpret_cast<TactStorageCbVtbl*>(cbTarget->vtblTagged);
        vtbl->destroy(cbTarget, 0);
    }
    if ((cbHolder.vtblTagged & 1u) != 0) {
        w57a_SMemFree(reinterpret_cast<void*>(cbHolder.vtblTagged & ~1ULL), nullptr, -6);
    }
    cbHolder.vtblTagged = 1;

    if (idsCopy != nullptr) {
        blz_free_14020a400(idsCopy);
    }
    return mappedErr;
}
