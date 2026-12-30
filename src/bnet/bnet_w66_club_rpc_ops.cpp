// Wave 66 Tier 1 Battle.net Club / RPC / NetworkConnection rebuilds (Batch 2).
// 9 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetStr66b {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr66b) == 40, "BnetStr66b size mismatch");

struct BnetSlotPair66b {
    u64 ptr;
    u64 len;
};

struct BnetClubChannel66b {
    u64        id;         // +0x00 (0)
    u8         hdr[40];    // +0x08 (8)
    u8         roles[24];  // +0x30 (48)
    BnetStr66b name;       // +0x48 (72)
    BnetStr66b shortName;  // +0x70 (112)
    BnetStr66b desc;       // +0x98 (152)
    u8         sub192[48]; // +0xC0 (192)
    u8         sub240[32]; // +0xF0 (240)
    u32        field272;   // +0x110 (272)
    u32        field276;   // +0x114 (276)
    u32        field280;   // +0x118 (280)
    u32        pad11C;
    u64        field288;   // +0x120 (288)
    u8         sub296[48]; // +0x128 (296)
    u8         sub344[88]; // +0x158 (344)
    void*      attrData;   // +0x1B0 (432)
    u64        attrCount;  // +0x1B8 (440)
    u64        attrCap;    // +0x1C0 (448)
    u8         sub456[88]; // +0x1C8 (456)
    u64        p544;       // +0x220 (544)
    u64        p552;       // +0x228 (552)
    u64        p560;       // +0x230 (560)
    u32        p568;       // +0x238 (568)
    u32        pad23C;
    u64        p576;       // +0x240 (576)
    u64        p584;       // +0x248 (584)
    u64        p592;       // +0x250 (592)
    u32        p600;       // +0x258 (600)
    u32        pad25C;
    u64        p608;       // +0x260 (608)
    u64        p616;       // +0x268 (616)
    u64        p624;       // +0x270 (624)
    u32        p632;       // +0x278 (632)
    u32        pad27C;
    u64        p640;       // +0x280 (640)
    u64        p648;       // +0x288 (648)
    u64        p656;       // +0x290 (656)
    u32        p664;       // +0x298 (664)
    u32        pad29C;
    u64        p672;       // +0x2A0 (672)
    u64        p680;       // +0x2A8 (680)
    u64        p688;       // +0x2B0 (688)
    u32        p696;       // +0x2B8 (696)
    u32        pad2BC;
    u64        p704;       // +0x2C0 (704)
    u64        p712;       // +0x2C8 (712)
    u64        p720;       // +0x2D0 (720)
    u32        p728;       // +0x2D8 (728)
    u32        pad2DC;
    u64        p736;       // +0x2E0 (736)
    u64        p744;       // +0x2E8 (744)
    u64        p752;       // +0x2F0 (752)
    u32        p760;       // +0x2F8 (760)
    u32        pad2FC;
    u64        p768;       // +0x300 (768)
    u64        p776;       // +0x308 (776)
    u64        p784;       // +0x310 (784)
    u32        p792;       // +0x318 (792)
    u32        pad31C;
    u64        v800[3];    // +0x320 (800)
    u64        p824;       // +0x338 (824)
    u64        p832;       // +0x340 (832)
    u8         sub840[80]; // +0x348 (840)
    u64        p920;       // +0x398 (920)
    u8         b928;       // +0x3A0 (928)
    u8         b929;       // +0x3A1 (929)
    u8         b930;       // +0x3A2 (930)
    u8         pad3A3[5];
    u64        p936;       // +0x3A8 (936)
    u64        p944;       // +0x3B0 (944)
    u64        p952;       // +0x3B8 (952)
    u64        p960;       // +0x3C0 (960)
    u64        p968;       // +0x3C8 (968)
    u64        p976;       // +0x3D0 (976)
    u64        p984;       // +0x3D8 (984)
    u64        p992;       // +0x3E0 (992)
    u64        p1000;      // +0x3E8 (1000)
    u64        p1008;      // +0x3F0 (1008)
};
static_assert(sizeof(BnetClubChannel66b) == 1016, "BnetClubChannel66b size mismatch");
static_assert(offsetof(BnetClubChannel66b, attrData) == 432, "attrData mismatch");
static_assert(offsetof(BnetClubChannel66b, p544) == 544, "p544 mismatch");
static_assert(offsetof(BnetClubChannel66b, v800) == 800, "v800 mismatch");
static_assert(offsetof(BnetClubChannel66b, b928) == 928, "b928 mismatch");

