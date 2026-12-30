#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

__forceinline u32 w48c_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlzSmallStr {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size");

struct ProtoStrSlice {
    const char* data;
    u64 size;
};

struct ClubProtoEntityId {
    u8 pad00[24];
    u64 high;               // +0x18 (24)
    u64 low;                // +0x20 (32)
};

struct ClubProtoHeader {
    u8 pad00[24];
    const void* roleObj;    // +0x18 (24)
    const ProtoStrSlice* name; // +0x20 (32)
};

struct ClubProtoContentItem {
    u8 pad00[24];
    const ProtoStrSlice* text; // +0x18 (24)
    u8 pad20[24];
    const void* author;     // +0x38 (56)
    u64 timestamp;          // +0x40 (64)
};

struct ClubProtoContentChain {
    u8 pad00[16];
    u32 hasBits;            // +0x10 (16)
    u32 pad14;
    const ClubProtoEntityId* entityId; // +0x18 (24)
    const ClubProtoHeader* header;     // +0x20 (32)
    ClubProtoContentItem* const* items;// +0x28 (40)
    i32 itemCount;          // +0x30 (48)
    u32 pad34;
    u64 pad38;
    const ClubProtoHeader* optHeader;  // +0x40 (64)
    u64 pad48;
    u8 flag80;              // +0x50 (80)
};
static_assert(offsetof(ClubProtoContentChain, hasBits) == 16, "ClubProtoContentChain::hasBits");
static_assert(offsetof(ClubProtoContentChain, items) == 40, "ClubProtoContentChain::items");
static_assert(offsetof(ClubProtoContentChain, flag80) == 80, "ClubProtoContentChain::flag80");

struct ClubContentItemVeiled {
    BlzSmallStr text;       // +0x00 (40)
    BlzSmallStr extra;      // +0x28 (40)
    u64 ptrVec;             // +0x50 (80)
    u32 capVec;             // +0x58
    u32 countVec;           // +0x5C
    u32 extraFlags;         // +0x60
    u32 pad64;
    u8 authorHead[8];       // +0x68..+0x6F (v58)
    char* authorNameData;   // +0x70 (v59)
    u64 authorNameSize;     // +0x78
    std::int64_t authorNameCap; // +0x80 (v60)
    void* authorSubPtr;     // +0x88 (v61)
    u8 authorTail[16];      // +0x90..+0x9F (v62)
    u8 hasAuthor;           // +0xA0
    u8 padA1[7];
};
static_assert(sizeof(ClubContentItemVeiled) == 168, "ClubContentItemVeiled size");

struct ClubContentChainVeiled {
    u64 high;               // +0x00
    u64 low;                // +0x08
    u32 roleId;             // +0x10 (16)
    u32 pad14;
    BlzSmallStr name;       // +0x18 (24..63)
    ClubContentItemVeiled* items; // +0x40 (64)
    u64 itemCount;          // +0x48 (72)
    std::int64_t itemCap;   // +0x50 (80)
    u32 optRoleId;          // +0x58 (88)
    u32 pad5C;
    BlzSmallStr optName;    // +0x60 (96..135)
    u8 hasOptHeader;        // +0x88 (136)
    u8 pad89[7];
    u8 flag90;              // +0x90 (144)
};
static_assert(offsetof(ClubContentChainVeiled, items) == 64, "ClubContentChainVeiled::items");
static_assert(offsetof(ClubContentChainVeiled, optRoleId) == 88, "ClubContentChainVeiled::optRoleId");
static_assert(offsetof(ClubContentChainVeiled, hasOptHeader) == 136, "ClubContentChainVeiled::hasOptHeader");
static_assert(offsetof(ClubContentChainVeiled, flag90) == 144, "ClubContentChainVeiled::flag90");

struct AreaPoiRecPair {
    const u8* rec;
    u64 mapKey;
};
static_assert(sizeof(AreaPoiRecPair) == 16, "AreaPoiRecPair size");

struct AreaPoiPairVec {
    AreaPoiRecPair* data;
    u64 count;
    std::int64_t cap;
    AreaPoiRecPair inlineBuf[10];
};

struct GraveyardMapInfo {
    u32 poiId;              // +0x00
    u32 mapKeyLo;           // +0x04
    u32 mapKeyHi;           // +0x08
    u32 pad0C;              // +0x0C
    const char* name;       // +0x10 (16)
    u32 extraStr;           // +0x18 (24)
    u32 recField24;         // +0x1C (28)
    u8 flag32;              // +0x20 (32)
    u8 pad21[7];            // +0x21..+0x27
};
static_assert(sizeof(GraveyardMapInfo) == 40, "GraveyardMapInfo size");

struct GraveyardMapVec {
    GraveyardMapInfo* data;
    u64 count;
    std::int64_t cap;
};

struct PbExtProto {
    u8 pad00[24];
    const void* name;       // +0x18 (24)
    i32 number;             // +0x20 (32)
    u32 pad24;
    u8 pad28[8];
    const ProtoStrSlice* extendee; // +0x30 (48)
};

struct PbExtKey {
    BlzSmallStr extendee;
    i32 number;
    u32 pad;
    const void* fileProto;
};

struct PbRbNode {
    PbRbNode* parent;
    PbRbNode* left;
    PbRbNode* right;
    u8 color;
    u8 pad19[7];
    PbExtKey key;
};
static_assert(sizeof(PbRbNode) == 88, "PbRbNode size");

struct PbRbTree {
    PbRbNode* root;
    PbRbNode* leftMost;
    PbRbNode* rightMost;
    u64 pad18;
    u64 count;
};

struct JsonChallengeEntry {
    u8 head[232];
    void* vecData;
    u64 vecCount;
    std::int64_t vecCap;
};
static_assert(sizeof(JsonChallengeEntry) == 256, "JsonChallengeEntry size");

struct JsonChallengeVec {
    JsonChallengeEntry* data;
    u64 count;
    std::int64_t cap;
};

struct ChrCustomVec {
    u64* data;
    u64 count;
    std::int64_t cap;
};

struct JamChrCustomization {
    u8 head49[49];
    u8 flag49;
    u8 flag50;
    u8 flag51;
    u32 pad52;
    ChrCustomVec choices;   // +0x38 (56)
};
static_assert(offsetof(JamChrCustomization, choices) == 56, "JamChrCustomization::choices");

struct AutoCompleteNode {
    u64 linkNext;           // +0x00
    u64 linkPrev;           // +0x08
    BlzSmallStr name;       // +0x10 (16..55)
    u32 flags;              // +0x38 (56)
    u32 pad3C;
    i32 timestamp;          // +0x40 (64)
    u8 active;              // +0x44 (68)
    u8 pad45[19];
    u32 guidLo;             // +0x58 (88)
    u32 pad5C;
};
static_assert(sizeof(AutoCompleteNode) == 96, "AutoCompleteNode size");

struct SpellQueueNode {
    u8 pad00[68];
    i32 queueIdx;           // +0x44 (68)
    u8 pad48[105];
    u8 frontFlag;           // +0xB1 (177)
};
static_assert(offsetof(SpellQueueNode, queueIdx) == 68, "SpellQueueNode::queueIdx");
static_assert(offsetof(SpellQueueNode, frontFlag) == 177, "SpellQueueNode::frontFlag");

struct SpellQueueMgr {
    u8 pad00[88];
    i32 count;              // +0x58 (88)
    u32 pad5C;
    SpellQueueNode** items; // +0x60 (96)
};
static_assert(offsetof(SpellQueueMgr, items) == 96, "SpellQueueMgr::items");

struct U16Vec {
    u16* data;
    u64 count;
    std::int64_t cap;
};

struct SChannelStreamBuf {
    void* vtbl;
    void* basePtr;
    u8 pad10[16];
    u8 pad20[48];
    char* curData;
    u64 curSize;
    std::int64_t curCap;
    char inlineBuf[16];
};

struct BgsResultMsg {
    i32 code;
    u32 pad04;
    BlzSmallStr msg;
};

} // namespace

