#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrData23(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

static u64 MurmurHash64Data23(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct BlzHashTable23 {
    u64 bucketCount;               // +0x00
    void** buckets;                // +0x08
    u64 elemCount;                 // +0x10
    float maxLoadFactor;           // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BlzHashTable23) == 32, "BlzHashTable23 size");

struct HotfixStatusNode16 {
    HotfixStatusNode16* next;      // +0x00
    i32 hotfixId;                  // +0x08
    u32 status;                    // +0x0C
};
static_assert(sizeof(HotfixStatusNode16) == 16, "HotfixStatusNode16 size");

struct HotfixEntryPair8 {
    u32 id;                        // +0x00
    u32 status;                    // +0x04
};

struct ClientAvailableHotfixesPkt23 {
    u8 pad00[32];                  // +0x00..+0x1F
    u32 version;                   // +0x20
    u32 pad24;                     // +0x24
    HotfixEntryPair8* entries;     // +0x28
    u64 entryCount;                // +0x30
};
static_assert(offsetof(ClientAvailableHotfixesPkt23, entries) == 40, "entries offset");

struct HotfixRequestPkt23 {
    u8 header[32];                 // +0x00..+0x1F
    i32 msgId0;                    // +0x20
    i32 msgId1;                    // +0x24
    i32* idsPtr;                   // +0x28
    u64 idCount;                   // +0x30
    std::int64_t idCapFlags;       // +0x38
};
static_assert(offsetof(HotfixRequestPkt23, idsPtr) == 40, "idsPtr offset");

struct HotfixResponseTmp23 {
    u8 head[32];                   // +0x00..+0x1F
    void* dataPtr;                 // +0x20
    u64 count;                     // +0x28
    std::int64_t capFlags;         // +0x30
    u8 tail[56];                   // +0x38..+0x6F
};
static_assert(offsetof(HotfixResponseTmp23, capFlags) == 48, "capFlags offset");

struct ClosureMeta23 {
    u64 sizeBytes;                 // +0x00
    u64 alignBytes;                // +0x08
    u8 isTrivial;                  // +0x10
};

struct ClosureVtable23 {
    void (*destroy)(void*, u64);           // +0x00
    void* slot1;                           // +0x08
    void (*queryMeta)(void*, ClosureMeta23*); // +0x10
    void* slot3;                           // +0x18
    void (*cloneInto)(void*, void*);       // +0x20
};

struct ClosureBox48 {
    u64 words[6];                  // +0x00..+0x2F
};

struct BlzByteVec23 {
    u8* data;                      // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
};
static_assert(sizeof(BlzByteVec23) == 24, "BlzByteVec23 size");

struct DbCacheHmacState23 {
    u8 shaBlock[240];              // 15 x 16-byte words
};

struct CharComponentObj23 {
    u8 pad00[32];                  // +0x00..+0x1F
    u8 flags20;                    // +0x20 (32)
    u8 pad21[3];                   // +0x21..+0x23
    i32 field24;                   // +0x24 (36)
    u8 pad28[56];                  // +0x28..+0x5F
    u32 raceOrClass;               // +0x60 (96)
    u8 sexByte;                    // +0x64 (100)
    u8 pad65[3];                   // +0x65..+0x67
    u32 classOrRace;               // +0x68 (104)
    u8 pad6C[52];                  // +0x6C..+0x9F
    void* modelObj;                // +0xA0 (160)
    u8 modelFlags;                 // +0xA8 (168)
    u8 padA9[3383];                // +0xA9..+0xDDF
    u32 slotDisplayIds[3];         // +0xDE0 (3552, 3556, 3560)
};
static_assert(offsetof(CharComponentObj23, flags20) == 32, "flags20 offset");
static_assert(offsetof(CharComponentObj23, modelObj) == 160, "modelObj offset");
static_assert(offsetof(CharComponentObj23, slotDisplayIds) == 3552, "slotDisplayIds offset");

struct Lz4StreamCtx23 {
    u8* dictBase;                  // +0x00
    u64 dictSize;                  // +0x08
    u8* prefixEnd;                 // +0x10
    u64 prefixSize;                // +0x18
};
static_assert(sizeof(Lz4StreamCtx23) == 32, "Lz4StreamCtx23 size");

struct IosBaseView23 {
    u64 pad00;                     // +0x00
    void* rdbuf;                   // +0x08
    u32 rdstate;                   // +0x10
};

struct StreamBufVtable23 {
    void* pad00[2];                // +0x00..+0x0F
    void (*pubseekoff)(void*, void*, std::int64_t, i32, i32); // +0x10 (16)
    void (*pubseekpos)(void*, std::int64_t*, const void*, i32); // +0x18 (24)
    void* pad20[6];                // +0x20..+0x4F
    std::int64_t (*sputn)(void*, const void*, std::int64_t); // +0x50 (80)
};

struct StreamBufObj23 {
    const StreamBufVtable23* vtbl;
};

struct VbaseHeader23 {
    i32 pad00;                     // +0x00
    i32 vbaseOff;                  // +0x04
};

struct StreamObj23 {
    const VbaseHeader23* vbasePtr;
};

struct TagLayoutEntry24 {
    void* typeDesc;                // +0x00
    u8 streamPos[16];              // +0x08..+0x17
};
static_assert(sizeof(TagLayoutEntry24) == 24, "TagLayoutEntry24 size");

struct TagFieldLayoutVal23 {
    u8 flag00;                     // +0x00
    u8 pad01[7];                   // +0x01..+0x07
    u32* fieldIds;                 // +0x08
    u64 fieldCount;                // +0x10
    std::int64_t fieldCapFlags;    // +0x18
};
static_assert(sizeof(TagFieldLayoutVal23) == 32, "TagFieldLayoutVal23 size");

struct TagFieldLayoutNode48 {
    TagFieldLayoutNode48* next;    // +0x00
    u32 typeId;                    // +0x08
    u32 pad0C;                     // +0x0C
    TagFieldLayoutVal23 val;       // +0x10..+0x2F
};
static_assert(sizeof(TagFieldLayoutNode48) == 48, "TagFieldLayoutNode48 size");

struct TagArenaBuf23 {
    u8* base;                      // +0x00
    u64 size;                      // +0x08
    u64 capacity;                  // +0x10
};

struct TagPosEntry16 {
    u8 bytes[16];
};

struct TagBinaryReader23 {
    void* registry;                // +0x00
    StreamObj23* stream;           // +0x08
    TagArenaBuf23* arena;          // +0x10
    u64 pad18[2];                  // +0x18..+0x27
    TagLayoutEntry24* layouts;     // +0x28 (40)
    u64 layoutCount;               // +0x30 (48)
    u64 pad38;                     // +0x38
    TagPosEntry16* posTable;       // +0x40 (64)
    u64 pad48[2];                  // +0x48..+0x57
    BlzHashTable23 layoutMap;      // +0x58..+0x77 (88)
    u32 typeIdSizeShift;           // +0x78 (120)
    u32 posIndexSizeShift;         // +0x7C (124)
    u32 fieldIdSizeShift;          // +0x80 (128)
};
static_assert(offsetof(TagBinaryReader23, layouts) == 40, "layouts offset");
static_assert(offsetof(TagBinaryReader23, layoutMap) == 88, "layoutMap offset");
static_assert(offsetof(TagBinaryReader23, fieldIdSizeShift) == 128, "fieldIdSizeShift offset");

struct TagAggregateTypeIdNode24 {
    TagAggregateTypeIdNode24* next;// +0x00
    const void* aggType;           // +0x08
    u32 typeId;                    // +0x10
    u32 pad14;                     // +0x14
};
static_assert(sizeof(TagAggregateTypeIdNode24) == 24, "TagAggregateTypeIdNode24 size");

struct TagBinaryWriter23 {
    void* registry;                // +0x00
    StreamObj23* stream;           // +0x08
    u64 pad10[3];                  // +0x10..+0x27
    TagLayoutEntry24* layouts;     // +0x28 (40)
    u64 layoutCount;               // +0x30 (48)
    u64 pad38[4];                  // +0x38..+0x57
    BlzHashTable23 typeIdMap;      // +0x58..+0x77 (88)
    u64 pad78[4];                  // +0x78..+0x97
    u32 typeIdSizeShift;           // +0x98 (152)
    u32 pad9C;                     // +0x9C
    u32 fieldIdSizeShift;          // +0xA0 (160)
};
static_assert(offsetof(TagBinaryWriter23, typeIdSizeShift) == 152, "typeIdSizeShift offset");
static_assert(offsetof(TagBinaryWriter23, fieldIdSizeShift) == 160, "fieldIdSizeShift offset");

struct TagFieldDesc23 {
    i32 kind;                      // +0x00
    u32 pad04[7];                  // +0x04..+0x1F
    u32 byteSize;                  // +0x20 (32)
    u32 byteAlign;                 // +0x24 (36)
    u32 elemCountOrSize;           // +0x28 (40)
    i32 relOffsetOrFlag;           // +0x2C (44)
    u32 pad30[2];                  // +0x30..+0x37
    i32 baseRelOff;                // +0x38 (56)
};
static_assert(offsetof(TagFieldDesc23, elemCountOrSize) == 40, "elemCountOrSize offset");
static_assert(offsetof(TagFieldDesc23, baseRelOff) == 56, "baseRelOff offset");

struct TagEnumMember32 {
    u64 pad00;                     // +0x00
    u32 enumValue;                 // +0x08
    u32 pad0C[5];                  // +0x0C..+0x1F
};
static_assert(sizeof(TagEnumMember32) == 32, "TagEnumMember32 size");

struct BuildManifestCtx23 {
    const u32* data;               // +0x00
    u64 byteLen;                   // +0x08
    u64 pad10;                     // +0x10
    u32 pad18;                     // +0x18
    u8 altFlag;                    // +0x1C (28)
    u8 pad1D[3];                   // +0x1D..+0x1F
    void* errCtx;                  // +0x20 (32)
    u8 interleavedFlag;            // +0x28 (40)
    u8 noHashFlag;                 // +0x29 (41)
    u8 pad2A[6];                   // +0x2A..+0x2F
    u32* outCount;                 // +0x30 (48)
};
static_assert(offsetof(BuildManifestCtx23, altFlag) == 28, "altFlag offset");
static_assert(offsetof(BuildManifestCtx23, outCount) == 48, "outCount offset");

struct ManifestSlot32 {
    u64 nameHash;                  // +0x00
    u32 fileDataId;                // +0x08
    u32 contentFlags;              // +0x0C
    u8 contentKey[16];             // +0x10..+0x1F
};
static_assert(sizeof(ManifestSlot32) == 32, "ManifestSlot32 size");

struct ManifestOpenMap23 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 capacity;                  // +0x10 (16)
    ManifestSlot32* slots;         // +0x18 (24)
    u64 count;                     // +0x20 (32)
    u64 pad28;                     // +0x28
    float maxLoadFactor;           // +0x30 (48)
};
static_assert(offsetof(ManifestOpenMap23, maxLoadFactor) == 48, "maxLoadFactor offset");

struct ManifestMapBundle23 {
    ManifestOpenMap23* map;        // +0x00
    u32* validCounter;             // +0x08
    u8* trackValidFlag;            // +0x10
};

struct TactKey24 {
    u8 len;                        // +0x00
    u8 bytes[23];                  // +0x01..+0x17
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 size");

struct TactQuerySpan16 {
    u64 offset;                    // +0x00
    u64 length;                    // +0x08
};
static_assert(sizeof(TactQuerySpan16) == 16, "TactQuerySpan16 size");

struct TactQuerySpanVec23 {
    TactQuerySpan16* data;         // +0x00
    u64 capacity;                  // +0x08
    std::int64_t capFlags;         // +0x10
};

struct TactSpanResult24 {
    u64 reserved00;                // +0x00
    u64 availableBytes;            // +0x08
    i32 statusCode;                // +0x10
    u32 pad14;                     // +0x14
};
static_assert(sizeof(TactSpanResult24) == 24, "TactSpanResult24 size");

struct TactContainerTreeNode23 {
    TactContainerTreeNode23* parent; // +0x00
    TactContainerTreeNode23* left;   // +0x08
    TactContainerTreeNode23* right;  // +0x10
    u64 pad18;                       // +0x18
    TactKey24 key;                   // +0x20..+0x37 (32..55)
    u64 pad38;                       // +0x38
    void* bitmapObj;                 // +0x40 (64)
    u64 totalSize;                   // +0x48 (72)
};
static_assert(offsetof(TactContainerTreeNode23, key) == 32, "key offset");
static_assert(offsetof(TactContainerTreeNode23, bitmapObj) == 64, "bitmapObj offset");

struct TactContainerObj23 {
    u64 pad00[3];                  // +0x00..+0x17
    TactContainerTreeNode23* root; // +0x18 (24)
    u64 pad20[4];                  // +0x20..+0x3F
    u8 mutexObj[16];               // +0x40 (64)
    u64 keyLen;                    // +0x50 (80)
};
static_assert(offsetof(TactContainerObj23, mutexObj) == 64, "mutexObj offset");
static_assert(offsetof(TactContainerObj23, keyLen) == 80, "keyLen offset");

struct TactAllocVtable23 {
    void* pad00[2];                // +0x00..+0x0F
    void* (*alloc)(void*, u64, u64); // +0x10 (16)
    void* pad18[3];                // +0x18..+0x2F
    void (*freeMem)(void*, void*); // +0x30 (48)
};

struct TactAllocObj23 {
    const TactAllocVtable23* vtbl;
};

struct TactLruKey16 {
    u64 lo;                        // +0x00
    u8 tagByte;                    // +0x08
    u8 pad09[7];                   // +0x09..+0x0F
};
static_assert(sizeof(TactLruKey16) == 16, "TactLruKey16 size");

struct TactLruLink16 {
    TactLruLink16* next;           // +0x00
    TactLruLink16* prev;           // +0x08
};

struct TactLruNode72 {
    TactLruNode72* next;           // +0x00
    TactLruKey16 key;              // +0x08..+0x17
    u64 valueWord;                 // +0x18 (24)
    u64 mutexWord;                 // +0x20 (32)
    u64 field28;                   // +0x28 (40)
    TactLruLink16 lruLink;         // +0x30..+0x3F (48..63)
    u8 activeFlag;                 // +0x40 (64)
    u8 pad41[7];                   // +0x41..+0x47
};
static_assert(sizeof(TactLruNode72) == 72, "TactLruNode72 size");

struct TactLruHashMap23 {
    TactAllocObj23* alloc;         // +0x00
    u64 bucketCount;               // +0x08
    TactLruNode72** buckets;       // +0x10
    u64 elemCount;                 // +0x18
    float maxLoadFactor;           // +0x20
    u32 pad24;                     // +0x24
};
static_assert(offsetof(TactLruHashMap23, maxLoadFactor) == 32, "maxLoadFactor offset");

struct TactLruEmplaceResult23 {
    TactLruNode72* node;           // +0x00
    TactLruNode72** bucketPtr;     // +0x08
    TactLruNode72** bucketEnd;     // +0x10
    u8 inserted;                   // +0x18
};

struct DataStoreStack23 {
    const void* vtbl;              // +0x00
    void* bufPtr;                  // +0x08
    i32 baseOff;                   // +0x10
    i32 allocCap;                  // +0x14
    u32 writePos;                  // +0x18
    i32 readPos;                   // +0x1C
};
static_assert(sizeof(DataStoreStack23) == 32, "DataStoreStack23 size");

struct Db2CatalogNode24 {
    Db2CatalogNode24* next;        // +0x00
    i32 recordId;                  // +0x08
    u32 fileOffset;                // +0x0C
    u16 byteLength;                // +0x10
    u16 pad12;                     // +0x12
    u32 pad14;                     // +0x14
};
static_assert(sizeof(Db2CatalogNode24) == 24, "Db2CatalogNode24 size");

struct Db2CatalogDbObj23 {
    u8 pad00[552];                 // +0x00..+0x227
    BlzHashTable23 catalogMap;     // +0x228..+0x247 (552)
    u64 pad248;                    // +0x248
    std::int64_t fileHandle;       // +0x250 (592)
};
static_assert(offsetof(Db2CatalogDbObj23, catalogMap) == 552, "catalogMap offset");
static_assert(offsetof(Db2CatalogDbObj23, fileHandle) == 592, "fileHandle offset");

extern "C" {
extern void (*qword_142D15E38)(const char*);                                                   // 0x142D15E38
extern u32 dword_142D15D28;                                                                    // 0x142D15D28
extern BlzHashTable23 qword_142B8F800;                                                         // 0x142B8F800
extern const char aAuChainedHashN_76[];                                                        // 0x142C15480
extern const char aAuChainedHashN_75[];                                                        // 0x142C154E0
extern const char aPeauChainedHas_704[];                                                       // 0x142C15590
extern const char aAuclienthotfix[];                                                           // 0x142C15608
extern const char asc_142BE7068[];                                                             // 0x142BE7068
extern const char aE_2[];                                                                      // 0x142BE8428
extern const char aI_3[];                                                                      // 0x142BE6768
extern const char aAuChainedHashN_341[];                                                       // 0x142C4F290
extern const char aAuChainedHashN_343[];                                                       // 0x142C4F130
extern const char aAuqueryspanTac[];                                                           // 0x142C4EEA0
extern const char aAuChainedHashN_81[];                                                        // 0x142C16000
extern const void* off_14275DE90;                                                              // 0x14275DE90
extern const void* off_1425F3A68;                                                              // 0x1425F3A68
extern void (**qword_142D15D10)(u64);                                                          // 0x142D15D10
extern u64 qword_142D15D18;                                                                    // 0x142D15D18
extern std::int64_t qword_142B8F7E0;                                                           // 0x142B8F7E0
extern BlzByteVec23 qword_142B8F7E8;                                                           // 0x142B8F7E8
extern DbCacheHmacState23 unk_142B8F820;                                                       // 0x142B8F820
extern u64 qword_142CD0D70;                                                                    // 0x142CD0D70
extern u64 unk_1426E9968;                                                                      // 0x1426E9968

void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
void sub_1404FF230(void* dst, const void* src, u64 len);                                       // 0x1404FF230
void sub_1404FFA10(void* dst, i32 val, u64 len);                                               // 0x1404FFA10

void sub_140857600(BlzHashTable23* tbl, u64 newCap);                                           // 0x140857600
void sub_1408573E0(BlzHashTable23* tbl, u64 newCap);                                           // 0x1408573E0
void sub_140863490(char* outPath, u64 cap, const char* fileName, u8 flag);                     // 0x140863490
std::int64_t sub_1411C9D60(const char* path, u32 access, u32 share, u32 disp, u32 attrs);      // 0x1411C9D60
bool sub_14084F750(void* verifierClosure, std::int64_t fileHandle);                            // 0x14084F750
void sub_1411C9B40(std::int64_t handle);                                                       // 0x1411C9B40
void sub_140A57BB0(HotfixRequestPkt23* pkt);                                                   // 0x140A57BB0
bool sub_1402BABB0();                                                                          // 0x1402BABB0
void cfgrt_1402bd910(HotfixRequestPkt23* pkt);                                                 // 0x1402BCD10
void sub_140C14A90(HotfixResponseTmp23* resp);                                                 // 0x140C14A90
void sub_140856450(HotfixResponseTmp23* resp);                                                 // 0x140856450
void sub_1402BCE90(void* subObj);                                                              // 0x1402BCE90

bool sub_1411CBE00(std::int64_t handle, const void* buf, u32 len, i32* outWritten);            // 0x1411CBE00
void blz_smallvec_swap_140858420(BlzByteVec23* a, BlzByteVec23* b);                            // 0x140857820
std::int64_t sub_1411CB720(std::int64_t handle, std::int64_t off, i32 whence);                 // 0x1411CB720
void sub_1420F84B0(void* shaCtx, void* outDigest);                                             // 0x1420F84B0
void sub_1420F88E0(void* shaCtx);                                                              // 0x1420F88E0
void sha256_update_1420f8660(void* shaCtx, const void* data, u64 len);                         // 0x1420F8660
void sub_14039BC70(BlzByteVec23* vec, void* outPair, u8* insertPos, u64 count);                // 0x14039BC70
void* cfgrt_140371970(void* outClosure, void* srcClosure);                                     // 0x140371970

const void* db2_get_record_1408638B0(void* db, u32 id, u64 unused, void* outBuf);              // 0x1408638B0
bool sub_1405CE910(void* comp, i32 slot, u32 id, const void* row, i32 flag);                   // 0x1405CE910
bool sub_1405CE880(void* comp, i32 slot, u32 id, u64 unused);                                  // 0x1405CE880
void sub_1405E99A0(void* comp, i32 slot, u32 id, const void* row, i32 flag);                   // 0x1405E99A0
void sub_1405D5B40(void* comp);                                                                // 0x1405D5B40
void sub_1405E9E70(void* comp, bool flag);                                                     // 0x1405E9E70
u32 db2_w5_cu32_1405ccf10(const void* row);                                                    // 0x1405CC310
void sub_1405D6890(void* model, u64 idx);                                                      // 0x1405D6890
void sub_1405F1270(void* comp, u8 kind, u64 a3, u64 a4);                                       // 0x1405F1270
void sub_141A55900(void* model, u64 idx);                                                      // 0x141A55900
bool sub_141A568E0(void* model);                                                               // 0x141A568E0
bool sub_141A565D0(void* model, u64 idx);                                                      // 0x141A565D0
u32 sub_1405C4B90(const void* row, u64 idx);                                                   // 0x1405C4B90
u32* sub_1405DE940(void* outBuf, u32 modelId, i32 unk, u8 sex, u32 cls, u32 race);             // 0x1405DE940
u32 sub_1405C4850(const void* row, u64 idx);                                                   // 0x1405C4850
void sub_1405E09A0(void* outTex, u32 texId, u8 kind, u64 a4, i32 a5);                          // 0x1405E09A0
u32 db2_get_u32_1405cdd70(const void* row);                                                    // 0x1405CD170
void* sub_1405D0300(void* model, void* comp, u8 slot, u32 geoId, const void* tex, u32 flags, u32 mask, u32 dispId, const void* row, const void* extra); // 0x1405D0300
void sub_141A56DE0(void* geoset, bool visible);                                                // 0x141A56DE0
void sub_141A57310(void* geoset, bool flag);                                                   // 0x141A57310
void sub_141A56FF0(void* geoset, u64 flag);                                                    // 0x141A56FF0
bool j_cfg33_141135f20(void* geoset);                                                          // 0x141A556B0
bool sub_1405CE320(void* model, void* comp, u32 id, const void* row, i32 subSlot, i32 a6, i32 a7, i32 a8, i32 a9, const void* extra); // 0x1405CE320

void sub_1421E3850(void* reader, void* dst, u64 byteCount);                                    // 0x1421E3850
void sub_1421E3250(void* dstVal, const void* srcVal);                                          // 0x1421E3250
void Rh4Map_rehash_1421e5bf0(BlzHashTable23* map, u64 newCap);                                 // 0x1421E4FF0
void sub_1421E48E0(void* reader, std::int64_t dstOff, const void* desc);                       // 0x1421E48E0
void sub_1421E3B30(void* reader, std::int64_t dstOff, const void* desc);                       // 0x1421E3B30
void sub_1421E3A50(void* reader, std::int64_t dstOff, const void* desc, u32 enumVal);          // 0x1421E3A50
void tag_read_map_1421e3670(void* reader, std::int64_t dstOff, const void* desc);              // 0x1421E3670
const TagFieldDesc23* sub_1421D2C70(void* registry, u32 typeHash);                             // 0x1421D2C70
void sub_1421D2710(TagArenaBuf23* arena, u64 newSize);                                         // 0x1421D2710
void sub_1421D5930(void* registry, TagArenaBuf23* arena, u64 offset, const void* desc);        // 0x1421D5930
void sub_1421E5200(void* stream, const TagPosEntry16* pos);                                    // 0x1421E5200
void sub_1421E2E10(BlzHashTable23* map, u64 newCap);                                           // 0x1421E2E10
void sub_1421E29F0(BlzHashTable23* map);                                                       // 0x1421E29F0

void sub_1405B78E0(void* errCtx, u64 level, const char* msg);                                  // 0x1405B78E0
void sub_1405C0510(void* mapStorage, u64 arg);                                                 // 0x1405C0510

void sub_1404E0D10(void* mtx);                                                                 // 0x1404E0D10
void sub_1404E0D40(void* mtx);                                                                 // 0x1404E0D40
void sub_14216EC80(TactQuerySpanVec23* vec, u64 cap);                                          // 0x14216EC80
u64 sub_142588430(void* bitmapObj, u64 startPos, u64 endPos, u8 findSetBit);                   // 0x142588430

void sub_14215CDD0(TactLruHashMap23* map, u64 newCap);                                         // 0x14215CDD0
void sub_1404E3600(void* lockObj);                                                             // 0x1404E3600
void sub_1404E3610(void* lockObj);                                                             // 0x1404E3610

void sub_140884D30(void* dbObj, const void* recPtr, DataStoreStack23* ds);                     // 0x140884D30
void sub_1405B8CB0(DataStoreStack23* ds, void** outBuf, u32 len);                              // 0x1405B8CB0
u32 sub_1411CAD50(std::int64_t handle, u64 arg);                                               // 0x1411CAD50
void sub_1411CBE40(std::int64_t handle, const void* buf, u32 off, u32 len, i32* outWritten);   // 0x1411CBE40
void sub_1405B8F60(DataStoreStack23* ds, void** bufPtr, i32* baseOff, i32* allocCap);          // 0x1405B8F60
void sub_140886C50(BlzHashTable23* map, u64 newCap);                                           // 0x140886C50
}

static HotfixStatusNode16* FindOrInsertHotfixNode23(
    BlzHashTable23& tbl, i32 key, const char* tag, void (*rehashFn)(BlzHashTable23*, u64)) noexcept {
    if (!tbl.buckets) {
        rehashFn(&tbl, tbl.bucketCount);
    }
    u64 idx = MurmurHash64Data23(static_cast<u64>(static_cast<std::int64_t>(key))) & (tbl.bucketCount - 1);
    auto** slot = reinterpret_cast<HotfixStatusNode16**>(&tbl.buckets[idx]);
    HotfixStatusNode16* cur = *slot;
    while (cur && cur->hotfixId != key) {
        cur = cur->next;
    }
    if (!cur) {
        u32 tagH = Fnv1aCstrData23(tag);
        cur = static_cast<HotfixStatusNode16*>(sub_14020B0A0(sizeof(HotfixStatusNode16), 11, tag, tagH, -6, 0));
        if (cur) {
            cur->next = *slot;
            cur->hotfixId = key;
            cur->status = 0;
        }
        *slot = cur;
        ++tbl.elemCount;
        if (static_cast<float>(tbl.elemCount) / static_cast<float>(tbl.bucketCount) > tbl.maxLoadFactor) {
            rehashFn(&tbl, tbl.bucketCount * 2);
        }
    }
    return cur;
}

static void DestroyClosureBox23(ClosureBox48& box) noexcept {
    void* obj = nullptr;
    bool heapOwned = (box.words[0] & 1ULL) != 0;
    if (heapOwned) {
        obj = reinterpret_cast<void*>(box.words[0] & ~1ULL);
        if (!obj) return;
    } else {
        obj = &box;
    }
    auto* vtbl = *static_cast<const ClosureVtable23* const*>(obj);
    vtbl->destroy(obj, 0);
    if (heapOwned) {
        sub_14020B190(obj, nullptr, 4294967290ULL);
    }
    box.words[0] = 1;
}

static void FlushDbCacheWriteBuffer23() noexcept {
    if (qword_142B8F7E8.count == 0) {
        return;
    }
    i32 written = 0;
    sub_1411CBE00(qword_142B8F7E0, qword_142B8F7E8.data, static_cast<u32>(qword_142B8F7E8.count), &written);
    BlzByteVec23 empty{nullptr, 0, 0};
    blz_smallvec_swap_140858420(&qword_142B8F7E8, &empty);
    if (empty.capFlags >= 0) {
        sub_14020B190(empty.data, aE_2, 4294967290ULL);
    }
}

static IosBaseView23* GetIosBase23(StreamObj23* stream) noexcept {
    u8* baseBytes = reinterpret_cast<u8*>(stream) + stream->vbasePtr->vbaseOff;
    return reinterpret_cast<IosBaseView23*>(baseBytes);
}

static void StreamWriteBytes23(StreamObj23* stream, const void* src, std::int64_t len) noexcept {
    if (len <= 0) return;
    IosBaseView23* ios = GetIosBase23(stream);
    if (ios->rdstate != 0) {
        ios->rdstate |= 1u;
        return;
    }
    auto* sb = static_cast<StreamBufObj23*>(ios->rdbuf);
    if (sb->vtbl->sputn(sb, src, len) != len) {
        ios->rdstate |= 1u;
    }
}

static void AttachCharItemModel23(
    CharComponentObj23* comp,
    void* model,
    i32 slotKind,
    u32 dispId,
    const void* db2Row,
    i32 geoIdx,
    u8 attachKind,
    u8 subSlot,
    i32 flagShift) noexcept {
    if (!model || !db2Row) return;
    if (dispId != 0) {
        comp->slotDisplayIds[geoIdx] = dispId;
        sub_1405E99A0(comp, slotKind, dispId, db2Row, 0);
        comp->flags20 |= 2u;
        if ((comp->modelFlags & 1u) == 0) {
            sub_1405D5B40(comp);
            sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
        }
    }
    if ((db2_w5_cu32_1405ccf10(db2Row) & 0x4000u) != 0) {
        return;
    }
    sub_1405D6890(model, geoIdx == 0 ? 0ULL : 1ULL);
    sub_1405F1270(comp, attachKind, 0, 0);
    sub_141A55900(model, attachKind);
    if (sub_141A568E0(model) && !sub_141A565D0(model, attachKind)) {
        return;
    }
    u32 modelResId = sub_1405C4B90(db2Row, 0);
    if (modelResId == 0) {
        return;
    }
    u8 geoBuf[8]{};
    u32* resolved = sub_1405DE940(geoBuf, modelResId, -1, comp->sexByte, comp->classOrRace, comp->raceOrClass);
    if (*resolved == 0) {
        return;
    }
    u32 texBuf[3]{};
    u32 texId = sub_1405C4850(db2Row, 0);
    sub_1405E09A0(texBuf, texId, 3, 0, 0);
    geoBuf[4] = 0;
    u32 itemFlags = db2_get_u32_1405cdd70(db2Row);
    void* geoset = sub_1405D0300(model, comp, subSlot, *resolved, texBuf, itemFlags, 255u, dispId, db2Row, geoBuf);
    if (!geoset) {
        return;
    }
    sub_141A56DE0(geoset, (comp->flags20 & 0x40u) == 0);
    bool specialFlag = false;
    if (flagShift == 10) {
        specialFlag = (db2_w5_cu32_1405ccf10(db2Row) & 0x400u) != 0;
    } else if (flagShift == 8) {
        specialFlag = ((db2_w5_cu32_1405ccf10(db2Row) >> 8) & 1u) != 0;
    }
    sub_141A57310(geoset, specialFlag);
    sub_141A56FF0(geoset, 0);
    j_cfg33_141135f20(geoset);
}

static i32 RunLz4DecompressBlock23(
    const u8* src,
    u8* dst,
    i32 srcSize,
    i32 dstCap,
    const u8* prefixStart,
    const u8* dictEnd,
    u64 dictSize,
    i32* outSrcRead) noexcept {
    static const std::int64_t kDec32[8] = {4, 1, 2, 1, 4, 4, 4, 4};
    static const std::int64_t kDec64[8] = {0, 0, 0, -1, 0, 1, 2, 3};

    const u8* ip = src;
    const u8* iend = src + srcSize;
    u8* op = dst;
    u8* oend = dst + dstCap;
    const u8* lowPrefix = prefixStart;
    const u8* dictBaseLimit = lowPrefix - dictSize;

    if (dstCap == 0) {
        if (outSrcRead) {
            *outSrcRead = (srcSize == 1) ? 1 : 0;
        }
        return (srcSize == 1 && *src == 0) ? 0 : -1;
    }

    for (;;) {
        u32 token = *ip++;
        u64 litLen = token >> 4;
        if (litLen == 15) {
            u32 s = 0;
            do {
                s = *ip++;
                litLen += s;
            } while (ip < iend - 15 && s == 255);
            if (op + litLen < op || ip + litLen < ip) {
                return static_cast<i32>(src - ip) - 1;
            }
        }

        u8* cpy = op + litLen;
        if (cpy > oend - 12 || ip + litLen > iend - 8) {
            if (outSrcRead) {
                if (ip + litLen > iend || cpy > oend) {
                    return static_cast<i32>(src - ip) - 1;
                }
            } else {
                if (ip + litLen != iend || cpy > oend) {
                    return static_cast<i32>(src - ip) - 1;
                }
            }
            sub_1404FF230(op, ip, litLen);
            if (outSrcRead) {
                *outSrcRead = static_cast<i32>((ip + litLen) - src);
            }
            return static_cast<i32>(cpy - dst);
        }

        while (op < cpy) {
            u64 tmp8 = 0;
            std::memcpy(&tmp8, ip, 8);
            std::memcpy(op, &tmp8, 8);
            op += 8;
            ip += 8;
        }
        ip -= (op - cpy);
        op = cpy;

        u16 offset = 0;
        std::memcpy(&offset, ip, sizeof(offset));
        ip += 2;
        const u8* match = op - offset;
        if (dictSize < 0x10000ULL && match < dictBaseLimit) {
            return static_cast<i32>(src - ip) - 1;
        }

        u64 matchLen = token & 0x0Fu;
        if (matchLen == 15) {
            u32 s = 0;
            do {
                if (ip > iend - 5) {
                    return static_cast<i32>(src - ip) - 1;
                }
                s = *ip++;
                matchLen += s;
            } while (s == 255);
            if (op + matchLen < op) {
                return static_cast<i32>(src - ip) - 1;
            }
        }
        matchLen += 4;
        cpy = op + matchLen;

        if (match < lowPrefix) {
            if (cpy > oend - 5) {
                return static_cast<i32>(src - ip) - 1;
            }
            u64 diff = static_cast<u64>(lowPrefix - match);
            if (matchLen <= diff) {
                sub_1404FF230(op, dictEnd - diff, matchLen);
                op = cpy;
            } else {
                sub_1404FF230(op, dictEnd - diff, diff);
                op += diff;
                u64 rem = matchLen - diff;
                if (rem <= static_cast<u64>(op - lowPrefix)) {
                    sub_1404FF230(op, lowPrefix, rem);
                    op += rem;
                } else {
                    const u8* src2 = lowPrefix;
                    while (op < cpy) {
                        *op++ = *src2++;
                    }
                }
            }
        } else {
            if (offset < 8) {
                op[0] = match[0];
                op[1] = match[1];
                op[2] = match[2];
                op[3] = match[3];
                match += kDec32[offset];
                std::memcpy(op + 4, match, 4);
                match -= kDec64[offset];
            } else {
                std::memcpy(op, match, 8);
                match += 8;
            }
            op += 8;

            if (cpy <= oend - 12) {
                while (op < cpy) {
                    std::memcpy(op, match, 8);
                    op += 8;
                    match += 8;
                }
                op = cpy;
            } else {
                if (cpy > oend - 5) {
                    return static_cast<i32>(src - ip) - 1;
                }
                while (op < oend - 8) {
                    std::memcpy(op, match, 8);
                    op += 8;
                    match += 8;
                }
                if (op > oend - 8) {
                    match -= (op - (oend - 8));
                    op = oend - 8;
                }
                while (op < cpy) {
                    *op++ = *match++;
                }
            }
        }
    }
}

static bool ScanBuildManifestBlocks23(
    const BuildManifestCtx23* ctx, u32 requiredHighMask, u32 forbidMask, u32 contentBitMask) noexcept {
    const u32* cur = ctx->data;
    const u8* endBytes = reinterpret_cast<const u8*>(ctx->data) + ctx->byteLen;
    const u32* end = reinterpret_cast<const u32*>(endBytes);
    while (cur < end) {
        u32 count = cur[0];
        u32 flags = cur[1];
        u32 content = cur[2];
        if (!ctx->interleavedFlag && ctx->noHashFlag && (flags & 0x10000000u) != 0) {
            cur += 5 * count + 3;
        } else {
            cur += 7 * count + 3;
        }
        if (cur > end) {
            sub_1405B78E0(ctx->errCtx, 3, "build manifest is truncated");
            return false;
        }
        if ((!requiredHighMask || (requiredHighMask & flags) != 0)
            && (forbidMask & flags) == 0
            && (content & contentBitMask) != 0
            && ctx->outCount) {
            *ctx->outCount += count;
        }
    }
    return true;
}

static u64 HashLruKey23(const TactLruKey16& key) noexcept {
    u64 hLo = MurmurHash64Data23(key.lo);
    u64 hTag = MurmurHash64Data23(key.tagByte);
    return hLo ^ ((hLo >> 2) + (hLo << 6) + hTag + 2654435769ULL);
}

} // namespace

// 0x140850900 (2423B) - Process ClientAvailableHotfixes packet, verify DBCache.bin, and request missing hotfixes
void HotfixManagerOnClientAvailableHotfixes(const void* pktObj) {
    const auto* pkt = static_cast<const ClientAvailableHotfixesPkt23*>(pktObj);
    if (qword_142D15E38) {
        qword_142D15E38("---- ClientAvailableHotfixes ----");
    }

    dword_142D15D28 = pkt->version;
    BlzHashTable23 localStatusMap{8, nullptr, 0, 1.0f, 0};

    for (u64 i = 0; i < pkt->entryCount; ++i) {
        i32 hotfixId = static_cast<i32>(pkt->entries[i].id);
        HotfixStatusNode16* gNode = FindOrInsertHotfixNode23(
            qword_142B8F800, hotfixId, aAuChainedHashN_76, sub_140857600);
        gNode->status = 2;

        HotfixStatusNode16* lNode = FindOrInsertHotfixNode23(
            localStatusMap, hotfixId, aAuChainedHashN_75, sub_1408573E0);
        lNode->status = pkt->entries[i].status;
    }

    ClosureBox48 verifierClosure{};
    verifierClosure.words[0] = reinterpret_cast<u64>(&off_14275DE90);
    verifierClosure.words[1] = reinterpret_cast<u64>(&localStatusMap);

    char cachePath[272];
    sub_140863490(cachePath, 260, "DBCache.bin", 1);
    std::int64_t handle = sub_1411C9D60(cachePath, 0xC0000000u, 1u, 3u, 128u);
    if (handle != -1) {
        ClosureBox48 clonedClosure{};
        clonedClosure.words[0] = 1;
        void* srcObj = ((verifierClosure.words[0] & 1ULL) != 0)
            ? reinterpret_cast<void*>(verifierClosure.words[0] & ~1ULL)
            : &verifierClosure;
        if (srcObj) {
            auto* vtbl = *static_cast<const ClosureVtable23* const*>(srcObj);
            ClosureMeta23 meta{};
            vtbl->queryMeta(srcObj, &meta);
            void* dstObj = &clonedClosure;
            if (!(meta.isTrivial && meta.sizeBytes <= 40 && meta.alignBytes <= 8)) {
                dstObj = sub_14020B0A0(static_cast<i32>(meta.sizeBytes), 11, nullptr, 0, -6, 0);
                if (dstObj != &clonedClosure) {
                    clonedClosure.words[0] = reinterpret_cast<u64>(dstObj) | 1ULL;
                }
            }
            vtbl->cloneInto(srcObj, dstObj);
        }
        sub_14084F750(&clonedClosure, handle);
        sub_1411C9B40(handle);
    }
    DestroyClosureBox23(verifierClosure);

    if (qword_142D15E38) {
        qword_142D15E38("---- UserClientHotfixRequest ----");
    }

    HotfixRequestPkt23 reqPkt{};
    sub_140A57BB0(&reqPkt);
    reqPkt.msgId0 = 42597;
    reqPkt.msgId1 = 42082;

    for (u64 i = 0; i < pkt->entryCount; ++i) {
        i32 hotfixId = static_cast<i32>(pkt->entries[i].id);
        HotfixStatusNode16* gNode = FindOrInsertHotfixNode23(
            qword_142B8F800, hotfixId, aAuChainedHashN_76, sub_140857600);
        if (gNode->status != 1) {
            u64 cap = static_cast<u64>(reqPkt.idCapFlags) & 0x7FFFFFFFFFFFFFFFULL;
            if (reqPkt.idCount == cap) {
                u64 grow = cap >> 1;
                if (grow == 0) grow = 1;
                u64 newCap = cap + grow;
                u32 tagH = Fnv1aCstrData23(asc_142BE7068);
                auto* newBuf = static_cast<i32*>(
                    sub_14020B0A0(static_cast<i32>(newCap * sizeof(i32)), 11, asc_142BE7068, tagH, -6, 0));
                if (reqPkt.idCount > 0) {
                    std::memcpy(newBuf, reqPkt.idsPtr, static_cast<std::size_t>(reqPkt.idCount * sizeof(i32)));
                }
                if (reqPkt.idCapFlags >= 0) {
                    sub_14020B190(reqPkt.idsPtr, asc_142BE7068, 4294967290ULL);
                }
                reqPkt.idsPtr = newBuf;
                reqPkt.idCapFlags = static_cast<std::int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
            }
            reqPkt.idsPtr[reqPkt.idCount++] = hotfixId;
        }
    }

    if (sub_1402BABB0() && reqPkt.idCount > 0) {
        cfgrt_1402bd910(&reqPkt);
    } else {
        HotfixResponseTmp23 emptyResp{};
        sub_140C14A90(&emptyResp);
        sub_140856450(&emptyResp);
        for (u64 i = 0; i < qword_142D15D18; ++i) {
            if (qword_142D15D10[i]) {
                qword_142D15D10[i](2);
            }
        }
        sub_1402BCE90(emptyResp.tail);
        if (emptyResp.capFlags >= 0) {
            sub_14020B190(emptyResp.dataPtr, aAuclienthotfix, 4294967290ULL);
        }
    }

    for (u64 i = 0; i < qword_142D15D18; ++i) {
        if (qword_142D15D10[i]) {
            qword_142D15D10[i](0);
        }
    }
    if (reqPkt.idCapFlags >= 0) {
        sub_14020B190(reqPkt.idsPtr, asc_142BE7068, 4294967290ULL);
    }
    if (localStatusMap.buckets) {
        for (u64 bi = 0; bi < localStatusMap.bucketCount; ++bi) {
            auto* cur = static_cast<HotfixStatusNode16*>(localStatusMap.buckets[bi]);
            while (cur) {
                HotfixStatusNode16* nxt = cur->next;
                sub_14020B190(cur, aAuChainedHashN_75, 4294967290ULL);
                cur = nxt;
            }
        }
        sub_14020B190(localStatusMap.buckets, aPeauChainedHas_704, 4294967290ULL);
    }
}

// 0x1405CF230 (2100B) - Apply a DB2 item appearance row to a character component equipment slot
bool CharComponentApplyDb2ItemSlot(
    void* compObj, i32 slotKind, u32 itemDisplayId, const void* db2Row, i32 subSlot) {
    auto* comp = static_cast<CharComponentObj23*>(compObj);
    u8 rowBuf[16]{};

    switch (slotKind) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
            if (itemDisplayId != 0) {
                const void* rec = db2_get_record_1408638B0(&qword_142CD0D70, itemDisplayId, 0, rowBuf);
                if (rec) {
                    return sub_1405CE910(comp, slotKind, itemDisplayId, rec, 0);
                }
            }
            return false;
        case 1:
            if (itemDisplayId != 0 || comp->field24 != -1) {
                const void* rec = db2_get_record_1408638B0(&qword_142CD0D70, itemDisplayId, 0, rowBuf);
                if (rec || comp->field24 != -1) {
                    return sub_1405CE910(comp, 1, itemDisplayId, rec, 0);
                }
            }
            return false;
        case 6:
            return sub_1405CE880(comp, 6, itemDisplayId, 0);
        case 7:
            return sub_1405CE880(comp, 7, itemDisplayId, 0);
        case 8:
            return sub_1405CE880(comp, 8, itemDisplayId, 0);
        case 9:
            return sub_1405CE880(comp, 10, itemDisplayId, 0);
        case 10:
            return sub_1405CE880(comp, 9, itemDisplayId, 0);
        case 11:
        case 12:
        case 15:
            if (subSlot == -1) {
                AttachCharItemModel23(comp, comp->modelObj, 12, itemDisplayId, db2Row, 0, 1, 1, 10);
                AttachCharItemModel23(comp, comp->modelObj, 13, itemDisplayId, db2Row, 1, 2, 2, 8);
                return true;
            } else {
                u8 extraBuf[8]{};
                return sub_1405CE320(comp->modelObj, comp, itemDisplayId, db2Row, subSlot, 0, 0, 255, 0, extraBuf);
            }
        case 13:
            AttachCharItemModel23(comp, comp->modelObj, 14, itemDisplayId, db2Row, 2, 0, 0, 0);
            return true;
        default:
            return false;
    }
}

