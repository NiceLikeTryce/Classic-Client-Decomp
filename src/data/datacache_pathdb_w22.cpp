#include <intrin.h>
#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static u32 Fnv1aCstrDc22(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

static u64 MurmurHash64Dc22(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct DataStoreVtable22 {
    void* slot0;                   // +0x00
    void* slot1;                   // +0x08
    void* slot2;                   // +0x10
    void (*internalFetchWrite)(void*, u32, u32, void**, i32*, i32*, void*, i32); // +0x18
};

struct DataStoreStack22 {
    const DataStoreVtable22* vtbl; // +0x00
    void* bufPtr;                  // +0x08
    i32 baseOff;                   // +0x10
    i32 allocCap;                  // +0x14
    u32 writePos;                  // +0x18
    i32 readPos;                   // +0x1C
};
static_assert(sizeof(DataStoreStack22) == 32, "DataStoreStack22 size");

struct BlzHashIter22 {
    void* curNode;                 // +0x00
    void** bucketPtr;              // +0x08
    void** bucketEnd;              // +0x10
    u64 reserved;                  // +0x18
};
static_assert(sizeof(BlzHashIter22) == 32, "BlzHashIter22 size");

struct BlzListHead22 {
    void* tail;                    // +0x00
    void* head;                    // +0x08
    u64 count;                     // +0x10
};
static_assert(sizeof(BlzListHead22) == 24, "BlzListHead22 size");

struct BlzHashTableHdr22 {
    u64 bucketCount;               // +0x00
    void** buckets;                // +0x08
    u64 elemCount;                 // +0x10
    float maxLoadFactor;           // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BlzHashTableHdr22) == 32, "BlzHashTableHdr22 size");

struct DataCacheDiskObj22 {
    void* vtbl;                    // +0x00
    BlzHashTableHdr22 table;       // +0x08..+0x27
    u64 pad28;                     // +0x28
    u8 persistEnabled;             // +0x30
    u8 pad31[7];                   // +0x31..+0x37
    const char* fileName;          // +0x38
    u32 signatureFourCc;           // +0x40
    u32 buildStamp;                // +0x44
};
static_assert(offsetof(DataCacheDiskObj22, persistEnabled) == 48, "persistEnabled offset");
static_assert(offsetof(DataCacheDiskObj22, buildStamp) == 68, "buildStamp offset");

struct DataCacheDiskNodeHdr22 {
    DataCacheDiskNodeHdr22* next;  // +0x00
    u32 recordKey;                 // +0x08
    u32 pad0C;                     // +0x0C
    u64 recordPayload[1];          // +0x10
};

struct TempInvNodeI32 {
    TempInvNodeI32* next;          // +0x00
    i32 key;                       // +0x08
    u32 pad0C;                     // +0x0C
    BlzListHead22 cbList;          // +0x10..+0x27
};
static_assert(sizeof(TempInvNodeI32) == 40, "TempInvNodeI32 size");

struct TreasureKey8 {
    u32 lo;                        // +0x00
    u32 hi;                        // +0x04
};
static_assert(sizeof(TreasureKey8) == 8, "TreasureKey8 size");

struct TempInvNodeTreasure {
    TempInvNodeTreasure* next;     // +0x00
    TreasureKey8 key;              // +0x08
    BlzListHead22 cbList;          // +0x10..+0x27
};
static_assert(sizeof(TempInvNodeTreasure) == 40, "TempInvNodeTreasure size");

struct GuidKey16 {
    u64 lo;                        // +0x00
    u64 hi;                        // +0x08
};
static_assert(sizeof(GuidKey16) == 16, "GuidKey16 size");

struct TempInvNodeGuild {
    TempInvNodeGuild* next;        // +0x00
    GuidKey16 key;                 // +0x08..+0x17
    BlzListHead22 cbList;          // +0x18..+0x2F
};
static_assert(sizeof(TempInvNodeGuild) == 48, "TempInvNodeGuild size");

struct CommunityKey24 {
    GuidKey16 clubGuid;            // +0x00..+0x0F
    u64 streamId;                  // +0x10..+0x17
};
static_assert(sizeof(CommunityKey24) == 24, "CommunityKey24 size");

struct TempInvNodeCommunity {
    TempInvNodeCommunity* next;    // +0x00
    CommunityKey24 key;            // +0x08..+0x1F
    BlzListHead22 cbList;          // +0x20..+0x37
};
static_assert(sizeof(TempInvNodeCommunity) == 56, "TempInvNodeCommunity size");

struct NameCacheInvListNode22 {
    NameCacheInvListNode22* prev;  // +0x00
    NameCacheInvListNode22* next;  // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    GuidKey16 reqGuid;             // +0x20..+0x2F
    u64 cbFn;                      // +0x30
};
static_assert(offsetof(NameCacheInvListNode22, cbFn) == 48, "cbFn offset");

struct NameCacheCbListNode22 {
    NameCacheCbListNode22* prev;   // +0x00
    NameCacheCbListNode22* next;   // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    GuidKey16 reqGuid;             // +0x20..+0x2F
    u64 pad30[2];                  // +0x30..+0x3F
    void (*cbFn)(const void*, const void*, u64, u64); // +0x40
    u64 cbCtx;                     // +0x48
};
static_assert(sizeof(NameCacheCbListNode22) == 80, "NameCacheCbListNode22 size");

struct NameCacheEntry22 {
    u8 payload[128];               // +0x00..+0x7F
    GuidKey16 keyGuid;             // +0x80..+0x8F
    BlzListHead22 cbList;          // +0x90..+0xA7
    BlzListHead22 invList;         // +0xA8..+0xBF
    u32 flags;                     // +0xC0
};
static_assert(offsetof(NameCacheEntry22, cbList) == 144, "cbList offset");
static_assert(offsetof(NameCacheEntry22, invList) == 168, "invList offset");
static_assert(offsetof(NameCacheEntry22, flags) == 192, "flags offset");

struct NameCacheTableNode22 {
    NameCacheTableNode22* next;    // +0x00
    GuidKey16 keyGuid;             // +0x08..+0x17
    NameCacheEntry22 entry;        // +0x18..+0xDB
};
static_assert(offsetof(NameCacheTableNode22, entry) == 24, "entry offset");

struct NameCacheObj22 {
    void* vtbl;                    // +0x00
    BlzHashTableHdr22 table;       // +0x08..+0x27
    void (*requestFn)(const void*, const void*); // +0x28
};
static_assert(offsetof(NameCacheObj22, requestFn) == 40, "requestFn offset");

struct SmallStr22 {
    char* ptr;                     // +0x00
    u64 len;                       // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[24];            // +0x18..+0x2F
};

struct NameIndexHashNode22 {
    NameIndexHashNode22* next;     // +0x00
    const char* strPtr;            // +0x08
    u64 strLen;                    // +0x10
};

struct DataCacheVtableReceive22 {
    void* slot0;                   // +0x00
    void* slot1;                   // +0x08
    void* slot2;                   // +0x10
    void (*storeRecord)(void*, const void*, void*); // +0x18
    void* slot4;                   // +0x20
    void (*onPreErase)(void*, void*);  // +0x28
    void (*onPreUpdate)(void*, void*); // +0x30
};

struct TreasureCacheEntry22 {
    u8 payload[88];                // +0x00..+0x57
    TreasureKey8 key;              // +0x58..+0x5F
    BlzListHead22 cbList;          // +0x60..+0x77
    BlzListHead22 invList;         // +0x78..+0x8F
    u32 flags;                     // +0x90
};
static_assert(offsetof(TreasureCacheEntry22, flags) == 144, "TreasureCacheEntry22::flags");

struct TreasureCacheNode22 {
    TreasureCacheNode22* next;     // +0x00
    TreasureKey8 key;              // +0x08..+0x0F
    TreasureCacheEntry22 entry;    // +0x10..+0xA3
};
static_assert(offsetof(TreasureCacheNode22, entry) == 16, "TreasureCacheNode22::entry");

struct TreasureCbListNode22 {
    TreasureCbListNode22* prev;    // +0x00
    TreasureCbListNode22* next;    // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    GuidKey16 reqGuid;             // +0x20..+0x2F
    u64 pad30;                     // +0x30..+0x37
    void (*cbFn)(const void*, const void*, u64, u64); // +0x38 (56)
    u64 cbCtx;                     // +0x40 (64)
};
static_assert(offsetof(TreasureCbListNode22, cbFn) == 56, "TreasureCbListNode22::cbFn");
static_assert(offsetof(TreasureCbListNode22, cbCtx) == 64, "TreasureCbListNode22::cbCtx");

struct CommunityCbListNode22 {
    CommunityCbListNode22* prev;   // +0x00
    CommunityCbListNode22* next;   // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    GuidKey16 reqGuid;             // +0x20..+0x2F
    u64 pad30[3];                  // +0x30..+0x47
    void (*cbFn)(const void*, const void*, u64, u64); // +0x48 (72)
    u64 cbCtx;                     // +0x50 (80)
};
static_assert(offsetof(CommunityCbListNode22, cbFn) == 72, "CommunityCbListNode22::cbFn");
static_assert(offsetof(CommunityCbListNode22, cbCtx) == 80, "CommunityCbListNode22::cbCtx");

struct GuildCacheNode22 {
    GuildCacheNode22* next;        // +0x00
    GuidKey16 key;                 // +0x08..+0x17
    u8 payload[208];               // +0x18..+0xE7
    BlzListHead22 invList;         // +0xE8 (232 = 29*8)
};
static_assert(offsetof(GuildCacheNode22, invList) == 232, "GuildCacheNode22::invList");

struct CreatureCacheNode22 {
    CreatureCacheNode22* next;     // +0x00
    i32 key;                       // +0x08
    u32 pad0C;                     // +0x0C
    u8 payload[408];               // +0x10..+0x1A7
    BlzListHead22 invList;         // +0x1A8 (424 = 53*8)
};
static_assert(offsetof(CreatureCacheNode22, invList) == 424, "CreatureCacheNode22::invList");

struct NpcTextCacheNode22 {
    NpcTextCacheNode22* next;      // +0x00
    i32 key;                       // +0x08
    u32 pad0C;                     // +0x0C
    u8 payload[96];                // +0x10..+0x6F
    BlzListHead22 invList;         // +0x70 (112 = 14*8)
};
static_assert(offsetof(NpcTextCacheNode22, invList) == 112, "NpcTextCacheNode22::invList");

struct PlayerNameCacheNode22 {
    PlayerNameCacheNode22* next;   // +0x00
    GuidKey16 keyGuid;             // +0x08..+0x17
    char nameText[232];            // +0x18..+0xFF
    u8 statusFlags;                // +0x100 (256)
};
static_assert(offsetof(PlayerNameCacheNode22, statusFlags) == 256, "PlayerNameCacheNode22::statusFlags");

struct CommunityCacheEntry22 {
    u8 prefixByte;                 // +0x00
    char nameText[127];            // +0x01..+0x7F
    CommunityKey24 key;            // +0x80..+0x97
    BlzListHead22 cbList;          // +0x98..+0xAF
    BlzListHead22 invList;         // +0xB0..+0xC7
    u32 flags;                     // +0xC8
};
static_assert(offsetof(CommunityCacheEntry22, cbList) == 152, "CommunityCacheEntry22::cbList");
static_assert(offsetof(CommunityCacheEntry22, flags) == 200, "CommunityCacheEntry22::flags");

struct CommunityCacheNode22 {
    CommunityCacheNode22* next;    // +0x00
    CommunityKey24 key;            // +0x08..+0x1F
    CommunityCacheEntry22 entry;   // +0x20..+0xEB
};
static_assert(offsetof(CommunityCacheNode22, entry) == 32, "CommunityCacheNode22::entry");

struct NameIndexCacheObj22 {
    const DataCacheVtableReceive22* vtbl; // +0x00
    BlzHashTableHdr22 table;       // +0x08..+0x27
    u64 pad28[2];                  // +0x28..+0x37
    BlzHashTableHdr22 nameMap;     // +0x38..+0x57
};
static_assert(offsetof(NameIndexCacheObj22, nameMap) == 56, "nameMap offset");

struct JamTreasurePickItem128 {
    u32 field00;                   // +0x00
    u32 pad04;                     // +0x04
    u8 flag08;                     // +0x08
    u8 pad09[7];                   // +0x09..+0x0F
    i32* intVecPtr;                // +0x10
    u64 intVecCount;               // +0x18
    u64 intVecCap;                 // +0x20
    u8 flag28;                     // +0x28
    u8 pad29[7];                   // +0x29..+0x2F
    u64 subVecWords[3];            // +0x30..+0x47
    void* inlinePtr;               // +0x48
    u64 inlineCount;               // +0x50
    u64 inlineCap;                 // +0x58
    u8 inlineBuf[8];               // +0x60..+0x67
    u32 field68;                   // +0x68
    u32 pad6C;                     // +0x6C
    u32 field70;                   // +0x70
    u32 field74;                   // +0x74
    u32 field78;                   // +0x78
    u32 pad7C;                     // +0x7C
};
static_assert(sizeof(JamTreasurePickItem128) == 128, "JamTreasurePickItem128 size");

struct JamTreasurePickVec22 {
    JamTreasurePickItem128* data;  // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
};

struct PathDbNode56 {
    void* ownerPath;               // +0x00
    i32 nodeId;                    // +0x08
    u32 pad0C;                     // +0x0C
    u32 edgeCount;                 // +0x10
    u32 pad14;                     // +0x14
    i32* edges;                    // +0x18
    u32 edgeCap;                   // +0x20
    u32 pad24;                     // +0x24
    u32 field28;                   // +0x28
    u32 pad2C;                     // +0x2C
    u32 db2LinkId;                 // +0x30
    u32 pad34;                     // +0x34
};
static_assert(sizeof(PathDbNode56) == 56, "PathDbNode56 size");

struct PathDbEntryObj22 {
    u32 stamp00;                   // +0x00
    i32 pathId;                    // +0x04
    u8 pad08[32];                  // +0x08..+0x27
    u32 nodeCount;                 // +0x28
    u32 pad2C;                     // +0x2C
    PathDbNode56* nodes;           // +0x30
    u32 nodeCap;                   // +0x38
    u32 pad3C;                     // +0x3C
    u32 growGranularity;           // +0x40
};
static_assert(offsetof(PathDbEntryObj22, nodeCount) == 40, "nodeCount offset");
static_assert(offsetof(PathDbEntryObj22, nodes) == 48, "nodes offset");
static_assert(offsetof(PathDbEntryObj22, growGranularity) == 64, "growGranularity offset");

struct PathDbScratchNode24 {
    PathDbScratchNode24* next;     // +0x00
    i32 nodeId;                    // +0x08
    i32 nextNodeId;                // +0x0C
    i32 orderIdx;                  // +0x10
    u32 pad14;                     // +0x14
};
static_assert(sizeof(PathDbScratchNode24) == 24, "PathDbScratchNode24 size");

struct PathDbHashBucket24 {
    i32 linkOff;                   // +0x00
    u32 pad04;                     // +0x04
    u64 pad08;                     // +0x08
    u64 headPtr;                   // +0x10
};
static_assert(sizeof(PathDbHashBucket24) == 24, "PathDbHashBucket24 size");

struct PathDbHashNodeHdr {
    u8 pad00[40];                  // +0x00..+0x27
    u32 hash;                      // +0x28
    i32 keyId;                     // +0x2C
    PathDbEntryObj22 entry;        // +0x30..
};
static_assert(offsetof(PathDbHashNodeHdr, entry) == 48, "PathDbHashNodeHdr::entry");

struct Db2SparseSection22 {
    u64 pad00;                     // +0x00
    u8* base;                      // +0x08
    u64 pad10[4];                  // +0x10..+0x2F
    u32 rowSz;                     // +0x30 (48)
    u32 pad34[3];                  // +0x34..+0x3F
    u32 rowCnt;                    // +0x40 (64)
};
static_assert(offsetof(Db2SparseSection22, rowSz) == 48, "Db2SparseSection22::rowSz");
static_assert(offsetof(Db2SparseSection22, rowCnt) == 64, "Db2SparseSection22::rowCnt");

struct Db2Layout22 {
    u64 pad00[4];                  // +0x00..+0x1F
    u32* fieldOffs;                // +0x20 (32)
};
static_assert(offsetof(Db2Layout22, fieldOffs) == 32, "Db2Layout22::fieldOffs");

struct Db2FieldInfo22 {
    u64 pad00[7];                  // +0x00..+0x37
    u32 kind;                      // +0x38 (56)
    u32 bitOff;                    // +0x3C (60)
    u32 bitLen;                    // +0x40 (64)
};
static_assert(offsetof(Db2FieldInfo22, kind) == 56, "Db2FieldInfo22::kind");

struct Db2PaletteTable22 {
    u64 pad00[6];                  // +0x00..+0x2F
    u8* palBase;                   // +0x30 (48)
};
static_assert(offsetof(Db2PaletteTable22, palBase) == 48, "Db2PaletteTable22::palBase");

struct Db2CommonEntry22 {
    u32 key;                       // +0x00
    u32 val;                       // +0x04
};
static_assert(sizeof(Db2CommonEntry22) == 8, "Db2CommonEntry22 size");

struct Db2CommonTable22 {
    u8 pad00[80];                  // +0x00..+0x4F
    u64 count;                     // +0x50 (80)
    Db2CommonEntry22* entries;     // +0x58 (88)
};
static_assert(offsetof(Db2CommonTable22, count) == 80, "Db2CommonTable22::count");

struct Db2CommonIter22 {
    void* owner;                   // +0x00
    Db2CommonEntry22* cur;         // +0x08
};

struct Db2MetaView22 {
    u64 pad00;                     // +0x00
    Db2Layout22* layout;           // +0x08
    Db2FieldInfo22* fInfo;         // +0x10
    u64 pad18[2];                  // +0x18..+0x27
    Db2PaletteTable22* palTbl;     // +0x28 (40)
    u64 pad30[5];                  // +0x30..+0x57
    Db2CommonTable22* commonTbl;   // +0x58 (88)
    u64 pad60[28];                 // +0x60..+0x13F
    Db2SparseSection22* sparseSec; // +0x140 (320)
};
static_assert(offsetof(Db2MetaView22, commonTbl) == 88, "Db2MetaView22::commonTbl");
static_assert(offsetof(Db2MetaView22, sparseSec) == 320, "Db2MetaView22::sparseSec");

extern "C" {
extern const char aSS_8[];                                                                     // 0x1425FCDCC
extern const char aOscreatefileFa[];                                                           // 0x1426F0600
extern const DataStoreVtable22 off_1425F3A68[];                                                // 0x1425F3A68
extern const char aAuChainedHashN_60[];                                                        // 0x142BEF440
extern const char aPeauChainedHas_47[];                                                        // 0x142BF0750
extern const char aAuChainedHashN_61[];                                                        // 0x142BEF5B0
extern const char aPeauChainedHas_48[];                                                        // 0x142BF08D0
extern const char aAuChainedHashN_62[];                                                        // 0x142BEEC70
extern const char aPeauChainedHas_49[];                                                        // 0x142BEFF80
extern const char aAuChainedHashN_63[];                                                        // 0x142BEF6E0
extern const char aPeauChainedHas_50[];                                                        // 0x142BF0A00
extern const char aAuChainedHashN_64[];                                                        // 0x142BEED80
extern const char aPeauChainedHas_51[];                                                        // 0x142BF0090
extern const char aAuListNodeUcal_9[];                                                         // 0x142BEE4D0
extern const char aPeauChainedHas_70[];                                                        // 0x142BF1D00
extern const char aD_9[];                                                                      // 0x142BE49A0
extern const char aAujamtreasurep_0[];                                                         // 0x142BEDC48
extern const char asc_142BE7068[];                                                             // 0x142BE7068
extern const char aAvTsfixedarray[];                                                           // 0x142BE4E80
extern const char aAvTsgrowablear_18[];                                                        // 0x142BF2108
extern const char aAuChainedHashN_74[];                                                        // 0x142BF2050
extern const char aPeauChainedHas_73[];                                                        // 0x142BF20B0

extern u64 qword_142D05990;                                                                    // 0x142D05990
extern PathDbEntryObj22* qword_142CC9378;                                                      // 0x142CC9378
extern u64 qword_142CE75D0;                                                                    // 0x142CE75D0
extern u64 qword_142CE8D10;                                                                    // 0x142CE8D10
extern PathDbHashBucket24* qword_142B8F710;                                                    // 0x142B8F710
extern u32 dword_142B8F728;                                                                    // 0x142B8F728
extern u64 off_142B8F6E0;                                                                      // 0x142B8F6E0

void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
void* sub_14020B310(i32 zero, i32 size, i32 align, const void* caller, i32 z2, i32 line, i32 flags); // 0x14020B310
void sub_14020A260(void* ptr, u64 line);                                                       // 0x14020A260

void sub_1406EFE90(char* outDir, u64 cap);                                                     // 0x1406EFE90
i32 sstr_printf_14020C530(char* dst, u64 cap, const char* fmt, ...);                           // 0x14020C530
std::int64_t sub_1411C9D60(const char* path, u32 access, u32 share, u32 disp, u32 attrs);      // 0x1411C9D60
void log_printf_140211450(const char* fmt, ...);                                               // 0x140211450
void cdatastore_1405b9db0(void* ds, u32 val);                                                  // 0x1405B91B0
u32 sub_1406EFE80();                                                                           // 0x1406EFE80
u32 sub_1402B8590();                                                                           // 0x1402B8590
void sub_1405B8CB0(void* ds, void** outBuf, u32 len);                                          // 0x1405B8CB0
bool sub_1411CBE00(std::int64_t handle, const void* buf, u32 len, u32* outWritten);            // 0x1411CBE00
void sub_1406E74C0(void* tableObj, BlzHashIter22* outIter);                                    // 0x1406E74C0
void cfgsnap_140c26e80(void* recordPtr, void* ds);                                             // 0x140C26E80
void sub_1411EA840(void* recordPtr, void* ds);                                                 // 0x1411EA840
void sub_1411EA510(void* recordPtr, void* ds);                                                 // 0x1411EA510
void sub_140BF6D20(void* recordPtr, void* ds);                                                 // 0x140BF6D20
void sub_1405B9EA0(void* ds, u32 offset, u32 val);                                             // 0x1405B9EA0
void sub_1405B8F60(void* ds, void** bufPtr, i32* baseOff, i32* allocCap);                      // 0x1405B8F60
void sub_1411C9B40(std::int64_t handle);                                                       // 0x1411C9B40
void sub_1411C9FB0(const char* path, u64 flags);                                               // 0x1411C9FB0

void sub_1406EB3E0(void* mapObj, u64 count);                                                   // 0x1406EB3E0
void sub_1406EB190(void* mapObj, u64 count);                                                   // 0x1406EB190
void sub_1406EA920(void* mapObj, u64 count);                                                   // 0x1406EA920
void sub_1406EB5D0(void* mapObj, u64 count);                                                   // 0x1406EB5D0
void sub_1406EAB40(void* mapObj, u64 count);                                                   // 0x1406EAB40
u32 sub_1404E9FC0(const void* data, u64 len, u64 seed);                                        // 0x1404E9FC0
void sub_1406DA710(GuidKey16* outGuid, const GuidKey16* inGuid);                               // 0x1406DA710
void blzlist_clear_1406e9770(void* listObj);                                                   // 0x1406E8B70
void sub_1406E8C20(void* listObj, u64 unused);                                                 // 0x1406E8C20
void blzlist_clear_1406e98d0(void* listObj);                                                   // 0x1406E8CD0
void blzlist_clear_1406e9a30(void* listObj, u64 unused);                                       // 0x1406E8E30
void blzlist_clear_1406e9ae0(void* listObj);                                                   // 0x1406E8EE0
void blzlist_clear_1406e8dd0(void* listObj);                                                   // 0x1406E81D0
void blzlist_clear_1406e8e80(void* listObj);                                                   // 0x1406E8280
void sub_1406D9CF0(void* dstList, void* outIter, void* insertPos, void* srcBegin, void* srcEnd); // 0x1406D9CF0
void sub_1406D9E10(void* dstList, void* outIter, void* insertPos, void* srcBegin, void* srcEnd); // 0x1406D9E10
void sub_1406D9F30(void* dstList, void* outIter, void* insertPos, void* srcBegin, void* srcEnd); // 0x1406D9F30
void sub_1406DA050(void* dstList, void* outIter, void* insertPos, void* srcBegin, void* srcEnd); // 0x1406DA050
void sub_1406DA170(void* dstList, void* outIter, void* insertPos, void* srcBegin, void* srcEnd); // 0x1406DA170
void sub_1406E7B50();                                                                          // 0x1406E7B50
void umap_clear_1406e8690();                                                                   // 0x1406E7A90
void sub_1406E7790();                                                                          // 0x1406E7790
void umap_clear_1406e8810();                                                                   // 0x1406E7C10
void sub_1406E7850();                                                                          // 0x1406E7850
void sub_1406E4870(void* cacheObj, const void* keyPtr, void* listObj);                         // 0x1406E4870
void sub_1406E4940(void* cacheObj, const void* keyPtr, void* listObj);                         // 0x1406E4940
void sub_1406E4A10(void* cacheObj, const void* keyPtr, void* listObj);                         // 0x1406E4A10
void sub_1406E4AE0(void* cacheObj, const void* keyPtr, void* listObj);                         // 0x1406E4AE0
void sub_1406E4BB0(void* cacheObj, const void* keyPtr, void* listObj);                         // 0x1406E4BB0

void sub_1406EE840(void* tableObj, BlzHashIter22* outIter, const void* keyPtr);                // 0x1406EE840
NameCacheEntry22* sub_1406ECFB0(void* tableObj, const void* keyPtr);                           // 0x1406ECFB0
NameCacheInvListNode22* sub_1406EE610(void* listObj, u64 unused);                              // 0x1406EE610

TreasureCacheEntry22* sub_1406FACE0(void* tableObj, const void* keyPtr);                       // 0x1406FACE0
void cfgrt_140c18380(void* entryPtr, const void* recPtr);                                      // 0x140C17780
void sub_1406FBB60(void* tableObj, const void* keyPtr);                                        // 0x1406FBB60
void sub_1406FAEB0(void* cacheObj, const void* keyPtr, const void* zeroGuid);                  // 0x1406FAEB0

void sub_1404FFA10(void* dst, i32 val, u64 len);                                               // 0x1404FFA10
void sub_1409C0D00(void* dstRec, const void* srcPkt);                                          // 0x1409C0D00
void sub_1409C09F0(void* dstRec, const void* srcPkt);                                          // 0x1409C09F0
void sub_1406FE2A0(void* tableObj, BlzHashIter22* outIter, const void* keyPtr);                // 0x1406FE2A0
void smallstr_ctor_140200210(SmallStr22* outStr, const char* src, u64 len);                    // 0x140200210
void sub_1404E9710(u64* outHash, const void* data, u64 len, u64 seed);                         // 0x1404E9710
void** sub_1406FCAD0(void* mapObj, const SmallStr22* keyStr);                                  // 0x1406FCAD0
void** sub_1406F7780(void* mapObj, const SmallStr22* keyStr);                                  // 0x1406F7780
void sv_oa_mc_1406fb720(void* dstVec, const void* srcVec);                                     // 0x1406FAB20

CommunityCacheEntry22* sub_1406FC840(void* tableObj, const void* keyPtr);                      // 0x1406FC840
void sub_1406FD2E0(void* entryPtr, const void* recPtr);                                        // 0x1406FD2E0
void sub_1406FE1A0(void* tableObj, const void* keyPtr);                                        // 0x1406FE1A0
void sub_1406FD530(void* cacheObj, const void* keyPtr, const void* zeroGuid);                  // 0x1406FD530

void sub_140709070(void* mapObj, u64 count);                                                   // 0x140709070
void* db2_get_record_1408638B0(void* dbObj, u32 id, u64 unused, void* outRow);                 // 0x1408638B0
u8* sub_140794C90();                                                                           // 0x140794C90
i32 db2_get_bitfield_64(void* metaObj, const void* recPtr);                                    // 0x140863740
void sub_14022D8A0(void* mapObj, void* outIter, const i32* keyPtr);                            // 0x14022D8A0
u16 db2_get_u16_140705950(const void* recPtr);                                                 // 0x140705950
void sub_140702150(void* beginPtr, void* endPtr, std::int64_t count, void* scratchMap);        // 0x140702150
void sub_140701AC0(void* beginPtr, void* endPtr, std::int64_t count, bool (*cmpFn)(const void*, const void*)); // 0x140701AC0
bool sub_140707F90(const void* a, const void* b);                                              // 0x140707F90
PathDbScratchNode24** sub_1406F1070(void* scratchMap, void* outIter, const i32* keyPtr);       // 0x1406F1070
void tsg32_grow_1406e5bc0(void* arrObj, u32 delta, const void* caller);                        // 0x1406E4FC0
u16 db2_get_u16_140705CF0(const void* recPtr);                                                 // 0x140705CF0
u32 db2_w5_cu32_140706260(const void* recPtr);                                                 // 0x140706260
PathDbHashNodeHdr* pathdb_hash_new_1407071D0(void* tableObj, u32 hash, u64 a3, u64 a4);        // 0x1407071D0
u32 sub_14097AA80();                                                                           // 0x14097AA80
void sub_1407081D0(void* arrObj, u32 newCap, const char* tag, const void* caller);             // 0x1407081D0
void sub_140703B30(void* arrPtr, std::int64_t holeIdx, std::int64_t len, void* valPtr, void* cmpArg); // 0x140703B30
}

static void RunDataCacheSaveToDisk22(
    void* cacheObj, u32 headerWord0, u32 headerWord1, u64 flagQwordIdx, void (*serializeFn)(void*, void*)) noexcept {
    auto* cache = static_cast<DataCacheDiskObj22*>(cacheObj);
    if (!cache->persistEnabled) {
        return;
    }
    char dirBuf[272];
    char pathBuf[272];
    sub_1406EFE90(dirBuf, 260);
    sstr_printf_14020C530(pathBuf, 260, aSS_8, dirBuf, cache->fileName);
    std::int64_t fileHandle = sub_1411C9D60(pathBuf, 0x40000000u, 1u, 2u, 128u);
    if (fileHandle == -1) {
        log_printf_140211450(aOscreatefileFa, pathBuf);
        return;
    }

    DataStoreStack22 hdrDs{off_1425F3A68, nullptr, 0, 0, 0, -1};
    cdatastore_1405b9db0(&hdrDs, cache->signatureFourCc);
    cdatastore_1405b9db0(&hdrDs, sub_1406EFE80());
    cdatastore_1405b9db0(&hdrDs, sub_1402B8590());
    cdatastore_1405b9db0(&hdrDs, headerWord0);
    cdatastore_1405b9db0(&hdrDs, headerWord1);
    cdatastore_1405b9db0(&hdrDs, cache->buildStamp);
    hdrDs.readPos = 0;

    void* writeBuf = nullptr;
    u32 written = 0;
    sub_1405B8CB0(&hdrDs, &writeBuf, hdrDs.writePos);
    bool ok = sub_1411CBE00(fileHandle, writeBuf, hdrDs.writePos, &written) && (written == hdrDs.writePos);
    if (ok) {
        DataStoreStack22 recDs{off_1425F3A68, nullptr, 0, 0, 0, -1};
        BlzHashIter22 it{};
        sub_1406E74C0(&cache->table, &it);
        auto* node = static_cast<DataCacheDiskNodeHdr22*>(it.curNode);
        void** curBucket = it.bucketPtr;
        void** endBucket = it.bucketEnd;
        while (node) {
            while (node) {
                const u64* words = reinterpret_cast<const u64*>(node);
                if ((words[flagQwordIdx] & 1ULL) != 0) {
                    if (recDs.allocCap == -1) {
                        recDs.bufPtr = nullptr;
                        recDs.allocCap = 0;
                    }
                    if (recDs.baseOff != 0) {
                        recDs.vtbl->internalFetchWrite(&recDs, 0, 0, &recDs.bufPtr, &recDs.baseOff, &recDs.allocCap, _ReturnAddress(), -7);
                    }
                    recDs.writePos = 0;
                    recDs.readPos = -1;
                    cdatastore_1405b9db0(&recDs, node->recordKey);
                    u32 sizePos = recDs.writePos;
                    cdatastore_1405b9db0(&recDs, 0);
                    serializeFn(node->recordPayload, &recDs);
                    sub_1405B9EA0(&recDs, sizePos, recDs.writePos - 8);
                    recDs.readPos = 0;
                    sub_1405B8CB0(&recDs, &writeBuf, recDs.writePos);
                    if (!sub_1411CBE00(fileHandle, writeBuf, recDs.writePos, &written) || written != recDs.writePos) {
                        ok = false;
                        break;
                    }
                }
                node = node->next;
            }
            if (!ok) break;
            ++curBucket;
            while (curBucket < endBucket && !*curBucket) {
                ++curBucket;
            }
            node = (curBucket < endBucket) ? static_cast<DataCacheDiskNodeHdr22*>(*curBucket) : nullptr;
        }
        if (ok) {
            if (recDs.allocCap == -1) {
                recDs.bufPtr = nullptr;
                recDs.allocCap = 0;
            }
            if (recDs.baseOff != 0) {
                recDs.vtbl->internalFetchWrite(&recDs, 0, 0, &recDs.bufPtr, &recDs.baseOff, &recDs.allocCap, _ReturnAddress(), -7);
            }
            recDs.writePos = 0;
            recDs.readPos = -1;
            cdatastore_1405b9db0(&recDs, 0);
            cdatastore_1405b9db0(&recDs, 0);
            recDs.readPos = 0;
            sub_1405B8CB0(&recDs, &writeBuf, recDs.writePos);
            ok = sub_1411CBE00(fileHandle, writeBuf, recDs.writePos, &written);
        }
        recDs.vtbl = off_1425F3A68;
        if (recDs.allocCap != -1) {
            sub_1405B8F60(&recDs, &recDs.bufPtr, &recDs.baseOff, &recDs.allocCap);
        }
    }
    sub_1411C9B40(fileHandle);
    if (!ok) {
        sub_1411C9FB0(pathBuf, 0);
    }
    hdrDs.vtbl = off_1425F3A68;
    if (hdrDs.allocCap != -1) {
        sub_1405B8F60(&hdrDs, &hdrDs.bufPtr, &hdrDs.baseOff, &hdrDs.allocCap);
    }
}

static void CopyPathEdges22(PathDbNode56& dst, const PathDbNode56& src) noexcept {
    if (&dst == &src) return;
    u32 n = src.edgeCount;
    if (n > dst.edgeCount) {
        tsg32_grow_1406e5bc0(&dst.edgeCount, n - dst.edgeCount, _ReturnAddress());
    }
    if (n > 0) {
        std::memcpy(dst.edges, src.edges, static_cast<std::size_t>(n) * sizeof(i32));
    }
    dst.edgeCount = n;
}

static PathDbNode56 ClonePathNode22(const PathDbNode56& src) noexcept {
    PathDbNode56 tmp{};
    tmp.ownerPath = src.ownerPath;
    tmp.nodeId = src.nodeId;
    tmp.edgeCount = src.edgeCount;
    tmp.edgeCap = src.edgeCount;
    if (src.edgeCount > 0) {
        tmp.edges = static_cast<i32*>(
            sub_14020B310(0, static_cast<i32>(src.edgeCount * 4), 8, _ReturnAddress(), 0, -7, 0));
        std::memcpy(tmp.edges, src.edges, static_cast<std::size_t>(src.edgeCount) * sizeof(i32));
    }
    tmp.field28 = src.field28;
    tmp.db2LinkId = src.db2LinkId;
    return tmp;
}

static void AssignPathNode22(PathDbNode56& dst, const PathDbNode56& src) noexcept {
    dst.ownerPath = src.ownerPath;
    dst.nodeId = src.nodeId;
    CopyPathEdges22(dst, src);
    dst.db2LinkId = src.db2LinkId;
}

static void FreePathNodeEdges22(PathDbNode56& node) noexcept {
    if (node.edges) {
        sub_14020B190(node.edges, aAvTsfixedarray, 4294967294ULL);
        node.edges = nullptr;
    }
}

template <typename NodeT>
static void RunDataCacheI32InvalidateAll22(
    void* cacheObj,
    const char* nodeTag,
    const char* bucketTag,
    void (*rehashFn)(void*, u64),
    void (*clearListFn)(void*),
    void (*copyListFn)(void*, void*, void*, void*, void*),
    void (*clearTableFn)(),
    void (*fireInvFn)(void*, const void*, void*)) noexcept {
    auto* cache = static_cast<DataCacheDiskObj22*>(cacheObj);
    BlzHashTableHdr22 tempMap{8, nullptr, 0, 1.0f, 0};

    if (cache->table.buckets) {
        for (u64 bi = 0; bi < cache->table.bucketCount; ++bi) {
            for (auto* cur = static_cast<NodeT*>(cache->table.buckets[bi]); cur != nullptr; cur = cur->next) {
                BlzListHead22* srcList = &cur->invList;
                if (!tempMap.buckets) {
                    rehashFn(&tempMap, tempMap.bucketCount);
                }
                i32 key = cur->key;
                u64 hIdx = MurmurHash64Dc22(static_cast<u64>(static_cast<std::int64_t>(key))) & (tempMap.bucketCount - 1);
                auto** slot = reinterpret_cast<TempInvNodeI32**>(&tempMap.buckets[hIdx]);
                TempInvNodeI32* found = *slot;
                while (found && found->key != key) {
                    found = found->next;
                }
                if (!found) {
                    u32 tagH = Fnv1aCstrDc22(nodeTag);
                    found = static_cast<TempInvNodeI32*>(
                        sub_14020B0A0(sizeof(TempInvNodeI32), 11, nodeTag, tagH, -6, 0));
                    if (found) {
                        found->next = *slot;
                        found->key = key;
                        found->cbList.tail = &found->cbList;
                        found->cbList.head = &found->cbList;
                        found->cbList.count = 0;
                    }
                    *slot = found;
                    ++tempMap.elemCount;
                    if (static_cast<float>(tempMap.elemCount) / static_cast<float>(tempMap.bucketCount) > tempMap.maxLoadFactor) {
                        rehashFn(&tempMap, tempMap.bucketCount * 2);
                    }
                }
                if (&found->cbList != srcList) {
                    clearListFn(&found->cbList);
                    char tmpIter[16];
                    copyListFn(&found->cbList, tmpIter, found->cbList.head, srcList->head, srcList);
                }
            }
        }
    }

    clearTableFn();
    if (!tempMap.buckets) {
        return;
    }

    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        for (auto* node = static_cast<TempInvNodeI32*>(tempMap.buckets[bi]); node != nullptr; node = node->next) {
            fireInvFn(cacheObj, &node->key, &node->cbList);
        }
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        auto* node = static_cast<TempInvNodeI32*>(tempMap.buckets[bi]);
        while (node) {
            TempInvNodeI32* nxt = node->next;
            clearListFn(&node->cbList);
            sub_14020B190(node, nodeTag, 4294967290ULL);
            node = nxt;
        }
    }
    sub_14020B190(tempMap.buckets, bucketTag, 4294967290ULL);
}

} // namespace

