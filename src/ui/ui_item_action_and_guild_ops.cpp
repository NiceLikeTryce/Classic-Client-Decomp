#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {

// External globals for Run 15 UI wave 2
extern uint32_t g_142cba4e0;          // 0x142cba4e0
extern uint32_t g_1428bbd30;          // 0x1428bbd30
extern uint8_t  g_1428c1508[];        // 0x1428c1508
extern const char g_142be49a0[];      // 0x142be49a0
extern const char g_142be6768[];      // 0x142be6768
extern const char g_142be7068[];      // 0x142be7068
extern const char g_142bedb40[];      // 0x142bedb40
extern const char g_142c21c88[];      // 0x142c21c88
extern const char g_142c21cb8[];      // 0x142c21cb8
extern const char g_142c36890[];      // 0x142c36890
extern const char g_142c3bdd0[];      // 0x142c3bdd0
extern const char g_142c3bf48[];      // 0x142c3bf48
extern const char g_1425e1a15[];      // 0x1425e1a15
extern uint8_t  g_1425e4720[];        // 0x1425e4720
extern const char g_1425f3da0[];      // 0x1425f3da0
extern uint8_t  g_14274efb0[];        // 0x14274efb0
extern uint8_t  g_142750550[];        // 0x142750550
extern uint8_t  g_142752110[];        // 0x142752110
extern uint8_t  g_142753480[];        // 0x142753480
extern const char g_14279dab0[];      // 0x14279dab0
extern uint8_t  g_1427fdb80[];        // 0x1427fdb80
extern uint8_t  g_1427fdbb0[];        // 0x1427fdbb0
extern const char g_142805910[];      // 0x142805910
extern const char g_142807af8[];      // 0x142807af8
extern const char g_142807b00[];      // 0x142807b00
extern uint8_t  g_142bb5f50[];        // 0x142bb5f50
extern uint32_t g_142bc0b34;          // 0x142bc0b34
extern int32_t  g_142ca86fc;          // 0x142ca86fc
extern int32_t  g_142ca8700;          // 0x142ca8700
extern uint8_t  g_142cd3bf0[];        // 0x142cd3bf0
extern uint8_t  g_142cfc4b0[];        // 0x142cfc4b0
extern uint8_t  g_142d093b0[];        // 0x142d093b0
extern uint8_t  g_142d0b0c0[];        // 0x142d0b0c0
extern int32_t  g_142d0b268;          // 0x142d0b268
extern uint8_t  g_142d0c1e0[];        // 0x142d0c1e0
extern int32_t  g_142d0c388;          // 0x142d0c388
extern uint8_t  g_142d0d730[];        // 0x142d0d730
extern int32_t  g_142d0d8d8;          // 0x142d0d8d8
extern uint8_t  g_142d0e6b0[];        // 0x142d0e6b0
extern int32_t  g_142d0e858;          // 0x142d0e858
extern int32_t  g_142d1e868;          // 0x142d1e868
extern int32_t  g_142d1e86c;          // 0x142d1e86c
extern int32_t  g_142d1e870;          // 0x142d1e870
extern int32_t  g_142d1e874;          // 0x142d1e874
extern int32_t  g_142d20d70;          // 0x142d20d70
extern int32_t  g_142d27690;          // 0x142d27690
extern int32_t  g_142d27694;          // 0x142d27694
extern uint8_t  g_1431a55f0[];        // 0x1431a55f0
extern uint8_t  g_1431ad0c5;          // 0x1431ad0c5
extern uint8_t  g_1431ad0c6;          // 0x1431ad0c6
extern uint8_t  g_1431ade50[];        // 0x1431ade50
extern uint8_t  g_1431adea0[];        // 0x1431adea0
extern int32_t  g_1431afbc0;          // 0x1431afbc0
extern int32_t  g_1431afbc4;          // 0x1431afbc4
extern uint32_t g_1431b4750[];        // 0x1431b4750
extern uint8_t  g_1431edca0[];        // 0x1431edca0
extern uint32_t g_1431ee1f0;          // 0x1431ee1f0
extern uint8_t* g_1431ee1f8;          // 0x1431ee1f8

// External functions
extern void sub_1401FEB10(void* str, size_t len);                                                             // 0x1401feb10
extern void sub_140200210(void* dstStr, const char* src, uint64_t len);                                       // 0x140200210
extern void sub_140200320(void* dst, const char* src, uint64_t len);                                          // 0x140200320
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash,
                           uint32_t line, uint32_t flags);                                                    // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020b190