// 0x1421B09D0 (1984B) - Streaming LZ4 safe decompression with sliding dictionary continuation
i32 TactLz4DecompressSafeContinue(
    void* streamCtx, const u8* src, u8* dst, i32 srcSize, i32 dstCap, i32* outSrcRead) {
    auto* ctx = static_cast<Lz4StreamCtx23*>(streamCtx);
    i32 decoded = 0;

    if (ctx->prefixEnd == dst) {
        u8* prefixStart = ctx->prefixEnd - ctx->prefixSize;
        decoded = RunLz4DecompressBlock23(
            src, dst, srcSize, dstCap, prefixStart, ctx->dictBase + ctx->dictSize, ctx->dictSize, outSrcRead);
        if (decoded > 0) {
            ctx->prefixSize += static_cast<u64>(decoded);
            ctx->prefixEnd += decoded;
        }
    } else {
        ctx->dictBase = ctx->prefixEnd - ctx->prefixSize;
        ctx->dictSize = ctx->prefixSize;
        decoded = RunLz4DecompressBlock23(
            src, dst, srcSize, dstCap, dst, ctx->dictBase + ctx->dictSize, ctx->dictSize, outSrcRead);
        if (decoded > 0) {
            ctx->prefixSize = static_cast<u64>(decoded);
            ctx->prefixEnd = dst + decoded;
        }
    }
    return decoded;
}

