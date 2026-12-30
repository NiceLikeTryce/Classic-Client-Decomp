// Tier 1 bnet module: club member filter flag, SSL trusted cert setup, attribute name alloc,
// and AuroraRichPresence account sync.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetStr61n {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr61n) == 40, "BnetStr61n size mismatch");

struct BnetMemberSubId61n {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14;
    i32 val; // +0x18 (24)
};

struct BnetMemberId61n {
    u8                  pad00[16];
    u32                 hasBits;
    u32                 pad14;
    BnetMemberSubId61n* subId; // +0x18 (24)
    u64                 clubId;// +0x20 (32)
};

struct BnetHashNode61n {
    BnetHashNode61n* next;
    u32              key;
    u32              pad0C;
};

struct BnetHashSet61n {
    u64               bucketCount;
    BnetHashNode61n** buckets;
    u64               pad10[2];
};
static_assert(sizeof(BnetHashSet61n) == 32, "BnetHashSet61n size mismatch");

struct BnetClubFilterState61n {
    u64            pad00[17];
    BnetHashSet61n sets[2]; // +0x88 (a1 + 17*8 = 136)
    BnetHashSet61n unionSet;// +0xC8 (a1 + 25*8 = 200)
};
static_assert(offsetof(BnetClubFilterState61n, sets) == 136, "sets offset");
static_assert(offsetof(BnetClubFilterState61n, unionSet) == 200, "unionSet offset");

struct BnetSslFilterVtbl61n {
    void* pad00[14];
    bool (*setTrustedCerts)(void* self);
};

struct BnetCertBundle61n {
    u64 pad00;
    u64 count; // +0x08
};

struct BnetAttrProto61n {
    u8          pad00[16];
    u32         hasBits;
    u32         pad14;
    BnetStr61n* name; // +0x18 (24)
};

struct BnetRpObj61n {
    void* client; // +0x00
    u8    pad08[32];
    u8    state[48]; // +0x28 (40)
};

struct BnetRpAttr61n {
    u8    pad00[32];
    void* val; // +0x20 (32)
};

struct BnetRpAttrVal61n {
    u8          pad00[16];
    u32         hasBits;
    u8          pad14[36];
    const void* blob; // +0x38 (56)
};

struct BnetRpDefaultHolder61n {
    u8               pad00[32];
    BnetRpAttrVal61n* val; // +0x20 (32)
};

struct BnetRpBlob61n {
    u8  pad00[24];
    i32 v24;
    i32 v28;
    i32 v32;
};

