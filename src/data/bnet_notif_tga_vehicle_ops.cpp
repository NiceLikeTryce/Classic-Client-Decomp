#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

__forceinline u32 w47c_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BgsStr40 {
    char* ptr;
    u64 len;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(BgsStr40) == 40, "BgsStr40 size");

struct BgsAttrMsg {
    u8 pad00[16];               // +0x00..+0x0F
    u32 hasBits;                // +0x10 (16)
    u32 pad14;                  // +0x14
    BgsStr40* name;             // +0x18 (24)
};

struct BgsNotifMsg {
    u8 pad00[16];               // +0x00..+0x0F
    u32 hasBits;                // +0x10 (16)
    u32 pad14;                  // +0x14
    void* senderId;             // +0x18 (24)
    void* targetId;             // +0x20 (32)
    BgsStr40* type;             // +0x28 (40)
    u8 pad30[16];               // +0x30..+0x3F
};
static_assert(offsetof(BgsNotifMsg, type) == 40, "BgsNotifMsg::type");

struct BgsFnVtable {
    void (*Destroy)(void* self, i32 freeFlag);
};

struct TgaVtable {
    u64 slots[6];
    i32 (*GetWidth)(void* self);   // +0x30 (48)
    i32 (*GetHeight)(void* self);  // +0x38 (56)
};
static_assert(offsetof(TgaVtable, GetWidth) == 48, "TgaVtable::GetWidth");
static_assert(offsetof(TgaVtable, GetHeight) == 56, "TgaVtable::GetHeight");

struct TgaHeader18 {
    u8 idLen;                   // +0x00
    u8 colorMapType;            // +0x01
    u8 imageType;               // +0x02
    u8 pad03[9];                // +0x03..+0x0B
    std::int16_t width;         // +0x0C (12)
    std::int16_t height;        // +0x0E (14)
    u8 bpp;                     // +0x10 (16)
    u8 descriptor;              // +0x11 (17)
};
static_assert(sizeof(TgaHeader18) == 18, "TgaHeader18 size");

struct TgaImageObj {
    const TgaVtable* vtable;    // +0x00
    void* pixels;               // +0x08 (8)
    TgaHeader18* header;        // +0x10 (16)
    u64 pad18;                  // +0x18
    u64 footerA;                // +0x20 (32)
    char signature[18];         // +0x28..+0x39 (40)
    u8 pad3A[2];                // +0x3A..+0x3B
    i32 pixelBytes;             // +0x3C (60)
    u64 pad40;                  // +0x40
    void* headerAlloc;          // +0x48 (72)
};
static_assert(offsetof(TgaImageObj, pixels) == 8, "TgaImageObj::pixels");
static_assert(offsetof(TgaImageObj, header) == 16, "TgaImageObj::header");
static_assert(offsetof(TgaImageObj, pixelBytes) == 60, "TgaImageObj::pixelBytes");
static_assert(offsetof(TgaImageObj, headerAlloc) == 72, "TgaImageObj::headerAlloc");

struct ClubTicketMap {
    u64 bucketCount;            // +0x00
    void** buckets;             // +0x08
    u64 count;                  // +0x10
    float maxLoadFactor;        // +0x18
};

struct ClubTicketNode432 {
    ClubTicketNode432* next;    // +0x00
    u8 key[40];                 // +0x08..+0x2F
    u8 valStrA[40];             // +0x30..+0x57 (48)
    u8 valStrB[40];             // +0x58..+0x7F (88)
    u8 body[304];               // +0x80..+0x1AF
};
static_assert(sizeof(ClubTicketNode432) == 432, "ClubTicketNode432 size");

struct SpellDamageLog72 {
    u8 head[24];                // +0x00..+0x17
    u8 flags[4];                // +0x18..+0x1B
    u32 pad1C;                  // +0x1C
    u64* ptr;                   // +0x20 (32)
    u64 count;                  // +0x28 (40)
    std::int64_t cap;           // +0x30 (48)
    u64 inlineBuf[2];           // +0x38..+0x47 (56)
};
static_assert(sizeof(SpellDamageLog72) == 72, "SpellDamageLog72 size");
static_assert(offsetof(SpellDamageLog72, ptr) == 32, "SpellDamageLog72::ptr");
static_assert(offsetof(SpellDamageLog72, cap) == 48, "SpellDamageLog72::cap");

struct ClubMemberVec {
    u8* data;
    u64 count;
    u64 cap;
};

struct ClubCacheEntry {
    u8 pad00[48];
    ClubMemberVec* members;     // +0x30 (48)
};

