// Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h
// Rebuilt 1-to-1 from 0x14213A700 (2,015B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct PsvSmallStr {
    char* data;        // +0x00
    u64 size;          // +0x08
    u64 capAndFlag;    // +0x10 (high bit = SSO)
    char inlineBuf[16];// +0x18
};

struct PsvColBase {
    const void* vtable; // +0x00
    PsvSmallStr name;   // +0x08
    u32 flags;          // +0x30
    i32 index;          // +0x34
    u8 active;          // +0x38
    u8 pad39[7];
};

struct PsvColHex16 : PsvColBase {
    u8 keyBytes[24];    // +0x40
    i32 fieldOffset;    // +0x58
    u32 pad5C;
};

struct PsvColInt : PsvColBase {
    i32 value;          // +0x40
    i32 fieldOffset;    // +0x44
};

struct PsvColStr : PsvColBase {
    PsvSmallStr value;  // +0x40
    i32 fieldOffset;    // +0x68
    u32 pad6C;
};

struct PsvSchemaTable {
    u8 pad00[0xA8];
    void* columns;      // +0xA8
};

} // namespace wow

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void w94a_psv_push_col_14213b050(void* vec, void** col); // 0x14213B050
}

namespace wow {

static constexpr u64 kPsvSsoCap15 = 0x800000000000000FULL;

static u32 psv_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    const char* p = s;
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*p++);
        if (c == 0) break;
    }
    return h;
}

static void psv_str_init_inline(PsvSmallStr* s) {
    s->data = s->inlineBuf;
    s->size = 0;
    s->capAndFlag = kPsvSsoCap15;
    s->inlineBuf[0] = '\0';
}

static void psv_str_assign(PsvSmallStr* s, const char* text, u64 len) {
    const u64 cap = s->capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
    if (len > cap) {
        char* buf = static_cast<char*>(blz_alloc_tagged_14020a0e0(len + 1, 9, "PSVReaderWriter.h", psv_fnv1a("PSVReaderWriter.h"), 0x188));
        if (buf) {
            s->data = buf;
            s->capAndFlag = len;
        }
    }
    const std::ptrdiff_t dist = text - s->data;
    if (static_cast<u64>(dist) < s->size) {
        w92_memmove_1404ffe30(s->data, s->data + dist, len);
    } else {
        std::memcpy(s->data, text, len);
    }
    s->data[len] = '\0';
    s->size = len;
}

static PsvColStr* psv_make_str_col(const char* tag, const void* vtable, const char* name, u64 nameLen, u32 flags, i32 fieldOffset) {
    auto* col = static_cast<PsvColStr*>(blz_alloc_tagged_14020a0e0(sizeof(PsvColStr), 9, tag, psv_fnv1a(tag), 0x188));
    if (!col) return nullptr;
    col->vtable = vtable;
    psv_str_init_inline(&col->name);
    col->flags = 0;
    col->index = -1;
    col->active = 0;
    psv_str_init_inline(&col->value);
    col->fieldOffset = -1;
    psv_str_assign(&col->name, name, nameLen);
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    return col;
}

static PsvColHex16* psv_make_hex16_col(const char* tag, const void* vtable, const char* name, u64 nameLen, u32 flags, i32 fieldOffset) {
    auto* col = static_cast<PsvColHex16*>(blz_alloc_tagged_14020a0e0(sizeof(PsvColHex16), 9, tag, psv_fnv1a(tag), 0x188));
    if (!col) return nullptr;
    col->vtable = vtable;
    psv_str_init_inline(&col->name);
    col->flags = 0;
    col->index = -1;
    col->active = 0;
    std::memset(col->keyBytes, 0, sizeof(col->keyBytes));
    col->fieldOffset = -1;
    psv_str_assign(&col->name, name, nameLen);
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    return col;
}

static PsvColInt* psv_make_int_col(const char* tag, const void* vtable, const char* name, u64 nameLen, u32 flags, i32 fieldOffset) {
    auto* col = static_cast<PsvColInt*>(blz_alloc_tagged_14020a0e0(sizeof(PsvColInt), 9, tag, psv_fnv1a(tag), 0x188));
    if (!col) return nullptr;
    col->vtable = vtable;
    psv_str_init_inline(&col->name);
    col->flags = 0;
    col->index = -1;
    col->active = 0;
    col->value = 0;
    col->fieldOffset = -1;
    psv_str_assign(&col->name, name, nameLen);
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    return col;
}

// 0x14213A700 (2015B) - Register ReadOnlyClientHandler PSV schema columns
void PsvInitReadOnlyClientColumns(PsvSchemaTable* table) {
    static const char kTag[] = "PSVReaderWriter.h";
    static const u8 kStrVt[8] = {};
    static const u8 kHexVt[8] = {};
    static const u8 kIntVt[8] = {};
    void* vec = &table->columns;

    void* c0 = psv_make_str_col(kTag, kStrVt, "Region", 6, 1, 0x00);
    w94a_psv_push_col_14213b050(vec, &c0);

    void* c1 = psv_make_hex16_col(kTag, kHexVt, "BuildConfig", 11, 1, 0x28);
    w94a_psv_push_col_14213b050(vec, &c1);

    void* c2 = psv_make_hex16_col(kTag, kHexVt, "CDNConfig", 9, 1, 0x40);
    w94a_psv_push_col_14213b050(vec, &c2);

    void* c3 = psv_make_int_col(kTag, kIntVt, "BuildId", 7, 0, 0x88);
    w94a_psv_push_col_14213b050(vec, &c3);

    void* c4 = psv_make_str_col(kTag, kStrVt, "VersionsName", 12, 0, 0x90);
    w94a_psv_push_col_14213b050(vec, &c4);

    void* c5 = psv_make_hex16_col(kTag, kHexVt, "KeyRing", 7, 0, 0x58);
    w94a_psv_push_col_14213b050(vec, &c5);

    void* c6 = psv_make_hex16_col(kTag, kHexVt, "ProductConfig", 13, 0, 0x70);
    w94a_psv_push_col_14213b050(vec, &c6);
}

} // namespace wow
