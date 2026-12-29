#include "wow/chat_frame_submit_report.h"

#include <cstring>

namespace wow {

struct ChatReportActivePlayer {
    uint8_t pad00[16];
    ChatReportGuid128* guidPtr; // +16
    uint8_t pad18[376];
    uint8_t* descriptorFields;  // +392
    uint8_t* movementObj;       // +408
};

struct ChatReportGuildCacheEntry {
    uint8_t pad00[20];
    char guildName[148];          // +20
    ChatReportGuid128 guildGuid;  // +168
    uint8_t padB8[48];
    uint32_t cacheFlags;          // +232 (bit 1 = loaded, bit 2 = queried)
};

extern ChatReportGuid128 g_chatReportPendingTargetGuid;
extern ChatReportGuid128 g_chatReportPendingPetGuid;
extern ChatReportGuid128 g_chatReportPendingGuildGuid;
extern uint8_t g_chatReportSupportEnabledA;
extern uint8_t g_chatReportSupportEnabledB;
extern uint8_t g_chatReportCooldownTracker[];
extern uint32_t g_chatHistoryRingCursor;
extern ChatReportHistoryEntry g_chatHistoryRing[60];
extern uint8_t g_chatGuildNameCache[];
extern void (*g_chatGuildNameQueryCallback)();
extern void* g_chatSpamFilterBase;
extern uint32_t g_chatSpamReportingEnabled;

extern int32_t ChatReportSubmitBnetAccount();
extern uint8_t ChatReportCheckFeatureEnabled(uint64_t featureId);
extern int32_t ChatReportStrICmp(const char* a, const char* b);
extern ChatReportCommunityInfo* ChatReportExtractCommunityInfo(const ChatReportTargetRef* ref, ChatReportCommunityInfo* out);
extern uint8_t* ChatReportExtractClubInviteFlag(const ChatReportTargetRef* ref, void* scratch);
extern uint32_t* ChatReportExtractChatLineId(const ChatReportTargetRef* ref, void* scratch);
extern void ChatReportResolveTargetFromGuid(const ChatReportGuid128* guid, ChatReportGuid128* outGuild);
extern ChatReportHistoryEntry* ChatReportGetSelectedHistoryEntry(uint64_t a1, uint64_t a2);
extern ChatReportActivePlayer* ChatReportGetActivePlayer();
extern uint8_t ChatReportCheckCooldown(void* tracker);
extern void ChatReportInitTicketPacket(void* packet);
extern void ChatReportInitSpamPacket(void* packet);
extern uint32_t ChatReportGetCurrentMapId();
extern void ChatReportGetPlayerPos(void* moveObj, float outPos[3], void* movePosField);
extern uint32_t ChatReportGetPlayerFacing();
extern void* ChatReportGetClubSystem();
extern void ChatReportFetchClubMessages(
    void* clubSys,
    ChatReportClubMsgVec* outMsgs,
    uint64_t clubId,
    uint64_t streamId,
    const ChatReportGuid128* msgId,
    int32_t maxBefore,
    int32_t maxAfter);
extern uint64_t* ChatReportAppendTicketLine(void* chatLinesVec);
extern void ChatReportFormatGuidStr(const ChatReportGuid128* guid, char* outBuf, uint64_t bufSize);
extern void ChatReportFormatLineText(void* dstBuf, int32_t maxLen, const char* fmt, ...);
extern void ChatReportFormatHistoryLine(void* dstBuf);
extern void ChatReportDestroyString(void* strObj);
extern void ChatReportFreeMem(void* ptr, const char* tag, uint64_t line);
extern uint8_t ChatReportIsPlayerInVoice(const ChatReportGuid128* guid);
extern void ChatReportSanitizePlayerGuid(ChatReportGuid128* out, const ChatReportGuid128* zero);
extern void ChatReportSanitizeGuildGuid(ChatReportGuid128* out, const ChatReportGuid128* zero);
extern void* ChatReportFindObjectByGuid(const ChatReportGuid128* guid, uint64_t typeMask, const char* file, uint64_t line);
extern const char* ChatReportGetUnitName(void* unitObj, uint64_t a2, uint64_t a3);
extern void ChatReportGuildCacheLookup(void* cache, uint8_t** outNode, const ChatReportGuid128* guildGuid);
extern ChatReportGuildCacheEntry* ChatReportGuildCacheInsert(void* cache, const ChatReportGuid128* guildGuid);
extern void ChatReportLookupArenaTeam(void* outResult, const char* a2, uint64_t a3, uint64_t a4);
extern void ChatReportFinalizeArenaLookup(uint64_t a1, void* a2, void* a3);
extern void ChatReportSendPacket(void* packet);
extern void ChatReportBuildChatLineQuery(void* outQuery, uint32_t lineId);
extern uint8_t ChatReportIsClubChatLine(void* queryPayload);
extern uint8_t ChatReportIsSpamAlreadyReported(void* base, ChatReportHistoryEntry* entry);
extern uint32_t ChatReportGetServerTimeSec();
extern void ChatReportMarkSpamReported(void* base, const ChatReportGuid128* guid);
extern void ChatReportMuteSenderLocally(const ChatReportGuid128* guid);
extern void ChatReportFireUiEvent(uint64_t eventId, const void* arg);
extern const char* ChatReportGetGlobalString(const char* name, uint32_t defaultId, void* ctx);
extern int32_t ChatReportAddSystemMessage(const char* msg, uint64_t a2, uint64_t a3);
extern int32_t ChatReportClearPendingTarget();

namespace {

constexpr const char* kChatFrameSrcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";

inline void CopyBoundedStr(char* dst, const char* src, size_t maxLen) {
    if (maxLen == 0) return;
    size_t i = 0;
    while (i + 1 < maxLen && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

inline void AppendBoundedStr(char* dst, const char* suffix, size_t cap) {
    size_t len = 0;
    while (len < cap && dst[len] != '\0') {
        ++len;
    }
    if (len >= cap) return;
    size_t rem = cap - len;
    size_t i = 0;
    while (i + 1 < rem && suffix[i] != '\0') {
        dst[len + i] = suffix[i];
        ++i;
    }
    dst[len + i] = '\0';
}

} // namespace

int32_t ChatFrameSubmitPlayerReport(
    const char* reportTypeStr,
    const ChatReportTargetRef* targetRef,
    const ChatReportCommentArg* commentArg) {
    if (targetRef->hasTarget != 0 && (targetRef->guid.hi >> 58) == 30) {
        return ChatReportSubmitBnetAccount();
    }
    if (ChatReportCheckFeatureEnabled(27) == 0) {
        return 0;
    }

    int32_t complaintType = 0;
    if (ChatReportStrICmp("spam", reportTypeStr) == 0) {
        complaintType = 9;
    } else if (ChatReportStrICmp("language", reportTypeStr) == 0) {
        complaintType = 11;
    } else if (ChatReportStrICmp("badplayername", reportTypeStr) == 0) {
        complaintType = 3;
    } else if (ChatReportStrICmp("badguildname", reportTypeStr) == 0) {
        complaintType = 12;
    } else if (ChatReportStrICmp("badarenateamname", reportTypeStr) == 0) {
        complaintType = 23;
    } else if (ChatReportStrICmp("cheater", reportTypeStr) == 0) {
        complaintType = 4;
    } else if (ChatReportStrICmp("badbattlepetname", reportTypeStr) == 0) {
        complaintType = 13;
    } else if (ChatReportStrICmp("badpetname", reportTypeStr) == 0) {
        complaintType = 14;
    } else {
        return 1;
    }

    bool isCommunity = false;
    bool isClubInvite = false;
    bool hasLineId = false;
    uint32_t lineId = 0;
    ChatReportCommunityInfo commInfo{};
    ChatReportGuid128 targetGuid{0, 0};
    ChatReportGuid128 targetGuildGuid{0, 0};

    if (targetRef->hasTarget != 0) {
        ChatReportCommunityInfo tmpComm{};
        ChatReportCommunityInfo* extracted = ChatReportExtractCommunityInfo(targetRef, &tmpComm);
        if (extracted->valid != 0) {
            isCommunity = true;
            commInfo = *extracted;
        }
        uint64_t inviteScratch[2]{};
        isClubInvite = (ChatReportExtractClubInviteFlag(targetRef, inviteScratch)[8] != 0);

        uint64_t lineScratch[2]{};
        uint32_t* lineRes = ChatReportExtractChatLineId(targetRef, lineScratch);
        if (reinterpret_cast<const uint8_t*>(lineRes)[4] != 0) {
            hasLineId = true;
            lineId = *lineRes;
            ChatReportHistoryEntry* entry = ChatReportGetSelectedHistoryEntry(0, 0);
            if (entry && entry->occupied != 0) {
                targetGuid = entry->senderGuid;
                targetGuildGuid = entry->guildGuid;
            }
        } else if (isCommunity || isClubInvite) {
            targetGuid = targetRef->guid;
        } else {
            ChatReportResolveTargetFromGuid(&targetRef->guid, &targetGuildGuid);
            targetGuid = g_chatReportPendingTargetGuid;
            targetGuildGuid = g_chatReportPendingGuildGuid;
        }
    } else {
        targetGuid = g_chatReportPendingTargetGuid;
        targetGuildGuid = g_chatReportPendingGuildGuid;
    }

    if (targetGuid.lo == 0 && targetGuid.hi == 0) {
        return 0;
    }

    bool submitted = false;
    if (g_chatReportSupportEnabledA != 0 && g_chatReportSupportEnabledB != 0) {
        ChatReportActivePlayer* activePlayer = ChatReportGetActivePlayer();
        if (!activePlayer) {
            return 0;
        }
        if (ChatReportCheckCooldown(g_chatReportCooldownTracker) != 0) {
            ChatReportTicketPacket pkt{};
            ChatReportInitTicketPacket(&pkt);
            pkt.mapId = ChatReportGetCurrentMapId();
            ChatReportGetPlayerPos(activePlayer->movementObj, pkt.playerPos, activePlayer->movementObj + 32);
            pkt.facingBits = ChatReportGetPlayerFacing();

            if (isCommunity) {
                ChatReportClubMsgVec msgs{};
                ChatReportFetchClubMessages(
                    ChatReportGetClubSystem(),
                    &msgs,
                    commInfo.clubId,
                    commInfo.streamId,
                    &commInfo.msgId,
                    5,
                    0);
                pkt.hasTargetLine = 1;
                pkt.targetLineIdx = static_cast<int32_t>(msgs.count) - 1;

                for (uint64_t i = 0; i < msgs.count; ++i) {
                    const ChatReportClubMessage& m = msgs.data[i];
                    uint64_t* lineSlot = ChatReportAppendTicketLine(&pkt.chatLinesData);
                    *lineSlot = m.timestampUs / 1000000ULL;

                    char activeGuidStr[128]{};
                    ChatReportActivePlayer* curPlr = ChatReportGetActivePlayer();
                    ChatReportGuid128 zeroGuid{0, 0};
                    ChatReportFormatGuidStr(curPlr ? curPlr->guidPtr : &zeroGuid, activeGuidStr, sizeof(activeGuidStr));

                    char senderGuidStr[128]{};
                    ChatReportFormatGuidStr(m.hasSenderGuid ? &m.senderGuid : &zeroGuid, senderGuidStr, sizeof(senderGuidStr));

                    const char* author = m.hasAuthorName ? m.authorName : "";
                    ChatReportFormatLineText(
                        lineSlot + 1,
                        3000,
                        "Type: [%d], Channel: [Community:%llu:%llu], Player Name: [%s], Sender GUID: [%s], Active player: [%s], Text: [%s]",
                        65,
                        commInfo.clubId,
                        commInfo.streamId,
                        author,
                        senderGuidStr,
                        activeGuidStr,
                        m.contentText);
                }

                for (uint64_t i = 0; i < msgs.count; ++i) {
                    ChatReportClubMessage& m = msgs.data[i];
                    if (m.hasExtraStr) {
                        ChatReportDestroyString(reinterpret_cast<uint8_t*>(&m) + 520);
                    }
                    m.hasExtraStr = 0;
                    ChatReportDestroyString(reinterpret_cast<uint8_t*>(&m) + 24);
                }
                if (msgs.capAndFlags >= 0) {
                    ChatReportFreeMem(msgs.data, ".?AUClubMessageInfo@@", 4294967290ULL);
                }
            } else {
                uint32_t cursor = g_chatHistoryRingCursor;
                int32_t matchPos = 0;
                for (int32_t idx = 0; idx < 60; ++idx) {
                    const ChatReportHistoryEntry& entry = g_chatHistoryRing[(idx + cursor) % 60];
                    if (entry.occupied != 0) {
                        if (hasLineId && entry.lineId == lineId) {
                            pkt.hasTargetLine = 1;
                            pkt.targetLineIdx = (matchPos < 4) ? matchPos : 4;
                            break;
                        }
                        ++matchPos;
                    }
                }
                int32_t seen = 0;
                for (int32_t idx = 0; idx < 60; ++idx) {
                    const ChatReportHistoryEntry& entry = g_chatHistoryRing[(idx + cursor) % 60];
                    if (entry.occupied != 0) {
                        if (seen > matchPos - 5) {
                            uint64_t* lineSlot = ChatReportAppendTicketLine(&pkt.chatLinesData);
                            *lineSlot = entry.timestampSec;
                            ChatReportFormatHistoryLine(lineSlot + 1);
                            if (seen == matchPos) {
                                break;
                            }
                            cursor = g_chatHistoryRingCursor;
                        }
                        ++seen;
                    }
                }
            }

            pkt.isVoiceFlagSet = 1;
            pkt.isVoiceReport = ChatReportIsPlayerInVoice(&targetGuid);
            pkt.commentText[0] = '\0';

            if (pkt.isVoiceReport != 0) {
                AppendBoundedStr(pkt.commentText, "[VOICE] ", sizeof(pkt.commentText));
            }
            if (isClubInvite) {
                AppendBoundedStr(pkt.commentText, "[CLUB_INVITATION] ", sizeof(pkt.commentText));
            }

            if (commentArg->hasComment != 0 && commentArg->text[0] != '\0') {
                AppendBoundedStr(pkt.commentText, commentArg->text, sizeof(pkt.commentText));
            } else {
                size_t len = std::strlen(pkt.commentText);
                if (len > 0) {
                    pkt.commentText[len - 1] = '\0';
                }
            }

            ChatReportGuid128 cleanGuid = targetGuid;
            if (((cleanGuid.hi >> 58) & 0xFDu) != 0) {
                ChatReportGuid128 zero{0, 0};
                ChatReportSanitizePlayerGuid(&cleanGuid, &zero);
            }
            pkt.reportedGuid = cleanGuid;
            pkt.complaintType = complaintType;

            switch (complaintType) {
                case 14: {
                    pkt.hasPetReport = 1;
                    ChatReportGuid128 petGuid = g_chatReportPendingPetGuid;
                    pkt.petGuid = ((petGuid.hi >> 58) == 10) ? petGuid : ChatReportGuid128{0, 0};
                    void* petObj = ChatReportFindObjectByGuid(&petGuid, 8, kChatFrameSrcFile, 7898);
                    const char* petName = petObj ? ChatReportGetUnitName(petObj, 0, 1) : "";
                    CopyBoundedStr(pkt.petName, petName, 128);
                    break;
                }
                case 12: {
                    void* plrObj = ChatReportFindObjectByGuid(&targetGuid, 16, kChatFrameSrcFile, 7901);
                    if (plrObj || (targetGuildGuid.hi >> 58) != 0) {
                        pkt.hasGuildReport = 1;
                        ChatReportGuid128 guildGuid{};
                        if (plrObj) {
                            auto* fields = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(plrObj) + 392);
                            guildGuid = *reinterpret_cast<const ChatReportGuid128*>(fields + 828);
                        } else {
                            guildGuid = targetGuildGuid;
                            if ((guildGuid.hi >> 58) != 28 && (guildGuid.hi >> 58) != 0) {
                                ChatReportGuid128 zero{0, 0};
                                ChatReportSanitizeGuildGuid(&guildGuid, &zero);
                            }
                        }
                        pkt.guildGuid = guildGuid;
                        bool copiedGuildName = false;
                        if ((guildGuid.hi >> 58) != 0 && (guildGuid.lo != 0 || guildGuid.hi != 0)) {
                            uint8_t* cacheNode = nullptr;
                            ChatReportGuildCacheLookup(g_chatGuildNameCache, &cacheNode, &guildGuid);
                            ChatReportGuildCacheEntry* entry = cacheNode
                                ? reinterpret_cast<ChatReportGuildCacheEntry*>(cacheNode + 24)
                                : ChatReportGuildCacheInsert(g_chatGuildNameCache, &guildGuid);
                            if (!cacheNode) {
                                entry->guildGuid = guildGuid;
                            }
                            if ((entry->cacheFlags & 1u) != 0) {
                                CopyBoundedStr(pkt.guildName, entry->guildName, 96);
                                copiedGuildName = true;
                            } else if ((entry->cacheFlags & 2u) == 0) {
                                g_chatGuildNameQueryCallback();
                                entry->cacheFlags |= 2u;
                            }
                        }
                        if (!copiedGuildName) {
                            pkt.guildName[0] = '\0';
                        }
                    }
                    break;
                }
                case 23: {
                    pkt.hasArenaReport = 1;
                    struct {
                        const char* name;
                        ChatReportGuid128 guid;
                    } arenaInfo{};
                    ChatReportLookupArenaTeam(&arenaInfo, "", 0, 0);
                    if (arenaInfo.name && (arenaInfo.guid.hi >> 58) != 0) {
                        CopyBoundedStr(pkt.arenaTeamName, arenaInfo.name, 96);
                        pkt.arenaTeamGuid = arenaInfo.guid;
                        ChatReportFinalizeArenaLookup(96, pkt.arenaTeamName, const_cast<char*>(arenaInfo.name));
                    }
                    break;
                }
                default:
                    break;
            }

            ChatReportSendPacket(&pkt);
            submitted = true;
            if (pkt.horusLinesCap >= 0) {
                ChatReportFreeMem(pkt.horusLinesData, ".?AUJamCliSupportTicketHorusChatLine@@", 4294967290ULL);
            }
            if (pkt.chatLinesCap >= 0) {
                ChatReportFreeMem(pkt.chatLinesData, ".?AUJamCliSupportTicketChatLine@@", 4294967290ULL);
            }
        }
    }

    if (hasLineId && complaintType == 9) {
        uint64_t queryBuf[3]{};
        ChatReportBuildChatLineQuery(queryBuf, lineId);
        if (ChatReportIsClubChatLine(&queryBuf[1]) == 0) {
            ChatReportHistoryEntry* entry = ChatReportGetSelectedHistoryEntry(0, 0);
            if (entry && g_chatSpamReportingEnabled != 0 && g_chatSpamFilterBase != nullptr) {
                if (ChatReportIsSpamAlreadyReported(g_chatSpamFilterBase, entry) == 0) {
                    struct SpamPacket {
                        uint8_t header[32];
                        uint8_t flag;
                        uint8_t pad21[7];
                        ChatReportGuid128 senderGuid;
                        uint32_t chatType;
                        uint32_t ageSec;
                        uint32_t channelId;
                        uint32_t pad44;
                        uint8_t msgBuf[256];
                    } spamPkt{};
                    ChatReportInitSpamPacket(&spamPkt);
                    spamPkt.flag = 1;
                    ChatReportGuid128 sGuid = entry->senderGuid;
                    if (((sGuid.hi >> 58) & 0xFDu) != 0) {
                        ChatReportGuid128 zero{0, 0};
                        ChatReportSanitizePlayerGuid(&sGuid, &zero);
                    }
                    spamPkt.senderGuid = sGuid;
                    spamPkt.chatType = entry->chatType;
                    spamPkt.ageSec = ChatReportGetServerTimeSec() - static_cast<uint32_t>(entry->timestampSec);
                    spamPkt.channelId = entry->channelId;
                    ChatReportFormatHistoryLine(spamPkt.msgBuf);
                    ChatReportSendPacket(&spamPkt);
                }
            }
        }
        submitted = true;
    }

    if (complaintType == 9 || complaintType == 11) {
        if (g_chatSpamFilterBase) {
            ChatReportMarkSpamReported(g_chatSpamFilterBase, &targetGuid);
        }
        ChatReportMuteSenderLocally(&targetGuid);
    }

    if (submitted) {
        ChatReportFireUiEvent(913, nullptr);
        const char* msg = ChatReportGetGlobalString("COMPLAINT_ADDED", 0xFFFFFFFFu, nullptr);
        ChatReportAddSystemMessage(msg, 0, 0);
        return ChatReportClearPendingTarget();
    }

    ChatReportFireUiEvent(914, nullptr);
    const char* errMsg = ChatReportGetGlobalString("ERR_REPORT_SUBMISSION_FAILED", 0xFFFFFFFFu, nullptr);
    return ChatReportAddSystemMessage(errMsg, 0, 0);
}

} // namespace wow
