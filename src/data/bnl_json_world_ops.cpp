#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

__forceinline u32 w49b_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlzStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(BlzStr40) == 40, "BlzStr40 size");

struct RjValue32 {
    u32 strLen;
    u32 pad04;
    u64 ptrOrVal;
    u64 dataLo;
    u16 pad18[3];
    u16 typeFlags;
};
static_assert(sizeof(RjValue32) == 32, "RjValue32 size");

struct RjStack {
    u32 count;
    u32 capacity;
    u64 packedPtr;
};

struct RjWriter {
    u8 pad00[8];
    u8 writerBody[32];      // +0x08 (a1 + 8)
    void* allocator;        // +0x28 (40)
    RjStack* stack;         // +0x30 (48)
};
static_assert(offsetof(RjWriter, allocator) == 40, "RjWriter::allocator");
static_assert(offsetof(RjWriter, stack) == 48, "RjWriter::stack");

struct CommerceOrder {
    u32 purchaseType;       // [0]
    i32 giftType;           // [1]
    i32 status;             // [2]
    u32 pad0C;
    u8 globalOrderId[40];   // [4]
    u8 giftingData[40];     // [14]
    u8 productId[40];       // [24]
    u8 gameAccountId[40];   // [34]
    u8 gameServiceRegion[40]; // [44]
    u8 locale[40];          // [54]
    u8 currencyCode[40];    // [64]
    u8 skipUpsell;          // +0x128 (296)
    u8 pad129[7];
    u8 routingKey[40];      // [76]
    u8 externalTxnId[40];   // [86]
    u8 serverSig[64];       // [96]
    u8 isCancelable;        // +0x1C0 (448)
};
static_assert(offsetof(CommerceOrder, skipUpsell) == 296, "CommerceOrder::skipUpsell");
static_assert(offsetof(CommerceOrder, isCancelable) == 448, "CommerceOrder::isCancelable");

struct FtBitmap {
    u32 rows;               // +0x00
    u32 width;              // +0x04
    i32 pitch;              // +0x08
    u8 pad0C[4];
    u8* buffer;             // +0x10
};

struct FtGlyphSlot {
    u8 pad00[88];
    i32 advanceX;           // +0x58 (88)
    i32 advanceY;           // +0x5C (92)
    u8 pad60[8];
    FtBitmap bitmap;        // +0x68 (104)
    u8 pad80[16];
    i32 bitmapLeft;         // +0x90 (144)
    i32 bitmapTop;          // +0x94 (148)
};
static_assert(offsetof(FtGlyphSlot, advanceX) == 88, "FtGlyphSlot::advanceX");
static_assert(offsetof(FtGlyphSlot, bitmap) == 104, "FtGlyphSlot::bitmap");
static_assert(offsetof(FtGlyphSlot, bitmapLeft) == 144, "FtGlyphSlot::bitmapLeft");
static_assert(offsetof(FtGlyphSlot, bitmapTop) == 148, "FtGlyphSlot::bitmapTop");

struct FtSizeMetrics {
    u8 pad00[36];
    i32 ascender;           // +0x24 (36)
    i32 descender;          // +0x28 (40)
};

struct FtFace {
    u8 pad00[104];
    u16 unitsPerEm;         // +0x68 (104)
    std::int16_t ascender;  // +0x6A (106)
    std::int16_t descender; // +0x6C (108)
    u8 pad6E[10];
    FtGlyphSlot* glyph;     // +0x78 (120)
    FtSizeMetrics* size;    // +0x80 (128)
};
static_assert(offsetof(FtFace, unitsPerEm) == 104, "FtFace::unitsPerEm");
static_assert(offsetof(FtFace, glyph) == 120, "FtFace::glyph");
static_assert(offsetof(FtFace, size) == 128, "FtFace::size");

struct TextEffectBitmap {
    u8* pixels;             // +0x00
    u64 pad08;              // +0x08
    u64 pad10;              // +0x10
    u32 width;              // +0x18 (24)
    u32 actualWidth;        // +0x1C (28)
    u32 height;             // +0x20 (32)
    u32 scaleShift;         // +0x24 (36)
    u64 pad28;              // +0x28
    u64 pad30;              // +0x30
    u64 pad38;              // +0x38
    u8 flag40;              // +0x40 (64)
    u8 pad41[7];
};
static_assert(offsetof(TextEffectBitmap, width) == 24, "TextEffectBitmap::width");
static_assert(offsetof(TextEffectBitmap, height) == 32, "TextEffectBitmap::height");
static_assert(offsetof(TextEffectBitmap, scaleShift) == 36, "TextEffectBitmap::scaleShift");

struct ActiveWorldEffectEntry {
    u32 db2Field0;          // +0x00
    u32 db2FieldU16;        // +0x04
    u32 effectId;           // +0x08
    i32 arg4;               // +0x0C
    u32 subId;              // +0x10
    u32 subU16;             // +0x14
    u32 condId;             // +0x18
    u32 subU8A;             // +0x1C
    u32 subU8B;             // +0x20
    u32 subU8C;             // +0x24
    u32 arg3;               // +0x28
    u32 arg2;               // +0x2C
    u32 flagU8;             // +0x30
    u8 stateBits;           // +0x34 (52)
    u8 pad35[3];
};
static_assert(sizeof(ActiveWorldEffectEntry) == 56, "ActiveWorldEffectEntry size");

struct ActiveWorldEffectBucket {
    u8 pad00[40];
    ActiveWorldEffectEntry* items; // +0x28 (40)
    u64 count;                     // +0x30 (48)
    std::int64_t cap;              // +0x38 (56)
};