extern "C" {
void* w48c_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w48c_BlzFree(void* ptr, const char* tag, u32 line);                             // 0x14020BD90
void w48c_RawFree(void* ptr);                                                        // 0x14020B000
void* w48c_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void w48c_StrReserve(void* str, u64 len);                                            // 0x1401FF710
void w48c_StrInitPtrLen(void* dst, const char* ptr, u64 len);                        // 0x140200E10
void w48c_StrCopy(void* dst, const void* src);                                       // 0x14027DD60
void w48c_StrMoveAssign(void* dst, void* src);                                       // 0x140213C90
void w48c_StrAssignPtrLen(void* dst, const char* ptr, u64 len);                      // 0x140200F20
i32 w48c_StrCaseCmp(const char* a, const char* b, u32 maxLen);                       // 0x14020C4F0

void w48c_ClubRoleFromProto(u64* outVal, const void* protoRole);                     // 0x141BC28E0
void w48c_ClubAuthorFromProto(void* outAuthor, const void* protoAuthor);             // 0x141BC4060
void w48c_ClubCopySubItems(void* dstVec, const void* srcField);                      // 0x141BC1700
void w48c_ClubMoveItems(void* first, void* last, void* dst);                         // 0x141BC19D0
void w48c_ClubDestroyItem(void* item);                                               // 0x141BC4400
void w48c_ClubCopyConstructItem(void* dst, const void* src);                         // 0x141BC1EA0

void* w48c_StreamWrite(void* stream, const char* str, u64 len);                      // 0x1402B0D60
i32 w48c_FormatStr(char* out, u32 cap, const char* fmt, u32 val);                    // 0x14020D130
void w48c_StreamDtor(void* stream);                                                  // 0x14038DC20
u32 w48c_GetLastError();                                                             // 0x1425D0420
u32 w48c_FormatMessageA(u32 flags, const void* src, u32 msgId, u32 langId,
                        char** outBuf, u32 size, void* args);                        // 0x1425D0498
void w48c_LocalFree(void* ptr);                                                      // 0x1425D0720

void w48c_AreaPoiSplit(u32 mapId, i32 kind, void* outVec);                           // 0x14176D110
u8 w48c_AreaPoiGetFlag(const void* rec);                                             // 0x14176D3E0
void w48c_AreaPoiGetName(const void* rec, void* outName);                            // 0x14176CA50
void w48c_AreaPoiGetExtra(const void* rec, void* outExtra);                          // 0x14176CB30

void w48c_PbFindInsertPos(void* tree, PbRbNode** outPair, const void* key);          // 0x142252670
void w48c_PbRbRebalance(void* tree, void* node);                                     // 0x14036F320
void* w48c_PbLogStart(void* buf, i32 sev, const char* file, i32 line);               // 0x1403CD540
void* w48c_PbLogCStr(void* log, const char* s);                                      // 0x1403CDD70
void* w48c_PbLogStr(void* log, const void* s);                                       // 0x1403CD7F0
void* w48c_PbLogInt(void* log, u32 v);                                               // 0x1403CD900
void w48c_PbLogFlush(void* guard, void* log);                                        // 0x1403CD730
void w48c_PbLogDtor(void* buf);                                                      // 0x1403CD670

void w48c_JsonVecCopy(void* dst, const void* src);                                   // 0x140B673C0
void w48c_JsonVecDtor(void* vec);                                                    // 0x140A430E0

void* w48c_AutoCompleteFind(u32 guidLo);                                             // 0x141668FD0
i32 w48c_GetServerTime();                                                            // 0x14097B680
void w48c_AutoCompleteTouch(void* node);                                             // 0x14166BEE0
void* w48c_AutoCompleteHashNew(void* table, u32 guidLo, u64 a3, u64 a4);             // 0x14166A4F0
void w48c_AutoCompleteReindex(void* node);                                           // 0x14166AE10

void w48c_BgsCtxInit(void* ctx);                                                     // 0x141F07C30
void w48c_BgsCtxDestroy(void* ctx);                                                  // 0x141F082B0
void* w48c_BgsMakeResult(void* outMsg, u32 code);                                    // 0x141EE1870

void w48c_U16Fill(u16* first, u16* last, const u16* val);                            // 0x141B39F10
void w48c_U16Erase(void* vec, u16* first, u16* last);                                // 0x141B3B960

void w48c_SpellQueueGrow(void* arr, i32 newSize);                                    // 0x14178D2B0

extern const ClubProtoContentChain* w48c_defaultContentChain; // 0x14329AE50
extern const ClubProtoHeader* w48c_defaultProtoHeader;        // 0x14329A818
extern const ClubProtoContentItem* w48c_defaultContentItem;   // 0x14329AE48
extern u32 w48c_autoCompleteCount;                            // 0x1431A6828
extern u8 w48c_autoCompleteHashTable[];                       // 0x142BB7000
} // extern "C"

