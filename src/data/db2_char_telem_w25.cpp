#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace wow {

namespace {

inline u32 fnv1a_hash_w25(const char* s) {
    u32 h = 0x811C9DC5u;
    if (s && *s) {
        const u8* p = reinterpret_cast<const u8*>(s);
        while (*p) {
            h = 16777619u * (h ^ static_cast<u32>(*p));
            ++p;
        }
    }
    return h;
}

inline u64 murmur_mix64_w25(u64 k) {
    u64 h = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

inline u64 extract_bitfield_u64_w25(const void* recordPtr, u32 bitOffset, u8 bitWidth) {
    const u8* base = static_cast<const u8*>(recordPtr) + (static_cast<u64>(bitOffset) >> 3);
    u64 raw = 0;
    std::memcpy(&raw, base, sizeof(raw));
    u32 shiftLeft = 64u - static_cast<u32>(bitWidth) - (bitOffset & 7u);
    u32 shiftRight = 64u - static_cast<u32>(bitWidth);
    return (raw << shiftLeft) >> shiftRight;
}

inline i32 extract_bitfield_signed_w25(const void* recordPtr, u32 bitOffset, u32 bitWidth) {
    u64 val = extract_bitfield_u64_w25(recordPtr, bitOffset, static_cast<u8>(bitWidth));
    u32 signBit = 1u << (bitWidth - 1u);
    return static_cast<i32>((static_cast<u32>(val) ^ signBit) - signBit);
}

inline long atomic_inc_w25(volatile long* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(ptr, 1);
#else
    return __atomic_fetch_add(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

inline long atomic_dec_w25(volatile long* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(ptr, -1);
#else
    return __atomic_fetch_sub(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

inline long atomic_cas_w25(volatile long* ptr, long newVal, long expected) {
#if defined(_MSC_VER)
    return _InterlockedCompareExchange(ptr, newVal, expected);
#else
    long exp = expected;
    __atomic_compare_exchange_n(ptr, &exp, newVal, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    return exp;
#endif
}

struct SharedControlBlockW25 {
    const void* const* vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(offsetof(SharedControlBlockW25, strongRefs) == 8, "SharedControlBlockW25::strongRefs");
static_assert(offsetof(SharedControlBlockW25, weakRefs) == 12, "SharedControlBlockW25::weakRefs");

inline void release_shared_cb_w25(SharedControlBlockW25* cb) {
    if (!cb) return;
    if (atomic_dec_w25(&cb->strongRefs) == 1) {
        using Fn = void (*)(SharedControlBlockW25*);
        reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[2]))(cb);
        if (atomic_dec_w25(&cb->weakRefs) == 1) {
            reinterpret_cast<Fn>(const_cast<void*>(cb->vtable[3]))(cb);
        }
    }
}

inline bool try_inc_strong_w25(SharedControlBlockW25* cb) {
    long cur = cb->strongRefs;
    while (cur != 0) {
        long prev = atomic_cas_w25(&cb->strongRefs, cur + 1, cur);
        if (prev == cur) return true;
        cur = prev;
    }
    return false;
}

// --- Struct layouts for WowClientDB2LoadSection (0x140866EE0) ---
struct Db2MetaInfoW25 {
    const char* tableName;          // +0x00
    u32 tableHashOrId;              // +0x08
    u8 pad0C[12];                   // +0x0C..+0x17
    u32 idFieldIndex;               // +0x18 (24)
    u8 skipIndexRebuild;            // +0x1C (28)
    u8 pad1D[59];                   // +0x1D..+0x57
    u32 hasForeignKeyIndex;         // +0x58 (88)
    u32 tableFileId;                // +0x5C (92)
    u8 pad60[12];                   // +0x60..+0x6B
    u32 uniqueIntKeyCount;          // +0x6C (108)
    u32 uniqueStrKeyCount;          // +0x70 (112)
    u8 pad74[20];                   // +0x74..+0x87
    u8 hasIndexData;                // +0x88 (136)
};
static_assert(offsetof(Db2MetaInfoW25, idFieldIndex) == 24, "Db2MetaInfoW25::idFieldIndex");
static_assert(offsetof(Db2MetaInfoW25, skipIndexRebuild) == 28, "Db2MetaInfoW25::skipIndexRebuild");
static_assert(offsetof(Db2MetaInfoW25, uniqueIntKeyCount) == 108, "Db2MetaInfoW25::uniqueIntKeyCount");
static_assert(offsetof(Db2MetaInfoW25, hasIndexData) == 136, "Db2MetaInfoW25::hasIndexData");

struct Db2HeaderInfoW25 {
    u8 pad00[68];                   // +0x00..+0x43
    u32 sectionCount;               // +0x44 (68)
};
static_assert(offsetof(Db2HeaderInfoW25, sectionCount) == 68, "Db2HeaderInfoW25::sectionCount");

struct Db2SectionDescW25 {
    u32 pad00[3];                   // +0x00..+0x0B
    i32 recordCount;                // +0x0C (12)
    u32 pad10[6];                   // +0x10..+0x27
};
static_assert(sizeof(Db2SectionDescW25) == 40, "Db2SectionDescW25 size");

struct Db2PatchedRecordW25 {
    u32 recordId;                   // +0x00
    i32 parentId;                   // +0x04
    std::int64_t oldRecordPtr;      // +0x08
    std::int64_t newRecordPtr;      // +0x10
};
static_assert(sizeof(Db2PatchedRecordW25) == 24, "Db2PatchedRecordW25 size");

struct Db2DuplicateEntryW25 {
    u32 newId;                      // +0x00
    i32 srcId;                      // +0x04
};
static_assert(sizeof(Db2DuplicateEntryW25) == 8, "Db2DuplicateEntryW25 size");

struct Db2IndexDataEntryW25 {
    u64 pad00[2];                   // +0x00..+0x0F
    u64* entries;                   // +0x10 (16)
    u64 count;                      // +0x18 (24)
    std::int64_t capFlags;          // +0x20 (32)
};
static_assert(sizeof(Db2IndexDataEntryW25) == 40, "Db2IndexDataEntryW25 size");

struct Db2IntHashNodeW25 {
    Db2IntHashNodeW25* next;        // +0x00
    i32 key;                        // +0x08
    i32 value;                      // +0x0C
};
static_assert(sizeof(Db2IntHashNodeW25) == 16, "Db2IntHashNodeW25 size");

struct Db2IntHashTableW25 {
    u64 bucketCount;                // +0x00
    Db2IntHashNodeW25** buckets;    // +0x08
    u64 size;                       // +0x10
    float maxLoadFactor;            // +0x18
};

struct Db2PatchCallbackSlotW25 {
    void (*fn)(u32, u32, u32, std::int64_t, std::int64_t);
    u64 context;
};
static_assert(sizeof(Db2PatchCallbackSlotW25) == 16, "Db2PatchCallbackSlotW25 size");

struct Db2StorageObjW25 {
    const void* const* vtable;
};

struct Db2BaseObjW25 {
    const void* const* vtable;      // +0x00
    Db2MetaInfoW25* meta;           // +0x08
    u8 pad10[120];                  // +0x10..+0x87
    void* suppressUniqueErrFlag;    // +0x88 (136)
    u8 pad90[16];                   // +0x90..+0x9F
    Db2PatchCallbackSlotW25* patchCbs; // +0xA0 (160)
    u64 patchCbCount;               // +0xA8 (168)
    u64 padB0;                      // +0xB0
    void (**reloadCbs)(std::int64_t); // +0xB8 (184)
    u64 reloadCbCount;              // +0xC0 (192)
    u8 padC8[88];                   // +0xC8..+0x11F
    Db2HeaderInfoW25* header;       // +0x120 (288)
    Db2SectionDescW25* sections;    // +0x128 (296)
    u64 pad130;                     // +0x130
    u8* recordBuffer;               // +0x138 (312)
    Db2StorageObjW25* storage;      // +0x140 (320)
    u8 pad148[104];                 // +0x148..+0x1AF
    u32 recordStride;               // +0x1B0 (432)
    u8 pad1B4[12];                  // +0x1B4..+0x1BF
    u8 sentinelByte;                // +0x1C0 (448)
    u8 pad1C1;                      // +0x1C1
    u8 foreignKeyIndexBuilt;        // +0x1C2 (450)
    u8 uniqueKeyIndexBuilt;         // +0x1C3 (451)
};
static_assert(offsetof(Db2BaseObjW25, patchCbs) == 160, "Db2BaseObjW25::patchCbs");
static_assert(offsetof(Db2BaseObjW25, reloadCbs) == 184, "Db2BaseObjW25::reloadCbs");
static_assert(offsetof(Db2BaseObjW25, header) == 288, "Db2BaseObjW25::header");
static_assert(offsetof(Db2BaseObjW25, storage) == 320, "Db2BaseObjW25::storage");
static_assert(offsetof(Db2BaseObjW25, recordStride) == 432, "Db2BaseObjW25::recordStride");
static_assert(offsetof(Db2BaseObjW25, sentinelByte) == 448, "Db2BaseObjW25::sentinelByte");

// --- Struct layouts for CharCustomizationBuildComponentSet (0x1405FE5D0) ---
struct CharCompHashNodeW25 {
    CharCompHashNodeW25* next;      // +0x00
    u8 pad08[20];                   // +0x08..+0x1B
    u8 hasValue;                    // +0x1C (28)
};
static_assert(offsetof(CharCompHashNodeW25, hasValue) == 28, "CharCompHashNodeW25::hasValue");

struct CharCompRbNodeW25 {
    CharCompRbNodeW25* parent;      // +0x00
    CharCompRbNodeW25* left;        // +0x08
    CharCompRbNodeW25* right;       // +0x10
    u8 isBlack;                     // +0x18 (24)
    u8 pad19[7];                    // +0x19..+0x1F
    i32 compType;                   // +0x20 (32)
    i32 compSubId;                  // +0x24 (36)
    i32 materialId;                 // +0x28 (40)
    u8 hasMaterial;                 // +0x2C (44)
    u8 pad2D[3];                    // +0x2D..+0x2F
    u8 extraFlag;                   // +0x30 (48)
    u8 pad31[7];                    // +0x31..+0x37
    std::int64_t db2RowPtr;         // +0x38 (56)
};
static_assert(sizeof(CharCompRbNodeW25) == 64, "CharCompRbNodeW25 size");
static_assert(offsetof(CharCompRbNodeW25, compType) == 32, "CharCompRbNodeW25::compType");
static_assert(offsetof(CharCompRbNodeW25, hasMaterial) == 44, "CharCompRbNodeW25::hasMaterial");
static_assert(offsetof(CharCompRbNodeW25, db2RowPtr) == 56, "CharCompRbNodeW25::db2RowPtr");

struct CharCompRbTreeW25 {
    CharCompRbNodeW25* root;        // +0x00
    CharCompRbNodeW25* leftmost;    // +0x08
    CharCompRbNodeW25* rightmost;   // +0x10
    u8 pad18[8];                    // +0x18
    u64 count;                      // +0x20 (32)
};
static_assert(sizeof(CharCompRbTreeW25) == 40, "CharCompRbTreeW25 size");

struct CharCompSetOutW25 {
    u64 bucketCount;                // +0x00
    CharCompHashNodeW25** buckets;  // +0x08
    u64 hashSize;                   // +0x10
    u64 pad18;                      // +0x18
    CharCompRbTreeW25 tree;         // +0x20..+0x47
};
static_assert(offsetof(CharCompSetOutW25, tree) == 32, "CharCompSetOutW25::tree");

struct CharChoiceCopyW25 {
    i32 raceId;                     // +0x00
    u8 sexId;                       // +0x04
    u8 pad05[3];                    // +0x05..+0x07
    i32 field08;                    // +0x08
    i32 field0C;                    // +0x0C
    i32 field10;                    // +0x10
    i32 field14;                    // +0x14
    i32 field18;                    // +0x18
    i32 field1C;                    // +0x1C
    u8 flag20;                      // +0x20
    u8 flag21;                      // +0x21
    u8 flag22;                      // +0x22
    u8 pad23;                       // +0x23
    i32 modelId;                    // +0x24
    u32* choicesData;               // +0x28
    u64 choicesCount;               // +0x30
    std::int64_t choicesCap;        // +0x38
};
static_assert(sizeof(CharChoiceCopyW25) == 64, "CharChoiceCopyW25 size");

struct Db2CommonTableEntryW25 {
    i32 key;
    u32 value;
};
static_assert(sizeof(Db2CommonTableEntryW25) == 8, "Db2CommonTableEntryW25 size");

struct Db2InlineFieldDescW25 {
    u8 pad00[56];                   // +0x00..+0x37
    u32 storageType;                // +0x38 (56)
    u32 bitOffsetOrDefault;         // +0x3C (60)
    u32 bitWidth;                   // +0x40 (64)
};
static_assert(offsetof(Db2InlineFieldDescW25, storageType) == 56, "Db2InlineFieldDescW25::storageType");

struct Db2CommonSlotW25 {
    u64 pad00[10];                  // +0x00..+0x4F
    u64 bucketCount;                // +0x50 (80)
    Db2CommonTableEntryW25* entries;// +0x58 (88)
    u64 pad60;                      // +0x60
    u64 hasTombstones;              // +0x68 (104)
};
static_assert(offsetof(Db2CommonSlotW25, bucketCount) == 80, "Db2CommonSlotW25::bucketCount");

struct Db2ElemTableMetaW25 {
    u8 pad00[32];                   // +0x00..+0x1F
    u32* fieldOffsets;              // +0x20 (32)
};

struct Db2ElemStorageW25 {
    u64 pad00;                      // +0x00
    std::int64_t baseAddr;          // +0x08
    u8 pad10[32];                   // +0x10..+0x2F
    u32 recordStride;               // +0x30 (48)
    u8 pad34[12];                   // +0x34..+0x3F
    u32 recordCount;                // +0x40 (64)
};

struct Db2ElemPaletteHolderW25 {
    u64 pad00[6];                   // +0x00..+0x2F
    u32* paletteValues;             // +0x30 (48)
};

struct Db2ElemDbObjW25 {
    u64 pad00;                      // +0x00
    Db2ElemTableMetaW25* meta;      // +0x08
    Db2InlineFieldDescW25* fieldDesc; // +0x10
    u64 pad18[2];                   // +0x18..+0x27
    Db2ElemPaletteHolderW25* palette; // +0x28 (40)
    u64 pad30[5];                   // +0x30..+0x57
    Db2CommonSlotW25* common;       // +0x58 (88)
    u8 pad60[224];                  // +0x60..+0x13F
    Db2ElemStorageW25* storage;     // +0x140 (320)
};
static_assert(offsetof(Db2ElemDbObjW25, common) == 88, "Db2ElemDbObjW25::common");
static_assert(offsetof(Db2ElemDbObjW25, storage) == 320, "Db2ElemDbObjW25::storage");

// --- Struct layouts for TelemetryPopPendingMessageBatch (0x140380D30) ---
struct SharedMsgPairW25 {
    u64 msgPtr;
    SharedControlBlockW25* ctrl;
};
static_assert(sizeof(SharedMsgPairW25) == 16, "SharedMsgPairW25 size");

struct TelemRbNodeW25 {
    TelemRbNodeW25* parent;         // +0x00
    TelemRbNodeW25* left;           // +0x08
    TelemRbNodeW25* right;          // +0x10
    u8 isBlack;                     // +0x18 (24)
    u8 pad19[7];                    // +0x19..+0x1F
    u64 msgPtr;                     // +0x20 (32)
    SharedControlBlockW25* ctrl;    // +0x28 (40)
};
static_assert(sizeof(TelemRbNodeW25) == 48, "TelemRbNodeW25 size");

struct TelemRbTreeW25 {
    TelemRbNodeW25* root;           // +0x00
    TelemRbNodeW25* leftmost;       // +0x08
    TelemRbNodeW25* rightmost;      // +0x10
    u8 isSentinel;                  // +0x18
    u8 pad19[7];                    // +0x19..+0x1F
    u64 count;                      // +0x20 (32)
};
static_assert(sizeof(TelemRbTreeW25) == 40, "TelemRbTreeW25 size");

struct TelemBatchOutPairW25 {
    TelemRbTreeW25 first;           // +0x00..+0x27
    TelemRbTreeW25 second;          // +0x28..+0x4F
};
static_assert(sizeof(TelemBatchOutPairW25) == 80, "TelemBatchOutPairW25 size");

struct TelemPriorityQueueW25 {
    u64 pad00;                      // +0x00
    SharedMsgPairW25* data;         // +0x08
    u64 count;                      // +0x10
    u64 pad18;                      // +0x18
    u8 cmpFlag;                     // +0x20 (32)
};
static_assert(offsetof(TelemPriorityQueueW25, cmpFlag) == 32, "TelemPriorityQueueW25::cmpFlag");

// --- Struct layouts for TactFileSystemBatchQueryResidency (0x1405B2BE0) ---
struct TactKey24W25 {
    u8 size;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24W25) == 24, "TactKey24W25 size");

struct TactResidencyInfo24W25 {
    u64 residentSize;               // +0x00
    u64 pad08;                      // +0x08
    i32 statusEnum;                 // +0x10 (16)
    u32 pad14;                      // +0x14
};
static_assert(sizeof(TactResidencyInfo24W25) == 24, "TactResidencyInfo24W25 size");

struct TactQueryEntryW25 {
    u32 kind;                       // +0x00
    u32 pad04[3];                   // +0x04..+0x0F
    u8 key16[16];                   // +0x10..+0x1F
};
static_assert(offsetof(TactQueryEntryW25, key16) == 16, "TactQueryEntryW25::key16");

struct TactFsHolderW25 {
    void* fsObj;                    // +0x00
    u8 pad08[68];                   // +0x08..+0x4B
    u8 useAltLock;                  // +0x4C (76)
};
static_assert(offsetof(TactFsHolderW25, useAltLock) == 76, "TactFsHolderW25::useAltLock");

// --- Struct layouts for CharDataRegisterLowercaseCallback (0x1405BEEC0) ---
struct SmallStrW25 {
    char* ptr;                      // +0x00
    u64 len;                        // +0x08
    std::int64_t capFlags;          // +0x10
    char inlineBuf[16];             // +0x18..+0x27
};
static_assert(sizeof(SmallStrW25) == 40, "SmallStrW25 size");

struct LowerCbHashNodeW25 {
    LowerCbHashNodeW25* next;       // +0x00
    SmallStrW25 key;                // +0x08..+0x2F
    std::int64_t callback;          // +0x30 (48)
};
static_assert(sizeof(LowerCbHashNodeW25) == 56, "LowerCbHashNodeW25 size");

// --- Struct layouts for FilePathCacheRegisterOrLookup (0x1405BC840) ---
struct FilePathEntryW25 {
    char path[260];                 // +0x00..+0x103
    i32 fileDataId;                 // +0x104 (260)
    u8 isIndexed;                   // +0x108 (264)
};
static_assert(offsetof(FilePathEntryW25, fileDataId) == 260, "FilePathEntryW25::fileDataId");
static_assert(offsetof(FilePathEntryW25, isIndexed) == 264, "FilePathEntryW25::isIndexed");

struct FilePathHashNodeW25 {
    FilePathHashNodeW25* next;      // +0x00
    u64 hashKey;                    // +0x08
    FilePathEntryW25 entry;         // +0x10
};
static_assert(offsetof(FilePathHashNodeW25, entry) == 16, "FilePathHashNodeW25::entry");

struct FilePathCacheObjW25 {
    u8 pad00[260];                  // +0x00..+0x103
    i32 nextSyntheticId;            // +0x104 (260)
    u64 pathBucketCount;            // +0x108 (264)
    FilePathHashNodeW25** pathBuckets; // +0x110 (272)
    u8 pad118[16];                  // +0x118..+0x127
    u8 idMapStorage[48];            // +0x128 (296)
};
static_assert(offsetof(FilePathCacheObjW25, pathBucketCount) == 264, "FilePathCacheObjW25::pathBucketCount");
static_assert(offsetof(FilePathCacheObjW25, idMapStorage) == 296, "FilePathCacheObjW25::idMapStorage");

// --- Struct layouts for DbIntBoundedListPush (0x1405D04B0) ---
struct IntListNodeW25 {
    IntListNodeW25* prev;           // +0x00
    IntListNodeW25* next;           // +0x08
    i32 value;                      // +0x10 (16)
    i32 pad14;                      // +0x14
};
static_assert(sizeof(IntListNodeW25) == 24, "IntListNodeW25 size");

struct IntListHeadW25 {
    IntListNodeW25* head;           // +0x00
    IntListNodeW25* tail;           // +0x08
    u64 count;                      // +0x10
};

struct IntListMapNodeW25 {
    IntListMapNodeW25* next;        // +0x00
    i32 key;                        // +0x08
    i32 pad0C;                      // +0x0C
    IntListHeadW25 list;            // +0x10..+0x27
};
static_assert(offsetof(IntListMapNodeW25, list) == 16, "IntListMapNodeW25::list");

extern "C" {
void* sub_14020B0A0(i32 size, i32 align, const char* tag, i32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, std::int64_t line);
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* fmt, ...);
void sub_140248CE0(void* hashTbl, u64 newBuckets);
void sub_140861180(void* dbObj);
u8 sub_140861B60(void* dbObj, bool logDup);
u8 sub_140867D40(void* dbObj, i32 dataStore, u8 logErr, i32 secIdx, void* idVec, void* dupVec, void* idxVec);
void sub_14086E8B0(void* vec, u32 count, const i32* fillVal);
u32 sub_14085C400(void* dbObj, std::int64_t recPtr, u32 fieldIdx, std::int64_t arrIdx);
void cfg23_1423891d0(u32 hashOrId, char* outBuf, std::int64_t cap);
void sub_1405F2160(void* tree, void* node);
void sv_oa_mc_1405f66f0(void* dstVec, const void* srcVec);
std::int64_t sub_1408638B0(void* dbGlobal, u32 id, std::int64_t a3, void* outScratch);
u32 db2_w5_upg_cu32_1405cad30(std::int64_t recPlus4);
std::int64_t sub_140600140(u32 optionId);
u32 db2_get_u32_1405c8250(std::int64_t recPlus4);
void sub_1405F9980(const void* origChoice, void* copyChoice, i32 filterMask, void* outTree, std::int8_t a5, std::int8_t a6, std::int8_t a7);
Db2ElemDbObjW25* sub_140721C70();
i32 db2_get_bitfield_64(void* dbObj, std::int64_t recPtr);
void sub_14022D8A0(void* commonTbl, void* outIter, const i32* key);
void sub_1405F53B0(void* outSet, void* outIter, void* keyPtr, void* valPtr);
void sub_14036E720(void* rbTree, void* node);
TelemRbNodeW25* sub_1403818C0(TelemRbNodeW25* node);
void sub_14037EF90(SharedMsgPairW25* heap, i32 rootIdx, u64 heapLen, SharedMsgPairW25* val, u8 cmpFlag);
TelemRbNodeW25* sub_1403816A0(void* dstTree, TelemRbNodeW25* srcNode, TelemRbNodeW25* parent);
void sub_1403817B0(void* tree, TelemRbNodeW25* node);
void sv_res_sc_1405b7ca0(void* vec, u64 newCount, u64 unused);
void sub_1404FF230(void* dst, const void* src, u64 len);
void sub_1406022B0(void* vec, u64 newCap);
void sub_1405F9230(void* scratch, void* choiceVec);
std::int64_t sub_1405FFC30(u32 raceId, std::int8_t sexId);
u32 db2_get_m2u32_1405ca430(std::int64_t recPlus24);
bool sub_1406018D0(void* compChoice, u32 validateMask, u32** outBadChoice);
void sv_push_unique_1401ff710(void* smallStr, u64 newLen);
void UMapRhs_rehash_1405c0870(void* mapObj, u64 newBuckets);
void sub_1404E9710(u64* outHash, const void* data, u64 len, u64 seed);
bool sub_1405BD210(void* cacheObj, const char* rawPath, char* outNorm, u64 cap);
u64 sub_1405B6830(const char* normPath);
void sub_1404DD4D0(void* rwLock);
void sub_1404DD620(void* rwLock);
void cfg33_1404de060(void* rwLock);
void sub_1404DD5F0(void* rwLock);
void umaperase_1405c0020(void* idMap, const i32* keyPtr);
void sub_1405BF5F0(void* idMap, void* outRes, const void* pairPtr);
void sub_1401FFA10(char* dst, u64 cap, std::int64_t basePath, const char* relPath);
i32 sub_1405B1D50(const char* normPath);
void sub_1405BF7F0(void* pathMap, void* outPair, const void* insertRec);
IntListNodeW25* sub_1405F1FA0(void* listHead);
void sub_1405C2AA0(void* mapObj, void* outRes, const i32* keyPtr, void* srcList);

extern u8 qword_142CCD920[];
extern u8 qword_142CCCF70[];
extern u8 qword_142CC95A0[];
extern u32 dword_1426E8BD8[];
extern u32 TlsIndex;
extern u64 qword_142B8C260;
extern LowerCbHashNodeW25** qword_142B8C268;
extern u64 qword_142B8C270;
extern float dword_142B8C278;
extern u16 word_142CBE348;
extern u16 word_142CBE368;
}

static const char kTagChainedIntPair[] = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
static const char kTagChainedIntPairPtr[] = ".PEAU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
static const char kTagPatchedRecord[] = ".?AUPatchedRecord@?1??LoadSection@WowClientDB2_Base@@UEAA_NAEAVCDataStore@@I_N@Z@";
static const char kTagInt[] = ".H";
static const char kTagDbc2IdxEntry[] = ".?AUDBC2IndexEntry@@";
static const char kTagDbc2IdxData[] = ".?AUDBC2IndexData@@";
static const char kTagDb2Dup[] = ".?AUDB2Duplicate@WowClientDB2_Base@@";
static const char kTagCompHashNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBHUComponentElement@@@blz@@@blz@@";
static const char kTagCompRbNode[] = ".?AU?$rb_node@UComponentElement@@@blz@@";
static const char kTagChoice[] = ".?AUChrCustomizationOptionChoice@@";
static const char kTagComponentChoices[] = ".?AUComponentChoices@@";
static const char kTagPendingMsgRbNode[] = ".?AU?$rb_node@V?$shared_ptr@VPendingMessage@btel@@@blz@@@blz@@";
static const char kTagTactKey[] = ".?AUKey@tact@@";
static const char kTagTactResidency[] = ".?AUResidencyInfo@tact@@";
static const char kTagLowerCbHashNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@P6A_NPEBD0PEAD_K@Z@blz@@@blz@@";
static const char kTagChar[] = ".D";
static const char kTagListNodeInt[] = ".?AU?$list_node@H@blz@@";

inline Db2IntHashNodeW25* lookup_or_insert_int_map_w25(Db2IntHashTableW25& tbl, i32 key) {
    if (!tbl.buckets) {
        sub_140248CE0(&tbl, tbl.bucketCount);
    }
    u64 idx = (tbl.bucketCount - 1u) & murmur_mix64_w25(static_cast<u64>(static_cast<std::int64_t>(key)));
    Db2IntHashNodeW25** slot = &tbl.buckets[idx];
    Db2IntHashNodeW25* cur = *slot;
    Db2IntHashNodeW25** prevLink = slot;
    while (cur) {
        if (cur->key == key) break;
        prevLink = &cur->next;
        cur = cur->next;
    }
    if (*prevLink) return *prevLink;
    auto* node = static_cast<Db2IntHashNodeW25*>(
        sub_14020B0A0(16, 11, kTagChainedIntPair, static_cast<i32>(fnv1a_hash_w25(kTagChainedIntPair)), -6, 0));
    if (node) {
        node->next = *slot;
        node->key = key;
        node->value = 0;
    }
    *slot = node;
    ++tbl.size;
    if (static_cast<float>(tbl.size) / static_cast<float>(tbl.bucketCount) > tbl.maxLoadFactor) {
        sub_140248CE0(&tbl, tbl.bucketCount * 2u);
    }
    return node;
}

inline void push_patched_record_w25(Db2PatchedRecordW25*& buf, u64& count, std::int64_t& capFlags, const Db2PatchedRecordW25& rec) {
    u64 cap = static_cast<u64>(capFlags) & 0x7FFFFFFFFFFFFFFFuLL;
    if (count == cap && cap + 1u >= cap) {
        u64 grow = (static_cast<u64>(capFlags) >> 1) & 0x3FFFFFFFFFFFFFFFuLL;
        if (grow + cap < cap + 1u) grow = 1u;
        u64 newCap = cap + grow;
        capFlags = (capFlags & static_cast<std::int64_t>(0x8000000000000000uLL)) | static_cast<std::int64_t>(newCap & 0x7FFFFFFFFFFFFFFFuLL);
        auto* newBuf = static_cast<Db2PatchedRecordW25*>(
            sub_14020B0A0(static_cast<i32>(24u * newCap), 11, kTagPatchedRecord, static_cast<i32>(fnv1a_hash_w25(kTagPatchedRecord)), -6, 0));
        for (u64 i = 0; i < count; ++i) {
            newBuf[i] = buf[i];
        }
        if (capFlags >= 0) {
            sub_14020B190(buf, kTagPatchedRecord, 4294967290LL);
        }
        buf = newBuf;
        capFlags &= static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
    }
    buf[count++] = rec;
}

inline u32 read_comp_elem_flag_w25(std::int64_t recPtr) {
    Db2ElemDbObjW25* db = sub_140721C70();
    Db2ElemStorageW25* st = db->storage;
    if (!st || static_cast<u64>(recPtr - st->baseAddr) >= static_cast<u64>(st->recordStride) * static_cast<u64>(st->recordCount)) {
        u32 off = db->meta->fieldOffsets[2];
        const u8* p = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(recPtr)) + off;
        u32 v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    }
    Db2InlineFieldDescW25* fd = db->fieldDesc;
    switch (fd->storageType) {
        case 1:
            return static_cast<u32>(extract_bitfield_u64_w25(
                reinterpret_cast<const void*>(static_cast<std::uintptr_t>(recPtr)),
                fd->bitOffsetOrDefault,
                static_cast<u8>(fd->bitWidth)));
        case 2: {
            i32 key = db2_get_bitfield_64(db, recPtr);
            Db2CommonSlotW25* cm = db->common;
            u64 bcnt = cm->bucketCount;
            Db2CommonTableEntryW25* ents = cm->entries;
            u64 slot = (bcnt - 1u) & murmur_mix64_w25(static_cast<u64>(static_cast<std::int64_t>(key)));
            u64 probe = 0;
            Db2CommonTableEntryW25* found = &ents[bcnt];
            i32 curKey = ents[slot].key;
            if (curKey != -2) {
                while ((cm->hasTombstones && curKey == -3) || curKey != key) {
                    slot = (bcnt - 1u) & (++probe + slot);
                    curKey = ents[slot].key;
                    if (curKey == -2) break;
                }
                if (curKey == key) found = &ents[slot];
            }
            return (found == &ents[bcnt]) ? fd->bitOffsetOrDefault : found->value;
        }
        case 3: {
            u32 palIdx = static_cast<u32>(extract_bitfield_u64_w25(
                reinterpret_cast<const void*>(static_cast<std::uintptr_t>(recPtr)),
                fd->bitOffsetOrDefault,
                static_cast<u8>(fd->bitWidth)));
            return db->palette->paletteValues[palIdx];
        }
        case 5:
            return static_cast<u32>(extract_bitfield_signed_w25(
                reinterpret_cast<const void*>(static_cast<std::uintptr_t>(recPtr)),
                fd->bitOffsetOrDefault,
                fd->bitWidth));
        default:
            return 0u;
    }
}

inline CharCompRbNodeW25* rb_next_comp_w25(CharCompRbNodeW25* cur) {
    if (cur->right) {
        cur = cur->right;
        while (cur->left) cur = cur->left;
        return cur;
    }
    CharCompRbNodeW25* p = cur->parent;
    while (cur == p->right) {
        cur = p;
        p = p->parent;
    }
    return (cur->right != p) ? p : cur;
}

inline CharCompRbNodeW25* rb_prev_comp_w25(CharCompRbNodeW25* cur) {
    if (!cur->isBlack && cur->parent->parent == cur) {
        return cur->right;
    }
    if (cur->left) {
        cur = cur->left;
        while (cur->right) cur = cur->right;
        return cur;
    }
    CharCompRbNodeW25* p = cur->parent;
    while (cur == p->left) {
        cur = p;
        p = p->parent;
    }
    return p;
}

inline bool comp_key_less_w25(i32 typeA, i32 subA, i32 typeB, i32 subB) {
    return (typeA != typeB) ? (typeA < typeB) : (subA < subB);
}

inline void clone_telem_tree_w25(TelemRbTreeW25& dst, const TelemRbTreeW25& src) {
    dst.root = nullptr;
    dst.leftmost = reinterpret_cast<TelemRbNodeW25*>(&dst);
    dst.rightmost = reinterpret_cast<TelemRbNodeW25*>(&dst);
    dst.isSentinel = 0;
    dst.count = 0;
    if (&dst == &src || !src.root) return;
    auto* node = static_cast<TelemRbNodeW25*>(
        sub_14020B0A0(48, 11, kTagPendingMsgRbNode, static_cast<i32>(fnv1a_hash_w25(kTagPendingMsgRbNode)), -6, 0));
    if (node) {
        node->msgPtr = src.root->msgPtr;
        node->ctrl = src.root->ctrl;
        if (node->ctrl && !try_inc_strong_w25(node->ctrl)) {
            node->msgPtr = 0;
        }
    }
    node->parent = reinterpret_cast<TelemRbNodeW25*>(&dst);
    node->left = sub_1403816A0(&dst, src.root->left, node);
    node->right = sub_1403816A0(&dst, src.root->right, node);
    node->isBlack = src.root->isBlack;
    dst.root = node;
    TelemRbNodeW25* lm = node;
    while (lm->left) lm = lm->left;
    dst.leftmost = lm;
    TelemRbNodeW25* rm = node;
    while (rm->right) rm = rm->right;
    dst.rightmost = rm;
    dst.count = src.count;
}

inline void destroy_telem_tree_w25(TelemRbTreeW25& tree) {
    TelemRbNodeW25* cur = tree.root;
    while (cur) {
        sub_1403817B0(&tree, cur->left);
        TelemRbNodeW25* next = cur->right;
        release_shared_cb_w25(cur->ctrl);
        sub_14020B190(cur, kTagPendingMsgRbNode, 4294967290LL);
        cur = next;
    }
}

} // namespace

// 0x140866EE0 (3671B) - WowClientDB2LoadSection
bool WowClientDB2LoadSection(void* dbObj, i32 dataStoreRef, i32 sectionIdx, u8 logErrors) {
    auto* db = static_cast<Db2BaseObjW25*>(dbObj);
    Db2PatchedRecordW25 inlinePatched[256];
    Db2PatchedRecordW25* patchedBuf = inlinePatched;
    u64 patchedCount = 0;
    std::int64_t patchedCap = static_cast<std::int64_t>(0x8000000000000100uLL);

    u32 secCount = db->header->sectionCount;
    i32 baseRecOffset = 0;
    u32 foundSec = 0;
    bool matchedSection = false;
    i32 secRecCount = 0;

    for (u32 i = 0; i < secCount; ++i) {
        secRecCount = db->sections[i].recordCount;
        if (static_cast<u32>(sectionIdx) == i) {
            foundSec = i;
            matchedSection = true;
            break;
        }
        baseRecOffset += secRecCount;
    }

    bool ok = true;
    if (matchedSection) {
        struct { u32* data; u64 count; std::int64_t cap; u32 inlineBuf[256]; } idVec{};
        struct { Db2DuplicateEntryW25* data; u64 count; std::int64_t cap; Db2DuplicateEntryW25 inlineBuf[256]; } dupVec{};
        struct { Db2IndexDataEntryW25* data; u64 count; std::int64_t cap; Db2IndexDataEntryW25 inlineBuf[256]; } idxVec{};
        idVec.data = idVec.inlineBuf;
        idVec.cap = static_cast<std::int64_t>(0x8000000000000100uLL);
        dupVec.data = dupVec.inlineBuf;
        dupVec.cap = static_cast<std::int64_t>(0x8000000000000100uLL);
        idxVec.data = idxVec.inlineBuf;
        idxVec.cap = static_cast<std::int64_t>(0x8000000000000100uLL);

        if (sub_140867D40(db, dataStoreRef, logErrors, sectionIdx, &idVec, &dupVec, &idxVec)) {
            struct { i32* data; u64 count; std::int64_t cap; i32 inlineBuf[256]; } parentIds{};
            parentIds.data = parentIds.inlineBuf;
            parentIds.cap = static_cast<std::int64_t>(0x8000000000000100uLL);
            i32 fillNeg = -1;
            sub_14086E8B0(&parentIds, static_cast<u32>(db->sections[foundSec].recordCount), &fillNeg);

            if (db->meta->hasIndexData && idxVec.data) {
                u64* p = idxVec.data[0].entries;
                u64* end = p + idxVec.data[0].count;
                while (p != end) {
                    u64 packed = *p++;
                    i32 parentVal = static_cast<i32>(packed & 0xFFFFFFFFu);
                    i32 recIdx = static_cast<i32>(packed >> 32) - baseRecOffset;
                    parentIds.data[recIdx] = parentVal;
                }
            }

            Db2IntHashTableW25 idToLocalIdx{};
            idToLocalIdx.bucketCount = 8;
            idToLocalIdx.maxLoadFactor = 1.0f;

            using LookupStorageFn = std::int64_t (*)(Db2StorageObjW25*, u32);
            using InsertRecFn = void (*)(Db2BaseObjW25*, u32, std::int64_t, std::int64_t, i32);
            auto lookupStorage = reinterpret_cast<LookupStorageFn>(const_cast<void*>(db->storage->vtable[1]));
            auto insertRec = reinterpret_cast<InsertRecFn>(const_cast<void*>(db->vtable[31]));
            std::int64_t sentinelAddr = reinterpret_cast<std::int64_t>(&db->sentinelByte);

            for (i32 localIdx = 0; localIdx < secRecCount; ++localIdx) {
                u8* recBytes = db->recordBuffer + static_cast<u64>(db->recordStride) * static_cast<u64>(static_cast<u32>(localIdx + baseRecOffset));
                std::int64_t recPtr = reinterpret_cast<std::int64_t>(recBytes);
                u32 recId = idVec.count
                    ? idVec.data[baseRecOffset + localIdx]
                    : sub_14085C400(db, recPtr, db->meta->idFieldIndex, 0);
                Db2IntHashNodeW25* node = lookup_or_insert_int_map_w25(idToLocalIdx, static_cast<i32>(recId));
                node->value = localIdx;

                std::int64_t existing = lookupStorage(db->storage, recId);
                if (!existing || existing == sentinelAddr) {
                    i32 parentId = parentIds.data[localIdx];
                    insertRec(db, recId, recPtr, 0, parentId);
                    Db2PatchedRecordW25 pr{recId, parentId, existing, recPtr};
                    push_patched_record_w25(patchedBuf, patchedCount, patchedCap, pr);
                }
            }

            for (u64 d = 0; d < static_cast<u32>(dupVec.count); ++d) {
                u32 newId = dupVec.data[d].newId;
                i32 srcId = dupVec.data[d].srcId;
                Db2IntHashNodeW25* node = lookup_or_insert_int_map_w25(idToLocalIdx, srcId);
                i32 localIdx = node->value;
                u8* recBytes = db->recordBuffer + static_cast<u64>(db->recordStride) * static_cast<u64>(static_cast<u32>(localIdx + baseRecOffset));
                std::int64_t recPtr = reinterpret_cast<std::int64_t>(recBytes);
                std::int64_t existing = lookupStorage(db->storage, newId);
                if (!existing || existing == sentinelAddr) {
                    i32 parentId = parentIds.data[localIdx];
                    insertRec(db, newId, recPtr, 0, parentId);
                    Db2PatchedRecordW25 pr{newId, parentId, existing, recPtr};
                    push_patched_record_w25(patchedBuf, patchedCount, patchedCap, pr);
                }
            }

            if (idToLocalIdx.buckets) {
                for (u64 b = 0; b < idToLocalIdx.bucketCount; ++b) {
                    Db2IntHashNodeW25* cur = idToLocalIdx.buckets[b];
                    while (cur) {
                        Db2IntHashNodeW25* next = cur->next;
                        sub_14020B190(cur, kTagChainedIntPair, 4294967290LL);
                        cur = next;
                    }
                }
                sub_14020B190(idToLocalIdx.buckets, kTagChainedIntPairPtr, 4294967290LL);
            }
            if (parentIds.cap >= 0) {
                sub_14020B190(parentIds.data, kTagInt, 4294967290LL);
            }
            for (u64 i = 0; i < idxVec.count; ++i) {
                if (idxVec.data[i].capFlags >= 0) {
                    sub_14020B190(idxVec.data[i].entries, kTagDbc2IdxEntry, 4294967290LL);
                }
            }
            if (idxVec.cap >= 0) sub_14020B190(idxVec.data, kTagDbc2IdxData, 4294967290LL);
            if (dupVec.cap >= 0) sub_14020B190(dupVec.data, kTagDb2Dup, 4294967290LL);
            if (idVec.cap >= 0) sub_14020B190(idVec.data, kTagInt, 4294967290LL);
        } else {
            if (logErrors) {
                char nameBuf[272];
                cfg23_1423891d0(db->meta->tableHashOrId, nameBuf, 260);
                sub_1402044D0(-2062548858, 0, 0, "Table '%s' failed to load the table data", nameBuf);
            }
            using ClearFn = void (*)(Db2BaseObjW25*, u8);
            reinterpret_cast<ClearFn>(const_cast<void*>(db->vtable[5]))(db, 1);
            for (u64 i = 0; i < idxVec.count; ++i) {
                if (idxVec.data[i].capFlags >= 0) {
                    sub_14020B190(idxVec.data[i].entries, kTagDbc2IdxEntry, 4294967290LL);
                }
            }
            if (idxVec.cap >= 0) sub_14020B190(idxVec.data, kTagDbc2IdxData, 4294967290LL);
            if (dupVec.cap >= 0) sub_14020B190(dupVec.data, kTagDb2Dup, 4294967290LL);
            if (idVec.cap >= 0) sub_14020B190(idVec.data, kTagInt, 4294967290LL);
            ok = false;
        }
    }

    if (ok) {
        if (!db->meta->skipIndexRebuild) {
            if (db->meta->hasForeignKeyIndex && !db->foreignKeyIndexBuilt) {
                sub_140861180(db);
            }
            if ((db->meta->uniqueIntKeyCount || db->meta->uniqueStrKeyCount) && !db->uniqueKeyIndexBuilt) {
                sub_140861B60(db, db->suppressUniqueErrFlag == nullptr);
            }
        }
        for (u64 i = 0; i < db->patchCbCount; ++i) {
            auto cb = db->patchCbs[i].fn;
            if (cb) {
                for (u64 p = 0; p < patchedCount; ++p) {
                    cb(db->meta->tableFileId, patchedBuf[p].recordId, static_cast<u32>(patchedBuf[p].parentId),
                       patchedBuf[p].oldRecordPtr, patchedBuf[p].newRecordPtr);
                }
            }
        }
        for (u64 i = 0; i < db->reloadCbCount; ++i) {
            if (db->reloadCbs[i]) {
                db->reloadCbs[i](0);
            }
        }
    }

    if (patchedCap >= 0) {
        sub_14020B190(patchedBuf, kTagPatchedRecord, 4294967290LL);
    }
    return ok;
}

// 0x1405FE5D0 (2968B) - CharCustomizationBuildComponentSet
double CharCustomizationBuildComponentSet(
    const i32* choiceInfo,
    i32 filterMask,
    u64* outCompSet,
    std::int8_t resetFlagged,
    std::int8_t resetAll,
    std::int8_t extraFlag) {
    auto* out = reinterpret_cast<CharCompSetOutW25*>(outCompSet);
    if (out->buckets) {
        for (u64 i = 0; i < out->bucketCount; ++i) {
            CharCompHashNodeW25* cur = out->buckets[i];
            while (cur) {
                CharCompHashNodeW25* next = cur->next;
                cur->hasValue = 0;
                sub_14020B190(cur, kTagCompHashNode, 4294967290LL);
                cur = next;
            }
            out->buckets[i] = nullptr;
        }
    }
    out->hashSize = 0;

    CharCompRbNodeW25* curOut = out->tree.root;
    while (curOut) {
        sub_1405F2160(&out->tree, curOut->left);
        CharCompRbNodeW25* next = curOut->right;
        curOut->hasMaterial = 0;
        sub_14020B190(curOut, kTagCompRbNode, 4294967290LL);
        curOut = next;
    }
    auto* outSentinel = reinterpret_cast<CharCompRbNodeW25*>(&out->tree);
    out->tree.root = nullptr;
    out->tree.leftmost = outSentinel;
    out->tree.rightmost = outSentinel;
    out->tree.count = 0;

    CharChoiceCopyW25 copy{};
    std::memcpy(&copy, choiceInfo, 40);
    sv_oa_mc_1405f66f0(&copy.choicesData, choiceInfo + 10);

    if (resetFlagged || resetAll) {
        for (u64 i = 0; i < copy.choicesCount; ++i) {
            u32* pair = &copy.choicesData[2 * i];
            i32 scratch = 0;
            std::int64_t optRec = sub_1408638B0(qword_142CCD920, pair[0], 0, &scratch);
            if (optRec) {
                bool isFlagged = (db2_w5_upg_cu32_1405cad30(optRec + 4) & 0x10u) != 0;
                if ((resetFlagged && isFlagged) || resetAll) {
                    std::int64_t defRec = sub_140600140(pair[0]);
                    if (defRec) {
                        pair[1] = db2_get_u32_1405c8250(defRec + 4);
                    }
                }
            }
        }
    }

    CharCompRbTreeW25 tempTree{};
    auto* tempSentinel = reinterpret_cast<CharCompRbNodeW25*>(&tempTree);
    tempTree.leftmost = tempSentinel;
    tempTree.rightmost = tempSentinel;
    sub_1405F9980(choiceInfo, &copy, filterMask, &tempTree, resetFlagged, resetAll, extraFlag);

    for (CharCompRbNodeW25* it = tempTree.leftmost; it != tempSentinel; it = rb_next_comp_w25(it)) {
        bool superseded = false;
        if (read_comp_elem_flag_w25(it->db2RowPtr) == 0) {
            for (CharCompRbNodeW25* other = tempTree.leftmost; other != tempSentinel; other = rb_next_comp_w25(other)) {
                if (other->compType != it->compType || other->compSubId == it->compSubId) continue;
                if (it->compType >= 2 && it->compType <= 5) {
                    if (!it->hasMaterial) {
                        superseded = true;
                        break;
                    }
                    bool sameMat = (other->hasMaterial && it->hasMaterial)
                        ? (other->materialId == it->materialId)
                        : (other->hasMaterial == it->hasMaterial);
                    if (!sameMat) continue;
                }
                if (read_comp_elem_flag_w25(other->db2RowPtr) != 0) {
                    superseded = true;
                    break;
                }
            }
        }
        if (superseded) continue;

        if (it->hasMaterial) {
            u64 iterScratch[2]{};
            sub_1405F53B0(out, iterScratch, &it->materialId, &it->compType);
        } else {
            CharCompRbNodeW25* cur = out->tree.root;
            CharCompRbNodeW25* parent = outSentinel;
            bool wentLeft = true;
            while (cur) {
                parent = cur;
                wentLeft = comp_key_less_w25(it->compType, it->compSubId, cur->compType, cur->compSubId);
                cur = wentLeft ? cur->left : cur->right;
            }
            CharCompRbNodeW25** linkSlot = nullptr;
            if (wentLeft) {
                if (parent == out->tree.leftmost) {
                    linkSlot = &parent->left;
                } else {
                    CharCompRbNodeW25* prev = rb_prev_comp_w25(parent);
                    if (comp_key_less_w25(prev->compType, prev->compSubId, it->compType, it->compSubId)) {
                        linkSlot = &parent->left;
                    }
                }
            } else if (comp_key_less_w25(parent->compType, parent->compSubId, it->compType, it->compSubId)) {
                linkSlot = &parent->right;
            }

            if (linkSlot) {
                auto* node = static_cast<CharCompRbNodeW25*>(
                    sub_14020B0A0(64, 11, kTagCompRbNode, static_cast<i32>(fnv1a_hash_w25(kTagCompRbNode)), -6, 0));
                if (node) {
                    node->compType = it->compType;
                    node->compSubId = it->compSubId;
                    node->hasMaterial = it->hasMaterial;
                    if (it->hasMaterial) node->materialId = it->materialId;
                    node->extraFlag = it->extraFlag;
                    node->db2RowPtr = it->db2RowPtr;
                }
                ++out->tree.count;
                node->parent = parent;
                node->left = nullptr;
                node->right = nullptr;
                node->isBlack = 0;
                if (parent == outSentinel) {
                    out->tree.root = node;
                    out->tree.leftmost = node;
                    out->tree.rightmost = node;
                } else {
                    *linkSlot = node;
                    if (parent == out->tree.leftmost && linkSlot == &parent->left) out->tree.leftmost = node;
                    if (parent == out->tree.rightmost && linkSlot == &parent->right) out->tree.rightmost = node;
                }
                sub_14036E720(&out->tree, node);
            }
        }
    }

    CharCompRbNodeW25* tmp = tempTree.root;
    while (tmp) {
        sub_1405F2160(&tempTree, tmp->left);
        CharCompRbNodeW25* next = tmp->right;
        tmp->hasMaterial = 0;
        sub_14020B190(tmp, kTagCompRbNode, 4294967290LL);
        tmp = next;
    }
    if (copy.choicesCap >= 0) {
        sub_14020B190(copy.choicesData, kTagChoice, 4294967290LL);
    }
    return 0.0;
}

// 0x140380D30 (1690B) - TelemetryPopPendingMessageBatch
void* TelemetryPopPendingMessageBatch(void* queueObj, void* outBatchPair, u64 maxCount) {
    auto* pq = static_cast<TelemPriorityQueueW25*>(queueObj);
    auto* out = static_cast<TelemBatchOutPairW25*>(outBatchPair);

    TelemRbTreeW25 selected{};
    auto* selSentinel = reinterpret_cast<TelemRbNodeW25*>(&selected);
    selected.leftmost = selSentinel;
    selected.rightmost = selSentinel;

    TelemRbTreeW25 secondary{};
    auto* secSentinel = reinterpret_cast<TelemRbNodeW25*>(&secondary);
    secondary.leftmost = secSentinel;
    secondary.rightmost = secSentinel;

    if (maxCount) {
        while (pq->count != 0) {
            SharedMsgPairW25* top = &pq->data[0];
            TelemRbNodeW25* cur = selected.root;
            TelemRbNodeW25* parent = selSentinel;
            bool wentLeft = true;
            while (cur) {
                parent = cur;
                wentLeft = top->msgPtr < cur->msgPtr;
                cur = wentLeft ? cur->left : cur->right;
            }
            TelemRbNodeW25** linkSlot = nullptr;
            if (wentLeft) {
                if (parent == selected.leftmost || sub_1403818C0(parent)->msgPtr < top->msgPtr) {
                    linkSlot = &parent->left;
                }
            } else if (top->msgPtr > parent->msgPtr) {
                linkSlot = &parent->right;
            }

            if (linkSlot) {
                auto* node = static_cast<TelemRbNodeW25*>(
                    sub_14020B0A0(48, 11, kTagPendingMsgRbNode, static_cast<i32>(fnv1a_hash_w25(kTagPendingMsgRbNode)), -6, 0));
                if (node) {
                    node->msgPtr = top->msgPtr;
                    node->ctrl = top->ctrl;
                    if (node->ctrl && !try_inc_strong_w25(node->ctrl)) {
                        node->msgPtr = 0;
                    }
                }
                ++selected.count;
                node->parent = parent;
                node->left = nullptr;
                node->right = nullptr;
                node->isBlack = 0;
                if (parent == selSentinel) {
                    selected.root = node;
                    selected.leftmost = node;
                    selected.rightmost = node;
                } else {
                    *linkSlot = node;
                    if (parent == selected.leftmost && linkSlot == &parent->left) selected.leftmost = node;
                    if (parent == selected.rightmost && linkSlot == &parent->right) selected.rightmost = node;
                }
                sub_14036E720(&selected, node);
            }

            if (pq->count >= 2) {
                u64 lastIdx = pq->count - 1;
                SharedMsgPairW25 moved = pq->data[lastIdx];
                pq->data[lastIdx].msgPtr = 0;
                pq->data[lastIdx].ctrl = nullptr;
                SharedMsgPairW25 rootItem = pq->data[0];
                pq->data[0].msgPtr = 0;
                pq->data[0].ctrl = nullptr;
                pq->data[lastIdx] = rootItem;
                sub_14037EF90(pq->data, 0, lastIdx, &moved, pq->cmpFlag);
                release_shared_cb_w25(moved.ctrl);
            }
            --pq->count;
            release_shared_cb_w25(pq->data[pq->count].ctrl);

            if (selected.count >= maxCount) break;
        }
    }

    clone_telem_tree_w25(out->first, selected);
    clone_telem_tree_w25(out->second, secondary);
    destroy_telem_tree_w25(secondary);
    destroy_telem_tree_w25(selected);
    return outBatchPair;
}

// 0x1405B2BE0 (1320B) - TactFileSystemBatchQueryResidency
bool TactFileSystemBatchQueryResidency(void** fsHolder, const void* const* entries, u32* outStates, u64* outSizes, u64 count) {
    if (!count) return true;
    auto* holder = reinterpret_cast<TactFsHolderW25*>(fsHolder);

    TactKey24W25 inlineKeys[333];
    TactKey24W25* keysBuf = inlineKeys;
    u64 keysLen = 0;
    std::int64_t keysCap = static_cast<std::int64_t>(0x800000000000014DuLL);
    if (count > 333) {
        keysBuf = static_cast<TactKey24W25*>(
            sub_14020B0A0(static_cast<i32>(24u * count), 11, kTagTactKey, static_cast<i32>(fnv1a_hash_w25(kTagTactKey)), -6, 0));
        keysCap = static_cast<std::int64_t>(count & 0x7FFFFFFFFFFFFFFFuLL);
    }
    std::memset(keysBuf, 0, sizeof(TactKey24W25) * count);
    keysLen = count;

    u32 validCount = 0;
    for (u32 i = 0; i < count; ++i) {
        auto* entry = static_cast<const TactQueryEntryW25*>(entries[i]);
        if (entry->kind == 2u) {
            keysBuf[validCount].size = 16;
            std::memcpy(keysBuf[validCount].bytes, entry->key16, 16);
            ++validCount;
        }
    }
    if (validCount < keysLen) {
        keysLen = validCount;
    } else if (validCount > keysLen) {
        struct { TactKey24W25* data; u64 len; std::int64_t cap; } keyVec{keysBuf, keysLen, keysCap};
        sv_res_sc_1405b7ca0(&keyVec, validCount, count);
        keysBuf = keyVec.data;
        keysCap = keyVec.cap;
        std::memset(keysBuf + keysLen, 0, sizeof(TactKey24W25) * (validCount - keysLen));
        keysLen = validCount;
    }

    TactResidencyInfo24W25 inlineRes[333];
    TactResidencyInfo24W25* resBuf = inlineRes;
    std::int64_t resCap = static_cast<std::int64_t>(0x800000000000014DuLL);
    if (validCount > 333) {
        resBuf = static_cast<TactResidencyInfo24W25*>(
            sub_14020B0A0(static_cast<i32>(24u * validCount), 11, kTagTactResidency, static_cast<i32>(fnv1a_hash_w25(kTagTactResidency)), -6, 0));
        resCap = static_cast<std::int64_t>(validCount);
    }
    std::memset(resBuf, 0, sizeof(TactResidencyInfo24W25) * validCount);

    void* fsObj = holder->fsObj;
    auto* vtbl = *static_cast<void***>(fsObj);
    if (fsObj) {
        using AddRefFn = void (*)(void*);
        reinterpret_cast<AddRefFn>(vtbl[1])(fsObj);
    }
    using BatchQueryFn = i32 (*)(void*, TactKey24W25*, TactResidencyInfo24W25*, u64, i32);
    using ReleaseFn = void (*)(void*);
    i32 err = reinterpret_cast<BatchQueryFn>(vtbl[6])(fsObj, keysBuf, resBuf, validCount, 1);
    reinterpret_cast<ReleaseFn>(vtbl[2])(fsObj);

    u32 resIdx = 0;
    for (u32 i = 0; i < count; ++i) {
        auto* entry = static_cast<const TactQueryEntryW25*>(entries[i]);
        if (entry->kind == 2u) {
            outStates[i] = dword_1426E8BD8[resBuf[resIdx].statusEnum];
            outSizes[i] = resBuf[resIdx].residentSize;
            ++resIdx;
        } else {
            outStates[i] = 2u;
            outSizes[i] = 0;
        }
    }

    (void)TlsIndex;
    if (resCap >= 0) sub_14020B190(resBuf, kTagTactResidency, 4294967290LL);
    if (keysCap >= 0) sub_14020B190(keysBuf, kTagTactKey, 4294967290LL);
    return err == 0;
}

// 0x140600780 (1071B) - CharCustomizationValidateChoices
bool CharCustomizationValidateChoices(
    u32 raceId,
    i32 classOrMode,
    std::int8_t sexId,
    u32** choiceSlice,
    u32 validateMask,
    u32** outBadChoice) {
    if (!raceId || sexId == 2 || !classOrMode) return false;
    u64 count = reinterpret_cast<u64>(choiceSlice[1]);
    if (!count) return false;

    u32* pairs = choiceSlice[0];
    for (u64 i = 0; i < count; ++i) {
        u8 scratchA[8]{};
        u8 scratchB[8]{};
        if (!sub_1408638B0(qword_142CCD920, pairs[2 * i], 0, scratchA) ||
            !sub_1408638B0(qword_142CCCF70, pairs[2 * i + 1], 0, scratchB)) {
            if (outBadChoice) *outBadChoice = &pairs[2 * i];
            return false;
        }
    }

    struct { u64* data; u64 len; std::int64_t cap; } pending{};
    pending.data = static_cast<u64*>(
        sub_14020B0A0(static_cast<i32>(8u * count), 11, kTagChoice, static_cast<i32>(fnv1a_hash_w25(kTagChoice)), -6, 0));
    pending.cap = static_cast<std::int64_t>(count & 0x7FFFFFFFFFFFFFFFuLL);
    std::memcpy(pending.data, pairs, 8u * count);
    pending.len = count;

    struct { CharChoiceCopyW25* data; u64 len; std::int64_t cap; } groups{};
    sub_1406022B0(&groups, 1);
    auto initGroup = [&](CharChoiceCopyW25& g, u32 rId) {
        g.raceId = static_cast<i32>(rId);
        g.sexId = static_cast<u8>(sexId);
        g.field08 = classOrMode;
        g.field0C = -1;
        g.field10 = -1;
        g.field14 = -1;
        g.field18 = -1;
        g.field1C = -1;
        g.flag20 = 0;
        g.flag21 = 0;
        g.flag22 = 0;
        g.modelId = 0;
        g.choicesData = nullptr;
        g.choicesCount = 0;
        g.choicesCap = 0;
    };
    initGroup(groups.data[groups.len], raceId);
    ++groups.len;

    u8 scratchRace[8]{};
    sub_1405F9230(scratchRace, &pending);
    bool valid = true;
    if (pending.len != 0) {
        std::int64_t raceRec = sub_1408638B0(qword_142CC95A0, raceId, 0, scratchRace);
        if (raceRec) {
            const auto* altRaceByte = reinterpret_cast<const std::int8_t*>(static_cast<std::uintptr_t>(raceRec)) + 204;
            if (*altRaceByte > 0) {
                u64 gCap = static_cast<u64>(groups.cap) & 0x7FFFFFFFFFFFFFFFuLL;
                if (groups.len == gCap) {
                    sub_1406022B0(&groups, gCap + 1u);
                }
                initGroup(groups.data[groups.len], static_cast<u32>(*altRaceByte));
                ++groups.len;
                sub_1405F9230(scratchRace, &pending);
            }
        }
        if (pending.len != 0) valid = false;
    }

    if (valid) {
        for (u64 i = 0; i < groups.len; ++i) {
            std::int64_t modelRec = sub_1405FFC30(static_cast<u32>(groups.data[i].raceId), static_cast<std::int8_t>(groups.data[i].sexId));
            if (modelRec) {
                groups.data[i].modelId = static_cast<i32>(db2_get_m2u32_1405ca430(modelRec + 24));
            }
            u32* badPair = nullptr;
            if (!sub_1406018D0(&groups.data[i], validateMask, &badPair)) {
                if (badPair && outBadChoice) {
                    for (u64 k = 0; k < count; ++k) {
                        if (pairs[2 * k] == badPair[0] && pairs[2 * k + 1] == badPair[1]) {
                            *outBadChoice = &pairs[2 * k];
                            break;
                        }
                    }
                }
                valid = false;
                break;
            }
        }
    }

    if (pending.cap >= 0) sub_14020B190(pending.data, kTagChoice, 4294967290LL);
    for (u64 i = 0; i < groups.len; ++i) {
        if (groups.data[i].choicesCap >= 0) {
            sub_14020B190(groups.data[i].choicesData, kTagChoice, 4294967290LL);
        }
    }
    if (groups.cap >= 0) sub_14020B190(groups.data, kTagComponentChoices, 4294967290LL);
    return valid;
}

// 0x1405BEEC0 (1002B) - CharDataRegisterLowercaseCallback
double CharDataRegisterLowercaseCallback(std::int64_t callbackPtr, const char* rawName) {
    char lowerBuf[264];
    u64 idx = 0;
    while (idx < 259 && rawName[idx]) {
        char c = rawName[idx];
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c + ('a' - 'A'));
        lowerBuf[idx++] = c;
    }
    lowerBuf[idx] = '\0';

    SmallStrW25 keyStr{};
    keyStr.ptr = keyStr.inlineBuf;
    keyStr.len = 0;
    keyStr.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
    keyStr.inlineBuf[0] = '\0';
    sv_push_unique_1401ff710(&keyStr, idx);
    if (idx) {
        sub_1404FF230(keyStr.ptr, lowerBuf, idx);
    }
    keyStr.ptr[idx] = '\0';
    keyStr.len = idx;

    if (!qword_142B8C268) {
        UMapRhs_rehash_1405c0870(&qword_142B8C260, qword_142B8C260);
    }
    u64 hashVal = 0;
    sub_1404E9710(&hashVal, keyStr.ptr, keyStr.len, 0);
    u64 bucketIdx = hashVal & (qword_142B8C260 - 1u);
    LowerCbHashNodeW25** slot = &qword_142B8C268[bucketIdx];
    LowerCbHashNodeW25* cur = *slot;
    LowerCbHashNodeW25** prevLink = slot;
    while (cur) {
        u64 cmpLen = (cur->key.len < keyStr.len) ? cur->key.len : keyStr.len;
        if ((!cmpLen || std::memcmp(keyStr.ptr, cur->key.ptr, cmpLen) == 0) && cur->key.len == keyStr.len) {
            break;
        }
        prevLink = &cur->next;
        cur = cur->next;
    }

    LowerCbHashNodeW25* node = *prevLink;
    if (!node) {
        node = static_cast<LowerCbHashNodeW25*>(
            sub_14020B0A0(56, 11, kTagLowerCbHashNode, static_cast<i32>(fnv1a_hash_w25(kTagLowerCbHashNode)), -6, 0));
        if (node) {
            node->next = *slot;
            if (keyStr.capFlags < 0) {
                node->key.ptr = node->key.inlineBuf;
                node->key.len = 0;
                node->key.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
                node->key.inlineBuf[0] = '\0';
                sv_push_unique_1401ff710(&node->key, keyStr.len);
                if (keyStr.len) sub_1404FF230(node->key.ptr, keyStr.ptr, keyStr.len);
                node->key.ptr[keyStr.len] = '\0';
                node->key.len = keyStr.len;
            } else {
                node->key.ptr = keyStr.ptr;
                node->key.len = keyStr.len;
                node->key.capFlags = keyStr.capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
                keyStr.ptr = keyStr.inlineBuf;
                keyStr.len = 0;
                keyStr.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
                keyStr.inlineBuf[0] = '\0';
            }
            node->callback = 0;
        }
        *slot = node;
        ++qword_142B8C270;
        float load = static_cast<float>(qword_142B8C270) / static_cast<float>(qword_142B8C260);
        if (load > dword_142B8C278) {
            UMapRhs_rehash_1405c0870(&qword_142B8C260, qword_142B8C260 * 2u);
        }
    }
    node->callback = callbackPtr;
    if (keyStr.capFlags >= 0) {
        sub_14020B190(keyStr.ptr, kTagChar, 4294967290LL);
    }
    return 0.0;
}

// 0x1405BC840 (939B) - FilePathCacheRegisterOrLookup
u32 FilePathCacheRegisterOrLookup(
    void* cacheObj,
    i32 explicitFileId,
    const char* rawPath,
    std::int64_t basePathOpt,
    std::int8_t updateMapping) {
    auto* cache = static_cast<FilePathCacheObjW25*>(cacheObj);
    char normBuf[272];
    if (!sub_1405BD210(cache, rawPath, normBuf, 260)) {
        return 0u;
    }
    u64 pathHash = sub_1405B6830(normBuf);

    sub_1404DD4D0(&word_142CBE348);
    FilePathEntryW25* foundEntry = nullptr;
    if (cache->pathBuckets) {
        u64 idx = (cache->pathBucketCount - 1u) & murmur_mix64_w25(pathHash);
        FilePathHashNodeW25* cur = cache->pathBuckets[idx];
        while (cur) {
            if (cur->hashKey == pathHash) {
                foundEntry = &cur->entry;
                break;
            }
            cur = cur->next;
        }
    }
    sub_1404DD620(&word_142CBE348);

    auto writePathIntoEntry = [&](FilePathEntryW25* entry) {
        if (basePathOpt) {
            sub_1401FFA10(entry->path, 260, basePathOpt, rawPath);
        } else {
            u64 i = 0;
            while (i < 259 && rawPath[i]) {
                entry->path[i] = rawPath[i];
                ++i;
            }
            entry->path[i] = '\0';
        }
    };

    if (foundEntry) {
        bool needIndex = true;
        if (explicitFileId != 0) {
            cfg33_1404de060(&word_142CBE368);
            umaperase_1405c0020(cache->idMapStorage, &foundEntry->fileDataId);
            foundEntry->fileDataId = explicitFileId;
            struct { i32 id; u32 pad; FilePathEntryW25* ptr; } pair{explicitFileId, 0, foundEntry};
            u8 resScratch[32]{};
            sub_1405BF5F0(cache->idMapStorage, resScratch, &pair);
            needIndex = false;
            sub_1404DD5F0(&word_142CBE368);
        }
        if (!foundEntry->isIndexed && needIndex) {
            foundEntry->isIndexed = 1;
            cfg33_1404de060(&word_142CBE368);
            struct { i32 id; u32 pad; FilePathEntryW25* ptr; } pair{foundEntry->fileDataId, 0, foundEntry};
            u8 resScratch[32]{};
            sub_1405BF5F0(cache->idMapStorage, resScratch, &pair);
            sub_1404DD5F0(&word_142CBE368);
        }
        if (updateMapping) {
            writePathIntoEntry(foundEntry);
        }
        return static_cast<u32>(foundEntry->fileDataId);
    }

    struct { u64 hash; FilePathEntryW25 entry; } insertRec{};
    insertRec.hash = pathHash;
    i32 resolvedId = explicitFileId;
    if (resolvedId == 0) {
        resolvedId = sub_1405B1D50(normBuf);
        if (resolvedId == 0) {
            resolvedId = --cache->nextSyntheticId;
        }
        insertRec.entry.isIndexed = static_cast<u8>(updateMapping);
    }
    insertRec.entry.fileDataId = resolvedId;

    cfg33_1404de060(&word_142CBE348);
    struct { FilePathHashNodeW25* node; std::int64_t flag; } insertOut{};
    sub_1405BF7F0(&cache->pathBucketCount, &insertOut, &insertRec);
    FilePathEntryW25* insertedEntry = &insertOut.node->entry;
    sub_1404DD5F0(&word_142CBE348);

    if (updateMapping) {
        cfg33_1404de060(&word_142CBE368);
        struct { i32 id; u32 pad; FilePathEntryW25* ptr; } pair{resolvedId, 0, insertedEntry};
        u8 resScratch[32]{};
        sub_1405BF5F0(cache->idMapStorage, resScratch, &pair);
        sub_1404DD5F0(&word_142CBE368);
        writePathIntoEntry(insertedEntry);
    }
    return static_cast<u32>(insertedEntry->fileDataId);
}

// 0x1405D04B0 (531B) - DbIntBoundedListPush
void* DbIntBoundedListPush(std::int64_t* mapObj, i32 keyVal, i32 elemVal) {
    u64 bucketCount = static_cast<u64>(mapObj[0]);
    auto** buckets = reinterpret_cast<IntListMapNodeW25**>(mapObj[1]);
    IntListMapNodeW25* found = nullptr;
    if (buckets) {
        u64 idx = (bucketCount - 1u) & murmur_mix64_w25(static_cast<u64>(static_cast<std::int64_t>(keyVal)));
        IntListMapNodeW25* cur = buckets[idx];
        while (cur) {
            if (cur->key == keyVal) {
                found = cur;
                break;
            }
            cur = cur->next;
        }
    }

    if (found) {
        if (found->list.count >= 6u) {
            IntListNodeW25* first = found->list.head;
            first->prev->next = first->next;
            first->next->prev = first->prev;
            sub_14020B190(first, kTagListNodeInt, 4294967290LL);
            --found->list.count;
        }
        IntListNodeW25* node = sub_1405F1FA0(&found->list);
        if (node) node->value = elemVal;
        IntListNodeW25* tail = found->list.tail;
        node->prev = tail->prev;
        node->next = tail;
        tail->prev = node;
        node->prev->next = node;
        ++found->list.count;
        return node;
    }

    IntListHeadW25 tmpList{};
    auto* sentinel = reinterpret_cast<IntListNodeW25*>(&tmpList);
    tmpList.head = sentinel;
    tmpList.tail = sentinel;
    tmpList.count = 0;

    auto* node = static_cast<IntListNodeW25*>(
        sub_14020B0A0(24, 11, kTagListNodeInt, static_cast<i32>(fnv1a_hash_w25(kTagListNodeInt)), -6, 0));
    if (node) node->value = elemVal;
    node->prev = tmpList.head;
    node->next = sentinel;
    tmpList.head = node;
    node->prev->next = node;
    ++tmpList.count;

    u8 resScratch[40]{};
    sub_1405C2AA0(mapObj, resScratch, &keyVal, &tmpList);

    IntListNodeW25* cur = tmpList.tail;
    tmpList.head = sentinel;
    tmpList.tail = sentinel;
    tmpList.count = 0;
    while (cur != sentinel) {
        IntListNodeW25* next = cur->next;
        sub_14020B190(cur, kTagListNodeInt, 4294967290LL);
        cur = next;
    }
    return &tmpList;
}

} // namespace wow
