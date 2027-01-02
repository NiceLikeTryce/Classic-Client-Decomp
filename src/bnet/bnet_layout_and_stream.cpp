// Real 1-to-1 C++ rebuilds of Battle.net layout visibility walk, stream control update,
// and command slot acquisition:
//   0x141B7FD40 (549B) - BnetLayout_UpdateVisibility
//   0x141D10A00 (540B) - BnetStream_ApplyControlHeader
//   0x141C811C0 (535B) - BnetSession_AcquireCommandSlot
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetListNode {
    BnetListNode* next;
    BnetListNode* prev;
    void*         owner;
};

struct BnetLayoutItem {
    std::uint8_t   pad00[0x10];
    std::uint32_t  flags;      // +0x10
    std::uint8_t   pad14[0x1C];
    std::uintptr_t parentLink; // +0x30
    std::uint8_t   pad38[0x08];
    std::uint32_t  visState;   // +0x40
    std::uint8_t   pad44[0x0C];
    std::uint8_t   filterKey[0x84]; // +0x50
    std::uint32_t  dirtyFlag;  // +0xD4
    std::uint32_t  hiddenFlag; // +0xD8
};

struct BnetLayoutLink {
    BnetLayoutItem* item; // +0x00
    std::uintptr_t  next; // +0x08 (stride adjusted by list offset)
};

struct BnetLayoutGroup {
    std::uint8_t pad00[0x18];
    std::uintptr_t groupTag;  // +0x18
    std::uint8_t pad20[0xD0];
    std::int32_t nextOffset;  // +0xF0
    std::uint8_t padF4[0x0C];
    std::uintptr_t head;      // +0x100
};

struct BnetLayoutCtx {
    std::uint8_t   pad00[0x280];
    std::uintptr_t primaryTag;   // +0x280
    std::uintptr_t secondaryTag; // +0x288
};

extern "C" int  BnetLayout_MatchFilter(void* ctx, const void* key, std::uint32_t mask); // 0x141B703B0
extern "C" void BnetLayout_RefreshItem(BnetLayoutCtx* ctx, BnetLayoutItem* item, std::uint8_t force); // 0x141B70D70

// 0x141B7FD40 (549B)
void BnetLayout_UpdateVisibility(
    BnetLayoutCtx* ctx,
    BnetLayoutGroup* group,
    std::uint32_t filterMask,
    bool forceRefresh,
    bool checkParentLink) {
    std::uintptr_t cur = group->head;
    while (cur != 0 && (cur & 1) == 0) {
        auto* node = reinterpret_cast<BnetLayoutLink*>(cur);
        BnetLayoutItem* item = node->item;
        std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + group->nextOffset + 8);
        cur = next;

        if ((item->flags & 0x8010u) != 0 || item->hiddenFlag != 0) {
            continue;
        }
        if (checkParentLink) {
            if ((item->parentLink & 1) != 0 || item->parentLink == 0 ||
                item->parentLink != reinterpret_cast<std::uintptr_t>(node)) {
                continue;
            }
        }

        item->dirtyFlag = 1;
        if (filterMask != 0 && BnetLayout_MatchFilter(ctx, item->filterKey, filterMask) != 0) {
            continue;
        }
        BnetLayout_RefreshItem(ctx, item, forceRefresh ? 1 : 0);

        if (group->groupTag == ctx->primaryTag || group->groupTag == ctx->secondaryTag) {
            item->visState |= 1u;
        } else if (item->visState & 1u) {
            item->visState = (item->visState & ~1u) | 2u;
        } else {
            item->visState &= ~2u;
        }
    }
}

struct BnetCtrlPacket {
    std::uint8_t opcode;      // +0x00
    std::uint8_t isInit;      // +0x01
    std::uint8_t hasReset;    // +0x02
    std::uint8_t flags;       // +0x03
};

struct BnetCtrlState {
    std::uint8_t pad00[0x396];
    std::uint8_t optALimit;
    std::uint8_t pad397[0x03];
    std::uint8_t optBLimit;
    std::uint8_t pad39B[0x0B];
    std::uint8_t optCState;
    std::uint8_t pad3A7[0x0F];
    std::uint8_t versionByte; // +0x3B6
};

