// 0x1412A7990 (485B) - Unit_InitVisualAttachment  [real=0x1412A8590]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint8_t sub_1413929F0(void* rec, void* outMat, uint8_t* outFlag); // 0x1413929F0
extern void* sub_142363620(void* pool, uint32_t idx, const char* file, int32_t line, uint32_t count); // 0x142363620
extern float sub_1412909A0(void* rec); // 0x1412909A0
extern float sub_14128FE60(void* rec); // 0x14128FE60
extern float sub_14060BB30(void* rec); // 0x14060BB30
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern void* sub_141412500(void* holder); // 0x141412500
extern void sub_141A57F20(void* ref, uint32_t mode, const void* mat); // 0x141A57F20
extern void sub_141416820(void* holder, uint32_t zero); // 0x141416820
extern uint32_t* sub_141407920(uint32_t* outId, uint32_t type); // 0x141407920
extern void sub_141289B80(void* desc, uint32_t z1, uint32_t z2, uint32_t id, uint32_t flag); // 0x141289B80
extern void sub_14129B700(void* target, const void* desc); // 0x14129B700
extern void sub_141289F40(void* desc); // 0x141289F40
extern void sub_1412A7660(); // 0x1412A7660

extern uint8_t g_unitAttachDb_142CD3680[]; // 0x142CD3680
extern uint8_t g_unitAttachPool_142F90AD0[]; // 0x142F90AD0
extern const char g_unitAttachFile_142C29000[]; // 0x142C29000
}

namespace {

struct AttachData {
    uint8_t flags;
    uint8_t pad01[3];
    float   scaleA;
    float   scaleB;
    float   scaleC;
    void*   refA;
    void*   refB;
};

struct OwnerLink {
    uint64_t pad00;
    void*    unitObj;
};

struct AttachNode {
    uint8_t    pad00[8];
    uint32_t   token;
    uint32_t   pad0C;
    uint32_t   pendingId;
    uint8_t    pad14[8];
    uint32_t   recId;
    uint8_t    pad20[8];
    OwnerLink* owner;
    uint8_t    pad30[0x10];
    void*      holder;
    uint32_t   handleId;
    uint32_t   zeroField;
    uint8_t    stateFlags;
    uint8_t    pad51[7];
    AttachData* data;
};

struct SpawnDesc {
    uint8_t  pad00[0x90];
    uint32_t handleId;
    uint8_t  pad94[0x10];
    uint32_t flags;
    uint8_t  padA8[8];
    void*    callback;
    uint32_t token;
    uint32_t padBC[3];
    uint8_t  tail[0x90];
};

} // namespace

// 0x1412A7990 (485B) - Unit_InitVisualAttachment
extern "C" void Unit_InitVisualAttachment(uint8_t* selfPtr) {
    auto* self = reinterpret_cast<AttachNode*>(selfPtr);
    self->stateFlags |= 1u;
    self->zeroField = 0;

    uint32_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_unitAttachDb_142CD3680, self->recId, 0, &found);
    if (!rec) {
        return;
    }

    uint8_t mat[0x80]{};
    uint8_t flag = 0;
    if (!sub_1413929F0(rec, mat, &flag)) {
        return;
    }

    auto* data = reinterpret_cast<AttachData*>(sub_142363620(g_unitAttachPool_142F90AD0, 0, const_cast<char*>(g_unitAttachFile_142C29000), -2, 1));
    self->data = data;
    data->flags = static_cast<uint8_t>((data->flags & ~1u) | (flag & 1u));
    data->scaleA = sub_1412909A0(rec);
    data->scaleB = sub_14128FE60(rec);
    data->scaleC = sub_14060BB30(rec);
    data->refA = w98b_obj_model_141295540(self->owner->unitObj);
    data->refB = sub_141412500(self->holder);

    sub_141A57F20(data->refA, 5u, mat);
    sub_141A57F20(data->refB, 5u, mat);
    sub_141416820(self->holder, 0);

    uint32_t pending = self->pendingId;
    if (pending != 0) {
        uint32_t handle = 0;
        self->handleId = *sub_141407920(&handle, 8u);
        void* unitObj = self->owner->unitObj;
        SpawnDesc desc{};
        sub_141289B80(&desc, 0, 0, pending, 1u);
        desc.flags |= 0x20000u;
        desc.handleId = self->handleId;
        desc.callback = reinterpret_cast<void*>(&sub_1412A7660);
        desc.token = self->token;
        sub_14129B700(unitObj, &desc);
        sub_141289F40(&desc);
    }
}
