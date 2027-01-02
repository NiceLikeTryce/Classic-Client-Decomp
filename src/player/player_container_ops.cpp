#include "wow/player.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const char g_tag_142C27090[];
extern const char g_tag_142C277F0[];
extern const uintptr_t g_obj_vtbl_1427BB018[];
void sub_14020A260(void* ptr, uint32_t size);
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_140996490(void* obj);
}

// 0x1411DA180 (44B) - player_destroy_and_free_1411DA180
extern "C" void player_destroy_and_free_1411DA180(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C27090, 0xFFFFFFFEull);
}

// 0x141249060 (44B) - player_destroy_and_free_141249060
extern "C" void player_destroy_and_free_141249060(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C277F0, 0xFFFFFFFEull);
}

// 0x1411C0230 (43B) - player_vtbl_deleting_dtor_1411C0230
extern "C" void* player_vtbl_deleting_dtor_1411C0230(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1427BB018[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}
