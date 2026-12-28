// WoW/Source/DB/DBEngine/WowClientDB2.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"
#include <new>
#include <cstring>

namespace wow {

extern "C" void* db2_alloc_14020BCA0(size_t sz, u32 align, const char* file, u32 hash, i32 line, u32 z);
extern "C" void  db2_copy_18_14086BEB0(void* dst, const void* src);
extern "C" void  db2_copy_28_14086BDB0(void* dst, const void* src);
extern "C" bool  db2_casc_read_1405AFBC0(void* handle, void* dst, u32 sz, u32* out_read, u32 z, i32 neg1);
extern "C" bool  db2_parse_file_140866D40(void* db, void* handle, bool log_on_fail);
extern "C" void  db2_rebuild_index_140861D80(void* self);
extern "C" void  db2_get_file_name_1405AC5B0(void* handle, char* buf, u32 sz);
extern "C" void  db2_str_fmt2_1402012B0(char* buf, const char* fmt, u32 expected, u32 got);
extern "C" void  db2_log_err_read_1402050D0(u32 cat, u32 a, u32 b, const char* fmt, const char* tbl, const char* fname, const char* err);
extern "C" bool (*g_db2_should_suppress_err)();
extern "C" const char kDb2FmtShortRead[];
extern "C" const char kDb2FmtReadErr[];
extern "C" const char kDb2FileFill[];

static __forceinline u32 db2_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = s;
    u32 c = static_cast<u8>(*p++);
    while (c != 0) {
        h ^= c;
        h *= 0x1000193u;
        c = static_cast<u8>(*p++);
    }
    return h;
}

extern "C" u32 db2_hash_record_14085D000(const WowClientDB2* self, const void* rec, u32 key, u32 seed);
extern "C" u32 db2_hash_raw_14085CF40(const void* rec, const WowDb2Meta* meta, u32 seed, u32 z);
extern "C" WowDb2SectionIter* db2_find_section_14086CB00(const WowDb2SectionTable* sections, WowDb2SectionIter* out, const u32* hash);
extern "C" void db2_notify_section_14085D300(void** first, void** last, long long count, void* listener);
extern "C" void db2_log_error_1402050D0(u32 cat, u32 a, u32 b, const char* msg);
extern "C" void db2_log_err_slot_1402050D0(u32 cat, u32 a, u32 b, const char* fmt, const char* name, u32 idx, const char* msg);
extern "C" void db2_log_err_reload_1402050D0(u32 cat, u32 a, u32 b, const char* fmt, const char* name, const char* err);
extern "C" const char* db2_table_name_1423891D0(u32 id, char* buf, u32 sz);
extern "C" void db2_errstr_1405ACE10(char* buf, u32 sz);
extern "C" u32 db2_str_len_140212060(const char* s);
extern "C" void db2_str_fmt_1402012E0(char* buf, const char* fmt, const char* s, u32 len);
extern "C" void db2_open_140864090(void* db, u32 id, const char* buf, bool flag);
extern "C" bool db2_casc_open_1405AF4D0(u32 id, void** out_h, u32 z);
extern "C" void db2_free_14020BD90(void* p, const char* file, u32 line, u32 z);
extern "C" void db2_buf_resize_14086F990(void* buf, u32 n);
extern "C" u32  db2_str_hash_14020CBB0(const char* s);
extern "C" i32  db2_strcmp_14050F884(const char* a, const char* b);
extern "C" void db2_sort_16_14085DC60(WowDb2KeyPair16* first, WowDb2KeyPair16* last, int64_t depth, WowDb2KeyPair16Less pred);
extern "C" const char kDb2File5D[];
extern "C" void db2_erase_14086C9B0(void* tbl, void** key);
extern "C" WowDb2PendingList* db2_get_pend_1408611B0(void* tbl, void** key);
extern "C" void db2_req_dtor_1405B9B60(void* vtbl, void** data, u32* f10, i32* state);
extern "C" void* g_db2_req_vtbl;
extern "C" u8 g_db2_tbl_8ce[];
extern "C" u8 g_db2_pend_tbl[];
extern "C" const char kDb2FmtOpenFile[];
extern "C" const char kDb2File8CE[];
extern "C" const char kDb2File8B7[];

