// Wave 71 Tier 1 bnet friends_service pending FriendsOfFriend request callback handler.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetSmallStrF71 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetSmallStrF71) == 40, "BnetSmallStrF71 size mismatch");

struct BnetFriendInfo71 {
    u32             id;
    u32             pad04;
    BnetSmallStrF71 strA;
    BnetSmallStrF71 strB;
    u32             relation;
    u32             pad5C;
};
static_assert(sizeof(BnetFriendInfo71) == 96, "BnetFriendInfo71 size mismatch");

struct BnetFriendVec71 {
    BnetFriendInfo71* data;
    u64               count;
    std::int64_t      capBits;
};

struct BnetPendingFofNode71 {
    BnetPendingFofNode71* next;
    u32                   key;
    u32                   pad0C;
    u32                   reqId;
    u32                   pad14;
    u64                   cbTag;
    u8                    cbBody[32];
};
static_assert(offsetof(BnetPendingFofNode71, reqId) == 16, "reqId mismatch");
static_assert(offsetof(BnetPendingFofNode71, cbTag) == 24, "cbTag mismatch");

struct BnetFriendsSvc71 {
    u8                     pad00[88];
    u64                    bucketCount;
    BnetPendingFofNode71** buckets;
    u64                    size;
};
static_assert(offsetof(BnetFriendsSvc71, bucketCount) == 88, "bucketCount mismatch");

struct BnetFofResp71 {
    u8   pad00[24];
    u8** items;
    i32  count;
};

struct BnetFofItem71 {
    u8               pad00[16];
    u32              hasBits;
    u32              pad14;
    void*            idMsg;
    u8               guid[32];
    BnetSmallStrF71* strB;
    BnetSmallStrF71* strA;
};
static_assert(offsetof(BnetFofItem71, idMsg) == 24, "idMsg mismatch");
static_assert(offsetof(BnetFofItem71, strB) == 64, "strB mismatch");
static_assert(offsetof(BnetFofItem71, strA) == 72, "strA mismatch");

extern "C" {
    void w71fr_free(void* ptr, const char* tag, std::int64_t line);
    void w71fr_cb_copy(u64* dst, u64* src);
    void w71fr_vec_reserve(BnetFriendVec71* vec, u64 cap);
    u32  w71fr_rel_lookup(BnetFriendsSvc71* svc, u8* guid);
    u8   w71fr_parse_id(void* idMsg, BnetFriendInfo71* out);
    void w71fr_str_reserve(BnetSmallStrF71* s, u64 len);
    void w71fr_str_ctor(BnetSmallStrF71* s, const char* ptr, u64 len);
    extern void* g_w71fr_default_id;
}

