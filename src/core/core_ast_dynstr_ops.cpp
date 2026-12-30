#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr char kSearchAstPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\SearchQueryAST.cpp";
constexpr char kAuroraClubsPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\AuroraClubsUI.cpp";
constexpr char kDynamicStrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoFlag = 0x8000000000000000ULL;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct BlzSmallStr {
    char* data;
    u64 size;
    std::int64_t capAndFlag;
    char ssoBuf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size mismatch");

struct AstVec {
    void** data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(AstVec) == 24, "AstVec size mismatch");

struct AstNode {
    const void* vtbl;
    i32 kind;
    u32 pad0C;
    AstVec children;
};
static_assert(sizeof(AstNode) == 40, "AstNode size mismatch");

struct AstTermNode {
    const void* vtbl;
    i32 kind;
    u32 pad0C;
    BlzSmallStr text;
};
static_assert(sizeof(AstTermNode) == 56, "AstTermNode size mismatch");

struct AstStrList {
    BlzSmallStr* items;
    u64 count;
};

struct ClubEventInfo {
    u64 clubId;
    u64 streamId;
    u64 pad10;
    u64 pad18;
    const BlzSmallStr* tag;
    u32 tagHash;
};
static_assert(offsetof(ClubEventInfo, tag) == 32, "ClubEventInfo::tag");
static_assert(offsetof(ClubEventInfo, tagHash) == 40, "ClubEventInfo::tagHash");

struct ClubMsgBody {
    u8 pad00[32];
    u64 msgId;
};
static_assert(offsetof(ClubMsgBody, msgId) == 32, "ClubMsgBody::msgId");

struct ClubMemberRef {
    u8 pad00[24];
    u32 lowId;
};

struct ClubMemberWrapper {
    u8 pad00[24];
    const ClubMemberRef* ref;
    u64 hiId;
};
static_assert(offsetof(ClubMemberWrapper, ref) == 24, "ClubMemberWrapper::ref");
static_assert(offsetof(ClubMemberWrapper, hiId) == 32, "ClubMemberWrapper::hiId");

struct ClubBnetAccount {
    u8 pad00[96];
    u32 id96;
    u32 pad64;
    u8 data104[16];
    u8 pad78[112];
    u8 flags232;
};
static_assert(offsetof(ClubBnetAccount, id96) == 96, "ClubBnetAccount::id96");
static_assert(offsetof(ClubBnetAccount, data104) == 104, "ClubBnetAccount::data104");
static_assert(offsetof(ClubBnetAccount, flags232) == 232, "ClubBnetAccount::flags232");

struct ClubMsgPayload {
    const char* senderTag;
    i32 field08;
    u32 pad0C;
    const char* channelKey;
    u8 pad18[8];
    u64 extra20;
    u64 extra28;
    u8 accData[16];
    u64 pad40[4];
    i32 field60;
    u8 pad64[28];
    const char* bodyText;
    i32 maxLen;
    u8 pad84[4];
    u64 clubId;
    u64 streamId;
    u64 msgTime0;
    u64 msgTime1;
};
static_assert(offsetof(ClubMsgPayload, channelKey) == 16, "ClubMsgPayload::channelKey");
static_assert(offsetof(ClubMsgPayload, accData) == 48, "ClubMsgPayload::accData");
static_assert(offsetof(ClubMsgPayload, field60) == 96, "ClubMsgPayload::field60");
static_assert(offsetof(ClubMsgPayload, bodyText) == 128, "ClubMsgPayload::bodyText");
static_assert(offsetof(ClubMsgPayload, maxLen) == 136, "ClubMsgPayload::maxLen");
static_assert(offsetof(ClubMsgPayload, clubId) == 144, "ClubMsgPayload::clubId");
static_assert(offsetof(ClubMsgPayload, msgTime1) == 168, "ClubMsgPayload::msgTime1");

struct ClubPendingCtx {
    u64 clubId;
    u64 streamId;
    u8 sender16[16];
};
static_assert(sizeof(ClubPendingCtx) == 32, "ClubPendingCtx size mismatch");

struct DynVecHeader {
    u8 pad00[32];
    u32 f20;
    u32 f24;
    u32 f28;
    u32 pad2C;
    void* vecA;
    i32 countA;
    u32 pad3C;
    u8 pad40[8];
    void* vecB;
    i32 countB;
    u32 pad54;
    u8 pad58[8];
    void* vecC;
    u64 countC;
    u8 pad70[8];
    u32 f78;
};
static_assert(offsetof(DynVecHeader, f20) == 32, "DynVecHeader::f20");
static_assert(offsetof(DynVecHeader, vecA) == 48, "DynVecHeader::vecA");
static_assert(offsetof(DynVecHeader, countA) == 56, "DynVecHeader::countA");
static_assert(offsetof(DynVecHeader, vecB) == 72, "DynVecHeader::vecB");
static_assert(offsetof(DynVecHeader, countB) == 80, "DynVecHeader::countB");
static_assert(offsetof(DynVecHeader, vecC) == 96, "DynVecHeader::vecC");
static_assert(offsetof(DynVecHeader, countC) == 104, "DynVecHeader::countC");
static_assert(offsetof(DynVecHeader, f78) == 120, "DynVecHeader::f78");

struct DynElemA16 {
    u32 f00;
    u8 f04;
    u8 pad05[3];
    u32 f08;
    u8 f0C;
    u8 pad0D[3];
};
static_assert(sizeof(DynElemA16) == 16, "DynElemA16 size mismatch");

struct DynElemB12 {
    u32 f00;
    u32 f04;
    u32 f08;
};
static_assert(sizeof(DynElemB12) == 12, "DynElemB12 size mismatch");

struct DynElemC40 {
    u32 f00;
    u32 pad04;
    u8* strPtr;
    u32 strLen;
    u8 ownsStr;
    u8 pad15[3];
    u8 hasStr;
    u8 pad19[7];
    u32 f20;
    u32 f24;
};
static_assert(sizeof(DynElemC40) == 40, "DynElemC40 size mismatch");

struct CVarInt {
    u8 pad00[92];
    i32 val;
};

void PushAstNode(AstVec* vec, void* node, void (*reserveFn)(AstVec*, u64)) {
    const u64 cap = vec->cap & kCapMask;
    if (vec->count == cap) {
        reserveFn(vec, cap + 1);
    }
    vec->data[vec->count++] = node;
}

} // namespace