struct CertContextInner {
    u8 pad00[192];
    u32 extCount;           // +0xC0 (192)
    void* extArray;         // +0xC8 (200)
};

struct CertContext {
    u8 pad00[24];
    CertContextInner* inner;// +0x18 (24)
};

struct CertExtension {
    u8 pad00[16];
    u32 valueSize;          // +0x10 (16)
    u32 pad14;
    void* valueData;        // +0x18 (24)
};

struct AltNameEntry {
    i32 choice;             // +0x00 (3=DNS, 8=IP)
    u32 pad04;              // +0x04
    u32 dataSize;           // +0x08 (8)
    u32 pad0C;              // +0x0C
    void* dataPtr;          // +0x10 (16)
};
static_assert(sizeof(AltNameEntry) == 24, "AltNameEntry size");

struct AltNameArray {
    u32 count;
    u32 pad04;
    AltNameEntry* entries;
};

struct StrVec24 {
    BlzStr40* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(StrVec24) == 24, "StrVec24 size");

struct SubjectAltNames {
    StrVec24 dnsNames;
    StrVec24 ipAddresses;
};
static_assert(sizeof(SubjectAltNames) == 48, "SubjectAltNames size");

struct DnSkyHashNode {
    DnSkyHashNode* next;
    const char* key;
    u64 keyLen;
    u8 pad18[24];
    struct DnSkyEntry* entry; // +0x30 (48)
};

struct DnSkyEntry {
    u8 pad00[56];
    void* skyObj;           // +0x38 (56)
    u32 pad40;
    i32 pad44;
    i32 param3;             // +0x48 (72)
    u8 pad4C[8];
    i32 skyId;              // +0x54 (84)
    u32* listData;          // +0x58 (88)
    u64 listCount;          // +0x60 (96)
    std::int64_t listCap;   // +0x68 (104)
    u32 inlineList[4];      // +0x70 (112)
};
static_assert(offsetof(DnSkyEntry, listData) == 88, "DnSkyEntry::listData");
static_assert(offsetof(DnSkyEntry, listCount) == 96, "DnSkyEntry::listCount");
static_assert(offsetof(DnSkyEntry, listCap) == 104, "DnSkyEntry::listCap");

struct SceneTexturePair {
    u8* rectObj;
    void* texObj;
};
static_assert(sizeof(SceneTexturePair) == 16, "SceneTexturePair size");

struct SceneTextureVec {
    SceneTexturePair* data;
    u64 count;
    std::int64_t cap;
};

struct UnitTargetDebugInfo {
    u8 bytes[64];
};
static_assert(sizeof(UnitTargetDebugInfo) == 64, "UnitTargetDebugInfo size");

struct UnitTargetDebugVec {
    UnitTargetDebugInfo* data;
    u64 count;
    std::int64_t cap;
};

struct BgsFnObj {
    void* vtbl;
    u64 field08;
    u8 flag10;
    u8 pad11[7];
    u64 storage[5];
    u64 tail64;
};

struct BgsFnMoveSrc {
    u64 field00;
    u8 flag08;
    u8 pad09[7];
    u64 storage[5];
    u64 tail56;
};

} // namespace

extern "C" {
u64 w49b_RjRealloc(void* alloc, u64 oldPtr, u64 oldSz, u64 newSz);                   // 0x141F98FC0
} // extern "C"

namespace {

__forceinline void w49b_RjPushPair(RjWriter* w, const char* key, u32 keyLen, u64 valLo, u16 valType) {
    RjStack* st = w->stack;
    if (st->count >= st->capacity) {
        u32 newCap = st->capacity ? (st->capacity + ((st->capacity + 1u) >> 1)) : 16u;
        if (!st->capacity || newCap > st->capacity) {
            u64 oldPtr = st->packedPtr & 0xFFFFFFFFFFFFuLL;
            u64 newPtr = w49b_RjRealloc(w->allocator, oldPtr, static_cast<u64>(st->capacity) * 32u,
                                        static_cast<u64>(newCap) * 32u);
            st->capacity = newCap;
            st->packedPtr = (st->packedPtr & 0xFFFF000000000000uLL) | (newPtr & 0xFFFFFFFFFFFFuLL);
        }
    }
    auto* arr = reinterpret_cast<RjValue32*>(st->packedPtr & 0xFFFFFFFFFFFFuLL);
    RjValue32& slot = arr[st->count++];
    std::memset(&slot, 0, sizeof(slot));
    slot.strLen = keyLen;
    slot.ptrOrVal = reinterpret_cast<u64>(key);
    slot.typeFlags = 1029u;
    slot.dataLo = valLo;
    // Value type follows immediately in the second 16-byte lane.
    u16* typePtr = reinterpret_cast<u16*>(&slot) + 15;
    *typePtr = valType;
}

} // namespace

