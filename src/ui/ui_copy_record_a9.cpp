#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_1402BED30(void* dst, const void* src);

namespace {

struct CopyableRecordA9 {
    uint64_t typeTag;
    uint8_t pad08[0x20];
    uint8_t body[0x81];
};
static_assert(sizeof(CopyableRecordA9) == 0xB0, "CopyableRecordA9 aligned size");

} // namespace

// 0x1419FAA90 (373B) - ui_copy_record_a9
extern "C" void ui_copy_record_a9(CopyableRecordA9* dst, const CopyableRecordA9* src) {
    if (dst == nullptr) {
        return;
    }
    dst->typeTag = 1ull;
    sub_1402BED30(dst, src);
    for (size_t i = 0u; i < sizeof(dst->body); ++i) {
        dst->body[i] = src->body[i];
    }
}
