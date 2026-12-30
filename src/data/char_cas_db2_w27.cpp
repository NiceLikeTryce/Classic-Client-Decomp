#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

inline u32 fnv1a_hash_w27(const char* s) {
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

inline u64 murmur_mix64_w27(u64 k) {
    u64 h = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

inline bool is_cas_ws_w27(char c) {
    return c == ' ' || (static_cast<u8>(c - 9) <= 4u);
}

inline bool ascii_ieq_w27(const char* a, const char* b) {
    while (*a && *b) {
        u8 ca = static_cast<u8>(*a++);
        u8 cb = static_cast<u8>(*b++);
        if (ca >= 'A' && ca <= 'Z') ca = static_cast<u8>(ca + 32);
        if (cb >= 'A' && cb <= 'Z') cb = static_cast<u8>(cb + 32);
        if (ca != cb) return false;
    }
    return *a == *b;
}

inline u64 extract_bf_u64_w27(const void* recPtr, u32 bitOff, u8 bitWidth) {
    const u8* p = static_cast<const u8*>(recPtr) + (static_cast<u64>(bitOff) >> 3);
    u64 raw = 0;
    std::memcpy(&raw, p, sizeof(raw));
    u32 shL = 64u - static_cast<u32>(bitWidth) - (bitOff & 7u);
    u32 shR = 64u - static_cast<u32>(bitWidth);
    return (raw << shL) >> shR;
}

inline i32 extract_bf_i32_w27(const void* recPtr, u32 bitOff, u32 bitWidth) {
    u64 v = extract_bf_u64_w27(recPtr, bitOff, static_cast<u8>(bitWidth));
    u32 signBit = 1u << (bitWidth - 1u);
    return static_cast<i32>((static_cast<u32>(v) ^ signBit) - signBit);
}

// --- CharCustomizationResolveDependentChoice (0x1405D82B0) ---
struct IntListNodeW27 {
    IntListNodeW27* prev;           // +0x00
    IntListNodeW27* next;           // +0x08
    u32 choiceId;                   // +0x10 (16)
    u32 pad14;                      // +0x14
};
static_assert(sizeof(IntListNodeW27) == 24, "IntListNodeW27 size");

struct IntListHeadW27 {
    IntListNodeW27* head;           // +0x00
    IntListNodeW27* tail;           // +0x08
    u64 count;                      // +0x10
};

struct DepChoiceHashNodeW27 {
    DepChoiceHashNodeW27* next;     // +0x00
    i32 key;                        // +0x08
    i32 pad0C;                      // +0x0C
    IntListHeadW27 list;            // +0x10..+0x27
};

struct OptDefaultHashNodeW27 {
    OptDefaultHashNodeW27* next;    // +0x00
    i32 optionId;                   // +0x08
    u32 defaultChoiceId;            // +0x0C
};

struct DepChoiceTableW27 {
    u64 depBucketCount;             // +0x00
    DepChoiceHashNodeW27** depBuckets; // +0x08
    u64 depSize;                    // +0x10
    u64 pad18;                      // +0x18
    u64 defBucketCount;             // +0x20 (a1[4])
    OptDefaultHashNodeW27** defBuckets; // +0x28 (a1[5])
};

struct IntRbNodeW27 {
    IntRbNodeW27* parent;           // +0x00
    IntRbNodeW27* left;             // +0x08
    IntRbNodeW27* right;            // +0x10
    u8 isBlack;                     // +0x18
    u8 pad19[7];                    // +0x19..+0x1F
    i32 value;                      // +0x20 (32)
    i32 pad24;                      // +0x24
};
static_assert(sizeof(IntRbNodeW27) == 40, "IntRbNodeW27 size");

struct IntRbTreeW27 {
    IntRbNodeW27* root;             // +0x00
    IntRbNodeW27* leftmost;         // +0x08
    IntRbNodeW27* rightmost;        // +0x10
    u8 isSentinel;                  // +0x18
    u8 pad19[7];                    // +0x19..+0x1F
    u64 count;                      // +0x20
};

struct DepResolveOutW27 {
    u32 optionId;                   // +0x00
    u32 choiceId;                   // +0x04
    u8 found;                       // +0x08
};

struct ChoiceCopyBufW27 {
    u8 pad00[40];                   // +0x00..+0x27
    void* choicesPtr;               // +0x28 (v61)
    u64 choicesLen;                 // +0x30
    std::int64_t choicesCap;        // +0x38 (v62)
};

// --- CharModelPreloadPlayerModels (0x1405E2A20) ---
struct CVarObjW27 {
    u8 pad00[92];                   // +0x00..+0x5B
    i32 intValue;                   // +0x5C (92)
};

struct Db2ModelFieldDescW27 {
    u32 pad00[2];                   // +0x00..+0x07
    u32 storageType;                // +0x08
    u32 bitOffsetOrDef;             // +0x0C (12)
    u32 bitWidth;                   // +0x10 (16)
};

struct Db2ModelCommonEntryW27 {
    i32 key;
    u32 value;
};

struct Db2ModelCommonSlotW27 {
    u64 bucketCount;                // +0x00
    Db2ModelCommonEntryW27* entries;// +0x08
    u64 pad10;                      // +0x10
    u64 hasTombstones;              // +0x18
};

struct Db2ModelMetaW27 {
    u8 pad00[32];                   // +0x00..+0x1F
    u32* fieldOffsets;              // +0x20 (32)
};

struct Db2ModelStorageW27 {
    u64 pad00;                      // +0x00
    std::int64_t baseAddr;          // +0x08
    u8 pad10[32];                   // +0x10..+0x2F
    u32 stride;                     // +0x30 (48)
    u8 pad34[12];                   // +0x34..+0x3F
    u32 count;                      // +0x40 (64)
};

struct Db2ModelDbObjW27 {
    u64 pad00;                      // +0x00
    Db2ModelMetaW27* meta;          // +0x08
    Db2ModelFieldDescW27* fieldDesc;// +0x10
    u64 pad18[2];                   // +0x18..+0x27
    u32** paletteArr;               // +0x28 (40)
    u64 pad30[5];                   // +0x30..+0x57
    Db2ModelCommonSlotW27* common;  // +0x58 (88)
    u8 pad60[224];                  // +0x60..+0x13F
    Db2ModelStorageW27* storage;    // +0x140 (320)
};
static_assert(offsetof(Db2ModelDbObjW27, common) == 88, "Db2ModelDbObjW27::common");
static_assert(offsetof(Db2ModelDbObjW27, storage) == 320, "Db2ModelDbObjW27::storage");

// --- FilePathCacheScanDirectoryEntry (0x1405BCD70) ---
struct DirEntryInfoW27 {
    u32 pad00;                      // +0x00
    u8 attribFlags;                 // +0x04
    u8 pad05[3];                    // +0x05..+0x07
    char fileName[264];             // +0x08..+0x10F
    char* fullDirPath;              // +0x110 (272)
};
static_assert(offsetof(DirEntryInfoW27, fullDirPath) == 272, "DirEntryInfoW27::fullDirPath");

struct DirScanCtxW27 {
    const char* curPrefix;          // +0x00
    void* cacheObj;                 // +0x08
};

// --- Db2ForeignKeyLookupRange (0x14087B960) ---
struct Db2FkHashSlotW27 {
    i32 key;
    i32 startIdx;
};
static_assert(sizeof(Db2FkHashSlotW27) == 8, "Db2FkHashSlotW27 size");

struct Db2FkCompactEntryW27 {
    u16 relKey;
    u8 recIdx;
    u8 pad03;
};
static_assert(sizeof(Db2FkCompactEntryW27) == 4, "Db2FkCompactEntryW27 size");

struct Db2FkSortedEntryW27 {
    u32 key;
    u32 pad04;
    u64 recVal;
};
static_assert(sizeof(Db2FkSortedEntryW27) == 16, "Db2FkSortedEntryW27 size");

struct Db2FkIndexObjW27 {
    u8 pad00[12];                   // +0x00..+0x0B
    u32 recStride;                  // +0x0C (12)
    i32 minKey;                     // +0x10 (16)
    u32 maxKey;                     // +0x14 (20)
    u64 recBaseAddr;                // +0x18 (24)
    void* sortPred;                 // +0x20 (32)
    u8 returnIndexMode;             // +0x28 (40)
    u8 pad29[15];                   // +0x29..+0x37
    Db2FkCompactEntryW27* compactArr; // +0x38 (56)
    u64 compactCount;               // +0x40 (64)
    u64 pad48;                      // +0x48
    Db2FkSortedEntryW27* sortedArr; // +0x50 (80)
    u64 sortedCount;                // +0x58 (88)
    u64 pad60;                      // +0x60
    u64 hashBucketCount;            // +0x68 (104)
    Db2FkHashSlotW27* hashSlots;    // +0x70 (112)
    u64 pad78;                      // +0x78
    u64 hashTombstones;             // +0x80 (128)
};
static_assert(offsetof(Db2FkIndexObjW27, compactArr) == 56, "Db2FkIndexObjW27::compactArr");
static_assert(offsetof(Db2FkIndexObjW27, sortedArr) == 80, "Db2FkIndexObjW27::sortedArr");
static_assert(offsetof(Db2FkIndexObjW27, hashBucketCount) == 104, "Db2FkIndexObjW27::hashBucketCount");

// --- TactEncodingFilterBlocksInRange (0x1405B4EA0) ---
struct TactEncBlock16W27 {
    u32 blockSize;
    u32 blockCount;
    u64 extra;
};
static_assert(sizeof(TactEncBlock16W27) == 16, "TactEncBlock16W27 size");

struct TactEncBlockVecW27 {
    TactEncBlock16W27* data;        // +0x00
    u64 count;                      // +0x08
    std::int64_t capFlags;          // +0x10
};

// --- CasVerifyFileDataIdResident (0x1405ABD30) ---
struct CasTactKey24W27 {
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(CasTactKey24W27) == 24, "CasTactKey24W27 size");

// --- TelemetryDispatchPendingCallback (0x140368A30) ---
struct TelemCbSlotSetW27 {
    u64 fnA[5];                     // +0x00..+0x27 (40B)
    u64 fnB[5];                     // +0x28..+0x4F (40B)
    u64 fnC[5];                     // +0x50..+0x77 (40B)
    u64 fnD[5];                     // +0x78..+0x9F (40B)
};
static_assert(sizeof(TelemCbSlotSetW27) == 160, "TelemCbSlotSetW27 size");

struct TelemCbHashNodeW27 {
    TelemCbHashNodeW27* next;       // +0x00
    u32 id;                         // +0x08
    u32 pad0C;                      // +0x0C
    TelemCbSlotSetW27 slots;        // +0x10
};

struct TelemCbTableW27 {
    u64 pad00[2];                   // +0x00..+0x0F
    u64 bucketCount;                // +0x10 (16)
    TelemCbHashNodeW27** buckets;   // +0x18 (24)
};

// --- FilePathCacheWriteOverrideReport (0x1405BEA00) ---
struct FilePathEntryW27 {
    char path[260];
    i32 fileDataId;
};

struct FilePathIdHashNodeW27 {
    FilePathIdHashNodeW27* next;
    u64 key;
    FilePathEntryW27* entry;
};

struct FilePathCacheMapW27 {
    u8 pad00[296];                  // +0x00..+0x127
    u64 bucketCount;                // +0x128 (296)
    FilePathIdHashNodeW27** buckets;// +0x130 (304)
};
static_assert(offsetof(FilePathCacheMapW27, bucketCount) == 296, "FilePathCacheMapW27::bucketCount");

extern "C" {
void* sub_14020B0A0(i32 size, i32 align, const char* tag, i32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, std::int64_t line);
void* sub_14020A0E0(i32 size, i32 align, const char* file, i32 hash, i32 line);
void sub_14020A400(void* ptr);
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* msg);
void sub_1404FFA10(void* dst, i32 val, u64 len);

void cfg2_1405f6420(void* dst, const void* src);
void sub_1405F2100(void* tree, void* node);
std::int64_t sub_1408638B0(void* db, u32 id, std::int64_t a3, void* scratch);
u32 db2_get_m2u32_1405c9970(std::int64_t recPlus4);
u32 sub_1405FF7E0(void* choices, u32 optionId);
void sub_1406016D0(void* choices, u32 optionId, u32 choiceId);
u8 sub_1406005F0(void* choices, u32 targetChoiceId, u32 mask, std::int64_t unused);
IntRbNodeW27* sub_1403818C0(IntRbNodeW27* node);
void sub_14036E720(void* tree, void* node);
IntListNodeW27* sub_1405F1FA0(void* listHead);

CVarObjW27* kbr_1406cdb60(const char* name);
i32* sub_1408824F0(void* dbStorage, void* scratch);
void sub_1405E43F0(void* arr, u32 newCap, const char* tag, void* caller);
void sub_1405E2870(u32 raceId, u8 sexId, i32 priority);
Db2ModelDbObjW27* sub_140721540();
i32 db2_get_bitfield_64(void* db, std::int64_t recPtr);
u32 sub_1405AB200(u32 fileId, std::int64_t a2, std::int64_t a3);
std::int64_t sub_1411141A0(u32 fileId, std::int64_t a2, u8 priority);

std::int16_t sub_1405CE910(void* compObj, i32 slotKind, u32 itemDisplayId, std::int64_t db2Row, i32 subSlot);
std::int16_t sub_1405E5930(void* compObj, std::int8_t invType);
std::int16_t sub_1405D0E40(void* compObj, u32 itemDisplayId, i32 handKind);

void sub_1405BD0B0(const char* prefix, void* subCtx);
bool sub_14020C9B0(const char* haystack, const char* needle);
const char* sub_1401FF120(const char* fileName);
void cfgn3_140884130(void* vec, u64 newCap, std::int64_t unused);
void sub_14085C700(u64* beg, u64* end, std::int64_t count, void* pred);
void sub_1405B6F60(void* vec, u64 newCap);
std::int64_t sub_1405BD7C0(void* mgr, u32 fileDataId);
std::int64_t sub_1411CBE00(void* stream, const char* data, u64 len, void* written);
u32 sub_1402006E0(void* buf, const char* fmt, ...);
u32 db2_w5_cu32_1405cc900(std::int64_t recPlus24);
u32 sub_1405C49F0(const void* itemRec, i32 kind);
void sub_1405E9760(void* compObj, u32 dirtyBit);
void sub_140367710(void* dstSlots, const void* srcSlots);
void sub_1403697B0(void* tableObj, void* outIter, void* eraseIter);

extern u8 qword_142CCCF70[];
extern u8 qword_142CD0D70[];
extern u8 qword_142CCE4C0[];
extern void* qword_142CC96E0;
extern void* qword_142CCD2A0;
extern u32 dword_142CCD304;
extern u32 dword_142CBE890;
extern std::int64_t* qword_142CBE898;
extern u32 dword_142CBE8A0;
extern u32 dword_142CBE8A8;
extern void* qword_142CBD0C8;
extern void** qword_142CBD0D0;
extern u32 TlsIndex;
extern const char Buf[];
extern const char unk_1425EA924[];
extern const std::int8_t unk_1426E9A20[];
}

static const char kTagIntRbW27[] = ".?AU?$rb_node@H@blz@@";
static const char kTagChoiceW27[] = ".?AUChrCustomizationOptionChoice@@";
static const char kTagListIntW27[] = ".?AU?$list_node@H@blz@@";
static const char kTagM2GrowArrW27[] = ".?AV?$TSGrowableArray@PEAVCM2Shared@@$07@@";
static const char kSrcCasCppW27[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";
static const char kTagTactBlockW27[] = ".?AUBlock@TactEncoding@@";

inline void destroy_fn_w27(u64* fnSlot) {
    u64 w = fnSlot[0];
    void* obj = (w & 1u) ? reinterpret_cast<void*>(static_cast<std::uintptr_t>(w & ~1uLL)) : static_cast<void*>(fnSlot);
    if (obj) {
        auto* vtbl = *static_cast<void***>(obj);
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 0);
        if (w & 1u) sub_14020B190(obj, nullptr, 4294967290LL);
        fnSlot[0] = 1;
    }
}

inline void* resolve_fn_w27(u64* fnSlot) {
    u64 w = fnSlot[0];
    if (w & 1u) return reinterpret_cast<void*>(static_cast<std::uintptr_t>(w & ~1uLL));
    return static_cast<void*>(fnSlot);
}

inline void free_int_rb_w27(IntRbTreeW27& tree) {
    IntRbNodeW27* cur = tree.root;
    while (cur) {
        sub_1405F2100(&tree, cur->left);
        IntRbNodeW27* next = cur->right;
        sub_14020B190(cur, kTagIntRbW27, 4294967290LL);
        cur = next;
    }
}

} // namespace