// 0x1406E6C90 (1183B) - Persist dirty Quest/12120 DataCache records to disk cache file
void DataCacheSaveToDiskQuest12120(void* cacheObj) {
    RunDataCacheSaveToDisk22(cacheObj, 12120u, 11u, 1524u, cfgsnap_140c26e80);
}

// 0x1406E67F0 (1183B) - Persist dirty PageText/64 DataCache records to disk cache file
void DataCacheSaveToDiskPageText64(void* cacheObj) {
    RunDataCacheSaveToDisk22(cacheObj, 64u, 2u, 17u, sub_1411EA840);
}

// 0x1406E6350 (1183B) - Persist dirty NPCText/256 DataCache records to disk cache file
void DataCacheSaveToDiskNpcText256(void* cacheObj) {
    RunDataCacheSaveToDisk22(cacheObj, 256u, 4u, 41u, sub_1411EA510);
}

// 0x1406E5EB0 (1183B) - Persist dirty CreatureStats/376 DataCache records to disk cache file
void DataCacheSaveToDiskCreature376(void* cacheObj) {
    RunDataCacheSaveToDisk22(cacheObj, 376u, 4u, 56u, sub_140BF6D20);
}

// 0x1406E03C0 (1100B) - Clear CommunityNameCachedData cache and fire all registered invalidation callbacks
void DataCacheCommunityInvalidateAll(void* cacheObj) {
    auto* cache = static_cast<DataCacheDiskObj22*>(cacheObj);
    BlzHashTableHdr22 tempMap{8, nullptr, 0, 1.0f, 0};

    if (cache->table.buckets) {
        for (u64 bi = 0; bi < cache->table.bucketCount; ++bi) {
            for (auto* cur = static_cast<CommunityCacheNode22*>(cache->table.buckets[bi]); cur != nullptr; cur = cur->next) {
                if (!tempMap.buckets) {
                    sub_1406EB190(&tempMap, tempMap.bucketCount);
                }
                u64 mix = 3603962101ULL * cur->key.clubGuid.lo + 2729050939ULL * cur->key.clubGuid.hi;
                u32 h32 = static_cast<u32>(mix + (mix >> 32)) + sub_1404E9FC0(&cur->key.streamId, 8, 0);
                u64 bIdx = static_cast<u64>(h32) & (tempMap.bucketCount - 1);
                auto** slot = reinterpret_cast<TempInvNodeCommunity**>(&tempMap.buckets[bIdx]);
                TempInvNodeCommunity* found = *slot;
                while (found && (found->key.clubGuid.lo != cur->key.clubGuid.lo
                                 || found->key.clubGuid.hi != cur->key.clubGuid.hi
                                 || found->key.streamId != cur->key.streamId)) {
                    found = found->next;
                }
                if (!found) {
                    u32 tagH = Fnv1aCstrDc22(aAuChainedHashN_61);
                    found = static_cast<TempInvNodeCommunity*>(
                        sub_14020B0A0(sizeof(TempInvNodeCommunity), 11, aAuChainedHashN_61, tagH, -6, 0));
                    if (found) {
                        found->next = *slot;
                        found->key.clubGuid = cur->key.clubGuid;
                        u64 guidType = found->key.clubGuid.hi >> 58;
                        if (guidType != 30 && guidType != 0) {
                            GuidKey16 zero{0, 0};
                            GuidKey16 normalized{};
                            sub_1406DA710(&normalized, &zero);
                            found->key.clubGuid = normalized;
                        }
                        found->key.streamId = cur->key.streamId;
                        found->cbList.tail = &found->cbList;
                        found->cbList.head = &found->cbList;
                        found->cbList.count = 0;
                    }
                    *slot = found;
                    ++tempMap.elemCount;
                    if (static_cast<float>(tempMap.elemCount) / static_cast<float>(tempMap.bucketCount) > tempMap.maxLoadFactor) {
                        sub_1406EB190(&tempMap, tempMap.bucketCount * 2);
                    }
                }
                if (&found->cbList != &cur->entry.invList) {
                    sub_1406E8C20(&found->cbList, 0);
                    char tmpIter[16];
                    sub_1406D9E10(&found->cbList, tmpIter, found->cbList.head, cur->entry.invList.head, &cur->entry.invList);
                }
            }
        }
    }

    umap_clear_1406e8690();
    if (!tempMap.buckets) {
        return;
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        for (auto* node = static_cast<TempInvNodeCommunity*>(tempMap.buckets[bi]); node != nullptr; node = node->next) {
            sub_1406E4940(cacheObj, &node->key, &node->cbList);
        }
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        auto* node = static_cast<TempInvNodeCommunity*>(tempMap.buckets[bi]);
        while (node) {
            TempInvNodeCommunity* nxt = node->next;
            sub_1406E8C20(&node->cbList, 0);
            sub_14020B190(node, aAuChainedHashN_61, 4294967290ULL);
            node = nxt;
        }
    }
    sub_14020B190(tempMap.buckets, aPeauChainedHas_48, 4294967290ULL);
}