static inline u64 BnetFriendsHash32_71(u32 k) noexcept {
    u64 h = static_cast<u64>(k);
    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDuLL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

static inline void BnetStrInitCopy71(BnetSmallStrF71* dst, const char* src, u64 len) noexcept {
    dst->ptr = dst->sso;
    dst->len = 0;
    dst->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    dst->sso[0] = '\0';
    w71fr_str_reserve(dst, len);
    if (len) std::memcpy(dst->ptr, src, static_cast<std::size_t>(len));
    dst->ptr[len] = '\0';
    dst->len = len;
}

static inline void BnetFriendsFreeVec71(BnetFriendVec71* vec) noexcept {
    for (u64 i = 0; i < vec->count; ++i) {
        if (vec->data[i].strA.capBits >= 0) w71fr_free(vec->data[i].strA.ptr, ".D", -6);
        if (vec->data[i].strB.capBits >= 0) w71fr_free(vec->data[i].strB.ptr, ".D", -6);
    }
    if (vec->capBits >= 0) {
        w71fr_free(vec->data, "ViewFriendsInfo", -6);
        vec->data = nullptr;
    }
}

extern "C" {

// 0x141C05440 (331B) friends_service.pb.h pending FriendsOfFriend callback handler
void __fastcall BnetFriendsOnFofResp71(BnetFriendsSvc71* self, u64, const u32* keyPtr, i32 failed, const BnetFofResp71* resp) {
    if (!self->buckets) return;
    const u32 key = *keyPtr;
    const u64 slot = BnetFriendsHash32_71(key) & (self->bucketCount - 1);
    BnetPendingFofNode71** link = &self->buckets[slot];
    while (*link && (*link)->key != key)
        link = &(*link)->next;
    BnetPendingFofNode71* victim = *link;
    if (!victim) return;

    u32 reqId = victim->reqId;
    u64 cbBuf[5]{ 1 };
    w71fr_cb_copy(cbBuf, &victim->cbTag);

    *link = victim->next;
    void* cbTarget = (victim->cbTag & 1uLL) ? reinterpret_cast<void*>(victim->cbTag & ~1uLL) : &victim->cbTag;
    if (cbTarget) {
        void** vtbl = *reinterpret_cast<void***>(cbTarget);
        reinterpret_cast<void (__fastcall*)(void*, i32)>(vtbl[0])(cbTarget, 0);
        if (victim->cbTag & 1uLL) w71fr_free(cbTarget, ".D", -6);
        victim->cbTag = 1;
    }
    w71fr_free(victim, "chained_hash_node", -6);
    --self->size;

    BnetFriendVec71 outVec{};
    if (!failed) {
        w71fr_vec_reserve(&outVec, static_cast<u64>(resp->count));
        for (i32 i = 0; i < resp->count; ++i) {
            BnetFofItem71* item = reinterpret_cast<BnetFofItem71*>(resp->items[i]);
            BnetFriendInfo71 entry{};
            entry.strB.ptr = entry.strB.sso;
            entry.strB.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            entry.strA.ptr = entry.strA.sso;
            entry.strA.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            entry.relation = w71fr_rel_lookup(self, item->guid);
            void* idSrc = item->idMsg ? item->idMsg : *reinterpret_cast<void**>(reinterpret_cast<u8*>(g_w71fr_default_id) + 24);
            if (w71fr_parse_id(idSrc, &entry)) {
                if (item->hasBits & 0x10u)
                    BnetStrInitCopy71(&entry.strA, item->strA->ptr, item->strA->len);
                if (item->hasBits & 0x08u)
                    BnetStrInitCopy71(&entry.strB, item->strB->ptr, item->strB->len);
                const u64 cap = static_cast<u64>(outVec.capBits) & 0x7FFFFFFFFFFFFFFFuLL;
                if (outVec.count == cap)
                    w71fr_vec_reserve(&outVec, cap + 1);
                BnetFriendInfo71* dst = &outVec.data[outVec.count++];
                dst->id = entry.id;
                w71fr_str_ctor(&dst->strA, entry.strA.ptr, entry.strA.len);
                w71fr_str_ctor(&dst->strB, entry.strB.ptr, entry.strB.len);
                dst->relation = entry.relation;
            }
            if (entry.strA.capBits >= 0) w71fr_free(entry.strA.ptr, ".D", -6);
            if (entry.strB.capBits >= 0) w71fr_free(entry.strB.ptr, ".D", -6);
        }
    }

    void* invoke = (cbBuf[0] & 1uLL) ? reinterpret_cast<void*>(cbBuf[0] & ~1uLL) : cbBuf;
    void** vtbl = *reinterpret_cast<void***>(invoke);
    reinterpret_cast<void (__fastcall*)(void*, u32*, BnetFriendVec71*)>(vtbl[1])(invoke, &reqId, &outVec);
    BnetFriendsFreeVec71(&outVec);
    reinterpret_cast<void (__fastcall*)(void*, i32)>(vtbl[0])(invoke, 0);
    if (cbBuf[0] & 1uLL) w71fr_free(invoke, ".D", -6);
}

} // extern "C"

} // namespace wow
