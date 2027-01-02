#include "wow/combat.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_1403E2150(const void* desc); // 0x1403e2150
extern bool sub_1403E2DB0(void* handle); // 0x1403e2db0
extern void sub_14112B340(); // 0x14112b340

extern void* g_combatStreamMgr_142CB24C8; // 0x142cb24c8
extern uint8_t g_combatIdentityMat_142BA5E50[0x40]; // 0x142ba5e50
}

namespace {

struct StreamHandle {
    uint8_t pad00[6];
    uint8_t stateA;       // 0x06
    uint8_t stateB;       // 0x07
};

struct StreamInfo {
    uint8_t pad00[0x08];
    uint32_t itemCount;   // 0x08
    uint8_t pad0C[0x24];
    StreamHandle* handle; // 0x30
};

struct StreamOwner {
    void** vtable;
    uint8_t pad08[0x5C8];
    StreamInfo* info;     // 0x5D0
};

struct BoneLookupHdr {
    uint16_t count;
    uint16_t hi;
    uint32_t lo;

    inline const uint16_t* indices() const noexcept {
        return reinterpret_cast<const uint16_t*>((static_cast<uint64_t>(hi) << 32) | lo);
    }
};

struct BoneSlotMat {
    uint8_t pad00[0x50];
    const uint8_t* mat;   // 0x50
    uint8_t pad58[0x38];
};
static_assert(sizeof(BoneSlotMat) == 0x90, "BoneSlotMat size");

struct BoneModelData {
    uint8_t pad00[0x08];
    BoneLookupHdr* lookup; // 0x08
    uint8_t pad10[0x20];
    BoneSlotMat* bones;   // 0x30
};

struct BoneModelObj {
    void** vtable;
    uint8_t flags;        // 0x08
    uint8_t pad09[0x5F7];
    BoneModelData* data;  // 0x600
};

} // namespace

// 0x1411359c0 (186B) - combat_ensure_async_stream_loaded
extern "C" bool sub_1411359C0(StreamOwner* self) {
    StreamInfo* info = self->info;
    if (info->handle == nullptr) {
        struct StreamDesc {
            uint16_t kind;
            uint16_t pad[3];
            uint64_t size;
            uint8_t flags;
            uint8_t pad2[3];
            uint32_t zero;
            void* stream;
        };
        StreamDesc desc = {};
        desc.kind = 1u;
        desc.size = static_cast<uint64_t>(info->itemCount) * 2u;
        desc.flags = 1u;
        desc.zero = 0u;
        using GetStreamFn = void* (*)(void*);
        desc.stream = reinterpret_cast<GetStreamFn>(self->vtable[0x190 / 8])(self);
        info->handle = static_cast<StreamHandle*>(sub_1403E2150(&desc));
        info = self->info;
    }
    StreamHandle* handle = info->handle;
    if (sub_1403E2DB0(handle) && (handle->stateA == 0u || handle->stateB == 0u)) {
        using SubmitFn = void (*)(void*, void*, uint32_t, void*, void*);
        auto** mgrVtbl = *reinterpret_cast<void***>(g_combatStreamMgr_142CB24C8);
        void* ctx = self;
        reinterpret_cast<SubmitFn>(mgrVtbl[0])(
            g_combatStreamMgr_142CB24C8,
            handle,
            0u,
            reinterpret_cast<void*>(&sub_14112B340),
            &ctx);
    }
    return true;
}

// 0x1411394c0 (172B) - combat_get_bone_matrix_or_identity
extern "C" void* sub_1411394C0(BoneModelObj* model, void* outMat, uint32_t boneKey) {
    if ((model->flags & 1u) == 0u) {
        using EnsureFn = void (*)(void*, uint32_t);
        reinterpret_cast<EnsureFn>(model->vtable[1])(model, 0u);
    }
    BoneModelData* data = model->data;
    uint16_t idx = 0;
    if (boneKey != 0xffffffffu) {
        const BoneLookupHdr* hdr = data->lookup;
        idx = (boneKey >= hdr->count) ? 0xffffu : hdr->indices()[boneKey];
    }
    const uint8_t* mat = data->bones[idx].mat;
    memcpy(outMat, (mat != nullptr) ? mat : g_combatIdentityMat_142BA5E50, 0x40u);
    return outMat;
}
