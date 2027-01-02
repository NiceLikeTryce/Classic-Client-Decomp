#include "wow/render.h"

#include <cstdint>
#include <cstring>

namespace {

using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndTexSlot {
    void* ptr;
    u8 state[0x88];
};

struct RndDeviceVtbl {
    void* slot0;
    void (*releaseA)(void* self, void* res);
    void* pad10[5];
    void (*releaseB)(void* self, void* res);
    void* pad40;
    void (*releaseC)(void* self, u32 handle);
    void* pad50[3];
    void (*releaseD)(void* self, u32 handle);
    void* pad70;
    void (*releaseE)(void* self, void* res);
};

struct RndOverlayDesc {
    u8 pad0[0x10];
    u64 argA;
    u64 argB;
    u64 argC;
    u64 argD;
    u16 tag;
    u8 pad32[0x1E];
    u32 flags;
    float colorScale;
    u8 pad58[0x08];
    float duration;
    u8 pad64[0x08];
    u8 extraFlag;
    u8 pad6D[0x03];
    void* owner;
};

struct RndOverlayPacket {
    u8 pad0[0x10];
    u64 ptrA;
    u64 ptrB;
    u64 ptrC;
    u64 ptrD;
    u8 pad30[0x0C];
    float colorScale;
    float duration;
    u32 flags;
    u8 pad48[0x08];
    u8 activeFlag;
    u8 subCount;
    u8 hasSize;
    u16 tag;
    u16 countB;
    u16 countA;
    u8 pad56[0x02];
    float width;
    float height;
    void* texHandles[8];
};

extern "C" {
extern void* g_rnd_res_a;
extern void* g_rnd_res_b;
extern void* g_rnd_res_list[2];
extern void* g_rnd_res_c;
extern void* g_rnd_mgr;
extern void* g_rnd_dev_slots[2];
extern void* g_rnd_dev_b;
extern void* g_rnd_dev_c;
extern u32 g_rnd_handle_a;
extern u32 g_rnd_handle_b;
extern void* g_rnd_buf_a;
extern void* g_rnd_buf_b;
extern void* g_rnd_buf_c;
extern void* g_rnd_buf_d;
extern void* g_rnd_buf_e;
extern u8 g_rnd_pool_state[];
extern RndTexSlot g_rnd_tex_slots[8];

void rnd_release_a(void* slot, void* res);
void rnd_release_b(void* slot, void* res);
void rnd_release_c(void* slot, void* res);
void rnd_mgr_destroy(void* mgr);
void* rnd_get_device();
void rnd_pool_shutdown(u8* state);
void rnd_buf_release_x(void** slot);
void rnd_buf_release_y(void** slot);
void rnd_tex_clear(void* slot);
void rnd_tex_reset_state(void* state);
void rnd_flush_list();

void* rnd_resolve_tex(void* handle);
void rnd_tex_addref(void* handle, u32 zero);
void rnd_tex_unref(void** slot, u32 zero);
bool rnd_tex_get_dims(void* handle, float* outDims, u8* outFlag);
void rnd_overlay_submit(void* owner, RndOverlayPacket* pkt);
}

} // namespace

