#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u32 kAllocLineFree = 4294967290u;
constexpr u32 kAllocLineGrow = 4294967294u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kFixedU32Tag = ".?AV?$TSFixedArray@I$07@@";
constexpr const char* kQuestEmoteTag = ".?AUQuestDescEmote@@";
constexpr const char* kLfgPlayerListTag =
    ".?AV?$TSList@ULFG_PLAYER_INFO@@V?$TSGetLink@ULFG_PLAYER_INFO@@@@$07@@";
constexpr const char* kLfgSlotListTag =
    ".?AV?$TSList@ULFG_SLOT_INFO@@V?$TSGetLink@ULFG_SLOT_INFO@@@@$07@@";
constexpr const char* kLfgLootArrTag = ".?AV?$TSFixedArray@ULFG_SLOT_INFO_LOOT@@$07@@";
constexpr const char* kIbnetSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp";

struct Guid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid128) == 16, "Guid128 size mismatch");

struct SmallStr40 {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 size mismatch");

struct MailAttachSrcSub {
    u8 slot;
    u8 pad01[7];
    u32 itemId;
    u8 pad0C[4];
    u8 flag16;
    u8 pad11[7];
    u8 vec24[24];
    u8 flag48;
    u8 pad31[7];
    u8 vec56[56];
    u32 val112;
    u8 pad74[4];
    u32 val120;
    u32 val124;
};
static_assert(sizeof(MailAttachSrcSub) == 128, "MailAttachSrcSub size mismatch");

struct MailAttachSrcElem {
    u32 key;
    u32 pad04;
    u32 val;
    u8 idx;
    u8 pad0D[3];
};
static_assert(sizeof(MailAttachSrcElem) == 16, "MailAttachSrcElem size mismatch");

struct MailAttachSrc {
    u8 slotIdx;
    u8 pad01[3];
    u32 itemEntry;
    u32 itemCount;
    u32 pad0C;
    u8 flag16;
    u8 pad11[7];
    u8 vec24[24];
    u8 flag48;
    u8 pad31[7];
    u8 vec56[56];
    u32 field112;
    u32 pad74;
    u32 field120;
    u32 field124;
    MailAttachSrcElem* elems;
    u64 elemCount;
    u64 pad90;
    MailAttachSrcSub* subs;
    u64 subCount;
    u64 padA8;
    u32 field176;
    u32 field180;
    u32 field184;
    u32 field188;
    u8 field192;
    u8 padC1[7];
};
static_assert(sizeof(MailAttachSrc) == 200, "MailAttachSrc size mismatch");
static_assert(offsetof(MailAttachSrc, elems) == 128, "MailAttachSrc::elems offset mismatch");
static_assert(offsetof(MailAttachSrc, subs) == 152, "MailAttachSrc::subs offset mismatch");
static_assert(offsetof(MailAttachSrc, field176) == 176, "MailAttachSrc::field176 offset mismatch");

struct MailAttachDst {
    u32 itemEntry;
    u32 pad04;
    u32 itemCount;
    u32 pad0C;
    u8 flag16;
    u8 pad11[7];
    u8 vec24[24];
    u8 flag48;
    u8 pad31[7];
    u8 vec56[56];
    u32 field112;
    u32 pad74;
    u32 field120;
    u32 field124;
    u32 pad80;
    u32 field132;
    u32 field136;
    u32 subIds[8];
    u32 subVals[8];
    u32 padCC;
    u8 subSlots[360];
    u32 field568;
    u32 field572;
    u8 field576;
    u8 pad241[7];
};
static_assert(sizeof(MailAttachDst) == 584, "MailAttachDst size mismatch");
static_assert(offsetof(MailAttachDst, field132) == 132, "MailAttachDst::field132 offset mismatch");
static_assert(offsetof(MailAttachDst, subIds) == 140, "MailAttachDst::subIds offset mismatch");
static_assert(offsetof(MailAttachDst, subVals) == 172, "MailAttachDst::subVals offset mismatch");
static_assert(offsetof(MailAttachDst, subSlots) == 208, "MailAttachDst::subSlots offset mismatch");
static_assert(offsetof(MailAttachDst, field568) == 568, "MailAttachDst::field568 offset mismatch");

struct MailEntrySrc {
    u32 mailId;
    u8 messageType;
    u8 pad05[3];
    Guid128 senderGuid;
    u8 hasGuid;
    u8 pad19[7];
    u32 senderNpcOrItem;
    u8 hasSenderInt;
    u8 pad25[3];
    u64 money;
    u32 codAmount;
    u32 pad34;
    u64 expireTime;
    u32 stationeryId;
    u32 flags;
    u32 packageId;
    char subject[256];
    char body[8000];
    u8 pad209C[4];
    MailAttachSrc* attachments;
    u64 attachCount;
    u64 pad20B0;
};
static_assert(sizeof(MailEntrySrc) == 8360, "MailEntrySrc size mismatch");
static_assert(offsetof(MailEntrySrc, subject) == 76, "MailEntrySrc::subject offset mismatch");
static_assert(offsetof(MailEntrySrc, body) == 332, "MailEntrySrc::body offset mismatch");
static_assert(offsetof(MailEntrySrc, attachments) == 8336, "MailEntrySrc::attachments offset mismatch");

struct MailListSrc {
    u8 pad00[32];
    MailEntrySrc* entries;
    u32 count;
    u8 pad2C[12];
    i32 totalInboxCount;
};
static_assert(offsetof(MailListSrc, entries) == 32, "MailListSrc::entries offset mismatch");
static_assert(offsetof(MailListSrc, count) == 40, "MailListSrc::count offset mismatch");
static_assert(offsetof(MailListSrc, totalInboxCount) == 56, "MailListSrc::totalInboxCount offset mismatch");

struct MailInboxEntry {
    u32 mailId;
    i32 messageType;
    Guid128 senderGuid;
    u32 senderInt;
    char subject[257];
    char body[8000];
    u8 pad205D[3];
    u32 codAmount;
    u32 pad2064;
    u64 expireTime;
    u64 money;
    u32 stationeryId;
    u32 flags;
    char senderName[264];
    u32 auxVal;
    u32 pad21B4;
    u8 auxFlag;
    u8 pad21B9[7];
    u8 auxStr[24];
    u8 auxByte;
    u8 pad21D1[7];
    u8 auxVec[56];
    u32 auxTail0;
    u32 pad2214;
    u32 auxTail1;
    u32 auxTail2;
    i32 stateFlag;
    u32 packageId;
    u8 pad2224[8];
    MailAttachDst attachments[16];
    u64 padTail;
};
static_assert(sizeof(MailInboxEntry) == 18072, "MailInboxEntry size mismatch");
static_assert(offsetof(MailInboxEntry, subject) == 28, "MailInboxEntry::subject offset mismatch");
static_assert(offsetof(MailInboxEntry, body) == 285, "MailInboxEntry::body offset mismatch");
static_assert(offsetof(MailInboxEntry, codAmount) == 8288, "MailInboxEntry::codAmount offset mismatch");
static_assert(offsetof(MailInboxEntry, money) == 8304, "MailInboxEntry::money offset mismatch");
static_assert(offsetof(MailInboxEntry, senderName) == 8320, "MailInboxEntry::senderName offset mismatch");
static_assert(offsetof(MailInboxEntry, auxVal) == 8584, "MailInboxEntry::auxVal offset mismatch");
static_assert(offsetof(MailInboxEntry, stateFlag) == 8704, "MailInboxEntry::stateFlag offset mismatch");
static_assert(offsetof(MailInboxEntry, attachments) == 8720, "MailInboxEntry::attachments offset mismatch");

struct MailAuxInfo {
    u32 val0;
    u32 pad04;
    u8 flag8;
    u8 pad09[7];
    SmallStr40 str16;
    u8 byte40;
    u8 pad29[7];
    u8 vec48[40];
    u32 tail104;
    u32 pad6C;
    u32 tail112;
    u32 tail116;
};
static_assert(offsetof(MailAuxInfo, str16) == 16, "MailAuxInfo::str16 offset mismatch");
static_assert(offsetof(MailAuxInfo, tail104) == 104, "MailAuxInfo::tail104 offset mismatch");

struct QuestItemGroup {
    u32 id;
    u8 pad04[4];
    u8 body[120];
    u32 count;
    u32 pad84;
};
static_assert(sizeof(QuestItemGroup) == 136, "QuestItemGroup size mismatch");

struct QuestEmoteVec {
    u64* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(QuestEmoteVec) == 24, "QuestEmoteVec size mismatch");

struct QuestDescObj {
    u8 header[32];
    u8 fields[64];
    QuestItemGroup groups[6];
    u32 tailInts[39];
    QuestEmoteVec emotes;
    u32 end0;
    u32 end1;
};
static_assert(offsetof(QuestDescObj, groups) == 96, "QuestDescObj::groups offset mismatch");
static_assert(offsetof(QuestDescObj, emotes) == 1072, "QuestDescObj::emotes offset mismatch");
static_assert(offsetof(QuestDescObj, end0) == 1096, "QuestDescObj::end0 offset mismatch");

struct LfgPktSlot {
    i32 slotId;
    u32 param1;
    u32 param2;
    u32 param3;
    u32 param4;
};
static_assert(sizeof(LfgPktSlot) == 20, "LfgPktSlot size mismatch");

struct LfgPktPlayer {
    u8 header[24];
    LfgPktSlot* slots;
    u64 slotCount;
    u64 pad28;
};
static_assert(sizeof(LfgPktPlayer) == 48, "LfgPktPlayer size mismatch");

struct LfgQueuePacket {
    u8 pad00[64];
    u8 opcode;
    u8 pad41[7];
    LfgPktPlayer* players;
    u64 playerCount;
};
static_assert(offsetof(LfgQueuePacket, opcode) == 64, "LfgQueuePacket::opcode offset mismatch");
static_assert(offsetof(LfgQueuePacket, players) == 72, "LfgQueuePacket::players offset mismatch");

struct LfgSlotNode {
    u64 linkNext;
    u64 linkPrev;
    i32 slotId;
    u32 pad14[15];
    u8 present;
    u8 pad51[3];
    u32 val1;
    u32 val2;
    u32 val3;
    u64 lootArrs[4];
};
static_assert(offsetof(LfgSlotNode, slotId) == 16, "LfgSlotNode::slotId offset mismatch");
static_assert(offsetof(LfgSlotNode, present) == 80, "LfgSlotNode::present offset mismatch");
static_assert(offsetof(LfgSlotNode, val3) == 92, "LfgSlotNode::val3 offset mismatch");

} // namespace

