// Clean Tier 2 world reconstruction: FrameReader batch dispatch and GameWorld interaction dispatch.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct TactLogBuf;

struct FrameReaderTarget {
    u8 pad00[0x28];
    void* dispatchCtx;
};

struct FrameReaderObj {
    u8 pad00[0xB8];
    FrameReaderTarget* target; // +0xB8
    u32 errorCount;            // +0xC0
    u32 padC4;
    void* userCtx;             // +0xC8
};
static_assert(offsetof(FrameReaderObj, target) == 0xB8, "target");
static_assert(offsetof(FrameReaderObj, errorCount) == 0xC0, "errorCount");
static_assert(offsetof(FrameReaderObj, userCtx) == 0xC8, "userCtx");

struct FrameReadPacket {
    u64 data;
    u64 size;
};

struct GameWorldActionCmd {
    u8 pad00[0x20];
    u32 actionA;
    u32 actionB;
    u32 actionC;
    u32 actionD;
    u32 slotId;
    u32 subSlot;
    u8 hasSlot;
    u8 pad39[0x03];
    u32 targetKind;
    u8 hasTargetKind;
};

struct GameWorldActionCopy {
    u32 actionA;
    u32 actionB;
    u32 actionC;
    u32 actionD;
    u8 active;
};

struct GameWorldObjHdr {
    u8 pad00[0x10];
    u32 objectId;
};

struct GameWorldDynInfo {
    u8 pad00[0x41];
    std::int8_t goType;
};

struct GameWorldInteractObj {
    u8 pad00[0x10];
    GameWorldObjHdr* hdr;
    u8 pad18[0x168];
    GameWorldDynInfo* dyn;
};

extern const char g_frameReaderFile[];        // 0x1429258C0
extern const char g_frameReaderErrNoTarget[]; // 0x142925930
extern const char g_frameReaderErrNoCtx[];    // 0x142925968
extern const char g_frameReaderLogTag[];      // 0x1428C3870
extern const char g_gameWorldEventTag[];      // 0x1425E74F0
extern const char g_gameWorldSourceFile[];    // 0x1425E7440

extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);                       // 0x1403E0430
extern "C" void w57b_LogEnd(TactLogBuf* buf);                                                     // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* buf);                                                   // 0x1403DEBD0
extern "C" void FrameReaderProcessPacket(void* ctx, FrameReaderObj* self, const FrameReadPacket* pkt, void* userCtx); // 0x14226FDE0
extern "C" void GameWorldPrepareEvent();                                                          // 0x1415D7700
extern "C" void w95k_con_log_1406cfa20(u32, const char*, ...); // 0x1406CFA20
extern "C" std::uint8_t* w91b_active_player_141268af0();                                          // 0x1412696F0
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" u32 w92_class_slot_index_14134aeb0(u32, u64); // 0x14134AEB0
extern "C" u32 GameWorldGetInteractionId(GameWorldInteractObj* obj, u32 cat);                     // 0x14135AAA0
extern "C" u32 GameWorldFindSubAction(u32 actionId, u32 subSlot);                                 // 0x1402342E0
extern "C" u32 GameWorldResolveSubAction(u32 actionId, u32 subId);                                // 0x140231680
extern "C" void GameWorldExecuteAction(u32 actionId, i32 flag);                                   // 0x1402351E0
extern "C" void GameWorldCommitAction(const GameWorldActionCopy* cmd);                            // 0x140233CF0
extern "C" u8 GameWorldTrySpecialKind(u32 targetKind);                                            // 0x140235270
extern "C" void GameWorldResetActionState();                                                      // 0x140233860
extern "C" void GameWorldApplySlotAction(u32 slotId, u32 subSlot, const GameWorldActionCopy* cmd);// 0x140233E50
extern "C" void GameWorldApplyDefaultAction(const GameWorldActionCopy* cmd, u8 flag);             // 0x140233BD0

static void LogFrameReaderError(const char* msg, i32 lineNo) {
    u8 stackBuf[0x200];
    struct {
        u64 reserved;
        const char* message;
        u8* buf;
        u64 cap;
        u64 len;
        i32 severity;
        const char* tag;
    } log = {0, msg, stackBuf, 0x200, 0, 4, g_frameReaderLogTag};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_frameReaderFile, lineNo);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
}

// 0x1422799D0 (354B)
void FrameReaderDispatchBatch(FrameReaderObj* self, const FrameReadPacket* packets, u64 count) {
    if (self->target == nullptr) {
        LogFrameReaderError(g_frameReaderErrNoTarget, 0x37);
        return;
    }
    void* dispatchCtx = self->target->dispatchCtx;
    if (dispatchCtx == nullptr) {
        LogFrameReaderError(g_frameReaderErrNoCtx, 0x3E);
        ++self->errorCount;
        return;
    }

    self->errorCount = 0;
    for (u64 i = 0; i < count; ++i) {
        FrameReaderProcessPacket(dispatchCtx, self, &packets[i], self->userCtx);
    }
}

// 0x14022E340 (345B)
void GameWorldDispatchInteractCommand(const GameWorldActionCmd* cmd) {
    u32 targetKind = (cmd->hasTargetKind != 0) ? cmd->targetKind : 0;
    u32 slotId = (cmd->hasSlot != 0) ? cmd->slotId : 0;
    u32 subSlot = (cmd->hasSlot != 0) ? cmd->subSlot : 0xFFFFFFFFu;

    GameWorldPrepareEvent();
    w95k_con_log_1406cfa20(0, g_gameWorldEventTag);

    GameWorldActionCopy copy = {cmd->actionA, cmd->actionB, cmd->actionC, cmd->actionD, 1};
    if (targetKind == 0 && slotId != 0 && subSlot != 0xFFFFFFFFu) {
        u8* player = w91b_active_player_141268af0();
        if (player == nullptr) {
            return;
        }
        auto* obj = reinterpret_cast<GameWorldInteractObj*>(
            w90_taxi_lookup_141484770(player + 0x15F0, 0x40, g_gameWorldSourceFile, 0x3F3));
        if (obj == nullptr || obj->hdr->objectId != slotId) {
            return;
        }
        u32 cat = w92_class_slot_index_14134aeb0(obj->dyn->goType, 0x23);
        u32 interactId = GameWorldGetInteractionId(obj, cat);
        if (interactId == 0) {
            return;
        }
        u32 subId = GameWorldFindSubAction(interactId, subSlot);
        u32 resolved = GameWorldResolveSubAction(interactId, subId);
        if (resolved == 0) {
            return;
        }
        GameWorldExecuteAction(resolved, -1);
        GameWorldCommitAction(&copy);
        return;
    }

    if (GameWorldTrySpecialKind(targetKind) != 0) {
        GameWorldCommitAction(&copy);
        return;
    }

    GameWorldResetActionState();
    if (slotId != 0 && subSlot != 0xFFFFFFFFu) {
        GameWorldApplySlotAction(slotId, subSlot, &copy);
    } else {
        GameWorldApplyDefaultAction(&copy, 1);
    }
}
