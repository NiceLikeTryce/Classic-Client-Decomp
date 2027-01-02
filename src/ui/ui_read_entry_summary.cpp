#include "wow/ui.h"

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct EntryRecord {
    Guid128 guid;
    uint8_t payload[16];
    uint8_t pad20[0x10];
    uint32_t value;
    uint8_t pad34[0x24];
    uint8_t extraFlag;
};

struct EntryContainer {
    uint8_t pad00[0x168];
    Guid128 sentinel;
};

struct EntrySummary {
    uint8_t primaryByte;
    uint8_t pad01[3];
    uint32_t value;
    uint8_t flagBit1;
    uint8_t flagBit2;
    uint8_t flagBit3;
    uint8_t extraFlag;
    uint8_t pad0C[4];
    uint8_t payload[16];
};

} // namespace

// 0x1431A6B98
extern void* g_entryContainer_1431A6B98;

// 0x141870ED0
extern "C" EntryRecord* sub_141870ED0(const void* query);
// 0x141870350
extern "C" uint8_t sub_141870350(const EntryRecord* entry);
// 0x141871670
extern "C" uint8_t sub_141871670(const EntryRecord* entry);

// 0x141871310 (210B) - ui_read_entry_summary
extern "C" bool sub_141871310(const void* query, EntrySummary* out) {
    EntryRecord* entry = sub_141870ED0(query);
    if (entry == nullptr) {
        return false;
    }

    Guid128 endGuid{0, 0};
    if (g_entryContainer_1431A6B98 != nullptr) {
        endGuid = static_cast<const EntryContainer*>(g_entryContainer_1431A6B98)->sentinel;
    }
    if (entry->guid.lo == endGuid.lo && entry->guid.hi == endGuid.hi) {
        return false;
    }

    out->primaryByte = sub_141870350(entry);
    out->value = entry->value;
    uint8_t flags = sub_141871670(entry);
    out->flagBit1 = (flags >> 1) & 1u;
    out->flagBit2 = (flags >> 2) & 1u;
    out->flagBit3 = (flags >> 3) & 1u;
    out->extraFlag = entry->extraFlag;
    for (int i = 0; i < 16; ++i) {
        out->payload[i] = entry->payload[i];
    }
    return true;
}
