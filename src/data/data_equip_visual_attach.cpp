#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct VisualAttachData {
    u8 flag; // +0x00
    u8 pad01[0x03];
    float scaleA; // +0x04
    float scaleB; // +0x08
    float scaleC; // +0x0c
    void* modelA; // +0x10
    void* modelB; // +0x18
};

struct EquipVisualOwner {
    u8 pad0[0x08];
    u32 extraId; // +0x08
    u8 pad0c[0x04];
    u32 effectId; // +0x10
    u8 pad14[0x08];
    u32 db2Key; // +0x1c
    u8 pad20[0x08];
    struct OwnerRef {
        u8 pad0[0x08];
        void* unitObj; // +0x08
    }* ownerRef; // +0x28
    u8 pad30[0x10];
    void* modelObj; // +0x40
    u32 resolvedEffectId; // +0x48
    u32 stateFlag; // +0x4c
    u8 dirtyBits; // +0x50
    u8 pad51[0x07];
    VisualAttachData* attach; // +0x58
};

struct SpawnEffectDesc {
    u8 pad0[0x90];
    u32 effectId; // +0x90
    u8 pad94[0x10];
    u32 flags; // +0xa4
    u8 padA8[0x08];
    void* callback; // +0xb0
    u32 extraId; // +0xb8
    u8 padBC[0x84];
};

extern "C" {
void* data_db2_get_visual_rec(void* table, u32 key, i32 flag, void* outHandle); // 0x1408638b0
bool data_visual_resolve_attach(void* rec, void* outBuf, u8* outFlag); // 0x141391df0
VisualAttachData* data_alloc_visual_data(void* pool, i32 zero, const char* file,
                                         i32 line, i32 flag); // 0x142362a20
float data_visual_get_scale_a(void* rec); // 0x14128fda0
float data_visual_get_scale_b(void* rec); // 0x14128f260
float data_visual_get_scale_c(void* rec); // 0x14060af30
void* data_unit_get_model(void* unitObj); // 0x141295540
void* data_model_get_sub(void* modelObj); // 0x141411900
void data_model_apply_attach(void* model, i32 slot, const void* attachBuf); // 0x141a57320
void data_model_refresh(void* modelObj, i32 zero); // 0x141415c20
u32* data_effect_resolve_id(u8* outBuf, u32 kind); // 0x141406d20
void data_spawn_desc_init(SpawnEffectDesc* desc, i32 a, i32 b, u32 effectId, i32 one); // 0x141288f80
void data_unit_spawn_effect(void* unitObj, const SpawnEffectDesc* desc); // 0x14129ab00
void data_spawn_desc_dtor(SpawnEffectDesc* desc); // 0x141289340
extern u8 g_visualDb2Table[]; // 0x142cd2a80
extern u8 g_visualPool[]; // 0x142f8ff28
extern const char g_visualAllocFile[]; // 0x142c28438
extern u8 g_effectDoneCallback[]; // 0x1412a6bf0
}

} // namespace

// 0x1412A7990 (485B)
extern "C" void data_equip_visual_attach(EquipVisualOwner* owner) {
    owner->dirtyBits |= 1u;
    owner->stateFlag = 0;

    u32 tmpHandle = 0;
    void* rec = data_db2_get_visual_rec(g_visualDb2Table, owner->db2Key, 0, &tmpHandle);
    if (rec != nullptr) {
        u8 attachBuf[0x80]{};
        u8 flagOut = 0;
        if (data_visual_resolve_attach(rec, attachBuf, &flagOut)) {
            VisualAttachData* data = data_alloc_visual_data(
                g_visualPool, 0, g_visualAllocFile, -2, 1);
            owner->attach = data;
            data->flag = static_cast<u8>((data->flag & ~1u) | (flagOut & 1u));
            data->scaleA = data_visual_get_scale_a(rec);
            data->scaleB = data_visual_get_scale_b(rec);
            data->scaleC = data_visual_get_scale_c(rec);
            data->modelA = data_unit_get_model(owner->ownerRef->unitObj);
            data->modelB = data_model_get_sub(owner->modelObj);
            data_model_apply_attach(data->modelA, 5, attachBuf);
            data_model_apply_attach(data->modelB, 5, attachBuf);
            data_model_refresh(owner->modelObj, 0);
        }
    }

    if (owner->effectId != 0) {
        u8 idBuf[0x10]{};
        owner->resolvedEffectId = *data_effect_resolve_id(idBuf, 8);
        void* unitObj = owner->ownerRef->unitObj;
        SpawnEffectDesc desc{};
        data_spawn_desc_init(&desc, 0, 0, owner->effectId, 1);
        desc.flags |= 0x20000u;
        desc.effectId = owner->resolvedEffectId;
        desc.callback = g_effectDoneCallback;
        desc.extraId = owner->extraId;
        data_unit_spawn_effect(unitObj, &desc);
        data_spawn_desc_dtor(&desc);
    }
}

} // namespace data
} // namespace wow