__forceinline WowDb2LoadReq::~WowDb2LoadReq() {
    vtbl = &g_db2_req_vtbl;
    if (state != -1) {
        db2_req_dtor_1405B9B60(&vtbl, &data, &f10, &state);
    }
}
extern "C" void* db2_find_pending_140863E50(WowClientDB2* db, i32 id);
extern "C" WowDb2PendingNode* db2_alloc_pending_140861AA0(WowClientDB2* db);
extern "C" WowDb2PendingNode** db2_pending_slot_140860FF0(void* map, i32* key);
extern "C" void db2_lock_1404E1910(WowDb2Lock* l);
extern "C" void db2_unlock_1404E1940(WowDb2Lock* l);
extern "C" void db2_queue_push_14085FCB0(void* q, WowDb2QueueNode* out, WowClientDB2** db);
extern "C" WowDb2HotfixMgr* g_db2_hotfix_mgr;
extern "C" WowDb2Lock g_db2_lock_44b;
extern "C" u8 g_db2_queue_44b[];
extern "C" const char kDb2Err1[];
extern "C" const char kDb2Err2[];
extern "C" const char kDb2FmtSlot[];
extern "C" const char kDb2FmtReload[];
extern "C" const char kDb2FmtOpen[];

static __forceinline void db2_enqueue_hotfix(WowClientDB2* self) noexcept {
    db2_lock_1404E1910(&g_db2_lock_44b);
    WowDb2QueueNode out;
    db2_queue_push_14085FCB0(g_db2_queue_44b, &out, &self);
    db2_unlock_1404E1940(&g_db2_lock_44b);
}

bool WowClientDB2::replace_record_slot_140869910(
    u32 key, void* old_rec, void* new_rec,
    WowDb2SectionTable* sections, WowDb2RecordArray* records) noexcept {
    if (!old_rec || !new_rec) {
        return false;
    }
    u32 h_new = db2_hash_record_14085D000(this, new_rec, key, 0);
    if (db2_hash_record_14085D000(this, old_rec, key, 0) != h_new) {
        return false;
    }
    WowDb2SectionIter it;
    db2_find_section_14086CB00(sections, &it, &h_new);
    WowDb2SectionRange* end = sections->data + sections->count;
    if (it.ptr == end) {
        return false;
    }
    i32 count = it.ptr->count;
    i32 start = it.ptr->start_index;
    for (i32 i = 0; i < count; ++i) {
        void* cur = records->items[start + i];
        if (!cur || cur == default_record) {
            continue;
        }
        if (cur == old_rec) {
            records->items[start + i] = new_rec;
            if (meta->listener) {
                void** last = records->items + (static_cast<long long>(start) + static_cast<long long>(count));
                void** first = records->items + start;
                db2_notify_section_14085D300(first, last, last - first, meta->listener);
            }
            return true;
        }
    }
    return false;
}

void WowClientDB2::notify_record_140869A50(u32 /*a1*/, u32 flags, const void* aux, const u8* rec) noexcept {
    WowDb2Notifier* n = notifier;
    if (!n) {
        return;
    }
    const u8* buf = record_buf;
    bool in_buf;
    u32 idx;
    if (buf) {
        in_buf = (rec >= buf && rec < buf + record_stride * record_count);
        idx = static_cast<u32>((rec - buf) / static_cast<long long>(record_stride));
    } else {
        in_buf = false;
        idx = 0;
    }
    n->on_record(rec, aux, flags, idx, in_buf);
}

void WowClientDB2::on_record_update_140869630(u32 id, void* rec, void* /*unused*/, u32 hash) noexcept {
    flag_1c4 = 1;
    void* raw = lookup->get(id);
    void* old_rec = (raw && raw != default_record) ? raw : nullptr;
    v100(id, rec, old_rec);
    if (rec && meta->has_hash_88 && hash == 0xFFFFFFFFu) {
        hash = db2_hash_raw_14085CF40(rec, meta, meta->hash_seed_90, 0);
    }
    v108(id, hash, rec, old_rec);
    v110(rec, old_rec);
    if (meta->f6c != 0 || meta->f70 != 0) {
        flag_1c3 = 0;
    }
}

bool WowClientDB2::ensure_loaded_14086B810(bool reload_on_fail) noexcept {
    if (flag_1c1) {
        db2_log_error_1402050D0(0x85100086u, 0, 0, kDb2Err1);
    }
    if (v090()) {
        return true;
    }
    if (reload_on_fail) {
        db2_log_error_1402050D0(0x85100086u, 0, 0, kDb2Err2);
    }
    v028(true);
    return false;
}

