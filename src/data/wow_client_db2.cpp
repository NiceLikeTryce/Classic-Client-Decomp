// WoW/Source/DB/DBEngine/WowClientDB2.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

extern "C" u32 db2_hash_record_14085D000(const WowClientDB2* self, const void* rec, u32 key, u32 seed);
extern "C" WowDb2SectionIter* db2_find_section_14086CB00(const WowDb2SectionTable* sections, WowDb2SectionIter* out, const u32* hash);
extern "C" void db2_notify_section_14085D300(void** first, void** last, long long count, void* listener);

bool WowClientDB2::replace_record_slot_140869910(
    u32 /*key*/, void* /*old_rec*/, void* /*new_rec*/,
    WowDb2SectionTable* /*sections*/, WowDb2RecordArray* /*records*/) noexcept {
    WOW_STUB_RET("WowClientDB2::replace_record_slot_140869910", false);
}

void WowClientDB2::notify_record_140869A50(u32 /*a1*/, u32 /*flags*/, const void* /*aux*/, const u8* /*rec*/) noexcept {
    WOW_STUB("WowClientDB2::notify_record_140869A50");
}

} // namespace wow
