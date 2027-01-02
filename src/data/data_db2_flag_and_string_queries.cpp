#include "wow/data.h"

#include <cstdint>

extern "C" {
void* sub_1408638B0(void* db, std::uint32_t id, std::uint64_t unused, void* outHandle); // 0x1408638B0

extern std::uint8_t gDbMapFlagsTable[];    // 0x142CC95A0
extern std::uint8_t gDbAreaTable[];        // 0x142D17E70
extern std::uint8_t gDbStringTableA[];     // 0x142CDEA50
extern std::uint8_t gDbStringTableB[];     // 0x142CCC7B0
extern std::uint8_t gDbFallbackTable[];    // 0x142D16540
extern std::uint8_t gDbNameTableA[];       // 0x142D07E60
extern std::uint8_t gDbNameTableB[];       // 0x142CF5070
extern std::uint8_t gDbNameTableC[];       // 0x142CCA330
extern std::uint8_t gDbCachedTable[];      // 0x142CDD8E0
extern std::uint8_t gDbFlagTable[];        // 0x142D0C5C0
extern std::uint8_t gDbIndexedTable[];     // 0x142CDB7F0
extern std::uint8_t gDbSlotTable[];        // 0x142CD0D70
extern std::uint8_t gDbShortTable[];       // 0x142CDB600
extern std::uint8_t gDbExtraTableA[];      // 0x142CCBE50
extern std::uint8_t gDbExtraTableB[];      // 0x142CCBC60
extern const char kEmptyDbString[];        // 0x1425E1A15

extern std::uint32_t gFactionMode;         // 0x142D25BD4
extern std::uint32_t gPrimaryFallbackId;   // 0x14317161C
extern std::uint32_t gSecondaryFallbackId; // 0x143171618
extern std::uint32_t gCachedId;            // 0x1431C1544
extern void* gCachedRowPtr;                // 0x1431C1538
extern std::uint32_t gCachedDirtyFlag;     // 0x1431C1540
extern std::int32_t gIndexArrayCount;      // 0x1431C1550
extern std::uint32_t* gIndexArrayData;     // 0x1431C1558
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;

struct DbFlagsRow {
    u8 pad0[0x3C];
    u32 flags;
    u8 pad1[0x88];
    i8 category;
};

struct DbFlagByteRow {
    u8 pad0[0x08];
    u16 code;
    u8 pad1[0x0E];
    u8 flagByte;
};

struct UnitDescByteB4 {
    u8 pad0[0xB4];
    u8 raceId;
};

struct UnitWithDescB4 {
    u8 pad0[0x188];
    UnitDescByteB4* desc;
};

struct OwnerWithId30 {
    u8 pad0[0x30];
    u32 id;
};

struct OwnerWithIdC0 {
    u8 pad0[0xC0];
    u32 id;
};

struct OwnerWithId1A8 {
    u8 pad0[0x1A8];
    u32 fallbackId;
};

struct OwnerWithArrayDB0 {
    u8 pad0[0xDB0];
    u32 primaryIds[0x0C];
    u32 secondaryIds[0x03];
};

struct OwnerWithShortFC {
    u8 pad0[0xFC];
    u16 keyId;
};

struct OwnerWithIds70 {
    u8 pad0[0x70];
    u32 firstId;
    u32 secondId;
};

struct OwnerWithFlag1A0 {
    u8 pad0[0x1A0];
    u16 flag;
};

inline const char* ResolveRelStr(const void* row, u32 fieldOffset) {
    if (row == nullptr) {
        return nullptr;
    }
    const i32* slot = reinterpret_cast<const i32*>(static_cast<const u8*>(row) + fieldOffset);
    const i32 rel = *slot;
    if (rel == 0) {
        return kEmptyDbString;
    }
    return reinterpret_cast<const char*>(slot) + rel;
}

inline const char* ResolveRelStrOrEmpty(const void* row, u32 fieldOffset) {
    if (row == nullptr) {
        return kEmptyDbString;
    }
    const i32* slot = reinterpret_cast<const i32*>(static_cast<const u8*>(row) + fieldOffset);
    const i32 rel = *slot;
    if (rel == 0) {
        return kEmptyDbString;
    }
    return reinterpret_cast<const char*>(slot) + rel;
}

} // namespace

