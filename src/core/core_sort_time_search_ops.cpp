// Tier 1 core module: JamItemMod heapsort, UTF-8 uppercase helper, Searcher slot remove,
// WowBGSConnection slot alloc, ObjectAllocBase aligned slot lookup, and reverse vec erase.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <malloc.h>

namespace wow {

struct CoreDynStr62f {
    void*        ptr;
    u64          len;
    std::int64_t capBits;
    u8           sso[16];
};
static_assert(sizeof(CoreDynStr62f) == 40, "CoreDynStr62f size mismatch");

struct CoreItemMod62f {
    u8            hdr[184];
    CoreDynStr62f s[3][3]; // 3 * 120 = 360B
    u8            tail[104];
};
static_assert(sizeof(CoreItemMod62f) == 648, "CoreItemMod62f size mismatch");

struct CoreSearchLists62f {
    u64   pad00;
    u32*  listA;     // +0x08 (8)
    u64   cntA;      // +0x10 (16)
    u64   pad18;
    u32*  listB;     // +0x20 (32)
    u64   cntB;      // +0x28 (40)
    u64   pad30;
    u32*  listC;     // +0x38 (56)
    u64   cntC;      // +0x40 (64)
    u64   pad48;
    u32*  listD;     // +0x50 (80)
    u64   cntD;      // +0x58 (88)
    u64   pad60[4];
    u8**  slotTable; // +0x80 (128)
};
static_assert(offsetof(CoreSearchLists62f, slotTable) == 128, "slotTable offset");

struct CoreAllocPool62f {
    u8    pad00[8];
    u8*   blocks;    // +0x08 (8)
    u8    pad10[16];
    u32   elemSize;  // +0x20 (32)
    u32   perBlock;  // +0x24 (36)
    u8    pad28[12];
    u8    alignMask; // +0x34 (52)
    u8    pad35[3];
};
static_assert(sizeof(CoreAllocPool62f) == 56, "CoreAllocPool62f size mismatch");

struct CoreAllocMgr62f {
    u64               pad00;
    CoreAllocPool62f* pools; // +0x08
};

struct CoreVecObj62f {
    u8     pad00[104];
    void** items; // +0x68 (104)
    u64    count; // +0x70 (112)
};

struct CoreBgsConnSlot62f {
    u32 state;
    u32 pad04;
    u64 val;
};

static __forceinline u32 w62f_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void* w62f_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void  w62f_smem_free(void* p, const char* tag, u64 flags) noexcept;                                 // 0x14020BD90

    void  w62f_mod_ctor(void* p) noexcept;                                                              // 0x140C4A3E0
    void  w62f_mod_move(void* dst, const void* src) noexcept;                                           // 0x141896900
    void  w62f_mod_sift(void* base, u64 hole, u64 count, void* val, void* pred) noexcept;               // 0x141895A70
    void  w62f_mod_dtor_hdr(void* p) noexcept;                                                          // 0x1406DB640
    void  w62f_mod_dtor_full(void* p) noexcept;                                                         // 0x141896750

    void  w62f_utf8_to_utf16(u16* out, i32 cap, const char* in, i32 maxIn, u64 z1, u64 z2) noexcept;    // 0x140205B50
    void  w62f_utf16_to_utf8(char* out, i32 cap, const u16* in, i32 maxIn, u64 z1, u64 z2) noexcept;    // 0x140205800

    void  w62f_rbtree_erase(void* set, const u32* key) noexcept;                                        // 0x140446320
    void  w62f_search_compact(CoreSearchLists62f* self) noexcept;                                       // 0x1417DEDC0

    void  w62f_lock(void* cs) noexcept;                                                                 // 0x1404E1F20
    void  w62f_unlock(void* cs) noexcept;                                                               // 0x1404E1F60
    void** w62f_bgs_push_slot(void* vec) noexcept;                                                      // 0x142546010

    CoreAllocMgr62f* w62f_alloc_mgr() noexcept;                                                         // 0x1411F7590
    void  w62f_alloc_unlock(void* cs) noexcept;                                                         // 0x140211680
    u64   w62f_vec_erase_last() noexcept;                                                               // 0x14175C1C0

    extern char w62f_tag_i[];      // 0x142BE6768
    extern char w62f_tag_mod[];    // 0x142BEDB40
    extern char w62f_tag_h[];      // 0x142BE7068
    extern u8   w62f_alloc_cs[];   // 0x142F87D08
}

static __forceinline void w62f_free_item_strings(CoreItemMod62f* tmp) noexcept {
    for (i32 i = 2; i >= 0; --i) {
        if (tmp->s[i][2].capBits >= 0) {
            w62f_smem_free(tmp->s[i][2].ptr, w62f_tag_i, 0xFFFFFFFAuLL);
            tmp->s[i][2].ptr = nullptr;
        }
        if (tmp->s[i][1].capBits >= 0) {
            w62f_smem_free(tmp->s[i][1].ptr, w62f_tag_mod, 0xFFFFFFFAuLL);
            tmp->s[i][1].ptr = nullptr;
        }
        if (tmp->s[i][0].capBits >= 0) {
            w62f_smem_free(tmp->s[i][0].ptr, w62f_tag_h, 0xFFFFFFFAuLL);
            tmp->s[i][0].ptr = nullptr;
        }
    }
    w62f_mod_dtor_hdr(tmp);
}