extern "C" {
void* w57f_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
void w57f_SMemFree(void* ptr, const char* file, i32 line);                             // 0x14020BD90
void w57f_SmallStrInit(BlzSmallStr* dst, const char* src, u64 len);                    // 0x140200E10
void w57f_SmallStrReserve(BlzSmallStr* dst, u64 len);                                  // 0x1401FF710
void w57f_AstVecReserve(AstVec* vec, u64 newCap);                                      // 0x142490B70
extern const void* const g_w57f_astGroupVtbl;                                          // 0x142972E90
extern const void* const g_w57f_astTermVtbl;                                           // 0x142972E88

void* w57f_GetBnetClubsMgr();                                                          // 0x141BB3330
u8 w57f_ShouldShowClubMsg(void* mgr, u64 clubId, u64 streamId, u64 z);                 // 0x141BD9B50
void w57f_FmtChannelKey(char* out, const char* fmt, u64 a, u64 b);                     // 0x14191B970
void w57f_ExtractSenderInfo(const void* sender, void* outInfo);                        // 0x141BC57C0
void w57f_WrapClubAuthor(void* outWrap, const void* authorPtr);                        // 0x141D90970
BlzSmallStr* w57f_FormatClubTag(BlzSmallStr* out, void* wrap, u64 hiId, u8 flag, i32 one, i32 z); // 0x141925D40
void w57f_FindBnetAccount(void* mgr, ClubBnetAccount** outAcc, const void* idPair);    // 0x1406FEEA0
void w57f_RequestBnetAccount(void* mgr, const void* idPair, u64 hiId, void* cb, void* ctx); // 0x1409C1730
void w57f_ClubPendingCb();                                                             // 0x141930150
i32 w57f_GetChatLineType(const i32* idPtr);                                            // 0x141BB4E30
CVarInt* w57f_FindCVar(const char* name);                                              // 0x1406CDB60
const char* w57f_FilterClubMessage(u64 msgPtr, u8 filterOn, u64 z);                    // 0x141BC6DF0
u64* w57f_GetClubChannelSlot(u64 mapAddr, const char* msg);                            // 0x14191FF20
void w57f_DispatchChatEvent(u64 slot, i32 eventId, void* payload);                     // 0x1416074E0
void w57f_DtorClubAuthor(void* wrap);                                                  // 0x141D90A00
void w57f_DtorSenderInfo(void* info);                                                  // 0x141D92820
extern const ClubMemberWrapper* g_w57f_defaultAuthorWrap;                              // 0x14329A818
extern const ClubMemberWrapper* g_w57f_defaultMemberWrap;                              // 0x14329A7A0
extern u8 g_w57f_bnetAccMgr[];                                                         // 0x142B8EE38
extern u8 g_w57f_bnetAccReqMgr[];                                                      // 0x142B8EE30
extern const char g_w57f_freeTag[];                                                    // 0x142BE55A0

void w57f_ReadU32(void* store, u32* out);                                              // 0x1405B9120
void w57f_ReadU8(void* store, u8* out);                                                // 0x1405B9080
void w57f_ResizeVecA(void* vec, u32 count);                                            // 0x140B75340
void w57f_ResizeVecB(void* vec, u32 count);                                            // 0x140B75510
void w57f_ReserveVecC(void* vec, u64 count);                                           // 0x140B6BE00
void w57f_ReadDynStr(void* dst, void* store, u32 len, u8 flag);                        // 0x141C49990
}

