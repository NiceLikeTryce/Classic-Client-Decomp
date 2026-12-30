#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kWowClientDb2Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";
static constexpr const char* kActionCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Action.cpp";
static constexpr const char* kFstreamHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\fstream.h";
static constexpr const char* kClipperPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ResidencySpanClipper.cpp";
static constexpr const char* kPetNameCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\PetNameCache.cpp";
static constexpr const char* kArmadilloPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\ArmadilloHandler.cpp";

static u32 Fnv1aCstrDb12(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct Db2RangeQueryBuf12 {
    i32 curIdx;                    // +0x00
    i32 searchKey;                 // +0x04
    char* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    void** indexObj;               // +0x2020 (8224)
    i32 matchKey;                  // +0x2028 (8232)
    u32 pad202C;
};
static_assert(offsetof(Db2RangeQueryBuf12, indexObj) == 8224, "Db2RangeQueryBuf12::indexObj");

struct Db2RangeIter12 {
    i32 curIdx;                    // +0x00
    u32 pad04;
    void* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    void** iterObj;                // +0x2020 (8224)
};
static_assert(offsetof(Db2RangeIter12, iterObj) == 8224, "Db2RangeIter12::iterObj");

struct BnlSsoStr40_Db12 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};

struct BnlSceneSessionObj12 {
    u8 pad00[12];
    u32 state;                     // +0x0C (12)
    u8 pad10[8];
    u8 authCtx[184];               // +0x18 (24)
    u8 tokenStore[160];            // +0xD0 (208)
    u8 extraA[24];                 // +0x170 (368)
    void** tokenHandler;           // +0x188 (392)
    BnlSsoStr40_Db12 strA;         // +0x190 (400)..+0x1B7
    BnlSsoStr40_Db12 strB;         // +0x1B8 (440)..+0x1DF
    u8 extraB[24];                 // +0x1E0 (480)
    Db2SmallVecBase12 headerPairs; // +0x1F8 (504)
};
static_assert(offsetof(BnlSceneSessionObj12, tokenHandler) == 392, "BnlSceneSessionObj12::tokenHandler");
static_assert(offsetof(BnlSceneSessionObj12, strB) == 440, "BnlSceneSessionObj12::strB");
static_assert(offsetof(BnlSceneSessionObj12, headerPairs) == 504, "BnlSceneSessionObj12::headerPairs");

struct BnlAuthRespObj12 {
    u8 pad00[40];
    Db2SmallVecBase12 headerPairs; // +0x28 (40)
};

struct BnlGdiImageBox48_12 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 readyFlag;                  // +0x10 (16)
    u8 pad11[7];
    u64 field18;                   // +0x18 (24)
    u64 field20;                   // +0x20 (32)
    u64 field28;                   // +0x28 (40)
};
static_assert(sizeof(BnlGdiImageBox48_12) == 48, "BnlGdiImageBox48_12 size");

struct BnlGdiSession248_12 {
    void* vtable;                  // +0x00
    u64 body[28];                  // +0x08..+0xE7
    void* boxObj;                  // +0xE8 (232 = 29*8)
    BnlGdiImageBox48_12* boxCtrl;  // +0xF0 (240 = 30*8)
};
static_assert(sizeof(BnlGdiSession248_12) == 248, "BnlGdiSession248_12 size");

struct Db2TwelveBufSet12 {
    u64 pad00;                     // +0x00
    void* buffers[12];             // +0x08..+0x67
    u32 counts[12];                // +0x68 (104 = 26*4)..+0x97
    u32 finalFlag;                 // +0x98 (152 = 38*4)
};
static_assert(offsetof(Db2TwelveBufSet12, counts) == 104, "Db2TwelveBufSet12::counts");
static_assert(offsetof(Db2TwelveBufSet12, finalFlag) == 152, "Db2TwelveBufSet12::finalFlag");

struct Db2UnitFactionObj12 {
    u8 pad00[460];
    i32 overrideGroup;             // +0x1CC (460)
};

struct Db2SectionSlot40_12 {
    void* ownerDb2;                // +0x00
    u64 f08;                       // +0x08
    u64 f10;                       // +0x10
    u64 f18;                       // +0x18
    void* pendingBuf;              // +0x20 (32)
};
static_assert(sizeof(Db2SectionSlot40_12) == 40, "Db2SectionSlot40_12 size");

struct Db2SectionGroup12 {
    u64 pad00;
    Db2SectionSlot40_12** items;   // +0x08
    u64 count;                     // +0x10
};

struct Db2ClientOwner12 {
    void** vtable;                 // +0x00
    u8 pad08[376];                 // +0x08..+0x17F
    Db2SectionSlot40_12* liveArr;  // +0x180 (384 = 48*8)
};
static_assert(offsetof(Db2ClientOwner12, liveArr) == 384, "Db2ClientOwner12::liveArr");

struct BlinkTransportCtxObj12 {
    i32 mode;                      // +0x00
    u32 pad04;
    void** transportObj;           // +0x08
    void** wrapperObj;             // +0x10
    void* ownerPtr;                // +0x18 (24)
    u16 flags20;                   // +0x20 (32)
    u8 pad22;
    u8 flag23;                     // +0x23 (35)
    u64 field28;                   // +0x28 (40)
};

struct BnlRectOverlayNode56_12 {
    u32 entryId;                   // +0x00
    u8 rect16[16];                 // +0x04..+0x13
    u8 activeFlag;                 // +0x14 (20)
    u8 pad15[3];
    void* rectVecData;             // +0x18 (24)
    u64 rectVecCount;              // +0x20 (32)
    std::int64_t rectVecCap;       // +0x28 (40)
    void* payloadPtr;              // +0x30 (48)
};
static_assert(sizeof(BnlRectOverlayNode56_12) == 56, "BnlRectOverlayNode56_12 size");

struct BnlRectOverlaySlot16_12 {
    BnlRectOverlayNode56_12* node; // +0x00
    u64 extra;                     // +0x08
};

