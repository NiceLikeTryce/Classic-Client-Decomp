#include "wow/render.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct DxResult {
    u32 code;
    const char* text;
};

struct Dx12PtrVec {
    void** data;
    u64 count;
    u64 cap;
};

struct Dx12BatchObj {
    u8 kind;            // +0x00 (init 4)
    u8 pad01[0x07];
    Dx12PtrVec vecs[2]; // +0x08 (0x18 each)
    u64 extra38;
    u64 extra40;
    u64 extra48;
};

struct Dx12BatchAllocVtbl {
    void* pad00[2];
    void* (*Alloc)(void* self, u64 size, u32 align);
};

struct Dx12BatchDevVtbl {
    void* pad00[24];
    std::int32_t (*UpdateSlot)(void* self, const u32* slotKey, void** slotPtr); // +0xC0
    void* padC8[14];
    void (*OnDeviceRemoved)(void* self); // +0x138
};

struct Dx12BatchDev {
    u8 pad00[0x10];
    Dx12BatchAllocVtbl** alloc; // +0x10
    u8 pad18[0x40];
    Dx12BatchDevVtbl** vtblObj; // +0x58
};

struct Dx12BatchReq {
    u8 status;       // +0x00
    u8 pad01[0x03];
    u32 count;       // +0x04
};

extern const u32 g_dx12_slot_tags_1426bee18[2];
extern const char g_dx12_batch_free_tag_142bec3f8[];
extern const char g_dx12_batch_err_fn_1426c0608[];
extern const char g_dx12_batch_err_src_1426c0618[];
extern const char g_dx12_batch_err_msg_1426c0630[];

extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void** dx12_ptr_vec_alloc_14049a580(Dx12PtrVec* vec, u64 needed); // 0x14049A580
extern "C" void dx_hr_to_error_1404ca6f0(DxResult* out, std::uint32_t code); // 0x1404CB2F0
extern "C" void w44b_Dx11SetError(void* dev, void* outRes, i32 sev, const char* fn, u16 code, const char* msg, char extra); // 0x140475510
extern "C" void dx12_batch_destroy_1404879c0(Dx12BatchDev* dev, Dx12BatchObj* obj); // 0x1404879C0

// 0x140482F55 (668B) - Dx12CreateAndBindBatch
Dx12BatchObj* Dx12CreateAndBindBatch(Dx12BatchDev* dev, Dx12BatchObj** outObj, const Dx12BatchReq* req) {
    auto* obj = static_cast<Dx12BatchObj*>((*dev->alloc)->Alloc(dev->alloc, sizeof(Dx12BatchObj), 8u));
    if (obj) {
        obj->kind = 4;
        obj->vecs[0] = {};
        obj->vecs[1] = {};
        obj->extra38 = 0;
        obj->extra40 = 0;
        obj->extra48 = 0;
    }

    for (u32 v = 0; v < 2u; ++v) {
        Dx12PtrVec* vec = &obj->vecs[v];
        const u64 want = req->count;
        if (want < vec->count) {
            vec->count = want;
        } else if (want > vec->count) {
            const u64 cap = vec->cap & 0x7FFFFFFFFFFFFFFFULL;
            if (want > cap) {
                void** next = dx12_ptr_vec_alloc_14049a580(vec, want);
                for (u64 i = 0; i < vec->count; ++i) {
                    next[i] = vec->data[i];
                }
                if (static_cast<std::int64_t>(vec->cap) >= 0) {
                    w57a_SMemFree(vec->data, g_dx12_batch_free_tag_142bec3f8, -6);
                }
                vec->data = next;
                vec->cap &= 0x7FFFFFFFFFFFFFFFULL;
            }
            for (u64 i = vec->count; i < want; ++i) {
                vec->data[i] = nullptr;
            }
            vec->count = want;
        }

        const u32 slotKey[2] = { g_dx12_slot_tags_1426bee18[v], 0u };
        for (u64 i = 0; i < vec->count; ++i) {
            const std::int32_t hr = (*dev->vtblObj)->UpdateSlot(dev->vtblObj, slotKey, &vec->data[i]);
            if (hr < 0) {
                if (static_cast<u32>(hr) == 0x887A0005u) {
                    (*dev->vtblObj)->OnDeviceRemoved(dev->vtblObj);
                }
                DxResult res = {};
                dx_hr_to_error_1404ca6f0(&res, static_cast<u32>(hr));
                w44b_Dx11SetError(dev, outObj, 2, g_dx12_batch_err_fn_1426c0608, 0, g_dx12_batch_err_msg_1426c0630, 0);
                dx12_batch_destroy_1404879c0(dev, obj);
                *outObj = nullptr;
                return nullptr;
            }
        }
    }

    *outObj = obj;
    return obj;
}

} // namespace wow