extern void sub_1402244A0(void* dst, const void* src);                                                        // 0x1402244a0
extern void sub_14027D160(void* dst, const void* src);                                                        // 0x14027d160
extern void* sub_1402BABB0();                                                                                 // 0x1402babb0
extern void sub_14036E720(void* tree, void* node);                                                            // 0x14036e720
extern void sub_140371970(void* dst, const void* src);                                                        // 0x140371970
struct UITreeNode;
extern UITreeNode* sub_1403818C0(UITreeNode* node);                                                           // 0x1403818c0
extern void sub_1404FDFDC(int32_t* guard);                                                                    // 0x1404fdfdc
extern void sub_1404FE03C(int32_t* guard);                                                                    // 0x1404fe03c
extern void sub_1404FF230(void* dst, const void* src, size_t size);                                           // 0x1404ff230
extern int32_t sub_14050EC84(const char* a, const char* b);                                                   // 0x14050ec84
extern const char* sub_14050EE10(const char* haystack, const char* needle);                                   // 0x14050ee10
extern int32_t sub_14058F500(void* L, int32_t idx);                                                           // 0x14058f500
extern int32_t sub_14058F530(void* L, int32_t idx);                                                           // 0x14058f530
extern int32_t sub_140590840(void* luaState, int32_t argIndex);                                               // 0x140590840
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len);                                        // 0x140590920
extern void sub_140591520(void* luaState, const char* fmt, ...);                                              // 0x140591520
extern void sub_1406DAA40(void* obj);                                                                         // 0x1406daa40
extern void* sub_140822AA0();                                                                                 // 0x140822aa0
extern void* sub_1408267C0();                                                                                 // 0x1408267c0
extern void* sub_14082BF90();                                                                                 // 0x14082bf90
extern void* sub_140830110();                                                                                 // 0x140830110
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638b0
extern const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);                    // 0x140962a00
struct UiCooldownWidget;
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t a, uint8_t b, uint8_t c);  // 0x140963720
extern void sub_140965D60(void* L, int32_t idx, uint32_t* outColor);                                          // 0x140965d60
struct UiTrainerItemLinkBuf;
extern void sub_1409A9190(UiTrainerItemLinkBuf* buf, uint32_t quality);                                                       // 0x1409a9190
extern uint32_t sub_1409AAFC0(void* mgr, uint32_t itemId, void* cb, uint32_t a4, uint32_t a5);                // 0x1409aafc0
extern void sub_140A9CBB0(void* dst, const void* src);                                                        // 0x140a9cbb0
extern void sub_140AEAAC0(void* dst, const void* src);                                                        // 0x140aeaac0
extern void* sub_140B0F190(void* dst, const void* src);                                                       // 0x140b0f190
extern void sub_140C497E0(void* packet);                                                                     // 0x140c497e0
extern uint8_t sub_1410D9130(uint32_t spellId, void* unit);                                                   // 0x1410d9130
extern const void* sub_141268770();                                                                           // 0x141268770
extern void* sub_141268AF0();                                                                                 // 0x141268af0
extern uint32_t sub_14132BAF0(void* scratch, uint32_t flags);                                                 // 0x14132baf0
extern uint32_t sub_141344A10(void* mgr, uint32_t id, void* cb, void* fn, uint32_t one);                      // 0x141344a10
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
extern void sub_1415D6B20(uint32_t a, uint32_t b);                                                            // 0x1415d6b20
extern void sub_1415F06A0(uint32_t oldSpell, uint32_t newSpell);                                              // 0x1415f06a0
extern uint32_t sub_14164FCD0(uint32_t spellId, uint32_t flags, uint8_t overrideFlag);                        // 0x14164fcd0
extern void sub_141650130(uint32_t spellId, uint32_t* outSpellId);                                            // 0x141650130
extern uint32_t sub_1416516B0(uint32_t spellId, uint32_t zero, uint8_t one, void* target, uint32_t z2);       // 0x1416516b0
extern uint32_t sub_141651850(uint32_t id, uint8_t flag);                                                     // 0x141651850
extern bool sub_141655BE0(uint32_t spellId, uint32_t flags);                                               // 0x141655be0
extern void* sub_141656E70(void* map, const uint64_t* key);                                                   // 0x141656e70
extern uint32_t sub_1416952A0(uint32_t id);                                                                   // 0x1416952a0
extern void sub_1416CFFB0(void* dst, const void* src);                                                        // 0x1416cffb0
extern void* sub_1416D84C0(void* tmp, const void* src);                                                       // 0x1416d84c0
extern uint32_t sub_1416E10C0();                                                                              // 0x1416e10c0
extern uint32_t sub_141765010(int32_t slot);                                                                  // 0x141765010
extern uint32_t sub_141765230(int32_t slot);                                                                  // 0x141765230
extern int32_t sub_1417668A0(int32_t slot);                                                                   // 0x1417668a0
extern int32_t sub_141766D40(int32_t slot);                                                                   // 0x141766d40
extern void sub_141767070(int32_t slot, uint32_t val);                                                        // 0x141767070
extern uint8_t sub_1417DF5B0(uint8_t* tree, int32_t key, uint8_t desired);                                    // 0x1417df5b0
extern uint8_t sub_1417DF650(uint8_t* tree, int32_t key, uint8_t desired);                                    // 0x1417df650
extern uint8_t* sub_1417E2680(void* tmp, const void* src);                                                    // 0x1417e2680
extern const void* sub_1417E2A60(const void* src, const int32_t* keyPtr);                                     // 0x1417e2a60
extern int32_t sub_1417E4370(const void* src);                                                                // 0x1417e4370
extern void sub_1417E5E60(void* dstVec, const void* val);                                                     // 0x1417e5e60
extern uint32_t sub_1418B5E70();                                                                              // 0x1418b5e70
extern uint32_t sub_14194A110(const void* rec);                                                               // 0x14194a110
extern void sub_1419E3BB0(const void* src, void* outMat);                                                     // 0x1419e3bb0
extern uint32_t sub_141A16B30();                                                                              // 0x141a16b30
extern void sub_141A09FD0(void* tooltip, const char* left, const char* right, const uint32_t* cLeft,
                          const uint32_t* cRight, uint8_t wrap, float scale);                                 // 0x141a09fd0
extern void sub_141A3C370(void* ctx, void* dst, void* src);                                                   // 0x141a3c370
extern int32_t sub_141A3CCF0(void* ctx);                                                                      // 0x141a3ccf0
extern void sub_141A3E350(void* dst, const void* mat, const void* vec, const int32_t* indices, int32_t cnt);  // 0x141a3e350
extern void sub_141BB3DB0(void* outBuf, const void* entry);                                                   // 0x141bb3db0
extern void sub_141F82360(void* dst, const void* a, const void* b);                                           // 0x141f82360
extern void sub_141F82670(void* dst);                                                                         // 0x141f82670
extern void* sub_1423759E0(uint32_t id);                                                                      // 0x1423759e0
extern bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                   // 0x142375980

