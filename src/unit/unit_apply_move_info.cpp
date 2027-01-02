// 0x141324E30 (943B) - UnitApplyMoveInfo  [real=0x141325A30]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_1402394C0(void* vec, uint64_t count); // 0x1402394C0
extern void sub_141325E90(void* unit, const void* sub); // 0x141325E90
extern void sub_141327410(void* unit, const void* sub, uint8_t flag); // 0x141327410
extern uint8_t g_moveInfoVtbl_1427C62A0[]; // 0x1427C62A0
}

namespace {

struct MoveVec3 {
    float x;
    float y;
    float z;
};

struct MoveVecBuf {
    void*    data;
    uint64_t count;
    uint64_t cap;
};

struct MoveInfoPacket {
    uint8_t  pad00[0x04];
    uint8_t  bit2;
    uint8_t  bit4;
    uint8_t  bit3;
    uint8_t  bit5;
    uint8_t  bit7;
    uint8_t  flag89dBit1;
    uint8_t  pad0A[0x02];
    MoveVec3 pos;
    MoveVec3 dest;
    uint8_t  hasDest;
    uint8_t  pad25[0x03];
    uint32_t dur0;
    uint8_t  hasDur0;
    uint8_t  pad2D[0x03];
    uint32_t dur1;
    uint8_t  hasDur1;
    uint8_t  pad35[0x03];
    uint32_t dur2;
    uint8_t  hasDur2;
    uint8_t  pad3D[0x03];
    uint32_t dur3;
    uint8_t  hasDur3;
    uint8_t  pad45[0x03];
    uint32_t animId;
    uint8_t  hasAnimId;
    uint8_t  pad4D[0x03];
    uint32_t spellId;
    uint8_t  hasSpellId;
    uint8_t  pad55[0x03];
    uint8_t  animByte;
    uint8_t  hasAnimByte;
    uint8_t  pad5A[0x02];
    uint32_t extraParam;
    uint8_t  hasExtraParam;
    uint8_t  pad61[0x03];
    uint32_t mode0A;
    uint32_t mode0B;
    uint8_t  hasMode0;
    uint8_t  pad6D[0x03];
    uint32_t mode1[6];
    uint8_t  hasMode1;
    uint8_t  pad89[0x07];
    void*    arr0Data;
    uint64_t arr0Count;
    uint8_t  padA0[0x08];
    void*    arr1Data;
    uint64_t arr1Count;
    uint8_t  padB8[0x08];
    uint32_t mode3A;
    uint32_t mode3B;
    uint8_t  hasMode3;
    uint8_t  padC9[0x07];
    uint32_t mode4[6];
    uint8_t  hasMode4;
    uint8_t  padE9[0x27];
    uint8_t  subA[0x158];
    uint8_t  hasSubA;
    uint8_t  pad269[0x07];
    uint8_t  subB[0x48];
    uint8_t  hasSubB;
};
static_assert(offsetof(MoveInfoPacket, pos) == 0x0C, "pos");
static_assert(offsetof(MoveInfoPacket, hasDest) == 0x24, "hasDest");
static_assert(offsetof(MoveInfoPacket, mode1) == 0x70, "mode1");
static_assert(offsetof(MoveInfoPacket, mode4) == 0xD0, "mode4");
static_assert(offsetof(MoveInfoPacket, hasSubA) == 0x268, "hasSubA");
static_assert(offsetof(MoveInfoPacket, hasSubB) == 0x2B8, "hasSubB");

struct MoveCtxObj {
    void*    vtbl;
    void*    owner;
    void*    posPtr;
    uint32_t state;
};

struct MoveStateUnit {
    uint8_t     pad00[0x190];
    MoveVec3    basePos;
    uint8_t     pad19C[0x4C];
    uint32_t    animId;
    uint32_t    spellId;
    uint8_t     animByte;
    uint8_t     pad1F1[0x03];
    uint32_t    extraParam;
    uint8_t     pad1F8[0x3F8];
    MoveVecBuf  arr0;
    MoveVecBuf  arr1;
    uint8_t     pad620[0x1C8];
    MoveVec3    curPos;
    MoveVec3    destPos;
    MoveVec3    prevPos;
    uint32_t    counter;
    uint8_t     pad810[0x4C];
    uint32_t    modeVals[6];
    uint8_t     pad874[0x04];
    MoveCtxObj* ctxObj;
    uint32_t    dur0;
    uint32_t    dur1;
    uint32_t    dur2;
    uint32_t    dur3;
    uint8_t     pad890[0x08];
    uint32_t    modeKind;
    uint8_t     flags89C;
    uint8_t     flags89D;
};
static_assert(offsetof(MoveStateUnit, animId) == 0x1E8, "animId");
static_assert(offsetof(MoveStateUnit, arr0) == 0x5F0, "arr0");
static_assert(offsetof(MoveStateUnit, curPos) == 0x7E8, "curPos");
static_assert(offsetof(MoveStateUnit, modeVals) == 0x85C, "modeVals");
static_assert(offsetof(MoveStateUnit, ctxObj) == 0x878, "ctxObj");
static_assert(offsetof(MoveStateUnit, flags89C) == 0x89C, "flags89C");

} // namespace

