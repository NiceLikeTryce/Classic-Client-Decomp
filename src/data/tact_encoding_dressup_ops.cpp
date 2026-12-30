#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

constexpr char kTactEncTablePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";

__forceinline u32 w45a_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct TactIoResult32 {
    i32 status;                 // +0x00
    u32 pad04;                  // +0x04
    std::int64_t bytesRead;     // +0x08
    u8 extra[16];               // +0x10..+0x1F
};
static_assert(sizeof(TactIoResult32) == 32, "TactIoResult32 size");

struct TactIoVtable {
    u64 slots[3];               // +0x00..+0x17
    TactIoResult32* (*Read)(void* self, TactIoResult32* outRes, void* req, const char* prevKey); // +0x18 (24)
};
static_assert(offsetof(TactIoVtable, Read) == 24, "TactIoVtable::Read");

struct TactIoReaderObj {
    const TactIoVtable* vtable; // +0x00
};

struct TactCeSpanReq {
    i32 mode;                   // +0x00
    u8 hash16[16];              // +0x04..+0x13
    u32 hashTail[2];            // +0x14..+0x1B (4B-aligned)
    u32 pad1C;                  // +0x1C
    std::int64_t offset;        // +0x20 (32)
    std::int64_t length;        // +0x28 (40)
    u64 unused30;               // +0x30 (48)
    void* outBuf;               // +0x38 (56)
    u64 unused40;               // +0x40 (64)
    i32 flags;                  // +0x48 (72)
    u32 pad4C;                  // +0x4C
    void* decoderSlot;          // +0x50 (80)
};
static_assert(offsetof(TactCeSpanReq, hashTail) == 20, "TactCeSpanReq::hashTail");
static_assert(offsetof(TactCeSpanReq, offset) == 32, "TactCeSpanReq::offset");
static_assert(offsetof(TactCeSpanReq, length) == 40, "TactCeSpanReq::length");
static_assert(offsetof(TactCeSpanReq, outBuf) == 56, "TactCeSpanReq::outBuf");
static_assert(offsetof(TactCeSpanReq, flags) == 72, "TactCeSpanReq::flags");
static_assert(offsetof(TactCeSpanReq, decoderSlot) == 80, "TactCeSpanReq::decoderSlot");

struct TactCeEntry48 {
    u8 hashByte0;               // +0x00
    u8 hashBytes1_16[16];       // +0x01..+0x10
    u8 hashBytes17_20[4];       // +0x11..+0x14
    u8 hashBytes21_22[2];       // +0x15..+0x16
    u8 hashByte23;              // +0x17
    u64 fileSize;               // +0x18 (24)
    u64 ekeyCount;              // +0x20 (32)
    u64 ekeysPtr;               // +0x28 (40)
};
static_assert(sizeof(TactCeEntry48) == 48, "TactCeEntry48 size");
static_assert(offsetof(TactCeEntry48, fileSize) == 24, "TactCeEntry48::fileSize");
static_assert(offsetof(TactCeEntry48, ekeyCount) == 32, "TactCeEntry48::ekeyCount");
static_assert(offsetof(TactCeEntry48, ekeysPtr) == 40, "TactCeEntry48::ekeysPtr");

struct TactCeLogCtx {
    u64 head;                   // +0x00
    const char* fmt;            // +0x08
    char* buf;                  // +0x10
    u64 cap;                    // +0x18
    u64 cur;                    // +0x20
    i32 level;                  // +0x28
    u32 pad2C;                  // +0x2C
    const char* tag;            // +0x30
};
static_assert(offsetof(TactCeLogCtx, tag) == 48, "TactCeLogCtx::tag");

struct TactEncodingTableObj {
    u64 pad00;                  // +0x00
    TactIoReaderObj* ioReader;  // +0x08 (qword[1])
    u8 hash16[16];              // +0x10..+0x1F (qword[2..3])
    u64 hashTail;               // +0x20 (qword[4])
    u64 pad28[3];               // +0x28..+0x3F
    u32 readFlags;              // +0x40 (dword[16])
    u32 pad44;                  // +0x44
    u64 pad48[8];               // +0x48..+0x87
    u64 maxSpanEnd;             // +0x88 (qword[17])
    u64 pad90;                  // +0x90 (qword[18])
    u64 ckeyLen;                // +0x98 (qword[19])
    u64 ekeyLen;                // +0xA0 (qword[20])
    std::int64_t pageSize;      // +0xA8 (qword[21])
    u64 padB0;                  // +0xB0 (qword[22])
    u64 pageCount;              // +0xB8 (qword[23])
    u64 padC0[2];               // +0xC0..+0xCF
    std::int64_t tableOffset;   // +0xD0 (qword[26])
    std::int64_t tableSize;     // +0xD8 (qword[27])
    u64 indexStride;            // +0xE0 (qword[28])
    std::int64_t pageDataOff;   // +0xE8 (qword[29])
    u64 padF0[11];              // +0xF0..+0x147
    TactCeEntry48* entries;     // +0x148 (qword[41])
    u64 entryCount;             // +0x150 (qword[42])
    u8* keysBuffer;             // +0x158 (qword[43])
    u64 pad160;                 // +0x160 (qword[44])
    u64 totalEkeys;             // +0x168 (qword[45])
};
static_assert(offsetof(TactEncodingTableObj, ioReader) == 8, "TactEncodingTableObj::ioReader");
static_assert(offsetof(TactEncodingTableObj, readFlags) == 64, "TactEncodingTableObj::readFlags");
static_assert(offsetof(TactEncodingTableObj, maxSpanEnd) == 136, "TactEncodingTableObj::maxSpanEnd");
static_assert(offsetof(TactEncodingTableObj, ckeyLen) == 152, "TactEncodingTableObj::ckeyLen");
static_assert(offsetof(TactEncodingTableObj, ekeyLen) == 160, "TactEncodingTableObj::ekeyLen");
static_assert(offsetof(TactEncodingTableObj, pageSize) == 168, "TactEncodingTableObj::pageSize");
static_assert(offsetof(TactEncodingTableObj, pageCount) == 184, "TactEncodingTableObj::pageCount");
static_assert(offsetof(TactEncodingTableObj, tableOffset) == 208, "TactEncodingTableObj::tableOffset");
static_assert(offsetof(TactEncodingTableObj, pageDataOff) == 232, "TactEncodingTableObj::pageDataOff");
static_assert(offsetof(TactEncodingTableObj, entries) == 328, "TactEncodingTableObj::entries");
static_assert(offsetof(TactEncodingTableObj, keysBuffer) == 344, "TactEncodingTableObj::keysBuffer");
static_assert(offsetof(TactEncodingTableObj, totalEkeys) == 360, "TactEncodingTableObj::totalEkeys");