// 0x1409EA170 (82B)
extern "C" bool DbMap_MatchesFactionFlags(u32 id) {
    const bool isAltMode = (gFactionMode == 1u);
    u64 handle = 0;
    auto* row = static_cast<DbFlagsRow*>(sub_1408638B0(gDbMapFlagsTable, id, 0, &handle));
    if (row == nullptr) {
        return false;
    }
    const u32 flags = row->flags;
    if ((flags & 0x201u) != 0 || ((flags >> 24) & 1u) != 0) {
        return false;
    }
    const bool bit19Clear = (((flags >> 19) & 1u) == 0);
    return bit19Clear ^ isAltMode;
}

// 0x14126B820 (78B)
extern "C" float Unit_GetRaceFlagScale(const UnitWithDescB4* unit) {
    u64 handle = 0;
    auto* row = static_cast<DbFlagsRow*>(sub_1408638B0(gDbMapFlagsTable, unit->desc->raceId, 0, &handle));
    if (row != nullptr && (row->flags & 0x100000u) != 0) {
        return 0.5f;
    }
    return 0.0f;
}

// 0x1414E9610 (71B)
extern "C" void Area_ClearFlagIfMissing(OwnerWithFlag1A0* owner, u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbAreaTable, id, 0, &handle);
    if (row == nullptr) {
        owner->flag = 0;
    }
}

// 0x1418BA380 (69B)
extern "C" const char* DbStringA_GetByOwner(const OwnerWithId30* owner) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbStringTableA, owner->id, 0, &handle);
    return ResolveRelStr(row, 8u);
}

// 0x141278540 (67B)
extern "C" const char* DbStringB_GetByOwner(const OwnerWithIdC0* owner) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbStringTableB, owner->id, 0, &handle);
    return ResolveRelStr(row, 0u);
}

// 0x1415DC8F0 (66B)
extern "C" void* DbFallback_GetPrimaryOrSecondary() {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbFallbackTable, gPrimaryFallbackId, 0, &handle);
    if (row != nullptr) {
        return row;
    }
    return sub_1408638B0(gDbFallbackTable, gSecondaryFallbackId, 0, &handle);
}

// 0x141832A80 (63B)
extern "C" const char* DbNameA_GetField4(u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbNameTableA, id, 0, &handle);
    return ResolveRelStrOrEmpty(row, 4u);
}

// 0x141773710 (63B)
extern "C" const char* DbNameB_GetField0(u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbNameTableB, id, 0, &handle);
    return ResolveRelStr(row, 0u);
}

// 0x141635E40 (63B)
extern "C" const char* DbStringB_GetField0(u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbStringTableB, id, 0, &handle);
    return ResolveRelStr(row, 0u);
}

// 0x1416352D0 (63B)
extern "C" const char* DbNameC_GetField8(u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbNameTableC, id, 0, &handle);
    return ResolveRelStrOrEmpty(row, 8u);
}

// 0x141814370 (61B)
extern "C" i32 DbCached_RefreshRow() {
    if (gCachedId != 0) {
        u64 handle = 0;
        gCachedRowPtr = sub_1408638B0(gDbCachedTable, gCachedId, 0, &handle);
        gCachedDirtyFlag = 0;
    }
    return 1;
}

// 0x141278500 (61B)
extern "C" const char* DbStringB_GetById(void* unused, u32 id) {
    (void)unused;
    u64 handle = 0;
    void* row = sub_1408638B0(gDbStringTableB, id, 0, &handle);
    return ResolveRelStr(row, 0u);
}

// 0x141269BD0 (60B)
extern "C" i32 Unit_GetRaceCategory(const UnitWithDescB4* unit) {
    u64 handle = 0;
    auto* row = static_cast<DbFlagsRow*>(sub_1408638B0(gDbMapFlagsTable, unit->desc->raceId, 0, &handle));
    if (row == nullptr) {
        return 0;
    }
    return row->category;
}

