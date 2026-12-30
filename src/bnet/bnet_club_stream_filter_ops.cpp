// Tier 1 bnet module: Club stream notification filter subscription builder.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetClubStrView {
    const char* ptr;
    u64         len;
};

struct BnetClubFilterSrcEntry {
    u8  pad00[24]; // +0x00
    u64 streamId;  // +0x18
    i32 filter;    // +0x20
};

struct BnetClubHashNode {
    BnetClubHashNode* next;
    u64               key;
    i32               val;
    i32               pad14;
};

struct BnetClubHashMap {
    u64                bucketCount;
    BnetClubHashNode** buckets;
    u64                size;
    float              maxLoad;
    u32                pad1C;
};

struct BnetClubIdNode {
    BnetClubIdNode* next;
    u32             id;
    u32             pad0C;
};

struct BnetClubState60 {
    u8                        pad00[32];    // +0x00
    BnetClubStrView*          typeView;     // +0x20
    u32                       clubFlags;    // +0x28
    u8                        pad2C[500];   // +0x2C
    u64                       idMaskBuckets;// +0x220
    BnetClubIdNode**          idBuckets;    // +0x228
    u8                        pad230[304];  // +0x230
    BnetClubFilterSrcEntry**  filters;      // +0x360
    i32                       filterCount;  // +0x368
    u8                        pad36C[12];   // +0x36C
    u8                        extraOpts[8]; // +0x378
    i32                       extraCount;   // +0x380
};
static_assert(offsetof(BnetClubState60, idMaskBuckets) == 544, "idMaskBuckets offset");
static_assert(offsetof(BnetClubState60, idBuckets) == 552, "idBuckets offset");
static_assert(offsetof(BnetClubState60, filters) == 864, "filters offset");
static_assert(offsetof(BnetClubState60, filterCount) == 872, "filterCount offset");
static_assert(offsetof(BnetClubState60, extraOpts) == 888, "extraOpts offset");
static_assert(offsetof(BnetClubState60, extraCount) == 896, "extraCount offset");

struct BnetClubReqEntry {
    u64 streamId;
    u8  mode;
    u8  pad09[7];
};

struct BnetClubReqList {
    BnetClubReqEntry* ptr;
    u64               len;
};

struct BnetSubFilterProto {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    u64 streamId;  // +0x18
    i32 filter;    // +0x20
};

struct BnetSubOptsProto {
    u8                   pad00[24];    // +0x00
    BnetSubFilterProto** filterData;   // +0x18
    i32                  filterSize;   // +0x20
    i32                  filterCap;    // +0x24
    i32                  filterAlloc;  // +0x28
    u32                  pad2C;        // +0x2C
    u8                   extraData[8]; // +0x30
};
static_assert(offsetof(BnetSubOptsProto, filterSize) == 32, "filterSize offset");
static_assert(offsetof(BnetSubOptsProto, extraData) == 48, "extraData offset");

struct BnetSubReqProto {
    u8                pad00[16]; // +0x00
    u32               hasBits;   // +0x10
    u8                pad14[28]; // +0x14
    BnetSubOptsProto* opts;      // +0x30
    i32               mode;      // +0x38
};
static_assert(offsetof(BnetSubReqProto, opts) == 0x30, "opts offset");
static_assert(offsetof(BnetSubReqProto, mode) == 0x38, "mode offset");

static __forceinline u32 w60c_fnv1a_tail(const char* srcFilePath) noexcept {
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

static __forceinline u32 w60c_fnv1a_full(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; *p; ++p) {
        h = 16777619u * (h ^ static_cast<u8>(*p));
    }
    return h;
}

static __forceinline u64 w60c_murmur64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= k >> 33;
    return k;
}

static __forceinline float w60c_u64_to_f32(u64 v) noexcept {
    if (static_cast<std::int64_t>(v) < 0) {
        float half = static_cast<float>(static_cast<i32>((v & 1u) | (v >> 1)));
        return half + half;
    }
    return static_cast<float>(static_cast<i32>(v));
}

