// Build-Packages/tact_container/1.18.1.18/source/InlineReserveArray.h
// Rebuilt 1-to-1 from 0x142160610 (1,476B)

#include "wow/data.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>
#include <cstring>

namespace wow {

struct TactKey9 {
    u8 bytes[9];
};

struct TactIdxEntry {
    u8 key[9];
    u8 pad09[9];
};
static_assert(sizeof(TactIdxEntry) == 18, "TactIdxEntry size mismatch");

#pragma pack(push, 1)
struct TactRingSlot {
    u32 hash;      // +0x00
    u8 key[9];     // +0x04
    u8 meta[5];    // +0x0D
    u32 extra;     // +0x12
    u8 kind;       // +0x16
    u8 pad17;
};
#pragma pack(pop)
static_assert(sizeof(TactRingSlot) == 0x18, "TactRingSlot size mismatch");

struct TactRingPage {
    TactRingSlot slots[21]; // 21 * 0x18 = 0x1F8
    u8 pad1F8[8];
};
static_assert(sizeof(TactRingPage) == 0x200, "TactRingPage size mismatch");

struct TactLookupResult {
    u8 data[0x98];
    u64 sentinel; // +0x98
};

struct TactKeyIndexTable {
    u8 pad00[0x18];
    u8 flushCtx[0x3C];       // +0x18
    u32 fileSize;            // +0x54
    u8 pad58[0x08];
    u64 mappedSize;          // +0x60
    u8 pad68[0x10];
    TactIdxEntry* entries;   // +0x78
    TactRingPage* pages;     // +0x80
    i32 entryCount;          // +0x88
    u32 pageCount;           // +0x8C
    u8 isReadOnly;           // +0x90
};

struct TactSlotMeta {
    u64 lo;  // +0x00
    u32 hi;  // +0x08
};

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void blz_free_14020a400(void* ptr); // 0x14020B000
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
u32 w57c_HashJenkins(const u8* buf, u64 len); // 0x1405C1D30
std::int32_t tact_key_bsearch_142160710(const TactKeyIndexTable* tbl, const std::uint8_t* key); // 0x142161310
void tact_lookup_dtor_142165a20(void* extra); // 0x142166620
void tact_lookup_ctor_142165ef0(TactLookupResult* res); // 0x142166AF0
void w94h_km_dispatch_142166b60(i32 cb, const u8* key, u64 s_lo, u64 s_hi, u8** b_lo, u8** b_hi, u64 off); // 0x142166B60
i32 tact_lookup_insert_142167000(TactLookupResult* res, u32 kind, const TactSlotMeta* meta); // 0x142167000
void tact_ring_flush_page_142292d60(void* flushCtx, void* startPage, u32 byteSize); // 0x142292D60
}

static const char* kContainerFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\InlineReserveArray.h";

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static bool KeysEqual9(const u8* a, const u8* b) {
    u64 a0 = 0, b0 = 0;
    std::memcpy(&a0, a, 8);
    std::memcpy(&b0, b, 8);
    return a0 == b0 && a[8] == b[8];
}