// 0x1421E4050 (1277B) - Read all TagBinaryReader aggregate field layout tables from stream into hash map
void* TagBinaryReaderLoadFieldLayouts(void* readerObj) {
    auto* reader = static_cast<TagBinaryReader23*>(readerObj);
    TagLayoutEntry24* end = reader->layouts + reader->layoutCount;

    for (TagLayoutEntry24* it = reader->layouts; it != end; ++it) {
        StreamObj23* stream = reader->stream;
        IosBaseView23* ios = GetIosBase23(stream);
        ios->rdstate &= ~2u;
        if (!ios->rdbuf) ios->rdstate |= 1u;
        if (ios->rdstate != 0) {
            ios->rdstate |= 4u;
            if (!ios->rdbuf) ios->rdstate |= 1u;
        }
        if (ios->rdstate == 0) {
            auto* sb = static_cast<StreamBufObj23*>(ios->rdbuf);
            std::int64_t newPos = 0;
            sb->vtbl->pubseekpos(sb, &newPos, it->streamPos, 8);
            if (newPos == -1) {
                ios->rdstate |= 4u;
                if (!ios->rdbuf) ios->rdstate |= 1u;
            }
        }

        u64 hasBase = 0;
        u64 typeId = 0;
        u64 fieldCnt = 0;
        sub_1421E3850(reader, &hasBase, 1);
        sub_1421E3850(reader, &typeId, 1ULL << reader->typeIdSizeShift);
        sub_1421E3850(reader, &fieldCnt, 1ULL << reader->fieldIdSizeShift);

        TagFieldLayoutVal23 val{};
        val.flag00 = (hasBase != 0) ? 1u : 0u;
        val.fieldIds = nullptr;
        val.fieldCount = 0;
        val.fieldCapFlags = 0;

        for (u64 i = 0; i < fieldCnt; ++i) {
            u32 fieldId = 0;
            sub_1421E3850(reader, &fieldId, 1ULL << reader->fieldIdSizeShift);
            u64 cap = static_cast<u64>(val.fieldCapFlags) & 0x7FFFFFFFFFFFFFFFULL;
            if (val.fieldCount == cap) {
                u64 grow = cap >> 1;
                if (grow == 0) grow = 1;
                u64 newCap = cap + grow;
                u32 tagH = Fnv1aCstrData23(aI_3);
                auto* newBuf = static_cast<u32*>(
                    sub_14020B0A0(static_cast<i32>(newCap * sizeof(u32)), 11, aI_3, tagH, -6, 0));
                if (val.fieldCount > 0) {
                    std::memcpy(newBuf, val.fieldIds, static_cast<std::size_t>(val.fieldCount * sizeof(u32)));
                }
                if (val.fieldCapFlags >= 0) {
                    sub_14020B190(val.fieldIds, aI_3, 4294967290ULL);
                }
                val.fieldIds = newBuf;
                val.fieldCapFlags = static_cast<std::int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
            }
            val.fieldIds[val.fieldCount++] = fieldId;
        }

        TagFieldLayoutVal23 copiedVal{};
        sub_1421E3250(&copiedVal, &val);

        u32 key32 = static_cast<u32>(typeId);
        if (!reader->layoutMap.buckets) {
            Rh4Map_rehash_1421e5bf0(&reader->layoutMap, reader->layoutMap.bucketCount);
        }
        u64 bIdx = MurmurHash64Data23(key32) & (reader->layoutMap.bucketCount - 1);
        auto** slot = reinterpret_cast<TagFieldLayoutNode48**>(&reader->layoutMap.buckets[bIdx]);
        TagFieldLayoutNode48* cur = *slot;
        while (cur && cur->typeId != key32) {
            cur = cur->next;
        }
        if (!cur) {
            u32 tagH = Fnv1aCstrData23(aAuChainedHashN_341);
            auto* node = static_cast<TagFieldLayoutNode48*>(
                sub_14020B0A0(sizeof(TagFieldLayoutNode48), 11, aAuChainedHashN_341, tagH, -6, 0));
            if (node) {
                node->next = nullptr;
                node->typeId = key32;
                sub_1421E3250(&node->val, &copiedVal);
            }
            *slot = node;
            ++reader->layoutMap.elemCount;
            if (static_cast<float>(reader->layoutMap.elemCount) / static_cast<float>(reader->layoutMap.bucketCount)
                > reader->layoutMap.maxLoadFactor) {
                Rh4Map_rehash_1421e5bf0(&reader->layoutMap, reader->layoutMap.bucketCount * 2);
            }
        }

        if (copiedVal.fieldCapFlags >= 0) {
            sub_14020B190(copiedVal.fieldIds, aI_3, 4294967290ULL);
        }
        if (val.fieldCapFlags >= 0) {
            sub_14020B190(val.fieldIds, aI_3, 4294967290ULL);
        }
    }
    return end;
}