extern "C" {
    BnetClubState60* w60c_get_club_state() noexcept;                                                       // 0x141926D20
    bool  w60c_feature_enabled(void* flag) noexcept;                                                       // 0x1409946F0
    void  w60c_notify_err(u8 a, u8 b, u8 c) noexcept;                                                      // 0x141099780
    void  w60c_hmap_rehash(BnetClubHashMap* map, u64 newBuckets) noexcept;                                 // 0x141933690
    void* w60c_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;              // 0x14020ACE0
    void* w60c_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;     // 0x14020BCA0
    void  w60c_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                  // 0x14020BD90
    void* w60c_get_bnet_svc() noexcept;                                                                    // 0x141BB3330
    void  w60c_get_acct_id(void* svc, u32* outId) noexcept;                                                // 0x141BD97C0
    u32   w60c_hash_u32(const u32* key) noexcept;                                                          // 0x1401FF830
    bool  w60c_can_edit_stream(void* mgr, u64 clubId, u64 streamId) noexcept;                              // 0x141925420
    void  w60c_sub_req_init(BnetSubReqProto* req) noexcept;                                                // 0x141DD88D0
    void  w60c_sub_req_dtor(BnetSubReqProto* req) noexcept;                                                // 0x141DD9320
    BnetSubOptsProto* w60c_sub_opts_ctor(void* mem) noexcept;                                              // 0x141DD8780
    BnetSubFilterProto* w60c_sub_filter_ctor(void* mem) noexcept;                                          // 0x141DD8BB0
    void  w60c_rep_reserve_noop(void* rep) noexcept;                                                       // 0x1403CEBB0
    void  w60c_copy_extra_opts(void* dst, const void* src) noexcept;                                       // 0x14191B760
    void* w60c_make_club_entity(const u32* acctId) noexcept;                                               // 0x141BC6B00
    void  w60c_send_sub_req(void* svc, void* entity, u64 clubId, u8 errCode, BnetSubReqProto* req) noexcept; // 0x141BE5030

    extern u8         w60c_feature_flag[];  // 0x142BBFE88
    extern const char w60c_node_tag[];      // 0x142C39410
    extern const char w60c_bucket_tag[];    // 0x142C396B0
}

static __forceinline BnetClubHashNode* w60c_map_get_or_insert(BnetClubHashMap* map, u64 key) noexcept {
    if (!map->buckets) w60c_hmap_rehash(map, map->bucketCount);
    u64 idx = w60c_murmur64(key) & (map->bucketCount - 1);
    BnetClubHashNode** prev = &map->buckets[idx];
    BnetClubHashNode* cur = *prev;
    while (cur && cur->key != key) {
        prev = &cur->next;
        cur = cur->next;
    }
    if (cur) return cur;
    auto* node = static_cast<BnetClubHashNode*>(
        w60c_smem_alloc25(24, 11, w60c_node_tag, w60c_fnv1a_full(w60c_node_tag), -6, 0));
    if (node) {
        node->next = map->buckets[idx];
        node->key = key;
        node->val = 0;
    }
    map->buckets[idx] = node;
    ++map->size;
    if (w60c_u64_to_f32(map->size) / w60c_u64_to_f32(map->bucketCount) > map->maxLoad) {
        w60c_hmap_rehash(map, map->bucketCount * 2);
    }
    return node;
}