// ---------------------------------------------------------------------------
// Local typed structures
// ---------------------------------------------------------------------------
struct UiTlsBlock {
    uint8_t pad[0x110];
    int32_t epoch;
};

struct UiGuidPair {
    uint64_t lo;
    uint64_t hi;
};

struct UiStringBuf {
    char* ptr;
    uint64_t len;
    uint64_t capFlags;
    char inlineData[0x10];
};

struct UiStringView {
    const char* data;
    uint64_t len;
};

struct UiGuildEntry12 {
    uint32_t word0;
    uint32_t realmTag;
    uint32_t word8;
};

struct UiGuildHolder {
    uint8_t pad00[0xa8];
    UiGuildEntry12* entries;
    uint64_t count;
};

struct UiGuildLookupTmp {
    uint32_t words[8];
    UiStringBuf name;
    UiGuidPair guid;
    uint16_t flagsWord;
    uint8_t byteA;
    uint8_t byteB;
    uint32_t pad54;
};

struct UiGuildLookupOut {
    uint32_t words[8];
    uint8_t nameCopy[0x28];
    UiGuidPair guid;
    uint16_t flagsWord;
    uint8_t byteA;
    uint8_t byteB;
    uint32_t pad54;
    uint8_t found;
};

struct UiDb2Storage {
    uint8_t pad00[0x10];
    struct {
        uint8_t pad00[0x20];
        uint32_t mode;
        uint32_t bitOffset;
        uint32_t bitWidth;
    }* fieldInfo;
    uint8_t pad18[0x28];
    struct {
        uint8_t pad00[0x8];
        const float* table;
    }* arrayData;
    uint8_t pad48[0xf8];
    struct {
        uint8_t pad00[0x8];
        uint8_t* base;
        uint8_t pad10[0x20];
        uint32_t stride;
        uint8_t pad34[0xc];
        uint32_t count;
    }* denseInfo;
};

struct UiDb2FieldDesc {
    uint32_t pad00;
    int32_t byteOffset;
};

struct UiGuidRbNode {
    UiGuidRbNode* parent;
    UiGuidRbNode* left;
    UiGuidRbNode* right;
    uint8_t isBlack;
    uint8_t pad19[7];
    UiGuidPair key;
    UiGuidPair value;
};

struct UiGuidRbTree {
    UiGuidRbNode* root;
    UiGuidRbNode* minNode;
    UiGuidRbNode* maxNode;
    uint64_t pad18;
    uint64_t nodeCount;
};

struct UiColorStateObj {
    uint8_t pad00[0x20];
    uint64_t scaleWord;
    uint8_t pad28[0x8];
    uint8_t primaryColor[0x10];
    uint8_t secondaryColor[0x10];
    uint8_t pad50[0x18];
    uint8_t matrixA[0x78];
    uint8_t matrixB[0x70];
    int32_t activeFlag;
    uint32_t pad154;
    uint8_t stateBits;
};

struct UiRewardPairBuf {
    void* itemsPtr;
    uint64_t itemsLen;
    int64_t itemsCap;
    uint8_t itemsActive;
    uint8_t pad19[7];
    void* currPtr;
    uint64_t currLen;
    int64_t currCap;
    uint8_t currActive;
};

struct UiTooltipRewardOut {
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad02[6];
    uint64_t vecPtr;
    uint64_t vecLen;
    uint64_t vecCap;
    int32_t countVal;
    uint32_t pad24;
    UiStringBuf text;
};

struct UiActionSlotPair {
    int32_t spellId;
    int32_t slotId;
};

struct UiSpellMapEntry {
    uint8_t pad00[0x38];
    uint32_t dbId;
    uint8_t pad3c[0xc];
    uint32_t slotType;
};

struct UiQuestItemOut {
    uint32_t itemId;
    uint32_t pad04;
    uint8_t quality;
    uint8_t pad09[0x1f];
    uint8_t hasName;
};

struct UiRealmEntry {
    uint32_t realmId;
    uint8_t pad04[0x102];
    char name[0x102];
};
static_assert(sizeof(UiRealmEntry) == 0x208, "UiRealmEntry size");

struct UiRealmList {
    uint8_t pad00[0x398];
    uint32_t count;
    uint32_t pad39c;
    const UiRealmEntry* entries;
};

struct UiPendingAsyncNode {
    UiPendingAsyncNode* next;
    uint8_t pad08[0x10];
    void* strPtr;
    uint64_t pad20;
    int64_t strCap;
};

struct UiPendingAsyncIter {
    UiPendingAsyncNode* node;
    UiPendingAsyncNode** bucket;
    UiPendingAsyncNode** end;
};

struct UiCallbackObj {
    void* vtable;
    uint8_t payload[0x78];
    uint32_t token;
};

struct UiPlayerActiveInfo {
    uint8_t pad00[0x734];
    uint32_t realmId;
    uint32_t playerLevel;
};

struct UiPlayerObj {
    uint8_t pad00[0xe9a0];
    UiPlayerActiveInfo* active;
};

struct UiActionScratch {
    uint32_t itemId;
    uint8_t rest[0x7c];
};

struct UiQuestRewardRec {
    uint8_t pad00[0x7c];
    uint32_t itemId;
    uint8_t pad80[0x8];
};
static_assert(sizeof(UiQuestRewardRec) == 0x88, "UiQuestRewardRec size");

struct UiPendingAsyncMap {
    uint64_t bucketCount;
    UiPendingAsyncNode** buckets;
    uint64_t elementCount;
};