extern "C" {
void* w49b_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void* w49b_BlzNew(u64 size, u32 tag, const char* file, u32 hash, i32 line);          // 0x14020ACE0
void w49b_BlzFree(void* ptr, const char* tag, u32 line);                             // 0x14020BD90
void w49b_SizedFree(void* ptr, u64 size);                                            // 0x14020AE60
void* w49b_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void w49b_StrReserve(void* str, u64 len);                                            // 0x1401FF710
void w49b_StrInitPtrLen(void* dst, const char* ptr, u64 len);                        // 0x140200E10
void w49b_StrCopy(void* dst, const void* src);                                       // 0x14027DD60
void w49b_StrVecReserve(void* vec);                                                  // 0x140214550
void w49b_FnClear(void* fn);                                                         // 0x140217650

void w49b_RjWriteStr(void* writer, const char* key, const void* str);                // 0x14226EE60
void w49b_RjFinish(void* writer, void* outVal);                                      // 0x14226F050
void* w49b_PurchaseTypeStr(void* out, u32 val);                                      // 0x141F98DF0
void* w49b_GiftTypeStr(void* out, i32 val);                                          // 0x141F98D30

void* w49b_FtGetFace(void* font);                                                    // 0x140388E30
void w49b_FtSetCharSize(void* face, i32 w, i32 h, u32 hRes, u32 vRes);               // 0x1420466F0
u32 w49b_Utf8Decode(const char* s, i32* outAdvance);                                 // 0x140206090
u32 w49b_FtGetCharIndex(void* face, u32 cp);                                         // 0x142040E50
i32 w49b_FtLoadGlyph(void* face, u32 idx, i32 flags);                                // 0x142042950
i32 w49b_FtRenderGlyph(void* slot, i32 mode);                                        // 0x142045C50
void w49b_FtReleaseFont(void* font);                                                 // 0x1405BAED0

const void* w49b_Db2GetRecord(void* db, u32 id, i32 unk, void* outKey);              // 0x1408644B0
u32 w49b_WeClassify(u32 a1, u32 a2, u32 a3, i32 a4, i32* outKey);                    // 0x141864770
void* w49b_WeGetPlayer();                                                            // 0x1412696F0
u32 w49b_Db2GetU32A(const void* rec);                                                // 0x141353830
u32 w49b_Db2GetU32B(const void* rec);                                                // 0x1412A3810
u8 w49b_Db2GetU8A(const void* rec);                                                  // 0x141863C80
u16 w49b_Db2GetU16A(const void* rec);                                                // 0x14184E940
u16 w49b_Db2GetU16B(const void* rec);                                                // 0x141863E50
u32 w49b_Db2GetCond(const void* rec);                                                // 0x14174E640
u8 w49b_Db2GetU8B(const void* rec);                                                  // 0x141863AC0
u8 w49b_Db2GetU8C(const void* rec);                                                  // 0x1412A3450
u8 w49b_Db2GetU8D(const void* rec);                                                  // 0x1412A3620
u8 w49b_Db2GetU8E(const void* rec);                                                  // 0x14134FF30
char w49b_EvalCond(void* player, u32 condId, u64 unused);                            // 0x1413D97A0
void w49b_WeKeyInit(void* dst, void* emptyVec);                                      // 0x1418638C0
void w49b_WeMapFind(void* map, ActiveWorldEffectBucket** out, const void* key);      // 0x1418636E0
void w49b_WeHashSetInsert(void* set, void* outRes, u32* key);                        // 0x140705550

void* w49b_CertFindExtension(const char* oid, u32 count, void* arr);                 // 0x1425D01E0
i32 w49b_CryptDecodeObjectEx(u32 enc, const char* type, void* data, u32 size,
                             u32 flags, void* alloc, void* outInfo, u32* outSize);   // 0x1425D0238
i32 w49b_WideCharToMultiByte(u32 cp, u32 flags, const void* wstr, i32 wlen,
                             char* out, i32 outLen, const char* def, i32* used);     // 0x1425D06A8
void* w49b_FormatIpAddr(void* outStr, const void* bytes, u32 len);                   // 0x141FC82C0

void w49b_IntToStr(char* buf, u64 cap, const char* fmt, i32 val);                    // 0x1404DA910
void w49b_HashStr(u64* outHash, const char* s, u64 len, u64 seed);                   // 0x1404EA310
void w49b_DnSkyInsert(void* map, const void* keyStr, const char* rawKey, void* node);// 0x1423B2F40
void* w49b_DnSkyCreate(void* mgr, i32 skyId, i32 size, u8 flag, i32 unk);            // 0x14115B590
void w49b_U32VecReserve(void* vec, u64 newCap, u64 unused);                          // 0x14070A0B0

void* w49b_LuaGetFrame(void* luaState, u64 unk);                                     // 0x14093B2E0
i32 w49b_LuaIsString(void* luaState, i32 idx);                                       // 0x140590130
const char* w49b_LuaToString(void* luaState, i32 idx, u64* outLen);                  // 0x140591520
i32 w49b_LuaType(void* luaState, i32 idx);                                           // 0x1405916D0
void w49b_LuaError(void* luaState, const char* fmt, const char* a, const char* b);   // 0x140592120
void* w49b_FindTemplate(const char* name, void* outCtx, u8* outRec);                 // 0x14097D5B0
void* w49b_AnimGroupCtor(void* mem, void* parent);                                   // 0x14093ECB0
void w49b_FrameSetName(void* obj, const char* name);                                 // 0x1408F3700
void w49b_XmlInitCtx(void* obj);                                                     // 0x1402013D0
void w49b_AnimLoadXmlA(void* obj, void* tmpl, void* ctx);                            // 0x140942F70
void w49b_AnimLoadXmlB(void* obj, void* tmpl, void* ctx);                            // 0x140944DF0
void w49b_XmlCtxDtor(void* ctx);                                                     // 0x140991920
u32 w49b_FramePushRef(void* obj);                                                    // 0x140964450
void w49b_LuaPushObj(void* luaState, u32 tag, u32 ref);                              // 0x14058FAF0
void w49b_TemplateRelease(const char* name);                                         // 0x14097F1C0

void w49b_SceneTexDtor(void* tex);                                                   // 0x142278D50

extern const u8 w49b_glyphBitMasks[8];        // 0x142973860
extern u64 w49b_db2WorldEffectA;              // 0x142CF8520
extern u64 w49b_db2WorldEffectB;              // 0x142D0E520
extern u8 w49b_weBucketsBase[];               // 0x142BBDA28
extern u8 w49b_weHasCondFlag;                 // 0x1431DF7EE
extern u64 w49b_weHashSet;                    // 0x142BBDAA0
extern void* w49b_xmlVtbl;                    // 0x142770BE0
extern void* w49b_acctCbBaseVtbl;             // 0x1425E5320
extern void* w49b_acctCbVtbl;                 // 0x1428AF190
} // extern "C"

