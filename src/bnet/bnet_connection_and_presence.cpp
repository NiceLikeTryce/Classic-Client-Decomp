// Clean Tier 1 bnet reconstruction: WowBGSConnection registration, account_types bytes parse, and rich presence lookup.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct PbSmallStr;
struct PbCodedInput;

struct BgsConnMap {
    u64 capacity;
    void* buckets;
    u64 count;
    float maxLoadFactor;
};

struct BgsConnEntry {
    const void* vtable;
    u64 reserved08;
    u64 state;
    u8 mutex[0x28];
    u64 slots[8];
};
static_assert(offsetof(BgsConnEntry, mutex) == 0x18, "mutex");
static_assert(offsetof(BgsConnEntry, slots) == 0x40, "slots");

struct BgsConnPair {
    u64 id;
    BgsConnEntry* entry;
};

struct AcctCodedInputState {
    u8 pad00[0x08];
    const u8* cur;
    const u8* end;
    i32 limit;
    u32 pad1C;
    u32 lastTag;
    u8 hitLimit;
    u8 pad25[0x03];
    i32 totalBytesRead;
    i32 bufferSizeAfterLimit;
};

struct AcctBytesMsg {
    u8 pad00[0x08];
    u8 unknownFields[8];
    u32 hasBits;
    u32 pad14;
    PbSmallStr* payload;
};

struct AcctSmallStrLayout {
    char* ptr;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct RpEntityKey {
    u64 low;
    u32 high;
};

struct RpAttrValue {
    u8 pad00[0x10];
    u32 hasBits;
    u8 pad14[0x24];
    const void* stringVal;
};

struct RpAttrNode {
    u8 pad00[0x20];
    const RpAttrValue* value;
};

struct RpClientHolder {
    void* servicePtr;
};

extern BgsConnMap* g_bgsConnMap;               // 0x143380568
extern u64 g_bgsConnNextId;                    // 0x143380560
extern const char g_bgsConnSourceFile[];       // 0x142979A00
extern const void* g_bgsConnVtable;            // 0x1429799B8
extern PbSmallStr* g_pbAcctEmptyStr;           // 0x142CB1008
extern const char g_acctTypesPbFile[];         // 0x142887950
extern u8 g_rpConfigObj[];                     // 0x143255618
extern const char g_rpFile[];                  // 0x142838110
extern const char g_rpLogMsg[];                // 0x142838170
extern u32 g_rpAttrProgramId;                  // 0x1428BC93C
extern const RpAttrNode* g_rpDefaultAttrNode;  // 0x14329BEA8

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w94i_ev_close_c_1404e1f30(u64*); // 0x1404E1F30
extern "C" void BgsConnMapInsert(BgsConnMap* map, void* outRes, const BgsConnPair* pair);             // 0x1425447C0
extern "C" std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in);                            // 0x1403D0700
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
struct BnetPbCodedInput; struct BnetPbString;
extern "C" bool BnetPbReadStringAlt(BnetPbCodedInput*, BnetPbString*); // 0x1403D1A20
struct W95nCodedIn;
extern "C" u8 w95n_pb_skip_14221deb0(W95nCodedIn*, u32, void*); // 0x14221DEB0
extern "C" u8 RpResolveEntityKey(const void* src, RpEntityKey* outKey);                               // 0x141C07720
extern "C" bool aurora_log_enabled_141c5ab10(void* cfg, std::int32_t a, std::int32_t b);              // 0x141C5B710
extern "C" void aurora_log_kv_start_141c48630(void* outReader, void* cfg, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t flags); // 0x141C49230
extern "C" void* rpc_ostream_write_1402b0160(void* dst, const char* msg, std::size_t len);            // 0x1402B0D60
extern "C" void aurora_log_kv_flush_141c5a6f0(void* reader);                                                          // 0x141C5B2F0
extern "C" void* RpGetPresenceCache(void* servicePtr);                                                // 0x1406C3950
extern "C" void* RpFindEntityEntry(void* cache, const RpEntityKey* key);                              // 0x141C09BE0
extern "C" void RpBuildAttrQuery(void* outQuery, u32 progId, u32 streamId, u32 fieldId, const void* key); // 0x141F73FB0
extern "C" RpAttrNode* RpFindEntityAttr(void* entity, const void* query);                             // 0x141C092F0
extern "C" void presence_group_dtor_141e569a0(void* query);                                                      // 0x141E575A0
struct W96aSmallStr;
extern "C" u8 w96a_prof_parse_1403cf5f0(void*, const W96aSmallStr*); // 0x1403CF5F0