struct BnlSceneHostObj12 {
    u8 pad00[147];
    u8 activeOverlayMode;          // +0x93 (147)
    u8 pad94[2004];                // +0x94..+0x867
    u8 dirtyFlag;                  // +0x868 (2152)
    u8 pad869[7];
    BnlRectOverlaySlot16_12* slots;// +0x870 (2160)
    u64 slotCount;                 // +0x878 (2168)
};
static_assert(offsetof(BnlSceneHostObj12, activeOverlayMode) == 147, "BnlSceneHostObj12::activeOverlayMode");
static_assert(offsetof(BnlSceneHostObj12, dirtyFlag) == 2152, "BnlSceneHostObj12::dirtyFlag");
static_assert(offsetof(BnlSceneHostObj12, slots) == 2160, "BnlSceneHostObj12::slots");

struct BnlSceneListener12 {
    u64 pad00;
    BnlSceneHostObj12* host;       // +0x08
};

struct TactCtrlBlock12 {
    void** vtable;                 // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct TactActionObj12 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
    u64 pad10;                     // +0x10
    void* ownerObj;                // +0x18 (24)
    TactCtrlBlock12* ownerCtrl;    // +0x20 (32)
};

struct BlzFileBufObj12 {
    u64 vtable;                    // +0x00
    u8* getBegin;                  // +0x08
    u8* getCur;                    // +0x10
    u8* getEnd;                    // +0x18
    u8* putBegin;                  // +0x20 (32)
    u8* putCur;                    // +0x28 (40)
    u8* putEnd;                    // +0x30 (48)
    std::FILE* fileHandle;         // +0x38 (56)
    u64 pad40;                     // +0x40 (64)
    u8* heapBuf;                   // +0x48 (72)
    u64 bufSize;                   // +0x50 (80)
    u8 unbufChar[8];               // +0x58 (88): +89 is end
};
static_assert(offsetof(BlzFileBufObj12, fileHandle) == 56, "BlzFileBufObj12::fileHandle");
static_assert(offsetof(BlzFileBufObj12, unbufChar) == 88, "BlzFileBufObj12::unbufChar");

struct TactClipperPoint16_12 {
    u64 offset;                    // +0x00
    i32 weight;                    // +0x08
    u32 pad0C;
};
static_assert(sizeof(TactClipperPoint16_12) == 16, "TactClipperPoint16_12 size");

struct TactResidencyClipper12 {
    TactClipperPoint16_12* begin;  // +0x00
    TactClipperPoint16_12* cur;    // +0x08
    TactClipperPoint16_12* end;    // +0x10
    u8 dirtyFlag;                  // +0x18 (24)
    u8 pad19[7];
    TactClipperPoint16_12 inlineBuf[1]; // +0x20 (32)
};
static_assert(offsetof(TactResidencyClipper12, inlineBuf) == 32, "TactResidencyClipper12::inlineBuf");

struct Db2PetNameEntry12 {
    char petName[129];             // +0x00..+0x80
    u8 pad81[7];                   // +0x81..+0x87
    char* declinedNames;           // +0x88 (136)
    u8 ownerGuid[16];              // +0x90 (144)
    u64 timestamp;                 // +0xA0 (160)
};
static_assert(offsetof(Db2PetNameEntry12, declinedNames) == 136, "Db2PetNameEntry12::declinedNames");
static_assert(offsetof(Db2PetNameEntry12, ownerGuid) == 144, "Db2PetNameEntry12::ownerGuid");
static_assert(offsetof(Db2PetNameEntry12, timestamp) == 160, "Db2PetNameEntry12::timestamp");

struct TactArmadilloInitCfg12 {
    u8 keyBytes[32];               // +0x00..+0x1F
    u32 keyLen;                    // +0x20 (32)
    u32 pad24;
    void** innerHandler;           // +0x28 (40)
};

struct TactArmadilloObj64_12 {
    void* vtable;                  // +0x00
    u64 refCount;                  // +0x08
    u8 cipherState[40];            // +0x10..+0x37
    void** innerHandler;           // +0x38 (56)
};
static_assert(sizeof(TactArmadilloObj64_12) == 64, "TactArmadilloObj64_12 size");