// 0x141F99560 (1309B)
void* CommerceSerializeOrderJson(void* rawWriter, void* rawOutVal, const u32* rawOrder) {
    constexpr char kDTag[] = ".D";
    auto* writer = static_cast<RjWriter*>(rawWriter);
    const auto* order = reinterpret_cast<const CommerceOrder*>(rawOrder);

    w49b_RjWriteStr(writer->writerBody, "globalOrderId", order->globalOrderId);
    BlzStr40 tmp{};
    w49b_PurchaseTypeStr(&tmp, order->purchaseType);
    w49b_RjWriteStr(writer->writerBody, "purchaseType", &tmp);
    if (tmp.cap >= 0) w49b_BlzFree(tmp.data, kDTag, 0xFFFFFFFAu);

    w49b_GiftTypeStr(&tmp, order->giftType);
    w49b_RjWriteStr(writer->writerBody, "giftType", &tmp);
    if (tmp.cap >= 0) w49b_BlzFree(tmp.data, kDTag, 0xFFFFFFFAu);

    w49b_RjWriteStr(writer->writerBody, "productId", order->productId);
    w49b_RjWriteStr(writer->writerBody, "gameServiceRegionId", order->gameServiceRegion);
    w49b_RjWriteStr(writer->writerBody, "gameAccountId", order->gameAccountId);
    w49b_RjWriteStr(writer->writerBody, "externalTransactionId", order->externalTxnId);
    w49b_RjWriteStr(writer->writerBody, "serverValidationSignature", order->serverSig);
    w49b_RjWriteStr(writer->writerBody, "routingKey", order->routingKey);
    w49b_RjWriteStr(writer->writerBody, "locale", order->locale);

    w49b_RjPushPair(writer, "giftType", 8u, static_cast<u64>(order->giftType),
                    order->giftType < 0 ? 182u : 502u);

    w49b_RjWriteStr(writer->writerBody, "giftingData", order->giftingData);
    w49b_RjWriteStr(writer->writerBody, "currencyCode", order->currencyCode);

    w49b_RjPushPair(writer, "skipUpsell", 10u, 0, order->skipUpsell ? 10u : 9u);
    w49b_RjPushPair(writer, "status", 6u, static_cast<u64>(order->status),
                    order->status < 0 ? 182u : 502u);
    w49b_RjPushPair(writer, "isCancelable", 12u, 0, order->isCancelable ? 10u : 9u);

    w49b_RjFinish(writer->writerBody, rawOutVal);
    return rawOutVal;
}

