#include "wow/input.h"

#include <cstdint>

namespace {
struct LuaPoolBucket {
    std::uint32_t count;
    std::uint32_t pad0;
    std::uint64_t* pages;
    std::uint32_t cap;
    std::uint32_t pad1;
    void** freeHead;
    std::uint64_t slabBytes;
    std::uint64_t elemBytes;
    std::uint64_t elemsPerSlab;
};

static std::uint32_t ComputeSrcHash(const char* path) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = path; *p; ++p) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*p));
    }
    return h;
}
} // namespace

// 0x142359060 (842B) - LuaMemPool_Realloc
void* __fastcall LuaMemPool_Realloc(LuaPoolBucket** buckets, void** ptr, std::uint64_t oldSize, std::uint64_t newSize) {
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using AllocFn = void*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using ReallocFn = void*(__fastcall*)(void*, std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using SetAllocFn = void(__fastcall*)(LuaPoolBucket*, std::uint32_t, const char*);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\lua-5.1\\src\\lmemPool.cpp";
    static constexpr const char* kArrType = ".?AV?$TSFixedArray@PEAX$07@@";
    const auto* sizeTable = reinterpret_cast<const std::uint32_t*>(0x14294DE68ULL);

    std::int32_t oldBucket = -1;
    if (ptr) {
        for (std::uint32_t i = 0; i < 14u; ++i) {
            if (oldSize <= sizeTable[i]) {
                oldBucket = static_cast<std::int32_t>(i);
                break;
            }
        }
    }

    if (newSize == 0ULL) {
        if (ptr) {
            if (oldBucket >= 0) {
                LuaPoolBucket* b = buckets[oldBucket];
                *ptr = b->freeHead;
                b->freeHead = ptr;
            } else {
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(ptr, kSrcPath, 250ULL);
            }
        }
        return nullptr;
    }

    std::int32_t newBucket = -1;
    for (std::uint32_t i = 0; i < 14u; ++i) {
        if (newSize <= sizeTable[i]) {
            newBucket = static_cast<std::int32_t>(i);
            break;
        }
    }

    if (oldBucket == newBucket) {
        if (oldBucket < 0) {
            return reinterpret_cast<ReallocFn>(0x14020BF10ULL)(
                ptr, newSize, 14u, kSrcPath, ComputeSrcHash(kSrcPath), 289, 0);
        }
        return ptr;
    }

    void** out = nullptr;
    if (newBucket < 0) {
        out = reinterpret_cast<void**>(reinterpret_cast<AllocFn>(0x14020BCA0ULL)(
            newSize, 14u, kSrcPath, ComputeSrcHash(kSrcPath), 304, 0));
    } else {
        LuaPoolBucket* b = buckets[newBucket];
        out = b->freeHead;
        if (!out) {
            std::uint8_t* slab = reinterpret_cast<std::uint8_t*>(reinterpret_cast<AllocFn>(0x14020BCA0ULL)(
                b->slabBytes, 14u, kSrcPath, ComputeSrcHash(kSrcPath), 85, 0));
            std::uint32_t idx = b->count;
            std::uint32_t nextCount = idx + 1u;
            if (idx == 0xFFFFFFFFu) {
                if (b->pages) {
                    reinterpret_cast<FreeFn>(0x14020BD90ULL)(b->pages, kArrType, 0xFFFFFFFEULL);
                }
                b->cap = 0u;
                b->count = 0u;
                b->pages = nullptr;
            } else {
                reinterpret_cast<SetAllocFn>(0x1405E4FF0ULL)(b, nextCount, kArrType);
                b->count = nextCount;
            }
            b->pages[idx] = reinterpret_cast<std::uint64_t>(slab);

            std::uint64_t elems = b->elemsPerSlab;
            for (std::uint64_t k = 0; k + 1ULL < elems; ++k) {
                auto* cur = reinterpret_cast<void**>(slab + k * b->elemBytes);
                *cur = slab + (k + 1ULL) * b->elemBytes;
            }
            auto* last = reinterpret_cast<void**>(slab + (elems - 1ULL) * b->elemBytes);
            *last = b->freeHead;
            b->freeHead = reinterpret_cast<void**>(slab);
            out = b->freeHead;
        }
        b->freeHead = reinterpret_cast<void**>(*out);
    }

    if (ptr) {
        std::uint64_t copyLen = (oldSize < newSize) ? oldSize : newSize;
        reinterpret_cast<CopyFn>(0x1404FFE30ULL)(out, ptr, copyLen);
        if (oldBucket < 0) {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(ptr, kSrcPath, 316ULL);
        } else {
            LuaPoolBucket* b = buckets[oldBucket];
            *ptr = b->freeHead;
            b->freeHead = ptr;
        }
    }
    return out;
}