// 0x1405D82B0 (1479B) - CharCustomizationResolveDependentChoice
void* CharCustomizationResolveDependentChoice(
    u64* tableObj,
    void* outResult,
    i32 optionKey,
    u32 targetChoiceId,
    const void* baseChoices,
    u32 validateMask) {
    auto* tbl = reinterpret_cast<DepChoiceTableW27*>(tableObj);
    auto* out = static_cast<DepResolveOutW27*>(outResult);
    if (!tbl->depBuckets) {
        out->found = 0;
        return outResult;
    }

    u64 depIdx = (tbl->depBucketCount - 1u) & murmur_mix64_w27(static_cast<u64>(static_cast<std::int64_t>(optionKey)));
    DepChoiceHashNodeW27* depNode = tbl->depBuckets[depIdx];
    while (depNode && depNode->key != optionKey) depNode = depNode->next;
    if (!depNode) {
        out->found = 0;
        return outResult;
    }

    ChoiceCopyBufW27 working{};
    cfg2_1405f6420(&working, baseChoices);

    IntRbTreeW27 visited{};
    auto* visSentinel = reinterpret_cast<IntRbNodeW27*>(&visited);
    visited.leftmost = visSentinel;
    visited.rightmost = visSentinel;

    auto* listEnd = reinterpret_cast<IntListNodeW27*>(&depNode->list);
    IntListNodeW27* cur = depNode->list.tail;
    bool resolved = false;

    while (cur != listEnd) {
        u32 candChoice = cur->choiceId;
        u8 scratch[8]{};
        std::int64_t choiceRec = sub_1408638B0(qword_142CCCF70, candChoice, 0, scratch);
        if (!choiceRec) break;

        i32 optId = static_cast<i32>(db2_get_m2u32_1405c9970(choiceRec + 4));
        u32 origChoice = sub_1405FF7E0(&working, static_cast<u32>(optId));

        IntRbNodeW27* lb = visSentinel;
        for (IntRbNodeW27* n = visited.root; n;) {
            if (n->value < optId) {
                n = n->right;
            } else {
                lb = n;
                n = n->left;
            }
        }
        if (lb == visSentinel || optId < lb->value) {
            if (tbl->defBuckets) {
                u64 defIdx = (tbl->defBucketCount - 1u) & murmur_mix64_w27(static_cast<u64>(static_cast<std::int64_t>(optId)));
                OptDefaultHashNodeW27* defNode = tbl->defBuckets[defIdx];
                while (defNode && defNode->optionId != optId) defNode = defNode->next;
                if (defNode) {
                    sub_1406016D0(&working, static_cast<u32>(defNode->optionId), defNode->defaultChoiceId);
                    if (sub_1406005F0(&working, targetChoiceId, validateMask, 0)) {
                        out->optionId = static_cast<u32>(defNode->optionId);
                        out->choiceId = defNode->defaultChoiceId;
                        out->found = 1;
                        resolved = true;
                        break;
                    }
                    sub_1406016D0(&working, static_cast<u32>(optId), origChoice);
                }
            }

            auto* rb = static_cast<IntRbNodeW27*>(
                sub_14020B0A0(40, 11, kTagIntRbW27, static_cast<i32>(fnv1a_hash_w27(kTagIntRbW27)), -6, 0));
            if (rb) rb->value = optId;
            IntRbNodeW27* p = visSentinel;
            IntRbNodeW27* s = visited.root;
            bool wentLeft = true;
            while (s) {
                p = s;
                wentLeft = optId < s->value;
                s = wentLeft ? s->left : s->right;
            }
            IntRbNodeW27** slot = nullptr;
            if (wentLeft) {
                if (p == visited.leftmost || sub_1403818C0(p)->value < optId) slot = &p->left;
            } else if (optId > p->value) {
                slot = &p->right;
            }
            if (slot) {
                ++visited.count;
                rb->parent = p;
                rb->left = nullptr;
                rb->right = nullptr;
                rb->isBlack = 0;
                if (p == visSentinel) {
                    visited.root = rb;
                    visited.leftmost = rb;
                    visited.rightmost = rb;
                } else {
                    *slot = rb;
                    if (p == visited.leftmost && slot == &p->left) visited.leftmost = rb;
                    if (p == visited.rightmost && slot == &p->right) visited.rightmost = rb;
                }
                sub_14036E720(&visited, rb);
            } else {
                sub_14020B190(rb, kTagIntRbW27, 4294967290LL);
            }
        }

        sub_1406016D0(&working, static_cast<u32>(optId), candChoice);
        if (sub_1406005F0(&working, targetChoiceId, validateMask, 0)) {
            if (cur != depNode->list.tail) {
                cur->prev->next = cur->next;
                cur->next->prev = cur->prev;
                sub_14020B190(cur, kTagListIntW27, 4294967290LL);
                --depNode->list.count;
                IntListNodeW27* fresh = sub_1405F1FA0(&depNode->list);
                if (fresh) fresh->choiceId = candChoice;
                IntListNodeW27* tail = depNode->list.tail;
                fresh->prev = tail->prev;
                fresh->next = tail;
                tail->prev = fresh;
                fresh->prev->next = fresh;
                ++depNode->list.count;
            }
            out->optionId = static_cast<u32>(optId);
            out->choiceId = candChoice;
            out->found = 1;
            resolved = true;
            break;
        }
        sub_1406016D0(&working, static_cast<u32>(optId), origChoice);
        cur = cur->next;
    }

    if (!resolved) out->found = 0;
    free_int_rb_w27(visited);
    if (working.choicesCap >= 0) {
        sub_14020B190(working.choicesPtr, kTagChoiceW27, 4294967290LL);
    }
    return outResult;
}

