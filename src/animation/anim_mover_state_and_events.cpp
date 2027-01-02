#include "wow/animation.h"

#include <cmath>
#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct MovVec3 {
    float x;
    float y;
    float z;
};

struct MovTransportGuid {
    u64 lo;
    u64 hi;
};

struct MovSnapshot {
    u8 pad0[0x18];
    MovVec3 pos;
    u8 pad24[0x0C];
    u8 splineBuf[0x10];
    u32 flagsA;
    u32 flagsB;
    u32 speedBits;
    u8 pad4C[2];
    u8 stateByte;
    u8 pad4F[1];
    u32 fallTime;
    float pitchX;
    float pitchY;
    u32 extraA;
    u32 extraB;
    u8 pad64[0x0C];
    MovVec3 jumpDir;
    u32 pad7C;
    u32 splineFlag;
};

struct MovDeltaRef {
    u8 pad0[0x1C];
    u32 flagsA;
    u32 flagsB;
};

struct MovExtState {
    u8 pad0[4];
    u32 splineFlag;
    u8 pad8[0x10];
    MovVec3 jumpDir;
};

struct MovCallbackSlot {
    u64 word0;
};

struct MovCallbackMeta {
    u64 size;
    u64 align;
    u8 moveable;
};

struct MovEntity {
    void* vtable;
    u32 flags;
    u8 flagByteC;
    u8 padD[3];
    MovEntity* parent;
    u8* worldPtr;
    MovVec3 pos;
    u8 pad2C[4];
    float facing;
    float pitch;
    MovTransportGuid* transportGuid;
    MovEntity* childHead;
    u8 pad48[8];
    MovEntity* nextSibling;
    u32 flagsA;
    u32 flagsB;
    u32 speedBits;
    MovVec3 baseOffset;
    u8 pad70[4];
    u32 entryId;
    u32 timeAccum;
    MovVec3 jumpVel;
    u8 pad88[0x10];
    u32 fallTime;
    float heightVal;
    u8 padA0[4];
    u32 extraA;
    u8 padA8[0x28];
    u32 extraB;
    u8 padD4[4];
    u64 transportObj;
    u8 padE0[8];
    MovExtState* extState;
    u8 padF0[8];
    u8 stateByte;
    u8 padF9[7];
    MovVec3 orientDir;
    u8 pad10C[0x9C];
    MovCallbackSlot cbA;
    u8 pad1B0[0x40];
    u8 inlineXform[0x08];
    MovCallbackSlot cbB;
    u8 pad200[0x110];
    u8* cachedXform;
    u8 pad318[0x88];
    i32 dirtySlot;
};

extern "C" {
bool mov_spline_apply(MovEntity* ent, u8* splineBuf, u32 stateByte, u32 zero);
void mov_set_position(MovEntity* ent, const MovVec3* pos);
float mov_calc_height(MovEntity* ent);
bool mov_has_ext_state(MovEntity* ent);
bool mov_needs_orient_refresh(MovEntity* ent);
void mov_apply_orient_a(MovEntity* ent);
void mov_apply_orient_b(MovEntity* ent);
void mov_refresh_xform(MovEntity* ent, u32 a, u32 b);
void mov_refresh_bounds(MovEntity* ent, u32 a, u32 b);
void* mov_register_dirty(void* slot);
void mov_build_orient(void* outBuf, MovEntity* ent);
void mov_send_orient(MovEntity* ent, u32 timeMs, u32 zero, const void* orientBuf);
bool mov_has_flag(MovEntity* ent, u32 flag);
void mov_sync_transport_delta(MovEntity* ent, const MovVec3* newPos, const MovVec3* oldPos);
void mov_clear_vec(MovEntity* ent, MovVec3* v);
void mov_send_move_event(MovEntity* ent, u32 op, u32 timeMs, const MovVec3* delta);
bool mov_blend_check(MovEntity* ent, u32 op, const void* arg, u32* outElapsed, u8 zeroA, u8 zeroB);
bool mov_is_grounded(MovEntity* ent);
bool mov_is_swimming(MovEntity* ent);
void mov_apply_stop_flag(MovEntity* ent, u8 one);
void mov_update_state(MovEntity* ent);
void mov_fallback_event(
    MovEntity* ent, u32 timeMs, u32 p2, u32 zero, u32 p4,
    u64 p5, u64 p6, u64 p7, u32 p8, u8 p9, float p10, u32 p11, const void* arg);
void* mov_tagged_alloc(u64 size, u32 tag, const char* file, u32 fileHash, u32 line);
void mov_mem_free(void* ptr, const char* file, i32 line, u32 flags);
void mov_cb_cleanup(MovCallbackSlot* slot);
extern MovTransportGuid g_mov_empty_transport;
}

static inline float mov_sqrt(float v) {
    return std::sqrt(v);
}

