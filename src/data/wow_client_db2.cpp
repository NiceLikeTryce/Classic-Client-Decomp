// WoW/Source/DB/DBEngine/WowClientDB2.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

extern "C" u32 db2_hash_record_14085D000(const WowClientDB2* self, const void* rec, u32 key, u32 seed);
extern "C" u32 db2_hash_raw_14085CF40(const void* rec, const WowDb2Meta* meta, u32 seed, u32 z);
extern "C" WowDb2SectionIter* db2_find_section_14086CB00(const WowDb2SectionTable* sections, WowDb2SectionIter* out, const u32* hash);
extern "C" void db2_notify_section_14085D300(void** first, void** last, long long count, void* listener);
extern "C" void db2_log_error_1402050D0(u32 cat, u32 a, u32 b, const char* msg);
extern "C" const char kDb2Err1[];
extern "C" const char kDb2Err2[];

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

} // namespace wow