// 0x1405E2A20 (1301B) - CharModelPreloadPlayerModels
std::int64_t CharModelPreloadPlayerModels() {
    CVarObjW27* cvar = kbr_1406cdb60("preloadPlayerModels");
    if (!cvar || !cvar->intValue || !qword_142CC96E0) {
        return reinterpret_cast<std::int64_t>(cvar);
    }

    using GetRecFn = std::int64_t (*)(void*, i32*);
    using GetIdFn = u32 (*)(void*, i32*);
    using NextFn = std::int64_t (*)(void*, i32*);

    auto* raceVtbl = *static_cast<void***>(qword_142CC96E0);
    auto raceGetRec = reinterpret_cast<GetRecFn>(raceVtbl[11]);
    auto raceGetId = reinterpret_cast<GetIdFn>(raceVtbl[12]);
    auto raceNext = reinterpret_cast<NextFn>(raceVtbl[10]);

    i32 playableCount = 0;
    u8 scratch[8]{};
    i32 iter = *sub_1408824F0(qword_142CC96E0, scratch);
    while (iter != -2) {
        const auto* recBytes = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(raceGetRec(qword_142CC96E0, &iter)));
        if ((recBytes[60] & 1u) == 0) ++playableCount;
        raceNext(qword_142CC96E0, &iter);
    }
    if (!playableCount) return 0;

    u32 neededCap = dword_142CBE890 + dword_142CCD304 + static_cast<u32>(2 * playableCount);
    if (neededCap > dword_142CBE8A0) {
        sub_1405E43F0(&dword_142CBE890, neededCap, kTagM2GrowArrW27, nullptr);
    }

    if (qword_142CC96E0) {
        iter = *sub_1408824F0(qword_142CC96E0, scratch);
        while (iter != -2) {
            const auto* recBytes = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(raceGetRec(qword_142CC96E0, &iter)));
            if ((recBytes[60] & 1u) == 0) {
                sub_1405E2870(raceGetId(qword_142CC96E0, &iter), 0, 3);
                sub_1405E2870(raceGetId(qword_142CC96E0, &iter), 1, 3);
            }
            raceNext(qword_142CC96E0, &iter);
        }
    }

    if (qword_142CCD2A0) {
        auto* mdlVtbl = *static_cast<void***>(qword_142CCD2A0);
        auto mdlGetRec = reinterpret_cast<GetRecFn>(mdlVtbl[11]);
        auto mdlNext = reinterpret_cast<NextFn>(mdlVtbl[10]);

        iter = *sub_1408824F0(qword_142CCD2A0, scratch);
        while (iter != -2) {
            std::int64_t recPtr = mdlGetRec(qword_142CCD2A0, &iter);
            Db2ModelDbObjW27* db = sub_140721540();
            Db2ModelStorageW27* st = db->storage;
            u32 fileId = 0;
            if (st && static_cast<u64>(recPtr - st->baseAddr) < static_cast<u64>(st->stride) * static_cast<u64>(st->count)) {
                Db2ModelFieldDescW27* fd = db->fieldDesc;
                switch (fd->storageType) {
                    case 1:
                        fileId = static_cast<u32>(extract_bf_u64_w27(
                            reinterpret_cast<const void*>(static_cast<std::uintptr_t>(recPtr)),
                            fd->bitOffsetOrDef, static_cast<u8>(fd->bitWidth)));
                        break;
                    case 2: {
                        i32 key = db2_get_bitfield_64(db, recPtr);
                        Db2ModelCommonSlotW27* cm = db->common;
                        u64 bcnt = cm->bucketCount;
                        u64 slot = (bcnt - 1u) & murmur_mix64_w27(static_cast<u64>(static_cast<std::int64_t>(key)));
                        u64 probe = 0;
                        Db2ModelCommonEntryW27* found = &cm->entries[bcnt];
                        i32 curK = cm->entries[slot].key;
                        if (curK != -2) {
                            while ((cm->hasTombstones && curK == -3) || curK != key) {
                                slot = (bcnt - 1u) & (++probe + slot);
                                curK = cm->entries[slot].key;
                                if (curK == -2) break;
                            }
                            if (curK == key) found = &cm->entries[slot];
                        }
                        fileId = (found == &cm->entries[bcnt]) ? fd->bitOffsetOrDef : found->value;
                        break;
                    }
                    case 3: {
                        u32 pIdx = static_cast<u32>(extract_bf_u64_w27(
                            reinterpret_cast<const void*>(static_cast<std::uintptr_t>(recPtr)),
                            fd->bitOffsetOrDef, static_cast<u8>(fd->bitWidth)));
                        fileId = db->paletteArr[0][pIdx];
                        break;
                    }
                    case 5:
                        fileId = static_cast<u32>(extract_bf_i32_w27(
                            reinterpret_cast<const void*>(static_cast<std::uintptr_t>(recPtr)),
                            fd->bitOffsetOrDef, fd->bitWidth));
                        break;
                    default:
                        fileId = 0;
                        break;
                }
            } else {
                const u8* p = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(recPtr)) + db->meta->fieldOffsets[0];
                std::memcpy(&fileId, p, sizeof(fileId));
            }

            if (sub_1405AB200(fileId, 0, 0) == 2u) {
                std::int64_t m2Shared = sub_1411141A0(fileId, 0, 3);
                u32 newCount = dword_142CBE890 + 1u;
                if (newCount > dword_142CBE8A0) {
                    u32 chunk = dword_142CBE8A8;
                    if (!chunk) {
                        if (newCount >= 32u) {
                            dword_142CBE8A8 = 32u;
                            chunk = 32u;
                        } else {
                            u32 p2 = newCount;
                            for (u32 j = newCount & dword_142CBE890; j; j &= j - 1u) p2 = j;
                            chunk = p2 ? p2 : 1u;
                        }
                    }
                    if (newCount % chunk) newCount += chunk - (newCount % chunk);
                    std::int64_t* oldArr = qword_142CBE898;
                    qword_142CBE898 = nullptr;
                    dword_142CBE8A0 = newCount;
                    if (newCount) {
                        qword_142CBE898 = static_cast<std::int64_t*>(sub_14020B0A0(static_cast<i32>(8u * newCount), 8, nullptr, 0, -7, 0));
                    }
                    if (oldArr) {
                        u32 copyN = (newCount < dword_142CBE890) ? newCount : dword_142CBE890;
                        for (u32 c = 0; c < copyN; ++c) qword_142CBE898[c] = oldArr[c];
                        sub_14020B190(oldArr, kTagM2GrowArrW27, 4294967294LL);
                    }
                }
                qword_142CBE898[dword_142CBE890++] = m2Shared;
            }
            mdlNext(qword_142CCD2A0, &iter);
        }
    }
    return 0;
}