// 0x141324E30 (943B) - UnitApplyMoveInfo
extern "C" void UnitApplyMoveInfo(MoveStateUnit* unit, const MoveInfoPacket* pkt) {
    if (pkt->hasSubA) {
        sub_141327410(unit, pkt->subA, 1);
        return;
    }
    if (pkt->hasSubB) {
        sub_141325E90(unit, pkt->subB);
        return;
    }
    unit->counter = 0;
    if (MoveCtxObj* ctx = unit->ctxObj) {
        ctx->owner = unit;
        ctx->posPtr = &unit->basePos;
        ctx->vtbl = g_moveInfoVtbl_1427C62A0;
        ctx->state = 2;
    }

    uint8_t f = unit->flags89C;
    f = static_cast<uint8_t>((f & ~0x04u) | ((pkt->bit2 << 2) & 0x04u));
    f = static_cast<uint8_t>((f & ~0x08u) | ((pkt->bit3 << 3) & 0x08u));
    f = static_cast<uint8_t>((f & ~0x10u) | ((pkt->bit4 << 4) & 0x10u));
    f = static_cast<uint8_t>((f & ~0x20u) | ((pkt->bit5 << 5) & 0x20u));
    f = static_cast<uint8_t>((f & 0x7Fu) | (pkt->bit7 << 7));
    unit->flags89C = f;

    uint8_t f2 = unit->flags89D;
    unit->flags89D = static_cast<uint8_t>((f2 & ~0x02u) | ((pkt->flag89dBit1 << 1) & 0x02u));

    if (pkt->hasSpellId) {
        unit->animId = 0xFFFFFFFFu;
        unit->spellId = pkt->spellId;
        unit->animByte = 0;
    } else if (pkt->hasAnimId) {
        unit->animId = pkt->animId;
        unit->spellId = 0;
    }
    if (pkt->hasAnimByte) {
        unit->animByte = pkt->animByte;
    }
    if (pkt->hasExtraParam) {
        unit->extraParam = pkt->extraParam;
    }

    unit->dur0 = pkt->hasDur0 ? pkt->dur0 : 0u;
    unit->dur1 = pkt->hasDur1 ? pkt->dur1 : 0u;
    unit->dur2 = pkt->hasDur2 ? pkt->dur2 : 0u;
    unit->dur3 = pkt->hasDur3 ? pkt->dur3 : 0u;
    unit->flags89C |= 0x02u;

    unit->curPos = pkt->pos;
    unit->prevPos = pkt->pos;
    if (pkt->hasDest) {
        unit->destPos = pkt->dest;
        unit->flags89D |= 0x01u;
    } else {
        unit->flags89D &= ~0x01u;
    }

    if (pkt->hasMode0) {
        unit->modeKind = 0;
        unit->modeVals[0] = pkt->mode0A;
        unit->modeVals[1] = pkt->mode0B;
        return;
    }
    if (pkt->hasMode4) {
        unit->modeKind = 4;
        for (int i = 0; i < 6; ++i) {
            unit->modeVals[i] = pkt->mode4[i];
        }
        return;
    }
    if (pkt->hasMode1) {
        unit->modeKind = 1;
        for (int i = 0; i < 6; ++i) {
            unit->modeVals[i] = pkt->mode1[i];
        }
        return;
    }
    if (pkt->hasMode3) {
        unit->modeKind = 3;
        unit->modeVals[0] = pkt->mode3A;
        unit->modeVals[1] = pkt->mode3B;
        sub_1402394C0(&unit->arr0, pkt->arr0Count);
        w98e_memcpy_1404ff230(unit->arr0.data, pkt->arr0Data, pkt->arr0Count * 8u);
        if (pkt->arr1Count != 0) {
            sub_1402394C0(&unit->arr1, pkt->arr1Count);
            w98e_memcpy_1404ff230(unit->arr1.data, pkt->arr1Data, pkt->arr1Count * 8u);
        }
        return;
    }
    unit->flags89C &= ~0x02u;
}
