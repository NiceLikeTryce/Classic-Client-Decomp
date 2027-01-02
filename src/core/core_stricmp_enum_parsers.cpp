#include "wow/core.h"

#include <cstdint>

extern "C" {
int sub_14050EC84(const char* lhs, const char* rhs); // 0x14050EC84

extern std::uint8_t* gNamedListHead;          // 0x142BB69F8
extern std::int32_t gNamedListNextOffset;     // 0x142BB69E8

struct ModeTableEntry {
    std::uint32_t value;
    std::uint32_t pad;
    const char* name;
    std::uint64_t reserved;
};
extern const ModeTableEntry gModeTable[];     // 0x1427D64B0
extern std::uint32_t gSelectedMode;           // 0x14311E930

struct KeyCodeEntry {
    std::uint32_t code;
    std::uint32_t pad;
    const char* name;
};
extern const KeyCodeEntry gKeyCodeTable[16];  // 0x1427F9320

struct ByteNameEntry {
    std::uint8_t value;
    std::uint8_t pad[7];
    const char* name;
};
extern const ByteNameEntry gByteNameTable[3]; // 0x142777C40

struct NamedSlot24 {
    const char* name;
    std::uint64_t a;
    std::uint64_t b;
};
extern const NamedSlot24 gNamedSlotsBegin[];  // 0x1427C6A48
extern const NamedSlot24 gNamedSlotsEnd[];    // 0x1427C8110

extern const char* const gBitFlagNames[3];    // 0x1429576A8
extern const char* const gOptionNames12[12];  // 0x142BE1D00

extern const std::uint32_t gRewardValues[4];  // 0x1431EDC4C
extern std::uint64_t gRequiredCount;          // 0x1431EDC90
extern const std::uint64_t* gRequiredItems;   // 0x1431EDC88

extern std::uint32_t gBuildKindFlag;          // 0x142B7A040
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline bool IsTaggedNull(u64 ptr) {
    return ptr == 0 || (ptr & 1ULL) != 0;
}

struct OptU8 {
    u8 value;
    u8 valid;
};

struct ConfigGroupItem {
    const char* key;
    u8 pad[0x28];
    void* value;
    u8 tail[0x28];
};
static_assert(sizeof(ConfigGroupItem) == 0x60);

struct ConfigGroup {
    u8 pad0[0x58];
    u32 count;
    u32 pad1;
    const ConfigGroupItem* items;
};

struct FindIter {
    u8* node;
    u32 index;
};

struct AttrCheckA {
    u8 pad0[0x08];
    u32 kind;
    u8 pad1[0x34];
    u64 handle;
};

struct AttrCheckB {
    u8 pad0[0x48];
    const char* flagText;
};

} // namespace

// 0x141A2BAC0 (300B)
extern "C" OptU8* ParseBuildChannel(OptU8* out, const char* const* textPtr) {
    const char* text = *textPtr;
    if (sub_14050EC84("debug", text) == 0) {
        out->value = 0;
        out->valid = 1;
    } else if (sub_14050EC84("internal", text) == 0) {
        out->value = 1;
        out->valid = 1;
    } else if (sub_14050EC84("perf", text) == 0) {
        out->value = 2;
        out->valid = 1;
    } else if (sub_14050EC84("gm", text) == 0) {
        out->value = 3;
        out->valid = 1;
    } else if (sub_14050EC84("test", text) == 0) {
        out->value = 4;
        out->valid = 1;
    } else if (sub_14050EC84("beta", text) == 0) {
        out->value = 5;
        out->valid = 1;
    } else if (sub_14050EC84("retail", text) == 0) {
        out->value = 6;
        out->valid = 1;
    } else {
        out->valid = 0;
    }
    return out;
}

// 0x1415771B0 (203B)
extern "C" u32 ParseSoundChannel(const char* name) {
    if (name == nullptr) {
        return 3;
    }
    if (sub_14050EC84("Master", name) == 0) {
        return 6;
    }
    if (sub_14050EC84("Music", name) == 0) {
        return 7;
    }
    if (sub_14050EC84("Ambience", name) == 0) {
        return 4;
    }
    if (sub_14050EC84("Dialog", name) == 0) {
        return 5;
    }
    if (sub_14050EC84("Talking Head", name) == 0) {
        return 8;
    }
    return 3;
}

// 0x141946B20 (174B)
extern "C" u32 ParseReportReason(void* /*unused*/, const char* reason) {
    if (reason == nullptr || reason[0] == '\0') {
        return 0;
    }
    if (sub_14050EC84(reason, "spam") == 0) {
        return 1;
    }
    if (sub_14050EC84(reason, "abuse") == 0) {
        return 2;
    }
    if (sub_14050EC84(reason, "badplayername") == 0) {
        return 3;
    }
    if (sub_14050EC84(reason, "language") == 0) {
        return 4;
    }
    return 0;
}

// 0x1416951F0 (172B)
extern "C" void* FindNamedListNode(const char* targetName) {
    if (targetName == nullptr || targetName[0] == '\0') {
        return nullptr;
    }
    u8* cur = IsTaggedNull(reinterpret_cast<u64>(gNamedListHead)) ? nullptr : gNamedListHead;
    while (!IsTaggedNull(reinterpret_cast<u64>(cur))) {
        u8* next = *reinterpret_cast<u8**>(cur + gNamedListNextOffset + 8);
        if (IsTaggedNull(reinterpret_cast<u64>(next))) {
            next = nullptr;
        }
        const char* nodeName = reinterpret_cast<const char*>(cur + 0x38);
        if (sub_14050EC84(targetName, nodeName) == 0) {
            return cur;
        }
        cur = next;
    }
    return nullptr;
}