// 0x1406E0C10 (1066B) - Clear GuildGUID DataCache and fire all registered invalidation callbacks
void DataCacheGuildInvalidateAll(void* cacheObj) {
    auto* cache = static_cast<DataCacheDiskObj22*>(cacheObj);
    BlzHashTableHdr22 tempMap{8, nullptr, 0, 1.0f, 0};

    if (cache->table.buckets) {
        for (u64 bi = 0; bi < cache->table.bucketCount; ++bi) {
            for (auto* cur = static_cast<GuildCacheNode22*>(cache->table.buckets[bi]); cur != nullptr; cur = cur->next) {
                BlzListHead22* srcList = &cur->invList;
                if (!tempMap.buckets) {
                    sub_1406EB5D0(&tempMap, tempMap.bucketCount);
                }
                u64 bIdx = (3603962101ULL * cur->key.lo + 2729050939ULL * cur->key.hi) & (tempMap.bucketCount - 1);
                auto** slot = reinterpret_cast<TempInvNodeGuild**>(&tempMap.buckets[bIdx]);
                TempInvNodeGuild* found = *slot;
                while (found && (found->key.lo != cur->key.lo || found->key.hi != cur->key.hi)) {
                    found = found->next;
                }
                if (!found) {
                    u32 tagH = Fnv1aCstrDc22(aAuChainedHashN_63);
                    found = static_cast<TempInvNodeGuild*>(
                        sub_14020B0A0(sizeof(TempInvNodeGuild), 11, aAuChainedHashN_63, tagH, -6, 0));
                    if (found) {
                        found->next = *slot;
                        found->key = cur->key;
                        found->cbList.tail = &found->cbList;
                        found->cbList.head = &found->cbList;
                        found->cbList.count = 0;
                    }
                    *slot = found;
                    ++tempMap.elemCount;
                    if (static_cast<float>(tempMap.elemCount) / static_cast<float>(tempMap.bucketCount) > tempMap.maxLoadFactor) {
                        sub_1406EB5D0(&tempMap, tempMap.bucketCount * 2);
                    }
                }
                if (&found->cbList != srcList) {
                    blzlist_clear_1406e9a30(&found->cbList, 0);
                    char tmpIter[16];
                    sub_1406DA050(&found->cbList, tmpIter, found->cbList.head, srcList->head, srcList);
                }
            }
        }
    }

    umap_clear_1406e8810();
    if (!tempMap.buckets) {
        return;
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        for (auto* node = static_cast<TempInvNodeGuild*>(tempMap.buckets[bi]); node != nullptr; node = node->next) {
            sub_1406E4AE0(cacheObj, &node->key, &node->cbList);
        }
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        auto* node = static_cast<TempInvNodeGuild*>(tempMap.buckets[bi]);
        while (node) {
            TempInvNodeGuild* nxt = node->next;
            blzlist_clear_1406e9a30(&node->cbList, 0);
            sub_14020B190(node, aAuChainedHashN_63, 4294967290ULL);
            node = nxt;
        }
    }
    sub_14020B190(tempMap.buckets, aPeauChainedHas_50, 4294967290ULL);
}

