#include "wow/sound.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const char g_tag_142C2C4C0[];
extern const char g_tag_142C2C550[];
extern const char g_tag_142C2D140[];
extern const char g_tag_142C2D200[];
extern const char g_tag_142C2D710[];
extern const char g_tag_142C2D980[];
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_14027D610(void* obj);
void sub_1406CF160(void* obj);
void sub_140996490(void* obj);
void sub_14151A280(void* obj);
void sub_141539A00(void* obj);
}

// 0x141518BB0 (44B) - sound_dtor_free_141518BB0
extern "C" void sound_dtor_free_141518BB0(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C2C550, 0xFFFFFFFEull);
}

// 0x141518D60 (44B) - sound_dtor_free_141518D60
extern "C" void sound_dtor_free_141518D60(void* /*ctx*/, void* obj) {
    sub_14151A280(obj);
    sub_14020B190(obj, g_tag_142C2C4C0, 0xFFFFFFFEull);
}

// 0x141538DD0 (44B) - sound_dtor_free_141538DD0
extern "C" void sound_dtor_free_141538DD0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C2D140, 0xFFFFFFFEull);
}

// 0x141538F80 (46B) - sound_dtor_free_141538F80
extern "C" void sound_dtor_free_141538F80(void* /*ctx*/, void* obj) {
    sub_141539A00(obj);
    sub_14020B190(obj, g_tag_142C2D200, 0xFFFFFFFEull);
}

// 0x141543000 (51B) - sound_free_vec_buf_141543000
extern "C" void sound_free_vec_buf_141543000(uint8_t* vec) {
    if (*reinterpret_cast<const int64_t*>(vec + 0x10) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(vec + 0x0), g_tag_142C2D710, 0xFFFFFFFAull);
        *reinterpret_cast<void**>(vec + 0x0) = nullptr;
    }
}

// 0x14155AED0 (44B) - sound_dtor_free_14155AED0
extern "C" void sound_dtor_free_14155AED0(void* /*ctx*/, void* obj) {
    sub_14027D610(obj);
    sub_14020B190(obj, g_tag_142C2D980, 0xFFFFFFFEull);
}