// 0x14084FE70 (1149B) - Flush DBCache.bin write buffer, finalize HMAC-SHA256 header digest, and verify file
bool DbCacheFlushAndVerifyHmac(void* verifierClosure) {
    auto* box = static_cast<ClosureBox48*>(verifierClosure);
    if (qword_142B8F7E0 == -1) {
        DestroyClosureBox23(*box);
        return false;
    }

    FlushDbCacheWriteBuffer23();
    std::int64_t savedPos = sub_1411CB720(qword_142B8F7E0, 0, 1);

    DbCacheHmacState23 innerCtx = unk_142B8F820;
    u8 innerDigest[32]{};
    sub_1420F84B0(&innerCtx, innerDigest);

    u64 outerCtx[14]{};
    outerCtx[0] = static_cast<u64>(-1LL);
    sub_1420F88E0(outerCtx);
    sha256_update_1420f8660(outerCtx, innerCtx.shaBlock + 176, 64);
    sha256_update_1420f8660(outerCtx, innerDigest, 32);

    u8 finalHmac[32]{};
    sub_1420F84B0(outerCtx, finalHmac);

    FlushDbCacheWriteBuffer23();
    sub_1411CB720(qword_142B8F7E0, 12, 0);

    u8* splitPair[2]{};
    sub_14039BC70(&qword_142B8F7E8, splitPair, qword_142B8F7E8.data + qword_142B8F7E8.count, 32);
    u64 firstChunk = static_cast<u64>(splitPair[1] - splitPair[0]);
    if (firstChunk > 0) {
        sub_1404FF230(splitPair[0], finalHmac, firstChunk);
    }
    if (firstChunk < 32) {
        sub_1404FF230(splitPair[1], finalHmac + firstChunk, 32 - firstChunk);
    }

    FlushDbCacheWriteBuffer23();
    sub_1411CB720(qword_142B8F7E0, 0, 0);

    ClosureBox48 movedClosure{};
    void* passed = cfgrt_140371970(&movedClosure, box);
    bool verified = sub_14084F750(passed, qword_142B8F7E0);

    FlushDbCacheWriteBuffer23();
    sub_1411CB720(qword_142B8F7E0, savedPos, 0);
    DestroyClosureBox23(*box);
    return verified;
}

