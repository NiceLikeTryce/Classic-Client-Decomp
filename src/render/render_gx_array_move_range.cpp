// Engine/Source/Gx/GxResourceArray.cpp
// Rebuilt 1-to-1 from 0x140409018 (340B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct GxMoveString {
    char* data;
    u64 length;
    std::int64_t capacity;
};

struct GxResArrayEntry {
    u8 body[0x48];       // +0x00..+0x47
    void* handlesA[2];   // +0x48..+0x57
    void* handlesB[2];   // +0x58..+0x67
    GxMoveString label;  // +0x68..+0x7F
    u8 flagA;            // +0x80
    u8 flagB;            // +0x81
    u8 pad82[6];         // +0x82..+0x87
};
static_assert(sizeof(GxResArrayEntry) == 0x88, "GxResArrayEntry size mismatch");

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void kbr_14040c2f0(void* dst, void* src); // 0x14040C2F0
void gx_res_str_move_14041e110(GxMoveString* dst, GxMoveString* src); // 0x14041E110
void cfgrt_140487520(void* pool, void* handle); // 0x140487520
void gx_res_pool_release_140487ac0(void* pool, void* handle); // 0x140487AC0
}

static void* g_gxResPool = nullptr;

// 0x140409018 (340B) - GxResArrayMoveRange
GxResArrayEntry* GxResArrayMoveRange(GxResArrayEntry* first, GxResArrayEntry* last, GxResArrayEntry* dst) {
    while (first != last) {
        kbr_14040c2f0(dst, first);

        for (i32 i = 0; i < 2; ++i) {
            void* nextHandle = first->handlesA[i];
            first->handlesA[i] = nullptr;
            void* oldHandle = dst->handlesA[i];
            dst->handlesA[i] = nextHandle;
            if (oldHandle != nullptr) {
                gx_res_pool_release_140487ac0(g_gxResPool, oldHandle);
            }
        }

        for (i32 i = 0; i < 2; ++i) {
            void* nextHandle = first->handlesB[i];
            first->handlesB[i] = nullptr;
            void* oldHandle = dst->handlesB[i];
            dst->handlesB[i] = nextHandle;
            if (oldHandle != nullptr) {
                cfgrt_140487520(g_gxResPool, oldHandle);
            }
        }

        if (&dst->label != &first->label) {
            if (dst->label.capacity >= 0) {
                w57a_SMemFree(dst->label.data, "GxResourceArray.cpp", -6);
                dst->label.data = nullptr;
            }
            gx_res_str_move_14041e110(&dst->label, &first->label);
        }

        dst->flagA = first->flagA;
        dst->flagB = first->flagB;
        ++first;
        ++dst;
    }
    return dst;
}

} // namespace wow
