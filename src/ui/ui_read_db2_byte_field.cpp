#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct DbcFieldMeta {
    std::uint8_t pad00[0x38];
    std::int32_t storage_kind;
    std::uint32_t bit_offset;
    std::uint32_t bit_width;
};

struct DbcTableMeta {
    std::uint8_t pad00[0x08];
    std::uintptr_t base_ptr;
    std::uint8_t pad10[0x20];
    std::uint32_t record_size;
    std::uint8_t pad34[0x0C];
    std::uint32_t record_count;
};

struct DbcPalletArray {
    std::uint8_t pad00[0x30];
    std::uint32_t* values;
};

struct DbcMapEntry {
    std::uint32_t key;
    std::uint32_t value;
};

struct DbcMapContainer {
    std::uint8_t pad00[0x50];
    std::uint64_t count;
    DbcMapEntry* entries;
};

struct DbcLayoutInfo {
    std::uint8_t pad00[0x08];
    std::uint32_t byte_offset;
};

struct DbcSchemaHeader {
    std::uint8_t pad00[0x20];
    DbcLayoutInfo* field_info;
};

struct DbcContext {
    std::uint8_t pad00[0x08];
    DbcSchemaHeader* schema;
    DbcFieldMeta* field;
    std::uint8_t pad18[0x10];
    DbcPalletArray* palette;
    std::uint8_t pad30[0x28];
    DbcMapContainer* map_container;
    std::uint8_t pad60[0xE0];
    DbcTableMeta* table;
};

struct DbcLookupResult {
    std::uint64_t unused;
    DbcMapEntry* entry;
};

static_assert(offsetof(DbcFieldMeta, storage_kind) == 0x38);
static_assert(offsetof(DbcFieldMeta, bit_offset) == 0x3C);
static_assert(offsetof(DbcFieldMeta, bit_width) == 0x40);
static_assert(offsetof(DbcTableMeta, base_ptr) == 0x08);
static_assert(offsetof(DbcTableMeta, record_size) == 0x30);
static_assert(offsetof(DbcTableMeta, record_count) == 0x40);
static_assert(offsetof(DbcContext, schema) == 0x08);
static_assert(offsetof(DbcContext, field) == 0x10);
static_assert(offsetof(DbcContext, palette) == 0x28);
static_assert(offsetof(DbcContext, map_container) == 0x58);
static_assert(offsetof(DbcContext, table) == 0x140);

inline std::uint64_t read_bit_field(const std::uint8_t* row, std::uint32_t bit_offset, std::uint32_t bit_width) {
    const std::uint32_t shift_left = (64U - bit_width) - (bit_offset & 7U);
    const std::uint32_t shift_right = 64U - bit_width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(row + (bit_offset >> 3));
    raw <<= shift_left;
    raw >>= shift_right;
    return raw;
}

} // namespace

extern "C" {

extern DbcContext* sub_1407B04E0();
struct Db2TableMeta;
extern int32_t sub_140863740(Db2TableMeta* ctx, const void* record);
extern void sub_14022D8A0(const void* map, void* out, const uint32_t* key);

// 0x141b998f0 (503B) - ui_read_db2_byte_field
std::uint8_t ui_read_db2_byte_field(const std::uint8_t* field_ptr) {
    DbcContext* ctx = sub_1407B04E0();
    const DbcTableMeta* table = ctx->table;
    if (table == nullptr) {
        return static_cast<std::uint8_t>(
            *reinterpret_cast<const std::uint32_t*>((field_ptr - 0x14) + sub_1407B04E0()->schema->field_info->byte_offset));
    }

    const std::uintptr_t record_addr = reinterpret_cast<std::uintptr_t>(field_ptr - 0x14);
    const std::uint64_t span = static_cast<std::uint64_t>(table->record_count * table->record_size);
    if ((record_addr - table->base_ptr) >= span) {
        return static_cast<std::uint8_t>(
            *reinterpret_cast<const std::uint32_t*>((field_ptr - 0x14) + sub_1407B04E0()->schema->field_info->byte_offset));
    }

    const DbcFieldMeta* field = sub_1407B04E0()->field;
    switch (field->storage_kind) {
    case 1:
        return static_cast<std::uint8_t>(read_bit_field(field_ptr, field->bit_offset, field->bit_width));
    case 2: {
        DbcContext* rec_ctx = sub_1407B04E0();
        const std::uint32_t id = static_cast<std::uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(rec_ctx), field_ptr - 0x14));
        DbcMapContainer* map_box = sub_1407B04E0()->map_container;
        DbcLookupResult res{};
        sub_14022D8A0(&map_box->count, &res, &id);
        DbcMapEntry* end = map_box->entries + map_box->count;
        if (res.entry == end) {
            return static_cast<std::uint8_t>(field->bit_offset);
        }
        return static_cast<std::uint8_t>(res.entry->value);
    }
    case 3: {
        const std::uint32_t idx = static_cast<std::uint32_t>(read_bit_field(field_ptr, field->bit_offset, field->bit_width));
        return static_cast<std::uint8_t>(sub_1407B04E0()->palette->values[idx]);
    }
    case 5: {
        const std::uint32_t width = field->bit_width;
        const std::uint32_t sign_bit = 1U << (width - 1U);
        std::uint32_t val = static_cast<std::uint32_t>(read_bit_field(field_ptr, field->bit_offset, width));
        val = (val ^ sign_bit) - sign_bit;
        return static_cast<std::uint8_t>(val);
    }
    default:
        return 0;
    }
}

} // extern "C"