// 0x141895B90 (719B)
void JamItemModHeapSort(CoreItemMod62f* first, CoreItemMod62f* last, void* pred) noexcept {
    std::ptrdiff_t count = last - first;
    if (count < 2) return;

    std::ptrdiff_t hole = (count / 2) - 1;
    while (true) {
        CoreItemMod62f tmp{};
        w62f_mod_ctor(&tmp);
        for (i32 i = 0; i < 3; ++i) w62f_mod_ctor(&tmp.s[i][0]);
        w62f_mod_move(&tmp, &first[hole]);
        w62f_mod_sift(first, static_cast<u64>(hole), static_cast<u64>(count), &tmp, pred);
        if (hole == 0) {
            w62f_mod_dtor_full(&tmp);
            break;
        }
        --hole;
        w62f_free_item_strings(&tmp);
    }

    CoreItemMod62f* cur = last;
    do {
        --cur;
        CoreItemMod62f tmp{};
        w62f_mod_ctor(&tmp);
        for (i32 i = 0; i < 3; ++i) w62f_mod_ctor(&tmp.s[i][0]);
        w62f_mod_move(&tmp, cur);
        w62f_mod_move(cur, first);
        w62f_mod_sift(first, 0, static_cast<u64>(cur - first), &tmp, pred);
        w62f_free_item_strings(&tmp);
    } while ((cur - first) > 1);
}

// 0x140992940 (351B)
bool Utf8ToUpperInPlace(char* dst, const char* src, i32 cap) noexcept {
    if (!dst || !cap) return false;
    u64 need = 2uLL * static_cast<u32>(cap + 1);
    u16* wide = static_cast<u16*>(_alloca((need + 15u) & ~15uLL));
    w62f_utf8_to_utf16(wide, cap, src, 0x7FFFFFFF, 0, 0);
    for (u32 i = 0; wide[i] != 0; ++i) {
        u16 c = wide[i];
        if (static_cast<u16>(c - 97) <= 25u) c = static_cast<u16>(c - 32);
        else if (static_cast<u16>(c - 224) <= 30u) c = static_cast<u16>(c - 32);
        else if (c == 339) c = 338;
        else if (static_cast<u16>(c - 1072) <= 31u) c = static_cast<u16>(c - 32);
        else if (c == 1105) c = 1025;
        else if (c == 255) c = 376;
        wide[i] = c;
    }
    w62f_utf16_to_utf8(dst, cap, wide, 0x7FFFFFFF, 0, 0);
    return true;
}

// 0x1417DD610 (345B)
void SearcherRemoveSlot(CoreSearchLists62f* self, u32 slotIdx) noexcept {
    u32* slot = reinterpret_cast<u32*>(*self->slotTable + (static_cast<u64>(slotIdx) << 6));
    bool foundC = false;
    for (u32 i = 0; i < self->cntC; ++i) {
        if (self->listC[i] == slotIdx) { foundC = true; break; }
    }
    if (!foundC) {
        auto tryErase = [&](u32* arr, u64& cnt) -> bool {
            for (u32 i = 0; i < cnt; ++i) {
                if (arr[i] == slotIdx) {
                    w62f_rbtree_erase(&self->listC, &arr[i]);
                    arr[i] = arr[--cnt];
                    return true;
                }
            }
            return false;
        };
        if (!tryErase(self->listA, self->cntA) &&
            !tryErase(self->listD, self->cntD) &&
            !tryErase(self->listB, self->cntB)) {
            u32 key = slotIdx;
            w62f_rbtree_erase(&self->listC, &key);
        }
    }
    *slot = 0xFFFFu;
    w62f_search_compact(self);
}

// 0x142545BF0 (160B)
void WowBgsConnectionAllocSlot(u8* self) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\WowBGSConnection.cpp";

    auto* slot = static_cast<CoreBgsConnSlot62f*>(
        w62f_smem_alloc25(24, 25, kSrc, w62f_fnv1a_tail(kSrc), 450, 0));
    slot->val = 0;
    slot->state = 2;
    w62f_lock(self + 24);
    *w62f_bgs_push_slot(self + 64) = slot;
    w62f_unlock(self + 24);
}

// 0x1411F7D20 (125B)
void* ObjectAllocGetSlot(u32 poolIdx, u32 elemIdx) noexcept {
    CoreAllocMgr62f* mgr = w62f_alloc_mgr();
    u64 addr = 0;
    if (mgr) {
        CoreAllocPool62f* pool = &mgr->pools[poolIdx];
        u32 blkIdx = elemIdx / pool->perBlock;
        u32 inBlk = elemIdx % pool->perBlock;
        u64 base = *reinterpret_cast<const u64*>(pool->blocks + 24uLL * blkIdx);
        u64 raw = base + static_cast<u64>(pool->elemSize) * inBlk +
                  static_cast<u64>(15u * elemIdx % pool->perBlock) * pool->alignMask;
        addr = raw + pool->alignMask * (((raw + 15u) & ~15uLL) - raw);
    }
    w62f_alloc_unlock(w62f_alloc_cs);
    return reinterpret_cast<void*>(addr);
}

// 0x14175B890 (73B)
u64 SearcherFindAndEraseChild(CoreVecObj62f* self, void* target) noexcept {
    u64 idx = self->count;
    for (u64 i = 0; i < static_cast<u32>(self->count); ++i) {
        u64 rev = static_cast<u32>(self->count) - i - 1;
        if (self->items[rev] == target) {
            idx = rev;
            break;
        }
    }
    if (idx < self->count) return w62f_vec_erase_last();
    return idx;
}

} // namespace wow