// 0x1421E4BD0 (1056B) - Decode a single typed field value from TagBinaryReader stream into arena buffer
void TagBinaryReaderReadFieldValue(void* readerObj, std::int64_t dstOff, const void* fieldDesc, i32 sizeShift) {
    auto* reader = static_cast<TagBinaryReader23*>(readerObj);
    const auto* desc = static_cast<const TagFieldDesc23*>(fieldDesc);

    for (;;) {
        i32 kind = desc->kind - 2;
        switch (kind) {
            case 0: {
                u8 v = 0;
                sub_1421E3850(reader, &v, 1);
                reader->arena->base[dstOff] = v;
                return;
            }
            case 1: {
                u64 raw = 0;
                sub_1421E3850(reader, &raw, 1ULL << sizeShift);
                u8* dst = reader->arena->base + dstOff;
                if ((desc->relOffsetOrFlag & 0xFF) != 0) {
                    u64 val = raw;
                    if (sizeShift == 0) val = static_cast<u8>(raw);
                    else if (sizeShift == 1) val = static_cast<u16>(raw);
                    else if (sizeShift == 2) val = static_cast<u32>(raw);
                    switch (desc->elemCountOrSize) {
                        case 1: { u8 x = static_cast<u8>(val); std::memcpy(dst, &x, 1); break; }
                        case 2: { u16 x = static_cast<u16>(val); std::memcpy(dst, &x, 2); break; }
                        case 4: { u32 x = static_cast<u32>(val); std::memcpy(dst, &x, 4); break; }
                        case 8: std::memcpy(dst, &val, 8); break;
                        default: break;
                    }
                } else {
                    if (sizeShift == 0) { u8 x = static_cast<u8>(raw); std::memcpy(dst, &x, 1); }
                    else if (sizeShift == 1) { u16 x = static_cast<u16>(raw); std::memcpy(dst, &x, 2); }
                    else if (sizeShift == 2) { u32 x = static_cast<u32>(raw); std::memcpy(dst, &x, 4); }
                    else if (sizeShift == 3) { std::memcpy(dst, &raw, 8); }
                }
                return;
            }
            case 2: {
                if (sizeShift == 2) {
                    u32 v = 0;
                    sub_1421E3850(reader, &v, 4);
                    std::memcpy(reader->arena->base + dstOff, &v, 4);
                } else if (sizeShift == 3) {
                    u64 v = 0;
                    sub_1421E3850(reader, &v, 8);
                    std::memcpy(reader->arena->base + dstOff, &v, 8);
                }
                return;
            }
            case 3: {
                u32 v = 0;
                sub_1421E3850(reader, &v, 1ULL << sizeShift);
                std::memcpy(reader->arena->base + dstOff, &v, 4);
                return;
            }
            case 4:
                sub_1421E48E0(reader, dstOff, desc);
                return;
            case 5:
            case 6:
                sub_1421E3B30(reader, dstOff, desc);
                return;
            case 7: {
                u32 enumVal = 0;
                sub_1421E3850(reader, &enumVal, 4);
                const u8* relBase = reinterpret_cast<const u8*>(&desc->relOffsetOrFlag) + desc->relOffsetOrFlag;
                const auto* members = reinterpret_cast<const TagEnumMember32*>(relBase);
                i32 matchedIdx = 0;
                for (u32 i = 0; i < desc->elemCountOrSize; ++i) {
                    if (members[i].enumValue == enumVal) {
                        matchedIdx = static_cast<i32>(i);
                        break;
                    }
                }
                std::memcpy(reader->arena->base + dstOff, &matchedIdx, 4);
                sub_1421E3A50(reader, dstOff, desc, enumVal);
                return;
            }
            case 8:
                tag_read_map_1421e3670(reader, dstOff, desc);
                return;
            case 9: {
                const u8* targetBytes = reinterpret_cast<const u8*>(&desc->elemCountOrSize) + desc->elemCountOrSize;
                const auto* targetDesc = reinterpret_cast<const TagFieldDesc23*>(targetBytes);
                u32 typeHash = 0;
                sub_1421E3850(reader, &typeHash, 4);
                const TagFieldDesc23* dynDesc = sub_1421D2C70(reader->registry, typeHash);
                if (targetDesc->kind == 8) {
                    if (!dynDesc) {
                        u32 one = 1;
                        std::memcpy(reader->arena->base + dstOff, &one, 4);
                        return;
                    }
                    targetDesc = dynDesc;
                }
                u32 posIdx = 0;
                u8 tagByte = 0;
                sub_1421E3850(reader, &posIdx, 1ULL << reader->posIndexSizeShift);
                sub_1421E3850(reader, &tagByte, 1);

                TagArenaBuf23* arena = reader->arena;
                u64 align = targetDesc->byteAlign;
                u64 size = targetDesc->byteSize;
                u64 alignedOff = (arena->size + align - 1) & ~(align - 1);
                if (arena->capacity >= alignedOff + size) {
                    sub_1404FFA10(arena->base + alignedOff, 0, size);
                } else {
                    sub_1421D2710(arena, alignedOff + size);
                }
                arena->size = alignedOff + size;
                sub_1421D5930(reader->registry, arena, alignedOff, targetDesc);

                i32 relPtr = static_cast<i32>(static_cast<std::int64_t>(alignedOff) - dstOff);
                std::memcpy(arena->base + dstOff, &relPtr, 4);

                i32 wireKind = static_cast<i32>(tagByte >> 2);
                if (wireKind != targetDesc->kind) {
                    TagPosEntry16 pos = reader->posTable[posIdx];
                    sub_1421E5200(reader->stream, &pos);
                    return;
                }
                desc = targetDesc;
                dstOff = static_cast<std::int64_t>(alignedOff);
                sizeShift = static_cast<i32>(tagByte & 3u);
                continue;
            }
            default:
                return;
        }
    }
}

