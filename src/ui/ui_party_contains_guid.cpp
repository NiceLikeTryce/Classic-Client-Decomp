#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
void* sub_14185F810(const void* guid); // 0x14185F810
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct PartyMemberEntry {
    uint8_t pad00[0x10];
    WowGuid16 guid; // +0x10
};

struct PartyInfoTable {
    PartyMemberEntry* members[0x28]; // +0x00..+0x13F
    uint8_t pad140[0x38];
    uint32_t count; // +0x178
};

struct UnitGuidHolder {
    uint8_t pad00[0x08];
    uint64_t hi; // +0x08
    WowGuid16 altGuid; // +0x10
};

struct UnitObj {
    uint8_t pad00[0x188];
    UnitGuidHolder* ownerHolder; // +0x188
};

struct CachedMember {
    uint8_t flags; // +0x00
    uint8_t pad01[0x187];
    WowGuid16 guid; // +0x188
    uint8_t pad198[0x1E8];
    uint8_t active; // +0x380
};

} // namespace

// 0x1416B52E0 (268B) - ui_party_contains_guid
bool ui_party_contains_guid(const PartyInfoTable* party, const WowGuid16* targetGuid) {
    if (((targetGuid->hi >> 0x3A) & 0xFFu) == 0) {
        return false;
    }

    for (uint32_t i = 0; i < party->count; ++i) {
        const PartyMemberEntry* entry = (i < 0x28u) ? party->members[i] : nullptr;
        WowGuid16 g = entry->guid;
        auto* unit = static_cast<UnitObj*>(sub_141484770(
            &g, 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp",
            0x3C2u));
        if (unit != nullptr) {
            const UnitGuidHolder* holder = unit->ownerHolder;
            const WowGuid16* cmpGuid =
                (((holder->hi >> 0x3A) & 0xFFu) != 0)
                    ? reinterpret_cast<const WowGuid16*>(holder)
                    : &holder->altGuid;
            if (targetGuid->lo == cmpGuid->lo && targetGuid->hi == cmpGuid->hi) {
                return true;
            }
        } else {
            g = entry->guid;
            auto* cached = static_cast<CachedMember*>(sub_14185F810(&g));
            if (cached != nullptr && (cached->flags & 1u) != 0 && cached->active != 0 &&
                targetGuid->lo == cached->guid.lo && targetGuid->hi == cached->guid.hi) {
                return true;
            }
        }
    }
    return false;
}