extern "C" {
extern void* g_GdiSessionVtbl12_1428C4E30;                                                     // 0x1428C4E30
extern void* g_GdiBoxVtbl12_1428C50F0;                                                         // 0x1428C50F0
extern u32 g_UnitFactionGroupTbl12_142BB5320[6];                                               // 0x142BB5320
extern void* g_UnitFactionIdx12_142CDC048;                                                     // 0x142CDC048
extern u8 g_UnitFactionDb12_142CD79F0[64];                                                     // 0x142CD79F0
extern u64 g_Db2SecGroupTable12_142B8F940;                                                     // 0x142B8F940
extern void* g_Db2SecStreamVtbl12_1425F3A68;                                                   // 0x1425F3A68
extern u8 g_Db2LinkSrcDb12_142CCB2B0[64];                                                      // 0x142CCB2B0
extern void* g_Db2LinkIdx12_142CCAD78;                                                         // 0x142CCAD78
extern void* g_ArmadilloVtbl12_142981020;                                                      // 0x142981020

void* Db2VecAllocU64_12_14086BAB0(void* vec, u64 count);                                       // 0x14086BAB0
void* Db2VecAllocU32_12_14086BB10(void* vec, u64 count);                                       // 0x14086BB10
void* Db2AllocHeap12_14020B0A0(u32 size, u32 align, const char* file, u32 hash, i32 line, u32 fl); // 0x14020B0A0
void Db2FreeHeap12_14020B190(void* ptr, const char* file, u64 line);                           // 0x14020B190
void* Db2AllocTag12_14020A0E0(u32 size, u32 flags, const char* file, u32 hash, u32 line);      // 0x14020A0E0
void Db2FreeTag12_14020A400(void* ptr);                                                        // 0x14020A400
void Db2FreeSized12_14020A260(void* ptr, u64 size);                                            // 0x14020A260
void Db2Memset12_1404FFA10(void* dst, i32 val, u64 len);                                       // 0x1404FFA10
void Db2Memcpy12_1404FF230(void* dst, const void* src, u64 len);                               // 0x1404FF230

void BnlSceneParseAuth12_142261270(void* outRes, void* authCtx, void* tokenStore, void* resp); // 0x142261270
void** BnlSceneTokenCtor12_14225EEA0(void* mem, u8 flag);                                      // 0x14225EEA0
void BnlStrReserve12_1401FEB10(void* strObj, u64 len);                                         // 0x1401FEB10
void BnlStrAssign12_140200320(void* strObj, const char* ptr, u64 len);                         // 0x140200320
void BnlSceneCopyExtra12_140A86100(void* dst, void* src);                                      // 0x140A86100
void BnlDestroyStrPairs12_140D917B0(void* first, void* last, u8 dummy);                        // 0x140D917B0
void BnlCopyStrPairs12_14225ED00(void* dstVec, void* srcVec);                                  // 0x14225ED00
u64 BnlAuthRespDtor12_14225DDA0(void* resp);                                                   // 0x14225DDA0

void** BnlGetGdiInitInst12_141FC8360();                                                        // 0x141FC8360
u8 BnlInitGdiSupport12_141FC83D0(void* ctx);                                                   // 0x141FC83D0
void BnlGdiSessionBaseCtor12_141FC1740(void* mem, void* ctx);                                  // 0x141FC1740
u8 BnlGdiSessionInit12_141FC4690(void* sess, void* initCfg);                                   // 0x141FC4690

u32 Db2BufCount0_1411EA500();                                                                  // 0x1411EA500
u32 Db2BufCount1_1411F4920();                                                                  // 0x1411F4920
u32 Db2BufCount2_1411F5180();                                                                  // 0x1411F5180
u32 Db2BufCount3_1411EDA40();                                                                  // 0x1411EDA40
u32 Db2BufCount4_1411F35F0();                                                                  // 0x1411F35F0
u32 Db2BufCount5_1411F1A50();                                                                  // 0x1411F1A50
u32 Db2BufCount6_1411F4EE0();                                                                  // 0x1411F4EE0
u32 Db2BufCount7_1411F5080();                                                                  // 0x1411F5080
u32 Db2BufCount8_1411F5410();                                                                  // 0x1411F5410
u32 Db2BufCount9_1411F5820();                                                                  // 0x1411F5820
u32 Db2BufCount10_1411F6410();                                                                 // 0x1411F6410
u32 Db2BufCount11_1411F62A0();                                                                 // 0x1411F62A0
u64 Db2BufFinalize12_1411CE3D0();                                                              // 0x1411CE3D0

i32 Db2UnitGetGuideNo12_1412450D0(void* unitObj);                                              // 0x1412450D0
void* Db2OpenRangeIter12_140238650(void* queryBuf, void* outIter);                             // 0x140238650
u16 Db2ReadFactionSub12_1415D0AF0(void* rec);                                                  // 0x1415D0AF0
void* Db2GetRecord12_1408638B0(void* db, u32 id, u64 zero, void* scratch);                     // 0x1408638B0
u16 Db2ReadFactionId12_1412AFE00(void* rec);                                                   // 0x1412AFE00
u32 Db2EvalFactionGroup12_1412F2B00(u16 factionId, void* targetUnit);                          // 0x1412F2B00

Db2SectionGroup12* Db2FindSecGroup12_1408605B0(void* tbl, const u64* keyPtr);                  // 0x1408605B0
void Db2StreamClose12_1405B8F60(void* stream, void* dataField, void* posField, void* stateField); // 0x1405B8F60
void Db2EraseSecGroup12_14086BDB0(void* tbl, const u64* keyPtr);                               // 0x14086BDB0

i32 Db2GetLinkKey12_14165C950(void* rec);                                                      // 0x14165C950

void** BlinkTransportCtor12_141C437C0(void* mem, const void* nameSlice);                       // 0x141C437C0
void** BlinkWrapperCtor12_1402B85E0(void* mem, void** transport);                              // 0x1402B85E0

void BnlSceneGrowSlots12_142270490(void* slotVec);                                             // 0x142270490
void BnlSceneRemoveOverlay12_142272360(void* host, u32 entryId);                               // 0x142272360

void TactMakeAction12_142188160(void** outAct, void* z1, void* owner, void* pair16, void* fn); // 0x142188160
void TactChainActionFn12_1421880D0();                                                          // 0x1421880D0

void Db2DataStoreReadGuid12_1402AA770(void* ds, void* outGuid);                                // 0x1402AA770
void Db2DataStoreReadCstr12_1405B8D00(void* ds, char* outBuf, u64 maxLen);                     // 0x1405B8D00
void Db2DataStoreReadBool12_1405B8480(void* ds, u8* outBool);                                  // 0x1405B8480
void Db2DataStoreReadU32_12_1405B8520(void* ds, u32* outVal);                                  // 0x1405B8520

void TactArmadilloCipherInit12_142588FF0(void* cipherState, const void* keyBytes, u32 keyLen); // 0x142588FF0
} // extern "C"