// 0x1405BC450 (995B) - Count entries in a build manifest buffer matching locale/content flags
bool BuildManifestCountMatchingEntries(
    const void* manifestCtx, i32 regionMode, u32 bitIdx, u8 requireHighFlag) {
    const auto* ctx = static_cast<const BuildManifestCtx23*>(manifestCtx);
    u32 baseForbid = ctx->altFlag ? 272u : 400u;
    u32 forbidMask = requireHighFlag ? baseForbid : (baseForbid | 0x80000000u);
    u32 reqHigh = static_cast<u32>(requireHighFlag) << 31;

    if (regionMode == 3 && bitIdx == 1) {
        if (!ScanBuildManifestBlocks23(ctx, reqHigh, forbidMask, 0x200u)) {
            return false;
        }
        return ScanBuildManifestBlocks23(ctx, reqHigh, forbidMask, 0x2u);
    }
    if (regionMode == 3 && bitIdx == 14) {
        if (!ScanBuildManifestBlocks23(ctx, reqHigh, forbidMask, 0x10000u)) {
            return false;
        }
        return ScanBuildManifestBlocks23(ctx, reqHigh, forbidMask, 0x4000u);
    }
    return ScanBuildManifestBlocks23(ctx, reqHigh, forbidMask, 1u << (bitIdx & 31u));
}