struct DressUpSubVecTriple {
    void* ptrA;                 // +0x00
    u64 lenA;                   // +0x08
    std::int64_t capA;          // +0x10
    u64 pad18[3];               // +0x18..+0x2F
    void* ptrB;                 // +0x30
    u64 lenB;                   // +0x38
    std::int64_t capB;          // +0x40
    u64 pad48;                  // +0x48
    void* ptrC;                 // +0x50
    u64 lenC;                   // +0x58
    std::int64_t capC;          // +0x60
    u64 pad68;                  // +0x68
};
static_assert(offsetof(DressUpSubVecTriple, capA) == 16, "DressUpSubVecTriple::capA");
static_assert(offsetof(DressUpSubVecTriple, ptrB) == 48, "DressUpSubVecTriple::ptrB");
static_assert(offsetof(DressUpSubVecTriple, ptrC) == 80, "DressUpSubVecTriple::ptrC");

struct DressUpSubItem120 {
    u8 head[40];                // +0x00..+0x27
    u8 hasOpt;                  // +0x28 (40)
    u8 pad29[79];               // +0x29..+0x77
};
static_assert(sizeof(DressUpSubItem120) == 120, "DressUpSubItem120 size");

struct DressUpParsedLink {
    u32 rawHeader;              // +0x00
    u8 body[96];                // +0x04..+0x63
    u32 tail64[2];              // +0x64..+0x6B (4B-aligned)
    u8 pad6C[4];                // +0x6C..+0x6F
    DressUpSubItem120 subs[3];  // +0x70..+0x1D7
    u64 hdrPtrs[3];             // +0x1D8..+0x1EF
    void* vec1Ptr;              // +0x1F0
    u64 vec1Len;                // +0x1F8
    std::int64_t vec1Cap;       // +0x200
    u64 vec1Pad;                // +0x208
    void* vec2Ptr;              // +0x210
    u64 vec2Len;                // +0x218
    std::int64_t vec2Cap;       // +0x220
    u64 vec2Pad;                // +0x228
    u64 extraHdr[6];            // +0x230..+0x25F
    u8 flagByte;                // +0x260
    u8 pad261[7];               // +0x261..+0x267
    void* strPtr;               // +0x268
    u64 strLen;                 // +0x270
    std::int64_t strCap;        // +0x278
};
static_assert(offsetof(DressUpParsedLink, subs) == 112, "DressUpParsedLink::subs");
static_assert(offsetof(DressUpParsedLink, vec1Cap) == 512, "DressUpParsedLink::vec1Cap");
static_assert(offsetof(DressUpParsedLink, strCap) == 632, "DressUpParsedLink::strCap");

struct DressUpItemSpec {
    u32 itemId;                 // +0x00
    u32 pad04[3];               // +0x04..+0x0F
    void* ptrA;                 // +0x10 (v73)
    u64 pad18;                  // +0x18
    std::int64_t capA;          // +0x20 (v74)
    u64 pad28;                  // +0x28
    void* ptrB;                 // +0x30 (v75)
    u64 pad38;                  // +0x38
    std::int64_t capB;          // +0x40 (v76)
    void* ptrC;                 // +0x48 (v77)
    u64 pad50;                  // +0x50
    std::int64_t capC;          // +0x58 (v78)
};
static_assert(offsetof(DressUpItemSpec, ptrA) == 16, "DressUpItemSpec::ptrA");
static_assert(offsetof(DressUpItemSpec, capA) == 32, "DressUpItemSpec::capA");
static_assert(offsetof(DressUpItemSpec, ptrB) == 48, "DressUpItemSpec::ptrB");
static_assert(offsetof(DressUpItemSpec, capB) == 64, "DressUpItemSpec::capB");
static_assert(offsetof(DressUpItemSpec, ptrC) == 72, "DressUpItemSpec::ptrC");
static_assert(offsetof(DressUpItemSpec, capC) == 88, "DressUpItemSpec::capC");