// 0x1406E0810 (1015B) - Clear CreatureStats_C DataCache and fire all registered invalidation callbacks
void DataCacheCreatureInvalidateAll(void* cacheObj) {
    RunDataCacheI32InvalidateAll22<CreatureCacheNode22>(
        cacheObj, aAuChainedHashN_62, aPeauChainedHas_49,
        sub_1406EA920, blzlist_clear_1406e98d0, sub_1406D9F30, sub_1406E7790, sub_1406E4A10);
}

// 0x1406E1040 (999B) - Clear NPCText DataCache and fire all registered invalidation callbacks
void DataCacheNpcTextInvalidateAll(void* cacheObj) {
    RunDataCacheI32InvalidateAll22<NpcTextCacheNode22>(
        cacheObj, aAuChainedHashN_64, aPeauChainedHas_51,
        sub_1406EAB40, blzlist_clear_1406e9ae0, sub_1406DA170, sub_1406E7850, sub_1406E4BB0);
}

// 0x1406DFFF0 (967B) - Clear JamTreasurePickerPick DataCache and fire all registered invalidation callbacks
void DataCacheTreasurePickerInvalidateAll(void* cacheObj) {
    auto* cache = static_cast<DataCacheDiskObj22*>(cacheObj);
    BlzHashTableHdr22 tempMap{8, nullptr, 0, 1.0f, 0};

    if (cache->table.buckets) {
        for (u64 bi = 0; bi < cache->table.bucketCount; ++bi) {
            for (auto* cur = static_cast<TreasureCacheNode22*>(cache->table.buckets[bi]); cur != nullptr; cur = cur->next) {
                if (!tempMap.buckets) {
                    sub_1406EB3E0(&tempMap, tempMap.bucketCount);
                }
                u32 hashKey = cur->key.hi + (cur->key.lo << 16);
                u64 bIdx = static_cast<u64>(hashKey) & (tempMap.bucketCount - 1);
                auto** slot = reinterpret_cast<TempInvNodeTreasure**>(&tempMap.buckets[bIdx]);
                TempInvNodeTreasure* found = *slot;
                while (found && (found->key.hi + (found->key.lo << 16)) != hashKey) {
                    found = found->next;
                }
                if (!found) {
                    u32 tagH = Fnv1aCstrDc22(aAuChainedHashN_60);
                    found = static_cast<TempInvNodeTreasure*>(
                        sub_14020B0A0(sizeof(TempInvNodeTreasure), 11, aAuChainedHashN_60, tagH, -6, 0));
                    if (found) {
                        found->next = *slot;
                        found->key = cur->key;
                        found->cbList.tail = &found->cbList;
                        found->cbList.head = &found->cbList;
                        found->cbList.count = 0;
                    }
                    *slot = found;
                    ++tempMap.elemCount;
                    if (static_cast<float>(tempMap.elemCount) / static_cast<float>(tempMap.bucketCount) > tempMap.maxLoadFactor) {
                        sub_1406EB3E0(&tempMap, tempMap.bucketCount * 2);
                    }
                }
                if (&found->cbList != &cur->entry.invList) {
                    blzlist_clear_1406e9770(&found->cbList);
                    char tmpIter[16];
                    sub_1406D9CF0(&found->cbList, tmpIter, found->cbList.head, cur->entry.invList.head, &cur->entry.invList);
                }
            }
        }
    }

    sub_1406E7B50();
    if (!tempMap.buckets) {
        return;
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        for (auto* node = static_cast<TempInvNodeTreasure*>(tempMap.buckets[bi]); node != nullptr; node = node->next) {
            sub_1406E4870(cacheObj, &node->key, &node->cbList);
        }
    }
    for (u64 bi = 0; bi < tempMap.bucketCount; ++bi) {
        auto* node = static_cast<TempInvNodeTreasure*>(tempMap.buckets[bi]);
        while (node) {
            TempInvNodeTreasure* nxt = node->next;
            blzlist_clear_1406e9770(&node->cbList);
            sub_14020B190(node, aAuChainedHashN_60, 4294967290ULL);
            node = nxt;
        }
    }
    sub_14020B190(tempMap.buckets, aPeauChainedHas_47, 4294967290ULL);
}