// 0x14248EFD0 (1313B)
void SearchQueryAstAddTerms(void* rawIncludes, void* rawExcludes, void* rawOutGroup) {
    const auto* includes = static_cast<const AstStrList*>(rawIncludes);
    const auto* excludes = static_cast<const AstStrList*>(rawExcludes);
    auto* outGroup = static_cast<AstNode*>(rawOutGroup);

    AstNode* exclNode = nullptr;
    if (excludes->count) {
        exclNode = static_cast<AstNode*>(
            w57f_AllocTagged(sizeof(AstNode), 3, kSearchAstPath, Fnv1aPath(kSearchAstPath), 91, 0));
        exclNode->vtbl = g_w57f_astGroupVtbl;
        exclNode->kind = 2;
        exclNode->children = {};
        for (u64 i = 0; i < excludes->count; ++i) {
            auto* term = static_cast<AstTermNode*>(
                w57f_AllocTagged(sizeof(AstTermNode), 3, kSearchAstPath, Fnv1aPath(kSearchAstPath), 93, 0));
            term->vtbl = g_w57f_astTermVtbl;
            term->kind = 3;
            w57f_SmallStrInit(&term->text, excludes->items[i].data, excludes->items[i].size);
            PushAstNode(&exclNode->children, term, w57f_AstVecReserve);
        }
    }

    if (!includes->count) {
        if (exclNode) {
            PushAstNode(&outGroup->children, exclNode, w57f_AstVecReserve);
        }
        return;
    }

    if (includes->count == 1 && !exclNode) {
        auto* term = static_cast<AstTermNode*>(
            w57f_AllocTagged(sizeof(AstTermNode), 3, kSearchAstPath, Fnv1aPath(kSearchAstPath), 102, 0));
        term->vtbl = g_w57f_astTermVtbl;
        term->kind = 3;
        w57f_SmallStrInit(&term->text, includes->items[0].data, includes->items[0].size);
        PushAstNode(&outGroup->children, term, w57f_AstVecReserve);
        return;
    }

    auto* andNode = static_cast<AstNode*>(
        w57f_AllocTagged(sizeof(AstNode), 3, kSearchAstPath, Fnv1aPath(kSearchAstPath), 107, 0));
    andNode->vtbl = g_w57f_astGroupVtbl;
    andNode->kind = 1;
    andNode->children = {};
    if (exclNode) {
        PushAstNode(&andNode->children, exclNode, w57f_AstVecReserve);
    }
    for (u64 i = 0; i < includes->count; ++i) {
        auto* term = static_cast<AstTermNode*>(
            w57f_AllocTagged(sizeof(AstTermNode), 3, kSearchAstPath, Fnv1aPath(kSearchAstPath), 113, 0));
        term->vtbl = g_w57f_astTermVtbl;
        term->kind = 3;
        w57f_SmallStrInit(&term->text, includes->items[i].data, includes->items[i].size);
        PushAstNode(&andNode->children, term, w57f_AstVecReserve);
    }
    PushAstNode(&outGroup->children, andNode, w57f_AstVecReserve);
}