struct DressUpModelFrameObj {
    u8 pad00[1468];             // +0x00..+0x5BB
    u32 mainHandItemId;         // +0x5BC (1468)
    u32 offHandItemId;          // +0x5C0 (1472)
};
static_assert(offsetof(DressUpModelFrameObj, mainHandItemId) == 1468, "DressUpModelFrameObj::mainHandItemId");
static_assert(offsetof(DressUpModelFrameObj, offHandItemId) == 1472, "DressUpModelFrameObj::offHandItemId");

struct DressUpIllusionRec {
    u8 pad00[52];               // +0x00..+0x33
    u16 flags52;                // +0x34 (52)
};
static_assert(offsetof(DressUpIllusionRec, flags52) == 52, "DressUpIllusionRec::flags52");

struct DressUpAppearanceRec {
    u8 pad00[388];              // +0x00..+0x183
    i32 displayModId;           // +0x184 (388)
};
static_assert(offsetof(DressUpAppearanceRec, displayModId) == 388, "DressUpAppearanceRec::displayModId");

struct TactSlicePair {
    const void* ptr;
    u64 len;
};
static_assert(sizeof(TactSlicePair) == 16, "TactSlicePair size");

} // namespace

// extern "C" helpers at namespace scope (unique w45a_ prefixes)
extern "C" {
void* w45a_TactAcquireDecoderSlot(void* tbl, void** outSlot, void** outLock); // 0x14217B970
void* w45a_TactAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line); // 0x14020ACE0
void w45a_TactFree(void* ptr);                                                // 0x14020B000
void w45a_TactFreeSized(void* ptr, u64 size);                                 // 0x14020AE60
void w45a_TactUnlock(void* lock);                                             // 0x1404E1940
void w45a_TactDestroyDecoderSlot(void* slot);                                 // 0x142167C90
void w45a_TactLogBegin(void* ctx, const char* file, i32 line);                // 0x1403E0430
void* w45a_TactLogSpan(void* ctx, const void* span);                          // 0x1421886A0
void* w45a_TactLogInt(void* ctx, std::int64_t val);                           // 0x1403DEAB0
void* w45a_TactLogErr(void* ctx, i32 err);                                    // 0x1421CDE50
void w45a_TactLogEnd(void* ctx);                                              // 0x1403E0700
void w45a_TactLogFlush(void* ctx);                                            // 0x1403DEBD0
u8 w45a_TactVerifyCePage(void* tbl, void* buf, std::int64_t size, void* prev, const void* span); // 0x14217E270
void w45a_TactSetKey(void* dst, const void* slice);                           // 0x1421CDD10

u32 w45a_DressUpFrameType();                                                  // 0x1418B5E70
void* w45a_LuaCheckFrame(const char** outErr, void* L, u32 typeId, i32 idx, i32 a5, i32 a6); // 0x140964320
void w45a_LuaUsageError(void* L, const char* msg);                            // 0x140591520
u32 w45a_LuaIsString(void* L, i32 idx);                                       // 0x140590130
const char* w45a_LuaToString(void* L, i32 idx, u64* outLen);                  // 0x140591520
u32 w45a_LuaIsNumber(void* L, i32 idx);                                       // 0x140590100
u32 w45a_LuaToInt(void* L, i32 idx);                                          // 0x1405914A0
i32 w45a_LuaOptInt(void* L, i32 idx, i32 def);                                // 0x140592E30
void* w45a_Db2GetRecord(void* db, u32 id, u32 a3, void* outFound);            // 0x1408644B0
void w45a_ItemSpecInit(void* spec);                                           // 0x140C4A3E0
void w45a_ItemSpecDtor(void* spec);                                           // 0x1406DB640
void w45a_ItemModsInit(void* mods);                                           // 0x140C57D20
void w45a_ItemModsDtor(void* mods);                                           // 0x140C57E40
void w45a_ItemHeaderInit(void* hdr);                                          // 0x140501410
void w45a_ItemHeaderDtor(void* hdr);                                          // 0x140B1B740
void w45a_ItemSubClear(void* sub);                                            // 0x140C4A6E0
void w45a_ItemLinkParse(void* parsed, const char* str);                       // 0x141A201B0
void w45a_ItemLinkToSpec(void* parsed, void* spec);                           // 0x141A17320
i32 w45a_ItemSpecGetSlotMod(void* spec);                                      // 0x14140D290
void w45a_DressUpTryOnLink(void* frame, void* spec, i32 mod, void* extra, i32 slot); // 0x1418B9240
void w45a_DressUpTryOnItem(void* frame, void* spec, i32 mod, i32 appId, i32 slot, u8 flag); // 0x1418B7980
void w45a_MemFreeTag(void* ptr, const char* tag, u32 line);                   // 0x14020BD90
void* w45a_SpellGetInfo(u32 spellId);                                         // 0x1423765E0
u8 w45a_SpellHasAttr(void* spellInfo, i32 idx, u32 mask);                     // 0x142376580
void* w45a_SpellEnchantGetRec(u32 id, u32 a2);                                // 0x141107630
u32 w45a_SpellEnchantGetItem(void* rec);                                      // 0x1410CAC30
void w45a_ItemApplyEnchant(u32 id, void* spec);                               // 0x1409A9D90
u32 w45a_ItemGetAppearanceId(u32 itemId, u32 modId);                          // 0x14070DD80
u32 w45a_Db2GetU32_9a7de0(const void* rec);                                   // 0x1409A7DE0
u32 w45a_Db2GetU32_18b5db0(const void* rec);                                  // 0x1418B5DB0
u32 w45a_Db2GetU32_15d3010(const void* rec);                                  // 0x1415D3010
u32 w45a_Db2GetU32_5cdd70(const void* rec);                                   // 0x1405CDD70
u8 w45a_Db2GetU8_70bfd0(const void* rec);                                     // 0x14070BFD0
u8 w45a_Db2GetU8_70b8a0(const void* rec);                                     // 0x14070B8A0
i32 w45a_LookupInvSlotMask(u8 invType);                                       // 0x14124660C
void w45a_PlayErrorCode(i32 err);                                             // 0x1415D9A00
void* w45a_GetActivePlayer();                                                 // 0x1412696F0
void* w45a_FindPlayerBagItem(void* inv, const char* name, u32 flag);          // 0x1413CF910
void w45a_ItemCopyToSpec(void* item, void* spec);                             // 0x14132D010
void w45a_ItemKeyBuild(void* outKey, void* spec);                             // 0x1409A6250
void* w45a_ItemKeyLookup(void* key);                                          // 0x1409AB0E0
u32 w45a_ItemGetContextId(void* item);                                        // 0x14132C970
i32 w45a_ItemGetAppearanceMod(u32 ctxId);                                     // 0x1418B6B20
u8 w45a_ItemMatchesIllusionSlot(u32 itemId, i32* outItemId, i32* outMod);     // 0x1418B6BF0