struct BnetCtrlChannel {
    std::uint8_t  pad00[0x2D4];
    std::uint8_t  dirtyBits;    // +0x2D4
    std::uint8_t  pad2D5[0x07];
    std::uint32_t paramC;       // +0x2DC
    std::uint32_t paramD;       // +0x2E0
    std::uint8_t  pad2E4[0x18];
    std::uint64_t optAState;    // +0x2FC
    std::uint32_t pad304;
    std::uint64_t optALimit;    // +0x308
    std::uint8_t  optAActive;   // +0x310
    std::uint8_t  pad311[0x03];
    std::uint64_t optBState;    // +0x314
    std::uint32_t pad31C;
    std::uint64_t optBLimit;    // +0x320
    std::uint8_t  optBActive;   // +0x328
    std::uint8_t  pad329[0x1F];
    std::uint64_t txWindow;     // +0x348
    std::uint32_t errCode;      // +0x350
    std::uint8_t  eofFlag;      // +0x354
};

struct BnetCtrlExtra {
    std::uint8_t  pad00[0x400];
    std::uint8_t  optAFlags;    // +0x400
    std::uint8_t  optACode;     // +0x401
    std::uint8_t  optAPayload[0x50]; // +0x402
    std::uint8_t  optALenA;     // +0x452
    std::uint8_t  optALenB;     // +0x453
    std::uint8_t  optALenC;     // +0x454
    std::uint8_t  pad455[0x02];
    std::uint8_t  optBFlags;    // +0x457
    std::uint8_t  optBCode;     // +0x458
    std::uint8_t  pad459;
    std::uint8_t  optBPayload[0x50]; // +0x45A
    std::uint8_t  optBLenA;     // +0x4AA
    std::uint8_t  optBLenB;     // +0x4AB
    std::uint8_t  optBLenC;     // +0x4AC
    std::uint8_t  pad4AD[0x5F];
    std::uint16_t consumed;     // +0x50C
};

extern "C" void BnetCtrl_Reset(BnetCtrlState* state, std::uint8_t code); // 0x141D10C20
extern "C" void BnetCtrl_ApplyOption(
    void* ctx,
    void* optState,
    BnetCtrlChannel* ch,
    std::uint32_t code,
    const void* payload,
    std::uint32_t flags,
    std::uint32_t lenB,
    std::uint32_t lenC,
    std::uint8_t lenA,
    std::uint8_t kind); // 0x141D10880

// 0x141D10A00 (540B)
int BnetStream_ApplyControlHeader(
    void* ctx,
    const BnetCtrlPacket* pkt,
    BnetCtrlState* state,
    BnetCtrlChannel* ch,
    const BnetCtrlExtra* extra,
    const std::uint8_t* initParams) {
    if (pkt->isInit != 0) {
        ch->paramC = initParams[0x0C];
        ch->paramD = initParams[0x0D];
        ch->optALimit = 0x40;
        ch->optAState = 0;
        ch->optBLimit = 0x20;
        ch->optBState = 0;
        ch->txWindow = 0x10000;
        ch->optAActive = 0;
        ch->optBActive = 0;
        ch->eofFlag = 0;
        ch->errCode = 0;
        if ((state->versionByte & 0x0F) < 4) state->optALimit = 0;
        if ((state->versionByte & 0xF0) < 0x40) state->optBLimit = 0;
        state->optCState = 0;
        ch->dirtyBits |= 6;
    }
    if (pkt->hasReset != 0) {
        BnetCtrl_Reset(state, pkt->hasReset);
    }
    if (pkt->opcode == 0xFF || pkt->flags == 0x14) {
        ch->eofFlag = 1;
    }

    if (extra->optAFlags & 1) {
        if (ch->optAActive == 0) {
            BnetCtrl_ApplyOption(ctx, &ch->optAState, ch, extra->optACode,
                                 extra->optAPayload, extra->optAFlags,
                                 extra->optALenB, extra->optALenC, extra->optALenA, 2);
        }
    } else if (ch->eofFlag != 0) {
        ch->optALimit = 0;
    }

    if ((extra->optBFlags & 1) && ch->optBActive == 0) {
        BnetCtrl_ApplyOption(ctx, &ch->optBState, ch, extra->optBCode,
                             extra->optBPayload, extra->optBFlags,
                             extra->optBLenB, extra->optBLenC, extra->optBLenA, 4);
    }

    if (ch->eofFlag != 0) {
        std::int32_t win = static_cast<std::int32_t>(ch->txWindow) - static_cast<std::int32_t>(extra->consumed);
        if (win < 0) win = 0;
        ch->txWindow = static_cast<std::uint64_t>(static_cast<std::uint32_t>(win));
        ch->dirtyBits |= 2;
    }
    return 0;
}

struct BnetCmdBuffer {
    std::uint8_t pad00[0x4C];
    std::uint8_t flags; // +0x4C
};