// 0x1424A3760 (1212B)
void* TextEffectRenderGlyphBitmap(
    void* rawOut, u32* ioWidth, i32 height, i32 maxWidth, i32 scaleShift, i32 pad, const char* text, void* font) {
    constexpr char kSrcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\TextEffect.cpp";
    auto* out = static_cast<TextEffectBitmap*>(rawOut);
    std::memset(out, 0, sizeof(TextEffectBitmap));
    out->scaleShift = static_cast<u32>(scaleShift);

    auto* face = static_cast<FtFace*>(w49b_FtGetFace(font));
    u32 scale = 1u << scaleShift;
    i32 scaledPad = pad * static_cast<i32>(scale);
    out->width = *ioWidth * scale;
    out->height = static_cast<u32>(height) * scale;
    i32 doublePad = 2 * scaledPad;
    i32 availW = static_cast<i32>(scale) * maxWidth - doublePad;

    i32 ptSize = static_cast<i32>(
        (static_cast<float>(static_cast<i32>(out->height) - doublePad) * static_cast<float>(face->unitsPerEm)) /
        static_cast<float>(face->ascender - face->descender));
    i32 totalAdv = 0;
    for (;;) {
        w49b_FtSetCharSize(face, 0, ptSize << 6, 72u, 72u);
        const char* cur = text;
        totalAdv = 0;
        i32 adv = 0;
        for (u32 cp = w49b_Utf8Decode(cur, &adv); cp != 0; cp = w49b_Utf8Decode(cur, &adv)) {
            cur += adv;
            if (cp == 0xFFFFFFFFu) break;
            if (cp == 0x80000000u) continue;
            u32 gIdx = w49b_FtGetCharIndex(face, cp);
            if (gIdx && !w49b_FtLoadGlyph(face, gIdx, 4096)) {
                totalAdv += face->glyph->advanceX / 64;
            }
        }
        i32 nextPt = static_cast<i32>((static_cast<float>(availW) * static_cast<float>(ptSize)) /
                                      static_cast<float>(totalAdv));
        if (static_cast<u32>(totalAdv) < static_cast<u32>(availW) || nextPt >= ptSize) break;
        ptSize = nextPt;
    }

    out->actualWidth = static_cast<u32>(totalAdv + doublePad);
    if (out->width == 0) {
        u32 v = out->actualWidth - 1u;
        v |= v >> 1; v |= v >> 2; v |= v >> 4; v |= v >> 8; v |= v >> 16;
        out->width = v + 1u;
        *ioWidth = out->width / scale;
    }
    if (out->width < out->actualWidth) out->actualWidth = out->width;

    out->pixels = static_cast<u8*>(
        w49b_BlzAlloc(out->height * out->width, 29u, kSrcFile, w49b_fnv1a(kSrcFile), 106, 8));
    w49b_FtSetCharSize(face, 0, ptSize << 6, 72u, 72u);

    FtSizeMetrics* sm = face->size;
    FtGlyphSlot* gs = face->glyph;
    i32 descH = sm->descender / 64 - doublePad;
    i32 ascH = sm->ascender / 64;
    i32 penY = scaledPad + ascH + static_cast<i32>((out->height + descH - ascH) >> 1);
    i32 penX = scaledPad;

    const char* cur = text;
    i32 adv = 0;
    for (u32 cp = w49b_Utf8Decode(cur, &adv); cp != 0; cp = w49b_Utf8Decode(cur, &adv)) {
        cur += adv;
        if (cp == 0xFFFFFFFFu) break;
        if (cp == 0x80000000u) continue;
        u32 gIdx = w49b_FtGetCharIndex(face, cp);
        if (!gIdx || w49b_FtLoadGlyph(face, gIdx, 4096) || w49b_FtRenderGlyph(gs, 2)) continue;

        u32 topY = static_cast<u32>(penY - gs->bitmapTop);
        i32 leftX = penX + gs->bitmapLeft;
        for (u32 ry = 0; ry < gs->bitmap.rows && (topY + ry) < out->height; ++ry) {
            u32 bw = gs->bitmap.width;
            i32 sx = 0;
            i32 dx = leftX;
            const u8* srcRow = gs->bitmap.buffer + static_cast<std::int64_t>(gs->bitmap.pitch) * ry;
            u8* dstRow = out->pixels + (topY + ry) * out->width + dx;
            if (dx < 0) {
                bw += dx;
                sx = dx;
                dstRow -= dx;
                dx = 0;
            }
            u32 avail = out->width - static_cast<u32>(dx);
            u32 count = (static_cast<u32>(dx) + bw < out->width) ? bw : avail;
            for (u32 x = 0; x < count; ++x, ++sx) {
                i32 bit = sx % 8;
                if ((srcRow[sx / 8] & w49b_glyphBitMasks[bit]) >> (7 - bit)) dstRow[x] = 0xFFu;
            }
        }
        penX += gs->advanceX / 64;
        penY += gs->advanceY >> 6;
    }

    w49b_FtReleaseFont(font);
    return out;
}

