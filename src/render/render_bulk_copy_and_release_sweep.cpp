#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RenderCvarScope {
    u64 handle;
};

struct RenderCvarEntry {
    void* ctx;
    u32 val;
};

struct RenderCopyExc {
    void* vtbl;
    u8 msg[0x10];
};

struct RenderPtrArray {
    void** data;
    i64 count;
    i64 capacity;
};

extern "C" {
void render_mutex_lock(void* mtx); // 0x1404DD460
void render_mutex_unlock(void* mtx); // 0x1404DD5F0
void render_str_box_init(void* box, const char* str); // 0x140216170
void render_str_box_put(void* map, void* entry); // 0x1405B6D40
void render_heap_free_tagged(void* ptr, const void* tag, i32 mode, i32 flag); // 0x14020B190
void render_exc_copy_msg(const void* src, void* dst); // 0x140500544
void render_arr_item_free(void* slot, void* item); // 0x14040BCF0

extern u8 g_render_cvar_mtx[]; // 0x14316B130
extern u8 g_render_cvar_map[]; // 0x14316B118
extern u8 g_render_exc_base_vtbl[]; // 0x1426D1F58
extern u8 g_render_exc_vtbl[]; // 0x1426D3908
extern u8 g_render_arr_tag[]; // 0x142BEA380
}

// W6F038 render (152B) - Mutex-guarded string map registration
void render_cvar_map_add(const char* key, u32 val) { // 0x1414C57E0 (152B)
    render_mutex_lock(g_render_cvar_mtx);
    RenderCvarScope s{1};
    RenderCvarEntry e{&s, val};
    render_str_box_init(&s, key);
    render_str_box_put(g_render_cvar_map, &e);
    void* obj = (s.handle & 1u) ? reinterpret_cast<void*>(s.handle & ~1ULL) : &s;
    if (obj) {
        (*reinterpret_cast<void(**)(void*, i32)>(*reinterpret_cast<void**>(obj)))(obj, 0);
        if (s.handle & 1u) render_heap_free_tagged(obj, nullptr, -6, 0);
    }
    render_mutex_unlock(g_render_cvar_mtx);
}

// W6F040 render (60B) - Exception copy constructor
RenderCopyExc* render_copy_exc(RenderCopyExc* dst, const RenderCopyExc* src) { // 0x1404FCAD4 (60B)
    dst->vtbl = g_render_exc_base_vtbl;
    std::memset(dst->msg, 0, sizeof(dst->msg));
    render_exc_copy_msg(src->msg, dst->msg);
    dst->vtbl = g_render_exc_vtbl;
    return dst;
}

// W6F075 render (111B) - Pointer array teardown
void render_ptr_array_clear(RenderPtrArray* self) { // 0x1404539F0 (111B)
    for (i64 i = 0; i < self->count; ++i) {
        if (self->data[i]) render_arr_item_free(&self->data[i], self->data[i]);
    }
    if (self->capacity >= 0) {
        render_heap_free_tagged(self->data, g_render_arr_tag, -6, 0);
        self->data = nullptr;
    }
}