// 0x1405CFA70 (1000B) - CharComponentDispatchDb2Slot
void CharComponentDispatchDb2Slot(void* compObj, u32 slotIdx, u32 itemDisplayId, i32 subSlot) {
    if (slotIdx > 18u) return;
    i32 mappedSlot = -1;
    bool allowFallback = false;
    switch (slotIdx) {
        case 0: mappedSlot = 0; break;
        case 2: mappedSlot = 1; allowFallback = true; break;
        case 3: mappedSlot = 2; break;
        case 4: mappedSlot = 3; break;
        case 5: mappedSlot = 4; break;
        case 6: mappedSlot = 5; break;
        case 7: mappedSlot = 6; break;
        case 8: mappedSlot = 7; break;
        case 9: mappedSlot = 8; break;
        case 14: mappedSlot = 10; break;
        case 18: mappedSlot = 9; break;
        default: return;
    }
    const u8* compBytes = static_cast<const u8*>(compObj);
    i32 overrideVal = 0;
    std::memcpy(&overrideVal, compBytes + 36, sizeof(overrideVal));
    if (!itemDisplayId && (!allowFallback || overrideVal == -1)) return;

    u8 scratch[8]{};
    std::int64_t row = sub_1408638B0(qword_142CD0D70, itemDisplayId, 0, scratch);
    if (row || (allowFallback && overrideVal != -1)) {
        sub_1405CE910(compObj, mappedSlot, itemDisplayId, row, subSlot);
    }
}