// 0x141BC3510 (1668B)
void* ClubContentChainVeiledFromProto(void* rawOut, const void* rawProto) {
    constexpr char kDTag[] = ".D";
    constexpr char kItemTag[] = ".?AVClubContentChainVeiled@bgs@@";
    constexpr char kAuthTag[] = ".?AVClubMemberIdVeiled@bgs@@";
    auto* out = static_cast<ClubContentChainVeiled*>(rawOut);
    auto* proto = static_cast<const ClubProtoContentChain*>(rawProto);

    out->high = 0;
    out->low = 0;
    const ClubProtoHeader* hdr = proto->header ? proto->header : w48c_defaultContentChain->header;
    out->roleId = 0;
    w48c_StrInitPtrLen(&out->name, hdr->name->data, hdr->name->size);
    u64 roleVal = 0;
    w48c_ClubRoleFromProto(&roleVal, hdr->roleObj ? hdr->roleObj : w48c_defaultProtoHeader->roleObj);
    out->roleId = static_cast<u32>(roleVal);
    out->items = nullptr;
    out->itemCount = 0;
    out->itemCap = 0;
    out->hasOptHeader = 0;
    out->flag90 = 0;

    const ClubProtoEntityId* eid = proto->entityId ? proto->entityId : w48c_defaultContentChain->entityId;
    out->high = eid->high;
    out->low = eid->low;

    for (i32 idx = 0; idx < proto->itemCount; ++idx) {
        const ClubProtoContentItem* src = proto->items[idx];
        ClubContentItemVeiled tmp{};
        tmp.text.data = tmp.text.inlineBuf;
        tmp.text.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
        tmp.extra.data = tmp.extra.inlineBuf;
        tmp.extra.cap = static_cast<std::int64_t>(0x800000000000000FuLL);

        w48c_ClubAuthorFromProto(tmp.authorHead, src->author ? src->author : w48c_defaultContentItem->author);
        std::memcpy(tmp.authorTail + 8, &src->timestamp, 8);
        tmp.hasAuthor = 1;

        BlzSmallStr copy{};
        copy.data = copy.inlineBuf;
        copy.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
        w48c_StrReserve(&copy, src->text->size);
        if (src->text->size) w48c_MemMove(copy.data, src->text->data, src->text->size);
        copy.data[src->text->size] = '\0';
        copy.size = src->text->size;
        w48c_StrMoveAssign(&tmp.text, &copy);
        if (copy.cap >= 0) w48c_BlzFree(copy.data, kDTag, 0xFFFFFFFAu);

        tmp.extra.data[0] = '\0';
        tmp.extra.size = 0;
        tmp.hasAuthor = 0;
        w48c_ClubCopySubItems(&tmp.ptrVec, &src->pad20[16]);

        u64 cap = static_cast<u64>(out->itemCap) & 0x7FFFFFFFFFFFFFFFuLL;
        if (out->itemCount == cap && cap + 1u >= cap) {
            u64 grow = ((static_cast<u64>(out->itemCap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
            u64 newCap = (cap + grow >= cap + 1u) ? (cap + grow) : (cap + 1u);
            out->itemCap = static_cast<std::int64_t>((static_cast<u64>(out->itemCap) & 0x8000000000000000uLL) | newCap);
            auto* buf = static_cast<ClubContentItemVeiled*>(
                w48c_BlzAlloc(newCap * sizeof(ClubContentItemVeiled), 11u, kItemTag, w48c_fnv1a(kItemTag), -6, 0));
            w48c_ClubMoveItems(out->items, out->items + out->itemCount, buf);
            for (u64 k = 0; k < out->itemCount; ++k) w48c_ClubDestroyItem(&out->items[k]);
            if (out->itemCap >= 0) w48c_BlzFree(out->items, kItemTag, 0xFFFFFFFAu);
            out->items = buf;
            out->itemCap &= 0x7FFFFFFFFFFFFFFFLL;
        }
        w48c_ClubCopyConstructItem(&out->items[out->itemCount++], &tmp);
        w48c_RawFree(tmp.authorSubPtr);
        if (tmp.authorNameCap >= 0) w48c_BlzFree(tmp.authorNameData, kAuthTag, 0xFFFFFFFAu);
        for (u32 j = 0; j < tmp.countVec; ++j) {
            auto* ptr = reinterpret_cast<void**>(tmp.ptrVec)[j];
            if (ptr) {
                using DtorFn = void (*)(void*, u64);
                reinterpret_cast<DtorFn>((*static_cast<void***>(ptr))[0])(ptr, 1u);
            }
        }
        w48c_RawFree(reinterpret_cast<void*>(tmp.ptrVec));
        if (tmp.extra.cap >= 0) w48c_BlzFree(tmp.extra.data, kDTag, 0xFFFFFFFAu);
        if (tmp.text.cap >= 0) w48c_BlzFree(tmp.text.data, kDTag, 0xFFFFFFFAu);
    }

    out->flag90 = proto->flag80;
    if ((proto->hasBits & 8u) != 0) {
        const ClubProtoHeader* oh = proto->optHeader ? proto->optHeader : w48c_defaultContentChain->optHeader;
        BlzSmallStr nm{};
        w48c_StrInitPtrLen(&nm, oh->name->data, oh->name->size);
        u64 optRole = 0;
        w48c_ClubRoleFromProto(&optRole, oh->roleObj ? oh->roleObj : w48c_defaultProtoHeader->roleObj);
        out->optRoleId = static_cast<u32>(optRole);
        w48c_StrCopy(&out->optName, &nm);
        out->hasOptHeader = 1;
        if (nm.cap >= 0) w48c_BlzFree(nm.data, kDTag, 0xFFFFFFFAu);
    }
    return out;
}

// 0x141FCC740 (1150B)
void* SChannelFormatLastError(void* rawOutStr, const char* context) {
    constexpr char kDTag[] = ".D";
    u32 err = w48c_GetLastError();
    SChannelStreamBuf stream{};
    stream.curData = stream.inlineBuf;
    stream.curSize = 0;
    stream.curCap = static_cast<std::int64_t>(0x800000000000000FuLL);
    stream.inlineBuf[0] = '\0';

    w48c_StreamWrite(&stream.pad10, "SChannel ", 9u);
    if (context) {
        w48c_StreamWrite(&stream.pad10, context, std::strlen(context));
    } else {
        w48c_StreamWrite(&stream.pad10, "(null)", 6u);
    }

    if (err != 0) {
        char* sysBuf = nullptr;
        u32 len = w48c_FormatMessageA(4864u, nullptr, err, 1024u, &sysBuf, 0, nullptr);
        BlzSmallStr msg{};
        msg.data = msg.inlineBuf;
        msg.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
        if (len != 0 && sysBuf) {
            if (len >= 16u) {
                msg.data = static_cast<char*>(
                    w48c_BlzAlloc(len + 1u, 11u, kDTag, w48c_fnv1a(kDTag), -6, 0));
                msg.cap = len;
            }
            w48c_MemMove(msg.data, sysBuf, len);
            msg.data[len] = '\0';
            msg.size = len;
            w48c_LocalFree(sysBuf);
        }
        char numBuf[24]{};
        w48c_StreamWrite(&stream.pad10, " ErrorCode=", 11u);
        i32 nLen = w48c_FormatStr(numBuf, sizeof(numBuf), "%lu", err);
        if (nLen > 0) w48c_StreamWrite(&stream.pad10, numBuf, static_cast<u64>(nLen));
        w48c_StreamWrite(&stream.pad10, "Message=", 8u);
        if (msg.size > 0) w48c_StreamWrite(&stream.pad10, msg.data, msg.size);
        if (msg.cap >= 0) w48c_BlzFree(msg.data, kDTag, 0xFFFFFFFAu);
    }

    auto* out = static_cast<BlzSmallStr*>(rawOutStr);
    out->data = out->inlineBuf;
    out->size = 0;
    out->cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    out->inlineBuf[0] = '\0';
    w48c_StrReserve(out, stream.curSize);
    if (stream.curSize) w48c_MemMove(out->data, stream.curData, stream.curSize);
    out->data[stream.curSize] = '\0';
    out->size = stream.curSize;
    w48c_StreamDtor(&stream);
    return out;
}

// 0x141776230 (1063B)
void* AreaPoiLoadGraveyardMapInfos(void* rawOutVec, u32 mapId) {
    constexpr char kPoiTag[] = ".?AUAreaPoiOnMapInfo@AreaPoiInfo@@";
    constexpr char kGyTag[] = ".?AUGraveyardMapInfo@@";
    auto* out = static_cast<GraveyardMapVec*>(rawOutVec);
    out->data = reinterpret_cast<GraveyardMapInfo*>(out + 1);
    out->count = 0;
    out->cap = static_cast<std::int64_t>(0x800000000000000AuLL);

    AreaPoiPairVec raw{};
    raw.data = raw.inlineBuf;
    raw.count = 0;
    raw.cap = static_cast<std::int64_t>(0x800000000000000AuLL);
    w48c_AreaPoiSplit(mapId, 4, &raw);

    for (u64 i = 0; i < raw.count; ++i) {
        const AreaPoiRecPair& pair = raw.data[i];
        u64 cap = static_cast<u64>(out->cap) & 0x7FFFFFFFFFFFFFFFuLL;
        if (out->count == cap && cap + 1u >= cap) {
            u64 grow = ((static_cast<u64>(out->cap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
            u64 newCap = (cap + grow >= cap + 1u) ? (cap + grow) : (cap + 1u);
            bool heap = out->cap >= 0;
            out->cap = static_cast<std::int64_t>((static_cast<u64>(out->cap) & 0x8000000000000000uLL) | newCap);
            auto* buf = static_cast<GraveyardMapInfo*>(
                w48c_BlzAlloc(newCap * sizeof(GraveyardMapInfo), 11u, kGyTag, w48c_fnv1a(kGyTag), -6, 0));
            if (out->count) std::memcpy(buf, out->data, out->count * sizeof(GraveyardMapInfo));
            if (heap) w48c_BlzFree(out->data, kGyTag, 0xFFFFFFFAu);
            out->data = buf;
            out->cap &= 0x7FFFFFFFFFFFFFFFLL;
        }
        GraveyardMapInfo* slot = &out->data[out->count++];
        std::memset(slot, 0, sizeof(GraveyardMapInfo));
        std::memcpy(&slot->poiId, pair.rec + 8, 4);
        std::memcpy(&slot->mapKeyLo, &pair.mapKey, 8);
        std::memcpy(&slot->recField24, pair.rec + 24, 4);
        slot->flag32 = w48c_AreaPoiGetFlag(pair.rec);
        w48c_AreaPoiGetName(pair.rec, &slot->name);
        w48c_AreaPoiGetExtra(pair.rec, &slot->extraStr);
    }

    if (raw.cap >= 0) w48c_BlzFree(raw.data, kPoiTag, 0xFFFFFFFAu);
    return out;
}

// 0x14224F250 (749B)
char PbDbAddExtensionConflictCheck(void* rawDb, const void* rawExtProto, const void* fileProto) {
    constexpr char kDTag[] = ".D";
    constexpr char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@H@blz@@PEBVFileDescriptorProto@protobuf@google@@@blz@@@blz@@";
    constexpr char kCcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc";

    auto* ext = static_cast<const PbExtProto*>(rawExtProto);
    if (!ext->extendee || ext->extendee->size == 0 || ext->extendee->data[0] != '.') return 1;

    BlzSmallStr keyStr{};
    keyStr.data = keyStr.inlineBuf;
    keyStr.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    u64 subLen = ext->extendee->size - 1u;
    w48c_StrReserve(&keyStr, subLen);
    if (subLen) w48c_MemMove(keyStr.data, ext->extendee->data + 1, subLen);
    keyStr.data[subLen] = '\0';
    keyStr.size = subLen;

    PbExtKey key{};
    w48c_StrInitPtrLen(&key.extendee, keyStr.data, keyStr.size);
    key.number = ext->number;
    key.fileProto = fileProto;

    auto* tree = reinterpret_cast<PbRbTree*>(static_cast<u8*>(rawDb) + 80);
    PbRbNode* pos[2]{};
    w48c_PbFindInsertPos(tree, pos, &key);
    bool inserted = false;
    if (pos[1]) {
        auto* node = static_cast<PbRbNode*>(
            w48c_BlzAlloc(sizeof(PbRbNode), 11u, kNodeTag, w48c_fnv1a(kNodeTag), -6, 0));
        w48c_StrInitPtrLen(&node->key.extendee, key.extendee.data, key.extendee.size);
        node->key.number = key.number;
        node->key.fileProto = key.fileProto;
        node->parent = pos[0];
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        ++tree->count;
        if (pos[0] == reinterpret_cast<PbRbNode*>(tree)) {
            tree->root = node;
            tree->leftMost = node;
            tree->rightMost = node;
        } else {
            pos[1]->parent = node;
            if (pos[0] == tree->leftMost && pos[1] == pos[0]->left) tree->leftMost = node;
            if (pos[0] == tree->rightMost && pos[1] == pos[0]->right) tree->rightMost = node;
        }
        w48c_PbRbRebalance(tree, node);
        inserted = true;
    }

    if (key.extendee.cap >= 0) w48c_BlzFree(key.extendee.data, kDTag, 0xFFFFFFFAu);
    if (keyStr.cap >= 0) w48c_BlzFree(keyStr.data, kDTag, 0xFFFFFFFAu);

    if (!inserted) {
        u8 logBuf[88]{};
        void* log = w48c_PbLogStart(logBuf, 2, kCcFile, 160);
        log = w48c_PbLogCStr(log, "Extension conflicts with extension already in database: extend ");
        log = w48c_PbLogStr(log, ext->extendee);
        log = w48c_PbLogCStr(log, " { ");
        log = w48c_PbLogStr(log, ext->name);
        log = w48c_PbLogCStr(log, " = ");
        log = w48c_PbLogInt(log, static_cast<u32>(ext->number));
        log = w48c_PbLogCStr(log, " }");
        u8 guard = 0;
        w48c_PbLogFlush(&guard, log);
        w48c_PbLogDtor(logBuf);
        return 0;
    }
    return 1;
}

// 0x1424E24C0 (621B)
u64 JsonBnetChallengeFormVecReserve(void* rawVec, u64 newCap) {
    constexpr char kTag[] = ".?AUJSONBnetChallengeFormInput@@";
    auto* vec = static_cast<JsonChallengeVec*>(rawVec);
    u64 cap = static_cast<u64>(vec->cap) & 0x7FFFFFFFFFFFFFFFuLL;
    if (newCap <= cap) return cap;

    u64 grow = cap + ((static_cast<u64>(vec->cap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
    u64 allocCap = (grow < newCap) ? newCap : grow;
    vec->cap = static_cast<std::int64_t>((static_cast<u64>(vec->cap) & 0x8000000000000000uLL) | allocCap);

    auto* newData = static_cast<JsonChallengeEntry*>(
        w48c_BlzAlloc(allocCap * sizeof(JsonChallengeEntry), 11u, kTag, w48c_fnv1a(kTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        std::memcpy(newData[i].head, vec->data[i].head, sizeof(newData[i].head));
        newData[i].vecData = nullptr;
        newData[i].vecCount = 0;
        newData[i].vecCap = 0;
        w48c_JsonVecCopy(&newData[i].vecData, &vec->data[i].vecData);
    }
    for (u64 i = 0; i < vec->count; ++i) w48c_JsonVecDtor(&vec->data[i].vecData);
    if (vec->cap >= 0) w48c_BlzFree(vec->data, kTag, 0xFFFFFFFAu);

    vec->data = newData;
    vec->cap &= 0x7FFFFFFFFFFFFFFFLL;
    return static_cast<u64>(vec->cap);
}

// 0x140B0CD60 (567B)
void* JamChrCustomizationAssign(void* rawDst, const void* rawSrc) {
    constexpr char kTag[] = ".?AUJamChrCustomizationChoice@@";
    auto* dst = static_cast<JamChrCustomization*>(rawDst);
    auto* src = static_cast<const JamChrCustomization*>(rawSrc);
    w48c_MemMove(dst->head49, src->head49, sizeof(dst->head49));
    dst->flag49 = src->flag49;
    dst->flag50 = src->flag50;
    dst->flag51 = src->flag51;

    if (&dst->choices != &src->choices) {
        u64 srcCount = src->choices.count;
        if (srcCount > dst->choices.count) {
            u64 cap = static_cast<u64>(dst->choices.cap) & 0x7FFFFFFFFFFFFFFFuLL;
            if (srcCount > cap) {
                if (dst->choices.cap >= 0) {
                    w48c_BlzFree(dst->choices.data, kTag, 0xFFFFFFFAu);
                    dst->choices.data = nullptr;
                }
                dst->choices.data = static_cast<u64*>(
                    w48c_BlzAlloc(srcCount * 8u, 11u, kTag, w48c_fnv1a(kTag), -6, 0));
                if (srcCount) std::memcpy(dst->choices.data, src->choices.data, srcCount * 8u);
                dst->choices.count = srcCount;
                dst->choices.cap = static_cast<std::int64_t>(srcCount & 0x7FFFFFFFFFFFFFFFuLL);
            } else {
                u64 oldCount = dst->choices.count;
                w48c_MemMove(dst->choices.data, src->choices.data, oldCount * 8u);
                for (u64 i = oldCount; i < srcCount; ++i) dst->choices.data[i] = src->choices.data[i];
                dst->choices.count = srcCount;
            }
        } else {
            w48c_MemMove(dst->choices.data, src->choices.data, srcCount * 8u);
            dst->choices.count = srcCount;
        }
    }
    return dst;
}

// 0x141668680 (437B)
u64 AutoCompleteNameUpsert(u32 guidLo, i32 flags, i32 setTime, const char* name) {
    constexpr char kTag[] =
        ".?AV?$TSList@UAUTOCOMPLETE_NAMENODE@CGAutoCompleteName@@V?$TSGetLink@UAUTOCOMPLETE_NAMENODE@CGAutoCompleteName@@@@$07@@";
    auto* node = static_cast<AutoCompleteNode*>(w48c_AutoCompleteFind(guidLo));
    if (node) {
        node->flags |= static_cast<u32>(flags);
        if (setTime) node->timestamp = w48c_GetServerTime();
        if (name && !w48c_StrCaseCmp(node->name.data, name, 0x7FFFFFFFu)) {
            w48c_StrAssignPtrLen(&node->name, name, std::strlen(name));
        }
        w48c_AutoCompleteTouch(node);
        return 1;
    }

    if ((static_cast<u32>(flags) & 0xFFFFFFD7u) == 0) return 0;
    i32 ts = setTime ? w48c_GetServerTime() : 0;
    node = static_cast<AutoCompleteNode*>(w48c_BlzAlloc(sizeof(AutoCompleteNode), 8u, kTag, 0, -2, 8));
    std::memset(node, 0, sizeof(AutoCompleteNode));
    node->name.data = node->name.inlineBuf;
    node->name.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    ++w48c_autoCompleteCount;

    auto* hashNode = static_cast<u64*>(w48c_AutoCompleteHashNew(w48c_autoCompleteHashTable, guidLo, 0, 0));
    *reinterpret_cast<u32*>(hashNode + 5) = guidLo;
    hashNode[6] = reinterpret_cast<u64>(node);
    node->active = 1;
    node->guidLo = guidLo;
    if (name) {
        w48c_StrAssignPtrLen(&node->name, name, std::strlen(name));
    } else {
        node->name.data[0] = '\0';
        node->name.size = 0;
    }
    if (node->timestamp != ts) {
        node->timestamp = ts;
        w48c_AutoCompleteReindex(node);
    }
    node->flags = static_cast<u32>(flags) | 8u;
    w48c_AutoCompleteTouch(node);
    w48c_AutoCompleteReindex(node);
    return 1;
}

// 0x141EB42A0 (434B)
void BgsSessionSendResultOrError(void* rawSession, const void* rawReq) {
    constexpr char kDTag[] = ".D";
    auto* sess = static_cast<u8*>(rawSession);
    auto* req = static_cast<const u8*>(rawReq);

    u8 ctx[32]{};
    w48c_BgsCtxInit(ctx);

    const u8* hdrPtr = nullptr;
    std::memcpy(&hdrPtr, req + 8, 8);
    u32 errCode = 0;
    std::memcpy(&errCode, hdrPtr + 72, 4);

    bool sendOk = (errCode != 0);
    if (!sendOk) {
        u64 token = 0;
        std::memcpy(&token, req + 24, 8);
        u64 slot48 = 0;
        std::memcpy(&slot48, sess + 48, 8);
        void* checkObj = (slot48 & 1u) ? reinterpret_cast<void*>(slot48 & ~1uLL) : (sess + 48);
        using CheckFn = u8 (*)(void*, u64*, u8*);
        sendOk = reinterpret_cast<CheckFn>((*static_cast<void***>(checkObj))[1])(checkObj, &token, ctx) != 0;
    }

    u64 slot8 = 0;
    std::memcpy(&slot8, sess + 8, 8);
    void* cbObj = (slot8 & 1u) ? reinterpret_cast<void*>(slot8 & ~1uLL) : (sess + 8);
    using SendFn = void (*)(void*, BgsResultMsg*, u8*);

    if (sendOk) {
        BgsResultMsg res{};
        w48c_BgsMakeResult(&res, errCode);
        u32 reqFlags = 0;
        std::memcpy(&reqFlags, hdrPtr + 16, 4);
        if ((reqFlags & 0x40000u) != 0) {
            const ProtoStrSlice* s = nullptr;
            std::memcpy(&s, hdrPtr + 192, 8);
            w48c_StrReserve(&res.msg, s->size);
            if (s->size) w48c_MemMove(res.msg.data, s->data, s->size);
            res.msg.data[s->size] = '\0';
            res.msg.size = s->size;
        }
        BgsResultMsg copy{};
        copy.code = res.code;
        w48c_StrInitPtrLen(&copy.msg, res.msg.data, res.msg.size);
        reinterpret_cast<SendFn>((*static_cast<void***>(cbObj))[1])(cbObj, &copy, ctx);
        if (copy.msg.cap >= 0) w48c_BlzFree(copy.msg.data, kDTag, 0xFFFFFFFAu);
        if (res.msg.cap >= 0) w48c_BlzFree(res.msg.data, kDTag, 0xFFFFFFFAu);
    } else {
        BgsResultMsg err{};
        w48c_BgsMakeResult(&err, 3008u);
        reinterpret_cast<SendFn>((*static_cast<void***>(cbObj))[1])(cbObj, &err, ctx);
        if (err.msg.cap >= 0) w48c_BlzFree(err.msg.data, kDTag, 0xFFFFFFFAu);
    }

    w48c_BgsCtxDestroy(ctx);
}

// 0x141B3B280 (409B)
void TerrainU16VecAssignFill(void* rawVec, u64 newCount, const u16* fillVal) {
    constexpr char kTag[] = ".F";
    auto* vec = static_cast<U16Vec*>(rawVec);
    u64 oldCount = vec->count;
    if (newCount > oldCount) {
        u64 cap = static_cast<u64>(vec->cap) & 0x7FFFFFFFFFFFFFFFuLL;
        if (newCount > cap) {
            if (vec->cap >= 0) {
                w48c_BlzFree(vec->data, kTag, 0xFFFFFFFAu);
                vec->data = nullptr;
            }
            vec->data = static_cast<u16*>(
                w48c_BlzAlloc(newCount * 2u, 11u, kTag, w48c_fnv1a(kTag), -6, 0));
            vec->cap = static_cast<std::int64_t>(newCount & 0x7FFFFFFFFFFFFFFFuLL);
            w48c_U16Fill(vec->data, vec->data + newCount, fillVal);
        } else {
            for (u64 i = 0; i < oldCount; ++i) vec->data[i] = *fillVal;
            w48c_U16Fill(vec->data + oldCount, vec->data + newCount, fillVal);
        }
        vec->count = newCount;
    } else {
        for (u64 i = 0; i < newCount; ++i) vec->data[i] = *fillVal;
        w48c_U16Erase(vec, vec->data + newCount, vec->data + oldCount);
    }
}

// 0x141782EE0 (158B)
void SpellQueueInsertSortedEntry(void* rawMgr, void* rawNode) {
    auto* mgr = static_cast<SpellQueueMgr*>(rawMgr);
    auto* node = static_cast<SpellQueueNode*>(rawNode);
    if (node->queueIdx >= 0) return;

    i32 n = mgr->count;
    w48c_SpellQueueGrow(&mgr->count, n + 1);
    if (node->frontFlag) {
        for (i32 i = n; i > 0; --i) {
            mgr->items[i] = mgr->items[i - 1];
            mgr->items[i]->queueIdx = i;
        }
        mgr->items[0] = node;
        node->queueIdx = 0;
    } else {
        mgr->items[n] = node;
        node->queueIdx = n;
    }
}

} // namespace wow