struct BnetClubProtoAttr66b {
    u8         pad00[24];
    void*      typeObj;  // +0x18 (24)
    BnetStr66b* nameStr; // +0x20 (32)
};

struct BnetClubProtoInfo66b {
    u8                    pad00[24];
    u64                   id;         // +0x18 (24)
    void*                 hdr;        // +0x20 (32)
    u8                    roles[24];  // +0x28 (40)
    BnetStr66b*           name;       // +0x40 (64)
    BnetStr66b*           desc;       // +0x48 (72)
    void*                 sub80;      // +0x50 (80)
    void*                 sub88;      // +0x58 (88)
    u32                   f96;        // +0x60 (96)
    u32                   f100;       // +0x64 (100)
    u64                   f104;       // +0x68 (104)
    void*                 sub112;     // +0x70 (112)
    void*                 sub120;     // +0x78 (120)
    BnetClubProtoAttr66b** attrs;     // +0x80 (128)
    i32                   attrCount;  // +0x88 (136)
    u32                   pad8C;
    u64                   pad90;
    BnetStr66b*           shortName;  // +0x98 (152)
    u32                   f160;       // +0xA0 (160)
};
static_assert(offsetof(BnetClubProtoInfo66b, attrs) == 128, "attrs mismatch");
static_assert(offsetof(BnetClubProtoInfo66b, shortName) == 152, "shortName mismatch");
static_assert(offsetof(BnetClubProtoInfo66b, f160) == 160, "f160 mismatch");

struct BnetClubMemberKey66b {
    u8  pad00[24];
    struct {
        u8  pad00[24];
        u32 id;
    }*  accountId; // +0x18 (24)
    u64 uniqueId;  // +0x20 (32)
};

struct BnetClubMemberNode66b {
    BnetClubMemberNode66b* next;
    u8                     key[40];
    u32                    value;
    u32                    pad34;
};
static_assert(sizeof(BnetClubMemberNode66b) == 56, "BnetClubMemberNode66b size mismatch");

struct BnetClubMemberMap66b {
    std::int64_t            bucketCount;
    BnetClubMemberNode66b** buckets;
    std::int64_t            size;
    float                   maxLoad;
    u32                     pad1C;
};

struct BnetClubChanNode66b {
    BnetClubChanNode66b* next;
    char*                keyPtr;
    u64                  keyLen;
    u64                  pad18[3];
    BnetStr66b           valA;     // +0x30 (48)
};

struct BnetClubChanMap66b {
    std::int64_t          bucketCount;
    BnetClubChanNode66b** buckets;
};

struct BnetClubChanSrc66b {
    BnetStr66b key;
    u32        flag40;
    u32        pad2C;
    BnetStr66b str48;
    u8         alert[208]; // +0x58 (88)
    u8         sub296[40]; // +0x128 (296)
    u8         sub336[32]; // +0x150 (336)
    u32        f360;       // +0x168 (360)
    u32        f364;       // +0x16C (364)
    u64        f368;       // +0x170 (368)
    u64        f376;       // +0x178 (376)
};

struct BnetStreamVtbl66b {
    u8  pad00[80];
    u64 (*write)(void* self, const char* data, u64 len);
};

struct BnetStreamState66b {
    void*             pad00;
    BnetStreamVtbl66b** buf;
    u32               state;
};

struct BnetLogStream66b {
    i32** vbase;
};

struct BnetLogKv66b {
    const char* key;
    u64         val;
};

struct BnetFnVtbl66b {
    u8 pad00[16];
    void (*getSize)(void* self, u64* out);
    u8 pad18[8];
    void (*cloneTo)(void* self, void* dst);
};

struct BnetListenerNode66b {
    BnetListenerNode66b* next;
    u64                  key;
    u64                  fn[5];
    u64                  sharedPtr;
    volatile long*       ctrl;
};
static_assert(sizeof(BnetListenerNode66b) == 72, "BnetListenerNode66b size mismatch");