// 0x1406EE080 (672B) - Look up NameCachedData by GUID or enqueue network query and completion/invalidation callbacks
void* DataCacheNameGetOrRequest(
    void* cacheObj,
    const void* keyPtr,
    const void* reqGuid,
    void (*cb)(const void*, const void*, u64, u64),
    u64 cbCtx,
    u64 invCb) {
    auto* cache = static_cast<NameCacheObj22*>(cacheObj);
    const auto* key = static_cast<const GuidKey16*>(keyPtr);
    const auto* req = static_cast<const GuidKey16*>(reqGuid);

    if (key->lo == 0 && key->hi == 0) {
        if (cb) {
            cb(keyPtr, reqGuid, cbCtx, 1);
        }
        return nullptr;
    }

    BlzHashIter22 it{};
    sub_1406EE840(&cache->table, &it, keyPtr);
    NameCacheEntry22* entry = nullptr;
    if (it.curNode) {
        entry = &static_cast<NameCacheTableNode22*>(it.curNode)->entry;
    } else {
        entry = sub_1406ECFB0(&cache->table, keyPtr);
        entry->keyGuid = *key;
    }

    if (invCb) {
        bool exists = false;
        auto* sentinel = reinterpret_cast<NameCacheInvListNode22*>(&entry->invList);
        for (auto* cur = static_cast<NameCacheInvListNode22*>(entry->invList.head); cur != sentinel; cur = cur->next) {
            if (cur->cbFn == invCb && cur->reqGuid.lo == req->lo && cur->reqGuid.hi == req->hi) {
                exists = true;
            }
        }
        if (!exists) {
            NameCacheInvListNode22* node = sub_1406EE610(&entry->invList, 0);
            if (node) {
                std::memset(node->pad10, 0, sizeof(node->pad10));
                node->reqGuid = {0, 0};
                node->cbFn = 0;
            }
            auto* oldTail = static_cast<NameCacheInvListNode22*>(entry->invList.tail);
            node->prev = oldTail;
            node->next = sentinel;
            entry->invList.tail = node;
            oldTail->next = node;
            ++entry->invList.count;
            node->cbFn = invCb;
            node->reqGuid = *req;
        }
    }

    if ((entry->flags & 1u) != 0) {
        return entry;
    }
    if ((entry->flags & 2u) == 0) {
        cache->requestFn(keyPtr, reqGuid);
        entry->flags |= 2u;
    }

    if (cb) {
        bool exists = false;
        auto* sentinel = reinterpret_cast<NameCacheCbListNode22*>(&entry->cbList);
        for (auto* cur = static_cast<NameCacheCbListNode22*>(entry->cbList.head); cur != sentinel; cur = cur->next) {
            if (cur->cbFn == cb && cur->cbCtx == cbCtx && cur->reqGuid.lo == req->lo && cur->reqGuid.hi == req->hi) {
                exists = true;
            }
        }
        if (!exists) {
            u32 tagH = Fnv1aCstrDc22(aAuListNodeUcal_9);
            auto* node = static_cast<NameCacheCbListNode22*>(
                sub_14020B0A0(sizeof(NameCacheCbListNode22), 11, aAuListNodeUcal_9, tagH, -6, 0));
            if (node) {
                std::memset(node->pad10, 0, sizeof(node->pad10));
                node->reqGuid = {0, 0};
                std::memset(node->pad30, 0, sizeof(node->pad30));
                node->cbFn = nullptr;
                node->cbCtx = 0;
            }
            auto* oldTail = static_cast<NameCacheCbListNode22*>(entry->cbList.tail);
            node->prev = oldTail;
            node->next = sentinel;
            entry->cbList.tail = node;
            oldTail->next = node;
            ++entry->cbList.count;
            node->cbFn = cb;
            node->cbCtx = cbCtx;
            node->reqGuid = *req;
        }
    }
    return nullptr;
}