// 0x1405BAA80 (967B) - Parse build manifest blocks and populate FileDataID open-addressing hash map
bool BuildManifestPopulateFileMap(
    const u32* data,
    std::int64_t byteLen,
    i32 contentMask,
    u8 altFlag,
    u8 requireHighFlag,
    u8 interleavedEntries,
    u8 allowNoHash,
    i32 unusedArg,
    void* errCtx,
    void* mapBundle,
    u32* outCount) {
    (void)unusedArg;
    auto* bundle = static_cast<ManifestMapBundle23*>(mapBundle);
    u32 forbidMask = (altFlag ? 272u : 400u) | (requireHighFlag ? 0u : 0x80000000u);
    u32 reqHigh = static_cast<u32>(requireHighFlag) << 31;

    const u32* cur = data;
    const u8* endBytes = reinterpret_cast<const u8*>(data) + byteLen;
    const u32* end = reinterpret_cast<const u32*>(endBytes);

    while (cur < end) {
        u32 count = cur[0];
        u32 flags = cur[1];
        u32 content = cur[2];
        const u32* deltaIds = cur + 3;
        const u8* keyBase = reinterpret_cast<const u8*>(deltaIds + count);
        const u64* hashPtr = nullptr;
        std::size_t hashStride = 0;
        std::size_t keyStride = interleavedEntries ? 24u : 16u;

        if (interleavedEntries) {
            const u8* hBytes = keyBase + 16;
            const u8* nextBytes = keyBase + 24 * static_cast<std::size_t>(count);
            hashPtr = reinterpret_cast<const u64*>(hBytes);
            hashStride = 24;
            cur = reinterpret_cast<const u32*>(nextBytes);
        } else if (allowNoHash && (flags & 0x10000000u) != 0) {
            const u8* nextBytes = keyBase + 16 * static_cast<std::size_t>(count);
            hashPtr = &unk_1426E9968;
            hashStride = 0;
            cur = reinterpret_cast<const u32*>(nextBytes);
        } else {
            const u8* hBytes = keyBase + 16 * static_cast<std::size_t>(count);
            hashPtr = reinterpret_cast<const u64*>(hBytes);
            hashStride = 8;
            cur = reinterpret_cast<const u32*>(hashPtr + count);
        }

        if (cur > end) {
            sub_1405B78E0(errCtx, 3, "build manifest is truncated");
            return false;
        }

        if ((!reqHigh || (reqHigh & flags) != 0)
            && (forbidMask & flags) == 0
            && (static_cast<u32>(contentMask) & content) != 0) {
            if (outCount) {
                *outCount += count;
            } else {
                u32 prevId = 0;
                const u8* keyPos = keyBase;
                const u8* hashBytes = reinterpret_cast<const u8*>(hashPtr);
                for (u32 i = 0; i < count; ++i) {
                    u32 fileId = prevId + deltaIds[i];
                    prevId = fileId + 1;

                    ManifestOpenMap23* map = bundle->map;
                    if (static_cast<float>(map->count + 1) / static_cast<float>(map->capacity) > map->maxLoadFactor) {
                        sub_1405C0510(&map->capacity, 0);
                    }

                    u64 h = 0xCBF29CE484222325ULL;
                    h = (h ^ (fileId & 0xFFu)) * 0x100000001B3ULL;
                    h = (h ^ ((fileId >> 8) & 0xFFu)) * 0x100000001B3ULL;
                    h = (h ^ ((fileId >> 16) & 0xFFu)) * 0x100000001B3ULL;
                    h = (h ^ ((fileId >> 24) & 0xFFu)) * 0x100000001B3ULL;

                    u64 mask = map->capacity - 1;
                    u64 idx = h & mask;
                    u64 probe = 0;
                    ManifestSlot32* tomb = nullptr;
                    bool exists = false;
                    while (map->slots[idx].fileDataId != 0) {
                        if (map->slots[idx].fileDataId == 0xFFFFFFFFu) {
                            if (!tomb) tomb = &map->slots[idx];
                        } else if (map->slots[idx].fileDataId == fileId) {
                            exists = true;
                            break;
                        }
                        idx = (idx + (++probe)) & mask;
                    }
                    if (!exists) {
                        ManifestSlot32* dst = tomb ? tomb : &map->slots[idx];
                        ++map->count;
                        std::memcpy(&dst->nameHash, hashBytes, sizeof(u64));
                        dst->fileDataId = fileId;
                        dst->contentFlags = flags;
                        std::memcpy(dst->contentKey, keyPos, 16);
                    }
                    if (*bundle->trackValidFlag && (flags & 0x10000000u) == 0) {
                        ++(*bundle->validCounter);
                    }

                    keyPos += keyStride;
                    hashBytes += hashStride;
                }
            }
        }
    }
    return true;
}

// 0x1421E1D40 (947B) - Write all TagBinaryWriter aggregate field layout headers to output stream
void TagBinaryWriterWriteFieldLayouts(void* writerObj) {
    auto* writer = static_cast<TagBinaryWriter23*>(writerObj);
    TagLayoutEntry24* end = writer->layouts + writer->layoutCount;

    for (TagLayoutEntry24* it = writer->layouts; it != end; ++it) {
        StreamObj23* stream = writer->stream;
        IosBaseView23* ios = GetIosBase23(stream);
        if ((ios->rdstate & 5u) != 0) {
            std::int64_t neg1 = -1;
            std::memcpy(it->streamPos, &neg1, sizeof(neg1));
        } else {
            auto* sb = static_cast<StreamBufObj23*>(ios->rdbuf);
            sb->vtbl->pubseekoff(sb, it->streamPos, 0, 1, 16);
        }

        const auto* desc = static_cast<const TagFieldDesc23*>(it->typeDesc);
        u8 hasBase = (desc->baseRelOff != 1) ? 1u : 0u;
        StreamWriteBytes23(stream, &hasBase, 1);

        if (!writer->typeIdMap.buckets) {
            sub_1421E2E10(&writer->typeIdMap, writer->typeIdMap.bucketCount);
        }
        u64 keyAddr = reinterpret_cast<u64>(desc);
        u64 bIdx = MurmurHash64Data23(keyAddr) & (writer->typeIdMap.bucketCount - 1);
        auto** slot = reinterpret_cast<TagAggregateTypeIdNode24**>(&writer->typeIdMap.buckets[bIdx]);
        TagAggregateTypeIdNode24* found = *slot;
        while (found && found->aggType != desc) {
            found = found->next;
        }
        if (!found) {
            u32 tagH = Fnv1aCstrData23(aAuChainedHashN_343);
            found = static_cast<TagAggregateTypeIdNode24*>(
                sub_14020B0A0(sizeof(TagAggregateTypeIdNode24), 11, aAuChainedHashN_343, tagH, -6, 0));
            if (found) {
                found->next = *slot;
                found->aggType = desc;
                found->typeId = 0;
            }
            *slot = found;
            ++writer->typeIdMap.elemCount;
            sub_1421E29F0(&writer->typeIdMap);
        }

        u64 typeIdWord = found->typeId;
        StreamWriteBytes23(stream, &typeIdWord, 1LL << writer->typeIdSizeShift);

        u64 fieldCountWord = desc->elemCountOrSize;
        StreamWriteBytes23(stream, &fieldCountWord, 1LL << writer->fieldIdSizeShift);

        const u8* relBase = reinterpret_cast<const u8*>(&desc->relOffsetOrFlag) + desc->relOffsetOrFlag;
        const auto* members = reinterpret_cast<const TagEnumMember32*>(relBase);
        for (u32 i = 0; i < desc->elemCountOrSize; ++i) {
            u64 fieldIdWord = members[i].enumValue;
            StreamWriteBytes23(stream, &fieldIdWord, 1LL << writer->fieldIdSizeShift);
        }
    }
}