struct BnetListenerMap66b {
    u64                   bucketCount;
    BnetListenerNode66b** buckets;
    u64                   size;
    u32                   loadBits;
    u32                   pad1C;
};

struct BnetWriteBlockDeque66b {
    BnetStr66b** blocks;
    u64          mapSize;
    u64          start;
    u64          count;
};

struct BnetNetStreamVtbl66b {
    u8 pad00[16];
    i32 (*read)(void* self, void* dst, u64 avail, u64* outRead);
};

struct BnetNetReadObj66b {
    u64                  pad00[5];
    u8*                  buf;       // +0x28 (40)
    u64                  cap;       // +0x30 (48)
    u64                  pad38;
    u64                  used;      // +0x40 (64)
    BnetNetStreamVtbl66b** stream;  // +0x48 (72)
};
static_assert(offsetof(BnetNetReadObj66b, used) == 64, "used mismatch");
static_assert(offsetof(BnetNetReadObj66b, stream) == 72, "stream mismatch");

extern "C" {
    void  w66d_hdr_copy(void* dst, const void* src);                                       // 0x141DD7FF0
    void  w66d_roles_copy(void* dst, const void* src);                                     // 0x14191AB60
    void  w66d_str_copy(BnetStr66b* dst, const BnetStr66b* src);                           // 0x14027D160
    void  w66d_str_ctor_len(BnetStr66b* dst, const char* s, u64 len);                      // 0x140200210
    void  w66d_str_assign(BnetStr66b* dst, const char* s, u64 len);                        // 0x140200320
    void  w66d_str_reserve(BnetStr66b* dst, u64 len);                                      // 0x1401FEB10
    void  w66d_memmove(void* dst, const void* src, u64 len);                               // 0x1404FF230
    void  w66d_sub192_copy(void* dst, const void* src);                                    // 0x141DD78A0
    void  w66d_sub192_init(void* dst);                                                     // 0x141DD78F0
    void  w66d_sub192_from(void* dst, const void* src);                                    // 0x141DDB490
    void  w66d_sub240_copy(void* dst, const void* src);                                    // 0x141DD7820
    void  w66d_sub240_init(void* dst);                                                     // 0x141DD7870
    void  w66d_sub240_from(void* dst, const void* src);                                    // 0x141DDB450
    void  w66d_sub296_copy(void* dst, const void* src);                                    // 0x141DC6BD0
    void  w66d_sub296_init(void* dst);                                                     // 0x141DC6C20
    void  w66d_sub296_from(void* dst, const void* src);                                    // 0x141DCA420
    void  w66d_sub344_copy(void* dst, const void* src);                                    // 0x141DF9800
    void  w66d_sub344_init(void* dst);                                                     // 0x141DF9860
    void  w66d_sub344_from(void* dst, const void* src);                                    // 0x141DFA420
    void  w66d_attr_copy(void* dst, const void* src);                                      // 0x141BC6050
    void  w66d_attr_grow(void* dst, u64 minCap);                                           // 0x141BC6F50
    void  w66d_attr_type(i32* out, const void* src);                                       // 0x141BC1CE0
    void  w66d_v800_copy(void* dst, const void* src);                                      // 0x141BEE2E0
    void  w66d_sub840_copy(void* dst, const void* src);                                    // 0x141DD7B20
    void* w66d_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32);  // 0x14020B0A0
    void  w66d_blz_free(void* ptr, const char* tag, i32 align);                            // 0x14020B190
    void  w66d_member_rehash(BnetClubMemberMap66b* m, std::int64_t n);                     // 0x141BC6A60
    void  w66d_member_key_copy(void* dst, const void* src);                                // 0x141D8FD70
    void  w66d_hash_str(u64* out, const void* s, u64 len, u64 seed);                       // 0x1404E9710
    void* w66d_chan_insert(BnetClubChanMap66b* m, const BnetStr66b* key);                  // 0x141BD3330
    void  w66d_alert_assign(void* dst, const void* src);                                   // 0x141BD27E0
    void  w66d_sub296_assign(void* dst, const void* src);                                  // 0x141DEA000
    BnetLogStream66b* w66d_stream_write(BnetLogStream66b* s, const char* p, u64 len);      // 0x1402B0160
    BnetLogStream66b* w66d_stream_addr(BnetLogStream66b* s, u64 val);                      // 0x141F59880
    BnetLogStream66b* w66d_stream_val(BnetLogStream66b* s, u64 val);                       // 0x141F78A60
    void  w66d_listener_alloc_buckets(BnetListenerMap66b* m);                              // 0x141F32660
    extern BnetClubProtoInfo66b* w66d_club_default;                                        // 0x14329A408
    extern BnetClubProtoAttr66b* w66d_attr_default;                                        // 0x143299C18
    extern BnetClubMemberKey66b* w66d_member_default;                                      // 0x143299BA0
    extern const char w66d_tag_member_node[];                                              // 0x142C40F30
    extern const char w66d_tag_listener_node[];                                            // 0x142C4D310
    extern const char w66d_tag_dot_d[];                                                    // 0x142BE49A0
    extern const char w66d_tag_dot_e[];                                                    // 0x142BE8428
    extern const char w66d_tag_wb[];                                                       // 0x142C4E5C0
    extern const char w66d_tag_wb_ptr[];                                                   // 0x142C4E580
}

