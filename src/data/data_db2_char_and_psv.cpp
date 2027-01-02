#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct Db2RangeQuery;
struct Db2RangeResult;
struct CharCustSet;

struct CharCustState {
    std::uint8_t pad0[0xA8];
    std::uint8_t flags;
    std::uint8_t padA9[0xDB0 - 0xA9];
    std::uint32_t tex_keys[12];
};

struct Db2IterVtbl {
    void* pad[5];
    const void* (*get_row)(void* ctx, const void* iter);
    void* pad30;
    void (*next)(void* ctx, void* iter);
};

struct Db2RangeQueryBuf {
    std::int32_t key;
    std::uint32_t table_id;
    void* buf;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t inline_buf[0x2000];
};

struct Db2RangeResultBuf {
    std::int32_t cursor;
    std::uint32_t pad04;
    void* buf;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t inline_buf[0x2000];
    std::uint64_t extra;
    std::int32_t end_sentinel;
    std::uint32_t pad20;
    Db2IterVtbl** iter_ctx;
};

struct PsvColEntry {
    void* vtbl;
    char* name;
    std::uint64_t name_len;
    std::int64_t name_cap;
    char name_inline[0x10];
    std::uint32_t type_id;
    std::uint32_t index;
    std::uint8_t flags;
    std::uint8_t pad39[7];
    char* meta;
    std::uint64_t meta_len;
    std::int64_t meta_cap;
    char meta_inline[0x10];
    std::uint32_t width;
    std::uint32_t pad6C;
};

struct PsvTableState {
    std::uint8_t pad0[0xA0];
    PsvColEntry** cols;
    std::uint64_t col_count;
    std::uint64_t col_cap;
};

extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern u8 db2_char_tex_slot_1405c6270(const void* rec); // 0x1405C6270
extern i32 w93b_char_tex_key_1405c9430(const void* rec); // 0x1405C9430
extern wow::u32 db2_char_option_val_1405c8250(const void* rec); // 0x1405C8250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern wow::u8 db2_char_choice_flags_1405cc500(const void* rec); // 0x1405CC500
extern wow::u32 db2_char_choice_id_1405cab50(const void* rec); // 0x1405CAB50
extern wow::u8 db2_char_choice_ok_140601850(const wow::CharCustSet* s, wow::u32 choiceId, wow::u32 mode, wow::u32 zero); // 0x140601850

namespace {

std::uint32_t fnv1a_psv(const char* text) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(text); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void release_inline_buf(void** buf, std::int64_t cap) {
    if (cap >= 0) {
        w57a_SMemFree(*buf, "DBCTypes.h", 0xFF);
        *buf = nullptr;
    }
}

} // namespace

// 0x1405E2760 (702B) - Check whether a character customization slot has a texture entry
bool CharCustHasTexForSlot(const CharCustState* self, std::int32_t category, std::int32_t slot) {
    if (category < 0 || category >= 12 || slot < 0 || slot >= 0x14) {
        return false;
    }

    if ((self->flags & 1) == 0) {
        const std::int32_t* table_base = reinterpret_cast<const std::int32_t*>(self);
        const std::size_t base_idx = static_cast<std::size_t>(slot) * 3 + 0x33;
        for (int i = 0; i < 3; ++i) {
            if (table_base[base_idx + static_cast<std::size_t>(i)] != 0) {
                return true;
            }
        }
        return false;
    }

    const std::uint32_t key = self->tex_keys[category];
    if (key == 0) {
        return false;
    }

    Db2RangeQueryBuf query{};
    query.key = -1;
    query.table_id = key;
    query.buf = query.inline_buf;
    query.size = 0;
    query.cap = static_cast<std::int64_t>(0x8000000000000400ULL);

    Db2RangeResultBuf result{};
    db2_range_copy_140238650(
        reinterpret_cast<const Db2RangeQuery*>(&query),
        reinterpret_cast<Db2RangeResult*>(&result));

    bool found = false;
    if (result.cursor != -1) {
        Db2IterVtbl* vtbl = *result.iter_ctx;
        while (result.cursor != -1) {
            const void* rec = vtbl->get_row(result.iter_ctx, &result.cursor);
            const std::int8_t rec_slot = static_cast<std::int8_t>(db2_char_tex_slot_1405c6270(rec));
            if (static_cast<std::int32_t>(rec_slot) == slot && w93b_char_tex_key_1405c9430(rec) != 0) {
                found = true;
                break;
            }
            vtbl->next(result.iter_ctx, &result.cursor);
        }
    }

    release_inline_buf(&result.buf, result.cap);
    release_inline_buf(&query.buf, query.cap);
    return found;
}