static inline u32 HashBgsFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1425451C0 (358B)
u64 WowBgsConnectionCreateSlot() {
    if (g_bgsConnMap == nullptr) {
        auto* map = static_cast<BgsConnMap*>(
            w57a_AllocTagged(0x20, 0x19, g_bgsConnSourceFile, HashBgsFile(g_bgsConnSourceFile + 1), 0x32, 0));
        map->capacity = 8;
        map->buckets = nullptr;
        map->count = 0;
        map->maxLoadFactor = 1.0f;
        g_bgsConnMap = map;
    }

    u64 id = ++g_bgsConnNextId;
    auto* entry = static_cast<BgsConnEntry*>(
        w57a_AllocTagged(0x80, 0x19, g_bgsConnSourceFile, HashBgsFile(g_bgsConnSourceFile + 1), 0x37, 0));
    entry->vtable = &g_bgsConnVtable;
    entry->reserved08 = 0;
    entry->state = 3;
    w94i_ev_close_c_1404e1f30(reinterpret_cast<u64*>(entry->mutex));
    for (u32 i = 0; i < 8; ++i) {
        entry->slots[i] = 0;
    }

    BgsConnPair pair = {id, entry};
    u8 resBuf[0x20];
    BgsConnMapInsert(g_bgsConnMap, resBuf, &pair);
    return id;
}

// 0x141DB3EB0 (358B)
bool AccountTypesPbParseBytesField(AcctBytesMsg* msg, AcctCodedInputState* input) {
    for (;;) {
        u32 tag = 0;
        if (input->cur < input->end && static_cast<std::int8_t>(*input->cur) > 0) {
            tag = *input->cur++;
            input->lastTag = tag;
        } else {
            tag = pb_read_tag_fallback_1403cfb00(reinterpret_cast<PbCodedInput*>(input));
            input->lastTag = tag;
            if (tag == 0 || tag > 0x7Fu) {
                if (tag == 0 || (tag & 7u) == 4u) {
                    return true;
                }
                if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(input), tag, msg->unknownFields)) {
                    return false;
                }
                continue;
            }
        }

        if ((tag >> 3) != 1u || tag != 0x0Au) {
            if (tag == 0 || (tag & 7u) == 4u) {
                return true;
            }
            if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(input), tag, msg->unknownFields)) {
                return false;
            }
            continue;
        }

        msg->hasBits |= 1u;
        if (msg->payload == g_pbAcctEmptyStr) {
            auto* s = static_cast<AcctSmallStrLayout*>(
                blz_alloc_tagged_14020a0e0(
                    0x28, 0x0B, g_acctTypesPbFile, HashBgsFile(g_acctTypesPbFile + 1), 0x1D60));
            if (s != nullptr) {
                s->ptr = s->inlineBuf;
                s->len = 0;
                s->capAndFlag = 0x800000000000000Full;
                s->inlineBuf[0] = '\0';
            }
            msg->payload = reinterpret_cast<PbSmallStr*>(s);
        }

        if (!BnetPbReadStringAlt(reinterpret_cast<BnetPbCodedInput*>(reinterpret_cast<PbCodedInput*>(input)), reinterpret_cast<BnetPbString*>(msg->payload))) {
            return false;
        }
        if (input->cur == input->end &&
            (input->bufferSizeAfterLimit != 0 || input->limit == input->totalBytesRead)) {
            input->lastTag = 0;
            input->hitLimit = 1;
            return true;
        }
    }
}

// 0x141C31650 (356B)
bool AuroraRichPresenceQueryAttrString(
    RpClientHolder* client,
    const void* entitySrc,
    const void* attrKey,
    void* outStr) {
    RpEntityKey key{};
    if (RpResolveEntityKey(entitySrc, &key) == 0) {
        if (aurora_log_enabled_141c5ab10(g_rpConfigObj, 0, 0) != 0) {
            u8 reader[0x140]{};
            aurora_log_kv_start_141c48630(reader, g_rpConfigObj, 0, 0, g_rpFile, 0x9C, 0);
            rpc_ostream_write_1402b0160(reader + 0xA8, g_rpLogMsg, 0x1B);
            aurora_log_kv_flush_141c5a6f0(reader);
        }
        return false;
    }

    void* cache = RpGetPresenceCache(client->servicePtr);
    void* entity = RpFindEntityEntry(cache, &key);
    if (entity == nullptr) {
        return false;
    }

    u8 query[0x30]{};
    RpBuildAttrQuery(query, g_rpAttrProgramId, 2, 8, attrKey);
    RpAttrNode* node = RpFindEntityAttr(entity, query);
    presence_group_dtor_141e569a0(query);
    if (node == nullptr) {
        return false;
    }

    const RpAttrValue* val = (node->value != nullptr) ? node->value : g_rpDefaultAttrNode->value;
    if (((val->hasBits >> 5) & 1u) == 0) {
        return false;
    }
    return w96a_prof_parse_1403cf5f0(outStr, reinterpret_cast<const W96aSmallStr*>(val->stringVal)) != 0;
}