// 0x1408D5300 (59B)
extern "C" bool DbFlag_TestMask(const u32* idPtr, u32 mask) {
    u64 handle = 0;
    auto* row = static_cast<DbFlagByteRow*>(sub_1408638B0(gDbFlagTable, *idPtr, 0, &handle));
    if (row == nullptr) {
        return false;
    }
    return (static_cast<i32>(static_cast<i8>(row->flagByte)) & static_cast<i32>(mask)) != 0;
}

// 0x141832060 (58B)
extern "C" const char* DbNameA_GetField0(u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(gDbNameTableA, id, 0, &handle);
    return ResolveRelStrOrEmpty(row, 0u);
}

// 0x141813550 (58B)
extern "C" void* DbIndexed_Lookup(i32 index) {
    u32 id = 0;
    if (index >= 0 && index < gIndexArrayCount) {
        id = gIndexArrayData[index];
    }
    u64 handle = 0;
    return sub_1408638B0(gDbIndexedTable, id, 0, &handle);
}

// 0x1417F0D40 (55B)
extern "C" void* Db_LookupWithFallback(OwnerWithId1A8* db, u32 id) {
    u64 handle = 0;
    void* row = sub_1408638B0(db, id, 0, &handle);
    if (row != nullptr) {
        return row;
    }
    return sub_1408638B0(db, db->fallbackId, 0, &handle);
}

// 0x1405E00A0 (55B)
extern "C" void* DbSlot_GetPrimary(const OwnerWithArrayDB0* owner, u32 index) {
    if (index >= 0x0Cu) {
        return nullptr;
    }
    const u32 id = owner->primaryIds[index];
    if (id == 0) {
        return nullptr;
    }
    u64 handle = 0;
    return sub_1408638B0(gDbSlotTable, id, 0, &handle);
}

// 0x1405DFC50 (55B)
extern "C" void* DbSlot_GetSecondary(const OwnerWithArrayDB0* owner, u32 index) {
    if (index >= 3u) {
        return nullptr;
    }
    const u32 id = owner->secondaryIds[index];
    if (id == 0) {
        return nullptr;
    }
    u64 handle = 0;
    return sub_1408638B0(gDbSlotTable, id, 0, &handle);
}

// 0x141A17A90 (54B)
extern "C" void* DbShort_LookupIfEnabled(const OwnerWithShortFC* owner, u8 disabled) {
    if (owner->keyId == 0 || disabled != 0) {
        return nullptr;
    }
    u64 handle = 0;
    return sub_1408638B0(gDbShortTable, owner->keyId, 0, &handle);
}

// 0x1415DC940 (52B)
extern "C" u32 DbFallback_ResolveId() {
    u32 id = gPrimaryFallbackId;
    u64 handle = 0;
    if (sub_1408638B0(gDbFallbackTable, id, 0, &handle) == nullptr) {
        id = gSecondaryFallbackId;
    }
    return id;
}

// 0x1408D57E0 (51B)
extern "C" bool DbFlag_HasBit2(const u32* idPtr) {
    u64 handle = 0;
    auto* row = static_cast<DbFlagByteRow*>(sub_1408638B0(gDbFlagTable, *idPtr, 0, &handle));
    return row != nullptr && (row->flagByte & 2u) != 0;
}

// 0x1408D5240 (45B)
extern "C" u16 DbFlag_GetCode(const u32* idPtr) {
    u64 handle = 0;
    auto* row = static_cast<DbFlagByteRow*>(sub_1408638B0(gDbFlagTable, *idPtr, 0, &handle));
    if (row == nullptr) {
        return 0;
    }
    return row->code;
}

// 0x1413CA4C0 (43B)
extern "C" void* DbExtraA_GetByOwner(const OwnerWithIds70* owner) {
    if (owner->secondId == 0) {
        return nullptr;
    }
    u64 handle = 0;
    return sub_1408638B0(gDbExtraTableA, owner->secondId, 0, &handle);
}

// 0x1413CA490 (43B)
extern "C" void* DbExtraB_GetByOwner(const OwnerWithIds70* owner) {
    if (owner->firstId == 0) {
        return nullptr;
    }
    u64 handle = 0;
    return sub_1408638B0(gDbExtraTableB, owner->firstId, 0, &handle);
}
