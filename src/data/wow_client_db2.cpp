// WoW/Source/DB/DBEngine/WowClientDB2.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

extern "C" u32 db2_hash_record_14085D000(const WowClientDB2* self, const void* rec, u32 key, u32 seed);
extern "C" WowDb2SectionIter* db2_find_section_14086CB00(const WowDb2SectionTable* sections, WowDb2SectionIter* out, const u32* hash);
extern "C" void db2_notify_section_14085D300(void** first, void** last, long long count, void* listener);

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

} // namespace wow
