// Wave 71 Tier 1 bnet AuroraDispatcher / ClubCache / AuroraFrontInterface rebuilds.
// 4 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetMemberIdObj71 {
    u8  pad00[24];
    u32 id;
};

struct BnetMemberHashNode71 {
    BnetMemberHashNode71* next;
    u64                   pad08[3];
    BnetMemberIdObj71*    idObj;    // +32
    u64                   extra;    // +40
};
static_assert(offsetof(BnetMemberHashNode71, idObj) == 32, "idObj mismatch");
static_assert(offsetof(BnetMemberHashNode71, extra) == 40, "extra mismatch");

struct BnetMemberHashMap71 {
    u64                    bucketCount;
    BnetMemberHashNode71** buckets;
    u64                    size;
    float                  loadFactor;
};

struct BnetInvVeiled71 {
    u64 pad00;
    u32 id;
    u32 pad0C;
    u8  strA[40];
    u32 tag38;
    u32 pad3C;
    u8  strB[40];
    u8  alert[208];
    u8  meta[40];
    u8  extra[24];
    u64 t0;
    u64 t1;
    u32 flags;
    u32 pad194;
    u8  strC[40];
};
static_assert(sizeof(BnetInvVeiled71) == 440, "BnetInvVeiled71 size mismatch");

struct BnetInvVec71 {
    BnetInvVeiled71* data;
    u64              count;
    std::int64_t     capBits;
};

struct BnetFrontMapSlot71 {
    u32   pad00;
    u32   pad04;
    u64   bucketCount;
    void* buckets;
    u64   size;
    float loadFactor;
};

struct BnetFrontIface71 {
    u8                 pad00[88];
    u8                 fnA[40];    // +88
    u8                 fnB[40];    // +128
    u8                 fnC[40];    // +168
    u8                 padD0[40];
    void*              client;     // +248
    u8                 maps[120];  // +256..+375
    u8                 ready;      // +376
};
static_assert(offsetof(BnetFrontIface71, fnA) == 88, "fnA mismatch");
static_assert(offsetof(BnetFrontIface71, fnB) == 128, "fnB mismatch");
static_assert(offsetof(BnetFrontIface71, fnC) == 168, "fnC mismatch");
static_assert(offsetof(BnetFrontIface71, client) == 248, "client mismatch");
static_assert(offsetof(BnetFrontIface71, ready) == 376, "ready mismatch");

struct BnetRefCtrl71 {
    void**        vtbl;
    volatile long uses;
    volatile long weaks;
};

struct BnetFnSlot71 {
    u64   tag;
    void* fn;
    void* owner;
    u64   pad18;
    u64   pad20;
};

struct BnetClubCacheEntry71 {
    u64 base[21];
    u8  sub1[88];       // +21
    u8  sub2[32];       // +32
    u8  sub3[72];       // +36
    u8  sub4[32];       // +45
    u8  sub5[32];       // +49
    u8  sub6[32];       // +53
    u8  sub7[32];       // +57
    u8  sub8[32];       // +61
    u8  sub9[32];       // +65
    u8  sub10[32];      // +69
    u64 vecPtr;         // +73
    u64 vecCount;       // +74
    std::int64_t vecCap;// +75
    u8  str76[48];      // +76..+81
    BnetRefCtrl71* refs[13]; // slots 82..105 interleaved
};

