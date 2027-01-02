// Classic/Source/Game/Random/RandomIBAA.cpp, Engine/Source/Images/Jpeg.cpp,
// Engine/Source/Base/DynamicString.cpp, Engine/Source/Images/ImageFile.cpp
// Rebuilt 1-to-1 from 0x142496F70 (276B), 0x140A31D80 (274B),
// 0x142364720 (269B), 0x140A31670 (265B)

#include "wow/core.h"
#include <cstdarg>
#include <cstdint>

namespace wow {

struct RandomIbaaState {
    i32 table[256];    // +0x000
    u8 statePad[0x400];// +0x400
    u64 seedZero;      // +0x800
    u32 index;         // +0x808
};

struct JpegDecoderObj {
    const void* const* vtbl; // +0x00
    u8 pad08[0x20];
    void* rawBuffer;         // +0x28
};

struct DynStrObj {
    char* data;        // +0x00
    i32 len;           // +0x08
    u8 owned;          // +0x0C
};

struct ImageFileBackend {
    const void* const* vtbl; // +0x00
    u64 slot08;              // +0x08
    u64 slot10;              // +0x10
    u64 slot18;              // +0x18
    u8 pad20[0x1C];
    u32 flags3C;             // +0x3C
    u64 slot40;              // +0x40
    u64 slot48;              // +0x48
    u64 slot50;              // +0x50
    u64 pad58;               // +0x58
};

extern const char g_random_ibaa_file[];    // 0x1429734C0
extern const char g_jpeg_alloc_file[];     // 0x142784020
extern const char g_dynstr_file[];         // 0x142953A00
extern const char g_img_file_alloc_tag[];  // 0x142782910
extern const void* g_img_file_vtbl[];      // 0x1425E8540

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" std::int64_t crt_time64_140539f78(std::int64_t* out); // 0x14053AB78
extern "C" void rng_srand_14234b450(u32 seed); // 0x14234B450
extern "C" u32 rng_rand_14234b424(); // 0x14234B424
extern "C" void ibaa_mix_142497370(void* state); // 0x142497370
extern "C" std::int64_t w93e_file_open_1411ca960(const char* path, std::uint32_t access, std::int32_t share, std::int32_t disp, std::int32_t flags); // 0x1411CA960
extern "C" u64 os_file_size_1411cb950(void* handle, u64* high); // 0x1411CB950
extern "C" u8 w93e_file_read_1411cbe30(std::int64_t handle, void* dst, u64 count, std::int32_t* outRead); // 0x1411CBE30
extern "C" void w93e_file_close_1411ca740(std::int64_t handle); // 0x1411CA740
extern "C" bool jpeg_decode_mem_140a31f60(void* self, const void* buf, u32 size); // 0x140A31F60
extern "C" i32 crt_vsnprintf_1404dcba0(char* dst, u64 cap, const char* fmt, std::va_list args); // 0x1404DCBA0
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30

static inline u32 core_fnv1a_b(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x142496F70 (276B) — Allocate and seed an IBAA PRNG instance
RandomIbaaState* RandomIBAA_Create(u32 seed) {
    auto* state = static_cast<RandomIbaaState*>(w57a_AllocTagged(
        0x80Cu, 3u, g_random_ibaa_file, core_fnv1a_b(g_random_ibaa_file), 0x57, 0u));
    if (!state) {
        return nullptr;
    }
    if (seed == 0) {
        seed = static_cast<u32>(crt_time64_140539f78(nullptr));
    }
    rng_srand_14234b450(seed);
    i32 cur = static_cast<i32>(rng_rand_14234b424() | 1u);
    state->seedZero = 0;
    if (cur == 0x7FFFFFFF) {
        cur = 1;
    }
    for (i32 i = 0; i < 0x100; ++i) {
        i32 q = cur / 0x1F31D;
        i32 rem = 0x41A7 * cur - 0x7FFFFFFF * q;
        cur = rem >= 0 ? rem : rem + 0x7FFFFFFF;
        state->table[i] = cur;
    }
    ibaa_mix_142497370(state);
    state->index = 0x100u;
    return state;
}

// 0x140A31D80 (274B) — Load JPEG bytes from disk and decode into image object
bool Jpeg_LoadFromFile(JpegDecoderObj* self, const char* path) {
    using ResetFn = void (*)(void*);
    reinterpret_cast<ResetFn const*>(self->vtbl)[0x98 / 8](self);

    std::int64_t file = w93e_file_open_1411ca960(path, 0x80000000u, 1, 3, 0x80);
    if (file == -1) {
        return false;
    }
    u64 size = os_file_size_1411cb950(reinterpret_cast<void*>(file), nullptr);
    if (size > 0xFFFFFFFFull) {
        return false;
    }
    void* buf = w57a_AllocTagged(
        size, 1u, g_jpeg_alloc_file, core_fnv1a_b(g_jpeg_alloc_file), 0x6B, 0u);
    self->rawBuffer = buf;
    std::int32_t readBytes = 0;
    bool ok = w93e_file_read_1411cbe30(file, buf, size, &readBytes) != 0;
    w93e_file_close_1411ca740(file);
    if (!ok || static_cast<u64>(readBytes) != size) {
        return false;
    }
    return jpeg_decode_mem_140a31f60(self, self->rawBuffer, static_cast<u32>(size));
}

// 0x142364720 (269B) — Append formatted text to DynamicString using va_list
i32 DynamicString_AppendV(DynStrObj* str, const char* fmt, std::va_list args) {
    i32 extraLen = crt_vsnprintf_1404dcba0(nullptr, 0, fmt, args);
    i32 oldLen = str->len;
    i32 totalLen = oldLen + extraLen;
    char* next = static_cast<char*>(w57a_AllocTagged(
        static_cast<u64>(totalLen) + 1u, 3u, g_dynstr_file, core_fnv1a_b(g_dynstr_file), 0x48, 0u));
    w92_memmove_1404ffe30(next, str->data, static_cast<u64>(oldLen));
    crt_vsnprintf_1404dcba0(next + oldLen, static_cast<u64>(extraLen) + 1u, fmt, args);
    if (str->data && str->owned) {
        w57a_SMemFree(str->data, g_dynstr_file, 0xC);
    }
    str->data = next;
    str->len = totalLen;
    str->owned = 1;
    return totalLen;
}

// 0x140A31670 (265B) — Replace ImageFile backend instance and initialize from memory buffer
i32 ImageFile_OpenMemory(ImageFileBackend** holder, const void* data, u32 size) {
    if (*holder) {
        using CloseFn = void (*)(void*);
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<CloseFn const*>((*holder)->vtbl)[0x98 / 8](*holder);
        if (*holder) {
            reinterpret_cast<DtorFn const*>((*holder)->vtbl)[0](*holder, 1);
        }
        *holder = nullptr;
    }
    auto* img = static_cast<ImageFileBackend*>(w57a_AllocTagged(
        sizeof(ImageFileBackend), 1u, g_img_file_alloc_tag, core_fnv1a_b(g_img_file_alloc_tag), 0x52, 0u));
    img->vtbl = g_img_file_vtbl;
    img->slot08 = 0;
    img->slot10 = 0;
    img->slot18 = 0;
    img->flags3C = 0;
    img->slot40 = 0;
    img->slot48 = 0;
    img->slot50 = 0;
    *holder = img;

    using OpenFn = i32 (*)(void*, const void*, u32);
    if (!reinterpret_cast<OpenFn const*>(img->vtbl)[0x90 / 8](img, data, size)) {
        if (*holder) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn const*>((*holder)->vtbl)[0](*holder, 1);
        }
        *holder = nullptr;
        return 0;
    }
    return 1;
}

} // namespace wow