void* WowClientDB2::get_record_1408644B0(i32 id, bool allow_hotfix, bool* out_loaded) noexcept {
    *out_loaded = true;
    if ((id == 0 && !meta->allow_zero_a8) || id < 0) {
        return nullptr;
    }
    if (id >= min_id_1ac && id <= max_id_1a8) {
        void* r = lookup->get(static_cast<u32>(id));
        if (r) {
            if (r == default_record) return nullptr;
            return r;
        }
    }
    if (g_db2_hotfix_mgr && g_db2_hotfix_mgr->is_active()) {
        if (meta->flag_1c || meta->flag_a9 || allow_hotfix) {
            *out_loaded = false;
            if (!db2_find_pending_140863E50(this, id)) {
                i32 key = id;
                if (!db2_find_pending_140863E50(this, id)) {
                    WowDb2PendingNode* node = db2_alloc_pending_140861AA0(this);
                    node->id = id;
                    node->state = 1;
                    *db2_pending_slot_140860FF0(pending_78, &key) = node;
                    db2_enqueue_hotfix(this);
                }
            }
        }
    }
    return nullptr;
}

void WowClientDB2::fail_and_reload_140864BF0(const char* name, bool log_it) noexcept {
    if (log_it) {
        char buf[0x100];
        db2_errstr_1405ACE10(buf, 0x100);
        db2_log_err_reload_1402050D0(0x85100086u, 0, 0, kDb2FmtReload, name, buf);
    }
    v028(true);
}

void WowDb2SlotRef::log_err_140861CB0(u32 /*a*/, u32 /*b*/, const char* msg) noexcept {
    u32 idx = static_cast<u32>(reinterpret_cast<WowDb2SlotEntry*>(this) - owner->slots_180);
    char buf[0x104];
    const char* name = db2_table_name_1423891D0(owner->meta->id, buf, 0x104);
    db2_log_err_slot_1402050D0(0x85100086u, 0, 0, kDb2FmtSlot, name, idx, msg);
}

extern "C" void db2_format_and_call_1408639B0(const char* str, void* db, void* id) noexcept {
    u32 len = db2_str_len_140212060(str);
    char buf[0x104];
    db2_str_fmt_1402012E0(buf, kDb2FmtOpen, str, len);
    db2_open_140864090(db, static_cast<u32>(reinterpret_cast<uintptr_t>(id)), buf, true);
}

void* WowClientDB2::open_file_1408647F0(bool log_on_fail) noexcept {
    void* handle = nullptr;
    u32 id = meta->id;
    if (!db2_casc_open_1405AF4D0(id, &handle, 0)) {
        if (log_on_fail) {
            char err[0x100];
            db2_errstr_1405ACE10(err, 0x100);
            char name_buf[0x104];
            const char* name = db2_table_name_1423891D0(id, name_buf, 0x104);
            db2_log_err_reload_1402050D0(0x85100086u, 0, 0, kDb2FmtOpenFile, name, err);
        }
        v028(true);
        return nullptr;
    }
    return handle;
}

void WowClientDB2::release_slot_idx_140868CE0(u32 idx, void* mem) noexcept {
    void* key = keys_128[idx].key;
    v138(slots_180[idx].data_10);
    slots_180[idx].f08 = nullptr;
    slots_180[idx].data_10 = nullptr;
    slots_180[idx].f20 = nullptr;
    --active_198;
    db2_free_14020BD90(mem, kDb2File8CE, 0xede, 0);
    db2_erase_14086C9B0(g_db2_tbl_8ce, &key);
}

extern "C" void db2_flush_pending_loads_140868B70(void* key) noexcept {
    void* k = key;
    WowDb2PendingList* list = db2_get_pend_1408611B0(g_db2_pend_tbl, &k);
    WowDb2PendingSlot** it = list->items;
    WowDb2PendingSlot** end = it + list->count;
    for (; it != end; ++it) {
        WowDb2PendingSlot* s = *it;
        WowClientDB2* o = s->owner;
        u32 idx = static_cast<u32>(reinterpret_cast<WowDb2SlotEntry*>(s) - o->slots_180);
        u32 tag = o->v120(idx);
        WowDb2LoadReq req;
        req.data = (*it)->data_20;
        req.vtbl = &g_db2_req_vtbl;
        req.f10 = 0;
        req.state = -1;
        req.tag = tag;
        req.f1c = 0;
        o->v058(&req, idx, true);
        db2_free_14020BD90((*it)->data_20, kDb2File8B7, 0xef7, 0);
        (*it)->data_20 = nullptr;
    }
    k = key;
    db2_erase_14086C9B0(g_db2_pend_tbl, &k);
}