// 0x14216E090 (943B) - Query available byte spans for a batch of TACT container keys under mutex
std::int64_t TactContainerQuerySpans(
    void* containerObj, const void* keysPtr, void* outSpans, std::int64_t count) {
    auto* container = static_cast<TactContainerObj23*>(containerObj);
    const auto* keys = static_cast<const TactKey24*>(keysPtr);
    auto* results = static_cast<TactSpanResult24*>(outSpans);

    sub_1404E0D10(container->mutexObj);
    for (std::int64_t i = 0; i < count; ++i) {
        TactKey24 normKey{};
        if (keys[i].len >= container->keyLen) {
            normKey.len = static_cast<u8>(container->keyLen);
            sub_1404FF230(normKey.bytes, keys[i].bytes, container->keyLen);
        }
        if (normKey.len == 0) {
            continue;
        }

        TactContainerTreeNode23* cur = container->root;
        TactContainerTreeNode23* lb = nullptr;
        while (cur) {
            u8 minLen = (cur->key.len < normKey.len) ? cur->key.len : normKey.len;
            i32 cmp = std::memcmp(cur->key.bytes, normKey.bytes, minLen);
            bool less = (cmp != 0) ? (cmp < 0) : (cur->key.len < normKey.len);
            if (less) {
                cur = cur->right;
            } else {
                lb = cur;
                cur = cur->left;
            }
        }

        if (!lb || lb->key.len != normKey.len || std::memcmp(lb->key.bytes, normKey.bytes, lb->key.len) != 0) {
            results[i].reserved00 = 0;
            results[i].availableBytes = 0;
            results[i].statusCode = 0;
            continue;
        }

        TactQuerySpanVec23 spans{nullptr, 0, 0};
        sub_14216EC80(&spans, 16);
        u64 spanCount = 0;
        u64 pos = 0;
        u64 totalSize = lb->totalSize;
        while (pos < lb->totalSize) {
            u64 startPos = sub_142588430(lb->bitmapObj, pos, lb->totalSize, 1);
            if (startPos == lb->totalSize) {
                break;
            }
            u64 endPos = sub_142588430(lb->bitmapObj, startPos, lb->totalSize, 0);
            pos = endPos;
            if (endPos > 0 && startPos < totalSize) {
                if (spanCount < spans.capacity) {
                    u64 clampedEnd = (endPos > totalSize) ? totalSize : endPos;
                    spans.data[spanCount].offset = startPos;
                    spans.data[spanCount].length = clampedEnd - startPos;
                }
                ++spanCount;
            }
        }

        u64 sumBytes = 0;
        for (u64 k = 0; k < spanCount && k < spans.capacity; ++k) {
            sumBytes += spans.data[k].length;
        }

        results[i].reserved00 = 0;
        results[i].availableBytes = sumBytes;
        if (sumBytes == lb->totalSize) {
            results[i].statusCode = 3;
        } else {
            results[i].statusCode = (sumBytes != 0) ? 2 : 1;
        }

        if (spans.capFlags >= 0) {
            sub_14020B190(spans.data, aAuqueryspanTac, 4294967290ULL);
        }
    }
    sub_1404E0D40(container->mutexObj);
    return 0;
}

// 0x14215C2F0 (747B) - Emplace a 16-byte key entry into the TACT ContainerLRU chained hash map
void* TactContainerLruMapEmplace(
    void* mapObj, void* outResult, const void* key16, const void* valuePtr) {
    auto* map = static_cast<TactLruHashMap23*>(mapObj);
    auto* out = static_cast<TactLruEmplaceResult23*>(outResult);
    const auto* key = static_cast<const TactLruKey16*>(key16);
    const auto* valWord = static_cast<const u64*>(valuePtr);

    if (!map->buckets) {
        sub_14215CDD0(map, map->bucketCount);
    }

    auto* node = static_cast<TactLruNode72*>(map->alloc->vtbl->alloc(map->alloc, sizeof(TactLruNode72), 16));
    if (node) {
        node->next = nullptr;
        node->key = *key;
        node->valueWord = *valWord;
        sub_1404E3600(&node->mutexWord);
        node->field28 = 0;
        node->lruLink.next = &node->lruLink;
        node->lruLink.prev = &node->lruLink;
        node->activeFlag = 1;
    }

    u64 bIdx = HashLruKey23(node->key) & (map->bucketCount - 1);
    TactLruNode72** bucketPtr = &map->buckets[bIdx];
    TactLruNode72** tailSlot = bucketPtr;
    TactLruNode72* existing = *bucketPtr;
    while (existing) {
        if (existing->key.lo == node->key.lo && existing->key.tagByte == node->key.tagByte) {
            break;
        }
        tailSlot = &existing->next;
        existing = existing->next;
    }

    if (existing) {
        node->lruLink.prev->next = node->lruLink.next;
        node->lruLink.next->prev = node->lruLink.prev;
        node->lruLink.next = &node->lruLink;
        node->lruLink.prev = &node->lruLink;
        sub_1404E3610(&node->mutexWord);
        map->alloc->vtbl->freeMem(map->alloc, node);

        out->node = existing;
        out->bucketPtr = bucketPtr;
        out->bucketEnd = map->buckets + map->bucketCount;
        out->inserted = 0;
    } else {
        node->next = nullptr;
        *tailSlot = node;
        ++map->elemCount;
        if (static_cast<float>(map->elemCount) / static_cast<float>(map->bucketCount) > map->maxLoadFactor) {
            sub_14215CDD0(map, map->bucketCount * 2);
            u64 newIdx = HashLruKey23(node->key) & (map->bucketCount - 1);
            bucketPtr = &map->buckets[newIdx];
        }
        out->node = node;
        out->bucketPtr = bucketPtr;
        out->bucketEnd = map->buckets + map->bucketCount;
        out->inserted = 1;
    }
    return out;
}

// 0x1421B06F0 (727B) - Single-buffer LZ4 safe decompression inside TACT decoder
i32 TactLz4DecompressSafe(const u8* src, u8* dst, i32 srcSize, i32 dstCap) {
    return RunLz4DecompressBlock23(src, dst, srcSize, dstCap, dst, dst, 0, nullptr);
}

// 0x140885780 (625B) - Serialize a DB2 catalog record to disk file and index its offset/length in hash map
void* Db2CatalogWriteAndIndexEntry(
    void* dbObj, i32 recordId, bool writePayload, const void* recordPtr) {
    auto* db = static_cast<Db2CatalogDbObj23*>(dbObj);
    u32 fileOff = 0;
    i32 writtenBytes = 0;

    if (writePayload) {
        DataStoreStack23 ds{off_1425F3A68, nullptr, 0, 0, 0, -1};
        sub_140884D30(db, recordPtr, &ds);
        u32 len = ds.writePos;
        ds.readPos = 0;
        void* writeBuf = nullptr;
        sub_1405B8CB0(&ds, &writeBuf, len);
        fileOff = sub_1411CAD50(db->fileHandle, 0);
        sub_1411CBE40(db->fileHandle, writeBuf, fileOff, len, &writtenBytes);
        ds.vtbl = off_1425F3A68;
        if (ds.allocCap != -1) {
            sub_1405B8F60(&ds, &ds.bufPtr, &ds.baseOff, &ds.allocCap);
        }
    }

    if (!db->catalogMap.buckets) {
        sub_140886C50(&db->catalogMap, db->catalogMap.bucketCount);
    }
    u64 bIdx = MurmurHash64Data23(static_cast<u64>(static_cast<std::int64_t>(recordId)))
             & (db->catalogMap.bucketCount - 1);
    auto** slot = reinterpret_cast<Db2CatalogNode24**>(&db->catalogMap.buckets[bIdx]);
    Db2CatalogNode24* found = *slot;
    while (found && found->recordId != recordId) {
        found = found->next;
    }
    if (!found) {
        u32 tagH = Fnv1aCstrData23(aAuChainedHashN_81);
        found = static_cast<Db2CatalogNode24*>(
            sub_14020B0A0(sizeof(Db2CatalogNode24), 11, aAuChainedHashN_81, tagH, -6, 0));
        if (found) {
            found->next = *slot;
            found->recordId = recordId;
            found->fileOffset = 0;
            found->byteLength = 0;
        }
        *slot = found;
        ++db->catalogMap.elemCount;
        if (static_cast<float>(db->catalogMap.elemCount) / static_cast<float>(db->catalogMap.bucketCount)
            > db->catalogMap.maxLoadFactor) {
            sub_140886C50(&db->catalogMap, db->catalogMap.bucketCount * 2);
        }
    }
    found->fileOffset = fileOff;
    found->byteLength = static_cast<u16>(writtenBytes);
    return found;
}

} // namespace wow