// 0x1406005C0 (518B) - Find matching customization choice index for an option/mode pair
std::int32_t CharCustFindChoiceIndex(
    const CharCustSet* self,
    std::uint32_t table_id,
    std::uint32_t want_val,
    std::uint32_t mode) {
    Db2RangeQueryBuf query{};
    query.key = -1;
    query.table_id = table_id;
    query.buf = query.inline_buf;
    query.size = 0;
    query.cap = static_cast<std::int64_t>(0x8000000000000400ULL);

    Db2RangeResultBuf result{};
    db2_range_copy_140238650(
        reinterpret_cast<const Db2RangeQuery*>(&query),
        reinterpret_cast<Db2RangeResult*>(&result));

    std::int32_t index = -1;
    if (result.cursor != -1) {
        Db2IterVtbl* vtbl = *result.iter_ctx;
        while (result.cursor != -1) {
            ++index;
            const void* rec = vtbl->get_row(result.iter_ctx, &result.cursor);
            const void* opt = static_cast<const std::uint8_t*>(rec) + 4;
            const wow::u32 opt_val = db2_char_option_val_1405c8250(opt);
            char status = 0;
            void* choice_rec = w90_spell_get_record_1408644b0(nullptr, opt_val, 0, &status);
            if (choice_rec != nullptr) {
                const void* choice = static_cast<const std::uint8_t*>(choice_rec) + 4;
                if ((db2_char_choice_flags_1405cc500(choice) & 1) == 0) {
                    const wow::u32 choice_id = db2_char_choice_id_1405cab50(choice);
                    if (db2_char_choice_ok_140601850(self, choice_id, mode, 0) != 0 &&
                        db2_char_option_val_1405c8250(opt) == want_val) {
                        break;
                    }
                }
            }
            vtbl->next(result.iter_ctx, &result.cursor);
        }
    }

    release_inline_buf(&result.buf, result.cap);
    release_inline_buf(&query.buf, query.cap);
    return index;
}

// 0x142145770 (656B) - Allocate and append a column descriptor to a PSV table
void PsvTableAddColumn(PsvTableState* self, const char* name, std::uint32_t width, std::uint32_t type_id) {
    const char* kFile = "PSVReaderWriter.h";
    auto* col = static_cast<PsvColEntry*>(
        blz_alloc_tagged_14020a0e0(sizeof(PsvColEntry), 9, kFile, fnv1a_psv(kFile), 0x188));
    if (col != nullptr) {
        std::memset(col, 0, sizeof(PsvColEntry));
        col->name = col->name_inline;
        col->name_cap = static_cast<std::int64_t>(0x800000000000000FULL);
        col->index = 0xFFFFFFFFu;
        col->meta = col->meta_inline;
        col->meta_cap = static_cast<std::int64_t>(0x800000000000000FULL);
        col->width = 0xFFFFFFFFu;
    }

    std::size_t len = 0;
    while (name[len] != '\0') {
        ++len;
    }
    tact_str_assign_140200320(&col->name, name, len);
    col->width = width;
    col->type_id = type_id;

    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t cap = self->col_cap & kCapMask;
    if (self->col_count == cap && cap + 1 > cap) {
        const std::uint64_t grow = (cap >> 1) >= 1 ? (cap >> 1) : 1;
        const std::uint64_t new_cap = cap + grow;
        const std::uint64_t sign_bit = self->col_cap & ~kCapMask;
        auto* next_buf = static_cast<PsvColEntry**>(
            w57a_AllocTagged(new_cap * sizeof(PsvColEntry*), 0x0B, kFile, fnv1a_psv(kFile), -6, 0));
        for (std::uint64_t i = 0; i < self->col_count; ++i) {
            next_buf[i] = self->cols[i];
        }
        if (static_cast<std::int64_t>(self->col_cap | sign_bit) >= 0) {
            w57a_SMemFree(self->cols, kFile, -6);
        }
        self->cols = next_buf;
        self->col_cap = new_cap;
    }

    self->cols[self->col_count] = col;
    ++self->col_count;
}

} // namespace wow
