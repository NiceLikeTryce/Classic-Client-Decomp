#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct TactLogBuf {
    std::uint64_t reserved;
    const char* fmt;
    char* buf;
    std::uint64_t cap;
    std::uint64_t written;
    std::int32_t level;
    std::int32_t pad;
    const char* category;
};
static_assert(sizeof(TactLogBuf) == 0x38, "TactLogBuf size");

struct TactEncCacheSlot {
    std::uint32_t field00;
    std::uint32_t pad04;
    const void* vtbl;                // +0x08
    std::uint32_t field10;           // +0x10
    volatile long refs;              // +0x14
    std::uint8_t pad18[0x50];
    std::uint8_t lock[8];            // +0x68
    std::uint8_t pad70[0x40];
};
static_assert(sizeof(TactEncCacheSlot) == 176, "TactEncCacheSlot size");

struct TactEncCacheState {
    std::uint8_t lock[8];            // +0x00
    void* owner;                     // +0x08
    std::uint8_t key_a[24];          // +0x10
    std::uint8_t key_b[24];          // +0x28
    std::int64_t f40;                // +0x40
    std::uint64_t f48;               // +0x48
    std::uint64_t f50;               // +0x50
    std::uint64_t f58;               // +0x58
    std::uint8_t flag60;             // +0x60
    std::uint8_t pad61[7];
    std::uint64_t f68;               // +0x68
    std::uint8_t slots[8 * 176];     // +0x70
    std::uint64_t arg_a5;            // +0x5F0
    std::uint64_t f5f8;              // +0x5F8
    std::uint64_t table_ptr;         // +0x600
    std::uint8_t entries[16 * 32];   // +0x608
    std::uint64_t f808;              // +0x808
    std::uint8_t tail_lock[8];       // +0x810
    std::uint32_t f818;              // +0x818
    std::uint32_t pad81C;
    std::uint64_t chunk_size;        // +0x820
};
static_assert(sizeof(TactEncCacheState) == 2088, "TactEncCacheState size");

struct TactEncCacheHolder {
    const void* vtbl;
    std::uint64_t pad08;
    TactEncCacheState* state;
};

struct TactArchive9BTable {
    std::uint8_t pad00[0x78];
    const std::uint8_t* keys;        // +0x78
    std::uint8_t pad80[0x08];
    std::uint32_t count;             // +0x88
};
static_assert(offsetof(TactArchive9BTable, keys) == 0x78, "keys");
static_assert(offsetof(TactArchive9BTable, count) == 0x88, "count");

struct TactMultiProcIndexHeader {
    std::uint32_t version;           // +0x00
    std::uint32_t struct_size;       // +0x04
    std::uint8_t pad08[0x104];
    std::uint32_t entry_size;        // +0x10C
    std::uint8_t pad110[0x40];
    std::uint32_t tail_zero;         // +0x150
};
static_assert(offsetof(TactMultiProcIndexHeader, entry_size) == 0x10C, "entry_size");
static_assert(offsetof(TactMultiProcIndexHeader, tail_zero) == 0x150, "tail_zero");

extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file,
                                        std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern std::uint64_t tact_enc_table_singleton_142167130(); // 0x142167D30
extern void tact_mpi_init_14215acc0(void* hdr, std::uint32_t version, const void* cfg); // 0x14215B8C0
extern bool tact_cdn_cfg_empty_archives_142143aa0(const void* cfg); // 0x1421446A0

extern const void* const kTactEncCacheHolderVtbl_1429100e0; // 0x1429100E0
extern const void* const kTactEncSlotBaseVtbl_142910220; // 0x142910220
extern const void* const kTactEncSlotVtbl_142910240; // 0x142910240