// 0x1406FA060 (597B) - Store received JamTreasurePickerPick record, run callbacks, and handle deferred invalidation
void DataCacheTreasurePickerOnReceive(void* cacheObj, const void* keyPtr, const void* recordPtr) {
    auto* cache = static_cast<NameIndexCacheObj22*>(cacheObj);
    const auto* key = static_cast<const TreasureKey8*>(keyPtr);
    u32 hashKey = key->hi + (key->lo << 16);

    TreasureCacheEntry22* entry = nullptr;
    if (cache->table.buckets) {
        u64 bIdx = static_cast<u64>(hashKey) & (cache->table.bucketCount - 1);
        for (auto* cur = static_cast<TreasureCacheNode22*>(cache->table.buckets[bIdx]); cur != nullptr; cur = cur->next) {
            if ((cur->key.hi + (cur->key.lo << 16)) == hashKey) {
                entry = &cur->entry;
                cache->vtbl->onPreUpdate(cache, entry);
                break;
            }
        }
    }
    if (!entry) {
        entry = sub_1406FACE0(&cache->table, keyPtr);
        entry->key = *key;
    }

    entry->flags |= 4u;
    cfgrt_140c18380(entry, recordPtr);
    entry->flags |= 1u;

    auto* cbSent = reinterpret_cast<TreasureCbListNode22*>(&entry->cbList);
    for (auto* cur = static_cast<TreasureCbListNode22*>(entry->cbList.head); cur != cbSent; cur = cur->next) {
        cur->cbFn(keyPtr, &cur->reqGuid, cur->cbCtx, 0);
    }
    blzlist_clear_1406e8dd0(&entry->cbList);
    blzlist_clear_1406e8dd0(&entry->cbList);
    entry->flags &= ~4u;

    if ((entry->flags & 8u) != 0 && cache->table.buckets) {
        u64 bIdx = static_cast<u64>(hashKey) & (cache->table.bucketCount - 1);
        auto* cur = static_cast<TreasureCacheNode22*>(cache->table.buckets[bIdx]);
        while (cur && (cur->key.hi + (cur->key.lo << 16)) != hashKey) {
            cur = cur->next;
        }
        if (cur) {
            if ((cur->entry.flags & 1u) != 0) {
                if ((cur->entry.flags & 4u) != 0) {
                    cur->entry.flags |= 8u;
                } else {
                    cache->vtbl->onPreErase(cache, &cur->entry);
                    BlzListHead22 localInv{nullptr, nullptr, 0};
                    localInv.tail = &localInv;
                    localInv.head = &localInv;
                    char tmpIter[16];
                    sub_1406D9CF0(&localInv, tmpIter, &localInv, cur->entry.invList.head, &cur->entry.invList);
                    TreasureKey8 keyCopy = *key;
                    sub_1406FBB60(&cache->table, keyPtr);
                    auto* invSent = reinterpret_cast<NameCacheInvListNode22*>(&localInv);
                    for (auto* m = static_cast<NameCacheInvListNode22*>(localInv.head); m != invSent; m = m->next) {
                        auto fn = reinterpret_cast<void (*)(const TreasureKey8*, const GuidKey16*)>(m->cbFn);
                        fn(&keyCopy, &m->reqGuid);
                    }
                    blzlist_clear_1406e9770(&localInv);
                    blzlist_clear_1406e9770(&localInv);
                }
            } else {
                GuidKey16 zero{0, 0};
                sub_1406FAEB0(cache, keyPtr, &zero);
            }
        }
    }
}

// 0x1406FE3C0 (591B) - Rehash CommunityNameCachedData hash table to next power-of-two bucket count
void DataCacheCommunityRehash(void* tableObj, u64 minBuckets) {
    auto* tbl = static_cast<BlzHashTableHdr22*>(tableObj);
    float neededF = static_cast<float>(tbl->elemCount) / tbl->maxLoadFactor;
    u64 needed = static_cast<u64>(neededF);
    if (static_cast<float>(tbl->elemCount) > static_cast<float>(needed) * tbl->maxLoadFactor) {
        ++needed;
    }
    if (needed < minBuckets) {
        needed = minBuckets;
    }
    u64 newCap = 8;
    while (newCap < needed) {
        newCap *= 2;
    }
    if (newCap == tbl->bucketCount && tbl->buckets) {
        return;
    }

    u32 tagH = Fnv1aCstrDc22(aPeauChainedHas_70);
    auto** newBuckets = static_cast<void**>(
        sub_14020B0A0(static_cast<i32>(newCap * 8), 11, aPeauChainedHas_70, tagH, -6, 0));
    if (newCap > 0) {
        sub_1404FFA10(newBuckets, 0, newCap * 8);
    }

    void** oldBuckets = tbl->buckets;
    if (oldBuckets && tbl->bucketCount > 0) {
        for (u64 i = 0; i < tbl->bucketCount; ++i) {
            auto* node = static_cast<CommunityCacheNode22*>(oldBuckets[i]);
            while (node) {
                CommunityCacheNode22* nxt = node->next;
                u64 mix = 3603962101ULL * node->key.clubGuid.lo + 2729050939ULL * node->key.clubGuid.hi;
                u32 h32 = static_cast<u32>(mix + (mix >> 32)) + sub_1404E9FC0(&node->key.streamId, 8, 0);
                u64 idx = static_cast<u64>(h32) & (newCap - 1);
                node->next = static_cast<CommunityCacheNode22*>(newBuckets[idx]);
                newBuckets[idx] = node;
                node = nxt;
            }
        }
    }
    sub_14020B190(oldBuckets, aPeauChainedHas_70, 4294967290ULL);
    tbl->buckets = newBuckets;
    tbl->bucketCount = newCap;
}

// 0x1406FC300 (589B) - Decode community name record, store in cache, and index by name string
void CommunityNameCacheInsertAndIndex(void* cacheObj, const void* keyPtr, const void* packetPtr) {
    auto* cache = static_cast<NameIndexCacheObj22*>(cacheObj);
    u64 recBuf[17]{};
    sub_1409C0D00(recBuf, packetPtr);
    cache->vtbl->storeRecord(cache, keyPtr, recBuf);
    sub_14020A260(reinterpret_cast<void*>(recBuf[7]), 325);

    BlzHashIter22 it{};
    sub_1406FE2A0(&cache->table, &it, keyPtr);
    if (!it.curNode) return;
    auto* node = static_cast<CommunityCacheNode22*>(it.curNode);
    if ((node->entry.flags & 1u) == 0) return;

    const char* nameStr = node->entry.nameText;
    u64 nameLen = std::strlen(nameStr);
    SmallStr22 keyStr{};
    smallstr_ctor_140200210(&keyStr, nameStr, nameLen);

    NameIndexHashNode22* found = nullptr;
    if (cache->nameMap.buckets) {
        u64 h = 0;
        sub_1404E9710(&h, keyStr.ptr, keyStr.len, 0);
        u64 idx = h & (cache->nameMap.bucketCount - 1);
        for (auto* cur = static_cast<NameIndexHashNode22*>(cache->nameMap.buckets[idx]); cur != nullptr; cur = cur->next) {
            u64 cmpLen = (cur->strLen < keyStr.len) ? cur->strLen : keyStr.len;
            if ((cmpLen == 0 || std::memcmp(keyStr.ptr, cur->strPtr, static_cast<std::size_t>(cmpLen)) == 0)
                && static_cast<u32>(keyStr.len) == static_cast<u32>(cur->strLen)) {
                found = cur;
                break;
            }
        }
    }
    if (keyStr.capFlags >= 0) {
        sub_14020B190(keyStr.ptr, aD_9, 4294967290ULL);
    }
    if (!found) {
        SmallStr22 insertStr{};
        smallstr_ctor_140200210(&insertStr, nameStr, std::strlen(nameStr));
        *sub_1406FCAD0(&cache->nameMap, &insertStr) = &node->entry;
        if (insertStr.capFlags >= 0) {
            sub_14020B190(insertStr.ptr, aD_9, 4294967290ULL);
        }
    }
}

// 0x1406FA3B0 (568B) - Deep-copy range of 128-byte JamTreasurePickItem records into destination vector
void JamTreasurePickItemVecAssign(void* dstVec, const void* srcBegin, const void* srcEnd) {
    auto* vec = static_cast<JamTreasurePickVec22*>(dstVec);
    const auto* first = static_cast<const JamTreasurePickItem128*>(srcBegin);
    const auto* last = static_cast<const JamTreasurePickItem128*>(srcEnd);
    u64 count = static_cast<u64>(last - first);
    u64 cap = static_cast<u64>(vec->capFlags) & 0x7FFFFFFFFFFFFFFFULL;
    if (count > cap || vec->capFlags >= 0) {
        u32 tagH = Fnv1aCstrDc22(aAujamtreasurep_0);
        vec->data = static_cast<JamTreasurePickItem128*>(
            sub_14020B0A0(static_cast<i32>(count * sizeof(JamTreasurePickItem128)), 11, aAujamtreasurep_0, tagH, -6, 0));
        vec->capFlags = static_cast<std::int64_t>(count & 0x7FFFFFFFFFFFFFFFULL);
    }

    u32 intTagH = Fnv1aCstrDc22(asc_142BE7068);
    for (u64 i = 0; i < count; ++i) {
        JamTreasurePickItem128& dst = vec->data[i];
        const JamTreasurePickItem128& src = first[i];
        dst.field00 = src.field00;
        dst.flag08 = src.flag08;
        dst.intVecPtr = nullptr;
        dst.intVecCount = 0;
        dst.intVecCap = 0;

        u64 nInts = src.intVecCount;
        auto* buf = static_cast<i32*>(
            sub_14020B0A0(static_cast<i32>(nInts * sizeof(i32)), 11, asc_142BE7068, intTagH, -6, 0));
        dst.intVecPtr = buf;
        dst.intVecCap = nInts & 0x7FFFFFFFFFFFFFFFULL;
        for (u64 j = 0; j < nInts; ++j) {
            buf[j] = src.intVecPtr[j];
        }
        dst.intVecCount = nInts;

        dst.flag28 = src.flag28;
        dst.subVecWords[0] = 0;
        dst.subVecWords[1] = 0;
        dst.subVecWords[2] = 0;
        dst.inlinePtr = dst.inlineBuf;
        dst.inlineCount = 0;
        dst.inlineCap = 0x8000000000000002ULL;
        sv_oa_mc_1406fb720(dst.subVecWords, src.subVecWords);
        dst.inlineCount = 0;
        dst.field68 = src.field68;
        dst.field70 = src.field70;
        dst.field74 = src.field74;
        dst.field78 = src.field78;
    }
    vec->count = count;
}