static __forceinline u32 w61n_fnv1a_tail(const char* srcFilePath) noexcept {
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

static __forceinline bool w61n_set_contains(const BnetHashSet61n* set, u32 key) noexcept {
    if (!set->buckets) return false;
    u64 h = static_cast<u64>(key) * 0xFF51AFD7ED558CCDuLL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53uLL;
    h ^= h >> 33;
    BnetHashNode61n* n = set->buckets[(set->bucketCount - 1) & h];
    while (n) {
        if (n->key == key) return true;
        n = n->next;
    }
    return false;
}

extern "C" {
    void* w61n_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w61n_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                     // 0x1402B0D60
    i32   w61n_log_tag_level(const void* tag) noexcept;                                                  // 0x1403AAA90
    void* w61n_net_log_tag(void* unused) noexcept;                                                       // 0x141E50670
    u32   w61n_log_global() noexcept;                                                                    // 0x141F2AD10
    i32   w61n_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    void  w61n_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w61n_log_end(void* buf) noexcept;                                                              // 0x141F78560

    void  w61n_mid_ctor(BnetMemberId61n* id) noexcept;                                                   // 0x141D909C0
    void  w61n_mid_dtor(BnetMemberId61n* id) noexcept;                                                   // 0x141D90A00
    void* w61n_subid_ctor(void* p) noexcept;                                                             // 0x141DA1A60
    void  w61n_mid_hash(u32* outHash, const BnetMemberId61n* id) noexcept;                               // 0x141BC28E0
    void  w61n_set_insert(BnetHashSet61n* set, void* outRes, const u32* key) noexcept;                   // 0x140A21DE0
    void  w61n_set_erase(BnetHashSet61n* set, const u32* key) noexcept;                                  // 0x141931E80

    void  w61n_ssl_finish_certs(void* self, const void* ctx) noexcept;                                   // 0x141F667D0

    void  w61n_rp_blob_ctor(BnetRpBlob61n* b) noexcept;                                                  // 0x141E57470
    void  w61n_rp_blob_dtor(BnetRpBlob61n* b) noexcept;                                                  // 0x141E576B0
    bool  w61n_rp_parse_handle(const void* handle, void* outId) noexcept;                                // 0x141C07720
    bool  w61n_rp_log_enabled(void* cat, i32 a2, i32 a3) noexcept;                                       // 0x141C5B710
    void  w61n_rp_log_begin(void* buf, void* cat, i32 a3, i32 a4, const char* file, i32 line, i32 z) noexcept; // 0x141C49230
    void  w61n_rp_log_end(void* buf) noexcept;                                                           // 0x141C5B2F0
    void* w61n_get_pres_mgr(void* client) noexcept;                                                      // 0x1406C3950
    void* w61n_find_user(void* mgr, const void* id) noexcept;                                            // 0x141C09BE0
    void  w61n_attr_key_ctor(void* key, u32 prog, u32 grp, u32 id, const void* tag) noexcept;            // 0x141F73FB0
    void  w61n_attr_key_dtor(void* key) noexcept;                                                        // 0x141E575A0
    BnetRpAttr61n* w61n_find_attr(void* user, const void* key) noexcept;                                 // 0x141C092F0
    bool  w61n_parse_proto(void* msg, const void* blob) noexcept;                                        // 0x1403CF5F0
    u32   w61n_rp_compare(void* state, i32 a, i32 b, i32 c, const void* target) noexcept;                // 0x141C375E0
    void  w61n_rp_update(BnetRpObj61n* self, const void* handle, const BnetRpBlob61n* blob) noexcept;    // 0x141C31440
    bool  w61n_rp_apply_retry(BnetRpObj61n* self, const void* handle, const void* target, u32 rem) noexcept; // 0x141C32660

    extern BnetStr61n* const       w61n_empty_str;     // 0x142CB0408
    extern u8                      w61n_rp_log_cat[];  // 0x143254A18
    extern BnetRpDefaultHolder61n* w61n_rp_def_attr;   // 0x14329B2A8
}

// 0x14191FC30 (560B)
void BnetClubSetMemberFilterFlag(BnetClubFilterState61n* self, const i32* subIdVal, u64 clubId, u8 bucketIdx, bool add) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member_id.pb.h";

    BnetMemberId61n id{};
    w61n_mid_ctor(&id);
    id.hasBits |= 1u;
    if (!id.subId) {
        void* mem = w61n_smem_alloc(32, 11, kHdr, w61n_fnv1a_tail(kHdr), 167);
        id.subId = static_cast<BnetMemberSubId61n*>(mem ? w61n_subid_ctor(mem) : nullptr);
    }
    id.subId->hasBits |= 1u;
    id.subId->val = *subIdVal;
    id.hasBits |= 2u;
    id.clubId = clubId;

    u32 hash = 0;
    w61n_mid_hash(&hash, &id);
    BnetHashSet61n* target = &self->sets[bucketIdx];
    u8 resBuf[32]{};
    if (add) {
        w61n_set_insert(target, resBuf, &hash);
        w61n_set_insert(&self->unionSet, resBuf, &hash);
    } else {
        w61n_set_erase(target, &hash);
        if (!w61n_set_contains(&self->sets[1], hash) && !w61n_set_contains(&self->sets[0], hash)) {
            w61n_set_erase(&self->unionSet, &hash);
        }
    }
    w61n_mid_dtor(&id);
}