struct ClubCacheKeyPair {
    u64 ptr;
    u64 len;
    u64 pad[3];
    ClubMemberVec* members;     // +0x28 (40)
};

struct VehicleGuid16 {
    u64 lo;
    u64 hi;
};
struct VehicleObjInfo {
    u8 pad00[59408];            // +0x00..+0xE80F
    void* seatMgr;              // +0xE810 (59408)
};
struct VehiclePassengerObj {
    u8 pad00[16];               // +0x00..+0x0F
    const u8* guidPtr;          // +0x10 (16)
    u32 flags24;                // +0x18 (24)
    u8 pad1C[44];               // +0x1C..+0x47
    u8 seatIndex;               // +0x48 (72)
    u8 pad49[95];               // +0x49..+0xA7
    VehicleGuid16 vehicleGuid;  // +0xA8..+0xB7 (168)
    u32 seatSlotId;             // +0xB8 (184)
};
static_assert(offsetof(VehiclePassengerObj, seatIndex) == 72, "VehiclePassengerObj::seatIndex");
static_assert(offsetof(VehiclePassengerObj, vehicleGuid) == 168, "VehiclePassengerObj::vehicleGuid");
static_assert(offsetof(VehiclePassengerObj, seatSlotId) == 184, "VehiclePassengerObj::seatSlotId");

struct EncounterBucketNode {
    EncounterBucketNode* next;  // +0x00
    u32 pad08;                  // +0x08
    u32 encounterId;            // +0x0C (12)
};

struct EncounterRange {
    EncounterBucketNode* cur;
    EncounterBucketNode** bucket;
    EncounterBucketNode** endBucket;
    EncounterBucketNode* endNode;
};

} // namespace

extern "C" {
void* w47c_BlzNew(u64 size, u32 tag, const char* file, u32 hash, i32 line);  // 0x14020ACE0
void* w47c_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w47c_BlzFree(void* ptr, const char* tag, u32 line);                      // 0x14020BD90
void w47c_BlzStrReserve(void* str, u64 len);                                  // 0x1401FF710

void w47c_NotifCtor(void* notif);                                             // 0x141EE32D0
void w47c_NotifDtor(void* notif);                                             // 0x141EE34C0
BgsAttrMsg* w47c_NotifAddAttr(void* notif);                                   // 0x141C12970
void* w47c_AttrMutableValue(BgsAttrMsg* attr);                                // 0x141C12B50
void w47c_VariantSetPayload(void* var, const void* payload);                  // 0x141BBF330
void* w47c_EntityIdCtor(void* eid);                                           // 0x141E3C7C0
void w47c_EntityIdDtor(void* eid);                                            // 0x141E3C890
u8 w47c_EntityIdParse(const void* src, void* outEid);                         // 0x141DF7B50
void w47c_EntityIdCopy(void* dst, const void* src);                           // 0x141E3CB70
u8 w47c_ConnSendNotif(void* conn, void* notif, void* cb);                     // 0x141C123D0

void w47c_TicketMapRehash(void* map, u64 newBuckets);                         // 0x141BE70F0
void w47c_HashBytes(u64* out, const void* p, u64 len, u64 seed);              // 0x1404EA310
void** w47c_TicketFindInBucket(void* map, void** bucket, const void* key);    // 0x140383560
void w47c_SmallStrCtor(void* dst, const void* ptr, u64 len);                  // 0x140200E10
void w47c_TicketSubA(void* p);                                                // 0x141BC24A0
void w47c_TicketSubB(void* p);                                                // 0x141DE9030

void w47c_ClubCacheFind(void* cache, void** outRange, const void* keyPair);   // 0x14168CFD0
void w47c_ClubCacheInsert(void* cache, void** range, const void* pair);       // 0x141E99070
void w47c_ClubCachePushMember(ClubMemberVec* vec, const void* entry);         // 0x141E98CF0

void* w47c_FindObjByGuid(const void* guid, u32 typeMask, const char* file, u32 line); // 0x141485370
void* w47c_VehicleGetSeat(void* vehicle, u8 seatIdx);                         // 0x1413BEB00
std::int16_t w47c_Db2GetM2I16_13c1a20(const void* rec);                       // 0x1413C1A20
u32 w47c_Db2GetU32_26b480(const void* rec);                                   // 0x14026B480
void w47c_VehicleReleaseSlot(void* seatMgr, u32 slotId, u64 riderGuidHi);     // 0x1413C4070

void w47c_EncounterBucketRange(void* map, EncounterRange* out, const i32* key); // 0x140710F70
void w47c_EncounterClearId(u32 id);                                           // 0x1417E93A0

extern BgsStr40* w47c_emptyBgsStr;      // 0x142CB0408
extern u8* w47c_clubDefaultMember;      // 0x14329B770
extern u8 w47c_encounterMap[];          // 0x142BBAEC0
} // extern "C"