// 0x1405B7400 (922B) - CasParseKeyValueArgList
bool CasParseKeyValueArgList(char* inputStr, char** outKey, char*** outArgs, u64* outArgCount) {
    char* p = inputStr;
    while (is_cas_ws_w27(*p)) ++p;
    *outKey = p;
    while (*p && !is_cas_ws_w27(*p) && *p != ':') ++p;
    char* keyEnd = p;
    while (is_cas_ws_w27(*p)) ++p;
    if (!*p) return true;
    if (*p != ':') return false;

    *keyEnd = '\0';
    do { ++p; } while (is_cas_ws_w27(*p));

    if (*p != '{') {
        *outArgCount = 1;
        auto** arr = static_cast<char**>(
            sub_14020A0E0(8, 9, kSrcCasCppW27, static_cast<i32>(fnv1a_hash_w27(kSrcCasCppW27)), 1548));
        if (*outArgs) sub_14020A400(*outArgs);
        *outArgs = arr;
        arr[0] = p;
        char* end = p + std::strlen(p);
        while (end > p && is_cas_ws_w27(*(end - 1))) --end;
        *end = '\0';
    } else {
        do { ++p; } while (is_cas_ws_w27(*p));
        char* bodyStart = p;
        *outArgCount = 1;
        i32 depth = 1;
        for (char* scan = p; *scan; ++scan) {
            if (!is_cas_ws_w27(*scan)) {
                if (depth == 0) return false;
                if (*scan == '{') ++depth;
                else if (*scan == '}') --depth;
                else if (*scan == ',' && depth == 1) ++(*outArgCount);
            }
        }
        if (depth != 0) return false;

        auto** arr = static_cast<char**>(
            sub_14020A0E0(static_cast<i32>(8u * (*outArgCount)), 9, kSrcCasCppW27, static_cast<i32>(fnv1a_hash_w27(kSrcCasCppW27)), 1491));
        if (*outArgs) sub_14020A400(*outArgs);
        *outArgs = arr;
        arr[0] = bodyStart;

        u64 argIdx = 0;
        i32 curDepth = 1;
        for (char* cur = bodyStart; *cur; ++cur) {
            if (!is_cas_ws_w27(*cur)) {
                if (curDepth == 0) return false;
                if (*cur == '{') {
                    ++curDepth;
                } else if (*cur == '}') {
                    if (--curDepth == 0) {
                        char* trim = cur;
                        while (trim > arr[argIdx] && is_cas_ws_w27(*(trim - 1))) --trim;
                        *trim = '\0';
                    }
                } else if (*cur == ',' && curDepth == 1) {
                    char* trim = cur;
                    while (trim > arr[argIdx] && is_cas_ws_w27(*(trim - 1))) --trim;
                    *trim = '\0';
                    ++argIdx;
                    while (cur[1] && is_cas_ws_w27(cur[1])) ++cur;
                    arr[argIdx] = cur + 1;
                }
            }
        }
        if (argIdx + 1u != *outArgCount) {
            sub_1402044D0(-2062548858, 0, 0, "argIndex + 1 == numArgs");
        }
    }

    if (*outArgCount == 1 && (*outArgs)[0][0] == '\0') {
        *outArgCount = 0;
        if (*outArgs) {
            sub_14020A400(*outArgs);
            *outArgs = nullptr;
        }
    }
    return true;
}