extern "C" {

// 0x141501090 (real 0x141501C90, 692B)
void rnd_gx_shutdown_resources(bool fullTeardown) {
    if (fullTeardown) {
        if (g_rnd_res_a != nullptr) {
            void* r = g_rnd_res_a;
            g_rnd_res_a = nullptr;
            rnd_release_a(&g_rnd_res_a, r);
        }
        if (g_rnd_res_b != nullptr) {
            void* r = g_rnd_res_b;
            g_rnd_res_b = nullptr;
            rnd_release_b(&g_rnd_res_b, r);
        }
        for (void*& entry : g_rnd_res_list) {
            void* r = entry;
            entry = nullptr;
            if (r != nullptr) {
                rnd_release_b(&entry, r);
            }
        }
        if (g_rnd_res_c != nullptr) {
            void* r = g_rnd_res_c;
            g_rnd_res_c = nullptr;
            rnd_release_c(&g_rnd_res_c, r);
        }
        rnd_mgr_destroy(g_rnd_mgr);
        g_rnd_mgr = nullptr;
    }

    for (void*& slot : g_rnd_dev_slots) {
        void* r = slot;
        slot = nullptr;
        if (r != nullptr) {
            void* dev = rnd_get_device();
            (*reinterpret_cast<RndDeviceVtbl**>(dev))->releaseA(dev, r);
        }
    }
    if (g_rnd_dev_b != nullptr) {
        void* r = g_rnd_dev_b;
        g_rnd_dev_b = nullptr;
        void* dev = rnd_get_device();
        (*reinterpret_cast<RndDeviceVtbl**>(dev))->releaseB(dev, r);
    }
    if (g_rnd_dev_c != nullptr) {
        void* r = g_rnd_dev_c;
        g_rnd_dev_c = nullptr;
        void* dev = rnd_get_device();
        (*reinterpret_cast<RndDeviceVtbl**>(dev))->releaseE(dev, r);
    }

    rnd_pool_shutdown(g_rnd_pool_state);

    void* dev = rnd_get_device();
    if (g_rnd_handle_a != 0xFFFFFFFFu) {
        (*reinterpret_cast<RndDeviceVtbl**>(dev))->releaseC(dev, g_rnd_handle_a);
        g_rnd_handle_a = 0xFFFFFFFFu;
    }
    if (g_rnd_handle_b != 0xFFFFFFFFu) {
        (*reinterpret_cast<RndDeviceVtbl**>(dev))->releaseD(dev, g_rnd_handle_b);
        g_rnd_handle_b = 0xFFFFFFFFu;
    }

    auto dropX = [](void*& g) {
        if (g != nullptr) {
            void* tmp = g;
            g = nullptr;
            rnd_buf_release_x(&tmp);
        }
    };
    auto dropY = [](void*& g) {
        if (g != nullptr) {
            void* tmp = g;
            g = nullptr;
            rnd_buf_release_y(&tmp);
        }
    };
    dropX(g_rnd_buf_a);
    dropY(g_rnd_buf_b);
    dropY(g_rnd_buf_c);
    dropY(g_rnd_buf_d);
    dropX(g_rnd_buf_e);
    rnd_flush_list();

    for (RndTexSlot& ts : g_rnd_tex_slots) {
        if (ts.ptr != nullptr) {
            rnd_tex_clear(&ts);
        }
        rnd_tex_reset_state(ts.state);
    }
}

// 0x1408DBCE0 (real 0x1408DC8E0, 683B)
bool rnd_overlay_submit_batch(
    void* owner, u64 countA, u64 countB, void* mainTex,
    const RndOverlayDesc* desc, u32 subCount,
    void* const* subTexHandles, const u64* subParams) {
    if (countB == 0 || countA == 0 || rnd_resolve_tex(mainTex) == nullptr) {
        return false;
    }
    for (u32 i = 0; i < subCount; ++i) {
        if (rnd_resolve_tex(subTexHandles[i]) == nullptr) {
            return false;
        }
    }

    RndOverlayPacket pkt{};
    pkt.activeFlag = desc->extraFlag;
    pkt.ptrA = desc->argA;
    pkt.ptrB = desc->argB;
    pkt.ptrC = desc->argC;
    pkt.ptrD = desc->argD;
    pkt.tag = desc->tag;
    pkt.flags = desc->flags;
    pkt.colorScale = desc->colorScale;
    pkt.duration = (desc->duration > 0.0f) ? desc->duration : (desc->extraFlag ? 1.0f : 0.0f);
    pkt.countA = (countA < 0xFFFFu) ? static_cast<u16>(countA) : 0xFFFFu;
    pkt.countB = (countB < 0xFFFFu) ? static_cast<u16>(countB) : 0xFFFFu;

    rnd_tex_addref(mainTex, 0);
    pkt.texHandles[0] = mainTex;
    pkt.hasSize = rnd_tex_get_dims(mainTex, &pkt.width, &pkt.subCount) ? 1u : 0u;
    for (u32 i = 0; i < subCount; ++i) {
        rnd_tex_addref(subTexHandles[i], 0);
        pkt.texHandles[1 + i] = subTexHandles[i];
        (void)subParams;
    }
    pkt.subCount = static_cast<u8>(subCount);

    rnd_overlay_submit(owner, &pkt);
    for (void*& h : pkt.texHandles) {
        if (h != nullptr) {
            rnd_tex_unref(&h, 0);
        }
    }
    return true;
}

} // extern "C"
