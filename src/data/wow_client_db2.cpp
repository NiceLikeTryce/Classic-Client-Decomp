// WoW/Source/DB/DBEngine/WowClientDB2.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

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

} // namespace wow