extern u8 w45a_dbItemModAppearance[];   // 0x142CD1150
extern u8 w45a_dbItem[];                // 0x142CD3BF0
extern u8 w45a_dbItemAppearance[];      // 0x142CD0D70
extern u8 w45a_dbItemDisplay[];         // 0x142CE9E80
extern u8 w45a_dbSpellItemEnchant[];    // 0x142CE2A40
extern u32 w45a_dressUpSlotTable[2];    // 0x142812950
} // extern "C"

// 0x14217C210 (2767B)
u32 TactEncodingTableLoadPages(void* rawTable) {
    auto* tbl = static_cast<TactEncodingTableObj*>(rawTable);
    std::int64_t tableOff = tbl->tableOffset;
    std::int64_t tableLen = tbl->tableSize;
    u64 ckeyLen = tbl->ckeyLen;
    u64 pageCount = tbl->pageCount;
    u64 indexStride = tbl->indexStride;
    if (static_cast<u64>(tableLen + tableOff) > tbl->maxSpanEnd) {
        return 17u;
    }

    u32 err = 0;
    void* decSlot = nullptr;
    void* decLock = nullptr;
    u8 lockedFlag = 0;
    void* slotCtx = w45a_TactAcquireDecoderSlot(tbl, &decSlot, &decLock);
    (void)lockedFlag;

    u8* tableBuf = static_cast<u8*>(
        w45a_TactAlloc(static_cast<u64>(tableLen), 11u, kTactEncTablePath, w45a_fnv1a(kTactEncTablePath), 1324));

    TactCeSpanReq req{};
    req.mode = 4;
    std::memcpy(req.hash16, tbl->hash16, 16);
    std::memcpy(req.hashTail, &tbl->hashTail, 8);
    req.offset = tableOff;
    req.length = tableLen;
    req.outBuf = tableBuf;
    req.flags = static_cast<i32>(tbl->readFlags | 0x800u);
    req.decoderSlot = slotCtx;

    TactIoResult32 res{};
    tbl->ioReader->vtable->Read(tbl->ioReader, &res, &req, nullptr);
    i32 st = res.status;

    char logBuf[512];
    if (st == 16 || st == -1) {
        TactCeLogCtx log{0, "failed to load the C/E page table, span=%s", logBuf, 512, 0, 4, 0, "EncodingTable"};
        w45a_TactLogBegin(&log, kTactEncTablePath, 1335);
        w45a_TactLogSpan(&log, &req.offset);
        w45a_TactLogEnd(&log);
        w45a_TactLogFlush(&log);
        err = static_cast<u32>(st);
    } else if (st != 0 || res.bytesRead != tableLen) {
        TactCeLogCtx log{0, "failed to load the C/E page table, span=%s, read=%d, expected=%d: %s",
                         logBuf, 512, 0, 4, 0, "EncodingTable"};
        w45a_TactLogBegin(&log, kTactEncTablePath, 1340);
        void* s1 = w45a_TactLogSpan(&log, &req.offset);
        void* s2 = w45a_TactLogInt(s1, res.bytesRead);
        void* s3 = w45a_TactLogInt(s2, tableLen);
        w45a_TactLogErr(s3, st);
        w45a_TactLogEnd(&log);
        w45a_TactLogFlush(&log);
        err = 1u;
    } else {
        std::int64_t pageSize = tbl->pageSize;
        u8* pageBuf = static_cast<u8*>(
            w45a_TactAlloc(static_cast<u64>(pageSize), 11u, kTactEncTablePath, w45a_fnv1a(kTactEncTablePath), 1368));
        u64 prevLen = 0;
        const char* prevKey = nullptr;
        std::int64_t pageOff = tbl->pageDataOff;
        u64 totalEntries = 0;
        u64 totalEkeys = 0;
        u64 p = 0;
        if (pageCount != 0) {
            std::int64_t curOff = pageOff;
            u8* curIdx = tableBuf;
            for (;;) {
                if (prevLen != 0) {
                    u64 cmpLen = (prevLen < ckeyLen) ? prevLen : ckeyLen;
                    i32 cmp = std::memcmp(prevKey, curIdx, cmpLen);
                    if (cmp >= 0 && (cmp > 0 || prevLen >= ckeyLen)) {
                        err = 17u;
                        break;
                    }
                }
                req.mode = 4;
                std::memcpy(req.hash16, tbl->hash16, 16);
                std::memcpy(req.hashTail, &tbl->hashTail, 8);
                req.offset = curOff;
                req.length = pageSize;
                req.outBuf = pageBuf;
                req.flags = static_cast<i32>(tbl->readFlags | 0x80u);
                req.decoderSlot = slotCtx;
                prevLen = ckeyLen;

                TactIoResult32 pRes{};
                tbl->ioReader->vtable->Read(tbl->ioReader, &pRes, &req, prevKey);
                res = pRes;
                if (res.status != 0) {
                    if (res.status == 16 || res.status == -1) {
                        TactCeLogCtx log{0, "failed to load the C/E page %d, span=%s",
                                         logBuf, 512, 0, 4, 0, "EncodingTable"};
                        w45a_TactLogBegin(&log, kTactEncTablePath, 1401);
                        w45a_TactLogSpan(w45a_TactLogInt(&log, static_cast<std::int64_t>(p)), &req.offset);
                        w45a_TactLogEnd(&log);
                        w45a_TactLogFlush(&log);
                        err = static_cast<u32>(res.status);
                    } else {
                        TactCeLogCtx log{0, "failed to load the C/E page %d, span=%s, read=%d, expected=%d: %s",
                                         logBuf, 512, 0, 4, 0, "EncodingTable"};
                        w45a_TactLogBegin(&log, kTactEncTablePath, 1407);
                        void* s1 = w45a_TactLogInt(&log, static_cast<std::int64_t>(p));
                        void* s2 = w45a_TactLogSpan(s1, &req.offset);
                        void* s3 = w45a_TactLogInt(s2, res.bytesRead);
                        void* s4 = w45a_TactLogInt(s3, pageSize);
                        w45a_TactLogErr(s4, res.status);
                        w45a_TactLogEnd(&log);
                        w45a_TactLogFlush(&log);
                        err = 1u;
                    }
                    break;
                }
                if (res.bytesRead != pageSize) {
                    TactCeLogCtx log{0, "failed to load the C/E page %d, span=%s, read=%d, expected=%d: %s",
                                     logBuf, 512, 0, 4, 0, "EncodingTable"};
                    w45a_TactLogBegin(&log, kTactEncTablePath, 1407);
                    void* s1 = w45a_TactLogInt(&log, static_cast<std::int64_t>(p));
                    void* s2 = w45a_TactLogSpan(s1, &req.offset);
                    void* s3 = w45a_TactLogInt(s2, res.bytesRead);
                    void* s4 = w45a_TactLogInt(s3, pageSize);
                    w45a_TactLogErr(s4, res.status);
                    w45a_TactLogEnd(&log);
                    w45a_TactLogFlush(&log);
                    err = 1u;
                    break;
                }
                if (!w45a_TactVerifyCePage(tbl, pageBuf, pageSize, curIdx + ckeyLen, &req.offset)) {
                    err = 16u;
                    break;
                }
                u64 ekeyLen = tbl->ekeyLen;
                u8* scan = pageBuf;
                u8* scanEnd = pageBuf + pageSize;
                while (scan < scanEnd) {
                    u64 nKeys = *scan;
                    if (nKeys == 0) break;
                    scan += ckeyLen + ekeyLen * nKeys + 6;
                    if (scan > scanEnd) {
                        err = 17u;
                        break;
                    }
                    totalEkeys += nKeys;
                    ++totalEntries;
                }
                if (err != 0) break;
                prevKey = reinterpret_cast<const char*>(curIdx);
                curIdx += indexStride;
                curOff += pageSize;
                ++p;
                if (p >= pageCount) break;
            }
        }
        if (err == 0 && totalEntries != 0) {
            tbl->entryCount = totalEntries;
            u64 allocBytes = (totalEntries <= (UINT64_MAX / sizeof(TactCeEntry48)))
                ? totalEntries * sizeof(TactCeEntry48)
                : UINT64_MAX;
            TactCeEntry48* arr = static_cast<TactCeEntry48*>(
                w45a_TactAlloc(allocBytes, 11u, kTactEncTablePath, w45a_fnv1a(kTactEncTablePath), 1447));
            if (arr) {
                for (u64 i = 0; i < totalEntries; ++i) {
                    std::memset(&arr[i], 0, sizeof(TactCeEntry48));
                }
            }
            if (tbl->entries) w45a_TactFree(tbl->entries);
            tbl->entries = arr;

            u64 ckeyBlockBytes = ckeyLen * totalEntries;
            u64 ekeyBlockBytes = totalEkeys * tbl->ekeyLen;
            u8* keysBuf = static_cast<u8*>(
                w45a_TactAlloc(ckeyBlockBytes + ekeyBlockBytes, 11u, kTactEncTablePath, w45a_fnv1a(kTactEncTablePath), 1448));
            if (tbl->keysBuffer) w45a_TactFree(tbl->keysBuffer);
            tbl->keysBuffer = keysBuf;

            u8* ekeyCursor = keysBuf + ckeyBlockBytes;
            std::int64_t curOff = pageOff;
            u8* idxKey = tableBuf + ckeyLen;
            u64 entryIdx = 0;
            u64 ekeyIdx = 0;
            for (u64 pg = 0; pg < pageCount; ++pg) {
                req.mode = 4;
                std::memcpy(req.hash16, tbl->hash16, 16);
                std::memcpy(req.hashTail, &tbl->hashTail, 8);
                req.offset = curOff;
                req.length = pageSize;
                req.outBuf = pageBuf;
                req.flags = static_cast<i32>(tbl->readFlags | 0x80u);
                req.decoderSlot = slotCtx;

                TactIoResult32 pRes{};
                tbl->ioReader->vtable->Read(tbl->ioReader, &pRes, &req, nullptr);
                if (pRes.status != 0) {
                    if (pRes.status == 16 || pRes.status == -1) {
                        TactCeLogCtx log{0, "failed to load the C/E page %d, span=%s",
                                         logBuf, 512, 0, 4, 0, "EncodingTable"};
                        w45a_TactLogBegin(&log, kTactEncTablePath, 1475);
                        w45a_TactLogSpan(w45a_TactLogInt(&log, static_cast<std::int64_t>(pg)), &req.offset);
                        w45a_TactLogEnd(&log);
                        w45a_TactLogFlush(&log);
                        err = static_cast<u32>(pRes.status);
                    } else {
                        TactCeLogCtx log{0, "failed to load the C/E page %d, span=%s, read=%d, expected=%d: %s",
                                         logBuf, 512, 0, 4, 0, "EncodingTable"};
                        w45a_TactLogBegin(&log, kTactEncTablePath, 1481);
                        void* s1 = w45a_TactLogInt(&log, static_cast<std::int64_t>(pg));
                        void* s2 = w45a_TactLogSpan(s1, &req.offset);
                        void* s3 = w45a_TactLogInt(s2, pRes.bytesRead);
                        void* s4 = w45a_TactLogInt(s3, pageSize);
                        w45a_TactLogErr(s4, pRes.status);
                        w45a_TactLogEnd(&log);
                        w45a_TactLogFlush(&log);
                        err = 1u;
                    }
                    break;
                }
                if (pRes.bytesRead != pageSize) {
                    TactCeLogCtx log{0, "failed to load the C/E page %d, span=%s, read=%d, expected=%d: %s",
                                     logBuf, 512, 0, 4, 0, "EncodingTable"};
                    w45a_TactLogBegin(&log, kTactEncTablePath, 1481);
                    void* s1 = w45a_TactLogInt(&log, static_cast<std::int64_t>(pg));
                    void* s2 = w45a_TactLogSpan(s1, &req.offset);
                    void* s3 = w45a_TactLogInt(s2, pRes.bytesRead);
                    void* s4 = w45a_TactLogInt(s3, pageSize);
                    w45a_TactLogErr(s4, pRes.status);
                    w45a_TactLogEnd(&log);
                    w45a_TactLogFlush(&log);
                    err = 1u;
                    break;
                }
                if (!w45a_TactVerifyCePage(tbl, pageBuf, pageSize, idxKey, &req.offset)) {
                    err = 16u;
                    break;
                }
                u64 ekeyLen = tbl->ekeyLen;
                u8* scan = pageBuf;
                u8* scanEnd = pageBuf + pageSize;
                while (scan < scanEnd) {
                    u64 nKeys = *scan;
                    if (nKeys == 0) break;
                    u64 hi = static_cast<u64>(scan[4]) |
                             ((static_cast<u64>(scan[3]) |
                               ((static_cast<u64>(scan[2]) | (static_cast<u64>(scan[1]) << 8)) << 8)) << 8);
                    u64 fileSize = static_cast<u64>(scan[5]) | (hi << 8);
                    u8* ckeySrc = scan + 6;
                    u8* ckeyDst = keysBuf + ckeyLen * entryIdx;
                    std::memcpy(ckeyDst, ckeySrc, ckeyLen);
                    TactSlicePair sl{ckeyDst, ckeyLen};
                    w45a_TactSetKey(&tbl->entries[entryIdx], &sl);
                    u8* ekeySrc = ckeySrc + ckeyLen;
                    tbl->entries[entryIdx].fileSize = fileSize;
                    tbl->entries[entryIdx].ekeyCount = nKeys;
                    u8* ekeyDst = ekeyCursor + ekeyIdx * ekeyLen;
                    tbl->entries[entryIdx].ekeysPtr = reinterpret_cast<u64>(ekeyDst);
                    std::memcpy(ekeyDst, ekeySrc, ekeyLen * nKeys);
                    scan = ekeySrc + ekeyLen * nKeys;
                    ++entryIdx;
                    ekeyIdx += nKeys;
                }
                curOff += pageSize;
                idxKey += indexStride;
            }
            if (err == 0) tbl->totalEkeys = totalEkeys;
        }
        if (pageBuf) w45a_TactFree(pageBuf);
    }

    if (tableBuf) w45a_TactFree(tableBuf);
    if (decLock && lockedFlag) w45a_TactUnlock(decLock);
    if (decSlot) {
        w45a_TactDestroyDecoderSlot(decSlot);
        w45a_TactFreeSized(decSlot, 48);
    }
    return err;
}