// 0x1406FBE30 (539B) - Store received CommunityNameCachedData record, run callbacks, and handle deferred invalidation
void DataCacheCommunityOnReceive(void* cacheObj, const void* keyPtr, const void* recordPtr) {
    auto* cache = static_cast<NameIndexCacheObj22*>(cacheObj);
    const auto* key = static_cast<const CommunityKey24*>(keyPtr);

    BlzHashIter22 it{};
    sub_1406FE2A0(&cache->table, &it, keyPtr);
    CommunityCacheEntry22* entry = nullptr;
    if (it.curNode) {
        entry = &static_cast<CommunityCacheNode22*>(it.curNode)->entry;
        cache->vtbl->onPreUpdate(cache, entry);
    } else {
        entry = sub_1406FC840(&cache->table, keyPtr);
        entry->key = *key;
    }

    entry->flags |= 4u;
    sub_1406FD2E0(entry, recordPtr);
    entry->flags |= 1u;

    auto* cbSent = reinterpret_cast<CommunityCbListNode22*>(&entry->cbList);
    for (auto* cur = static_cast<CommunityCbListNode22*>(entry->cbList.head); cur != cbSent; cur = cur->next) {
        cur->cbFn(keyPtr, &cur->reqGuid, cur->cbCtx, 0);
    }
    blzlist_clear_1406e8e80(&entry->cbList);
    blzlist_clear_1406e8e80(&entry->cbList);
    entry->flags &= ~4u;

    if ((entry->flags & 8u) != 0) {
        sub_1406FE2A0(&cache->table, &it, keyPtr);
        if (it.curNode) {
            auto* node = static_cast<CommunityCacheNode22*>(it.curNode);
            if ((node->entry.flags & 1u) != 0) {
                if ((node->entry.flags & 4u) != 0) {
                    node->entry.flags |= 8u;
                } else {
                    cache->vtbl->onPreErase(cache, &node->entry);
                    BlzListHead22 localInv{nullptr, nullptr, 0};
                    localInv.tail = &localInv;
                    localInv.head = &localInv;
                    char tmpIter[16];
                    sub_1406D9E10(&localInv, tmpIter, &localInv, node->entry.invList.head, &node->entry.invList);
                    CommunityKey24 keyCopy = *key;
                    u64 guidType = keyCopy.clubGuid.hi >> 58;
                    if (guidType != 30 && guidType != 0) {
                        GuidKey16 zero{0, 0};
                        GuidKey16 norm{};
                        sub_1406DA710(&norm, &zero);
                        keyCopy.clubGuid = norm;
                    }
                    sub_1406FE1A0(&cache->table, keyPtr);
                    auto* invSent = reinterpret_cast<NameCacheInvListNode22*>(&localInv);
                    for (auto* m = static_cast<NameCacheInvListNode22*>(localInv.head); m != invSent; m = m->next) {
                        auto fn = reinterpret_cast<void (*)(const CommunityKey24*, const GuidKey16*)>(m->cbFn);
                        fn(&keyCopy, &m->reqGuid);
                    }
                    sub_1406E8C20(&localInv, 0);
                    sub_1406E8C20(&localInv, 0);
                }
            } else {
                GuidKey16 zero{0, 0};
                sub_1406FD530(cache, keyPtr, &zero);
            }
        }
    }
}

// 0x1406F7040 (537B) - Decode player name record, store in cache, and index by name string
void PlayerNameCacheInsertAndIndex(void* cacheObj, const void* keyPtr, const void* packetPtr) {
    auto* cache = static_cast<NameIndexCacheObj22*>(cacheObj);
    u64 recBuf[22]{};
    sub_1409C09F0(recBuf, packetPtr);
    cache->vtbl->storeRecord(cache, keyPtr, recBuf);
    sub_14020A260(reinterpret_cast<void*>(recBuf[17]), 485);

    BlzHashIter22 it{};
    sub_1406EE840(&cache->table, &it, keyPtr);
    if (!it.curNode) return;
    auto* node = static_cast<PlayerNameCacheNode22*>(it.curNode);
    if ((node->statusFlags & 1u) == 0) return;

    const char* nameStr = node->nameText;
    u64 nameLen = std::strlen(nameStr);
    SmallStr22 keyStr{};
    smallstr_ctor_140200210(&keyStr, nameStr, nameLen);

    NameIndexHashNode22* found = nullptr;
    if (cache->nameMap.buckets) {
        u64 h = 0;
        sub_1404E9710(&h, keyStr.ptr, keyStr.len, 0);
        u64 idx = h & (cache->nameMap.bucketCount - 1);
        for (auto* cur = static_cast<NameIndexHashNode22*>(cache->nameMap.buckets[idx]); cur != nullptr; cur = cur->next) {
            u64 cmpLen = (cur->strLen < keyStr.len) ? cur->strLen : keyStr.len;
            if ((cmpLen == 0 || std::memcmp(keyStr.ptr, cur->strPtr, static_cast<std::size_t>(cmpLen)) == 0)
                && static_cast<u32>(keyStr.len) == static_cast<u32>(cur->strLen)) {
                found = cur;
                break;
            }
        }
    }
    if (keyStr.capFlags >= 0) {
        sub_14020B190(keyStr.ptr, aD_9, 4294967290ULL);
    }
    if (!found) {
        SmallStr22 insertStr{};
        smallstr_ctor_140200210(&insertStr, nameStr, std::strlen(nameStr));
        *sub_1406F7780(&cache->nameMap, &insertStr) = node->nameText;
        if (insertStr.capFlags >= 0) {
            sub_14020B190(insertStr.ptr, aD_9, 4294967290ULL);
        }
    }
}

// 0x140708620 (1778B) - Build PathDB scratch map, traverse node chain order, and sort path nodes
void PathDbSortAndBuildOrder(void* pathObj) {
    auto* path = static_cast<PathDbEntryObj22*>(pathObj);
    u32 count = path->nodeCount;
    if (count == 0) {
        return;
    }

    BlzHashTableHdr22 scratchMap{8, nullptr, 0, 1.0f, 0};
    sub_140709070(&scratchMap, static_cast<u64>(static_cast<float>(count) + 0.5f));

    i32 startNodeId = 0;
    for (u32 i = 0; i < count; ++i) {
        i32 nodeId = path->nodes[i].nodeId;
        if (!scratchMap.buckets) {
            sub_140709070(&scratchMap, scratchMap.bucketCount);
        }
        u64 bIdx = MurmurHash64Dc22(static_cast<u64>(static_cast<std::int64_t>(nodeId))) & (scratchMap.bucketCount - 1);
        auto** slot = reinterpret_cast<PathDbScratchNode24**>(&scratchMap.buckets[bIdx]);
        PathDbScratchNode24* found = *slot;
        while (found && found->nodeId != nodeId) {
            found = found->next;
        }
        if (!found) {
            u32 tagH = Fnv1aCstrDc22(aAuChainedHashN_74);
            found = static_cast<PathDbScratchNode24*>(
                sub_14020B0A0(sizeof(PathDbScratchNode24), 11, aAuChainedHashN_74, tagH, -6, 0));
            if (found) {
                found->next = nullptr;
                found->nodeId = nodeId;
                found->nextNodeId = 0;
                found->orderIdx = -1;
            }
            *slot = found;
            ++scratchMap.elemCount;
            if (static_cast<float>(scratchMap.elemCount) / static_cast<float>(scratchMap.bucketCount) > scratchMap.maxLoadFactor) {
                sub_140709070(&scratchMap, scratchMap.bucketCount * 2);
            }
        }

        u8 rowBuf[16]{};
        void* rec = db2_get_record_1408638B0(&qword_142CE8D10, static_cast<u32>(nodeId), 0, rowBuf);
        if (!rec) {
            continue;
        }
        u16 orderFlag = 0;
        auto* meta = reinterpret_cast<Db2MetaView22*>(sub_140794C90());
        Db2SparseSection22* sec = meta->sparseSec;
        bool inSparse = false;
        if (sec) {
            u8* base = sec->base;
            u32 rowSz = sec->rowSz;
            u32 rowCnt = sec->rowCnt;
            if (static_cast<u8*>(rec) >= base && static_cast<u64>(static_cast<u8*>(rec) - base) < static_cast<u64>(rowSz * rowCnt)) {
                inSparse = true;
            }
        }
        if (!inSparse) {
            u32* fieldOffs = meta->layout->fieldOffs;
            std::memcpy(&orderFlag, static_cast<u8*>(rec) + fieldOffs[2], sizeof(orderFlag));
        } else {
            Db2FieldInfo22* fInfo = meta->fInfo;
            u32 kind = fInfo->kind;
            u32 bitOff = fInfo->bitOff;
            u32 bitLen = fInfo->bitLen;
            if (kind == 1) {
                u64 raw = 0;
                std::memcpy(&raw, static_cast<u8*>(rec) + (bitOff >> 3), sizeof(raw));
                orderFlag = static_cast<u16>((raw << (64u - bitLen - (bitOff & 7u))) >> (64u - bitLen));
            } else if (kind == 2) {
                i32 key = db2_get_bitfield_64(meta, rec);
                Db2CommonTable22* commonTbl = meta->commonTbl;
                Db2CommonIter22 iterOut{};
                sub_14022D8A0(&commonTbl->count, &iterOut, &key);
                Db2CommonEntry22* endPtr = commonTbl->entries + commonTbl->count;
                if (iterOut.cur == endPtr) {
                    orderFlag = static_cast<u16>(bitOff);
                } else {
                    orderFlag = static_cast<u16>(iterOut.cur->val);
                }
            } else if (kind == 3) {
                u64 raw = 0;
                std::memcpy(&raw, static_cast<u8*>(rec) + (bitOff >> 3), sizeof(raw));
                u32 palIdx = static_cast<u32>((raw << (64u - bitLen - (bitOff & 7u))) >> (64u - bitLen));
                u8* palBase = meta->palTbl->palBase;
                std::memcpy(&orderFlag, palBase + 4 * palIdx, sizeof(orderFlag));
            } else if (kind == 5) {
                u64 raw = 0;
                std::memcpy(&raw, static_cast<u8*>(rec) + (bitOff >> 3), sizeof(raw));
                u64 val = (raw << (64u - bitLen - (bitOff & 7u))) >> (64u - bitLen);
                std::int64_t signBit = 1LL << (bitLen - 1);
                orderFlag = static_cast<u16>(static_cast<std::int64_t>(val ^ static_cast<u64>(signBit)) - signBit);
            }
        }
        if (orderFlag == 1 || (startNodeId == 0 && db2_get_u16_140705950(rec) == 0)) {
            startNodeId = nodeId;
        }
    }

    if (startNodeId != 0 && scratchMap.buckets) {
        u64 bIdx = MurmurHash64Dc22(static_cast<u64>(static_cast<std::int64_t>(startNodeId))) & (scratchMap.bucketCount - 1);
        auto* cur = static_cast<PathDbScratchNode24*>(scratchMap.buckets[bIdx]);
        while (cur && cur->nodeId != startNodeId) {
            cur = cur->next;
        }
        if (cur) {
            for (u32 step = 0; step < path->nodeCount && cur != nullptr; ++step) {
                i32 nextId = cur->nextNodeId;
                cur->orderIdx = static_cast<i32>(step + 1);
                if (nextId == startNodeId || !scratchMap.buckets) {
                    break;
                }
                u64 nbIdx = MurmurHash64Dc22(static_cast<u64>(static_cast<std::int64_t>(nextId))) & (scratchMap.bucketCount - 1);
                cur = static_cast<PathDbScratchNode24*>(scratchMap.buckets[nbIdx]);
                while (cur && cur->nodeId != nextId) {
                    cur = cur->next;
                }
            }
            sub_140702150(path->nodes, path->nodes + path->nodeCount, path->nodeCount, &scratchMap);
        }
    }

    if (path->nodeCount != 1) {
        bool sorted = true;
        for (u32 i = 0; i + 1 < path->nodeCount; ++i) {
            u8 b0[16]{};
            u8 b1[16]{};
            void* r0 = db2_get_record_1408638B0(&qword_142CE8D10, static_cast<u32>(path->nodes[i].nodeId), 0, b0);
            void* r1 = db2_get_record_1408638B0(&qword_142CE8D10, static_cast<u32>(path->nodes[i + 1].nodeId), 0, b1);
            bool less = false;
            if (r0 && r1) {
                i32 diff = static_cast<std::int16_t>(db2_get_u16_140705950(r0))
                         - static_cast<std::int16_t>(db2_get_u16_140705950(r1));
                less = (diff != 0) ? (diff < 0) : (path->nodes[i].nodeId < path->nodes[i + 1].nodeId);
            } else {
                less = path->nodes[i].nodeId < path->nodes[i + 1].nodeId;
            }
            if (!less) {
                sorted = false;
                break;
            }
        }
        if (!sorted) {
            sub_140701AC0(path->nodes, path->nodes + path->nodeCount, path->nodeCount, sub_140707F90);
        }
    }

    if (scratchMap.buckets) {
        for (u64 i = 0; i < scratchMap.bucketCount; ++i) {
            auto* node = static_cast<PathDbScratchNode24*>(scratchMap.buckets[i]);
            while (node) {
                PathDbScratchNode24* nxt = node->next;
                sub_14020B190(node, aAuChainedHashN_74, 4294967290ULL);
                node = nxt;
            }
        }
        sub_14020B190(scratchMap.buckets, aPeauChainedHas_73, 4294967290ULL);
    }
}

