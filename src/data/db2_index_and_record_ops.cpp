#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {
namespace {

struct Db2FieldMeta {
    std::uint32_t flags;
};

struct Db2Meta {
    std::uint8_t pad00[0x0C];
    std::uint32_t field_count;
    std::uint8_t pad10[0x0C];
    std::uint8_t has_sparse;
    std::uint8_t pad1d[0x03];
    std::uint32_t* field_offsets;
    std::uint8_t pad28[0x18];
    std::uint32_t* field_sizes;
    std::uint32_t* field_types;
    Db2FieldMeta* field_meta;
    std::uint32_t has_index;
    std::uint32_t pad5c[2];
    std::uint32_t string_count;
    std::uint32_t total_count;
    std::uint8_t pad70[0x28];
    void* sort_fn;
};
static_assert(offsetof(Db2Meta, field_count) == 0x0C, "Db2Meta::field_count");
static_assert(offsetof(Db2Meta, has_sparse) == 0x1C, "Db2Meta::has_sparse");
static_assert(offsetof(Db2Meta, field_offsets) == 0x20, "Db2Meta::field_offsets");
static_assert(offsetof(Db2Meta, field_sizes) == 0x40, "Db2Meta::field_sizes");
static_assert(offsetof(Db2Meta, field_types) == 0x48, "Db2Meta::field_types");
static_assert(offsetof(Db2Meta, field_meta) == 0x50, "Db2Meta::field_meta");
static_assert(offsetof(Db2Meta, has_index) == 0x58, "Db2Meta::has_index");
static_assert(offsetof(Db2Meta, total_count) == 0x68, "Db2Meta::total_count");
static_assert(offsetof(Db2Meta, sort_fn) == 0x98, "Db2Meta::sort_fn");

struct Db2SectionHdr {
    std::uint8_t pad00[0x0C];
    std::uint32_t record_count;
    std::uint8_t pad10[0x18];
};
static_assert(sizeof(Db2SectionHdr) == 40, "Db2SectionHdr size");

struct Db2SectionState {
    std::uint8_t pad00[0x18];
    std::uint8_t loaded;
    std::uint8_t pad19[0x0F];
};
static_assert(sizeof(Db2SectionState) == 40, "Db2SectionState size");

struct Db2FileHeader {
    std::uint8_t pad00[0x44];
    std::uint32_t section_count;
};

struct Db2PendingNode {
    Db2PendingNode* next;
    std::int32_t key;
    std::int32_t pad0c;
    std::uint64_t val;
};

struct Db2IndexEntryBucket {
    std::int32_t key;
    std::int32_t start_idx;
    std::int32_t count;
};
static_assert(sizeof(Db2IndexEntryBucket) == 12, "Db2IndexEntryBucket size");

struct Db2IndexDataMap {
    std::uint64_t bucket_count;
    Db2IndexEntryBucket* buckets;
    std::uint64_t pad10;
    std::uint64_t count;
    float max_load;
    std::uint32_t pad24;
};
static_assert(sizeof(Db2IndexDataMap) == 40, "Db2IndexDataMap size");

struct Db2PtrVec {
    const void** data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};
static_assert(sizeof(Db2PtrVec) == 24, "Db2PtrVec size");

struct Db2U32Vec {
    std::uint32_t* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct Db2U64Vec {
    std::uint64_t* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct Db2IndexEntry {
    std::uint64_t header;
    std::uint32_t id;
    std::uint32_t pad0c;
    Db2U64Vec ids;
};
static_assert(sizeof(Db2IndexEntry) == 40, "Db2IndexEntry size");

struct Db2IndexEntryVec {
    Db2IndexEntry* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct Db2IndexMapVec {
    Db2IndexDataMap* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct Db2PtrVecList {
    Db2PtrVec* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct Db2RecordCb {
    void* fn;
    std::int32_t user_data;
    std::int32_t pad0c;
};
static_assert(sizeof(Db2RecordCb) == 16, "Db2RecordCb size");

struct Db2IdxVtbl {
    void* fn00[2];
    void (*on_record)(void* self, std::uint32_t val, std::uint32_t idx);
    void (*set_ids)(void* self, const void* ptr);
    void* fn20;
    void (*finalize)(void* self);
};

struct Db2IdxSink {
    Db2IdxVtbl* vtbl;
};

struct Db2TableVtbl {
    void* fn00[40];
    std::uint8_t* (*alloc_record)(void* self);
};
static_assert(offsetof(Db2TableVtbl, alloc_record) == 0x140, "Db2TableVtbl::alloc_record");

struct Db2TableBase {
    Db2TableVtbl* vtbl;
    Db2Meta* meta;
    std::uint8_t pad10[0x68];
    std::uint64_t pending_buckets;
    Db2PendingNode** pending_table;
    std::uint64_t pending_count;
    std::uint8_t pad90[0x10];
    Db2RecordCb* cb_data;
    std::uint64_t cb_count;
    std::uint64_t cb_cap_flags;
    std::uint8_t padb8[0x38];
    Db2IndexMapVec idx_maps;
    Db2PtrVecList idx_ptrs;
    Db2FileHeader* file_hdr;
    Db2SectionHdr* sections;
    std::uint8_t pad130[0x08];
    std::uint8_t* record_buf;
    Db2IdxSink* idx_sink;
    std::uint8_t pad148[0x30];
    std::uint16_t* field_meta_offsets;
    Db2SectionState* section_states;
    std::uint8_t pad188[0x14];
    std::uint32_t record_count;
    std::uint8_t pad1a0[0x10];
    std::uint32_t record_stride;
    std::uint8_t pad1b4[0x0C];
    std::uint8_t sentinel[2];
    std::uint8_t idx_ready;
};
static_assert(offsetof(Db2TableBase, meta) == 0x08, "Db2TableBase::meta");
static_assert(offsetof(Db2TableBase, pending_buckets) == 0x78, "Db2TableBase::pending_buckets");
static_assert(offsetof(Db2TableBase, pending_table) == 0x80, "Db2TableBase::pending_table");
static_assert(offsetof(Db2TableBase, pending_count) == 0x88, "Db2TableBase::pending_count");
static_assert(offsetof(Db2TableBase, cb_data) == 0xA0, "Db2TableBase::cb_data");
static_assert(offsetof(Db2TableBase, idx_maps) == 0xF0, "Db2TableBase::idx_maps");
static_assert(offsetof(Db2TableBase, idx_ptrs) == 0x108, "Db2TableBase::idx_ptrs");
static_assert(offsetof(Db2TableBase, file_hdr) == 0x120, "Db2TableBase::file_hdr");
static_assert(offsetof(Db2TableBase, sections) == 0x128, "Db2TableBase::sections");
static_assert(offsetof(Db2TableBase, record_buf) == 0x138, "Db2TableBase::record_buf");
static_assert(offsetof(Db2TableBase, idx_sink) == 0x140, "Db2TableBase::idx_sink");
static_assert(offsetof(Db2TableBase, field_meta_offsets) == 0x178, "Db2TableBase::field_meta_offsets");
static_assert(offsetof(Db2TableBase, section_states) == 0x180, "Db2TableBase::section_states");
static_assert(offsetof(Db2TableBase, record_count) == 0x19C, "Db2TableBase::record_count");
static_assert(offsetof(Db2TableBase, record_stride) == 0x1B0, "Db2TableBase::record_stride");
static_assert(offsetof(Db2TableBase, sentinel) == 0x1C0, "Db2TableBase::sentinel");
static_assert(offsetof(Db2TableBase, idx_ready) == 0x1C2, "Db2TableBase::idx_ready");

struct Db2PendingRec {
    std::uint8_t pad00[0x10];
    std::int32_t key;
};

struct Db2PatchReq {
    std::uint8_t pad00[0x438];
    std::uint32_t patch_id;
};

struct Db2LookupIter {
    void* container;
    Db2IndexEntryBucket* cur;
};

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void ds_read_u32_arr_1405b8610(void* ds, void* dst, std::uint32_t count); // 0x1405B9210
extern void ds_read_u64_arr_1405b8710(void* ds, void* dst, std::uint32_t count); // 0x1405B9310
extern void ds_read_u8_arr_1405b8830(void* ds, void* dst, std::uint32_t count); // 0x1405B9430
extern void ds_read_u16_arr_1405b8a60(void* ds, void* dst, std::uint32_t count); // 0x1405B9660
extern void ds_read_cstr_1405b8f00(void* ds, const char** out); // 0x1405B9B00
extern void db2_set_str_140859bd0(void* dst, const char* str); // 0x14085A7D0
extern std::uint32_t db2_read_fk_14085c400(Db2TableBase* tbl, const void* rec, std::uint32_t col, std::uint32_t flag); // 0x14085D000
extern void db2_sort_ptrs_14085c700(const void** begin, const void** end, std::int64_t count); // 0x14085D300
extern void db2_u64_vec_copy_140860230(Db2U64Vec* dst, const Db2U64Vec* src); // 0x140860E30
extern void db2_build_col_index_140861420(Db2TableBase* tbl, std::uint32_t col, Db2IndexDataMap* map, Db2PtrVec* ptrs); // 0x140862020
extern Db2PendingRec* db2_get_pending_rec_140863250(Db2TableBase* tbl, std::uint32_t id); // 0x140863E50
extern void db2_finish_pending_1408633b0(Db2TableBase* tbl, Db2PendingRec* rec, std::uint32_t zero); // 0x140863FB0
extern void db2_ptr_vec_move_14086b8c0(Db2PtrVecList* list, Db2PtrVec* dst); // 0x14086C4C0
extern void db2_ptr_vec_clear_14086bca0(Db2PtrVecList* list); // 0x14086C8A0
extern void db2_idx_map_clear_14086bd20(Db2IndexMapVec* list); // 0x14086C920
extern void db2_idx_map_find_14086bf00(Db2IndexDataMap* map, Db2LookupIter* out, const std::uint32_t* key); // 0x14086CB00
extern Db2IndexEntry* db2_idx_entry_make_space_14086c620(Db2IndexEntryVec* vec, Db2IndexEntry** out_pair, Db2IndexEntry* pos, std::uint64_t n); // 0x14086D220
extern void db2_idx_map_reserve_14086e3d0(Db2IndexMapVec* list, std::uint64_t cap); // 0x14086EFD0
extern void db2_patch_req_release_140884ee0(Db2PatchReq* req); // 0x140885AE0

std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

std::uint32_t fnv1a_tail_d(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

std::uint64_t fmix64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

// 0x140862690 (688B)
void Db2PopulateForeignKeyIndex(Db2TableBase* tbl, const Db2U64Vec* a2, const Db2U32Vec* a3) {
    if (tbl->record_buf != nullptr && tbl->record_count != 0) {
        std::uint32_t idx = 0;
        if (a3->count != 0) {
            do {
                const std::uint32_t val = a3->data[idx];
                if (val != static_cast<std::uint32_t>(-1)) {
                    tbl->idx_sink->vtbl->on_record(tbl->idx_sink, val, idx);
                }
                ++idx;
            } while (idx < tbl->record_count);
        } else {
            for (std::uint32_t s = 0; s < tbl->file_hdr->section_count; ++s) {
                const std::uint32_t count = tbl->sections[s].record_count;
                if (tbl->section_states[s].loaded != 0 && count != 0) {
                    for (std::uint32_t r = 0; r < count; ++r) {
                        const std::uint32_t val = db2_read_fk_14085c400(
                            tbl, tbl->record_buf + tbl->record_stride * idx,
                            tbl->meta->field_count * 0 + tbl->meta->field_offsets[0], 0);
                        tbl->idx_sink->vtbl->on_record(tbl->idx_sink, val, idx);
                        ++idx;
                    }
                } else {
                    idx += count;
                }
            }
        }
    }
    if (a2->count != 0) {
        tbl->idx_sink->vtbl->set_ids(tbl->idx_sink, a2->data);
    }
    tbl->idx_sink->vtbl->finalize(tbl->idx_sink);
}

// 0x14086CC50 (543B)
Db2IndexEntry* Db2IndexEntryVecInsertFill(Db2IndexEntryVec* vec, Db2IndexEntry* pos,
                                          std::uint64_t n, const Db2IndexEntry* val) {
    static constexpr const char kTag[] = ".?AUDBC2IndexEntry@@";
    const std::ptrdiff_t idx = pos - vec->data;
    Db2IndexEntry* range[2]{};
    db2_idx_entry_make_space_14086c620(vec, range, pos, n);
    Db2IndexEntry* dst = range[0];
    for (Db2IndexEntry* cur = range[0]; cur != range[1]; ++cur) {
        cur->header = val->header;
        cur->id = val->id;
        db2_u64_vec_copy_140860230(&cur->ids, &val->ids);
    }
    for (Db2IndexEntry* cur = range[1]; cur != range[0] + n; ++cur) {
        cur->header = val->header;
        cur->id = val->id;
        cur->ids.data = nullptr;
        cur->ids.count = 0;
        cur->ids.cap_flags = 0;
        const std::uint64_t count = val->ids.count;
        cur->ids.data = static_cast<std::uint64_t*>(
            w57a_AllocTagged(static_cast<std::uint32_t>(count) * 8u, 11, kTag, fnv1a_cstr(kTag),
                             static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        cur->ids.cap_flags = count & 0x7FFFFFFFFFFFFFFFULL;
        for (std::uint64_t i = 0; i < count; ++i) {
            cur->ids.data[i] = val->ids.data[i];
        }
        cur->ids.count = count;
    }
    (void)dst;
    return vec->data + idx;
}

// 0x140863DF0 (480B)
std::uint32_t Db2CopyStringFields(Db2TableBase* tbl, std::uint8_t* dst_rec, const std::uint8_t* src_rec,
                                  std::uint8_t* str_out, std::uint32_t str_off) {
    const Db2Meta* meta = tbl->meta;
    if (static_cast<std::int32_t>(meta->total_count) <= 0) {
        return str_off;
    }
    std::int32_t processed = 0;
    for (std::uint32_t f = 0; processed < static_cast<std::int32_t>(meta->total_count); ++f) {
        if (meta->field_types[f] == 2) {
            const std::uint32_t base_off = tbl->field_meta_offsets[f * 2 + 1];
            const std::uint32_t count = meta->field_sizes[f];
            for (std::uint32_t e = 0; e < count; ++e) {
                const std::uint32_t off = base_off + e * 4;
                std::int32_t rel = 0;
                std::memcpy(&rel, src_rec + off, sizeof(rel));
                const char* src_str = reinterpret_cast<const char*>(src_rec + off + rel);
                const std::uint32_t slen = static_cast<std::uint32_t>(std::strlen(src_str));
                std::uint32_t out_val = 0;
                if (slen != 0) {
                    out_val = str_off;
                    std::memmove(str_out, src_str, slen + 1);
                    str_out += slen + 1;
                    str_off += slen + 1;
                }
                std::memcpy(dst_rec + off, &out_val, sizeof(out_val));
            }
            processed += static_cast<std::int32_t>(count);
        }
    }
    return str_off;
}

// 0x140885110 (426B)
void Db2DiscardPendingPatch(Db2TableBase* tbl, Db2PatchReq* req) {
    static constexpr const char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBHPEAUPendingPatch@WowClientDB2_Base@@@blz@@@blz@@";
    Db2PendingRec* rec = db2_get_pending_rec_140863250(tbl, req->patch_id);
    if (tbl->pending_table != nullptr) {
        const std::uint64_t h = fmix64(static_cast<std::uint64_t>(static_cast<std::int64_t>(rec->key)));
        Db2PendingNode** prev = &tbl->pending_table[h & (tbl->pending_buckets - 1)];
        for (Db2PendingNode* cur = *prev; cur != nullptr; prev = &cur->next, cur = cur->next) {
            if (cur->key == rec->key) {
                *prev = cur->next;
                w57a_SMemFree(cur, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
                --tbl->pending_count;
                break;
            }
        }
    }
    db2_finish_pending_1408633b0(tbl, rec, 0);
    db2_patch_req_release_140884ee0(req);
}

// 0x140861F30 (400B)
void Db2RebuildFieldIndexes(Db2TableBase* tbl) {
    static constexpr const char kVecTag[] = ".?AV?$vector@PEBXV?$DB2Allocator@PEBX@@@blz@@";
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    db2_idx_map_clear_14086bd20(&tbl->idx_maps);
    db2_ptr_vec_clear_14086bca0(&tbl->idx_ptrs);
    const Db2Meta* meta = tbl->meta;
    for (std::uint32_t i = 0; i < meta->field_count; ++i) {
        if ((meta->field_meta[i].flags & 1u) == 0) {
            continue;
        }
        const std::uint64_t pcap = tbl->idx_ptrs.cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        if (tbl->idx_ptrs.count == pcap && pcap + 1 >= pcap) {
            const std::uint64_t half = (tbl->idx_ptrs.cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            const std::uint64_t next_cap = pcap + ((half >= 1) ? half : 1);
            auto* mem = static_cast<Db2PtrVec*>(
                w57a_AllocTagged(static_cast<std::uint32_t>(next_cap) * 24u, 11, kVecTag, fnv1a_cstr(kVecTag),
                                 static_cast<std::int32_t>(0xFFFFFFFAu), 0));
            db2_ptr_vec_move_14086b8c0(&tbl->idx_ptrs, mem);
            tbl->idx_ptrs.data = mem;
            tbl->idx_ptrs.cap_flags = next_cap & 0x7FFFFFFFFFFFFFFFULL;
        }
        Db2PtrVec* ptr_vec = &tbl->idx_ptrs.data[tbl->idx_ptrs.count++];
        ptr_vec->data = nullptr;
        ptr_vec->count = 0;
        ptr_vec->cap_flags = 0;

        const std::uint64_t mcap = tbl->idx_maps.cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        if (tbl->idx_maps.count == mcap) {
            db2_idx_map_reserve_14086e3d0(&tbl->idx_maps, mcap + 1);
        }
        Db2IndexDataMap* map = &tbl->idx_maps.data[tbl->idx_maps.count++];
        map->bucket_count = 8;
        map->buckets = nullptr;
        map->pad10 = 0;
        map->count = 0;
        map->buckets = static_cast<Db2IndexEntryBucket*>(
            w57a_AllocTagged(96, 36, kFile, fnv1a_tail_d(kFile + 1), 251, 0));
        for (std::uint64_t b = 0; b < map->bucket_count; ++b) {
            map->buckets[b].key = static_cast<std::int32_t>(0x80000001u);
        }
        map->max_load = 0.75f;
        db2_build_col_index_140861420(tbl, i, map, ptr_vec);
    }
    tbl->idx_ready = 1;
}

// 0x140869780 (380B)
void Db2ReplaceIndexedRecord(Db2TableBase* tbl, const void* new_rec, const void* old_rec) {
    const Db2Meta* meta = tbl->meta;
    if (meta->has_index == 0 || tbl->idx_ready == 0 || meta->has_sparse != 0) {
        return;
    }
    std::uint32_t idx = 0;
    for (std::uint32_t f = 0; f < meta->field_count; ++f) {
        if ((meta->field_meta[f].flags & 1u) == 0) {
            continue;
        }
        if (new_rec == nullptr || old_rec == nullptr) {
            tbl->idx_ready = 0;
            return;
        }
        const std::uint32_t new_key = db2_read_fk_14085c400(tbl, new_rec, f, 0);
        const std::uint32_t old_key = db2_read_fk_14085c400(tbl, old_rec, f, 0);
        if (old_key != new_key) {
            tbl->idx_ready = 0;
            return;
        }
        Db2IndexDataMap* map = &tbl->idx_maps.data[idx];
        Db2PtrVec* ptrs = &tbl->idx_ptrs.data[idx];
        Db2LookupIter it{};
        db2_idx_map_find_14086bf00(map, &it, &new_key);
        if (it.cur == map->buckets + map->bucket_count || it.cur->count <= 0) {
            tbl->idx_ready = 0;
            return;
        }
        const std::int32_t start = it.cur->start_idx;
        const std::int32_t count = it.cur->count;
        std::int32_t found = -1;
        for (std::int32_t j = 0; j < count; ++j) {
            const void* entry = ptrs->data[start + j];
            if (entry != nullptr && entry != tbl->sentinel && entry == old_rec) {
                found = j;
                break;
            }
        }
        if (found < 0) {
            tbl->idx_ready = 0;
            return;
        }
        ptrs->data[start + found] = new_rec;
        if (tbl->meta->sort_fn != nullptr) {
            db2_sort_ptrs_14085c700(ptrs->data + start, ptrs->data + start + count, count);
        }
        ++idx;
    }
}

// 0x140861760 (377B)
Db2RecordCb* Db2PushRecordCallback(Db2TableBase* tbl, void* fn, std::int32_t user_data) {
    static constexpr const char kTag[] = ".?AUDB2RecordCallback@@";
    const std::uint64_t cap = tbl->cb_cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (tbl->cb_count == cap && cap + 1 >= cap) {
        const std::uint64_t half = (tbl->cb_cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t next_cap = cap + ((half >= 1) ? half : 1);
        auto* mem = static_cast<Db2RecordCb*>(
            w57a_AllocTagged(static_cast<std::uint32_t>(next_cap) * 16u, 11, kTag, fnv1a_cstr(kTag),
                             static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        if (tbl->cb_count != 0) {
            std::memcpy(mem, tbl->cb_data, tbl->cb_count * sizeof(Db2RecordCb));
        }
        if (static_cast<std::int64_t>(tbl->cb_cap_flags) >= 0) {
            w57a_SMemFree(tbl->cb_data, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
        }
        tbl->cb_data = mem;
        tbl->cb_cap_flags = next_cap & 0x7FFFFFFFFFFFFFFFULL;
    }
    Db2RecordCb* slot = &tbl->cb_data[tbl->cb_count++];
    slot->fn = fn;
    slot->user_data = user_data;
    return slot;
}

// 0x140887DC0 (351B)
void Db2U32VecResize(Db2U32Vec* vec, std::uint64_t new_count) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    if (new_count < vec->count) {
        vec->count = new_count;
        return;
    }
    if (new_count == vec->count) {
        return;
    }
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (new_count > cap) {
        const std::uint64_t half = (vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t next_cap = (cap + half < new_count) ? new_count : (cap + half);
        auto* mem = static_cast<std::uint32_t*>(
            w57a_AllocTagged(static_cast<std::uint32_t>(next_cap) * 4u, 36, kFile, fnv1a_tail_d(kFile + 1), 251, 0));
        if (vec->count != 0) {
            std::memcpy(mem, vec->data, vec->count * sizeof(std::uint32_t));
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
            w57a_SMemFree(vec->data, kFile, 255);
        }
        vec->data = mem;
        vec->cap_flags = next_cap & 0x7FFFFFFFFFFFFFFFULL;
    }
    std::memset(vec->data + vec->count, 0, (new_count - vec->count) * sizeof(std::uint32_t));
    vec->count = new_count;
}

// 0x140887690 (351B)
std::uint8_t* Db2DeserializeRecordFromStore(Db2TableBase* tbl, void* ds) {
    std::uint8_t* rec = tbl->vtbl->alloc_record(tbl);
    const Db2Meta* meta = tbl->meta;
    for (std::uint32_t i = 0; i < meta->field_count; ++i) {
        std::uint8_t* field = rec + meta->field_offsets[i];
        const std::uint32_t count = meta->field_sizes[i];
        switch (meta->field_types[i]) {
            case 0:
            case 3:
                ds_read_u8_arr_1405b8830(ds, field, count);
                break;
            case 1:
                ds_read_u16_arr_1405b8a60(ds, field, count);
                break;
            case 2:
                for (std::uint32_t e = 0; e < count; ++e) {
                    const char* s = nullptr;
                    ds_read_cstr_1405b8f00(ds, &s);
                    db2_set_str_140859bd0(field + e * 16, s);
                }
                break;
            case 4:
                ds_read_u32_arr_1405b8610(ds, field, count);
                break;
            case 5:
                ds_read_u64_arr_1405b8710(ds, field, count);
                break;
            default:
                break;
        }
    }
    return rec;
}

} // namespace wow::data