// ---------------------------------------------------------------------------
// 0x141929700 (495B) - sub_141929700
// ---------------------------------------------------------------------------
UiGuildLookupOut* sub_141929700(UiGuildLookupOut* out, const UiGuidPair* targetGuid,
                                const UiGuildHolder* holder, UiGuildEntry12* outEntry) {
    UiGuildEntry12* end = holder->entries + holder->count;
    for (UiGuildEntry12* it = holder->entries; it != end; ++it) {
        if (it->realmTag != g_1428bbd30) {
            continue;
        }
        UiGuildLookupTmp tmp{};
        sub_141BB3DB0(&tmp, it);

        UiGuidPair candidate{};
        if (tmp.flagsWord != 0 && tmp.guid.lo != 0) {
            candidate.lo = tmp.guid.lo;
            candidate.hi = (static_cast<uint64_t>(tmp.flagsWord) + 0x20000ULL) << 42;
        }
        if (((candidate.hi >> 58) & 0xfdULL) != 0) {
            UiGuidPair zero{};
            sub_1402244A0(&candidate, &zero);
        }

        if (candidate.lo == targetGuid->lo && candidate.hi == targetGuid->hi) {
            *outEntry = *it;
            out->found = 1;
            std::memcpy(out->words, tmp.words, sizeof(out->words));
            sub_14027D160(out->nameCopy, &tmp.name);
            out->guid = tmp.guid;
            out->flagsWord = tmp.flagsWord;
            out->byteA = tmp.byteA;
            out->byteB = tmp.byteB;
            if ((tmp.name.capFlags & 0x8000000000000000ULL) == 0) {
                sub_14020B190(tmp.name.ptr, g_142be49a0, -6, 0);
            }
            return out;
        }

        if ((tmp.name.capFlags & 0x8000000000000000ULL) == 0) {
            sub_14020B190(tmp.name.ptr, g_142be49a0, -6, 0);
        }
    }

    out->found = 0;
    return out;
}

// ---------------------------------------------------------------------------
// 0x1418B60B0 (494B) - sub_1418B60B0
// ---------------------------------------------------------------------------
static int32_t ui_lazy_next_tag_id(int32_t* guard, int32_t* value, int32_t epoch) {
    if (*guard > epoch) {
        sub_1404FE03C(guard);
        if (*guard == -1) {
            *value = ++g_142d20d70;
            sub_1404FDFDC(guard);
        }
    }
    return *value;
}

bool sub_1418B60B0(void*, int32_t id) {
    if (id == static_cast<int32_t>(sub_1418B5E70())) {
        return true;
    }
    auto* tls = reinterpret_cast<UiTlsBlock**>(__readgsqword(0x58))[g_142cba4e0];
    int32_t epoch = tls->epoch;
    if (id == ui_lazy_next_tag_id(&g_1431afbc4, &g_1431afbc0, epoch)) return true;
    if (id == ui_lazy_next_tag_id(&g_142d27694, &g_142d27690, epoch)) return true;
    if (id == ui_lazy_next_tag_id(&g_142ca8700, &g_142ca86fc, epoch)) return true;
    if (id == ui_lazy_next_tag_id(&g_142d1e874, &g_142d1e870, epoch)) return true;
    if (id == ui_lazy_next_tag_id(&g_142d1e86c, &g_142d1e868, epoch)) return true;
    return false;
}

// ---------------------------------------------------------------------------
// Helper for DB2 float[7] lookups (0x1417F27D0 & 0x1417F29A0)
// ---------------------------------------------------------------------------
static float ui_db2_float7_lookup(void* table, int32_t defaultId, int32_t id,
                                  int32_t idx, void* (*getStorage)(), void* fieldDescGlobal) {
    uint8_t handle[16];
    uint8_t* row = sub_1408638B0(table, id, 0, handle);
    if (!row) {
        row = sub_1408638B0(table, defaultId, 0, handle);
        if (!row) {
            return 0.0f;
        }
    }
    auto* st = static_cast<UiDb2Storage*>(getStorage());
    auto* dense = st->denseInfo;
    if (dense != nullptr) {
        uint64_t span = static_cast<uint64_t>(dense->count) * static_cast<uint64_t>(dense->stride);
        if (static_cast<uint64_t>(row - dense->base) < span) {
            auto* fi = static_cast<UiDb2Storage*>(getStorage())->fieldInfo;
            if (fi->mode != 4) {
                return 0.0f;
            }
            uint32_t bitOff = fi->bitOffset;
            uint32_t shiftR = 64u - fi->bitWidth;
            uint32_t shiftL = shiftR - (bitOff & 7u);
            uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
            uint64_t arrIdx = (raw << shiftL) >> shiftR;
            auto* arr = static_cast<UiDb2Storage*>(getStorage())->arrayData;
            return arr->table[arrIdx * 7 + static_cast<int64_t>(idx)];
        }
    }
    auto* desc = static_cast<const UiDb2FieldDesc*>(fieldDescGlobal);
    const float* vals = reinterpret_cast<const float*>(row + desc->byteOffset);
    return vals[idx];
}

// ---------------------------------------------------------------------------
// 0x1417F27D0 (463B) - sub_1417F27D0
// ---------------------------------------------------------------------------
float sub_1417F27D0(uint32_t flags, int32_t id, int32_t idx) {
    if ((flags & (1u << 9)) != 0) {
        return ui_db2_float7_lookup(g_142d0b0c0, g_142d0b268, id, idx, sub_140822AA0, g_14274efb0);
    }
    return ui_db2_float7_lookup(g_142d0c1e0, g_142d0c388, id, idx, sub_1408267C0, g_142750550);
}