// 0x141864040 (1206B)
u64 WorldEffectsUpsertActiveEntry(u32 effectId, u32 arg2, u32 arg3, i32 arg4) {
    constexpr char kTag[] = ".?AUActiveWorldEffect@WorldEffects@@";
    u32 keyCopy = effectId;
    u8 dummyKey[8]{};
    const void* recA = w49b_Db2GetRecord(&w49b_db2WorldEffectA, effectId, 0, dummyKey);
    if (!recA) return 0;

    i32 bucketKey = 0;
    u32 group = w49b_WeClassify(effectId, arg2, arg3, arg4, &bucketKey);
    if (!bucketKey || group >= 3u) return 0;

    void* player = w49b_WeGetPlayer();
    if (!player) return 0;

    u32 subId = w49b_Db2GetU32A(recA);
    const void* recB = w49b_Db2GetRecord(&w49b_db2WorldEffectB, subId, 0, dummyKey);
    if (!recB) return 0;

    struct WeMapKey {
        i32 id;
        u32 pad;
        void* data;
        u64 size;
        std::int64_t cap;
    };
    u64 emptyVec[3]{};
    WeMapKey mk{};
    mk.id = bucketKey;
    w49b_WeKeyInit(&mk.data, emptyVec);

    ActiveWorldEffectBucket* bucket = nullptr;
    w49b_WeMapFind(w49b_weBucketsBase + static_cast<u64>(group) * 40u, &bucket, &mk);
    if (mk.cap >= 0) w49b_BlzFree(mk.data, kTag, 0xFFFFFFFAu);
    if (static_cast<std::int64_t>(emptyVec[2]) >= 0) {
        w49b_BlzFree(reinterpret_cast<void*>(emptyVec[0]), kTag, 0xFFFFFFFAu);
    }

    ActiveWorldEffectEntry entry{};
    entry.db2Field0 = w49b_Db2GetU32B(recB);
    entry.db2FieldU16 = w49b_Db2GetU16A(recB);
    entry.effectId = effectId;
    entry.arg4 = arg4;
    entry.subId = subId;
    entry.subU16 = w49b_Db2GetU16B(recA);
    entry.condId = w49b_Db2GetCond(recA);
    entry.subU8A = w49b_Db2GetU8B(recB);
    entry.subU8B = w49b_Db2GetU8C(recB);
    entry.subU8C = w49b_Db2GetU8D(recB);
    entry.arg3 = arg3;
    entry.arg2 = arg2;
    entry.flagU8 = w49b_Db2GetU8A(recB);

    u8 condPass = 1u;
    if (entry.condId != 0) condPass = w49b_EvalCond(player, entry.condId, 0) ? 1u : 0u;
    u8 rawFlags = w49b_Db2GetU8E(recA);
    entry.stateBits = static_cast<u8>(condPass | (rawFlags & 12u) | (entry.condId ? 2u : 0u));
    w49b_weHasCondFlag |= (entry.condId != 0) ? 1u : 0u;

    for (u64 i = 0; i < bucket->count; ++i) {
        if (bucket->items[i].effectId == effectId &&
            bucket->items[i].arg3 == arg3 &&
            bucket->items[i].arg2 == arg2) {
            bucket->items[i] = entry;
            return reinterpret_cast<u64>(&bucket->items[i]);
        }
    }

    u64 cap = static_cast<u64>(bucket->cap) & 0x7FFFFFFFFFFFFFFFuLL;
    if (bucket->count == cap && cap + 1u >= cap) {
        u64 grow = ((static_cast<u64>(bucket->cap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
        u64 newCap = (cap + grow >= cap + 1u) ? (cap + grow) : (cap + 1u);
        bool heap = bucket->cap >= 0;
        bucket->cap = static_cast<std::int64_t>((static_cast<u64>(bucket->cap) & 0x8000000000000000uLL) | newCap);
        auto* buf = static_cast<ActiveWorldEffectEntry*>(
            w49b_BlzAlloc(newCap * sizeof(ActiveWorldEffectEntry), 11u, kTag, w49b_fnv1a(kTag), -6, 0));
        if (bucket->count) std::memcpy(buf, bucket->items, bucket->count * sizeof(ActiveWorldEffectEntry));
        if (heap) w49b_BlzFree(bucket->items, kTag, 0xFFFFFFFAu);
        bucket->items = buf;
        bucket->cap &= 0x7FFFFFFFFFFFFFFFLL;
    }
    bucket->items[bucket->count++] = entry;

    u8 hashRes[16]{};
    w49b_WeHashSetInsert(&w49b_weHashSet, hashRes, &keyCopy);
    return reinterpret_cast<u64>(hashRes);
}

// 0x141FCA4E0 (991B)
void* BnlReadSubjectNameAlternatives(void* rawLogger, void** outResult, const void* rawCert) {
    constexpr char kDTag[] = ".D";
    constexpr char kSrcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    auto* cert = static_cast<const CertContext*>(rawCert);
    auto* ext = static_cast<const CertExtension*>(
        w49b_CertFindExtension("2.5.29.17", cert->inner->extCount, cert->inner->extArray));
    if (!ext) {
        *outResult = nullptr;
        return outResult;
    }

    AltNameArray* altNames = nullptr;
    u32 altSize = 0;
    if (!w49b_CryptDecodeObjectEx(65537u, "2.5.29.17", ext->valueData, ext->valueSize,
                                  32769u, nullptr, &altNames, &altSize) || !altNames) {
        *outResult = nullptr;
        return outResult;
    }

    auto* out = static_cast<SubjectAltNames*>(
        w49b_BlzNew(sizeof(SubjectAltNames), 11u, kSrcFile, w49b_fnv1a(kSrcFile), 487));
    if (out) std::memset(out, 0, sizeof(SubjectAltNames));

    for (u32 i = 0; i < altNames->count; ++i) {
        const AltNameEntry& e = altNames->entries[i];
        if (e.choice == 3) {
            auto* wstr = static_cast<const u16*>(e.dataPtr);
            i32 wlen = 0;
            while (wstr[wlen]) ++wlen;
            i32 mbLen = w49b_WideCharToMultiByte(65001u, 128u, wstr, wlen, nullptr, 0, nullptr, nullptr);
            if (!mbLen) {
                void* logObj = *static_cast<void**>(rawLogger);
                if (logObj) {
                    using LogFn = void (*)(void*, i32, const char*);
                    reinterpret_cast<LogFn>((*static_cast<void***>(logObj))[1])(
                        logObj, 1, "ReadSubjectNameAlternatives: Failed conversion from multibyte string.");
                }
                continue;
            }
            char* utf8 = static_cast<char*>(w49b_BlzAlloc(static_cast<u64>(mbLen) + 1u, 11u, nullptr, 0, -6, 0));
            w49b_WideCharToMultiByte(65001u, 128u, wstr, wlen, utf8, mbLen, nullptr, nullptr);
            utf8[mbLen] = '\0';
            if (out->dnsNames.count == (static_cast<u64>(out->dnsNames.cap) & 0x7FFFFFFFFFFFFFFFuLL)) {
                w49b_StrVecReserve(&out->dnsNames);
            }
            w49b_StrInitPtrLen(&out->dnsNames.data[out->dnsNames.count++], utf8, std::strlen(utf8));
            w49b_BlzFree(utf8, nullptr, 0xFFFFFFFAu);
        } else if (e.choice == 8) {
            BlzStr40 ipStr{};
            w49b_FormatIpAddr(&ipStr, e.dataPtr, e.dataSize);
            if (out->ipAddresses.count == (static_cast<u64>(out->ipAddresses.cap) & 0x7FFFFFFFFFFFFFFFuLL)) {
                w49b_StrVecReserve(&out->ipAddresses);
            }
            w49b_StrCopy(&out->ipAddresses.data[out->ipAddresses.count++], &ipStr);
            if (ipStr.cap >= 0) w49b_BlzFree(ipStr.data, kDTag, 0xFFFFFFFAu);
        }
    }

    *outResult = out;
    return outResult;
}

// 0x1423B39E0 (884B)
void* DnOverrideSkyAddEntry(u64* rawMgr, i32 skyId, i32 param3, u32 val) {
    constexpr char kDTag[] = ".D";
    constexpr char kSrcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\DayNight\\DNOverrideSky.cpp";
    if (!skyId) return nullptr;

    char keyBuf[256]{};
    w49b_IntToStr(keyBuf, sizeof(keyBuf), "%d", skyId);
    u64 keyLen = std::strlen(keyBuf);

    BlzStr40 keyStr{};
    keyStr.data = keyStr.inlineBuf;
    keyStr.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    w49b_StrReserve(&keyStr, keyLen);
    if (keyLen) w49b_MemMove(keyStr.data, keyBuf, keyLen);
    keyStr.data[keyLen] = '\0';
    keyStr.size = keyLen;

    DnSkyHashNode* found = nullptr;
    if (rawMgr[815]) {
        u64 hash = 0;
        w49b_HashStr(&hash, keyStr.data, keyLen, 0);
        auto** buckets = reinterpret_cast<DnSkyHashNode**>(rawMgr[815]);
        DnSkyHashNode* cur = buckets[hash & (rawMgr[814] - 1u)];
        while (cur) {
            if (cur->keyLen == keyLen && (!keyLen || !std::memcmp(keyStr.data, cur->key, keyLen))) {
                found = cur;
                break;
            }
            cur = cur->next;
        }
    }
    if (keyStr.cap >= 0) w49b_BlzFree(keyStr.data, kDTag, 0xFFFFFFFAu);

    DnSkyEntry* entry = nullptr;
    if (found) {
        entry = found->entry;
    } else {
        entry = static_cast<DnSkyEntry*>(
            w49b_BlzAlloc(sizeof(DnSkyEntry), 39u, kSrcFile, w49b_fnv1a(kSrcFile), 204, 0));
        std::memset(entry, 0, sizeof(DnSkyEntry));
        entry->listData = entry->inlineList;
        entry->listCap = static_cast<std::int64_t>(0x8000000000000004uLL);
        entry->pad44 = -2;
        w49b_DnSkyInsert(rawMgr + 814, &keyStr, keyBuf, entry);
        entry->skyObj = w49b_DnSkyCreate(reinterpret_cast<void*>(rawMgr[900]), skyId, 256, 1, 0);
        entry->param3 = param3;
        entry->skyId = skyId;
    }

    u64 cap = static_cast<u64>(entry->listCap) & 0x7FFFFFFFFFFFFFFFuLL;
    if (entry->listCount == cap) w49b_U32VecReserve(&entry->listData, cap + 1u, 0);
    entry->listData[entry->listCount++] = val;
    return entry;
}

// 0x14093A660 (646B)
u64 ScriptCreateAnimationGroup(void* luaState) {
    constexpr char kSrcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CAnimatableObjectScript.inl";
    void* frame = w49b_LuaGetFrame(luaState, 0);
    const char* name = w49b_LuaIsString(luaState, 2) ? w49b_LuaToString(luaState, 2, nullptr) : nullptr;

    u8 recFlag = 0;
    char tmplBuf[136]{};
    void* tmpl = nullptr;
    if (w49b_LuaType(luaState, 3) == 4) {
        const char* inheritName = w49b_LuaToString(luaState, 3, nullptr);
        std::strncpy(tmplBuf + 8, inheritName, 127);
        recFlag = 1;
        tmpl = w49b_FindTemplate(tmplBuf + 8, tmplBuf, &recFlag);
        if (!tmpl) {
            using GetNameFn = const char* (*)(void*);
            const char* fn = reinterpret_cast<GetNameFn>((*static_cast<void***>(frame))[1])(frame);
            w49b_LuaError(luaState, "%s:CreateAnimationGroup(): Couldn't find inherited node \"%s\"",
                          fn ? fn : "<unnamed>", tmplBuf + 8);
            return 0;
        }
        if (recFlag) {
            using GetNameFn = const char* (*)(void*);
            const char* fn = reinterpret_cast<GetNameFn>((*static_cast<void***>(frame))[1])(frame);
            w49b_LuaError(luaState, "%s:CreateAnimationGroup(): Recursively inherited node \"%s\"",
                          fn ? fn : "<unnamed>", tmplBuf + 8);
            return 0;
        }
    }

    void* mem = w49b_BlzAlloc(128u, 31u, kSrcFile, w49b_fnv1a(kSrcFile), 22, 0);
    void* grp = w49b_AnimGroupCtor(mem, static_cast<u8*>(frame) + 472);
    if (name && *name) w49b_FrameSetName(grp, name);

    if (tmpl) {
        struct XmlLoadCtx {
            void* vtbl;
            void* list[3];
            i32 flag;
            u32 pad;
            u64 extra;
            u8 body[16];
        } ctx{};
        ctx.vtbl = &w49b_xmlVtbl;
        ctx.list[0] = ctx.list;
        ctx.list[1] = ctx.list;
        w49b_XmlInitCtx(ctx.body);
        ctx.body[12] = 1;
        w49b_AnimLoadXmlA(grp, tmpl, &ctx);
        w49b_AnimLoadXmlB(grp, tmpl, &ctx);
        w49b_XmlCtxDtor(&ctx);
    }

    u32 ref = w49b_FramePushRef(grp);
    w49b_LuaPushObj(luaState, 0xFFFFD8F0u, ref);
    if (tmpl && !recFlag) w49b_TemplateRelease(tmplBuf + 8);
    return 1;
}

// 0x142277D50 (450B)
u64 SceneWindowTextureVecReserve(void* rawVec, u64 newCap) {
    constexpr char kVecTag[] = ".?AUTextureData@SceneWindowOutImpl@scene@bnl@@";
    constexpr char kRectTag[] = ".?AURect@scene@bnl@@";
    auto* vec = static_cast<SceneTextureVec*>(rawVec);
    u64 cap = static_cast<u64>(vec->cap) & 0x7FFFFFFFFFFFFFFFuLL;
    if (newCap <= cap) return cap;

    u64 grow = cap + ((static_cast<u64>(vec->cap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
    u64 allocCap = (grow < newCap) ? newCap : grow;
    vec->cap = static_cast<std::int64_t>((static_cast<u64>(vec->cap) & 0x8000000000000000uLL) | allocCap);

    auto* newBuf = static_cast<SceneTexturePair*>(
        w49b_BlzAlloc(allocCap * sizeof(SceneTexturePair), 11u, kVecTag, w49b_fnv1a(kVecTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        newBuf[i].rectObj = vec->data[i].rectObj;
        newBuf[i].texObj = vec->data[i].texObj;
        vec->data[i].rectObj = nullptr;
        vec->data[i].texObj = nullptr;
    }
    for (u64 i = 0; i < vec->count; ++i) {
        if (vec->data[i].texObj) {
            w49b_SceneTexDtor(vec->data[i].texObj);
            w49b_SizedFree(vec->data[i].texObj, 224u);
        }
        u8* rect = vec->data[i].rectObj;
        if (rect) {
            std::int64_t rCap = 0;
            std::memcpy(&rCap, rect + 40, 8);
            if (rCap >= 0) {
                void* rData = nullptr;
                std::memcpy(&rData, rect + 24, 8);
                w49b_BlzFree(rData, kRectTag, 0xFFFFFFFAu);
            }
            w49b_SizedFree(rect, 48u);
        }
    }
    if (vec->cap >= 0) w49b_BlzFree(vec->data, kVecTag, 0xFFFFFFFAu);
    vec->data = newBuf;
    vec->cap &= 0x7FFFFFFFFFFFFFFFLL;
    return static_cast<u64>(vec->cap);
}

// 0x140B8C180 (408B)
void* UnitTargetDebugVecMoveAssign(void* rawDst, void* rawSrc) {
    constexpr char kTag[] = ".?AUUnitTargetDebugInfo@@";
    auto* dst = static_cast<UnitTargetDebugVec*>(rawDst);
    auto* src = static_cast<UnitTargetDebugVec*>(rawSrc);
    if (dst == src) return dst;

    if (dst->cap >= 0) {
        w49b_BlzFree(dst->data, kTag, 0xFFFFFFFAu);
        dst->data = nullptr;
    }
    if (src->cap < 0) {
        dst->count = 0;
        u64 n = src->count;
        if (n > (static_cast<u64>(dst->cap) & 0x7FFFFFFFFFFFFFFFuLL) || dst->cap >= 0) {
            dst->data = static_cast<UnitTargetDebugInfo*>(
                w49b_BlzAlloc(n * sizeof(UnitTargetDebugInfo), 11u, kTag, w49b_fnv1a(kTag), -6, 0));
            dst->cap = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFuLL);
        }
        if (n) std::memcpy(dst->data, src->data, n * sizeof(UnitTargetDebugInfo));
        dst->count = n;
    } else {
        dst->data = src->data;
        dst->count = src->count;
        dst->cap = src->cap & 0x7FFFFFFFFFFFFFFFLL;
        src->data = nullptr;
        src->count = 0;
        src->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & 0x8000000000000000uLL);
    }
    return dst;
}

// 0x141F2AD30 (317B)
void* AccountServiceCbMoveCtor(void* rawDst, void* rawSrc) {
    auto* dst = static_cast<BgsFnObj*>(rawDst);
    auto* src = static_cast<BgsFnMoveSrc*>(rawSrc);
    dst->vtbl = &w49b_acctCbBaseVtbl;
    dst->field08 = src->field00;
    dst->flag10 = src->flag08;
    dst->storage[0] = 1u;

    u64 srcAddr = (src->storage[0] & 1u) ? (src->storage[0] & ~1uLL) : reinterpret_cast<u64>(src->storage);
    if (srcAddr) {
        auto* srcObj = reinterpret_cast<void*>(srcAddr);
        void** vtbl = *static_cast<void***>(srcObj);
        struct FnMeta { u64 size; u64 align; u8 needsClone; } meta{};
        using InfoFn = void (*)(void*, FnMeta*);
        reinterpret_cast<InfoFn>(vtbl[2])(srcObj, &meta);
        if (meta.needsClone && ((meta.size <= 40 && meta.align <= 8) || (src->storage[0] & 1u) == 0)) {
            void* target = dst->storage;
            if (meta.size > 40 || meta.align > 8) {
                target = w49b_BlzAlloc(meta.size, 11u, nullptr, 0, -6, 0);
                if (target != dst->storage) dst->storage[0] = reinterpret_cast<u64>(target) | 1u;
            }
            using CloneFn = void (*)(void*, void*);
            reinterpret_cast<CloneFn>(vtbl[3])(srcObj, target);
            w49b_FnClear(src->storage);
        } else {
            dst->storage[0] = srcAddr | 1u;
            src->storage[0] = 1u;
        }
    }

    dst->tail64 = src->tail56;
    dst->vtbl = &w49b_acctCbVtbl;
    return dst;
}

} // namespace wow