extern "C" {
extern u32 g_w55b_mailCount;                                                        // 0x1431A7B70
extern MailInboxEntry* g_w55b_mailEntries;                                          // 0x1431A7B78
extern const char g_w55b_mailBaseStr[];                                             // 0x142CAAB08
extern i32 g_w55b_mailTotalInbox;                                                   // 0x1431A7834
extern u8 g_w55b_mailLoading;                                                       // 0x1431A7832
extern i32 g_w55b_mailNextPollMs;                                                   // 0x1431A784C
extern float g_w55b_mailPollOverride;                                               // 0x142BB7D60

extern u8 g_w55b_bnetCreds[];                                                       // 0x143254CC0
extern u8 g_w55b_bnetToken[];                                                       // 0x143254D48
extern u8 g_w55b_bnetSession[];                                                     // 0x143254FB8
extern u8* g_w55b_bnetMgr;                                                          // 0x143255058
extern u8* g_w55b_bnetCtx;                                                          // 0x143254CB8
extern u8* g_w55b_bnetCfg;                                                          // 0x143254C18
extern u32 g_w55b_bnetFlags;                                                        // 0x143254C84
extern u8 g_w55b_bnetLogCat[];                                                      // 0x143254C48
extern u32 g_w55b_bnetRealmId;                                                      // 0x143255948
extern void* g_w55b_bnetRealmSvc;                                                   // 0x143254F88
extern u8 g_w55b_bnetAccountSvc[];                                                  // 0x143254F90
extern void* g_w55b_bnetCbVtblA;                                                    // 0x142834E10
extern void* g_w55b_bnetCbVtblB;                                                    // 0x142834E40

extern u8 g_w55b_lfgInitialized;                                                    // 0x142BBA920
extern u8 g_w55b_lfgPlayerList[];                                                   // 0x142BBA928
extern u32 g_w55b_lfgEventMap[];                                                    // 0x142BBA950
extern u32 g_w55b_lfgSubEventMap[];                                                 // 0x142BBA940

void* w55b_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w55b_FreeTagged(void* ptr, const char* tag, u32 line);                         // 0x14020BD90

void w55b_MailResize(u32* countPtr, u32 newCount);                                  // 0x1416C0900
void w55b_MailEntryInit(MailInboxEntry* entry);                                     // 0x1416BD540
void w55b_MailEntryFinalize(MailInboxEntry* entry);                                 // 0x1416BD660
void w55b_MailVecAssignA(void* dst, const void* src);                               // 0x1409A6350
void w55b_MailVecAssignB(void* dst, const void* src);                               // 0x1406FB720
MailAuxInfo* w55b_MailLookupAux(MailAuxInfo* tmpBuf);                               // 0x140C4A3E0
void w55b_MailAuxStrAssign(void* dst, const void* src);                             // 0x1409C0FD0
void w55b_MailAuxVecAssign(void* dst, const void* src);                             // 0x1409BE300
u8 w55b_MailResolveGuid(const char* base, Guid128* guid, Guid128* outTmp, u8 flag); // 0x1402C7030
void w55b_MailNotifyHeader(const char* name, u64 a2, u64 a3);                       // 0x1416155D0
void w55b_MailDecodeSender(MailInboxEntry* entry);                                  // 0x1416BFA90
i32 w55b_MailParseGuidPrefix(Guid128* outGuid, const char* s, u32 len);             // 0x1402AEAA0
void w55b_MailMarkStale();                                                          // 0x1416C1380
u32 w55b_GetTicksMs();                                                              // 0x14097B680
u64 w55b_FireMailListUpdated();                                                     // 0x14109B9D0

void w55b_QuestGroupCopy(void* dst, const void* src);                               // 0x140B0FD90
u64* w55b_QuestEmoteRealloc(QuestEmoteVec* vec, u64 newCap);                        // 0x140C0EB70

void w55b_BnetLogStep(const char* msg);                                             // 0x141BB3340
u8 w55b_BnetHasState(void* creds, u32 state);                                       // 0x141BC1030
u8 w55b_BnetCheckState(void* creds, u32 state);                                     // 0x141BC1040
void w55b_BnetBuildToken(void* outCb, void* token);                                 // 0x141BB3D10
void w55b_BnetApplyToken(void* session, void* cb);                                  // 0x141E3CB70
void w55b_BnetClearToken(void* creds);                                              // 0x141BC0EC0
i32 w55b_BnetStartLogon(void* svc, void* session);                                  // 0x141BFA030
void w55b_BnetResetQueue(void* q);                                                  // 0x141BB1FA0
void w55b_BnetCbA();                                                                // 0x141BB5910
void w55b_BnetCbB();                                                                // 0x141BB8990
void w55b_BnetRequestSub(void* ctx, u32 a2, i32 a3, void* cb, u32* flags);          // 0x141BF4E40
u8 w55b_BnetLogEnabled(void* cat, i32 a2, i32 a3);                                  // 0x141C5B710
void w55b_BnetLogInit(void* buf, void* cat, i32 a3, i32 a4, const char* file, i32 line, i32 a7); // 0x141C49230
void w55b_BnetLogAppend(void* buf, const char* text, u64 len);                      // 0x1402B0D60
void w55b_BnetLogFlush(void* buf);                                                  // 0x141C5B2F0
void w55b_BnetLogCommit();                                                          // 0x141C5A3B0
void w55b_BnetRequestTicket(void* svc, void* session, void* cb);                    // 0x141C2C910
void w55b_BnetReportError(const void* err);                                         // 0x141BB3B70
void w55b_BnetGetStatus(void* session, void* outStatus);                            // 0x141C07720
void w55b_BnetAccountInit(void* buf);                                               // 0x141DA1A60
void w55b_BnetAccountQuery(void* svc, void* buf);                                   // 0x141DF7930
void w55b_BnetAccountDestroy(void* buf);                                            // 0x141DA2E40
void w55b_FireBnetEvent(const void* a1, const void* a2);                            // 0x141727AA0

void* w55b_TsListHead(void* list);                                                  // 0x140211980
void w55b_LfgDestroyPlayer(void* node);                                             // 0x1417802D0
u8 w55b_LfgIsEnabled();                                                             // 0x1416B5320
u8* w55b_LfgGetOrCreatePlayer(void* list, const void* key);                         // 0x141782F80
LfgSlotNode* w55b_LfgAllocSlot(void* list, i32 type, i32 flag);                     // 0x14178B110
u64 w55b_FireUiEvent(u32 eventId, const void* arg);                                 // 0x1415D9A00
}