// ---------------------------------------------------------------------------
// 0x1417F29A0 (463B) - sub_1417F29A0
// ---------------------------------------------------------------------------
float sub_1417F29A0(uint32_t flags, int32_t id, int32_t idx) {
    if ((flags & (1u << 9)) != 0) {
        return ui_db2_float7_lookup(g_142d0d730, g_142d0d8d8, id, idx, sub_14082BF90, g_142752110);
    }
    return ui_db2_float7_lookup(g_142d0e6b0, g_142d0e858, id, idx, sub_140830110, g_142753480);
}

// ---------------------------------------------------------------------------
// 0x141F806C0 (458B) - sub_141F806C0
// ---------------------------------------------------------------------------
struct UiRichInitSrc {
    uint8_t flag0;
    uint8_t pad01[7];
    uint8_t subA[0x28];
    uint8_t subB[0x28];
    UiStringView str0;
    uint8_t pad68[0x18];
    UiStringView str1;
    uint8_t pad90[0x18];
    UiStringView str2;
    uint8_t padb8[0x18];
    UiStringView str3;
    uint8_t pade0[0x18];
    UiStringView str4;
    uint8_t pad108[0x18];
    uint8_t flag120;
    uint8_t pad121[7];
    uint64_t val128;
    uint64_t val130;
};

struct UiRichInitDst {
    void* vtable;
    uint8_t flag8;
    uint8_t pad09[7];
    uint8_t subA[0x28];
    uint8_t subB[0x28];
    uint8_t str0[0x28];
    uint8_t str1[0x28];
    uint8_t str2[0x28];
    uint8_t str3[0x28];
    uint8_t str4[0x28];
    uint8_t flag128;
    uint8_t pad129[7];
    uint64_t val130;
    uint64_t val138;
    uint32_t mode;
    uint32_t pad144;
    uint8_t subC[0x30];
    uint64_t zeroBlock[12];
    uint64_t oneVal;
    uint64_t zeroTail[4];
    UiStringBuf textBuf;
    uint8_t subD[0x10];
};

UiRichInitDst* sub_141F806C0(UiRichInitDst* self, const UiRichInitSrc* src) {
    self->vtable = g_1428c1508;
    self->flag8 = src->flag0;
    sub_140371970(self->subA, src->subA);
    sub_140371970(self->subB, src->subB);
    sub_140200210(self->str0, src->str0.data, src->str0.len);
    sub_140200210(self->str1, src->str1.data, src->str1.len);
    sub_140200210(self->str2, src->str2.data, src->str2.len);
    sub_140200210(self->str3, src->str3.data, src->str3.len);
    sub_140200210(self->str4, src->str4.data, src->str4.len);
    self->flag128 = src->flag120;
    self->val130 = src->val128;
    self->val138 = src->val130;
    self->mode = 3;
    sub_141F82670(self->subC);
    std::memset(self->zeroBlock, 0, sizeof(self->zeroBlock));
    self->oneVal = 1;
    std::memset(self->zeroTail, 0, sizeof(self->zeroTail));
    self->textBuf.ptr = self->textBuf.inlineData;
    self->textBuf.len = 0;
    self->textBuf.capFlags = 0x800000000000000fULL;
    self->textBuf.inlineData[0] = '\0';
    sub_141F82360(self->subD, &src->val128, &src->val130);
    return self;
}

