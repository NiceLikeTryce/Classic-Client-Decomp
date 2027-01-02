// Core entry table mutators and active slot counters.
#include "wow/core.h"
#include <cstddef>
#include <cstdint>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct CoreGuid128 {
    u64 low;
    u64 high;
};

struct CoreEntrySlot {
    u8 active;
    u8 pad01[7];
    const char* name;
    char text[0x208];
    u32 category;
    u32 pad21c;
    CoreGuid128 guid;
    u8 pad230[0x0C];
    u8 flags;
    u8 pad23d[3];
};

struct CoreSecondarySlot {
    u8 pad00[0x08];
    u64 guidHigh;
    u8 pad10[0x38];
};

struct CoreEntryTable {
    CoreEntrySlot slots[0x64];
    u8 padE100[0x08];
    CoreGuid128 selectedGuid;
    u8 padE118[0x08];
    CoreSecondarySlot secondary[0x32];
};

struct CoreEventRecord {
    u8 header[0x20];
    u32 category;
    u32 pad24;
    CoreGuid128 guid;
    char text[0x208];
};

struct CoreLookupResult {
    u8 pad00[0x240];
    u8 flags;
};

} // namespace

extern void core_notify_entry_add_141668420(const CoreGuid128* guid, u32 flags, u32 a, u32 b, u32 c); // 0x141668420
extern void core_notify_entry_rem_14166b110(const CoreGuid128* guid, u32 flags); // 0x14166B110
extern void core_event_bus_init_141042e20(); // 0x141042E20
extern void core_event_record_init_140a5ab10(CoreEventRecord* rec); // 0x140A5AB10
extern void w90c_cal_scratch_commit_1409bc2d0(void* p); // 0x1409BCED0
extern i32 w48c_StrCaseCmp(const char* a, const char* b, u32 maxLen); // 0x14020C4F0
extern CoreLookupResult* core_table_find_1402c5b70(CoreEntryTable* tbl, const CoreGuid128* guid, u8 createFlag); // 0x1402C5B70

static void copyBoundedText512(char* dst, const char* src) {
    std::size_t rem = 0x200;
    while (true) {
        char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
        if (--rem == 0) {
            *dst = '\0';
            return;
        }
    }
}

static bool guidEquals(const CoreGuid128& a, const CoreGuid128& b) {
    return a.low == b.low && a.high == b.high;
}

static u32 findSlotByGuid(const CoreEntryTable* tbl, const CoreGuid128* guid) {
    for (u32 i = 0; i < 0x64; ++i) {
        if (guidEquals(tbl->slots[i].guid, *guid)) {
            return i;
        }
    }
    return 0x64;
}

static void emitEntryTextUpdate(CoreEntrySlot& slot, const CoreGuid128* guid, u32 idx, const char* text) {
    copyBoundedText512(slot.text, text);
    u32 category = slot.category;
    if (idx < 0x64) {
        core_event_bus_init_141042e20();
        CoreEventRecord rec;
        core_event_record_init_140a5ab10(&rec);
        rec.category = category;
        rec.guid = *guid;
        copyBoundedText512(rec.text, slot.text);
        w90c_cal_scratch_commit_1409bc2d0(&rec);
    }
}

// 0x1402C8D00 (1004B) - Core entry table mutators by guid, index, and name
void CoreEntrySetActiveByGuid(CoreEntryTable* tbl, const CoreGuid128* guid, u8 active) {
    u32 idx = findSlotByGuid(tbl, guid);
    if (idx >= 0x64) {
        return;
    }
    tbl->slots[idx].active = active;
    if (active != 0) {
        core_notify_entry_add_141668420(guid, 0x20, 0, 0, 0);
    } else {
        core_notify_entry_rem_14166b110(guid, 0x20);
    }
}

void CoreEntryOrFlagsByGuid(CoreEntryTable* tbl, const CoreGuid128* guid, u8 flagBits) {
    u32 idx = findSlotByGuid(tbl, guid);
    if (idx < 0x64) {
        tbl->slots[idx].flags |= flagBits;
    }
}

void CoreEntrySetTextByGuid(CoreEntryTable* tbl, const CoreGuid128* guid, const char* text) {
    u32 idx = findSlotByGuid(tbl, guid);
    if (idx < 0x64) {
        emitEntryTextUpdate(tbl->slots[idx], guid, idx, text);
    }
}

void CoreEntrySetTextByIndex(CoreEntryTable* tbl, u32 idx, const char* text) {
    if (idx < 0x64 && ((tbl->slots[idx].guid.high >> 58) & 0xFFu) != 0) {
        CoreEntrySetTextByGuid(tbl, &tbl->slots[idx].guid, text);
    }
}

bool CoreEntrySetTextByName(CoreEntryTable* tbl, const char* name, const char* text) {
    u32 matched = 0x64;
    for (u32 i = 0; i < 0x64; ++i) {
        const char* slotName = tbl->slots[i].name;
        if (slotName && w48c_StrCaseCmp(slotName, name, 0x7FFFFFFFu) == 0) {
            matched = i;
            break;
        }
    }
    if (matched >= 0x64) {
        return false;
    }
    CoreEntrySetTextByGuid(tbl, &tbl->slots[matched].guid, text);
    return true;
}

void CoreEntrySelectByIndex(CoreEntryTable* tbl, u32 idx) {
    if (idx >= 0x64) {
        tbl->selectedGuid.low = 0;
        tbl->selectedGuid.high = 0;
    } else {
        tbl->selectedGuid = tbl->slots[idx].guid;
    }
}

// 0x1402C5C40 (744B) - Core entry table active and flag counters
u32 CoreEntryCountActive(const CoreEntryTable* tbl) {
    u32 count = 0;
    while (count < 0x64 && ((tbl->slots[count].guid.high >> 58) & 0xFFu) != 0) {
        ++count;
    }
    return count;
}

u32 CoreEntryCountSecondary(const CoreEntryTable* tbl) {
    u32 count = 0;
    while (count < 0x32) {
        if (((tbl->secondary[count].guidHigh >> 58) & 0xFFu) == 0) {
            return count;
        }
        ++count;
    }
    return count;
}

u32 CoreEntryCountEnabled(const CoreEntryTable* tbl) {
    u32 enabled = 0;
    for (u32 i = 0; i < 0x64; ++i) {
        if (((tbl->slots[i].guid.high >> 58) & 0xFFu) == 0) {
            break;
        }
        if (tbl->slots[i].active != 0) {
            ++enabled;
        }
    }
    return enabled;
}

bool CoreEntryIsFlagSet(CoreEntryTable* tbl, const CoreGuid128* guid) {
    CoreLookupResult* res = core_table_find_1402c5b70(tbl, guid, 0);
    return res != nullptr && (res->flags & 1u) != 0;
}
