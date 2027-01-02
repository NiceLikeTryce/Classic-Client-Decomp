#include "wow/animation.h"

#include <cstdint>

namespace wow {
namespace animation {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct AnimSubRig {
    u8 pad00[0x06];
    u16 rigType; // +0x06
};

struct AnimAttachment {
    u8 pad00[0x28];
    void* buffer; // +0x28
    u8 pad30[0x08];
    i64 capAndFlag; // +0x38
};

struct AnimSceneModel {
    u8 pad00[0x1b8];
    AnimSubRig* subRig; // +0x1b8
    u8 pad1c0[0x48];
    void* secondaryModel; // +0x208
};

struct AnimController {
    u8 pad00[0x08];
    AnimSceneModel* model; // +0x08
    u8 pad10[0xa0];
    double currentTime; // +0xb0
    u32 currentSeq; // +0xb8
    u8 padbc[0xbc];
    i64 remainingDuration; // +0x178
    u8 pad180[0x08];
    double lastTime; // +0x188
    u32 lastSeq; // +0x190
    u8 pad194[0x0c];
    AnimAttachment* attachment; // +0x1a0
    u8 pad1a8[0x04];
    u32 mountItemId; // +0x1ac
    u8 pad1b0[0x08];
    u32 effectId; // +0x1b8
};

extern "C" {
void anim_reset_state(AnimController* ctrl, void* scene); // 0x141412d40
void* anim_find_mount_rec(u32 itemId); // 0x140709680
u8* anim_find_effect_rec(u32 effectId); // 0x140709910
void anim_model_detach(AnimSceneModel* model); // 0x1413ea0d0
void anim_attach_cleanup_slot(AnimController* ctrl, u32 slot, void* scene); // 0x14141bd80
void anim_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void anim_pool_release(void* pool, void* obj, i32 a, i32 b); // 0x142362b20
u8 anim_effect_get_flags(const u8* meta); // 0x1402481f0
void anim_scene_detach_mount(void* scene, u32 itemId, void* mountRec, i32 flag); // 0x1405d0fd0
void anim_secondary_reset(void* secondary, i32 a, i32 b); // 0x1405e6570
void anim_model_apply_subrig(AnimSceneModel* model, u8* effectRec, AnimSubRig* subRig,
                             i32 isType3); // 0x1413f5600
u16 anim_mount_get_sound_id(const void* mountRec); // 0x1413fcf00
void anim_subrig_set_sound(AnimSubRig* subRig, i32 count, const u32* ids); // 0x14131c240
void anim_model_finalize(AnimSceneModel* model, u8 expired); // 0x1413f6070
extern const char g_animCleanupFile[]; // 0x142becce0
extern u8 g_animAttachmentPool[]; // 0x142fa5f48
}

} // namespace

// 0x141412F10 (434B)
extern "C" void anim_controller_teardown(AnimController* ctrl, void* scene) {
    anim_reset_state(ctrl, scene);
    ctrl->lastTime = ctrl->currentTime;
    ctrl->lastSeq = ctrl->currentSeq;

    void* mountRec = anim_find_mount_rec(ctrl->mountItemId);
    u8* effectRec = anim_find_effect_rec(ctrl->effectId);
    AnimSceneModel* model = ctrl->model;

    if (model->secondaryModel == nullptr) {
        anim_model_detach(model);
        AnimAttachment* att = ctrl->attachment;
        if (att != nullptr) {
            if (model->secondaryModel != nullptr) {
                for (u32 slot = 0; slot < 0xc; ++slot) {
                    anim_attach_cleanup_slot(ctrl, slot, scene);
                }
                att = ctrl->attachment;
            }
            if (att->capAndFlag >= 0) {
                anim_mem_free(att->buffer, g_animCleanupFile, -6, 0);
                att->buffer = nullptr;
            }
            anim_pool_release(g_animAttachmentPool, att, 0, 0);
            ctrl->attachment = nullptr;
        }

        if (mountRec != nullptr && effectRec != nullptr &&
            (anim_effect_get_flags(effectRec + 0x18) & 4u) == 0) {
            anim_scene_detach_mount(scene, ctrl->mountItemId, mountRec, 0);
        }
        if (model->secondaryModel != nullptr) {
            anim_secondary_reset(model->secondaryModel, 0, 0);
        }
    }

    AnimSubRig* subRig = model->subRig;
    if (subRig != nullptr) {
        const i32 isType3 = (subRig->rigType == 3) ? 1 : 0;
        anim_model_apply_subrig(model, effectRec, subRig, isType3);
        if (mountRec != nullptr && anim_mount_get_sound_id(mountRec) != 0) {
            u32 soundId = anim_mount_get_sound_id(mountRec);
            anim_subrig_set_sound(subRig, 1, &soundId);
        } else {
            anim_subrig_set_sound(subRig, 0, nullptr);
        }
    }

    anim_model_finalize(model, ctrl->remainingDuration <= 0 ? 1 : 0);
}

} // namespace animation
} // namespace wow