// ---------------------------------------------------------------------------
// 0x141F91830 (420B) - sub_141F91830
// ---------------------------------------------------------------------------
void* sub_141F91830(void*, void* dstStr, const UiStringView* src) {
    uint64_t hashPos = UINT64_MAX;
    for (uint64_t i = 0; i < src->len; ++i) {
        if (src->data[i] == '#') {
            hashPos = i;
            break;
        }
    }
    uint64_t outLen = (hashPos != UINT64_MAX && hashPos < src->len) ? hashPos : src->len;
    UiStringBuf tmp{};
    tmp.ptr = tmp.inlineData;
    tmp.len = 0;
    tmp.capFlags = 0x800000000000000fULL;
    tmp.inlineData[0] = '\0';
    sub_1401FEB10(&tmp, outLen);
    if (outLen > 0) {
        sub_1404FF230(tmp.ptr, src->data, outLen);
    }
    tmp.ptr[outLen] = '\0';
    tmp.len = outLen;
    sub_140200210(dstStr, tmp.ptr, outLen);
    if ((tmp.capFlags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(tmp.ptr, g_142be49a0, -6, 0);
    }
    return dstStr;
}

// ---------------------------------------------------------------------------
// 0x14186F780 (411B) - sub_14186F780
// ---------------------------------------------------------------------------
static bool ui_guid_less(const UiGuidPair& a, const UiGuidPair& b) {
    return (a.hi < b.hi) || (a.hi == b.hi && a.lo < b.lo);
}

UiGuidPair* sub_14186F780(UiGuidRbTree* tree, const UiGuidPair* key) {
    UiGuidRbNode* parent = reinterpret_cast<UiGuidRbNode*>(tree);
    UiGuidRbNode* cur = tree->root;
    bool wentLeft = true;
    while (cur != nullptr) {
        parent = cur;
        if (ui_guid_less(*key, cur->key)) {
            cur = cur->left;
            wentLeft = true;
        } else {
            cur = cur->right;
            wentLeft = false;
        }
    }

    UiGuidRbNode** slot = nullptr;
    if (cur == nullptr && !wentLeft && !ui_guid_less(parent->key, *key)) {
        return &parent->value;
    }

    if (wentLeft) {
        if (parent != tree->minNode) {
            auto* prev = reinterpret_cast<UiGuidRbNode*>(sub_1403818C0(reinterpret_cast<UITreeNode*>(parent)));
            if (!ui_guid_less(prev->key, *key)) {
                return &parent->value;
            }
        }
        slot = &parent->left;
    } else {
        slot = &parent->right;
    }

    uint32_t hash = 0x811c9dc5u;
    for (const char* p = g_142c36890; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    auto* node = static_cast<UiGuidRbNode*>(sub_14020B0A0(0x40, 0xb, g_142c36890, hash, -6, 0));
    if (node) {
        node->key = *key;
        node->value.lo = 0;
        node->value.hi = 0;
    }
    ++tree->nodeCount;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->isBlack = 0;
    if (parent == reinterpret_cast<UiGuidRbNode*>(tree)) {
        tree->root = node;
        tree->minNode = node;
        tree->maxNode = node;
    } else {
        *slot = node;
        if (parent == tree->minNode && slot == &parent->left) {
            tree->minNode = node;
        }
        if (parent == tree->maxNode && slot == &parent->right) {
            tree->maxNode = node;
        }
    }
    sub_14036E720(tree, node);
    return &node->value;
}

// ---------------------------------------------------------------------------
// 0x141A3CA40 (409B) - sub_141A3CA40
// ---------------------------------------------------------------------------
void sub_141A3CA40(uint8_t* ctx, UiColorStateObj* state) {
    uint8_t mat[0x40];
    sub_1419E3BB0(state, mat);

    uint8_t primaryVec[0x10];
    std::memcpy(primaryVec, state->primaryColor, sizeof(primaryVec));
    int32_t indicesA[4]{};
    int32_t countA = 0;

    uint8_t handle[16];
    uint32_t id = *reinterpret_cast<const uint32_t*>(ctx + 8);
    uint8_t* rec = sub_1408638B0(g_142d093b0, static_cast<int32_t>(id), 0, handle);
    uint8_t* recFlags = rec + 0x18;
    if ((sub_14194A110(recFlags) & 0x10u) != 0) {
        countA = 1;
        indicesA[0] = 3;
    }
    sub_141A3E350(state->matrixA, mat, primaryVec, indicesA, countA);

    int32_t indicesB[4]{};
    int32_t countB = 0;
    if (sub_141A3CCF0(ctx) != 0) {
        uint8_t secondaryVec[0x10];
        std::memcpy(secondaryVec, primaryVec, sizeof(secondaryVec));
        if ((sub_14194A110(recFlags) & (1u << 10)) != 0) {
            std::memcpy(secondaryVec, state->secondaryColor, sizeof(secondaryVec));
        } else if ((sub_14194A110(recFlags) & (1u << 11)) != 0) {
            countB = 1;
            indicesB[0] = 3;
        } else {
            if ((sub_14194A110(recFlags) & 0x20u) != 0) {
                countB = 1;
                indicesB[0] = 3;
            }
            int32_t idx = countB;
            countB = idx + 1;
            indicesB[idx] = ((sub_14194A110(recFlags) & 0x40u) != 0) ? 2 : 1;
        }
        sub_141A3E350(state->matrixB, mat, secondaryVec, indicesB, countB);
        state->stateBits = static_cast<uint8_t>((state->stateBits & 0xfdu) | (state->activeFlag != 0 ? 2u : 0u));
    }
    sub_141A3C370(ctx, state, state);
    state->scaleWord = 0x3f800000ULL;
}

// ---------------------------------------------------------------------------
// 0x1417E5100 (396B) - sub_1417E5100
// ---------------------------------------------------------------------------
UiTooltipRewardOut* sub_1417E5100(void*, UiTooltipRewardOut* out, void*,
                                  const int32_t* srcPayload, const void* treeSrc, const void* keyMap) {
    out->vecPtr = 0;
    out->vecLen = 0;
    out->vecCap = 0;
    out->countVal = 0;
    out->text.ptr = out->text.inlineData;
    out->text.len = 0;
    out->text.capFlags = 0x800000000000000fULL;
    out->text.inlineData[0] = '\0';
    sub_1401FEB10(&out->text, 0);
    out->text.ptr[0] = '\0';
    out->text.len = 0;

    static const int32_t kKeys[4] = { 0x4d, 0x4e, 0x4f, 0x50 };
    for (int i = 0; i < 4; ++i) {
        sub_1417E5E60(&out->vecPtr, sub_1417E2A60(keyMap, &kKeys[i]));
    }

    uint8_t treeTmp[0x40];
    out->flagA = sub_1417DF650(sub_1417E2680(treeTmp, treeSrc), 0x51, 1);
    out->flagB = sub_1417DF5B0(sub_1417E2680(treeTmp, treeSrc), 0x52, 1);
    out->countVal = sub_1417E4370(srcPayload + 1);

    const char* str = g_1425e1a15;
    if (srcPayload[0] != 0) {
        str = reinterpret_cast<const char*>(srcPayload) + srcPayload[0];
    }
    sub_140200320(&out->text, str, std::strlen(str));
    return out;
}

// ---------------------------------------------------------------------------
// 0x1416A22B0 (385B) - sub_1416A22B0
// ---------------------------------------------------------------------------
void sub_1416A22B0(const uint32_t* itemRec) {
    uint8_t scratch[0x78];
    sub_140AEAAC0(scratch, itemRec);
    uintptr_t cbSlot = 1;
    uint8_t* cb1 = static_cast<uint8_t*>(sub_14020B0A0(0x80, 0xb, nullptr, 0, -6, 0));
    if (reinterpret_cast<uintptr_t>(cb1) != reinterpret_cast<uintptr_t>(&cbSlot)) {
        cbSlot = reinterpret_cast<uintptr_t>(cb1) | 1u;
    }
    if (cb1) {
        auto* obj = static_cast<UiCallbackObj*>(static_cast<void*>(cb1));
        obj->vtable = g_1425e4720;
        sub_140AEAAC0(obj->payload, scratch);
        obj->vtable = g_1427fdb80;
    }
    sub_1406DAA40(scratch);
    uint32_t token = sub_141344A10(g_142cd3bf0, *itemRec, &cbSlot,
                                   reinterpret_cast<void*>(&sub_1416A22B0), 1);

    sub_140AEAAC0(scratch, itemRec);
    cbSlot = 1;
    uint8_t* cb2 = static_cast<uint8_t*>(sub_14020B0A0(0x88, 0xb, nullptr, 0, -6, 0));
    if (reinterpret_cast<uintptr_t>(cb2) != reinterpret_cast<uintptr_t>(&cbSlot)) {
        cbSlot = reinterpret_cast<uintptr_t>(cb2) | 1u;
    }
    if (cb2) {
        auto* obj = static_cast<UiCallbackObj*>(static_cast<void*>(cb2));
        obj->vtable = g_1425e4720;
        sub_140AEAAC0(obj->payload, scratch);
        obj->token = token;
        obj->vtable = g_1427fdbb0;
    }
    sub_1406DAA40(scratch);
    sub_1409AAFC0(g_142cfc4b0, *itemRec, &cbSlot, 0, 1);
}

// ---------------------------------------------------------------------------
// 0x141658B40 (375B) - sub_141658B40
// ---------------------------------------------------------------------------
void sub_141658B40(int32_t targetSlot) {
    auto* table = reinterpret_cast<UiActionSlotPair*>(g_1431a55f0);
    for (int i = 0; i < 0x18; ++i) {
        if (table[i].slotId != targetSlot || table[i].spellId <= 0) {
            continue;
        }
        uint32_t origSpell = static_cast<uint32_t>(table[i].spellId);
        uint32_t overSpell = sub_14164FCD0(origSpell, 0, 1);
        if (overSpell != origSpell) {
            uint32_t level = sub_1416E10C0();
            if (level == 0) {
                auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
                if (player) {
                    level = player->active->playerLevel;
                }
            }
            uint32_t baseSpell = sub_14164FCD0(sub_14164FCD0(overSpell, 0, 1), 0, 1);
            uint64_t key = 0;
            if (level < 0x3e8u) {
                if (level == 0) {
                    level = sub_1416E10C0();
                    if (level == 0) {
                        auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
                        if (player) {
                            level = player->active->playerLevel;
                        }
                    }
                }
                key = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(baseSpell))) * 0x3e8ULL + level;
            }
            auto* entry = static_cast<UiSpellMapEntry*>(sub_141656E70(g_142bb5f50, &key));
            bool keep = false;
            if (entry) {
                if (entry->slotType <= 7 && ((0xa4u >> entry->slotType) & 1u) != 0) {
                    keep = sub_142375980(sub_1423759E0(entry->dbId), 9, 0x400000);
                } else {
                    keep = true;
                }
            }
            if (!keep) {
                overSpell = 0;
            }
        } else {
            overSpell = 0;
        }
        sub_1415F06A0(origSpell, overSpell);
        sub_141767070(table[i].slotId, 0);
        table[i].spellId = 0;
    }
    sub_1415D6B20(1, 1);
}