u32 WowClientDB2::get_slot_size_1408648B0(u32 idx) noexcept {
    return keys_128[idx].size_08;
}

extern "C" void db2_fill_i32_14085EAE0(i32* first, i32* last, const i32* val) noexcept {
    for (; first != last; ++first) {
        *first = *val;
    }
}

extern "C" void db2_ufill_28_14085EB70(WowDb2Obj28Inl* first, WowDb2Obj28Inl* last, const WowDb2Obj28Inl* val) noexcept {
    struct VecCopy {
        u64* data; u64 count; u64 cap;
        VecCopy(const WowDb2PtrVecRaw& o) noexcept : data(nullptr), count(0), cap(0) {
            u64* p = o.data;
            u64* end = p + o.count;
            u64 n = static_cast<u64>(end - p);
            u64* dst = static_cast<u64*>(db2_alloc_14020BCA0(n * sizeof(u64), 0x0b, kDb2FileFill, db2_fnv1a(kDb2FileFill), -6, 0));
            data = dst;
            cap = n & 0x7FFFFFFFFFFFFFFFull;
            for (; p != end; ++p, ++dst) *dst = *p;
            count = n;
        }
    };
    struct ObjCopy {
        WowDb2Pos3 pos; u32 pad0c; VecCopy vec;
        ObjCopy(const WowDb2Obj28Inl& o) noexcept : pos(o.pos), vec(o.vec) {}
    };
    for (; first != last; ++first) {
        if (first) new (first) ObjCopy(*val);
    }
}

extern "C" WowDb2Obj28* db2_ucopy_28_14085ECC0(const WowDb2Obj28* first, const WowDb2Obj28* last, WowDb2Obj28* dst) noexcept {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            dst->pos = first->pos;
            dst->data = nullptr;
            dst->count = 0;
            dst->cap = 0;
            db2_copy_28_14086BDB0(&dst->data, &first->data);
        }
    }
    return dst;
}

extern "C" WowDb2RawArr18* db2_ucopy_18_14085EEB0(const WowDb2RawArr18* first, const WowDb2RawArr18* last, WowDb2RawArr18* dst) noexcept {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            dst->data = nullptr;
            dst->count = 0;
            dst->cap = 0;
            db2_copy_18_14086BEB0(dst, first);
        }
    }
    return dst;
}

extern "C" u32 db2_read_field_raw_14085CF40(const u8* rec, const WowDb2Meta* meta, i32 field_idx, i32 arr_idx) noexcept {
    if (meta->flags_38[field_idx] & 4) {
        switch (meta->types_30[field_idx]) {
        case 0: return reinterpret_cast<const u32*>(rec + meta->offsets_20[field_idx])[arr_idx];
        case 4: return reinterpret_cast<const u8*>(rec + meta->offsets_20[field_idx])[arr_idx];
        case 5: return reinterpret_cast<const u16*>(rec + meta->offsets_20[field_idx])[arr_idx];
        default: return 0;
        }
    } else {
        switch (meta->types_30[field_idx]) {
        case 0: return static_cast<u32>(reinterpret_cast<const i32*>(rec + meta->offsets_20[field_idx])[arr_idx]);
        case 3: return static_cast<u32>(static_cast<i32>(reinterpret_cast<const float*>(rec + meta->offsets_20[field_idx])[arr_idx]));
        case 4: return static_cast<u32>(reinterpret_cast<const int8_t*>(rec + meta->offsets_20[field_idx])[arr_idx]);
        case 5: return static_cast<u32>(reinterpret_cast<const int16_t*>(rec + meta->offsets_20[field_idx])[arr_idx]);
        default: return 0;
        }
    }
}

static __forceinline bool db2_keypair_less(const WowDb2KeyPair16& x, const WowDb2KeyPair16& y) noexcept {
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}