// 0x1405BCD70 (821B) - FilePathCacheScanDirectoryEntry
bool FilePathCacheScanDirectoryEntry(const void* dirEntry, const void* scanCtx) {
    auto* entry = static_cast<const DirEntryInfoW27*>(dirEntry);
    auto* ctx = static_cast<const DirScanCtxW27*>(scanCtx);
    const char* name = entry->fileName;

    if (entry->attribFlags & 0x10u) {
        if (name[0] != '.') {
            const void* subCtx[2] = {name, ctx->cacheObj};
            sub_1405BD0B0(ctx->curPrefix, const_cast<void**>(subCtx));
        }
        return false;
    }

    bool shouldRegister = false;
    if (ascii_ieq_w27(name, "addons.txt") && sub_14020C9B0(entry->fullDirPath, "wtf")) {
        shouldRegister = true;
    } else {
        static const char* kIgnoredExts[32] = {
            Buf, "bak", "bat", "bin", "cfg", "dat", "db", "dbs",
            "dll", "dmp", "dylib", "exp", "exe", "idx", "ilk", "index",
            "ini", "lib", "log", "md5", "metagen", "old", "pak", "pdb",
            "pl", "pm", "py", "sh", "signed", "tmp", "wdb", "zip"
        };
        const char* ext = sub_1401FF120(name);
        shouldRegister = true;
        for (u32 i = 0; i < 32u; ++i) {
            if (ascii_ieq_w27(ext, kIgnoredExts[i])) {
                shouldRegister = false;
                break;
            }
        }
    }

    if (shouldRegister) {
        char combined[260];
        sub_1404FFA10(combined, 0, sizeof(combined));
        u64 pos = 0;
        for (const char* s = ctx->curPrefix; *s && pos < 259; ++s) combined[pos++] = *s;
        for (const char* s = name; *s && pos < 259; ++s) combined[pos++] = *s;
        combined[pos] = '\0';

        const char* rootDir = static_cast<const char*>(ctx->cacheObj);
        u64 rootLen = std::strlen(rootDir);
        char* relPtr = combined + rootLen;
        if (rootLen && rootDir[rootLen - 1] != '\\' && rootDir[rootLen - 1] != '/') {
            ++relPtr;
        }
        FilePathCacheRegisterOrLookup(ctx->cacheObj, 0, relPtr, reinterpret_cast<std::int64_t>(ctx->cacheObj), 1);
    }
    return false;
}

// 0x14087B960 (810B) - Db2ForeignKeyLookupRange
u64* Db2ForeignKeyLookupRange(const void* fkIndexObj, u64* outResult, i32 foreignKey) {
    auto* idx = static_cast<const Db2FkIndexObjW27*>(fkIndexObj);
    outResult[0] = ~0uLL;
    outResult[1] = reinterpret_cast<u64>(outResult + 4);
    outResult[2] = 0;
    outResult[3] = 0x8000000000000400uLL;

    auto pushVal = [&](u64 val) {
        u64 cap = outResult[3] & 0x7FFFFFFFFFFFFFFFuLL;
        if (outResult[2] == cap) {
            cfgn3_140884130(outResult + 1, cap + 1u, 0);
        }
        auto* arr = reinterpret_cast<u64*>(static_cast<std::uintptr_t>(outResult[1]));
        arr[outResult[2]++] = val;
    };

    if (foreignKey >= idx->minKey && static_cast<u32>(foreignKey) <= idx->maxKey) {
        u16 relKey = static_cast<u16>((idx->minKey > 0) ? (foreignKey - idx->minKey) : foreignKey);
        u64 bcnt = idx->hashBucketCount;
        u64 mask = bcnt - 1u;
        u64 slot = mask & murmur_mix64_w27(static_cast<u64>(relKey));
        u64 probe = 0;
        const Db2FkHashSlotW27* found = &idx->hashSlots[bcnt];
        i32 curK = idx->hashSlots[slot].key;
        if (curK != -2147483647) {
            while ((idx->hashTombstones && static_cast<u32>(curK) == 0x80000000u) || curK != static_cast<i32>(relKey)) {
                slot = mask & (++probe + slot);
                curK = idx->hashSlots[slot].key;
                if (curK == -2147483647) break;
            }
            if (curK == static_cast<i32>(relKey)) found = &idx->hashSlots[slot];
        }
        if (found != &idx->hashSlots[bcnt]) {
            for (u64 i = static_cast<u64>(static_cast<std::int64_t>(found->startIdx)); i < idx->compactCount; ++i) {
                const Db2FkCompactEntryW27& ce = idx->compactArr[i];
                if (ce.relKey != relKey) break;
                if (ce.recIdx != 0xFEu) {
                    u64 val = idx->returnIndexMode
                        ? static_cast<u64>(ce.recIdx)
                        : (idx->recBaseAddr + static_cast<u64>(idx->recStride) * ce.recIdx);
                    pushVal(val);
                }
            }
        }
    }

    const Db2FkSortedEntryW27* lo = idx->sortedArr;
    const Db2FkSortedEntryW27* hi = lo + idx->sortedCount;
    while (lo != hi) {
        const Db2FkSortedEntryW27* mid = lo + ((hi - lo) / 2);
        if (mid->key >= static_cast<u32>(foreignKey)) hi = mid;
        else lo = mid + 1;
    }
    const Db2FkSortedEntryW27* end = idx->sortedArr + idx->sortedCount;
    while (lo != end && lo->key == static_cast<u32>(foreignKey)) {
        pushVal(lo->recVal);
        ++lo;
    }

    if (idx->sortPred) {
        auto* beg = reinterpret_cast<u64*>(static_cast<std::uintptr_t>(outResult[1]));
        sub_14085C700(beg, beg + outResult[2], static_cast<std::int64_t>(outResult[2]), idx->sortPred);
    }
    if (outResult[2]) {
        u64 header = (static_cast<u64>(static_cast<u32>(foreignKey)) << 32);
        outResult[0] = header;
    }
    return outResult;
}