// 0x14189E400 (136B)
extern "C" bool ParseAuctionListType(const char* text, u32* outType) {
    if (sub_14050EC84(text, "list") == 0) {
        *outType = 0;
        return true;
    }
    if (sub_14050EC84(text, "owner") == 0) {
        *outType = 2;
        return true;
    }
    if (sub_14050EC84(text, "bidder") == 0) {
        *outType = 1;
        return true;
    }
    return false;
}

// 0x1414B86C0 (130B)
extern "C" void SelectModeByName(const char* name) {
    u32 i = 0;
    do {
        if (gModeTable[i].name != nullptr && sub_14050EC84(name, gModeTable[i].name) == 0) {
            gSelectedMode = gModeTable[i].value;
            return;
        }
        ++i;
    } while (gModeTable[i].value != 4);
    gSelectedMode = 0;
}

// 0x1409819D0 (128B)
extern "C" void* ConfigGroup_FindValue(const ConfigGroup* group, const char* key) {
    for (u32 i = 0; i < group->count; ++i) {
        if (sub_14050EC84(group->items[i].key, key) == 0) {
            return group->items[i].value;
        }
    }
    return nullptr;
}

// 0x141C4C850 (123B)
extern "C" bool ParseBoolString(bool* outVal, void* /*unused*/, const char* text) {
    if ((text[0] == '1' && text[1] == '\0') || sub_14050EC84(text, "true") == 0) {
        *outVal = true;
        return true;
    }
    if ((text[0] == '0' && text[1] == '\0') || sub_14050EC84(text, "false") == 0) {
        *outVal = false;
        return true;
    }
    return false;
}

// 0x141869050 (119B)
extern "C" u32 LookupQuestRewardOrRequired(const char* category, u32 index) {
    if (sub_14050EC84(category, "reward") == 0) {
        if (index < 4u) {
            return gRewardValues[index];
        }
        return 0;
    }
    if (sub_14050EC84(category, "required") == 0) {
        if (index < gRequiredCount) {
            return static_cast<u32>(gRequiredItems[index]);
        }
        return 0;
    }
    return 0;
}

// 0x141619B50 (109B)
extern "C" bool LookupKeyCodeByName(const char* name, u32* outCode) {
    for (u32 i = 0; i < 16u; ++i) {
        if (sub_14050EC84(gKeyCodeTable[i].name, name) == 0) {
            *outCode = gKeyCodeTable[i].code;
            return true;
        }
    }
    return false;
}

// 0x140981220 (105B)
extern "C" bool LookupByteValueByName(const char* name, u8* outVal) {
    for (u32 i = 0; i < 3u; ++i) {
        if (sub_14050EC84(gByteNameTable[i].name, name) == 0) {
            *outVal = gByteNameTable[i].value;
            return true;
        }
    }
    return false;
}

// 0x14134A3B0 (104B)
extern "C" i32 FindNamedSlotIndex(const char* name) {
    i32 idx = 0;
    for (const NamedSlot24* it = gNamedSlotsBegin; it < gNamedSlotsEnd; ++it, ++idx) {
        if (sub_14050EC84(name, it->name) == 0) {
            return idx;
        }
    }
    return -1;
}

// 0x14248DAF0 (99B)
extern "C" u32 ParseBitFlagName(const char* name) {
    for (i32 i = 0; i < 3; ++i) {
        if (sub_14050EC84(name, gBitFlagNames[i]) == 0) {
            return 2u << static_cast<u8>(i);
        }
    }
    return 0;
}

// 0x14171D050 (98B)
extern "C" void FindIter_SearchChild(FindIter* iter, const char* targetName) {
    if (iter->node == nullptr) {
        return;
    }
    u8* cur = *reinterpret_cast<u8**>(iter->node + 0x10);
    iter->index = 0;
    while (cur != nullptr) {
        const char* childName = *reinterpret_cast<const char**>(cur + 0x18);
        if (sub_14050EC84(childName, targetName) == 0) {
            break;
        }
        cur = *reinterpret_cast<u8**>(cur + 0x80);
        ++iter->index;
    }
    iter->node = cur;
}

// 0x14248D4A0 (97B)
extern "C" u32 LookupOptionIndex12(void* /*unused*/, const char* name) {
    for (u32 i = 0; i < 12u; ++i) {
        if (sub_14050EC84(gOptionNames12[i], name) == 0) {
            return i;
        }
    }
    return 1;
}

// 0x1416B4DD0 (62B)
extern "C" i32 ParseRaidRole(const char* role) {
    if (sub_14050EC84(role, "MAINTANK") == 0) {
        return 0;
    }
    return (sub_14050EC84(role, "MAINASSIST") == 0) ? 1 : 2;
}

// 0x14171D920 (59B)
extern "C" bool IsAttrTrue(const AttrCheckA* a, const AttrCheckB* b) {
    if (a->kind != 2 || a->handle == 0 || b->flagText == nullptr) {
        return false;
    }
    return sub_14050EC84(b->flagText, "true") == 0;
}

// 0x140A33F90 (50B)
extern "C" bool HasTgaFooterSignature(const char* buffer, u64 length) {
    if (length < 0x1Au) {
        return false;
    }
    return sub_14050EC84(buffer + length - 0x12u, "TRUEVISION-XFILE.") == 0;
}

// 0x1402B6470 (41B)
extern "C" void CheckRetailBuildFlag(const char* name) {
    if (sub_14050EC84(name, "Retail") == 0) {
        gBuildKindFlag = 2;
    }
}

// 0x1406DC220 (29B)
extern "C" bool IsWatmTag(void* /*unused*/, const char* tag) {
    return sub_14050EC84(tag, "WATM") == 0;
}