extern "C" {
    void* w71d_alloc(u64 sz, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
    void  w71d_free(void* ptr, const char* tag, std::int64_t line);
    void  w71d_free_sized(void* ptr, u64 sz);
    void  w71d_str_copy(void* dst, const void* src);
    void  w71d_alert_copy(void* dst, const void* src);
    void  w71d_meta_copy(void* dst, const void* src);
    void  w71d_extra_copy(void* dst, const void* src);
    void  w71d_inv_dtor(BnetInvVeiled71* inv);
    void  w71d_front_base_init();
    void  w71d_fn_assign(void* slot, BnetFnSlot71* fn);
    void  w71d_fn_reg(BnetFrontIface71* self, BnetFnSlot71* fn);
    void  w71d_fn_a();
    void  w71d_fn_b();
    void  w71d_fn_c();
    void  w71d_fn_d();
    void* w71d_fn_vtbl;
    void* w71d_client_ctor(void* mem);
    void  w71d_client_dtor(void* cli);
    void  w71d_cache_dtor_sub(void* p);
    void  w71d_cache_dtor_str(void* p);
    void  w71d_cache_dtor_1(void* p);
    void  w71d_cache_dtor_2(void* p);
    void  w71d_cache_dtor_3(void* p);
    void  w71d_cache_dtor_4(void* p);
    void  w71d_cache_dtor_5(void* p);
    void  w71d_cache_dtor_6(void* p);
    void  w71d_cache_dtor_7(void* p);
    void  w71d_cache_dtor_8(void* p);
    void  w71d_cache_dtor_9(void* p);
    void  w71d_cache_dtor_10(void* p);
    void  w71d_cache_dtor_base(void* p);
    extern BnetMemberIdObj71* g_w71d_default_mem_id;
}

static inline u32 BnetFnv1a71(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 BnetHashMix64_71(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

static inline void BnetDestroyFn71(BnetFnSlot71* slot) noexcept {
    void* target = (slot->tag & 1uLL) ? reinterpret_cast<void*>(slot->tag & ~1uLL) : slot;
    if (!target) return;
    void** vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<void (__fastcall*)(void*, i32)>(vtbl[0])(target, 0);
    if (slot->tag & 1uLL)
        w71d_free(target, ".D", -6);
}

static inline void BnetReleaseRef71(BnetRefCtrl71* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        reinterpret_cast<void (__fastcall*)(BnetRefCtrl71*)>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            reinterpret_cast<void (__fastcall*)(BnetRefCtrl71*)>(ctrl->vtbl[3])(ctrl);
    }
}

extern "C" {

// 0x141BC77F0 (318B) AuroraDispatcher MemberId unordered_map rehash
void __fastcall BnetMemberMapRehash71(BnetMemberHashMap71* map, u64 minBuckets) {
    u64 want = static_cast<u64>(static_cast<float>(map->size) / map->loadFactor);
    if (static_cast<float>(map->size) > static_cast<float>(want) * map->loadFactor)
        ++want;
    if (want < minBuckets) want = minBuckets;
    u64 buckets = 8;
    while (buckets < want) buckets *= 2;
    if (buckets == map->bucketCount && map->buckets) return;

    BnetMemberHashNode71** next = static_cast<BnetMemberHashNode71**>(
        w71d_alloc(buckets * sizeof(void*), 11, "chained_hash_node", BnetFnv1a71("chained_hash_node"), -6, 0));
    std::memset(next, 0, static_cast<std::size_t>(buckets * sizeof(void*)));
    if (map->buckets) {
        for (u64 i = 0; i < map->bucketCount; ++i) {
            BnetMemberHashNode71* n = map->buckets[i];
            while (n) {
                BnetMemberHashNode71* nxt = n->next;
                BnetMemberIdObj71* idObj = n->idObj ? n->idObj : g_w71d_default_mem_id;
                const u64 h1 = BnetHashMix64_71(idObj->id) + 0x13C6EF372uLL;
                const u64 h2 = BnetHashMix64_71(n->extra) + 2654435769u;
                const u64 slot = (h1 ^ ((h1 >> 2) + (h1 << 6) + h2)) & (buckets - 1);
                n->next = next[slot];
                next[slot] = n;
                n = nxt;
            }
        }
    }
    w71d_free(map->buckets, "chained_hash_node", -6);
    map->buckets = next;
    map->bucketCount = buckets;
}

// 0x141BC7930 (318B) AuroraDispatcher ClubInvitationVeiled vector reserve
std::int64_t __fastcall BnetInvVecReserve71(BnetInvVec71* vec, u64 minCap) {
    const u64 curCap = static_cast<u64>(vec->capBits) & 0x7FFFFFFFFFFFFFFFuLL;
    if (minCap <= curCap) return static_cast<std::int64_t>(curCap);
    u64 grown = curCap + ((static_cast<u64>(vec->capBits) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
    if (grown < minCap) grown = minCap;
    vec->capBits = static_cast<std::int64_t>(
        (static_cast<u64>(vec->capBits) & 0x8000000000000000uLL) | (grown & 0x7FFFFFFFFFFFFFFFuLL));
    BnetInvVeiled71* next = static_cast<BnetInvVeiled71*>(
        w71d_alloc(grown * sizeof(BnetInvVeiled71), 11, "ClubInvitationVeiled", BnetFnv1a71("ClubInvitationVeiled"), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        BnetInvVeiled71* dst = &next[i];
        const BnetInvVeiled71* src = &vec->data[i];
        dst->pad00 = src->pad00;
        dst->id = src->id;
        w71d_str_copy(dst->strA, src->strA);
        dst->tag38 = src->tag38;
        w71d_str_copy(dst->strB, src->strB);
        w71d_alert_copy(dst->alert, src->alert);
        w71d_meta_copy(dst->meta, src->meta);
        std::memset(dst->extra, 0, 20);
        w71d_extra_copy(dst->extra, src->extra);
        dst->t0 = src->t0;
        dst->t1 = src->t1;
        dst->flags = src->flags;
        w71d_str_copy(dst->strC, src->strC);
    }
    for (u64 i = 0; i < vec->count; ++i)
        w71d_inv_dtor(&vec->data[i]);
    if (vec->capBits >= 0)
        w71d_free(vec->data, "ClubInvitationVeiled", -6);
    vec->data = next;
    vec->capBits &= 0x7FFFFFFFFFFFFFFFuLL;
    return vec->capBits;
}

// 0x141C03110 (318B) AuroraFrontInterface constructor & callback registration
BnetFrontIface71* __fastcall BnetFrontIfaceCtor71(BnetFrontIface71* self) {
    static const char* kFile = "AuroraFrontInterface.cpp";
    w71d_front_base_init();
    self->client = nullptr;
    for (i32 i = 0; i < 3; ++i) {
        u8* m = self->maps + i * 40;
        std::memset(m, 0, 40);
        const u64 cap = 8;
        const float lf = 1.0f;
        std::memcpy(m + 8, &cap, sizeof(cap));
        std::memcpy(m + 32, &lf, sizeof(lf));
    }
    BnetFnSlot71 fn{};
    fn.tag = reinterpret_cast<u64>(&w71d_fn_vtbl);
    fn.owner = self;

    fn.fn = reinterpret_cast<void*>(&w71d_fn_a);
    w71d_fn_assign(self->fnA, &fn);
    BnetDestroyFn71(&fn);

    fn.tag = reinterpret_cast<u64>(&w71d_fn_vtbl);
    fn.fn = reinterpret_cast<void*>(&w71d_fn_b);
    w71d_fn_assign(self->fnB, &fn);
    BnetDestroyFn71(&fn);

    fn.tag = reinterpret_cast<u64>(&w71d_fn_vtbl);
    fn.fn = reinterpret_cast<void*>(&w71d_fn_c);
    w71d_fn_assign(self->fnC, &fn);
    BnetDestroyFn71(&fn);

    fn.tag = reinterpret_cast<u64>(&w71d_fn_vtbl);
    fn.fn = reinterpret_cast<void*>(&w71d_fn_d);
    w71d_fn_reg(self, &fn);
    self->ready = 0;

    void* mem = w71d_alloc(1576, 25, kFile, BnetFnv1a71(kFile), 84, 0);
    void* old = self->client;
    self->client = w71d_client_ctor(mem);
    if (old) {
        w71d_client_dtor(old);
        w71d_free_sized(old, 1576);
    }
    return self;
}

// 0x141E99E70 (335B) club_cache destructor releasing shared refs and sub-maps
void __fastcall BnetClubCacheDtor71(u64* raw) {
    static const i32 kRefSlots[7] = { 105, 103, 101, 99, 97, 95, 82 };
    for (i32 i = 0; i < 6; ++i)
        BnetReleaseRef71(reinterpret_cast<BnetRefCtrl71*>(raw[kRefSlots[i]]));
    w71d_cache_dtor_sub(raw + 83);
    BnetReleaseRef71(reinterpret_cast<BnetRefCtrl71*>(raw[82]));
    w71d_cache_dtor_str(raw + 76);
    if (static_cast<std::int64_t>(raw[75]) >= 0) {
        w71d_free(reinterpret_cast<void*>(raw[73]), "._K", -6);
        raw[73] = 0;
    }
    w71d_cache_dtor_1(raw + 69);
    w71d_cache_dtor_2(raw + 65);
    w71d_cache_dtor_3(raw + 61);
    w71d_cache_dtor_4(raw + 57);
    w71d_cache_dtor_5(raw + 53);
    w71d_cache_dtor_6(raw + 49);
    w71d_cache_dtor_7(raw + 45);
    w71d_cache_dtor_8(raw + 36);
    w71d_cache_dtor_9(raw + 32);
    w71d_cache_dtor_10(raw + 21);
    w71d_cache_dtor_base(raw);
}

} // extern "C"

} // namespace wow