// 0x1419309D0 (2008B)
void BnetClubUpdateStreamNotificationFilters(void* mgr, u64 clubId, const BnetClubReqList* entries) noexcept {
    static const char* const kClubHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    static const char* const kRepHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";

    BnetClubState60* state = w60c_get_club_state();
    if (!state) {
        w60c_notify_err(2, 1, 0);
        return;
    }

    u8 errCode = 3;
    if (state->clubFlags == 16974) {
        u64 len = state->typeView->len;
        u64 cmpLen = (len > 5) ? 5 : len;
        if ((!cmpLen || std::memcmp(state->typeView->ptr, "group", static_cast<size_t>(cmpLen)) == 0) && len == 5) {
            errCode = 0;
        }
    }
    if (!w60c_feature_enabled(w60c_feature_flag)) {
        w60c_notify_err(2, 1, errCode);
        return;
    }

    BnetClubHashMap map{ 8, nullptr, 0, 1.0f, 0 };
    for (i32 i = 0; i < state->filterCount; ++i) {
        BnetClubFilterSrcEntry* e = state->filters[i];
        BnetClubHashNode* node = w60c_map_get_or_insert(&map, e->streamId);
        node->val = e->filter;
    }

    u32 acctId = 0;
    w60c_get_acct_id(w60c_get_bnet_svc(), &acctId);
    if (state->idBuckets) {
        u64 idx = w60c_hash_u32(&acctId) & (state->idMaskBuckets - 1);
        BnetClubIdNode* cur = state->idBuckets[idx];
        while (cur && cur->id != acctId) cur = cur->next;
        if (cur) {
            for (u64 i = 0; i < entries->len; ++i) {
                const BnetClubReqEntry& req = entries->ptr[i];
                if (w60c_can_edit_stream(mgr, clubId, req.streamId)) {
                    i32 filterVal = req.mode ? (req.mode == 1 ? 1 : 0) : 2;
                    BnetClubHashNode* node = w60c_map_get_or_insert(&map, req.streamId);
                    node->val = filterVal;
                }
            }
        }
    }

    BnetSubReqProto reqProto{};
    w60c_sub_req_init(&reqProto);
    reqProto.hasBits |= 2u;
    if (!reqProto.opts) {
        void* mem = w60c_smem_alloc(80, 11, kClubHdr, w60c_fnv1a_tail(kClubHdr), 4850);
        reqProto.opts = mem ? w60c_sub_opts_ctor(mem) : nullptr;
    }
    BnetSubOptsProto* opts = reqProto.opts;

    if (map.buckets) {
        for (u64 b = 0; b < map.bucketCount; ++b) {
            for (BnetClubHashNode* node = map.buckets[b]; node; node = node->next) {
                if (!node->val) continue;
                BnetSubFilterProto* fp = nullptr;
                if (opts->filterSize >= opts->filterCap) {
                    if (opts->filterCap == opts->filterAlloc) w60c_rep_reserve_noop(&opts->filterData);
                    void* mem = w60c_smem_alloc(40, 11, kRepHdr, w60c_fnv1a_tail(kRepHdr), 364);
                    fp = mem ? w60c_sub_filter_ctor(mem) : nullptr;
                    opts->filterData[opts->filterSize] = fp;
                    ++opts->filterCap;
                } else {
                    fp = opts->filterData[opts->filterSize];
                }
                ++opts->filterSize;
                fp->streamId = node->key;
                fp->filter = node->val;
                fp->hasBits |= 3u;
            }
        }
    }

    if (state->extraCount) {
        w60c_copy_extra_opts(opts->extraData, state->extraOpts);
    }
    reqProto.hasBits |= 4u;
    reqProto.mode = 2;

    void* svc = w60c_get_bnet_svc();
    void* ent = w60c_make_club_entity(&acctId);
    w60c_send_sub_req(svc, ent, clubId, errCode, &reqProto);
    w60c_sub_req_dtor(&reqProto);

    if (map.buckets) {
        for (u64 b = 0; b < map.bucketCount; ++b) {
            BnetClubHashNode* node = map.buckets[b];
            while (node) {
                BnetClubHashNode* next = node->next;
                w60c_smem_free(node, w60c_node_tag, 0xFFFFFFFAu);
                node = next;
            }
        }
        w60c_smem_free(map.buckets, w60c_bucket_tag, 0xFFFFFFFAu);
    }
}

} // namespace wow