static BgsStr40* w47c_AllocEmptyStr(const char* file, i32 line) {
    auto* s = static_cast<BgsStr40*>(w47c_BlzNew(sizeof(BgsStr40), 11u, file, w47c_fnv1a(file), line));
    if (s) {
        s->ptr = s->inlineBuf;
        s->len = 0;
        s->cap = static_cast<std::int64_t>(0x800000000000000Full);
        s->inlineBuf[0] = '\0';
    }
    return s;
}

// 0x141C11FE0 (1006B)
u8 BgsSendGameDataNotification(void* conn, const void* srcId, const void* dstId, const void* payload) {
    constexpr char kNotifPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\notification_types.pb.h";
    constexpr char kAttrPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";

    BgsNotifMsg notif{};
    w47c_NotifCtor(&notif);
    notif.hasBits |= 4u;
    if (notif.type == w47c_emptyBgsStr) {
        notif.type = w47c_AllocEmptyStr(kNotifPath, 959);
    }
    w47c_BlzStrReserve(notif.type, 12);
    std::memcpy(notif.type->ptr, "WoW.GameData", 12);
    notif.type->ptr[12] = '\0';
    notif.type->len = 12;

    BgsAttrMsg* attr = w47c_NotifAddAttr(&notif);
    attr->hasBits |= 1u;
    if (attr->name == w47c_emptyBgsStr) {
        attr->name = w47c_AllocEmptyStr(kAttrPath, 947);
    }
    w47c_BlzStrReserve(attr->name, 15);
    std::memcpy(attr->name->ptr, "GameDataPayload", 15);
    attr->name->ptr[15] = '\0';
    attr->name->len = 15;
    w47c_VariantSetPayload(w47c_AttrMutableValue(attr), payload);

    u8 eidA[88]{};
    u8 eidB[40]{};
    u8 sent = 0;
    w47c_EntityIdCtor(eidA);
    if (w47c_EntityIdParse(srcId, eidA)) {
        w47c_EntityIdCtor(eidB);
        if (w47c_EntityIdParse(dstId, eidB)) {
            notif.hasBits |= 3u;
            if (!notif.senderId) {
                void* m = w47c_BlzNew(40, 11u, kNotifPath, w47c_fnv1a(kNotifPath), 866);
                notif.senderId = m;
                w47c_EntityIdCtor(m);
            }
            w47c_EntityIdCopy(notif.senderId, eidA);
            if (!notif.targetId) {
                void* m = w47c_BlzNew(40, 11u, kNotifPath, w47c_fnv1a(kNotifPath), 907);
                notif.targetId = m;
                w47c_EntityIdCtor(m);
            }
            w47c_EntityIdCopy(notif.targetId, eidB);
            u64 cbSlot[5]{1, 0, 0, 0, 0};
            sent = w47c_ConnSendNotif(conn, &notif, cbSlot);
            if (cbSlot[0] & 1u) {
                auto* heap = reinterpret_cast<const BgsFnVtable**>(cbSlot[0] & ~1ull);
                if (heap) {
                    (*heap)->Destroy(heap, 0);
                    w47c_BlzFree(heap, nullptr, 0xFFFFFFFAu);
                }
            } else {
                auto* inl = reinterpret_cast<const BgsFnVtable**>(cbSlot);
                (*inl)->Destroy(inl, 0);
            }
        }
        w47c_EntityIdDtor(eidB);
    }
    w47c_EntityIdDtor(eidA);
    w47c_NotifDtor(&notif);
    return sent;
}