// 0x141F66A60 (492B)
bool BnetSslFilterApplyTrustedCerts(void* self, const BnetCertBundle61n* bundle, const void* ctx) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_filter.cpp";

    auto logErr = [&](i32 line, const char* evName, std::int64_t evLen) {
        void* tag = w61n_net_log_tag(nullptr);
        if (w61n_log_tag_level(tag) > 4) return;
        u32 lvl = w61n_log_global();
        if (w61n_log_sev(lvl) > 4 || !lvl) return;
        struct {
            u8 hdr[160];
            u8 body[152];
        } log{};
        w61n_log_begin(log.hdr, w61n_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 4, kSrc, line);
        w61n_stream_write(w61n_stream_write(w61n_stream_write(w61n_stream_write(log.body, "|", 1), "event", 5), "=", 1), evName, evLen);
        w61n_log_end(log.hdr);
    };

    if (!bundle->count) {
        logErr(70, "no_trusted_certificate", 22);
        return false;
    }
    if (!(*static_cast<BnetSslFilterVtbl61n**>(self))->setTrustedCerts(self)) {
        logErr(77, "failed_to_set_cert_bundle_trusted_certs", 39);
        return false;
    }
    w61n_ssl_finish_certs(self, ctx);
    return true;
}

// 0x141F76E80 (163B)
BnetStr61n* BnetAttributeEnsureName(BnetAttrProto61n* self) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";

    self->hasBits |= 1u;
    if (self->name == w61n_empty_str) {
        void* mem = w61n_smem_alloc(40, 11, kHdr, w61n_fnv1a_tail(kHdr), 963);
        if (mem) {
            auto* s = static_cast<BnetStr61n*>(mem);
            s->ptr = s->sso;
            s->len = 0;
            s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            s->sso[0] = 0;
            self->name = s;
        } else {
            self->name = nullptr;
        }
    }
    return self->name;
}

// 0x141C32430 (498B)
bool BnetAuroraRichPresenceSyncAccount(BnetRpObj61n* self, const void* handle, const void* attrTag, const void* target, i32 retries) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraRichPresence.cpp";

    BnetRpBlob61n blob{};
    w61n_rp_blob_ctor(&blob);
    u8 acctId[12]{};
    bool ok = false;

    if (!w61n_rp_parse_handle(handle, acctId)) {
        if (w61n_rp_log_enabled(w61n_rp_log_cat, 0, 0)) {
            struct {
                u8 hdr[168];
                u8 body[152];
            } log{};
            w61n_rp_log_begin(log.hdr, w61n_rp_log_cat, 0, 0, kSrc, 156, 0);
            w61n_stream_write(log.body, "Invalid game account handle", 27);
            w61n_rp_log_end(log.hdr);
        }
        goto done;
    }

    {
        void* user = w61n_find_user(w61n_get_pres_mgr(self->client), acctId);
        if (!user) goto done;
        u8 key[56]{};
        w61n_attr_key_ctor(key, 16974, 2, 8, attrTag);
        BnetRpAttr61n* attr = w61n_find_attr(user, key);
        w61n_attr_key_dtor(key);
        if (!attr) goto done;
        BnetRpAttrVal61n* val = static_cast<BnetRpAttrVal61n*>(attr->val ? attr->val : w61n_rp_def_attr->val);
        if ((val->hasBits & 0x20u) == 0) goto done;
        if (!w61n_parse_proto(&blob, val->blob)) goto done;
    }

    if (w61n_rp_compare(self->state, blob.v24, blob.v28, blob.v32, target) > 1) {
        w61n_rp_update(self, handle, &blob);
    } else {
        ok = retries ? w61n_rp_apply_retry(self, handle, target, static_cast<u32>(retries - 1)) : true;
    }

done:
    w61n_rp_blob_dtor(&blob);
    return ok;
}

} // namespace wow
