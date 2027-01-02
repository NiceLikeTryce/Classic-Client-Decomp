#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14022E4A0(uint64_t*, void*, uint32_t*); // 0x14022E4A0
extern void* sub_1407CC190(); // 0x1407CC190
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
}

namespace wow {

struct FieldMeta_w375 {
    uint8_t  pad00[0x20];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitSize;
};

struct DbSection_w375 {
    uint8_t  pad00[0x08];
    uint8_t* data;
    uint8_t  pad10[0x20];
    uint32_t recordSize;
    uint8_t  pad34[0x0C];
    uint32_t recordCount;
};
static_assert(offsetof(DbSection_w375, data) == 0x08, "data");
static_assert(offsetof(DbSection_w375, recordSize) == 0x30, "recordSize");
static_assert(offsetof(DbSection_w375, recordCount) == 0x40, "recordCount");

struct Palette_w375 {
    uint8_t   pad00[0x18];
    uint32_t* values;
};

struct SparseMap_w375 {
    uint8_t  pad00[0x28];
    uint64_t count;
    uint8_t* entries;
};

struct DbHeader_w375 {
    uint8_t         pad00[0x08];
    uint8_t*        metaBase;
    FieldMeta_w375* field;
    uint8_t         pad18[0x10];
    Palette_w375*   palette;
    uint8_t         pad30[0x28];
    SparseMap_w375* sparse;
    uint8_t         pad60[0xE0];
    DbSection_w375* section;
};
static_assert(offsetof(DbHeader_w375, field) == 0x10, "field");
static_assert(offsetof(DbHeader_w375, palette) == 0x28, "palette");
static_assert(offsetof(DbHeader_w375, sparse) == 0x58, "sparse");
static_assert(offsetof(DbHeader_w375, section) == 0x140, "section");

// 0x141919B70 (477B) - DB2_ReadCompressedField
uint32_t DB2_ReadCompressedField_w375(const uint8_t* rec) {
    using GetHdrFn  = DbHeader_w375*(__fastcall*)();
    using ReadBitFn = uint32_t(__fastcall*)(DbHeader_w375*, const uint8_t*);
    using FindFn    = void(__fastcall*)(void*, uint64_t*, const uint32_t*);

    DbHeader_w375* hdr = reinterpret_cast<GetHdrFn>(&sub_1407CC190)();
    DbSection_w375* sec = hdr->section;
    if (!sec) {
        return 0;
    }
    uint64_t off = static_cast<uint64_t>((rec - 4) - sec->data);
    uint64_t total = static_cast<uint64_t>(sec->recordCount) * sec->recordSize;
    if (off >= total) {
        return 0;
    }

    FieldMeta_w375* f = reinterpret_cast<GetHdrFn>(&sub_1407CC190)()->field;
    switch (f->kind) {
    case 1: {
        uint32_t rshift = 64 - f->bitSize;
        uint32_t lshift = rshift - (f->bitOffset & 7);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (f->bitOffset >> 3));
        return static_cast<uint32_t>((raw << lshift) >> rshift);
    }
    case 2: {
        uint32_t key = reinterpret_cast<ReadBitFn>(&sub_140864340)(
            reinterpret_cast<GetHdrFn>(&sub_1407CC190)(), rec - 4);
        SparseMap_w375* sp = reinterpret_cast<GetHdrFn>(&sub_1407CC190)()->sparse;
        uint64_t out[2]{};
        reinterpret_cast<FindFn>(&sub_14022E4A0)(&sp->count, out, &key);
        const uint8_t* end = sp->entries + sp->count * 8;
        const uint8_t* found = reinterpret_cast<const uint8_t*>(out[1]);
        if (found == end) {
            return f->bitOffset;
        }
        return *reinterpret_cast<const uint32_t*>(found + 4);
    }
    case 3: {
        uint32_t rshift = 64 - f->bitSize;
        uint32_t lshift = rshift - (f->bitOffset & 7);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (f->bitOffset >> 3));
        uint32_t idx = static_cast<uint32_t>((raw << lshift) >> rshift);
        return reinterpret_cast<GetHdrFn>(&sub_1407CC190)()->palette->values[idx];
    }
    case 5: {
        uint32_t rshift = 64 - f->bitSize;
        uint32_t lshift = rshift - (f->bitOffset & 7);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (f->bitOffset >> 3));
        uint32_t val = static_cast<uint32_t>((raw << lshift) >> rshift);
        uint32_t sign = 1U << (f->bitSize - 1);
        return (val ^ sign) - sign;
    }
    default:
        return 0;
    }
}

} // namespace wow