static inline u32 BnetFnv66b(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

static inline u64 BnetMix64b(u64 k) noexcept {
    k = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    k = 0xC4CEB9FE1A85EC53uLL * (k ^ (k >> 33));
    return k ^ (k >> 33);
}

static inline void BnetWriteNullSafe(BnetLogStream66b* s, const char* txt) noexcept {
    if (txt) {
        u64 n = 0;
        while (txt[n]) ++n;
        w66d_stream_write(s, txt, n);
    } else {
        i32 off = (*s->vbase)[1];
        auto* st = reinterpret_cast<BnetStreamState66b*>(reinterpret_cast<u8*>(s) + off);
        if (st->state) {
            st->state |= 1u;
        } else if ((*st->buf)->write(st->buf, "(null)", 6uLL) != 6uLL) {
            st->state |= 1u;
        }
    }
}

// 0x141BE9180 (537B)
BnetClubChannel66b* BnetClubChannelMoveCtor(BnetClubChannel66b* dst, BnetClubChannel66b* src) noexcept {
    dst->id = src->id;
    w66d_hdr_copy(dst->hdr, src->hdr);
    std::memset(dst->roles, 0, sizeof(dst->roles));
    w66d_roles_copy(dst->roles, src->roles);
    w66d_str_copy(&dst->name, &src->name);
    w66d_str_copy(&dst->shortName, &src->shortName);
    w66d_str_copy(&dst->desc, &src->desc);
    w66d_sub192_copy(dst->sub192, src->sub192);
    w66d_sub240_copy(dst->sub240, src->sub240);
    dst->field272 = src->field272;
    dst->field276 = src->field276;
    dst->field280 = src->field280;
    dst->field288 = src->field288;
    w66d_sub296_copy(dst->sub296, src->sub296);
    w66d_sub344_copy(dst->sub344, src->sub344);
    dst->attrData  = nullptr;
    dst->attrCount = 0;
    dst->attrCap   = 0;
    w66d_attr_copy(&dst->attrData, &src->attrData);
    w66d_sub344_copy(dst->sub456, src->sub456);

    auto takeTriplet = [](u64& d0, u64& d1, u64& d2, u32& d3, u64& s0, u64& s1, u64& s2, u32& s3) noexcept {
        d0 = s0; d1 = s1; d2 = s2; d3 = s3;
        s1 = 0; s2 = 0;
    };
    takeTriplet(dst->p544, dst->p552, dst->p560, dst->p568, src->p544, src->p552, src->p560, src->p568);
    takeTriplet(dst->p576, dst->p584, dst->p592, dst->p600, src->p576, src->p584, src->p592, src->p600);
    takeTriplet(dst->p608, dst->p616, dst->p624, dst->p632, src->p608, src->p616, src->p624, src->p632);
    takeTriplet(dst->p640, dst->p648, dst->p656, dst->p664, src->p640, src->p648, src->p656, src->p664);
    takeTriplet(dst->p672, dst->p680, dst->p688, dst->p696, src->p672, src->p680, src->p688, src->p696);
    takeTriplet(dst->p704, dst->p712, dst->p720, dst->p728, src->p704, src->p712, src->p720, src->p728);
    takeTriplet(dst->p736, dst->p744, dst->p752, dst->p760, src->p736, src->p744, src->p752, src->p760);
    takeTriplet(dst->p768, dst->p776, dst->p784, dst->p792, src->p768, src->p776, src->p784, src->p792);

    dst->v800[0] = dst->v800[1] = dst->v800[2] = 0;
    w66d_v800_copy(dst->v800, src->v800);
    dst->p824 = src->p824; dst->p832 = src->p832; src->p824 = 0; src->p832 = 0;
    w66d_sub840_copy(dst->sub840, src->sub840);
    dst->p920 = src->p920;
    dst->b928 = src->b928; dst->b929 = src->b929; dst->b930 = src->b930;
    dst->p936 = src->p936; dst->p944 = src->p944; src->p936 = 0; src->p944 = 0;
    dst->p952 = src->p952; dst->p960 = src->p960; src->p952 = 0; src->p960 = 0;
    dst->p968 = src->p968; dst->p976 = src->p976; src->p968 = 0; src->p976 = 0;
    dst->p984 = src->p984; dst->p992 = src->p992; src->p984 = 0; src->p992 = 0;
    dst->p1000 = src->p1000; dst->p1008 = src->p1008; src->p1000 = 0; src->p1008 = 0;
    return dst;
}

// 0x141BC3DD0 (573B)
void BnetClubInfoFromProto(BnetClubChannel66b* dst, const BnetClubProtoInfo66b* src) noexcept {
    dst->id = src->id;
    w66d_hdr_copy(dst->hdr, src->hdr ? src->hdr : w66d_club_default->hdr);
    std::memset(dst->roles, 0, sizeof(dst->roles));
    w66d_str_ctor_len(&dst->name, src->name->ptr, src->name->len);
    w66d_str_ctor_len(&dst->shortName, src->shortName->ptr, src->shortName->len);
    w66d_str_ctor_len(&dst->desc, src->desc->ptr, src->desc->len);
    w66d_sub192_init(dst->sub192);
    w66d_sub240_init(dst->sub240);
    dst->field272 = src->f96;
    dst->field276 = src->f100;
    dst->field280 = src->f160;
    dst->field288 = src->f104;
    w66d_sub296_init(dst->sub296);
    w66d_sub344_init(dst->sub344);
    dst->attrData  = nullptr;
    dst->attrCount = 0;
    dst->attrCap   = 0;
    w66d_roles_copy(dst->roles, src->roles);
    w66d_sub192_from(dst->sub192, src->sub80 ? src->sub80 : w66d_club_default->sub80);
    w66d_sub240_from(dst->sub240, src->sub88 ? src->sub88 : w66d_club_default->sub88);
    w66d_sub296_from(dst->sub296, src->sub112 ? src->sub112 : w66d_club_default->sub112);
    w66d_sub344_from(dst->sub344, src->sub120 ? src->sub120 : w66d_club_default->sub120);

    struct AttrPair {
        i32        type;
        u32        pad04;
        BnetStr66b name;
    };
    static_assert(sizeof(AttrPair) == 48, "AttrPair size mismatch");

    for (i32 i = 0; i < src->attrCount; ++i) {
        const BnetClubProtoAttr66b* a = src->attrs[i];
        AttrPair item{};
        w66d_str_ctor_len(&item.name, a->nameStr->ptr, a->nameStr->len);
        w66d_attr_type(&item.type, a->typeObj ? a->typeObj : w66d_attr_default->typeObj);
        u64 cap = dst->attrCap & 0x7FFFFFFFFFFFFFFFuLL;
        if (dst->attrCount == cap) w66d_attr_grow(&dst->attrData, cap + 1uLL);
        auto* out = static_cast<AttrPair*>(dst->attrData) + dst->attrCount;
        out->type = item.type;
        w66d_str_copy(&out->name, &item.name);
        ++dst->attrCount;
        if (item.name.capBits >= 0) w66d_blz_free(item.name.ptr, w66d_tag_dot_d, -6);
    }
}

// 0x141BC4BC0 (570B)
u32* BnetClubMemberIdMapGetOrInsert(BnetClubMemberMap66b* map, const void* keyPtr) noexcept {
    if (!map->buckets) w66d_member_rehash(map, map->bucketCount);
    const auto* key = static_cast<const BnetClubMemberKey66b*>(keyPtr);
    u32 accId = key->accountId ? key->accountId->id : w66d_member_default->accountId->id;
    u64 h1 = BnetMix64b(static_cast<u64>(accId)) + 0x13C6EF372uLL;
    u64 h2 = BnetMix64b(key->uniqueId);
    u64 idx = static_cast<u64>(map->bucketCount - 1) & (h1 ^ ((h1 << 6) + (h1 >> 2) + h2 + 2654435769u));
    BnetClubMemberNode66b** head = &map->buckets[idx];
    for (BnetClubMemberNode66b* cur = *head; cur; cur = cur->next) {
        const auto* ck = reinterpret_cast<const BnetClubMemberKey66b*>(cur->key);
        u32 cid = ck->accountId ? ck->accountId->id : w66d_member_default->accountId->id;
        if (cid == accId && ck->uniqueId == key->uniqueId) return &cur->value;
    }
    auto* node = static_cast<BnetClubMemberNode66b*>(
        w66d_blz_alloc(56, 11, w66d_tag_member_node, BnetFnv66b(w66d_tag_member_node), -6, 0));
    if (node) {
        node->next = *head;
        w66d_member_key_copy(node->key, key);
        node->value = 0;
    }
    *head = node;
    ++map->size;
    if (static_cast<float>(map->size) / static_cast<float>(map->bucketCount) > map->maxLoad) {
        w66d_member_rehash(map, 2 * map->bucketCount);
    }
    return &node->value;
}

// 0x141BD6591 (580B)
bool BnetClubChannelMapInsert(BnetClubChanMap66b* map, const void* srcPtr) noexcept {
    const auto* src = static_cast<const BnetClubChanSrc66b*>(srcPtr);
    BnetStr66b key{};
    key.ptr     = key.sso;
    key.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    w66d_str_reserve(&key, src->key.len);
    if (src->key.len) w66d_memmove(key.ptr, src->key.ptr, src->key.len);
    key.ptr[src->key.len] = '\0';
    key.len = src->key.len;

    bool inserted = false;
    bool exists = false;
    if (map->buckets) {
        u64 h = 0;
        w66d_hash_str(&h, key.ptr, key.len, 0uLL);
        BnetClubChanNode66b* cur = map->buckets[h & static_cast<u64>(map->bucketCount - 1)];
        while (cur) {
            u64 minLen = (cur->keyLen < key.len) ? cur->keyLen : key.len;
            if ((!minLen || std::memcmp(key.ptr, cur->keyPtr, minLen) == 0) &&
                static_cast<i32>(key.len) == static_cast<i32>(cur->keyLen)) {
                exists = true;
                break;
            }
            cur = cur->next;
        }
    }
    if (!exists) {
        auto* dst = static_cast<BnetClubChanSrc66b*>(w66d_chan_insert(map, &key));
        w66d_str_assign(&dst->key, src->key.ptr, src->key.len);
        dst->flag40 = src->flag40;
        w66d_str_assign(&dst->str48, src->str48.ptr, src->str48.len);
        w66d_alert_assign(dst->alert, src->alert);
        w66d_sub296_assign(dst->sub296, src->sub296);
        if (dst->sub336 != src->sub336) w66d_roles_copy(dst->sub336, src->sub336);
        dst->f360 = src->f360;
        dst->f364 = src->f364;
        dst->f368 = src->f368;
        dst->f376 = src->f376;
        inserted = true;
    }
    if (key.capBits >= 0) w66d_blz_free(key.ptr, w66d_tag_dot_d, -6);
    return inserted;
}

// 0x141F2B46E (479B)
BnetLogStream66b* BnetLogFormatKvAddr(BnetLogStream66b* s, const BnetLogKv66b* kv) noexcept {
    BnetLogStream66b* o = w66d_stream_write(s, "|", 1uLL);
    BnetWriteNullSafe(o, kv->key);
    o = w66d_stream_write(o, ":", 1uLL);
    o = w66d_stream_addr(o, kv->val);
    o = w66d_stream_write(o, "|:", 2uLL);
    BnetWriteNullSafe(o, kv->key);
    return o;
}

// 0x141F2B22E (479B)
BnetLogStream66b* BnetLogFormatKvVal(BnetLogStream66b* s, const BnetLogKv66b* kv) noexcept {
    BnetLogStream66b* o = w66d_stream_write(s, "|", 1uLL);
    BnetWriteNullSafe(o, kv->key);
    o = w66d_stream_write(o, "=", 1uLL);
    return w66d_stream_val(o, kv->val);
}

// 0x141F2C000 (443B)
BnetListenerMap66b* BnetRpcListenerMapCopyCtor(BnetListenerMap66b* dst, const BnetListenerMap66b* src) noexcept {
    dst->bucketCount = src->bucketCount;
    dst->size        = src->size;
    dst->buckets     = nullptr;
    dst->loadBits    = src->loadBits;
    w66d_listener_alloc_buckets(dst);
    if (!src->buckets) return dst;

    for (u64 i = 0; i < dst->bucketCount; ++i) {
        for (const BnetListenerNode66b* s = src->buckets[i]; s; s = s->next) {
            auto* n = static_cast<BnetListenerNode66b*>(
                w66d_blz_alloc(72, 11, w66d_tag_listener_node, BnetFnv66b(w66d_tag_listener_node), -6, 0));
            if (n) {
                n->next  = dst->buckets[i];
                n->key   = s->key;
                n->fn[0] = 1uLL;
                u64 fnAddr = (s->fn[0] & 1uLL) ? (s->fn[0] & ~1uLL) : reinterpret_cast<u64>(s->fn);
                if (fnAddr) {
                    u64 szPair[2] = {};
                    auto* vt = *reinterpret_cast<BnetFnVtbl66b**>(fnAddr);
                    vt->getSize(reinterpret_cast<void*>(fnAddr), szPair);
                    void* target = n->fn;
                    if (!*reinterpret_cast<const u8*>(szPair + 1) || szPair[0] > 0x28uLL || szPair[1] > 8uLL) {
                        target = w66d_blz_alloc(static_cast<i32>(szPair[0]), 11, nullptr, 0u, -6, 0);
                        if (target != n->fn) n->fn[0] = reinterpret_cast<u64>(target) | 1uLL;
                    }
                    vt->cloneTo(reinterpret_cast<void*>(fnAddr), target);
                }
                n->sharedPtr = s->sharedPtr;
                n->ctrl      = s->ctrl;
                if (n->ctrl) {
                    long cur = n->ctrl[2];
                    while (cur) {
                        long prev = _InterlockedCompareExchange(n->ctrl + 2, cur + 1, cur);
                        if (prev == cur) break;
                        cur = prev;
                    }
                    if (!cur) n->sharedPtr = 0;
                }
            }
            dst->buckets[i] = n;
        }
    }
    return dst;
}

// 0x141F67F70 (487B)
void BnetNetConnWriteBlockDequeDtor(BnetWriteBlockDeque66b* dq) noexcept {
    u64 end = dq->start + dq->count;
    for (u64 i = dq->start; i < end; ++i) {
        BnetStr66b* b = &dq->blocks[(dq->mapSize - 1uLL) & (i >> 3)][i & 7uLL];
        if (b->capBits >= 0) {
            w66d_blz_free(b->ptr, w66d_tag_dot_e, -6);
            b->ptr = nullptr;
        }
    }
    for (u64 i = 0; i < dq->mapSize; ++i) {
        w66d_blz_free(dq->blocks[i], w66d_tag_wb, -6);
    }
    w66d_blz_free(dq->blocks, w66d_tag_wb_ptr, -6);
}

// 0x141F6A130 (428B)
i32 BnetNetConnReadStep(BnetNetReadObj66b* self) noexcept {
    u64 nRead = 0;
    i32 err = (*self->stream)->read(self->stream, self->buf + self->used, self->cap - self->used, &nRead);
    if (!err) {
        self->used += nRead;
        return 0;
    }
    return err;
}

} // namespace wow