struct BnetCmdSlot {
    std::uint8_t   pad00[0x08];
    BnetListNode   link;   // +0x08
    std::uint8_t   pad20[0x48];
    std::int32_t   index;  // +0x68
    std::uint8_t   pad6C[0x1C];
    std::uint32_t  active; // +0x88
    std::uint8_t   pad8C[0x04];
    BnetCmdBuffer* buffer; // +0x90
};

struct BnetCmdAllocVtbl {
    std::uint8_t pad00[0x08];
    int (*alloc)(void* self, std::uint32_t size, void* outDesc, std::uint32_t count, std::uint32_t align, void* user, std::uint8_t flag);
};

struct BnetCmdAlloc {
    BnetCmdAllocVtbl* vtbl;
};

struct BnetSessionCmdPool {
    std::uint8_t   pad00[0x248];
    std::uint8_t*  slotArray;   // +0x248
    std::uint8_t   pad250[0x08];
    BnetListNode   activeList;  // +0x258
    std::uint8_t   pad270[0x288];
    BnetListNode   freeList;    // +0x4F8
    std::uint8_t   pad510[0x280];
    BnetListNode   pendingList; // +0x790
    std::uint8_t   pad7A8[0x30];
    BnetCmdAlloc*  fallbackAlloc; // +0x7D8
    BnetCmdAlloc*  primaryAlloc;  // +0x7E0
};

extern "C" void BnetCmdSlot_Lock(BnetCmdSlot* slot); // 0x141C959E0
extern "C" void BnetCmdSlot_Wait(BnetCmdSlot* slot, std::uint32_t code); // 0x141C959F0

static inline void MoveCmdSlotToActive(BnetSessionCmdPool* pool, BnetCmdSlot* slot) {
    slot->link.next->prev = slot->link.prev;
    slot->link.prev->next = slot->link.next;
    BnetListNode* tail = pool->activeList.prev;
    slot->link.prev = tail;
    slot->link.next = &pool->activeList;
    pool->activeList.prev = &slot->link;
    tail->next = &slot->link;
}

// 0x141C811C0 (535B)
int BnetSession_AcquireCommandSlot(
    BnetSessionCmdPool* pool,
    std::int32_t slotIdx,
    std::int32_t unused,
    BnetCmdSlot** outSlot) {
    (void)unused;
    if (outSlot == nullptr) {
        return 0x25;
    }

    BnetCmdSlot* slot = nullptr;
    bool needMove = false;
    bool needAlloc = true;

    if (slotIdx == -2) {
        slot = *outSlot;
        if (slot != nullptr) {
            if ((slot->buffer->flags & 0x80u) != 0) {
                slotIdx = slot->index;
                if (slotIdx == -2) {
                    needAlloc = false;
                }
            } else {
                BnetCmdSlot_Wait(slot, 0x10);
                needAlloc = false;
            }
        }
    }

    if (needAlloc) {
        *outSlot = nullptr;
        if (slotIdx == -1 || slotIdx == -2) {
            if (pool->freeList.next != &pool->freeList || pool->freeList.prev != &pool->freeList) {
                slot = reinterpret_cast<BnetCmdSlot*>(reinterpret_cast<std::uint8_t*>(pool->freeList.next) - 8);
                needMove = true;
            } else if (pool->pendingList.next != &pool->pendingList || pool->pendingList.prev != &pool->pendingList) {
                slot = static_cast<BnetCmdSlot*>(pool->pendingList.prev->owner);
                BnetCmdSlot_Wait(slot, 0x15);
                needMove = true;
            } else {
                return 0x0A;
            }
        } else {
            slot = reinterpret_cast<BnetCmdSlot*>(pool->slotArray + static_cast<std::ptrdiff_t>(slotIdx) * 0x2A0);
            BnetCmdSlot_Lock(slot);
            needMove = true;
        }
    }

    if (needMove) {
        MoveCmdSlotToActive(pool, slot);
    }

    if (pool->primaryAlloc == nullptr) {
        return 0x31;
    }

    std::uint8_t desc[0x80] = {};
    int err = pool->primaryAlloc->vtbl->alloc(pool->primaryAlloc, 0x40, desc, 1, 1, nullptr, 0);
    if (err != 0) {
        err = pool->fallbackAlloc->vtbl->alloc(pool->fallbackAlloc, 0x40, desc, 1, 1, nullptr, 0);
        if (err != 0) {
            return err;
        }
    }

    slot->buffer = *reinterpret_cast<BnetCmdBuffer**>(desc);
    slot->active = 1;
    *outSlot = slot;
    return 0;
}

} // namespace wow