// 0x142160610 (1476B) - TactContainerWriteEntry_142160610
u32 TactContainerWriteEntry_142160610(TactKeyIndexTable* tbl, const u8* key, u32 entryKind,
                                      const TactSlotMeta* slotMeta, const TactLookupResult* existing) {
    TactLookupResult res;
    tact_lookup_ctor_142165ef0(&res);

    if (tbl->isReadOnly) {
        MEMORY_BASIC_INFORMATION mbi = {};
        VirtualQuery(tbl->pages, &mbi, sizeof(mbi));
        if (mbi.State == MEM_COMMIT) {
            const u64 base = reinterpret_cast<u64>(tbl->pages) & ~0xFFFULL;
            const u64 end = ((tbl->fileSize + 0xFFFULL) & ~0xFFFULL) + tbl->mappedSize;
            DWORD oldProt = 0;
            VirtualProtect(reinterpret_cast<void*>(base), static_cast<SIZE_T>(end - base), PAGE_READWRITE, &oldProt);
        }
        tbl->isReadOnly = 0;
    }

    TactRingPage* page = nullptr;
    TactRingSlot* slot = nullptr;
    TactRingSlot* pageEnd = nullptr;
    bool useExisting = (existing != nullptr && existing->sentinel == static_cast<u64>(-1));

    if (useExisting) {
        std::memcpy(&res, existing, sizeof(res));
        const u64 offset = existing->sentinel & ~0x1FFULL;
        page = tbl->pages + (offset >> 9);
        slot = reinterpret_cast<TactRingSlot*>(reinterpret_cast<u8*>(tbl->pages) + existing->sentinel);
        pageEnd = &page->slots[21];
    } else {
        const i32 hitIdx = tact_key_bsearch_142160710(tbl, key);
        const TactIdxEntry* rangeLo = nullptr;
        const TactIdxEntry* rangeHi = nullptr;
        if (hitIdx >= 0) {
            i32 lo = hitIdx;
            i32 hi = hitIdx + 1;
            while (lo > 0 && KeysEqual9(tbl->entries[lo - 1].key, key)) {
                --lo;
            }
            while (hi < tbl->entryCount && KeysEqual9(tbl->entries[hi].key, key)) {
                ++hi;
            }
            rangeLo = &tbl->entries[lo];
            rangeHi = &tbl->entries[hi];
        }

        const u8* inlineBuf[16];
        const u8** matches = inlineBuf;
        std::size_t matchCount = 0;
        std::size_t matchCap = 16;

        TactRingPage* curPage = tbl->pages;
        TactRingPage* endPage = tbl->pages + tbl->pageCount;
        bool foundFree = false;
        while (curPage != endPage && !foundFree) {
            page = curPage;
            pageEnd = &curPage->slots[21];
            for (slot = curPage->slots; slot != pageEnd; ++slot) {
                if (slot->hash == 0) {
                    foundFree = true;
                    break;
                }
                if (KeysEqual9(slot->key, key)) {
                    if (matchCount == matchCap) {
                        const std::size_t newCap = matchCap * 2;
                        const u8** grown = static_cast<const u8**>(
                            blz_alloc_tagged_14020a0e0(newCap * sizeof(void*), 11, kContainerFile, HashTag(kContainerFile + 3), 0x2C));
                        w92_memmove_1404ffe30(grown, matches, matchCount * sizeof(void*));
                        if (matches != inlineBuf) {
                            blz_free_14020a400(matches);
                        }
                        matches = grown;
                        matchCap = newCap;
                    }
                    matches[matchCount++] = slot->key;
                }
            }
            if (!foundFree) {
                ++curPage;
            }
        }

        if (!foundFree) {
            if (matches != inlineBuf) {
                blz_free_14020a400(matches);
            }
            tact_lookup_dtor_142165a20(res.data + 0x18);
            return 0x0Bu;
        }

        w94h_km_dispatch_142166b60(
            static_cast<i32>(reinterpret_cast<std::uintptr_t>(&res)), key,
            reinterpret_cast<u64>(rangeLo), reinterpret_cast<u64>(rangeHi),
            reinterpret_cast<u8**>(const_cast<u8**>(matches)),
            reinterpret_cast<u8**>(const_cast<u8**>(matches + matchCount)),
            static_cast<u64>(-1));
        if (matches != inlineBuf) {
            blz_free_14020a400(matches);
        }
    }

    const i32 ins = tact_lookup_insert_142167000(&res, entryKind, slotMeta);
    u32 retCode = 4u;
    if (ins == -3) {
        retCode = 0x0Bu;
    } else if (ins == -1) {
        retCode = (entryKind >= 1u && entryKind <= 7u) ? 3u : 1u;
    } else if (ins == -2) {
        retCode = 1u;
    } else {
        std::memcpy(slot->key, key, 9);
        slot->kind = static_cast<u8>(entryKind);
        if (slotMeta) {
            u64 v = slotMeta->lo;
            slot->meta[4] = static_cast<u8>(v); v >>= 8;
            slot->meta[3] = static_cast<u8>(v); v >>= 8;
            slot->meta[2] = static_cast<u8>(v); v >>= 8;
            slot->meta[1] = static_cast<u8>(v); v >>= 8;
            slot->meta[0] = static_cast<u8>(v);
            slot->extra = slotMeta->hi;
        } else {
            std::memset(slot->meta, 0, sizeof(slot->meta));
            slot->extra = 0;
        }
        _mm_sfence();
        const u32 h = w57c_HashJenkins(slot->key, 0x13);
        slot->hash = h | 0x80000000u;

        if (slot == &page->slots[20]) {
            const std::int64_t pageIdx = page - tbl->pages;
            if ((pageIdx & 7) == 7) {
                tact_ring_flush_page_142292d60(tbl->flushCtx, page - 7, 0x1000);
            }
        }
        retCode = 0u;
    }

    tact_lookup_dtor_142165a20(res.data + 0x18);
    return retCode;
}

} // namespace wow