extern "C" void db2_make_heap_16_14085F840(WowDb2KeyPair16* first, WowDb2KeyPair16* last) noexcept {
    int64_t bottom = last - first;
    if (bottom < 2) return;
    int64_t top = (bottom >> 1) - 1;
    int64_t ridx = 2 * top + 2;
    for (;;) {
        WowDb2KeyPair16 val = first[top];
        int64_t hole = top;
        int64_t idx = ridx;
        while (idx < bottom) {
            const WowDb2KeyPair16& x = first[idx];
            const WowDb2KeyPair16& y = first[idx - 1];
            if (db2_keypair_less(x, y)) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > top && db2_keypair_less(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
        if (top == 0) break;
        --top;
        ridx -= 2;
    }
}

__declspec(noinline) bool WowClientDB2::read_exact_140866920(void* handle, void* dst, u32 size, bool log_on_fail) noexcept {
    u32 read_bytes;
    bool ok = db2_casc_read_1405AFBC0(handle, dst, size, &read_bytes, 0, -1);
    if (ok && read_bytes == size) {
        return true;
    }
    if (log_on_fail) {
        char err[0x100];
        char fname[0x40];
        if (!ok) {
            db2_errstr_1405ACE10(err, 0x100);
            db2_get_file_name_1405AC5B0(handle, fname, 0x40);
            if (!g_db2_should_suppress_err || !g_db2_should_suppress_err()) {
                char tname[0x104];
                const char* name = db2_table_name_1423891D0(meta->id, tname, 0x104);
                db2_log_err_read_1402050D0(0x85100086u, 0, 0, kDb2FmtReadErr, name, fname, err);
            }
        } else {
            db2_str_fmt2_1402012B0(err, kDb2FmtShortRead, size, read_bytes);
            db2_get_file_name_1405AC5B0(handle, fname, 0x40);
            char tname[0x104];
            const char* name = db2_table_name_1423891D0(meta->id, tname, 0x104);
            db2_log_err_read_1402050D0(0x85100086u, 0, 0, kDb2FmtReadErr, name, fname, err);
        }
    }
    v028(true);
    return false;
}

using Db2VoidPred = bool(*)(void*, void*);

extern "C" void db2_sort_heap_ptr_14085F9A0(void** first, void** last, Db2VoidPred pred) noexcept {
    while (last - first > 1) {
        --last;
        void* val = *last;
        *last = *first;
        int64_t bottom = last - first;
        int64_t hole = 0;
        int64_t idx = 2;
        while (idx < bottom) {
            if (pred(first[idx], first[idx - 1])) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > 0 && pred(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
    }
}

extern "C" void db2_sort_heap_16_14085FAB0(WowDb2KeyPair16* first, WowDb2KeyPair16* last) noexcept {
    while (last - first > 1) {
        --last;
        WowDb2KeyPair16 val = *last;
        *last = *first;
        int64_t bottom = last - first;
        int64_t hole = 0;
        int64_t idx = 2;
        while (idx < bottom) {
            const WowDb2KeyPair16& x = first[idx];
            const WowDb2KeyPair16& y = first[idx - 1];
            if (db2_keypair_less(x, y)) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > 0 && db2_keypair_less(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
    }
}

extern "C" void db2_push_heap_ptr_14085E4A0(void** first, int64_t top, int64_t hole, void** val_ptr, Db2VoidPred pred) noexcept {
    for (int64_t p = (hole - 1) >> 1; hole > top && pred(first[p], *val_ptr); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = *val_ptr;
}

extern "C" void db2_push_heap_16_14085E540(WowDb2KeyPair16* first, int64_t top, int64_t hole, const WowDb2KeyPair16* val) noexcept {
    for (int64_t p = (hole - 1) >> 1; hole > top && db2_keypair_less(first[p], *val); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = *val;
}

bool WowClientDB2::load_from_casc_140866BE0(bool log_on_fail) noexcept {
    if (flag_1c1) {
        db2_log_error_1402050D0(0x85100086u, 0, 0, kDb2Err1);
    }
    if (!v090()) {
        if (log_on_fail) {
            db2_log_error_1402050D0(0x85100086u, 0, 0, kDb2Err2);
        }
        v028(true);
        return false;
    }
    void* handle = nullptr;
    u32 id = meta->id;
    char name_buf[0x104];
    db2_table_name_1423891D0(id, name_buf, 0x104);
    if (!db2_casc_open_1405AF4D0(id, &handle, 0)) {
        if (log_on_fail) {
            char err[0x100];
            db2_errstr_1405ACE10(err, 0x100);
            db2_log_err_reload_1402050D0(0x85100086u, 0, 0, kDb2FmtOpenFile, name_buf, err);
        }
        v028(true);
        return false;
    }
    bool ok = db2_parse_file_140866D40(this, handle, log_on_fail);
    v0a0(handle);
    return ok;
}

static __forceinline void db2_make_heap_16_inl(WowDb2KeyPair16* first, WowDb2KeyPair16* last) noexcept {
    int64_t bottom = last - first;
    if (bottom < 2) return;
    int64_t top = (bottom >> 1) - 1;
    int64_t ridx = 2 * top + 2;
    for (;;) {
        WowDb2KeyPair16 val = first[top];
        int64_t hole = top;
        int64_t idx = ridx;
        while (idx < bottom) {
            const WowDb2KeyPair16& x = first[idx];
            const WowDb2KeyPair16& y = first[idx - 1];
            if (db2_keypair_less(x, y)) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > top && db2_keypair_less(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
        if (top == 0) break;
        --top;
        ridx -= 2;
    }
}

static __forceinline void db2_sort_heap_16_inl(WowDb2KeyPair16* first, WowDb2KeyPair16* last) noexcept {
    while (last - first > 1) {
        --last;
        WowDb2KeyPair16 val = *last;
        *last = *first;
        int64_t bottom = last - first;
        int64_t hole = 0;
        int64_t idx = 2;
        while (idx < bottom) {
            const WowDb2KeyPair16& x = first[idx];
            const WowDb2KeyPair16& y = first[idx - 1];
            if (db2_keypair_less(x, y)) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > 0 && db2_keypair_less(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
    }
}

extern "C" void db2_heapsort_16_14085F4E0(WowDb2KeyPair16* first, WowDb2KeyPair16* last, u8 /*flag*/) noexcept {
    db2_make_heap_16_inl(first, last);
    db2_sort_heap_16_inl(first, last);
}

static __forceinline void db2_make_heap_ptr_inl(void** first, void** last, Db2VoidPred pred) noexcept {
    int64_t bottom = last - first;
    if (bottom < 2) return;
    int64_t top = (bottom >> 1) - 1;
    int64_t ridx = 2 * top + 2;
    for (;;) {
        void* val = first[top];
        int64_t hole = top;
        int64_t idx = ridx;
        while (idx < bottom) {
            if (pred(first[idx], first[idx - 1])) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > top && pred(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
        if (top == 0) break;
        --top;
        ridx -= 2;
    }
}

static __forceinline void db2_sort_heap_ptr_inl(void** first, void** last, Db2VoidPred pred) noexcept {
    while (last - first > 1) {
        --last;
        void* val = *last;
        *last = *first;
        int64_t bottom = last - first;
        int64_t hole = 0;
        int64_t idx = 2;
        while (idx < bottom) {
            if (pred(first[idx], first[idx - 1])) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        for (int64_t p = (hole - 1) >> 1; hole > 0 && pred(first[p], val); p = (hole - 1) >> 1) {
            first[hole] = first[p];
            hole = p;
        }
        first[hole] = val;
    }
}

extern "C" void db2_heapsort_ptr_14085F150(void** first, void** last, Db2VoidPred pred) noexcept {
    db2_make_heap_ptr_inl(first, last, pred);
    db2_sort_heap_ptr_inl(first, last, pred);
}

extern "C" void db2_pop_heap_hole_16_14085F060(WowDb2KeyPair16* first, int64_t hole, int64_t bottom, const WowDb2KeyPair16* val) noexcept {
    int64_t top = hole;
    int64_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (db2_keypair_less(first[idx], first[idx - 1])) --idx;
        first[hole] = first[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    for (int64_t p = (hole - 1) >> 1; hole > top && db2_keypair_less(first[p], *val); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = *val;
}

void WowClientDB2::apply_hotfix_140869BE0(u32 id, bool flag, void* new_rec) noexcept {
    void* raw = lookup->get(id);
    void* old_rec = (raw && raw != default_record) ? raw : nullptr;
    if (!new_rec && !old_rec) {
        return;
    }
    v0f8(id, new_rec, flag, -1);
    WowDb2Meta* m = meta;
    if (!m->flag_1c) {
        if (m->f58 > 0 && !flag_1c2) {
            db2_rebuild_index_140861D80(this);
            m = meta;
        }
        if ((m->f6c != 0 || m->f70 != 0) && !flag_1c3) {
            v118(new_rec, old_rec);
        }
    }
    WowDb2HotfixCb* it = hotfix_cbs;
    WowDb2HotfixCb* end = it + hotfix_cb_count;
    for (; it != end; ++it) {
        if (it->fn) {
            it->fn(meta->f5c, id, -1, old_rec, new_rec);
        }
    }
}

static __forceinline WowDb2HotfixCb* db2_partition_cb(WowDb2HotfixCb* first, WowDb2HotfixCb* last, u64 key) noexcept {
    for (;;) {
        for (; first != last; ++first) {
            if (reinterpret_cast<u64>(first->fn) == key) break;
        }
        if (first == last) break;
        while (first != --last) {
            if (reinterpret_cast<u64>(last->fn) != key) break;
        }
        if (first == last) break;
        WowDb2HotfixCb tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
    return first;
}

void WowClientDB2::remove_cb_1408634E0(u64 key) noexcept {
    WowDb2HotfixCb* end = hotfix_cbs + hotfix_cb_count;
    WowDb2HotfixCb* it = db2_partition_cb(hotfix_cbs, end, key);
    if (it != end) {
        WowDb2HotfixCb* cur_end = hotfix_cbs + hotfix_cb_count;
        int64_t tail = cur_end - end;
        memmove(it, end, static_cast<size_t>(tail) * sizeof(WowDb2HotfixCb));
        hotfix_cb_count = static_cast<u64>((it + tail) - hotfix_cbs);
    }
}

extern "C" u32 db2_get_field_size_140864280(const WowDb2Meta* m, u32 field_idx) noexcept {
    u32 sz = 0;
    switch (m->types_30[field_idx]) {
    case 0: sz = 4; break;
    case 1: sz = 8; break;
    case 2: sz = 1; break;
    case 3: sz = 4; break;
    case 4: sz = 1; break;
    case 5: sz = 2; break;
    }
    return sz * m->counts_28[field_idx];
}

u32 WowClientDB2::get_record_id_140864320(const void* rec) noexcept {
    return db2_hash_record_14085D000(this, rec, static_cast<u32>(meta->id_field_18), 0);
}

u32 WowClientDB2::read_record_id_raw_140864330(const WowDb2Meta* m) noexcept {
    return db2_hash_raw_14085CF40(this, m, static_cast<u32>(m->id_field_18), 0);
}

static __forceinline WowDb2KeyPair16* db2_med3_16(
    WowDb2KeyPair16* a, WowDb2KeyPair16* b, WowDb2KeyPair16* c, WowDb2KeyPair16Less pred) noexcept {
    if (pred(*a, *b)) {
        if (pred(*b, *c)) return b;
        if (pred(*a, *c)) return c;
        return a;
    }
    if (pred(*a, *c)) return a;
    if (pred(*b, *c)) return c;
    return b;
}

bool WowDb2KeyPair16Less::operator()(const WowDb2KeyPair16& x, const WowDb2KeyPair16& y) const noexcept {
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}

extern "C" WowDb2KeyPair16* db2_ninther_16_14085E1F0(
    WowDb2KeyPair16* first, WowDb2KeyPair16* last, WowDb2KeyPair16Less pred) noexcept {
    WowDb2KeyPair16* mid = first + (last - first) / 2;
    --last;
    int64_t s = (last - first + 1) / 8;
    WowDb2KeyPair16* r1 = db2_med3_16(first, first + s, first + 2 * s, pred);
    WowDb2KeyPair16* r2 = db2_med3_16(mid - s, mid, mid + s, pred);
    WowDb2KeyPair16* r3 = db2_med3_16(last - 2 * s, last - s, last, pred);
    return db2_med3_16(r1, r2, r3, pred);
}

extern "C" void db2_insertion_sort_ptr_14085DF10(void** first, void** last, Db2VoidPred pred) noexcept {
    for (void** mid = first + 1; mid != last; ++mid) {
        void* val = *mid;
        void** hole = mid;
        while (hole != first && pred(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

static __forceinline void db2_push_heap_hole_ptr(
    void** first, int64_t hole, int64_t top, void* val, Db2VoidPred pred) noexcept {
    for (int64_t p = (hole - 1) >> 1; hole > top && pred(first[p], val); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = val;
}

static __forceinline void db2_pop_heap_hole_ptr(
    void** first, int64_t hole, int64_t bottom, void* val, Db2VoidPred pred) noexcept {
    int64_t top = hole;
    int64_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (pred(first[idx], first[idx - 1])) --idx;
        first[hole] = first[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    db2_push_heap_hole_ptr(first, hole, top, val, pred);
}

extern "C" void db2_make_heap_ptr_14085F740(void** first, void** last, Db2VoidPred pred) noexcept {
    int64_t bottom = last - first;
    if (bottom < 2) return;
    for (int64_t top = (bottom >> 1) - 1; ; --top) {
        db2_pop_heap_hole_ptr(first, top, bottom, first[top], pred);
        if (top == 0) break;
    }
}

extern "C" void db2_sort_16_wrapper_14085FC00(
    WowDb2KeyPair16* first, WowDb2KeyPair16* last, WowDb2KeyPair16Less pred) noexcept {
    db2_sort_16_14085DC60(first, last, last - first, pred);
}

bool WowClientDB2::load_strings_140865D40(void* handle, bool log_on_fail) noexcept {
    WowDb2StrHeader* h = str_hdr_120;
    if (h->has_table_04 != 0 && h->str_size_38 == 0) {
        return false;
    }
    if (h->str_size_38 != 0) {
        db2_buf_resize_14086F990(&str_buf_10, h->str_count_2c);
        if (!read_exact_140866920(handle, str_buf_10, str_hdr_120->str_size_38, log_on_fail)) {
            db2_free_14020BD90(nullptr, kDb2File5D, 0xff, 0);
            return false;
        }
        db2_free_14020BD90(nullptr, kDb2File5D, 0xff, 0);
    }
    return true;
}

static __forceinline WowDb2StrHashSlot* db2_str_map_find(WowDb2StrMap28* m, const char* key) noexcept {
    u64 step = 0;
    u32 h = db2_str_hash_14020CBB0(key);
    u64 idx = static_cast<u64>(h) & (m->cap - 1);
    WowDb2StrHashSlot* s = m->buckets + idx;
    while (s->key != nullptr) {
        if (!(m->tombstones != 0 && s->key == reinterpret_cast<const char*>(1)) &&
            db2_strcmp_14050F884(s->key, key) == 0) {
            return s;
        }
        ++step;
        idx = (idx + step) & (m->cap - 1);
        s = m->buckets + idx;
    }
    return m->buckets + m->cap;
}

void* WowClientDB2::find_section_str_1408646F0(const char* key, i32 sec_idx) noexcept {
    WowDb2StrMap28* m = &str_maps_160[sec_idx];
    WowDb2StrHashSlot* it = db2_str_map_find(m, key);
    WowDb2StrMap28* end_m = &str_maps_160[sec_idx];
    if (it == end_m->buckets + end_m->cap) {
        return nullptr;
    }
    return it->val;
}

extern "C" void db2_insertion_sort_16_14085DFA0(
    WowDb2KeyPair16* first, WowDb2KeyPair16* last, WowDb2KeyPair16Less pred) noexcept {
    for (WowDb2KeyPair16* mid = first + 1; mid != last; ++mid) {
        WowDb2KeyPair16 val = *mid;
        WowDb2KeyPair16* hole = mid;
        while (hole != first && pred(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

struct WowDb2KeyPair8 { i32 a; i32 b; };
struct WowDb2KeyPair8Less {
    bool operator()(const WowDb2KeyPair8& x, const WowDb2KeyPair8& y) const noexcept {
        return x.a < y.a || (x.a == y.a && x.b < y.b);
    }
};

extern "C" WowDb2KeyPair8* db2_med3_8_14085E0B0(
    WowDb2KeyPair8* a, WowDb2KeyPair8* b, WowDb2KeyPair8* c, WowDb2KeyPair8Less pred) noexcept {
    if (pred(*a, *b)) {
        if (pred(*b, *c)) return b;
        if (pred(*a, *c)) return c;
        return a;
    }
    if (pred(*a, *c)) return a;
    if (pred(*b, *c)) return c;
    return b;
}

static __forceinline void db2_push_heap_hole_ptr_ref(
    void** first, int64_t hole, int64_t top, void* const& val, Db2VoidPred pred) noexcept {
    for (int64_t p = (hole - 1) >> 1; hole > top && pred(first[p], val); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = val;
}

extern "C" void db2_pop_heap_hole_ptr_14085EF80(
    void** first, int64_t hole, int64_t bottom, void* const& val, Db2VoidPred pred) noexcept {
    int64_t top = hole;
    int64_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (pred(first[idx], first[idx - 1])) --idx;
        first[hole] = first[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    db2_push_heap_hole_ptr_ref(first, hole, top, val, pred);
}

} // namespace wow