namespace {

void DestroyBlzFn(u64* fnBuf) {
    void(__fastcall** target)(void*, i32) = nullptr;
    if ((fnBuf[0] & 1ULL) != 0) {
        target = reinterpret_cast<void(__fastcall**)(void*, i32)>(fnBuf[0] & ~1ULL);
        if (target == nullptr) {
            return;
        }
    } else {
        target = reinterpret_cast<void(__fastcall**)(void*, i32)>(fnBuf);
    }
    (*target)(target, 0);
    if ((fnBuf[0] & 1ULL) != 0) {
        w55b_FreeTagged(reinterpret_cast<void*>(fnBuf[0] & ~1ULL), nullptr, kAllocLineFree);
    }
}

void CopyCString(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

// 0x1416BF020 (2212B)
u64 MailBuildInboxSnapshot(const void* rawList) {
    const MailListSrc* list = static_cast<const MailListSrc*>(rawList);
    i32 remainingTotal = list->totalInboxCount;
    const u32 srcCount = list->count;
    w55b_MailResize(&g_w55b_mailCount, srcCount);

    u32 outCount = 0;
    for (u32 i = 0; i < srcCount; ++i) {
        MailInboxEntry* dst = &g_w55b_mailEntries[outCount];
        w55b_MailEntryInit(dst);
        const MailEntrySrc* src = &list->entries[i];

        dst->mailId = src->mailId;
        dst->messageType = src->messageType;
        dst->senderInt = 0;
        dst->senderGuid = Guid128{0, 0};
        if (src->messageType == 0) {
            if (src->hasGuid != 0) {
                dst->senderGuid = src->senderGuid;
            }
        } else if (src->messageType >= 1 && src->messageType <= 7) {
            if (src->hasSenderInt != 0) {
                dst->senderInt = src->senderNpcOrItem;
            }
        }

        dst->money = src->money;
        dst->codAmount = src->codAmount;
        dst->expireTime = src->expireTime;
        dst->stationeryId = src->stationeryId;
        dst->flags = src->flags;
        dst->packageId = src->packageId;
        CopyCString(dst->subject, src->subject, 255);
        CopyCString(dst->body, src->body, 7999);
        w55b_MailEntryFinalize(dst);

        u32* usedMask = static_cast<u32*>(w55b_SMemAlloc(4, 8, nullptr, 0, -7, 0));
        *usedMask = 0;
        for (u64 a = 0; a < src->attachCount; ++a) {
            const MailAttachSrc* asrc = &src->attachments[a];
            u8 slot = asrc->slotIdx < 16u ? asrc->slotIdx : 0u;
            if (((*usedMask >> (slot & 31)) & 1u) != 0) {
                slot = 0;
                while (slot < 16u && (((*usedMask >> (slot & 31)) & 1u) != 0)) {
                    ++slot;
                }
                if (slot >= 16u) {
                    continue;
                }
            }
            *usedMask |= 1u << (slot & 31);
            MailAttachDst* adst = &dst->attachments[slot];
            adst->itemEntry = asrc->itemEntry;
            adst->itemCount = asrc->itemCount;
            adst->flag16 = asrc->flag16;
            w55b_MailVecAssignA(adst->vec24, asrc->vec24);
            adst->flag48 = asrc->flag48;
            w55b_MailVecAssignB(adst->vec56, asrc->vec56);
            adst->field112 = asrc->field112;
            adst->field120 = asrc->field120;
            adst->field124 = asrc->field124;

            for (u64 e = 0; e < asrc->elemCount; ++e) {
                const MailAttachSrcElem& el = asrc->elems[e];
                adst->subIds[el.idx] = el.key;
                adst->subVals[el.idx] = el.val;
            }
            for (u64 s = 0; s < asrc->subCount; ++s) {
                const MailAttachSrcSub& sub = asrc->subs[s];
                u8* sdst = adst->subSlots + 120ULL * sub.slot;
                *reinterpret_cast<u32*>(sdst) = sub.itemId;
                sdst[8] = sub.flag16;
                w55b_MailVecAssignA(sdst + 16, sub.vec24);
                sdst[40] = sub.flag48;
                w55b_MailVecAssignB(sdst + 48, sub.vec56);
                *reinterpret_cast<u32*>(sdst + 104) = sub.val112;
                *reinterpret_cast<u32*>(sdst + 112) = sub.val120;
                *reinterpret_cast<u32*>(sdst + 116) = sub.val124;
            }
            adst->field132 = asrc->field176;
            adst->field136 = asrc->field180;
            adst->field568 = asrc->field184;
            adst->field572 = asrc->field188;
            adst->field576 = asrc->field192;
        }

        MailAuxInfo auxTmp{};
        MailAuxInfo* aux = w55b_MailLookupAux(&auxTmp);
        dst->auxVal = aux->val0;
        dst->auxFlag = aux->flag8;
        w55b_MailAuxStrAssign(dst->auxStr, &aux->str16);
        dst->auxByte = aux->byte40;
        w55b_MailAuxVecAssign(dst->auxVec, aux->vec48);
        dst->auxTail0 = aux->tail104;
        dst->auxTail1 = aux->tail112;
        dst->auxTail2 = aux->tail116;
        if (static_cast<std::int64_t>(auxTmp.str16.cap) >= 0) {
            w55b_FreeTagged(auxTmp.str16.data, kSmallStrTag, kAllocLineFree);
        }

        dst->stateFlag = -1;
        if (dst->messageType == 0) {
            Guid128 tmp{};
            if (w55b_MailResolveGuid(g_w55b_mailBaseStr, &dst->senderGuid, &tmp, 1) == 0 &&
                (dst->flags & 0x20Au) == 0) {
                --remainingTotal;
                w55b_FreeTagged(usedMask, kFixedU32Tag, kAllocLineGrow);
                continue;
            }
        } else {
            if (static_cast<i32>(dst->codAmount) <= 0) {
                dst->codAmount = 41;
            }
            if (dst->messageType >= 2 && dst->messageType <= 7 && dst->messageType != 3) {
                if (dst->messageType == 5) {
                    const char* scan = dst->subject;
                    Guid128 parsed{};
                    i32 consumed = w55b_MailParseGuidPrefix(&parsed, dst->subject, 128);
                    if (parsed.lo != 4 || parsed.hi != 0x0400000000000000ULL) {
                        scan += consumed;
                        dst->senderGuid = parsed;
                    }
                    const char* colon = std::strchr(scan, ':');
                    CopyCString(dst->senderName, colon != nullptr ? (colon + 1) : scan, 255);
                    w55b_MailNotifyHeader(dst->senderName, 0, 0);
                    w55b_MailDecodeSender(dst);
                    ++outCount;
                    w55b_FreeTagged(usedMask, kFixedU32Tag, kAllocLineGrow);
                    continue;
                }
                CopyCString(dst->senderName, dst->subject, 255);
                w55b_MailDecodeSender(dst);
            }
        }

        w55b_MailNotifyHeader(dst->subject, 0, 0);
        ++outCount;
        w55b_FreeTagged(usedMask, kFixedU32Tag, kAllocLineGrow);
    }

    w55b_MailResize(&g_w55b_mailCount, outCount);
    g_w55b_mailTotalInbox = remainingTotal;
    g_w55b_mailLoading = 0;
    if (outCount < srcCount) {
        w55b_MailMarkStale();
        u32 nextPoll = w55b_GetTicksMs() + 60000u;
        g_w55b_mailNextPollMs = static_cast<i32>(nextPoll != 0 ? nextPoll : 1u);
    } else if (srcCount == 0 && std::fabs(g_w55b_mailPollOverride) < 2.3841858e-7f) {
        u32 nextPoll = w55b_GetTicksMs() + 60000u;
        g_w55b_mailNextPollMs = static_cast<i32>(nextPoll != 0 ? nextPoll : 1u);
    }
    return w55b_FireMailListUpdated();
}

// 0x140BF4450 (1037B)
char QuestDescAssign(void* rawDst, const void* rawSrc) {
    if (rawDst == rawSrc) {
        return 0;
    }
    QuestDescObj* dst = static_cast<QuestDescObj*>(rawDst);
    const QuestDescObj* src = static_cast<const QuestDescObj*>(rawSrc);
    std::memcpy(dst->header, src->header, sizeof(dst->header));
    std::memcpy(dst->fields, src->fields, sizeof(dst->fields));
    for (i32 i = 0; i < 6; ++i) {
        dst->groups[i].id = src->groups[i].id;
        w55b_QuestGroupCopy(dst->groups[i].body, src->groups[i].body);
        dst->groups[i].count = src->groups[i].count;
    }
    std::memcpy(dst->tailInts, src->tailInts, sizeof(dst->tailInts));

    if (&dst->emotes != &src->emotes) {
        if (static_cast<std::int64_t>(dst->emotes.cap) >= 0) {
            w55b_FreeTagged(dst->emotes.data, kQuestEmoteTag, kAllocLineFree);
            dst->emotes.data = nullptr;
        }
        if (static_cast<std::int64_t>(src->emotes.cap) < 0) {
            const u64 need = src->emotes.count;
            dst->emotes.count = 0;
            const u64 curCap = dst->emotes.cap & 0x7FFFFFFFFFFFFFFFULL;
            if (need > curCap || static_cast<std::int64_t>(dst->emotes.cap) >= 0) {
                dst->emotes.data = w55b_QuestEmoteRealloc(&dst->emotes, need);
                dst->emotes.cap = need & 0x7FFFFFFFFFFFFFFFULL;
            }
            for (u64 i = 0; i < need; ++i) {
                dst->emotes.data[i] = src->emotes.data[i];
            }
            dst->emotes.count = need;
        } else {
            dst->emotes.data = src->emotes.data;
            dst->emotes.count = src->emotes.count;
            dst->emotes.cap = src->emotes.cap & 0x7FFFFFFFFFFFFFFFULL;
            QuestDescObj* mutSrc = const_cast<QuestDescObj*>(src);
            mutSrc->emotes.cap &= 0x8000000000000000ULL;
            mutSrc->emotes.data = nullptr;
            mutSrc->emotes.count = 0;
        }
    }
    dst->end0 = src->end0;
    dst->end1 = src->end1;
    return 1;
}

// 0x141BB2540 (892B)
void BnetAttemptCompleteLogin() {
    w55b_BnetLogStep("BattleNet Attempt Complete Login");
    if (w55b_BnetHasState(g_w55b_bnetCreds, 4) != 0) {
        u64 tokenCb[6]{};
        w55b_BnetBuildToken(tokenCb, g_w55b_bnetToken);
        if (static_cast<u8>(tokenCb[5]) != 0) {
            w55b_BnetApplyToken(g_w55b_bnetSession, tokenCb);
            reinterpret_cast<void(__fastcall**)(void*, i32)>(tokenCb)[0](tokenCb, 0);
        } else {
            w55b_BnetClearToken(g_w55b_bnetCreds);
        }
    }

    if (w55b_BnetCheckState(g_w55b_bnetCreds, 4) != 0) {
        void* svc = *reinterpret_cast<void**>(g_w55b_bnetMgr + 248);
        const i32 err = w55b_BnetStartLogon(svc, g_w55b_bnetSession);
        if (err != 0) {
            u64 errBuf[8]{};
            errBuf[0] = static_cast<u32>(err);
            w55b_BnetReportError(errBuf);
            return;
        }
        w55b_BnetResetQueue(g_w55b_bnetCtx + 240);
        w55b_BnetResetQueue(g_w55b_bnetCtx);
        w55b_BnetResetQueue(g_w55b_bnetCtx + 120);

        u64 cbA[5]{};
        cbA[0] = reinterpret_cast<u64>(&g_w55b_bnetCbVtblA);
        cbA[1] = reinterpret_cast<u64>(w55b_BnetCbA);
        w55b_BnetRequestSub(g_w55b_bnetCtx + 1360,
                            *reinterpret_cast<u32*>(g_w55b_bnetCfg + 92),
                            0, cbA, &g_w55b_bnetFlags);
        DestroyBlzFn(cbA);

        if (w55b_BnetLogEnabled(g_w55b_bnetLogCat, 0, 0) != 0) {
            u8 logBuf[168]{};
            u8 msgBuf[152]{};
            w55b_BnetLogInit(logBuf, g_w55b_bnetLogCat, 0, 0, kIbnetSrcPath, 1061, 0);
            w55b_BnetLogAppend(msgBuf, "Requesting realm list ticket", 28);
            w55b_BnetLogFlush(logBuf);
        }
        w55b_BnetLogCommit();

        u64 cbB[5]{};
        cbB[0] = reinterpret_cast<u64>(&g_w55b_bnetCbVtblB);
        cbB[1] = reinterpret_cast<u64>(w55b_BnetCbB);
        cbB[2] = g_w55b_bnetRealmId;
        w55b_BnetRequestTicket(g_w55b_bnetRealmSvc, g_w55b_bnetSession, cbB);
        DestroyBlzFn(cbB);
    }

    u32 status[3]{};
    w55b_BnetGetStatus(g_w55b_bnetSession, status);
    u64 evA[2] = {status[0], 0x7400000000000000ULL};
    u8 acctBuf[32]{};
    w55b_BnetAccountInit(acctBuf);
    w55b_BnetAccountQuery(g_w55b_bnetAccountSvc, acctBuf);
    u64 evB[2] = {*reinterpret_cast<u32*>(acctBuf + 24), 0x7800000000000000ULL};
    w55b_FireBnetEvent(evB, evA);
    w55b_BnetAccountDestroy(acctBuf);
}

// 0x141783C20 (767B)
u64 LfgProcessPlayerQueueUpdate(const void* rawPacket) {
    const LfgQueuePacket* pkt = static_cast<const LfgQueuePacket*>(rawPacket);
    if (pkt->opcode == 34) {
        g_w55b_lfgInitialized = 0;
        for (void* p = w55b_TsListHead(g_w55b_lfgPlayerList); p != nullptr;
             p = w55b_TsListHead(g_w55b_lfgPlayerList)) {
            w55b_LfgDestroyPlayer(p);
            w55b_FreeTagged(p, kLfgPlayerListTag, kAllocLineGrow);
        }

        if (w55b_LfgIsEnabled() != 0) {
            for (u64 i = 0; i < pkt->playerCount; ++i) {
                const LfgPktPlayer* pp = &pkt->players[i];
                u8* playerNode = w55b_LfgGetOrCreatePlayer(&g_w55b_lfgInitialized, pp);
                void* slotList = playerNode + 40;
                for (u64* s = static_cast<u64*>(w55b_TsListHead(slotList)); s != nullptr;
                     s = static_cast<u64*>(w55b_TsListHead(slotList))) {
                    for (i32 k = 0; k < 3; ++k) {
                        u64 arr = s[22 + 6 * k];
                        if (arr != 0) {
                            w55b_FreeTagged(reinterpret_cast<void*>(arr), kLfgLootArrTag, kAllocLineGrow);
                        }
                    }
                    if (s[15] != 0) {
                        w55b_FreeTagged(reinterpret_cast<void*>(s[15]), kLfgLootArrTag, kAllocLineGrow);
                    }
                    w55b_FreeTagged(s, kLfgSlotListTag, kAllocLineGrow);
                }
                playerNode[16] = 1;
                for (u64 j = 0; j < pp->slotCount; ++j) {
                    const LfgPktSlot& inSlot = pp->slots[j];
                    LfgSlotNode* cur = reinterpret_cast<LfgSlotNode*>(*reinterpret_cast<u64*>(playerNode + 56));
                    if ((reinterpret_cast<u64>(cur) & 1ULL) != 0) {
                        cur = nullptr;
                    }
                    while (cur != nullptr && (reinterpret_cast<u64>(cur) & 1ULL) == 0) {
                        if (cur->slotId == inSlot.slotId) {
                            break;
                        }
                        cur = reinterpret_cast<LfgSlotNode*>(cur->linkPrev);
                    }
                    if (cur == nullptr || (reinterpret_cast<u64>(cur) & 1ULL) != 0) {
                        cur = w55b_LfgAllocSlot(slotList, 2, 0);
                        cur->slotId = inSlot.slotId;
                    }
                    cur->present = 1;
                    cur->val1 = inSlot.param1;
                    cur->val2 = inSlot.param2;
                    cur->val3 = inSlot.param3;
                }
            }
            g_w55b_lfgInitialized = 1;
        } else if (pkt->playerCount != 0) {
            const LfgPktPlayer* pp = &pkt->players[0];
            bool fired = false;
            u64 res = 0;
            for (u64 j = 0; j < pp->slotCount; ++j) {
                const u32 key = pp->slots[j].param1;
                for (u32 m = 0; m < 2; ++m) {
                    if (g_w55b_lfgSubEventMap[2 * m] == key) {
                        res = w55b_FireUiEvent(g_w55b_lfgSubEventMap[2 * m + 1], nullptr);
                        fired = true;
                        break;
                    }
                }
            }
            if (fired) {
                return res;
            }
        }
    }

    for (u32 i = 0; i < 21; ++i) {
        if (g_w55b_lfgEventMap[2 * i] == pkt->opcode) {
            return w55b_FireUiEvent(g_w55b_lfgEventMap[2 * i + 1], g_w55b_lfgEventMap);
        }
    }
    return reinterpret_cast<u64>(g_w55b_lfgEventMap);
}

} // namespace wow