// 0x140A35890 (530B)
u64 TgaImageSetPixels(void* rawTga, const void* pixels, std::int16_t width, std::int16_t height,
                      char bpp, char alphaBits, i32 topDown, i32 rightToLeft) {
    constexpr char kTgaPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\tga.cpp";
    auto* tga = static_cast<TgaImageObj*>(rawTga);
    w47c_BlzFree(tga->headerAlloc, kTgaPath, 555);
    auto* hdr = static_cast<TgaHeader18*>(
        w47c_BlzAlloc(sizeof(TgaHeader18), 1u, kTgaPath, w47c_fnv1a(kTgaPath), 556, 0));
    tga->header = hdr;
    tga->headerAlloc = hdr;
    std::memset(hdr, 0, sizeof(TgaHeader18));
    hdr->imageType = 2;
    hdr->width = width;
    hdr->height = height;
    hdr->bpp = static_cast<u8>(bpp);
    hdr->descriptor = static_cast<u8>((hdr->descriptor ^ (alphaBits & 0x0Fu)) & 0x0Fu | (hdr->descriptor & 0xF0u));
    hdr->descriptor = static_cast<u8>((hdr->descriptor & 0xEFu) | (rightToLeft ? 0x10u : 0u));
    hdr->descriptor = static_cast<u8>((hdr->descriptor & 0xDFu) | (topDown ? 0x20u : 0u));

    i32 h = tga->vtable->GetHeight(tga);
    i32 w = tga->vtable->GetWidth(tga);
    tga->pixelBytes = w * h;
    if (tga->pixels) w47c_BlzFree(tga->pixels, kTgaPath, 572);
    tga->pixels = w47c_BlzAlloc(static_cast<u32>(tga->pixelBytes), 1u, kTgaPath, w47c_fnv1a(kTgaPath), 573, 0);
    if (!tga->pixels) return 0;
    std::memcpy(tga->pixels, pixels, static_cast<u32>(tga->pixelBytes));
    tga->footerA = 0;
    std::memcpy(tga->signature, "TRUEVISION-XFILE.", 18);
    return 1;
}

// 0x141BD3F30 (490B)
void* ClubTicketMapInsert(void* rawMap, const void* rawKey) {
    constexpr char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@VClubTicketVeiled@bgs@@@blz@@@blz@@";
    auto* map = static_cast<ClubTicketMap*>(rawMap);
    auto* key = static_cast<const u64*>(rawKey);
    if (!map->buckets) w47c_TicketMapRehash(map, map->bucketCount);

    u64 h = 0;
    w47c_HashBytes(&h, reinterpret_cast<const void*>(key[0]), key[1], 0);
    void** bucket = &map->buckets[h & (map->bucketCount - 1)];
    void* existing = *w47c_TicketFindInBucket(map, bucket, key);
    if (existing) return static_cast<u8*>(existing) + 48;

    auto* node = static_cast<ClubTicketNode432*>(
        w47c_BlzAlloc(sizeof(ClubTicketNode432), 11u, kTag, w47c_fnv1a(kTag), -6, 0));
    if (node) {
        node->next = static_cast<ClubTicketNode432*>(*bucket);
        w47c_SmallStrCtor(node->key, reinterpret_cast<const void*>(key[0]), key[1]);
        std::memset(node->valStrA + 8, 0, 376);
        auto* sa = reinterpret_cast<BgsStr40*>(node->valStrA);
        sa->ptr = sa->inlineBuf;
        sa->len = 0;
        sa->cap = static_cast<std::int64_t>(0x800000000000000Full);
        sa->inlineBuf[0] = '\0';
        auto* sb = reinterpret_cast<BgsStr40*>(node->valStrB);
        sb->ptr = sb->inlineBuf;
        sb->len = 0;
        sb->cap = static_cast<std::int64_t>(0x800000000000000Full);
        sb->inlineBuf[0] = '\0';
        w47c_TicketSubA(reinterpret_cast<u8*>(node) + 136);
        w47c_TicketSubB(reinterpret_cast<u8*>(node) + 344);
    }
    *bucket = node;
    ++map->count;
    float load = static_cast<float>(map->count) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoadFactor) w47c_TicketMapRehash(map, map->bucketCount * 2);
    return node->valStrA;
}

// 0x1410F5590 (462B)
void* SpellDamageLogRangeMoveCopy(void* rawFirst, void* rawLast, void* rawDst) {
    constexpr char kTag[] = ".PEAVClientSpellNonMeleeDamageLog@@";
    auto* cur = static_cast<SpellDamageLog72*>(rawFirst);
    auto* end = static_cast<SpellDamageLog72*>(rawLast);
    auto* dst = static_cast<SpellDamageLog72*>(rawDst);

    for (; cur != end; ++cur, ++dst) {
        std::memcpy(dst->head, cur->head, 24);
        std::memcpy(dst->flags, cur->flags, 4);
        dst->ptr = dst->inlineBuf;
        dst->count = 0;
        dst->cap = static_cast<std::int64_t>(0x8000000000000002ull);
        if (cur->cap < 0) {
            u64 n = cur->count;
            if (n > 2) {
                dst->ptr = static_cast<u64*>(w47c_BlzAlloc(n * 8, 11u, kTag, w47c_fnv1a(kTag), -6, 0));
                dst->cap = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFull);
            }
            std::memcpy(dst->ptr, cur->ptr, n * 8);
            dst->count = n;
        } else {
            dst->ptr = cur->ptr;
            dst->count = cur->count;
            dst->cap = static_cast<std::int64_t>(static_cast<u64>(cur->cap) & 0x7FFFFFFFFFFFFFFFull);
            cur->cap &= static_cast<std::int64_t>(0x8000000000000000ull);
            cur->ptr = nullptr;
            cur->count = 0;
        }
    }
    return dst;
}