static void w45a_ReleaseItemSpec(DressUpItemSpec& spec) {
    if (spec.capC >= 0) {
        w45a_MemFreeTag(spec.ptrC, ".I", 0xFFFFFFFAu);
        spec.ptrC = nullptr;
    }
    if (spec.capB >= 0) {
        w45a_MemFreeTag(spec.ptrB, ".?AUJamItemMod@@", 0xFFFFFFFAu);
        spec.ptrB = nullptr;
    }
    if (spec.capA >= 0) {
        w45a_MemFreeTag(spec.ptrA, ".H", 0xFFFFFFFAu);
        spec.ptrA = nullptr;
    }
}

// 0x1418B4F40 (2421B)
u64 ScriptDressUpTryOn(void* luaState) {
    const char* errMsg = nullptr;
    u32 frameType = w45a_DressUpFrameType();
    auto* frame = static_cast<DressUpModelFrameObj*>(w45a_LuaCheckFrame(&errMsg, luaState, frameType, 1, 0, 0));
    if (errMsg) {
        w45a_LuaUsageError(luaState, errMsg);
        frame = nullptr;
    }

    u8 hasExplicitSlot = 0;
    i32 slotIdx = -1;
    if (w45a_LuaIsString(luaState, 3)) {
        const char* slotName = w45a_LuaToString(luaState, 3, nullptr);
        if (std::strstr(slotName, "MAINHANDSLOT")) {
            hasExplicitSlot = 1;
            slotIdx = 15;
        } else if (std::strstr(slotName, "SECONDARYHANDSLOT")) {
            hasExplicitSlot = 1;
            slotIdx = 16;
        }
    }

    DressUpItemSpec spec{};
    if (w45a_LuaIsNumber(luaState, 2)) {
        u32 appId = w45a_LuaToInt(luaState, 2);
        u8 found = 0;
        const void* modRec = w45a_Db2GetRecord(w45a_dbItemModAppearance, appId, 0, &found);
        if (!modRec) return 0;
        w45a_ItemSpecInit(&spec);
        spec.itemId = w45a_Db2GetU32_9a7de0(modRec);
        i32 modVal = w45a_LuaOptInt(luaState, 4, 0);
        i32 dispMod = static_cast<i32>(w45a_Db2GetU32_18b5db0(modRec));
        w45a_DressUpTryOnItem(frame, &spec, dispMod, modVal, slotIdx, hasExplicitSlot);
        w45a_ReleaseItemSpec(spec);
        return 0;
    }

    if (!w45a_LuaIsString(luaState, 2)) {
        w45a_PlayErrorCode(22);
        return 0;
    }

    const char* linkStr = w45a_LuaToString(luaState, 2, nullptr);
    if (std::strstr(linkStr, "item:")) {
        DressUpParsedLink parsed{};
        for (i32 i = 0; i < 3; ++i) w45a_ItemSpecInit(&parsed.subs[i]);
        w45a_ItemModsInit(&parsed.vec1Ptr);
        w45a_ItemHeaderInit(&parsed.flagByte);
        std::memset(parsed.body, 0, sizeof(parsed.body));
        parsed.tail64[0] = 0;
        parsed.tail64[1] = 0;
        parsed.rawHeader = 0;
        for (i32 i = 0; i < 3; ++i) {
            if (parsed.subs[i].hasOpt) w45a_ItemHeaderDtor(&parsed.subs[i].head[8]);
            w45a_ItemSubClear(&parsed.subs[i]);
        }
        w45a_ItemModsDtor(&parsed.vec1Ptr);
        w45a_ItemHeaderDtor(&parsed.flagByte);
        w45a_ItemLinkParse(&parsed, linkStr);
        w45a_ItemSpecInit(&spec);
        w45a_ItemLinkToSpec(&parsed, &spec);
        i32 slotMod = w45a_ItemSpecGetSlotMod(&spec);
        w45a_DressUpTryOnLink(frame, &spec, slotMod, parsed.body, slotIdx);
        w45a_ItemSpecDtor(&spec);
        if (parsed.strCap >= 0) w45a_MemFreeTag(parsed.strPtr, ".H", 0xFFFFFFFAu);
        if (parsed.vec2Cap >= 0) w45a_MemFreeTag(parsed.vec2Ptr, ".I", 0xFFFFFFFAu);
        if (parsed.vec1Cap >= 0) w45a_MemFreeTag(parsed.vec1Ptr, ".?AUJamItemMod@@", 0xFFFFFFFAu);
        return 0;
    }

    if (const char* ench = std::strstr(linkStr, "enchant:")) {
        const char* num = ench + 8;
        i32 base = (num[0] == '0' && ((num[1] - 'X') & 0xDF) == 0) ? 16 : 10;
        i32 enchId = std::strtol(num, nullptr, base);
        if (enchId > 0) {
            void* spellInfo = w45a_SpellGetInfo(static_cast<u32>(enchId));
            if (w45a_SpellHasAttr(spellInfo, 0, 32u)) {
                const void* enchRec = w45a_SpellEnchantGetRec(static_cast<u32>(enchId), 0);
                if (enchRec && w45a_Db2GetU32_15d3010(enchRec) != 0) {
                    w45a_ItemSpecInit(&spec);
                    spec.itemId = w45a_Db2GetU32_15d3010(enchRec);
                    w45a_ItemApplyEnchant(w45a_SpellEnchantGetItem(const_cast<void*>(enchRec)), &spec);
                    u8 found = 0;
                    u32 appId = 0;
                    if (w45a_Db2GetRecord(w45a_dbItem, spec.itemId, 0, &found)) {
                        appId = w45a_ItemGetAppearanceId(spec.itemId, 0);
                    }
                    const void* appRec = w45a_Db2GetRecord(w45a_dbItemAppearance, appId, 0, &found);
                    if (appRec) {
                        w45a_Db2GetRecord(w45a_dbItemDisplay, w45a_Db2GetU32_5cdd70(appRec), 0, &found);
                    }
                    w45a_DressUpTryOnItem(frame, &spec, 0, 0, -1, 0);
                    w45a_ItemSpecDtor(&spec);
                    return 0;
                }
            }
        }
        w45a_PlayErrorCode(22);
        return 0;
    }

    if (const char* ill = std::strstr(linkStr, "transmogillusion:")) {
        const char* num = ill + 17;
        i32 base = (num[0] == '0' && ((num[1] - 'X') & 0xDF) == 0) ? 16 : 10;
        i32 illId = std::strtol(num, nullptr, base);
        if (illId <= 0) {
            w45a_PlayErrorCode(22);
            return 0;
        }
        i32 outDummy = 0;
        auto* rec = static_cast<const DressUpIllusionRec*>(
            w45a_Db2GetRecord(w45a_dbSpellItemEnchant, static_cast<u32>(illId), 0, &outDummy));
        if (!rec || (rec->flags52 & 0x100u) == 0) {
            w45a_PlayErrorCode(22);
            return 0;
        }
        i32 chosenItem = 0;
        i32 chosenMod = 0;
        i32 chosenSlot = 15;
        if (!w45a_ItemMatchesIllusionSlot(frame->mainHandItemId, &chosenItem, &chosenMod)) {
            if (w45a_ItemMatchesIllusionSlot(frame->offHandItemId, &chosenItem, &chosenMod)) {
                chosenSlot = 16;
            } else {
                void* player = w45a_GetActivePlayer();
                for (i32 i = 0; i < 2 && player; ++i) {
                    const void* itemRec = w45a_Db2GetRecord(w45a_dbItem, w45a_dressUpSlotTable[i], 0, &outDummy);
                    if (itemRec) {
                        i32 mask = w45a_LookupInvSlotMask(w45a_Db2GetU8_70bfd0(itemRec));
                        if (mask && ((1 << w45a_Db2GetU8_70b8a0(itemRec)) & mask) != 0) {
                            chosenItem = static_cast<i32>(w45a_dressUpSlotTable[i]);
                            break;
                        }
                    }
                }
            }
        }
        if (chosenItem != 0) {
            w45a_ItemSpecInit(&spec);
            spec.itemId = static_cast<u32>(chosenItem);
            w45a_DressUpTryOnItem(frame, &spec, chosenMod, illId, chosenSlot, hasExplicitSlot);
            w45a_ItemSpecDtor(&spec);
        }
        return 0;
    }

    if (const char* app = std::strstr(linkStr, "transmogappearance:")) {
        const char* num = app + 19;
        i32 base = (num[0] == '0' && ((num[1] - 'X') & 0xDF) == 0) ? 16 : 10;
        u32 appId = static_cast<u32>(std::strtol(num, nullptr, base));
        u8 found = 0;
        const void* modRec = w45a_Db2GetRecord(w45a_dbItemModAppearance, appId, 0, &found);
        if (modRec) {
            w45a_ItemSpecInit(&spec);
            spec.itemId = w45a_Db2GetU32_9a7de0(modRec);
            u32 modVal = w45a_Db2GetU32_18b5db0(modRec);
            u32 dispKey = 0;
            if (w45a_Db2GetRecord(w45a_dbItem, spec.itemId, 0, &found)) {
                dispKey = w45a_ItemGetAppearanceId(spec.itemId, modVal);
            }
            const void* appRec = w45a_Db2GetRecord(w45a_dbItemAppearance, dispKey, 0, &found);
            if (appRec) {
                w45a_Db2GetRecord(w45a_dbItemDisplay, w45a_Db2GetU32_5cdd70(appRec), 0, &found);
            }
            w45a_DressUpTryOnItem(frame, &spec, static_cast<i32>(modVal), 0, slotIdx, 0);
            w45a_ItemSpecDtor(&spec);
            return 0;
        }
        w45a_PlayErrorCode(22);
        return 0;
    }

    auto* playerBytes = static_cast<u8*>(w45a_GetActivePlayer());
    const char* nameStr = w45a_LuaToString(luaState, 2, nullptr);
    void* bagItem = w45a_FindPlayerBagItem(playerBytes + 167904, nameStr, 0);
    if (!bagItem) {
        w45a_PlayErrorCode(22);
        return 0;
    }
    w45a_ItemSpecInit(&spec);
    w45a_ItemCopyToSpec(bagItem, &spec);
    u8 keyBuf[128];
    w45a_ItemKeyBuild(keyBuf, &spec);
    auto* appRec = static_cast<const DressUpAppearanceRec*>(w45a_ItemKeyLookup(keyBuf));
    i32 appMod = w45a_ItemGetAppearanceMod(w45a_ItemGetContextId(bagItem));
    w45a_DressUpTryOnItem(frame, &spec, appRec->displayModId, appMod, slotIdx, 0);
    w45a_ReleaseItemSpec(spec);
    return 0;
}

} // namespace wow