static std::uint32_t tact_fnv1a_k(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

// 0x142170C40 (301B)
TactEncCacheHolder* tact_encoding_handler_cache_ctor(TactEncCacheHolder* self,
                                                     void** owner_slot,
                                                     const std::uint8_t* key_a,
                                                     const std::uint8_t* key_b,
                                                     std::uint64_t arg_a5) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
    self->vtbl = &kTactEncCacheHolderVtbl_1429100e0;
    self->pad08 = 0;
    auto* st = static_cast<TactEncCacheState*>(
        blz_alloc_tagged_14020a0e0(sizeof(TactEncCacheState), 11, kSrc, tact_fnv1a_k(kSrc), 3304));
    if (st) {
        tact_lock_init_1404e0d20(st->lock);
        st->owner = *owner_slot;
        if (st->owner) {
            using AddRefFn = void(__fastcall*)(void*);
            reinterpret_cast<AddRefFn>((*reinterpret_cast<void***>(st->owner))[1])(st->owner);
        }
        std::memcpy(st->key_a, key_a, 24);
        std::memcpy(st->key_b, key_b, 24);
        st->f40 = -1;
        st->f48 = 0;
        st->f50 = 0;
        st->f58 = 0;
        st->flag60 = 0;
        st->f68 = 0;
        for (int i = 0; i < 8; ++i) {
            std::uint8_t* raw_slot = st->slots + i * 176;
            std::memset(raw_slot, 0, 176);
            *reinterpret_cast<const void**>(raw_slot) = &kTactEncSlotVtbl_142910240;
            tact_lock_init_1404e0d20(raw_slot + 112);
        }
        st->arg_a5 = arg_a5;
        st->f5f8 = 0;
        st->table_ptr = tact_enc_table_singleton_142167130();
        std::memset(st->entries, 0, sizeof(st->entries));
        st->f808 = 0;
        tact_lock_init_1404e0d20(st->tail_lock);
        st->f818 = 0;
        st->chunk_size = 0x80000ULL;
        for (int i = 0; i < 8; ++i) {
            auto* ref_ptr = reinterpret_cast<volatile long*>(st->slots + i * 176 + 8);
            _InterlockedExchangeAdd(ref_ptr, 1);
        }
    }
    self->state = st;
    return self;
}

// 0x142158750 (304B)
TactMultiProcIndexHeader* tact_multi_process_index_alloc(std::int32_t version, const void* cfg) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
    const std::uint32_t h = tact_fnv1a_k(kSrc);
    if (version == 4) {
        auto* hdr = static_cast<TactMultiProcIndexHeader*>(
            blz_alloc_tagged_14020a0e0(336, 11, kSrc, h, 171));
        tact_mpi_init_14215acc0(hdr, 4, cfg);
        return hdr;
    }
    if (version == 5) {
        auto* hdr = static_cast<TactMultiProcIndexHeader*>(
            blz_alloc_tagged_14020a0e0(340, 11, kSrc, h, 178));
        tact_mpi_init_14215acc0(hdr, 5, cfg);
        hdr->struct_size = 340;
        hdr->entry_size = (hdr->version == 4) ? 352u : 4096u;
        hdr->tail_zero = 0;
        return hdr;
    }
    return nullptr;
}

// 0x142161360 (302B)
std::int32_t tact_archive_index_bsearch_9b(const TactArchive9BTable* tbl, const void* key) {
    std::int32_t hi = static_cast<std::int32_t>(tbl->count);
    std::int32_t lo = 0;
    if (!hi) {
        return -1;
    }
    while (lo != hi) {
        const std::int32_t mid = (hi + lo) >> 1;
        const int c = std::memcmp(key, tbl->keys + 18LL * mid, 9);
        if (c < 0) {
            hi = mid;
        } else if (c > 0) {
            lo = mid + 1;
        } else {
            return mid;
        }
    }
    return -1;
}

// 0x142141D20 (301B)
std::uint32_t tact_cdn_config_check_archives(const void* key, const void* cfg) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\CdnConfig.cpp";
    if (tact_cdn_cfg_empty_archives_142143aa0(cfg)) {
        char scratch[520];
        TactLogBuf log{0, "no archives in CDN configuration '%s'", scratch, 512, 0, 4, 0, "CdnConfig"};
        w57b_LogBegin(&log, kSrc, 58);
        tact_log_key_1421cd220(&log, key);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    }
    w57a_SMemFree(nullptr, "._K", -6);
    w57a_SMemFree(nullptr, ".?AUKey@tact@@", -6);
    return 0;
}

} // namespace wow