// 0x140702BE0 (1043B) - Insertion-sort PathDB nodes by scratch-map traversal order and node ID
void PathDbInsertionSortByScratchOrder(void* beginPtr, void* endPtr, void* scratchMap) {
    auto* begin = static_cast<PathDbNode56*>(beginPtr);
    auto* end = static_cast<PathDbNode56*>(endPtr);
    if (begin + 1 >= end) {
        return;
    }

    for (PathDbNode56* it = begin + 1; it != end; ++it) {
        PathDbNode56 pivot = ClonePathNode22(*it);
        PathDbNode56* hole = it;
        while (hole != begin) {
            PathDbNode56* prev = hole - 1;
            char iterA[32];
            char iterB[32];
            PathDbScratchNode24* sa = *sub_1406F1070(scratchMap, iterA, &pivot.nodeId);
            PathDbScratchNode24* sb = *sub_1406F1070(scratchMap, iterB, &prev->nodeId);
            i32 diff = sa->orderIdx - sb->orderIdx;
            bool less = (diff != 0) ? (diff < 0) : (pivot.nodeId < prev->nodeId);
            if (!less) {
                break;
            }
            AssignPathNode22(*hole, *prev);
            hole = prev;
        }
        AssignPathNode22(*hole, pivot);
        FreePathNodeEdges22(pivot);
    }
}

// 0x1407028C0 (799B) - Insertion-sort PathDB nodes using caller-supplied comparator predicate
void PathDbInsertionSortByPredicate(void* beginPtr, void* endPtr, bool (*lessFn)(const void*, const void*)) {
    auto* begin = static_cast<PathDbNode56*>(beginPtr);
    auto* end = static_cast<PathDbNode56*>(endPtr);
    if (begin + 1 >= end) {
        return;
    }

    for (PathDbNode56* it = begin + 1; it != end; ++it) {
        PathDbNode56 pivot = ClonePathNode22(*it);
        PathDbNode56* hole = it;
        while (hole != begin) {
            PathDbNode56* prev = hole - 1;
            if (!lessFn(&pivot, prev)) {
                break;
            }
            AssignPathNode22(*hole, *prev);
            hole = prev;
        }
        AssignPathNode22(*hole, pivot);
        FreePathNodeEdges22(pivot);
    }
}

// 0x140707520 (616B) - Insert a PathDB node from a DB2 row into its owning PathDB path entry
void* PathDbAddNodeFromDb2(i32 nodeId, const void* db2Row, i32 filterPathId) {
    u16 pathIdU16 = db2_get_u16_140705CF0(db2Row);
    i32 pathId = static_cast<i32>(pathIdU16);
    if (filterPathId != 0 && filterPathId != pathId) {
        return reinterpret_cast<void*>(static_cast<u64>(pathIdU16));
    }
    u32 linkId = db2_w5_cu32_140706260(db2Row);
    u8 tmpRow[16]{};
    void* linkRec = db2_get_record_1408638B0(&qword_142D05990, linkId, 0, tmpRow);
    if (!linkRec) {
        return nullptr;
    }

    PathDbEntryObj22* entry = qword_142CC9378;
    if (!entry || entry->pathId != pathId) {
        u16 checkId = db2_get_u16_140705CF0(db2Row);
        u8 tmpPath[16]{};
        void* pathRec = db2_get_record_1408638B0(&qword_142CE75D0, checkId, 0, tmpPath);
        if (!pathRec) {
            return nullptr;
        }
        PathDbHashNodeHdr* found = nullptr;
        if (dword_142B8F728 != 0xFFFFFFFFu) {
            u32 h = 1055306571u * ((static_cast<u32>(pathIdU16) >> 8) ^ (16777619u * ((pathIdU16 & 0xFFu) ^ 0x811C9DC5u)));
            PathDbHashBucket24& bucket = qword_142B8F710[h % dword_142B8F728];
            u64 curAddr = bucket.headPtr;
            if ((curAddr & 1u) != 0) curAddr = 0;
            while (curAddr != 0 && (curAddr & 1u) == 0) {
                auto* cand = reinterpret_cast<PathDbHashNodeHdr*>(curAddr);
                if (cand->hash == h && cand->keyId == pathId) {
                    found = cand;
                    break;
                }
                u64 nextAddr = 0;
                const u8* curBytes = reinterpret_cast<const u8*>(curAddr);
                std::memcpy(&nextAddr, curBytes + bucket.linkOff + 8, sizeof(nextAddr));
                curAddr = nextAddr;
            }
        }
        if (!found) {
            u32 fullH = 0x811C9DC5u;
            u32 v = static_cast<u32>(pathId);
            for (int b = 0; b < 4; ++b) {
                fullH = (fullH ^ ((v >> (8 * b)) & 0xFFu)) * 16777619u;
            }
            found = pathdb_hash_new_1407071D0(&off_142B8F6E0, fullH, 0, 0);
            found->hash = fullH;
            found->keyId = pathId;
        }
        entry = &found->entry;
        entry->pathId = static_cast<i32>(db2_get_u16_140705CF0(db2Row));
    }

    entry->stamp00 = sub_14097AA80();
    u32 newCount = entry->nodeCount + 1;
    if (newCount > entry->nodeCap) {
        u32 gran = entry->growGranularity;
        if (gran == 0) {
            if (newCount >= 8) {
                gran = 8;
                entry->growGranularity = 8;
            } else {
                gran = newCount;
                for (u32 t = newCount & entry->nodeCount; t != 0; t &= t - 1) {
                    gran = t;
                }
                if (gran == 0) gran = 1;
            }
        }
        u32 allocCount = newCount;
        if (allocCount % gran != 0) {
            allocCount += gran - (allocCount % gran);
        }
        sub_1407081D0(&entry->nodeCount, allocCount, aAvTsgrowablear_18, _ReturnAddress());
    }

    PathDbNode56& dst = entry->nodes[entry->nodeCount++];
    dst.ownerPath = entry;
    dst.nodeId = nodeId;
    dst.edgeCount = 0;
    dst.edges = nullptr;
    dst.edgeCap = 0;
    dst.field28 = 0;
    dst.db2LinkId = db2_w5_cu32_140706260(db2Row);
    qword_142CC9378 = entry;
    return reinterpret_cast<void*>(static_cast<u64>(dst.db2LinkId));
}

// 0x1407046B0 (576B) - Pop-heap loop step for 56-byte PathDB::Node heap sort
void PathDbHeapSortStep(void* beginPtr, void* endPtr, void* cmpArg) {
    auto* begin = static_cast<PathDbNode56*>(beginPtr);
    auto* end = static_cast<PathDbNode56*>(endPtr);
    std::int64_t count = static_cast<std::int64_t>(end - begin);
    if (count < 2) {
        return;
    }

    for (std::int64_t last = count - 1; last > 0; --last) {
        PathDbNode56 saved = ClonePathNode22(begin[last]);
        AssignPathNode22(begin[last], begin[0]);
        sub_140703B30(begin, 0, last, &saved, cmpArg);
        FreePathNodeEdges22(saved);
    }
}

} // namespace wow
