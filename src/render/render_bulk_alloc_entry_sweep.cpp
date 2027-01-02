#include "wow/render.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct RenderPoolOwner {
    u8 pad00[0x48];
    u8 pool[0x40];
    void* mutex;
};

struct RenderPoolHost {
    u8 pad00[0xA10];
    RenderPoolOwner* owner;
};

struct RenderRectHost {
    u8 pad00[0x20];
    void* target;
};

struct RenderQuadRect {
    i32 a;
    i32 b;
    i32 c;
    i32 d;
};

extern "C" {
void render_mtx_lock(void* mtx); // 0x1404E1320
void render_mtx_unlock(void* mtx); // 0x1404E1360
void** render_pool_alloc(void* pool, void* tag, u32 size, u32 align); // 0x1403EB630
i32 render_draw_quad(void* ctx, const u8* p1, const u8* p2, const void* p3, const u8* p4); // 0x1425242D0

extern u8 g_render_tag_1[]; // 0x140420BA0
extern u8 g_render_tag_2[]; // 0x1403F0840
extern u8 g_render_quad_ctx[]; // 0x142BE2FC0
extern u8 g_render_vec_1[16]; // 0x1425E76E0
extern u8 g_render_vec_2[16]; // 0x1425E76F0
extern u8 g_render_vec_3[16]; // 0x1425E7710
extern u8 g_render_vec_4[16]; // 0x1425E7720
extern u8 g_render_draw_enabled; // 0x142CB2509
}

// NF14 (200B) - Locked pool entry append helpers
void render_pool_put_1(RenderPoolHost* host, void* item) { // 0x14043ECF0 (100B)
    RenderPoolOwner* o = host->owner;
    render_mtx_lock(o->mutex);
    void** slot = render_pool_alloc(o->pool, g_render_tag_1, 8, 8);
    render_mtx_unlock(o->mutex);
    if (slot) *slot = item;
}

void render_pool_put_2(RenderPoolHost* host, void* item) { // 0x14043B4C0 (100B)
    RenderPoolOwner* o = host->owner;
    render_mtx_lock(o->mutex);
    void** slot = render_pool_alloc(o->pool, g_render_tag_2, 8, 8);
    render_mtx_unlock(o->mutex);
    if (slot) *slot = item;
}

// NF20 render (95B) - Draw 4x4 matrix quad descriptor
i32 render_draw_desc_quad(const u8* data, const void* extra) { // 0x14251E810 (95B)
    u8 mat[64];
    for (i32 i = 0; i < 16; ++i) {
        mat[i]      = g_render_vec_1[i];
        mat[16 + i] = g_render_vec_2[i];
        mat[32 + i] = g_render_vec_3[i];
        mat[48 + i] = g_render_vec_4[i];
    }
    render_draw_quad(g_render_quad_ctx, data + 0x3C, data + 0x7C, extra, mat);
    return 1;
}

// NF21 (189B) - Conditional uniform-rect vtable dispatch
using SetRectFn = void(*)(void*, void*, const RenderQuadRect*);
static void render_set_rect_common(u8* base, const RenderRectHost* h, i32 val) {
    if (!g_render_draw_enabled) return;
    void* dev = *reinterpret_cast<void**>(base - 0x6D8);
    RenderQuadRect rc{ val, val, val, val };
    SetRectFn fn = *reinterpret_cast<SetRectFn*>(*static_cast<u8**>(dev) + 0x198);
    fn(dev, h->target, &rc);
}

void render_set_rect_1(u8* base, const RenderRectHost* h, i32 val) { render_set_rect_common(base, h, val); } // 0x1403FD090 (63B)
void render_set_rect_2(u8* base, const RenderRectHost* h, i32 val) { render_set_rect_common(base, h, val); } // 0x1403FD050 (63B)
void render_set_rect_3(u8* base, const RenderRectHost* h, i32 val) { render_set_rect_common(base, h, val); } // 0x1403FD010 (63B)
