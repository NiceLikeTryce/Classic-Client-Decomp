#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern const char* sub_1404FFD80(const char*, int); // 0x1404FFD80
extern uint8_t g_data_142C2FD08[]; // 0x142C2FD08
}

namespace wow {

struct Elem12_w294 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};
static_assert(sizeof(Elem12_w294) == 12, "Elem12_w294");

struct Vec12_w294 {
    Elem12_w294* data;
    uint64_t     size;
    uint64_t     capAndFlag;
};

// 0x141630800 (558B) - FormatSpec_ParseList
Vec12_w294* FormatSpec_ParseList_w294(
    Vec12_w294* out,
    const char* fmt,
    Elem12_w294*(__fastcall* parseFn)(Elem12_w294*, const char**))
{
    using StrchrFn   = const char*(__fastcall*)(const char*, int);
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    const auto strchrFn = reinterpret_cast<StrchrFn>(&sub_1404FFD80);
    const char* cur = strchrFn(fmt, '%');
    out->data       = nullptr;
    out->size       = 0;
    out->capAndFlag = 0;

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kHalfMax = 0x3FFFFFFFFFFFFFFFULL;

    while (cur && *cur != '\0') {
        ++cur;
        if (*cur == '\0') {
            break;
        }
        Elem12_w294 tmp{};
        Elem12_w294* parsed = parseFn(&tmp, &cur);

        uint64_t cap = out->capAndFlag & kCapMask;
        if (out->size == cap && cap + 1 > cap) {
            uint64_t half   = (out->capAndFlag >> 1) & kHalfMax;
            uint64_t grow   = (cap + half >= cap + 1) ? half : 1;
            uint64_t newCap = cap + grow;
            out->capAndFlag = ((newCap ^ out->capAndFlag) & kCapMask) ^ out->capAndFlag;

            const char* fileTag = reinterpret_cast<const char*>(g_data_142C2FD08);
            uint32_t hash = 0x811C9DC5u;
            for (const char* p = fileTag; *p != '\0'; ++p) {
                hash = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ hash) * 0x1000193u;
            }
            (void)hash;

            auto* newBuf = static_cast<Elem12_w294*>(
                reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
                    newCap * sizeof(Elem12_w294), 0xB, fileTag, -6, 0));
            for (uint64_t i = 0; i < out->size; ++i) {
                newBuf[i] = out->data[i];
            }
            if (static_cast<int64_t>(out->capAndFlag) >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(out->data, fileTag, -6, 0);
            }
            out->data = newBuf;
            out->capAndFlag &= kCapMask;
        }

        out->data[out->size] = *parsed;
        ++out->size;
        cur = strchrFn(cur, '%');
    }
    return out;
}

} // namespace wow