// 0x1405CFE60 (748B) - CharComponentEquipInventoryItem
std::int16_t CharComponentEquipInventoryItem(void* compObj, std::int8_t invType, u32 itemDisplayId) {
    std::int16_t res = sub_1405E5930(compObj, invType);
    if (static_cast<i32>(itemDisplayId) <= 0) return res;

    i32 slotKind = -1;
    bool allowFallback = false;
    switch (invType) {
        case 1: slotKind = 0; break;
        case 3: slotKind = 1; allowFallback = true; break;
        case 4: slotKind = 2; break;
        case 5:
        case 20: slotKind = 3; break;
        case 6: slotKind = 4; break;
        case 7: slotKind = 5; break;
        case 8: slotKind = 6; break;
        case 9: slotKind = 7; break;
        case 10: slotKind = 8; break;
        case 13:
        case 17:
        case 21:
        case 26: return sub_1405D0E40(compObj, itemDisplayId, 0);
        case 14: return sub_1405D0E40(compObj, itemDisplayId, 2);
        case 15:
        case 22: return sub_1405D0E40(compObj, itemDisplayId, 1);
        case 16: slotKind = 10; break;
        case 19: slotKind = 9; break;
        default: return res;
    }

    u8 scratch[8]{};
    std::int64_t row = sub_1408638B0(qword_142CD0D70, itemDisplayId, 0, scratch);
    i32 overrideVal = 0;
    std::memcpy(&overrideVal, static_cast<const u8*>(compObj) + 36, sizeof(overrideVal));
    if (row || (allowFallback && overrideVal != -1)) {
        res = sub_1405CE910(compObj, slotKind, itemDisplayId, row, 0);
    }
    return res;
}

// 0x1405B4EA0 (719B) - TactEncodingFilterBlocksInRange
bool TactEncodingFilterBlocksInRange(std::int64_t* blockVec, u64 rangeStart, u32 rangeLen) {
    auto* vec = reinterpret_cast<TactEncBlockVecW27*>(blockVec);
    struct {
        TactEncBlock16W27* data;
        u64 count;
        std::int64_t capFlags;
        TactEncBlock16W27 inlineBuf[32];
    } filtered{};
    filtered.data = filtered.inlineBuf;
    filtered.capFlags = static_cast<std::int64_t>(0x8000000000000020uLL);

    u64 rangeEnd = rangeStart + rangeLen;
    u64 curOff = 0;
    for (u64 i = 0; i < vec->count; ++i) {
        const TactEncBlock16W27& blk = vec->data[i];
        u64 spanBytes = static_cast<u64>(blk.blockSize * blk.blockCount);
        u64 ovStart = (curOff >= rangeStart) ? curOff : rangeStart;
        u64 ovEnd = (curOff + spanBytes < rangeEnd) ? (curOff + spanBytes) : rangeEnd;
        if (ovStart < ovEnd) {
            u64 cap = static_cast<u64>(filtered.capFlags) & 0x7FFFFFFFFFFFFFFFuLL;
            if (filtered.count == cap) {
                sub_1405B6F60(&filtered, cap + 1u);
            }
            filtered.data[filtered.count++] = blk;
        }
        curOff += spanBytes;
    }

    if (vec->capFlags >= 0) {
        sub_14020B190(vec->data, kTagTactBlockW27, 4294967290LL);
        vec->data = nullptr;
    }
    if (filtered.capFlags < 0) {
        u64 vecCap = static_cast<u64>(vec->capFlags) & 0x7FFFFFFFFFFFFFFFuLL;
        if (filtered.count > vecCap || vec->capFlags >= 0) {
            vec->data = static_cast<TactEncBlock16W27*>(
                sub_14020B0A0(static_cast<i32>(16u * filtered.count), 11, kTagTactBlockW27,
                              static_cast<i32>(fnv1a_hash_w27(kTagTactBlockW27)), -6, 0));
            vec->capFlags = static_cast<std::int64_t>(filtered.count & 0x7FFFFFFFFFFFFFFFuLL);
        }
        for (u64 i = 0; i < filtered.count; ++i) vec->data[i] = filtered.data[i];
        vec->count = filtered.count;
    } else {
        vec->data = filtered.data;
        vec->count = filtered.count;
        vec->capFlags = filtered.capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
        filtered.data = nullptr;
        filtered.capFlags = static_cast<std::int64_t>(0x8000000000000000uLL);
    }

    if (filtered.capFlags >= 0) {
        sub_14020B190(filtered.data, kTagTactBlockW27, 4294967290LL);
    }
    return true;
}

// 0x1405ABD30 (681B) - CasVerifyFileDataIdResident
bool CasVerifyFileDataIdResident(i32 fileDataId, i32 spanFlags, std::int64_t spanOffset) {
    if (fileDataId < 0) return false;
    std::int64_t entryAddr = sub_1405BD7C0(qword_142CBD0C8, static_cast<u32>(fileDataId));
    if (!entryAddr) return false;

    (void)TlsIndex;
    void* container = *qword_142CBD0D0;
    if (!container) return false;

    auto* cVtbl = *static_cast<void***>(container);
    using VoidFn = void (*)(void*);
    reinterpret_cast<VoidFn>(cVtbl[1])(container);
    auto* cQwords = static_cast<void**>(container);
    void* storageIface = cQwords[174];
    reinterpret_cast<VoidFn>(cVtbl[2])(container);

    CasTactKey24W27 cKey{};
    cKey.len = 16;
    const auto* entryBytes = reinterpret_cast<const u8*>(static_cast<std::uintptr_t>(entryAddr));
    std::memcpy(cKey.bytes, entryBytes + 16, 16);

    CasTactKey24W27 eKeys[16]{};
    for (u32 i = 0; i < 16u; ++i) eKeys[i].len = 16;

    std::int64_t fileSizeOut = 0;
    u64 eKeyCount = 0;
    auto* sVtbl = *static_cast<void***>(storageIface);
    using ResolveKeysFn = u32 (*)(void*, CasTactKey24W27*, std::int64_t*, CasTactKey24W27*, u64, u64*);
    if (reinterpret_cast<ResolveKeysFn>(sVtbl[5])(storageIface, &cKey, &fileSizeOut, eKeys, 16u, &eKeyCount) != 0) {
        return true;
    }
    if (!eKeyCount) return true;

    using CheckSpanFn = u32 (*)(void*, CasTactKey24W27*, std::int64_t, std::int64_t, std::int64_t*, std::int64_t*);
    auto checkSpan = reinterpret_cast<CheckSpanFn>(sVtbl[6]);
    std::int64_t outA = 0;
    std::int64_t outB = 0;
    for (u64 i = 0; i < eKeyCount; ++i) {
        if (checkSpan(storageIface, &eKeys[i], spanOffset, spanFlags, &outA, &outB) == 13u) {
            return false;
        }
    }
    return true;
}

