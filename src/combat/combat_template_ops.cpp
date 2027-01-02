#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const char g_tag_142BE7068[];
extern const char g_tag_142C25B90[];
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_1406CF160(void* obj);
}

// 0x1410AD2E0 (53B) - combat_free_vec_buf_1410AD2E0
extern "C" void combat_free_vec_buf_1410AD2E0(uint8_t* vec) {
    if (*reinterpret_cast<const int64_t*>(vec + 0x18) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(vec + 0x8), g_tag_142BE7068, 0xFFFFFFFAull);
        *reinterpret_cast<void**>(vec + 0x8) = nullptr;
    }
}

// 0x141111CA0 (44B) - combat_dtor_free_141111CA0
extern "C" void combat_dtor_free_141111CA0(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C25B90, 0xFFFFFFFEull);
}