template <typename ElemT, void* (*AllocFn)(void*, u64)>
static u64 Db2SmallVecSwapImpl12(Db2SmallVecBase12* lhs, Db2SmallVecBase12* rhs) noexcept {
    if (lhs->capAndInline >= 0 && rhs->capAndInline >= 0) {
        void* tmpData = lhs->data;
        lhs->data = rhs->data;
        rhs->data = tmpData;
        u64 tmpCount = lhs->count;
        lhs->count = rhs->count;
        rhs->count = tmpCount;
        u64 lhsCap = static_cast<u64>(lhs->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
        u64 rhsCap = static_cast<u64>(rhs->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
        lhs->capAndInline = static_cast<std::int64_t>(
            (static_cast<u64>(lhs->capAndInline) & 0x8000000000000000ULL) | rhsCap);
        rhs->capAndInline = static_cast<std::int64_t>(
            (static_cast<u64>(rhs->capAndInline) & 0x8000000000000000ULL) | lhsCap);
        return 0x8000000000000000ULL;
    }

    Db2SmallVecBase12* smaller = (rhs->count > lhs->count) ? lhs : rhs;
    Db2SmallVecBase12* larger = (rhs->count > lhs->count) ? rhs : lhs;
    u64 lhsCap = static_cast<u64>(lhs->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    u64 rhsCap = static_cast<u64>(rhs->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;

    if (lhs->count > rhsCap || rhs->count > lhsCap) {
        if (larger->capAndInline >= 0) {
            auto* copyBuf = static_cast<ElemT*>(AllocFn(smaller, smaller->count));
            auto* src = static_cast<ElemT*>(smaller->data);
            for (u64 i = 0; i < smaller->count; ++i) {
                copyBuf[i] = src[i];
            }
            void* largerData = larger->data;
            u64 largerCap = static_cast<u64>(larger->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
            smaller->data = largerData;
            smaller->capAndInline = static_cast<std::int64_t>(largerCap);
            larger->data = copyBuf;
            larger->capAndInline = static_cast<std::int64_t>(smaller->count & 0x7FFFFFFFFFFFFFFFULL);
        } else {
            auto* copyBuf = static_cast<ElemT*>(AllocFn(smaller, larger->count));
            auto* lgSrc = static_cast<ElemT*>(larger->data);
            for (u64 i = 0; i < larger->count; ++i) {
                copyBuf[i] = lgSrc[i];
            }
            auto* smSrc = static_cast<ElemT*>(smaller->data);
            for (u64 i = 0; i < smaller->count; ++i) {
                lgSrc[i] = smSrc[i];
            }
            if (smaller->capAndInline >= 0) {
                Db2FreeHeap12_14020B190(smaller->data, kDbcTypesPath, 255ULL);
            }
            smaller->data = copyBuf;
            smaller->capAndInline = static_cast<std::int64_t>(larger->count & 0x7FFFFFFFFFFFFFFFULL);
        }
    } else {
        auto* smData = static_cast<ElemT*>(smaller->data);
        auto* lgData = static_cast<ElemT*>(larger->data);
        for (u64 i = 0; i < smaller->count; ++i) {
            ElemT tmp = smData[i];
            smData[i] = lgData[i];
            lgData[i] = tmp;
        }
        for (u64 i = smaller->count; i < larger->count; ++i) {
            smData[i] = lgData[i];
        }
    }

    u64 oldLhsCount = lhs->count;
    lhs->count = rhs->count;
    rhs->count = oldLhsCount;
    return lhs->count;
}

template <typename ElemT>
static u64 Db2VecReserveImpl12(Db2SmallVecBase12* vec, u64 newCap) noexcept {
    u64 curCap = static_cast<u64>(vec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    if (newCap <= curCap) {
        return curCap;
    }
    u64 grown = curCap + ((static_cast<u64>(vec->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capAndInline = static_cast<std::int64_t>(
        (static_cast<u64>(vec->capAndInline) & 0x8000000000000000ULL) | (grown & 0x7FFFFFFFFFFFFFFFULL));

    u32 hash = Fnv1aCstrDb12(kDbcTypesPath);
    auto* newBuf = static_cast<ElemT*>(
        Db2AllocHeap12_14020B0A0(static_cast<u32>(sizeof(ElemT) * grown), 36u, kDbcTypesPath, hash, 251, 0u));
    auto* oldBuf = static_cast<ElemT*>(vec->data);
    for (u64 i = 0; i < vec->count; ++i) {
        newBuf[i] = oldBuf[i];
    }
    if (vec->capAndInline >= 0) {
        Db2FreeHeap12_14020B190(oldBuf, kDbcTypesPath, 255ULL);
    }
    u64 finalCap = static_cast<u64>(vec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    vec->data = newBuf;
    vec->capAndInline = static_cast<std::int64_t>(finalCap);
    return finalCap;
}

} // namespace

// 0x14086F130 (653B) - Swap two SmallVecV2<u64> buffers handling inline storage
u64 Db2SmallVecSwapU64(Db2SmallVecBase12* lhs, Db2SmallVecBase12* rhs) {
    return Db2SmallVecSwapImpl12<u64, &Db2VecAllocU64_12_14086BAB0>(lhs, rhs);
}

// 0x14086F3C0 (620B) - Swap two SmallVecV2<u32> buffers handling inline storage
u64 Db2SmallVecSwapU32(Db2SmallVecBase12* lhs, Db2SmallVecBase12* rhs) {
    return Db2SmallVecSwapImpl12<u32, &Db2VecAllocU32_12_14086BB10>(lhs, rhs);
}

// 0x14225E570 (415B) - Apply parsed BNL scene authentication response and update header pairs
u64 BnlSceneSessionApplyAuth(void* sessionObj, void* authRespObj) {
    auto* sess = static_cast<BnlSceneSessionObj12*>(sessionObj);
    auto* resp = static_cast<BnlAuthRespObj12*>(authRespObj);

    struct AuthParseRes12 {
        u8 ok;
        u8 pad01[7];
        char* tokenPtr;
        u64 tokenLen;
        std::int64_t tokenCap;
    } parsed{};
    BnlSceneParseAuth12_142261270(&parsed, sess->authCtx, sess->tokenStore, resp);

    if (parsed.ok) {
        sess->state = 1u;
        u32 hash = Fnv1aCstrDb12(kUniquePtrPath);
        void* rawTok = Db2AllocTag12_14020A0E0(16u, 11u, kUniquePtrPath, hash, 487u);
        void** newTok = rawTok ? BnlSceneTokenCtor12_14225EEA0(rawTok, 1u) : nullptr;
        void** oldTok = sess->tokenHandler;
        sess->tokenHandler = newTok;
        if (oldTok) {
            using DtorFn = void (*)(void**, u64);
            reinterpret_cast<DtorFn>(static_cast<void**>(*oldTok)[0])(oldTok, 1ULL);
        }

        BnlStrReserve12_1401FEB10(&sess->strA, 0ULL);
        sess->strA.data[0] = '\0';
        sess->strA.length = 0;
        BnlStrAssign12_140200320(&sess->strB, parsed.tokenPtr, parsed.tokenLen);
        BnlSceneCopyExtra12_140A86100(sess->extraB, sess->extraA);

        if (&sess->headerPairs != &resp->headerPairs) {
            u8* pairBytes = static_cast<u8*>(sess->headerPairs.data);
            BnlDestroyStrPairs12_140D917B0(pairBytes, pairBytes + 80ULL * sess->headerPairs.count, 0u);
            if (sess->headerPairs.capAndInline >= 0) {
                Db2FreeHeap12_14020B190(
                    sess->headerPairs.data,
                    ".?AU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@",
                    4294967290ULL);
                sess->headerPairs.data = nullptr;
            }
            BnlCopyStrPairs12_14225ED00(&sess->headerPairs, &resp->headerPairs);
        }
    } else {
        sess->state = 6u;
    }

    if (parsed.tokenCap >= 0) {
        Db2FreeHeap12_14020B190(parsed.tokenPtr, ".D", 4294967290ULL);
    }
    return BnlAuthRespDtor12_14225DDA0(resp);
}

// 0x141FC4880 (412B) - Create GDI-backed image session with shared state box
void** BnlGdiImageSessionCreate(void** outPtr, void* initCfg, void* ctxObj) {
    void** gdiInst = BnlGetGdiInitInst12_141FC8360();
    if (!gdiInst[1] && !BnlInitGdiSupport12_141FC83D0(ctxObj)) {
        *outPtr = nullptr;
        return outPtr;
    }

    u32 uHash = Fnv1aCstrDb12(kUniquePtrPath);
    auto* sess = static_cast<BnlGdiSession248_12*>(
        Db2AllocTag12_14020A0E0(248u, 11u, kUniquePtrPath, uHash, 487u));
    if (sess) {
        BnlGdiSessionBaseCtor12_141FC1740(sess, ctxObj);
        sess->vtable = g_GdiSessionVtbl12_1428C4E30;
        u32 sHash = Fnv1aCstrDb12(kSharedPtrPath);
        auto* box = static_cast<BnlGdiImageBox48_12*>(
            Db2AllocTag12_14020A0E0(48u, 11u, kSharedPtrPath, sHash, 920u));
        if (box) {
            box->vtable = g_GdiBoxVtbl12_1428C50F0;
            box->strongRefs = 1;
            box->weakRefs = 1;
            box->readyFlag = 0;
            box->field18 = 0;
            box->field20 = 0;
            box->field28 = 0;
        }
        sess->boxCtrl = box;
        sess->boxObj = box ? &box->readyFlag : nullptr;
    }

    if (BnlGdiSessionInit12_141FC4690(sess, initCfg)) {
        *outPtr = sess;
    } else {
        *outPtr = nullptr;
        if (sess) {
            using DtorFn = void (*)(BnlGdiSession248_12*, u64);
            reinterpret_cast<DtorFn>(static_cast<void**>(sess->vtable)[0])(sess, 1ULL);
        }
    }
    return outPtr;
}

// 0x1411F28B0 (372B) - Allocate and zero-initialize 12 DB2-sized index buffers
u64 Db2InitTwelveIndexBuffers(void* tableSetObj) {
    auto* set = static_cast<Db2TwelveBufSet12*>(tableSetObj);
    set->counts[0] = Db2BufCount0_1411EA500();
    set->counts[1] = Db2BufCount1_1411F4920();
    set->counts[2] = Db2BufCount2_1411F5180();
    set->counts[3] = Db2BufCount3_1411EDA40();
    set->counts[4] = Db2BufCount4_1411F35F0();
    set->counts[5] = Db2BufCount5_1411F1A50();
    set->counts[6] = Db2BufCount6_1411F4EE0();
    set->counts[7] = Db2BufCount7_1411F5080();
    set->counts[8] = Db2BufCount8_1411F5410();
    set->counts[9] = Db2BufCount9_1411F5820();
    set->counts[10] = Db2BufCount10_1411F6410();
    set->counts[11] = Db2BufCount11_1411F62A0();

    u32 hash = Fnv1aCstrDb12(kUniquePtrPath);
    for (int i = 0; i < 12; ++i) {
        u64 bytes = 4ULL * static_cast<u64>(set->counts[i]);
        void* buf = Db2AllocTag12_14020A0E0(static_cast<u32>(bytes), 11u, kUniquePtrPath, hash, 495u);
        if (buf) {
            Db2Memset12_1404FFA10(buf, 0, bytes);
        }
        void* oldBuf = set->buffers[i];
        set->buffers[i] = buf;
        if (oldBuf) {
            Db2FreeTag12_14020A400(oldBuf);
        }
    }

    u64 res = Db2BufFinalize12_1411CE3D0();
    set->finalFlag = static_cast<u32>(res);
    return res;
}

// 0x1415DBD10 (371B) - Resolve unit faction group via override table or DB2 lookup
u32 Db2ResolveUnitFactionGroup(void* unitObj, void* targetUnit) {
    auto* unit = static_cast<Db2UnitFactionObj12*>(unitObj);
    u32 group = 3u;
    if (static_cast<u32>(unit->overrideGroup) < 6u && unit->overrideGroup != 0 && unit->overrideGroup != 5) {
        return g_UnitFactionGroupTbl12_142BB5320[unit->overrideGroup];
    }

    i32 guideNo = Db2UnitGetGuideNo12_1412450D0(unit);
    if (guideNo != 0) {
        Db2RangeQueryBuf12 query{};
        query.curIdx = -1;
        query.searchKey = guideNo;
        query.heapPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = static_cast<void**>(g_UnitFactionIdx12_142CDC048);
        query.matchKey = guideNo;

        Db2RangeIter12 iter{};
        Db2OpenRangeIter12_140238650(&query, &iter);
        if (iter.curIdx != -1) {
            using DerefFn = void* (*)(void**, i32*);
            void* rec = reinterpret_cast<DerefFn>(static_cast<void**>(*iter.iterObj)[5])(iter.iterObj, &iter.curIdx);
            u16 subId = Db2ReadFactionSub12_1415D0AF0(rec);
            u8 scratch[16]{};
            void* facRec = Db2GetRecord12_1408638B0(g_UnitFactionDb12_142CD79F0, subId, 0ULL, scratch);
            if (facRec) {
                u16 facId = Db2ReadFactionId12_1412AFE00(facRec);
                group = Db2EvalFactionGroup12_1412F2B00(facId, targetUnit);
            }
        }
        if (iter.capFlags >= 0) {
            Db2FreeHeap12_14020B190(iter.heapPtr, kDbcTypesPath, 255ULL);
        }
        if (query.capFlags >= 0) {
            Db2FreeHeap12_14020B190(query.heapPtr, kDbcTypesPath, 255ULL);
        }
    }
    return group;
}

// 0x140867F70 (368B) - Flush all pending DB2 sections belonging to a completed section group
void WowClientDb2FlushPendingGroup(u64 sectionKey) {
    Db2SectionGroup12* grp = Db2FindSecGroup12_1408605B0(&g_Db2SecGroupTable12_142B8F940, &sectionKey);
    for (u64 i = 0; i < grp->count; ++i) {
        Db2SectionSlot40_12* slot = grp->items[i];
        auto* owner = static_cast<Db2ClientOwner12*>(slot->ownerDb2);
        u32 idx = static_cast<u32>(slot - owner->liveArr);

        using SizeFn = i32 (*)(Db2ClientOwner12*, u32);
        i32 dataSize = reinterpret_cast<SizeFn>(owner->vtable[36])(owner, idx);

        struct SecStream {
            void* vtable;
            void* data;
            i32 pos;
            i32 state0;
            i32 size;
            i32 state2;
        } st{};
        st.vtable = g_Db2SecStreamVtbl12_1425F3A68;
        st.data = slot->pendingBuf;
        st.pos = 0;
        st.state0 = -1;
        st.size = dataSize;
        st.state2 = 0;

        using LoadFn = void (*)(Db2ClientOwner12*, SecStream*, u32, u8);
        reinterpret_cast<LoadFn>(owner->vtable[11])(owner, &st, idx, 1u);
        Db2FreeHeap12_14020B190(slot->pendingBuf, kWowClientDb2Path, 3831ULL);
        slot->pendingBuf = nullptr;
        st.vtable = g_Db2SecStreamVtbl12_1425F3A68;
        if (st.state0 != -1) {
            Db2StreamClose12_1405B8F60(&st, &st.data, &st.pos, &st.state0);
        }
    }
    Db2EraseSecGroup12_14086BDB0(&g_Db2SecGroupTable12_142B8F940, &sectionKey);
}

// 0x14165F690 (349B) - Look up the first DB2 linked record matching a source record key
void* Db2LookupFirstLinkedRecord(u32 recId) {
    u8 scratch[16]{};
    void* srcRec = Db2GetRecord12_1408638B0(g_Db2LinkSrcDb12_142CCB2B0, recId, 0ULL, scratch);
    if (!srcRec) {
        return nullptr;
    }

    i32 key = Db2GetLinkKey12_14165C950(srcRec);
    Db2RangeQueryBuf12 query{};
    query.curIdx = -1;
    query.searchKey = key;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = static_cast<void**>(g_Db2LinkIdx12_142CCAD78);
    query.matchKey = key;

    Db2RangeIter12 iter{};
    Db2OpenRangeIter12_140238650(&query, &iter);
    i32 firstIdx = iter.curIdx;
    if (iter.capFlags >= 0) {
        Db2FreeHeap12_14020B190(iter.heapPtr, kDbcTypesPath, 255ULL);
    }

    void* found = nullptr;
    if (firstIdx != -1) {
        using DerefFn = void* (*)(void**, Db2RangeQueryBuf12*);
        found = reinterpret_cast<DerefFn>(static_cast<void**>(*query.indexObj)[5])(query.indexObj, &query);
    }
    if (query.capFlags >= 0) {
        Db2FreeHeap12_14020B190(query.heapPtr, kDbcTypesPath, 255ULL);
    }
    return found;
}

// 0x1418E0860 (343B) - Construct Blink transport context and its v0.blink.transport unique_ptr
void* BlinkTransportContextCtor(void* ctxObj, i32 modeVal, void* ownerPtr) {
    auto* ctx = static_cast<BlinkTransportCtxObj12*>(ctxObj);
    ctx->mode = modeVal;
    ctx->transportObj = nullptr;
    ctx->wrapperObj = nullptr;
    ctx->ownerPtr = ownerPtr;
    ctx->flags20 = 0;
    ctx->flag23 = 0;
    ctx->field28 = 0;

    u32 hash = Fnv1aCstrDb12(kUniquePtrPath);
    void* rawTrans = Db2AllocTag12_14020A0E0(280u, 11u, kUniquePtrPath, hash, 487u);
    void** trans = nullptr;
    if (rawTrans) {
        struct NameSlice16 {
            const char* ptr;
            u64 len;
        } slice{"v0.blink.transport", 18};
        trans = BlinkTransportCtor12_141C437C0(rawTrans, &slice);
    }
    void** oldTrans = ctx->transportObj;
    ctx->transportObj = trans;
    if (oldTrans) {
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*oldTrans)[0])(oldTrans, 1ULL);
    }

    void* rawWrap = Db2AllocTag12_14020A0E0(40u, 11u, kUniquePtrPath, hash, 487u);
    void** wrap = rawWrap ? BlinkWrapperCtor12_1402B85E0(rawWrap, ctx->transportObj) : nullptr;
    void** oldWrap = ctx->wrapperObj;
    ctx->wrapperObj = wrap;
    if (oldWrap) {
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*oldWrap)[0])(oldWrap, 1ULL);
    }
    return ctx;
}

// 0x1422736D0 (340B) - Queue a rect overlay entry on the scene host or remove when inactive
void BnlSceneQueueRectOverlay(void* listenerObj, const u32* idPtr, const void* rect16, void** payloadPtr) {
    auto* listener = static_cast<BnlSceneListener12*>(listenerObj);
    BnlSceneHostObj12* host = listener->host;
    u32 entryId = *idPtr;
    if (!host->activeOverlayMode) {
        BnlSceneRemoveOverlay12_142272360(host, entryId);
        return;
    }
    BnlSceneAppendRectOverlayDirect(host, entryId, rect16, *payloadPtr);
}

// 0x142187C90 (321B) - Compose two intrusive TACT Action objects into a chained action
void** TactActionChainCompose(void** inOutFirst, void** secondAction) {
    auto* first = static_cast<TactActionObj12*>(*inOutFirst);
    auto* second = static_cast<TactActionObj12*>(*secondAction);
    if (!first) {
        if (second) {
            *inOutFirst = second;
            _InterlockedIncrement(&second->refCount);
        }
        return inOutFirst;
    }

    _InterlockedIncrement(&first->refCount);
    TactCtrlBlock12* ownerCtrl = first->ownerCtrl;
    void* ownerObj = nullptr;
    if (ownerCtrl) {
        for (;;) {
            long cur = ownerCtrl->strongRefs;
            if (cur == 0) {
                ownerCtrl = nullptr;
                break;
            }
            if (_InterlockedCompareExchange(&ownerCtrl->strongRefs, cur + 1, cur) == cur) {
                ownerObj = first->ownerObj;
                break;
            }
        }
    }

    u32 hash = Fnv1aCstrDb12(kActionCppPath);
    auto** pair = static_cast<TactActionObj12**>(
        Db2AllocTag12_14020A0E0(16u, 11u, kActionCppPath, hash, 88u));
    if (pair) {
        pair[0] = first;
        _InterlockedIncrement(&first->refCount);
        pair[1] = second;
        if (second) {
            _InterlockedIncrement(&second->refCount);
        }
    }

    TactMakeAction12_142188160(inOutFirst, nullptr, ownerObj, pair,
                               reinterpret_cast<void*>(&TactChainActionFn12_1421880D0));

    if (ownerCtrl && _InterlockedExchangeAdd(&ownerCtrl->strongRefs, -1) == 1) {
        using Fn = void (*)(TactCtrlBlock12*);
        reinterpret_cast<Fn>(ownerCtrl->vtable[2])(ownerCtrl);
        if (_InterlockedExchangeAdd(&ownerCtrl->weakRefs, -1) == 1) {
            reinterpret_cast<Fn>(ownerCtrl->vtable[3])(ownerCtrl);
        }
    }
    if (_InterlockedExchangeAdd(&first->refCount, -1) == 1) {
        using DtorFn = void (*)(TactActionObj12*, u64);
        reinterpret_cast<DtorFn>(first->vtable[0])(first, 1ULL);
    }
    return inOutFirst;
}

// 0x142140800 (311B) - Flush or buffer an output character in blz::basic_filebuf::overflow
i32 BlzFileBufOverflowFlush(void* fileBufObj, i32 ch) {
    auto* fb = static_cast<BlzFileBufObj12*>(fileBufObj);
    if (!fb->fileHandle) {
        return -1;
    }

    if (!fb->putBegin) {
        u8* base = nullptr;
        u8* endPtr = nullptr;
        if (fb->bufSize != 0) {
            if (!fb->heapBuf) {
                u32 hash = Fnv1aCstrDb12(kFstreamHdrPath);
                fb->heapBuf = static_cast<u8*>(
                    Db2AllocTag12_14020A0E0(static_cast<u32>(fb->bufSize), 11u, kFstreamHdrPath, hash, 358u));
            }
            base = fb->heapBuf;
            endPtr = base + fb->bufSize - 1;
        } else {
            base = fb->unbufChar;
            endPtr = fb->unbufChar + 1;
        }
        fb->putBegin = base;
        fb->putCur = base;
        fb->putEnd = endPtr;
        fb->getBegin = nullptr;
        fb->getCur = nullptr;
        fb->getEnd = nullptr;
    }

    if (ch != -1) {
        *fb->putCur++ = static_cast<u8>(ch);
    }
    if (fb->putCur >= fb->putEnd || ch == -1) {
        std::size_t toWrite = static_cast<std::size_t>(fb->putCur - fb->putBegin);
        if (std::fwrite(fb->putBegin, 1, toWrite, fb->fileHandle) == toWrite) {
            if (ch == -1) {
                ch = 0;
            }
        } else {
            ch = -1;
        }
        fb->putCur = fb->putBegin;
    }

    if (fb->bufSize == 0) {
        fb->putBegin = nullptr;
        fb->putCur = nullptr;
        fb->putEnd = nullptr;
    }
    return ch;
}

// 0x1422727A0 (305B) - Allocate and append a 56-byte rect overlay node directly to scene host
void BnlSceneAppendRectOverlayDirect(void* hostObj, u32 entryId, const void* rect16, void* payloadPtr) {
    if (!payloadPtr) {
        return;
    }
    auto* host = static_cast<BnlSceneHostObj12*>(hostObj);
    u32 hash = Fnv1aCstrDb12(kUniquePtrPath);
    auto* node = static_cast<BnlRectOverlayNode56_12*>(
        Db2AllocTag12_14020A0E0(56u, 11u, kUniquePtrPath, hash, 487u));
    if (node) {
        std::memset(node, 0, sizeof(BnlRectOverlayNode56_12));
        node->entryId = entryId;
        std::memcpy(node->rect16, rect16, 16);
        node->activeFlag = 1;
        node->payloadPtr = payloadPtr;
    }

    BnlSceneGrowSlots12_142270490(&host->slots);
    BnlRectOverlaySlot16_12& lastSlot = host->slots[host->slotCount - 1];
    BnlRectOverlayNode56_12* oldNode = lastSlot.node;
    lastSlot.node = node;
    if (oldNode) {
        if (oldNode->rectVecCap >= 0) {
            Db2FreeHeap12_14020B190(oldNode->rectVecData, ".?AURect@scene@bnl@@", 4294967290ULL);
            oldNode->rectVecData = nullptr;
        }
        Db2FreeSized12_14020A260(oldNode, 48ULL);
    }
    host->dirtyFlag = 1;
}

// 0x142165C20 (296B) - Append start/end sweep endpoints to ResidencySpanClipper growing buffer
void* TactResidencyClipperPushSpan(void* clipperObj, u64 startOff, u64 endOff, i32 weight) {
    auto* clip = static_cast<TactResidencyClipper12*>(clipperObj);
    if (clip->cur == clip->end) {
        u64 oldCap = static_cast<u64>(clip->end - clip->begin);
        u64 newCap = oldCap * 2ULL;
        u64 usedBytes = static_cast<u64>(clip->cur - clip->begin) * sizeof(TactClipperPoint16_12);
        u32 hash = Fnv1aCstrDb12(kClipperPath);
        auto* newBuf = static_cast<TactClipperPoint16_12*>(
            Db2AllocTag12_14020A0E0(static_cast<u32>(newCap * 16ULL), 11u, kClipperPath, hash, 39u));
        Db2Memcpy12_1404FF230(newBuf, clip->begin, usedBytes);
        TactClipperPoint16_12* oldBuf = clip->begin;
        clip->cur = newBuf + (clip->cur - clip->begin);
        clip->end = newBuf + newCap;
        if (oldBuf != clip->inlineBuf) {
            Db2FreeTag12_14020A400(oldBuf);
        }
        clip->begin = newBuf;
    }

    clip->cur->offset = startOff;
    clip->cur->weight = weight;
    ++clip->cur;
    TactClipperPoint16_12* endPt = clip->cur;
    endPt->offset = endOff;
    endPt->weight = -weight;
    ++clip->cur;
    clip->dirtyFlag = 1;
    return endPt;
}

// 0x1408835E0 (276B) - Reserve 16-byte element vector in DBCTypes
u64 Db2VecReserve16B(Db2SmallVecBase12* vec, u64 newCap) {
    struct Elem16 { u64 a; u64 b; };
    return Db2VecReserveImpl12<Elem16>(vec, newCap);
}

// 0x1409C09F0 (275B) - Deserialize PetNameCache entry including optional 5x97B declined names
u64 Db2PetNameCacheDeserialize(void* entryObj, void* dataStore) {
    auto* entry = static_cast<Db2PetNameEntry12*>(entryObj);
    Db2DataStoreReadGuid12_1402AA770(dataStore, entry->ownerGuid);
    Db2DataStoreReadCstr12_1405B8D00(dataStore, entry->petName, 129ULL);

    u8 hasDeclined = 0;
    Db2DataStoreReadBool12_1405B8480(dataStore, &hasDeclined);
    if (hasDeclined) {
        if (!entry->declinedNames) {
            u32 hash = Fnv1aCstrDb12(kPetNameCachePath);
            entry->declinedNames = static_cast<char*>(
                Db2AllocHeap12_14020B0A0(485u, 3u, kPetNameCachePath, hash, 27, 0u));
        }
        for (int i = 0; i < 5; ++i) {
            Db2DataStoreReadCstr12_1405B8D00(dataStore, entry->declinedNames + (97 * i), 97ULL);
        }
    }

    u32 ts = 0;
    Db2DataStoreReadU32_12_1405B8520(dataStore, &ts);
    entry->timestamp = ts;
    return ts;
}

// 0x140883940 (274B) - Reserve 8-byte u64 vector in DBCTypes
u64 Db2VecReserveU64(Db2SmallVecBase12* vec, u64 newCap) {
    return Db2VecReserveImpl12<u64>(vec, newCap);
}

// 0x140883820 (274B) - Reserve 4-byte u32 vector in DBCTypes
u64 Db2VecReserveU32(Db2SmallVecBase12* vec, u64 newCap) {
    return Db2VecReserveImpl12<u32>(vec, newCap);
}

// 0x142589270 (274B) - Create ArmadilloHandler wrapping an inner handler with 16 or 32-byte key
void** TactArmadilloHandlerCreate(void** outHandler, const void* initCfg, u32* outErr) {
    const auto* cfg = static_cast<const TactArmadilloInitCfg12*>(initCfg);
    if (!cfg->keyLen || !cfg->innerHandler || ((cfg->keyLen - 16u) & ~16u) != 0u) {
        *outErr = 2u;
        *outHandler = nullptr;
        return outHandler;
    }

    u32 hash = Fnv1aCstrDb12(kArmadilloPath);
    auto* obj = static_cast<TactArmadilloObj64_12*>(
        Db2AllocTag12_14020A0E0(64u, 11u, kArmadilloPath, hash, 10u));
    if (!obj) {
        *outHandler = nullptr;
        return outHandler;
    }

    obj->vtable = g_ArmadilloVtbl12_142981020;
    obj->refCount = 0;
    TactArmadilloCipherInit12_142588FF0(obj->cipherState, cfg->keyBytes, cfg->keyLen);
    obj->innerHandler = cfg->innerHandler;
    using AddRefFn = void (*)(void**);
    if (obj->innerHandler) {
        reinterpret_cast<AddRefFn>(static_cast<void**>(*obj->innerHandler)[1])(obj->innerHandler);
    }

    *outHandler = obj;
    reinterpret_cast<AddRefFn>(static_cast<void**>(obj->vtable)[1])(reinterpret_cast<void**>(obj));
    return outHandler;
}

} // namespace wow