// 0x14192F880 (1238B)
void AuroraClubsDispatchMessage(u64 uiCtx, const void* rawSender, const void* rawEvent, const void* rawMsg) {
    const auto* ev = static_cast<const ClubEventInfo*>(rawEvent);
    const auto* msg = static_cast<const ClubMsgBody*>(rawMsg);
    void* mgr = w57f_GetBnetClubsMgr();
    if (!w57f_ShouldShowClubMsg(mgr, ev->clubId, msg->msgId, 0)) {
        return;
    }

    char chanKey[2048]{};
    w57f_FmtChannelKey(chanKey, "Community:%llu:%llu", ev->clubId, msg->msgId);
    ClubMsgPayload payload{};
    payload.maxLen = 256;

    u8 senderInfo[48]{};
    const u8* senderBytes = static_cast<const u8*>(rawSender);
    w57f_ExtractSenderInfo(senderBytes + 16, senderInfo);
    const auto* authorRef = *reinterpret_cast<const ClubMemberRef* const*>(senderInfo + 24);
    if (!authorRef) {
        authorRef = g_w57f_defaultAuthorWrap->ref;
    }
    u8 authorWrap[40]{};
    w57f_WrapClubAuthor(authorWrap, authorRef);
    const auto* aw = reinterpret_cast<const ClubMemberWrapper*>(authorWrap);

    char sso[16]{};
    BlzSmallStr tagStr{sso, 0, static_cast<std::int64_t>(kSsoFlag | 0xFu)};
    bool isGroup = false;
    if (ev->tagHash == 16974u && ev->tag && ev->tag->size == 5 && std::memcmp(ev->tag->data, "group", 5) == 0) {
        isGroup = true;
    }

    if (isGroup) {
        BlzSmallStr fmtTag{};
        w57f_FormatClubTag(&fmtTag, authorWrap, *reinterpret_cast<const u64*>(senderInfo + 32), 1, 1, 0);
        const char* s = fmtTag.data;
        const u64 len = s ? std::strlen(s) : 0;
        w57f_SmallStrReserve(&tagStr, len);
        if (len) {
            std::memcpy(tagStr.data, s, len);
        }
        tagStr.data[len] = 0;
        tagStr.size = len;
        if (fmtTag.capAndFlag >= 0) {
            w57f_SMemFree(fmtTag.data, g_w57f_freeTag, -6);
        }
        payload.senderTag = tagStr.data;
    } else {
        const ClubMemberRef* mRef = aw->ref ? aw->ref : g_w57f_defaultMemberWrap->ref;
        u64 idPair[2] = {mRef->lowId, 0x7800000000000000ULL};
        ClubBnetAccount* acc = nullptr;
        w57f_FindBnetAccount(g_w57f_bnetAccMgr, &acc, idPair);
        if (!acc || (acc->flags232 & 1u) == 0) {
            auto* ctx = static_cast<ClubPendingCtx*>(
                w57f_AllocTagged(sizeof(ClubPendingCtx), 34, kAuroraClubsPath, Fnv1aPath(kAuroraClubsPath), 3276, 0));
            ctx->clubId = ev->clubId;
            ctx->streamId = msg->msgId;
            std::memcpy(ctx->sender16, rawSender, 16);
            w57f_RequestBnetAccount(g_w57f_bnetAccReqMgr, idPair, aw->hiId, reinterpret_cast<void*>(&w57f_ClubPendingCb), ctx);
            if (tagStr.capAndFlag >= 0) {
                w57f_SMemFree(tagStr.data, g_w57f_freeTag, -6);
            }
            w57f_DtorClubAuthor(authorWrap);
            w57f_DtorSenderInfo(senderInfo);
            return;
        }
        payload.field60 = static_cast<i32>(acc->id96);
        std::memcpy(payload.accData, acc->data104, 16);
    }

    payload.channelKey = chanKey;
    payload.clubId = ev->clubId;
    payload.streamId = msg->msgId;
    std::memcpy(&payload.msgTime0, rawSender, 16);

    const ClubMemberRef* mRef = aw->ref ? aw->ref : g_w57f_defaultMemberWrap->ref;
    const i32 lowId = static_cast<i32>(mRef->lowId);
    w57f_GetChatLineType(&lowId);
    if (!isGroup && !payload.bodyText) {
        payload.bodyText = "";
    }
    CVarInt* cv = w57f_FindCVar("profanityFilter");
    const u8 filterOn = (cv && cv->val != 0) ? 1 : 0;
    const u64 msgBase = *reinterpret_cast<const u64*>(senderBytes + 64);
    const u64 msgIdx = *reinterpret_cast<const u64*>(senderBytes + 72);
    const char* filtered = w57f_FilterClubMessage(msgBase + (msgIdx - 1) * 168, filterOn, 0);
    u64* slot = w57f_GetClubChannelSlot(uiCtx + 304, filtered);
    w57f_DispatchChatEvent(*slot, 65, &payload);

    if (tagStr.capAndFlag >= 0) {
        w57f_SMemFree(tagStr.data, g_w57f_freeTag, -6);
    }
    w57f_DtorClubAuthor(authorWrap);
    w57f_DtorSenderInfo(senderInfo);
}