// ---------------------------------------------------------------------------
// 0x141765710 (373B) - sub_141765710
// ---------------------------------------------------------------------------
uint32_t sub_141765710(int32_t slot) {
    if (slot < 0 || static_cast<uint32_t>(slot) >= 0xb4u) {
        return 0;
    }
    uint32_t action = g_1431b4750[slot];
    if (action == 0) {
        return 0;
    }
    uint32_t kind = action & 0xf0000000u;
    if (kind == 0x80000000u) {
        UiActionScratch scratch{};
        sub_140C497E0(&scratch);
        scratch.itemId = sub_141765010(slot);
        uint32_t res = sub_14132BAF0(&scratch, 0);
        sub_1406DAA40(&scratch);
        return res;
    }
    if (kind == 0) {
        if (sub_141655BE0(action, 0)) {
            uint32_t resolved = 0;
            sub_141650130(sub_14164FCD0(action, 0, 1), &resolved);
            action = resolved;
        }
        UiGuidPair guid{};
        std::memcpy(&guid, sub_141268770(), sizeof(guid));
        void* unit = sub_141484770(&guid, 8, g_142805910, 0x7b6);
        if (sub_1410D9130(action, unit)) {
            return sub_1416516B0(action, 0, 1, unit, 0);
        }
        return sub_141651850(action, 1);
    }
    if (sub_1417668A0(slot) != 0 && sub_141766D40(slot) != 0) {
        return sub_1416952A0(sub_141765230(slot));
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x141869230 (364B) - sub_141869230
// ---------------------------------------------------------------------------
void sub_141869230(const char* kind, uint32_t idx, UiQuestItemOut* out) {
    UiRewardPairBuf tmp{};
    sub_140C497E0(&tmp);
    sub_140B0F190(out, &tmp);
    if (tmp.currCap >= 0) {
        sub_14020B190(tmp.currPtr, g_142be6768, -6, 0);
    }
    if (tmp.itemsCap >= 0) {
        sub_14020B190(tmp.itemsPtr, g_142bedb40, -6, 0);
    }
    struct {
        uint8_t pad00[0x10];
        void* ptr;
        uint64_t pad18;
        int64_t cap;
    }* base = reinterpret_cast<decltype(base)>(&tmp);
    if (base->cap >= 0) {
        sub_14020B190(base->ptr, g_142be7068, -6, 0);
    }

    if (idx >= 10u) {
        return;
    }
    if (sub_14050EC84(kind, g_142807af8) == 0) {
        sub_140A9CBB0(out, g_1431edca0 + static_cast<uint64_t>(idx) * 0x88);
    } else if (sub_14050EC84(kind, g_142807b00) == 0) {
        if (idx < g_1431ee1f0) {
            sub_140A9CBB0(out, g_1431ee1f8 + 8 + static_cast<uint64_t>(idx) * 0x88);
        }
    } else if (sub_14050EC84(kind, g_14279dab0) == 0) {
        const auto* recs = reinterpret_cast<const UiQuestRewardRec*>(g_1431edca0);
        out->itemId = recs[idx].itemId;
    }

    if (out->itemId != 0) {
        uint32_t qual = (out->hasName != 0) ? out->quality : 0xbu;
        sub_1409A9190(reinterpret_cast<UiTrainerItemLinkBuf*>(out), qual);
    }
}

// ---------------------------------------------------------------------------
// 0x1416D63B0 (351B) - sub_1416D63B0
// ---------------------------------------------------------------------------
static void ui_free_reward_pair(UiRewardPairBuf* pair) {
    if (pair->currActive != 0 && pair->currCap >= 0) {
        sub_14020B190(pair->currPtr, g_142c21c88, -6, 0);
    }
    pair->currActive = 0;
    if (pair->itemsActive != 0 && pair->itemsCap >= 0) {
        sub_14020B190(pair->itemsPtr, g_142c21cb8, -6, 0);
    }
}

bool sub_1416D63B0(uint8_t mode, void* outReward, uint8_t* outFlag) {
    UiRewardPairBuf tmp{};
    if (mode == 1) {
        sub_1416CFFB0(outReward, sub_1416D84C0(&tmp, g_1431ade50));
        ui_free_reward_pair(&tmp);
        *outFlag = g_1431ad0c5;
        return true;
    }
    if (mode == 2 || mode == 3) {
        sub_1416CFFB0(outReward, sub_1416D84C0(&tmp, g_1431adea0));
        ui_free_reward_pair(&tmp);
        *outFlag = g_1431ad0c6;
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------
// 0x1419EF660 (312B) - sub_1419EF660
// ---------------------------------------------------------------------------
uint32_t sub_1419EF660(void* luaState) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, luaState, sub_141A16B30(), 1, 0, 0);
    if (err) {
        sub_140591520(luaState, err);
        tooltip = nullptr;
    }
    uint32_t leftColor = g_142bc0b34;
    uint32_t rightColor = g_142bc0b34;
    const char* leftText = nullptr;
    const char* rightText = nullptr;
    if (sub_14058F530(luaState, 2)) {
        leftText = sub_140590920(luaState, 2, nullptr);
    }
    if (sub_14058F530(luaState, 3)) {
        rightText = sub_140590920(luaState, 3, nullptr);
    }
    if (sub_14058F500(luaState, 4)) {
        sub_140965D60(luaState, 4, &leftColor);
    }
    if (sub_14058F500(luaState, 7)) {
        sub_140965D60(luaState, 7, &rightColor);
    }
    bool wrap = sub_140590840(luaState, 10) != 0;
    sub_141A09FD0(tooltip, leftText, rightText, &leftColor, &rightColor, wrap ? 1 : 0, 0.0f);
    return 0;
}

// ---------------------------------------------------------------------------
// 0x1415DD5A0 (306B) - sub_1415DD5A0
// ---------------------------------------------------------------------------
uint32_t sub_1415DD5A0(const char* fullName) {
    if (!fullName || fullName[0] == '\0') {
        return 0;
    }
    const char* sep = sub_140962A00(g_1425f3da0, -1, 0, 0);
    const char* hit = sub_14050EE10(fullName, sep);
    if (!hit) {
        auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
        if (!player) {
            return 0;
        }
        return player->active->realmId;
    }

    char realmBuf[0x101]{};
    const char* src = hit + 1;
    uint32_t i = 0;
    for (; i < 0x100 && src[i] != '\0'; ++i) {
        realmBuf[i] = src[i];
    }
    realmBuf[i] = '\0';

    auto* list = static_cast<UiRealmList*>(sub_1402BABB0());
    if (!list) {
        return 0;
    }
    for (uint32_t idx = 0; idx < list->count; ++idx) {
        if (sub_14050EC84(realmBuf, list->entries[idx].name) == 0) {
            return list->entries[idx].realmId;
        }
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x141A5B570 (304B) - sub_141A5B570
// ---------------------------------------------------------------------------
UiPendingAsyncIter* sub_141A5B570(UiPendingAsyncMap* map, UiPendingAsyncIter* out,
                                  const UiPendingAsyncIter* it) {
    UiPendingAsyncNode** prevLink = it->bucket;
    UiPendingAsyncNode* cur = *prevLink;
    bool found = false;
    while (cur != nullptr) {
        if (cur == it->node) {
            found = true;
            break;
        }
        prevLink = &cur->next;
        cur = cur->next;
    }

    UiPendingAsyncNode** end = map->buckets + map->bucketCount;
    if (!found) {
        out->node = nullptr;
        out->bucket = end;
        out->end = end;
        return out;
    }

    UiPendingAsyncIter nextIter{ cur->next, it->bucket, end };
    if (nextIter.node == nullptr) {
        ++nextIter.bucket;
        while (nextIter.bucket < end) {
            nextIter.node = *nextIter.bucket;
            if (nextIter.node != nullptr) {
                break;
            }
            ++nextIter.bucket;
        }
    }

    UiPendingAsyncNode* nextSame = cur->next;
    if (cur->strCap >= 0) {
        sub_14020B190(cur->strPtr, g_142c3bf48, -6, 0);
        cur->strPtr = nullptr;
    }
    sub_14020B190(cur, g_142c3bdd0, -6, 0);
    *prevLink = nextSame;
    --map->elementCount;
    *out = nextIter;
    return out;
}

} // extern "C"
