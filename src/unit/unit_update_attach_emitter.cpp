// 0x14141BA10 (565B) - Unit_UpdateAttachEmitter  [real=0x14141C610]
#include "wow/unit.h"
#include <cstdint>
#include <malloc.h>

extern "C" {
extern void sub_14140FCE0(void* self, uint32_t state, void* buf); // 0x14140FCE0
extern uint8_t w97x_obj_is_culled_141296d90(void* obj); // 0x141297990
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern bool sub_141A574E0(void* ref); // 0x141A574E0
extern void sub_141295110(void* obj); // 0x141295110
extern void sub_141295150(void* obj, uint32_t zero); // 0x141295150
extern void sub_1412A1C20(void* obj); // 0x1412A1C20
extern void sub_14129FA20(uint8_t*, const float*); // 0x14129FA20
extern void sub_1413F5800(void* obj); // 0x1413F5800
extern void sub_1413F6460(void* obj); // 0x1413F6460
extern void sub_1412A00E0(void* obj); // 0x1412A00E0
extern void sub_14129FFA0(void* obj); // 0x14129FFA0
extern void sub_1413F6B00(void* obj, const uint32_t* animId); // 0x1413F6B00
extern void sub_1413F6860(void* obj, const uint32_t* animId); // 0x1413F6860
extern void sub_1413F6670(void* obj, const uint32_t* animId); // 0x1413F6670
extern void sub_141412960(void*, void*); // 0x141412960
extern void sub_1413FD4E0(void* obj, const float* pos); // 0x1413FD4E0

extern uint8_t* g_unitFrameTime_1432545E0; // 0x1432545E0
extern float g_unitAnimBlend_1425E5448; // 0x1425E5448
}

namespace {

struct EmitItem {
    uint64_t lo;
    uint64_t hi;
};

struct ObjVtbl {
    void* pad00[10];
    void (*setAnim)(void* obj, const uint32_t* animId, float blend);
    void* pad58[16];
    void (*applyD8)(void* obj, const uint32_t* animId);
    void (*applyE0)(void* obj, const uint32_t* animId);
};

struct AttachState {
    uint8_t  pad00[0x8];
    void*    modelObj;
    uint8_t  pad10[0x58];
    uint64_t attachGuidHi;
    uint8_t  pad70[0x30];
    float    basePos[3];
    uint8_t  padAC[0x8C];
    void*    parentLink;
    uint8_t  pad140[0x58];
    uint8_t  animCtx[0x60];
    uint32_t emitState;
    uint32_t pad1FC;
    float    timer;
    uint32_t pad204;
    uint32_t itemCount;
    uint32_t pad20C;
    EmitItem* items;
};

struct MatrixOut {
    uint8_t pad00[0x30];
    float   translation[3];
};

} // namespace

// 0x14141BA10 (565B) - Unit_UpdateAttachEmitter
extern "C" void Unit_UpdateAttachEmitter(uint8_t* selfPtr, const uint32_t* animArg) {
    auto* self = reinterpret_cast<AttachState*>(selfPtr);
    if (!self->emitState) {
        return;
    }

    float dt = *reinterpret_cast<const float*>(g_unitFrameTime_1432545E0 + 0x488);
    self->timer -= dt;
    if (self->timer >= 0.0f) {
        return;
    }

    uint32_t count = self->itemCount;
    auto* copyBuf = static_cast<EmitItem*>(_alloca(static_cast<size_t>(count) * sizeof(EmitItem)));
    for (uint32_t i = 0; i < count; ++i) {
        copyBuf[i] = self->items[i];
    }

    struct PacketHeader {
        uint32_t  count;
        uint32_t  pad04;
        EmitItem* items;
    } hdr{ count, 0, copyBuf };
    sub_14140FCE0(self, self->emitState, &hdr);

    uint32_t animId = *animArg;
    if (!w97x_obj_is_culled_141296d90(self->modelObj)) {
        void* ref = w98b_obj_model_141295540(self->modelObj);
        if (ref && sub_141A574E0(ref)) {
            sub_141295110(self->modelObj);
        }
        auto* vtbl = *reinterpret_cast<ObjVtbl* const*>(self->modelObj);
        vtbl->setAnim(self->modelObj, &animId, g_unitAnimBlend_1425E5448);
        sub_141295150(self->modelObj, 0);
        sub_1412A1C20(self->modelObj);
    }

    void* obj = self->modelObj;
    if (w97x_obj_is_culled_141296d90(obj)) {
        return;
    }

    uint32_t id = *animArg;
    sub_14129FA20(self->animCtx, reinterpret_cast<const float*>(&id));
    sub_1413F5800(obj);
    sub_1413F6460(obj);
    sub_1412A00E0(obj);
    auto* vtbl = *reinterpret_cast<ObjVtbl* const*>(obj);
    id = *animArg;
    vtbl->applyE0(obj, &id);
    id = *animArg;
    vtbl->applyD8(obj, &id);
    sub_14129FFA0(obj);
    id = *animArg;
    sub_1413F6B00(obj, &id);
    id = *animArg;
    sub_1413F6860(obj, &id);
    id = *animArg;
    sub_1413F6670(obj, &id);

    float pos[3];
    if (self->parentLink) {
        MatrixOut mat{};
        sub_141412960(self, &mat);
        pos[0] = mat.translation[0];
        pos[1] = mat.translation[1];
        pos[2] = mat.translation[2];
    } else if (((self->attachGuidHi >> 58) & 0xFF) == 0) {
        pos[0] = self->basePos[0];
        pos[1] = self->basePos[1];
        pos[2] = self->basePos[2];
    } else {
        return;
    }
    sub_1413FD4E0(obj, pos);
}
