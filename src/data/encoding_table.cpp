// Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp (Tier 1 data module)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

u32 TactEncodingWrapper::lookup_ckey_14217AD00(const void* /*ckey*/, void* /*out_ekey*/) const noexcept {
    WOW_STUB_RET("TactEncodingWrapper::lookup_ckey_14217AD00", 0);
}

bool TactEncodingTable::add_special_14217AD70(
    const TactHashKey24* /*ckey*/, const TactHashKey24* /*ekey*/,
    u64 /*csize*/, u64 /*esize*/, const char* /*espec*/) noexcept {
    WOW_STUB_RET("TactEncodingTable::add_special_14217AD70", false);
}

void TactEncodingTable::enum_all_14217B100(const void* /*visitor*/, bool /*flag*/) const noexcept {
    WOW_STUB("TactEncodingTable::enum_all_14217B100");
}

} // namespace wow