// 0x14119DBE0 (real 0x14119E7E0, 376B)
bool mov_apply_snapshot(MovEntity* ent, MovSnapshot* snap, const MovDeltaRef* ref) {
    if (!mov_spline_apply(ent, snap->splineBuf, snap->stateByte, 0)) {
        return false;
    }

    ent->flagsA ^= (ent->flagsA ^ snap->flagsA) & 0x3FFFFFFFu;
    ent->flagsB ^= (ent->flagsB ^ snap->flagsB) & 0x7FFFu;
    ent->speedBits = snap->speedBits;
    ent->stateByte = snap->stateByte;
    mov_set_position(ent, &snap->pos);
    ent->facing = snap->pos.z;
    ent->pitch = snap->pos.y;

    if (((ent->flagsA >> 11) & 1u) != 0) {
        ent->fallTime = snap->fallTime;
        ent->jumpVel.y = snap->pitchX;
        ent->jumpVel.z = snap->pitchY;
        ent->extraA = snap->extraA;
        ent->extraB = snap->extraB;
        ent->heightVal = mov_calc_height(ent);
    }

    if (mov_has_ext_state(ent)) {
        ent->extState->jumpDir = snap->jumpDir;
        ent->extState->splineFlag = snap->splineFlag;
    }

    bool changed = (((ref->flagsA ^ ent->flagsA) & 0x00080400u) != 0) ||
                   ((((ref->flagsB ^ ent->flagsB) >> 11) & 1u) != 0);
    if (changed) {
        if (mov_needs_orient_refresh(ent)) {
            mov_apply_orient_a(ent);
        } else {
            mov_apply_orient_b(ent);
        }
    }

    mov_refresh_xform(ent, 0, 0);
    mov_refresh_bounds(ent, 0, 0);
    return true;
}

// 0x14116B950 (real 0x14116C550, 355B)
void mov_update_hierarchy_visibility(MovEntity* ent, i32 slotIdx, u32 forceUpdate) {
    u32 flags = ent->flags;
    if ((flags & 1u) != 0 && ((flags >> 23) & 1u) == 0 &&
        ((flags & 8u) != 0 || ((flags >> 21) & 1u) == 0)) {
        MovEntity* parent = ent->parent;
        if (parent != nullptr) {
            flags ^= (flags ^ parent->flags) & 4u;
            ent->flags = flags;
            if ((parent->flagByteC & 1u) == 0) {
                ent->cachedXform = (parent->cachedXform != nullptr) ? parent->cachedXform : ent->inlineXform;
            } else {
                ent->cachedXform = ent->inlineXform;
            }
        } else {
            ent->cachedXform = ent->inlineXform;
        }
    }

    if ((flags & 8u) != 0 && ent->worldPtr != nullptr && ent->worldPtr[0xDAB0] != 0) {
        ent->dirtySlot = slotIdx;
        u8* dirty = static_cast<u8*>(mov_register_dirty(ent->worldPtr + (slotIdx * 3 + 0x61) * 8));
        *reinterpret_cast<MovEntity**>(dirty) = ent;
        using GetPosFn = MovVec3* (*)(MovEntity*, MovVec3*);
        auto** vtbl = *reinterpret_cast<void***>(ent->vtable);
        MovVec3 tmp{};
        MovVec3* pos = reinterpret_cast<GetPosFn>(vtbl[2])(ent, &tmp);
        *reinterpret_cast<MovVec3*>(dirty + 8) = *pos;
    }

    u32 propagate = forceUpdate | ((ent->flagByteC >> 1) & 1u);
    for (MovEntity* child = ent->childHead; child != nullptr; child = child->nextSibling) {
        bool shouldUpdate = false;
        if (child->entryId != 0xFFFF) {
            using CheckFn = bool (*)(MovEntity*, u32);
            auto** vtbl = *reinterpret_cast<void***>(child->vtable);
            shouldUpdate = reinterpret_cast<CheckFn>(vtbl[0x28])(child, child->entryId);
        } else {
            shouldUpdate = (child->flags & 0x01000000u) != 0;
        }
        if (shouldUpdate) {
            using VisFn = void (*)(MovEntity*, i32, u32);
            auto** vtbl = *reinterpret_cast<void***>(child->vtable);
            reinterpret_cast<VisFn>(vtbl[0x23])(child, slotIdx, propagate);
        }
    }

    if (propagate != 0) {
        using PostFn = void (*)(MovEntity*);
        auto** vtbl = *reinterpret_cast<void***>(ent->vtable);
        reinterpret_cast<PostFn>(vtbl[0x24])(ent);
    }
}

// 0x1411B5280 (real 0x1411B5E80, 349B)
void mov_orient_toward(MovEntity* ent, const MovVec3* target, u32 baseTime, u32 deltaTime) {
    float dx = target->x - ent->pos.x;
    float dy = target->y - ent->pos.y;
    float dz = target->z - ent->pos.z;
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq > 0.0001f) {
        float invLen = 1.0f / mov_sqrt(lenSq);
        dx *= invLen;
        dy *= invLen;
        dz *= invLen;
    }

    float rx = -dx;
    float ry = dy;
    float horizSq = rx * rx + ry * ry;
    if (horizSq > 0.0001f) {
        float invH = 1.0f / mov_sqrt(horizSq);
        rx *= invH;
        ry *= invH;
    }

    ent->orientDir.x = dz * rx;
    ent->orientDir.y = -(dz * ry);
    ent->orientDir.z = dy * ry - dx * rx;

    mov_set_position(ent, &ent->pos);
    u8 orientBuf[0x70]{};
    mov_build_orient(orientBuf, ent);
    mov_send_orient(ent, baseTime + deltaTime, 0, orientBuf);
}

