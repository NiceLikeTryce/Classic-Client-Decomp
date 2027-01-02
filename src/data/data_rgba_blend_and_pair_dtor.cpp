#include "wow/data.h"
#include <cstdint>
#include <new>

struct DataRgba8 { std::uint8_t r, g, b, a; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

// 0x1406BD930 (246B)
void DataColor_MulBlendRgba8_1406BD930(const DataRgba8* src, const DataRgba8* mod, DataRgba8* out) {
    const std::uint32_t mr = ((static_cast<std::uint32_t>(src->r) * mod->r) + 0x80u) >> 7;
    const std::uint32_t mg = ((static_cast<std::uint32_t>(src->g) * mod->g) + 0x80u) >> 7;
    const std::uint32_t mb = ((static_cast<std::uint32_t>(src->b) * mod->b) + 0x80u) >> 7;
    const std::uint32_t r0 = (mr > 0xFFu) ? 0xFFu : mr;
    const std::uint32_t g0 = (mg > 0xFFu) ? 0xFFu : mg;
    const std::uint32_t b0 = (mb > 0xFFu) ? 0xFFu : mb;
    const std::uint32_t invA = static_cast<std::uint8_t>(~mod->a);
    out->r = static_cast<std::uint8_t>((r0 * mod->a + static_cast<std::uint32_t>(src->r) * invA + 0x7Fu) >> 8);
    out->g = static_cast<std::uint8_t>((g0 * mod->a + static_cast<std::uint32_t>(src->g) * invA + 0x7Fu) >> 8);
    out->b = static_cast<std::uint8_t>((b0 * mod->a + static_cast<std::uint32_t>(src->b) * invA + 0x7Fu) >> 8);
    out->a = src->a;
}

// 0x1406BDA30 (246B)
void DataColor_MulBlendRgba8_1406BDA30(const DataRgba8* src, const DataRgba8* mod, DataRgba8* out) {
    const std::uint32_t mr = ((static_cast<std::uint32_t>(src->r) * mod->r) + 0x80u) >> 7;
    const std::uint32_t mg = ((static_cast<std::uint32_t>(src->g) * mod->g) + 0x80u) >> 7;
    const std::uint32_t mb = ((static_cast<std::uint32_t>(src->b) * mod->b) + 0x80u) >> 7;
    const std::uint32_t r0 = (mr > 0xFFu) ? 0xFFu : mr;
    const std::uint32_t g0 = (mg > 0xFFu) ? 0xFFu : mg;
    const std::uint32_t b0 = (mb > 0xFFu) ? 0xFFu : mb;
    const std::uint32_t invA = static_cast<std::uint8_t>(~mod->a);
    out->r = static_cast<std::uint8_t>((r0 * mod->a + static_cast<std::uint32_t>(src->r) * invA + 0x7Fu) >> 8);
    out->g = static_cast<std::uint8_t>((g0 * mod->a + static_cast<std::uint32_t>(src->g) * invA + 0x7Fu) >> 8);
    out->b = static_cast<std::uint8_t>((b0 * mod->a + static_cast<std::uint32_t>(src->b) * invA + 0x7Fu) >> 8);
    out->a = src->a;
}

// 0x1418E1040 (108B)
void* DataPairStr_ScalarDtor_1418E1040(std::uint8_t* raw, std::uint32_t flags) {
    struct Pair { std::uint8_t pad00[0x10]; void* d2; std::uint64_t n2; std::int64_t c2; std::uint8_t pad28[0x18]; void* d1; std::uint64_t n1; std::int64_t c1; };
    Pair* p = reinterpret_cast<Pair*>(raw);
    if (p->c1 >= 0) sub_14020B190(p->d1, ".D", -6, 0);
    if (p->c2 >= 0) sub_14020B190(p->d2, ".D", -6, 0);
    if ((flags & 1u) != 0u) ::operator delete(p, 0x68u);
    return p;
}

// 0x141BD56D0 (108B)
void* DataPairStr_ScalarDtor_141BD56D0(std::uint8_t* raw, std::uint32_t flags) {
    struct Pair { std::uint8_t pad00[0x10]; void* d2; std::uint64_t n2; std::int64_t c2; std::uint8_t pad28[0x18]; void* d1; std::uint64_t n1; std::int64_t c1; };
    Pair* p = reinterpret_cast<Pair*>(raw);
    if (p->c1 >= 0) sub_14020B190(p->d1, ".D", -6, 0);
    if (p->c2 >= 0) sub_14020B190(p->d2, ".D", -6, 0);
    if ((flags & 1u) != 0u) ::operator delete(p, 0x60u);
    return p;
}

// 0x141F9C420 (108B)
void* DataPairStr_ScalarDtor_141F9C420(std::uint8_t* raw, std::uint32_t flags) {
    struct Pair { std::uint8_t pad00[0x10]; void* d2; std::uint64_t n2; std::int64_t c2; std::uint8_t pad28[0x18]; void* d1; std::uint64_t n1; std::int64_t c1; };
    Pair* p = reinterpret_cast<Pair*>(raw);
    if (p->c1 >= 0) sub_14020B190(p->d1, ".D", -6, 0);
    if (p->c2 >= 0) sub_14020B190(p->d2, ".D", -6, 0);
    if ((flags & 1u) != 0u) ::operator delete(p, 0x60u);
    return p;
}

// 0x141F9C520 (108B)
void* DataPairStr_ScalarDtor_141F9C520(std::uint8_t* raw, std::uint32_t flags) {
    struct Pair { std::uint8_t pad00[0x10]; void* d2; std::uint64_t n2; std::int64_t c2; std::uint8_t pad28[0x18]; void* d1; std::uint64_t n1; std::int64_t c1; };
    Pair* p = reinterpret_cast<Pair*>(raw);
    if (p->c1 >= 0) sub_14020B190(p->d1, ".D", -6, 0);
    if (p->c2 >= 0) sub_14020B190(p->d2, ".D", -6, 0);
    if ((flags & 1u) != 0u) ::operator delete(p, 0x68u);
    return p;
}