// 0x141E9AA70 (335B)
char ClubCacheAddMemberEntry(void* cache, const void* rawKey, const void* rawEntry) {
    constexpr char kPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\service\\club\\club_cache.cpp";
    auto* key = static_cast<const u64*>(rawKey);
    void* range[4]{};
    w47c_ClubCacheFind(cache, range, rawKey);
    ClubMemberVec* members = nullptr;
    if (range[0]) {
        members = static_cast<ClubCacheEntry*>(range[0])->members;
    } else {
        members = static_cast<ClubMemberVec*>(w47c_BlzNew(sizeof(ClubMemberVec), 11u, kPath, w47c_fnv1a(kPath), 689));
        if (members) {
            members->data = nullptr;
            members->count = 0;
            members->cap = 0;
        }
        ClubCacheKeyPair kv{};
        w47c_SmallStrCtor(&kv, reinterpret_cast<const void*>(key[0]), key[1]);
        kv.members = members;
        w47c_ClubCacheInsert(cache, range, &kv);
        if (static_cast<std::int64_t>(kv.pad[0]) >= 0) {
            w47c_BlzFree(reinterpret_cast<void*>(kv.ptr), ".D", 0xFFFFFFFAu);
        }
    }
    if (!members) return 0;

    u64 subPtr = 0;
    std::memcpy(&subPtr, static_cast<const u8*>(rawEntry) + 40, 8);
    if (!subPtr) std::memcpy(&subPtr, w47c_clubDefaultMember + 40, 8);
    u64 id = 0;
    std::memcpy(&id, reinterpret_cast<const u8*>(subPtr) + 24, 8);
    for (u64 i = 0; i < members->count; ++i) {
        u64 curId = 0;
        std::memcpy(&curId, members->data + i * 848 + 24, 8);
        if (curId == id) return 0;
    }
    w47c_ClubCachePushMember(members, rawEntry);
    return 1;
}

// 0x1413CD570 (239B)
void VehiclePassengerDetachSeat(void* rawPassenger, void* vehicle) {
    auto* p = static_cast<VehiclePassengerObj*>(rawPassenger);
    if (!p->vehicleGuid.lo && !p->vehicleGuid.hi) return;
    auto* v = static_cast<VehicleObjInfo*>(w47c_FindObjByGuid(
        &p->vehicleGuid, 8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehiclePassenger_C.cpp",
        460u));
    if (v && v->seatMgr) {
        bool doRelease = (vehicle == nullptr);
        if (!doRelease) {
            const u8* seatRec = static_cast<const u8*>(w47c_VehicleGetSeat(vehicle, p->seatIndex));
            if (seatRec && (w47c_Db2GetM2I16_13c1a20(seatRec + 24) > 0 ||
                            (w47c_Db2GetU32_26b480(seatRec + 24) & 0x20000u) != 0)) {
                doRelease = true;
            }
        }
        if (doRelease) {
            u64 riderGuidHi = 0;
            std::memcpy(&riderGuidHi, p->guidPtr + 16, 8);
            w47c_VehicleReleaseSlot(v->seatMgr, p->seatSlotId, riderGuidHi);
        }
    }
    p->vehicleGuid.lo = 0;
    p->vehicleGuid.hi = 0;
    if (!vehicle) p->flags24 &= ~0x200u;
}

// 0x1417E7EC0 (148B)
void* EncounterClearByBucketKey(i32 bucketKey) {
    EncounterRange r{};
    w47c_EncounterBucketRange(w47c_encounterMap, &r, &bucketKey);
    EncounterBucketNode* cur = r.cur;
    while (cur != r.endNode) {
        w47c_EncounterClearId(cur->encounterId);
        cur = cur->next;
        while (!cur && ++r.bucket < r.endBucket) {
            cur = *r.bucket;
        }
    }
    return cur;
}

} // namespace wow