// 0x1411A8090 (real 0x1411A8C90, 341B)
u32 mov_apply_transport_delta(MovEntity* ent, u32 op, u32 timeMs, const MovVec3* pos) {
    float offX = ent->pos.x - ent->baseOffset.x;
    float offY = ent->pos.y - ent->baseOffset.y;
    float offZ = ent->pos.z - ent->baseOffset.z;

    bool onTransport = (ent->transportGuid->lo != g_mov_empty_transport.lo) ||
                       (ent->transportGuid->hi != g_mov_empty_transport.hi);
    if (onTransport && ent->transportObj != 0 && !mov_has_flag(ent, 0x02000000u)) {
        MovVec3 worldPos{};
        worldPos.x = pos->x + ent->baseOffset.x;
        worldPos.y = pos->y + ent->baseOffset.y;
        worldPos.z = pos->z + ent->baseOffset.z;
        mov_set_position(ent, &worldPos);
        ent->timeAccum += timeMs;
        mov_sync_transport_delta(ent, &worldPos, &ent->pos);
        mov_clear_vec(ent, &worldPos);
        return timeMs;
    }

    MovVec3 delta{};
    delta.x = pos->x - offX;
    delta.y = pos->y - offY;
    delta.z = pos->z - offZ;
    mov_send_move_event(ent, op, timeMs, &delta);
    return timeMs;
}

// 0x1411ABB70 (real 0x1411AC770, 316B)
bool mov_try_start_blend(MovEntity* ent, u32 op, const void* arg, u32 p3) {
    u8 orientBuf[0x70]{};
    mov_build_orient(orientBuf, ent);
    u32 elapsed = 0;
    if (mov_blend_check(ent, op, arg, &elapsed, 0, 0)) {
        if ((ent->flagsA & 0x006008FFu) == 0 && !mov_is_grounded(ent) && !mov_is_swimming(ent)) {
            mov_apply_stop_flag(ent, 1);
        } else {
            mov_update_state(ent);
        }
        void* cbObj = ((ent->cbA.word0 & 1u) != 0) ? reinterpret_cast<void*>(ent->cbA.word0 & ~1ull) : &ent->cbA;
        using FireFn = void (*)(void*, u32*, u8*);
        auto** vtbl = *reinterpret_cast<void***>(cbObj);
        u32 opCopy = op;
        reinterpret_cast<FireFn>(vtbl[1])(cbObj, &opCopy, orientBuf);
        return true;
    }

    mov_fallback_event(ent, elapsed + op, p3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0, arg);
    return false;
}

// 0x1411A8CA0 (real 0x1411A98A0, 305B)
void mov_replace_callback(MovEntity* ent, MovCallbackSlot* src) {
    MovCallbackSlot* dst = &ent->cbB;
    void* oldObj = ((dst->word0 & 1u) != 0) ? reinterpret_cast<void*>(dst->word0 & ~1ull) : dst;
    if (oldObj != nullptr) {
        using DtorFn = void (*)(void*, u32);
        auto** vtbl = *reinterpret_cast<void***>(oldObj);
        reinterpret_cast<DtorFn>(vtbl[0])(oldObj, 0);
        if ((dst->word0 & 1u) != 0) {
            mov_mem_free(oldObj, nullptr, -6, 0);
        }
        dst->word0 = 1;
    }

    void* newObj = ((src->word0 & 1u) != 0) ? reinterpret_cast<void*>(src->word0 & ~1ull) : src;
    if (newObj == nullptr) {
        return;
    }

    using QueryFn = void (*)(void*, MovCallbackMeta*);
    using MoveFn = void (*)(void*, void*);
    auto** vtbl = *reinterpret_cast<void***>(newObj);
    MovCallbackMeta meta{};
    reinterpret_cast<QueryFn>(vtbl[2])(newObj, &meta);
    if (meta.moveable != 0) {
        bool fits = (meta.size <= 0x28 && meta.align <= 8);
        if (!fits || (src->word0 & 1u) == 0) {
            void* target = dst;
            if (!fits) {
                target = mov_tagged_alloc(meta.size, 0x0B, "", 0, 0xFFFFFFFAu);
                if (target != dst) {
                    dst->word0 = reinterpret_cast<u64>(target) | 1ull;
                }
            }
            reinterpret_cast<MoveFn>(vtbl[3])(newObj, target);
            mov_cb_cleanup(src);
            return;
        }
    }

    u64 ptrVal = ((src->word0 & 1u) != 0) ? (src->word0 & ~1ull) : reinterpret_cast<u64>(src);
    dst->word0 = ptrVal | 1ull;
    src->word0 = 1;
}

} // namespace