// 0x140B327E0 (913B)
u8 DynamicStringDeserializeRecord(void* rawObj, void* store, u8 flag) {
    auto* obj = static_cast<DynVecHeader*>(rawObj);
    w57f_ReadU32(store, &obj->f20);
    w57f_ReadU32(store, &obj->f24);
    w57f_ReadU32(store, &obj->f28);

    u32 countA = 0;
    w57f_ReadU32(store, &countA);
    w57f_ResizeVecA(&obj->vecA, countA);

    u32 countB = 0;
    w57f_ReadU32(store, &countB);
    w57f_ResizeVecB(&obj->vecB, countB);

    u32 newCountC = 0;
    w57f_ReadU32(store, &newCountC);
    const u64 oldCountC = obj->countC;
    if (newCountC > oldCountC) {
        w57f_ReserveVecC(&obj->vecC, newCountC);
        auto* arr = static_cast<DynElemC40*>(obj->vecC);
        for (u64 i = oldCountC; i < newCountC; ++i) {
            arr[i] = {};
        }
        obj->countC = newCountC;
    } else if (newCountC < oldCountC) {
        auto* arr = static_cast<DynElemC40*>(obj->vecC);
        for (u64 i = newCountC; i < oldCountC; ++i) {
            if (arr[i].strPtr && arr[i].ownsStr) {
                w57f_SMemFree(arr[i].strPtr, kDynamicStrPath, 130);
            }
        }
        obj->countC = newCountC;
    }

    w57f_ReadU32(store, &obj->f78);

    auto* arrB = static_cast<DynElemB12*>(obj->vecB);
    for (i32 i = 0; i < obj->countB; ++i) {
        w57f_ReadU32(store, &arrB[i].f00);
        w57f_ReadU32(store, &arrB[i].f04);
        w57f_ReadU32(store, &arrB[i].f08);
    }

    u8 ret = 0;
    auto* arrA = static_cast<DynElemA16*>(obj->vecA);
    for (i32 i = 0; i < obj->countA; ++i) {
        w57f_ReadU32(store, &arrA[i].f00);
        w57f_ReadU8(store, &arrA[i].f04);
        w57f_ReadU32(store, &arrA[i].f08);
        u8 packed = 0;
        w57f_ReadU8(store, &packed);
        arrA[i].f0C = packed >> 7;
        ret = arrA[i].f0C;
    }

    auto* arrC = static_cast<DynElemC40*>(obj->vecC);
    const i32 nC = static_cast<i32>(obj->countC);
    for (i32 i = 0; i < nC; ++i) {
        w57f_ReadU32(store, &arrC[i].f00);
        w57f_ReadU32(store, &arrC[i].f20);
        w57f_ReadU32(store, &arrC[i].f24);
        u8 b = 0;
        w57f_ReadU8(store, &b);
        const u8 has = (b >= 0x80u) ? 1 : 0;
        ret = has;
        if (arrC[i].hasStr != has) {
            arrC[i].hasStr = has;
        }
        if (arrC[i].hasStr) {
            const u32 strLen = static_cast<u32>(static_cast<u8>(b << 1)) >> 1;
            arrC[i].strLen = strLen;
            w57f_ReadDynStr(&arrC[i].strPtr, store, strLen, flag);
        }
    }
    return ret;
}

} // namespace wow