// 0x1405BEA00 (678B) - FilePathCacheWriteOverrideReport
const char* FilePathCacheWriteOverrideReport(const void* cacheObj, void* outStream) {
    u64 written = 0;
    sub_1411CBE00(outStream, "Locally overridden files\r\n", 26, &written);
    auto* cache = static_cast<const FilePathCacheMapW27*>(cacheObj);
    if (!cache->buckets) return nullptr;

    static const char* kSkipPrefixes[17] = {
        "AddOns", "Automation", "DBFilesClient", "DBS", "Editor", "Errors",
        "FrameXML", "GlueXML", "InspectorFields", "LCDXML", "Logs",
        "Shaders", "SharedXML", "SQL", "World of Warcraft Launcher",
        "WowEdit.Net", unk_1425EA924
    };

    for (u64 b = 0; b < cache->bucketCount; ++b) {
        for (FilePathIdHashNodeW27* cur = cache->buckets[b]; cur; cur = cur->next) {
            FilePathEntryW27* ent = cur->entry;
            bool skip = false;
            for (u32 k = 0; k < 17u; ++k) {
                if (sub_14020C9B0(ent->path, kSkipPrefixes[k])) {
                    skip = true;
                    break;
                }
            }
            if (!skip) {
                char lineBuf[144];
                u32 n = sub_1402006E0(lineBuf, "%7d : %s\r\n", ent->fileDataId, ent->path);
                sub_1411CBE00(outStream, lineBuf, n, &written);
            }
        }
    }
    return "AddOns";
}

// 0x1405F13B0 (673B) - CharComponentSetSectionTextureSlot
void CharComponentSetSectionTextureSlot(
    void* compObj,
    i32 slotKind,
    i32 sectionIdx,
    i32 texId,
    const void* itemRec,
    std::int8_t applyFlag) {
    auto* base = static_cast<u8*>(compObj);
    if (base[168] & 1u) return;

    u32 modelId = 0;
    std::memcpy(&modelId, base + 132, sizeof(modelId));
    u8 scratch[8]{};
    std::int64_t row = sub_1408638B0(qword_142CCE4C0, modelId, 0, scratch);
    if (!row) return;
    if (sectionIdx == 8 && (db2_w5_cu32_1405cc900(row + 24) & 0x10u) == 0) return;

    i32 overrideIdx = -1;
    i32 tableIdx = unk_1426E9A20[20 * slotKind + sectionIdx];
    if (sectionIdx == 1) {
        if (slotKind == 3 && itemRec && sub_1405C49F0(itemRec, 0)) overrideIdx = 6;
        else if (slotKind == 8 && itemRec && sub_1405C49F0(itemRec, 0)) overrideIdx = 7;
    } else if (sectionIdx == 6) {
        if (slotKind == 3 && itemRec && sub_1405C49F0(itemRec, 2)) overrideIdx = 5;
        else if (slotKind == 5 && itemRec && sub_1405C49F0(itemRec, 2)) overrideIdx = 4;
        else if (slotKind == 6 && itemRec && sub_1405C49F0(itemRec, 0)) overrideIdx = 3;
    }
    if (tableIdx == -1) return;

    i32 targetSlot = (overrideIdx == -1) ? tableIdx : overrideIdx;
    u64 clearOff = 12u * static_cast<u64>(targetSlot + 12 * sectionIdx + 51);
    sub_1404FFA10(base + clearOff, 0, 12);

    i32 storedVal = 0;
    if (!(sectionIdx == 7 && (db2_w5_cu32_1405cc900(row + 24) & 1u) != 0) && applyFlag) {
        storedVal = texId;
    }
    u64 idOff = 4u * static_cast<u64>(static_cast<u32>(targetSlot) + 36u * static_cast<u32>(sectionIdx + 4));
    std::memcpy(base + idOff, &storedVal, sizeof(storedVal));
    sub_1405E9760(compObj, 1u << static_cast<u32>(sectionIdx));
}

// 0x140368A30 (830B) - TelemetryDispatchPendingCallback
bool TelemetryDispatchPendingCallback(void* tableObj, u32 callbackId, std::int64_t payloadPtr, std::int64_t extraArg) {
    auto* tbl = static_cast<TelemCbTableW27*>(tableObj);
    if (!tbl->buckets) return false;

    u64 slotIdx = (tbl->bucketCount - 1u) & murmur_mix64_w27(static_cast<u64>(callbackId));
    TelemCbHashNodeW27** bucketSlot = &tbl->buckets[slotIdx];
    TelemCbHashNodeW27* cur = *bucketSlot;
    while (cur && cur->id != callbackId) cur = cur->next;
    if (!cur) return false;

    struct { TelemCbHashNodeW27* node; TelemCbHashNodeW27** bucket; TelemCbHashNodeW27** end; } iter{
        cur, bucketSlot, tbl->buckets + tbl->bucketCount
    };
    TelemCbSlotSetW27 local{};
    local.fnA[0] = 1;
    local.fnB[0] = 1;
    local.fnC[0] = 1;
    local.fnD[0] = 1;
    sub_140367710(&local, &cur->slots);
    auto iterCopy = iter;
    sub_1403697B0(tableObj, &iter, &iterCopy);

    if (void* fnC = resolve_fn_w27(local.fnC)) {
        auto* vtbl = *static_cast<void***>(fnC);
        using InvokeCFn = void (*)(void*, std::int64_t, std::int64_t*, void*, void*);
        std::int64_t argCopy = extraArg;
        reinterpret_cast<InvokeCFn>(vtbl[1])(fnC, payloadPtr, &argCopy, local.fnA, local.fnB);
    } else if (void* fnA = resolve_fn_w27(local.fnA)) {
        auto* vtbl = *static_cast<void***>(fnA);
        using InvokeAFn = void (*)(void*, std::int64_t);
        reinterpret_cast<InvokeAFn>(vtbl[1])(fnA, payloadPtr);
    }

    if (void* fnD = resolve_fn_w27(local.fnD)) {
        auto* vtbl = *static_cast<void***>(fnD);
        using InvokeDFn = void (*)(void*);
        reinterpret_cast<InvokeDFn>(vtbl[1])(fnD);
    }

    destroy_fn_w27(local.fnD);
    destroy_fn_w27(local.fnC);
    destroy_fn_w27(local.fnB);
    destroy_fn_w27(local.fnA);
    return true;
}

} // namespace wow
