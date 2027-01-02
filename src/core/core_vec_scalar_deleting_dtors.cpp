#include "wow/core.h"
#include <cstdint>

struct CoreBlzVecBuffer { void* data; std::uint64_t size; std::int64_t capacityAndFlag; };
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
using u64 = std::uint64_t;
extern void sub_14020A260(void* ptr, u64 size); // 0x14020A260

struct CoreVecOwnerAt_10 { std::uint8_t pad00[0x10]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_28 { std::uint8_t pad00[0x28]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_20 { std::uint8_t pad00[0x20]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_68 { std::uint8_t pad00[0x68]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_30 { std::uint8_t pad00[0x30]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_58 { std::uint8_t pad00[0x58]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_40 { std::uint8_t pad00[0x40]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_60 { std::uint8_t pad00[0x60]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_38 { std::uint8_t pad00[0x38]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_48 { std::uint8_t pad00[0x48]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_8 { std::uint8_t pad00[0x8]; CoreBlzVecBuffer vec; };
struct CoreVecOwnerAt_50 { std::uint8_t pad00[0x50]; CoreBlzVecBuffer vec; };

// 0x140239AA0 (86B)
void* CoreVec_ScalarDelete_140239AA0(CoreVecOwnerAt_10* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVCArgb@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x28ULL);
    }
    return self;
}

// 0x1402C1C20 (86B)
void* CoreVec_ScalarDelete_1402C1C20(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamWhoEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A3D420 (86B)
void* CoreVec_ScalarDelete_140A3D420(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamLatencyReportEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A3D4E0 (86B)
void* CoreVec_ScalarDelete_140A3D4E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVWOWGUID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A3D540 (86B)
void* CoreVec_ScalarDelete_140A3D540(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamBNetAccountAndCommunityID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A5E570 (86B)
void* CoreVec_ScalarDelete_140A5E570(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVWOWGUID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A5E640 (86B)
void* CoreVec_ScalarDelete_140A5E640(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCVarsForBI@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A5E790 (86B)
void* CoreVec_ScalarDelete_140A5E790(CoreVecOwnerAt_68* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamChrCustomizationChoice@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x80ULL);
    }
    return self;
}

// 0x140A5E8E0 (86B)
void* CoreVec_ScalarDelete_140A5E8E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClubFinderClubPostingClubIDMap@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A5E940 (86B)
void* CoreVec_ScalarDelete_140A5E940(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, "._K", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A5EAA0 (86B)
void* CoreVec_ScalarDelete_140A5EAA0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A5EB00 (86B)
void* CoreVec_ScalarDelete_140A5EB00(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140A5EBC0 (86B)
void* CoreVec_ScalarDelete_140A5EBC0(CoreVecOwnerAt_58* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamChrCustomizationChoice@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x80ULL);
    }
    return self;
}

// 0x140A5EC50 (86B)
void* CoreVec_ScalarDelete_140A5EC50(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUDBQuery@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0xC0ULL);
    }
    return self;
}

// 0x140A5ECB0 (86B)
void* CoreVec_ScalarDelete_140A5ECB0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140A5EE00 (86B)
void* CoreVec_ScalarDelete_140A5EE00(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".E", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x60ULL);
    }
    return self;
}

// 0x140A5EF20 (86B)
void* CoreVec_ScalarDelete_140A5EF20(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamHotfixRecord@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A5EF80 (86B)
void* CoreVec_ScalarDelete_140A5EF80(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A5EFE0 (86B)
void* CoreVec_ScalarDelete_140A5EFE0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamKeybindingExecutionCountsForBI@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A5F070 (86B)
void* CoreVec_ScalarDelete_140A5F070(CoreVecOwnerAt_60* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamLFGListPlayerRoleAssignment@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x78ULL);
    }
    return self;
}

// 0x140A5F260 (86B)
void* CoreVec_ScalarDelete_140A5F260(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVBNetAccountGUID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A5F2C0 (86B)
void* CoreVec_ScalarDelete_140A5F2C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamUserClientReorderEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A5F3E0 (86B)
void* CoreVec_ScalarDelete_140A5F3E0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVWOWGUID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140A87750 (86B)
void* CoreVec_ScalarDelete_140A87750(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamArtifactPowerChoice@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140A878C0 (86B)
void* CoreVec_ScalarDelete_140A878C0(CoreVecOwnerAt_48* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUGdfSimPlayer@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x60ULL);
    }
    return self;
}

// 0x140A879C0 (86B)
void* CoreVec_ScalarDelete_140A879C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamLootRequest@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A87A20 (86B)
void* CoreVec_ScalarDelete_140A87A20(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamLootRequest@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140A87A80 (86B)
void* CoreVec_ScalarDelete_140A87A80(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A87B20 (86B)
void* CoreVec_ScalarDelete_140A87B20(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A87B80 (86B)
void* CoreVec_ScalarDelete_140A87B80(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".G", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A87C10 (86B)
void* CoreVec_ScalarDelete_140A87C10(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliCUFProfile@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A87D00 (86B)
void* CoreVec_ScalarDelete_140A87D00(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamTransmogrifyItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140A9CC40 (86B)
void* CoreVec_ScalarDelete_140A9CC40(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamChrCustomizationChoice@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140A9CCA0 (86B)
void* CoreVec_ScalarDelete_140A9CCA0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140A9CF90 (86B)
void* CoreVec_ScalarDelete_140A9CF90(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".G", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140A9CFF0 (86B)
void* CoreVec_ScalarDelete_140A9CFF0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPvPTalent@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A9D050 (86B)
void* CoreVec_ScalarDelete_140A9D050(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".G", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140A9D180 (86B)
void* CoreVec_ScalarDelete_140A9D180(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140A9D1E0 (86B)
void* CoreVec_ScalarDelete_140A9D1E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamChrCustomizationChoice@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140AA9080 (86B)
void* CoreVec_ScalarDelete_140AA9080(CoreVecOwnerAt_8* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamJSONRealmCharacterCount@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x70ULL);
    }
    return self;
}

// 0x140AA90E0 (86B)
void* CoreVec_ScalarDelete_140AA90E0(CoreVecOwnerAt_8* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamJSONCharacterEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x20ULL);
    }
    return self;
}

// 0x140AA9140 (86B)
void* CoreVec_ScalarDelete_140AA9140(CoreVecOwnerAt_8* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamJSONRealmListLoginHistoryEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x20ULL);
    }
    return self;
}

// 0x140AA91E0 (86B)
void* CoreVec_ScalarDelete_140AA91E0(CoreVecOwnerAt_8* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamJSONRealmListUpdatePart@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x20ULL);
    }
    return self;
}

// 0x140B11F60 (86B)
void* CoreVec_ScalarDelete_140B11F60(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientAccountMount@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B11FC0 (86B)
void* CoreVec_ScalarDelete_140B11FC0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliAccountNotification@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B120E0 (86B)
void* CoreVec_ScalarDelete_140B120E0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamAdventureJournalEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B12140 (86B)
void* CoreVec_ScalarDelete_140B12140(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCriteriaProgress@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B12220 (86B)
void* CoreVec_ScalarDelete_140B12220(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientOpponentSpecData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B122E0 (86B)
void* CoreVec_ScalarDelete_140B122E0(CoreVecOwnerAt_48* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUArenaTeamRosterMember@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x60ULL);
    }
    return self;
}

// 0x140B12380 (86B)
void* CoreVec_ScalarDelete_140B12380(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamAuctionFavoriteInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B12920 (86B)
void* CoreVec_ScalarDelete_140B12920(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamBattlePayPurchase@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B12980 (86B)
void* CoreVec_ScalarDelete_140B12980(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamBattlePayPurchase@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B12A60 (86B)
void* CoreVec_ScalarDelete_140B12A60(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientBattlePet@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B12B40 (86B)
void* CoreVec_ScalarDelete_140B12B40(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUCalendarCommunityInviteInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B12CA0 (86B)
void* CoreVec_ScalarDelete_140B12CA0(CoreVecOwnerAt_48* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamMythicPlusMember@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x80ULL);
    }
    return self;
}

// 0x140B12EA0 (86B)
void* CoreVec_ScalarDelete_140B12EA0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClubFinderClubCacheData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B12F00 (86B)
void* CoreVec_ScalarDelete_140B12F00(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClubFinderUpdateApplicationData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B130D0 (86B)
void* CoreVec_ScalarDelete_140B130D0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamAuctionableTokenInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13250 (86B)
void* CoreVec_ScalarDelete_140B13250(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamContactInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B132B0 (86B)
void* CoreVec_ScalarDelete_140B132B0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".E", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13310 (86B)
void* CoreVec_ScalarDelete_140B13310(CoreVecOwnerAt_50* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientDamageCalcLogEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x68ULL);
    }
    return self;
}

// 0x140B13370 (86B)
void* CoreVec_ScalarDelete_140B13370(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientDebugAISpell@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140B133D0 (86B)
void* CoreVec_ScalarDelete_140B133D0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUDebugAIState@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B136E0 (86B)
void* CoreVec_ScalarDelete_140B136E0(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140B137B0 (86B)
void* CoreVec_ScalarDelete_140B137B0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamDumpObjectInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B13810 (86B)
void* CoreVec_ScalarDelete_140B13810(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUProcMaskData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13870 (86B)
void* CoreVec_ScalarDelete_140B13870(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientDumpRideTicket@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B13C20 (86B)
void* CoreVec_ScalarDelete_140B13C20(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140B13C80 (86B)
void* CoreVec_ScalarDelete_140B13C80(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGMTicketCase@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B13D10 (86B)
void* CoreVec_ScalarDelete_140B13D10(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUGdfSimPlayerResult@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B13D70 (86B)
void* CoreVec_ScalarDelete_140B13D70(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliAccountCharacterData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13DD0 (86B)
void* CoreVec_ScalarDelete_140B13DD0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCharacterShipment@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13EB0 (86B)
void* CoreVec_ScalarDelete_140B13EB0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamShardReservationData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13F10 (86B)
void* CoreVec_ScalarDelete_140B13F10(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCharacterShipment@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140B13F70 (86B)
void* CoreVec_ScalarDelete_140B13F70(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamTrophyInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B13FD0 (86B)
void* CoreVec_ScalarDelete_140B13FD0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliVASTargetRealm@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B14030 (86B)
void* CoreVec_ScalarDelete_140B14030(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliVASTargetRealmWithFactionRestriction@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B140F0 (86B)
void* CoreVec_ScalarDelete_140B140F0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientGMNamedPointsData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B14150 (86B)
void* CoreVec_ScalarDelete_140B14150(CoreVecOwnerAt_50* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUHealHandlerEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x68ULL);
    }
    return self;
}

// 0x140B141B0 (86B)
void* CoreVec_ScalarDelete_140B141B0(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUThreatInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140B14210 (86B)
void* CoreVec_ScalarDelete_140B14210(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamImmigrantHostSearchLog@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B14270 (86B)
void* CoreVec_ScalarDelete_140B14270(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientWorldStateInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B143C0 (86B)
void* CoreVec_ScalarDelete_140B143C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientInstanceLock@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B14530 (86B)
void* CoreVec_ScalarDelete_140B14530(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPvPTalent@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B14590 (86B)
void* CoreVec_ScalarDelete_140B14590(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientTapperUnit@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B145F0 (86B)
void* CoreVec_ScalarDelete_140B145F0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientTargetThreat@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B14650 (86B)
void* CoreVec_ScalarDelete_140B14650(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamEquipmentSetData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B147D0 (86B)
void* CoreVec_ScalarDelete_140B147D0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamLossOfControlInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B14830 (86B)
void* CoreVec_ScalarDelete_140B14830(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliMailNextTimeEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B14890 (86B)
void* CoreVec_ScalarDelete_140B14890(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVPlayerGUID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B149C0 (86B)
void* CoreVec_ScalarDelete_140B149C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B14C40 (86B)
void* CoreVec_ScalarDelete_140B14C40(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUPBQueueDumpMember@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B14CA0 (86B)
void* CoreVec_ScalarDelete_140B14CA0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPetBattleFinalPet@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140B14D80 (86B)
void* CoreVec_ScalarDelete_140B14D80(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x80ULL);
    }
    return self;
}

// 0x140B14DE0 (86B)
void* CoreVec_ScalarDelete_140B14DE0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientPetBattleSlot@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B14E70 (86B)
void* CoreVec_ScalarDelete_140B14E70(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientPetStableInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140B14ED0 (86B)
void* CoreVec_ScalarDelete_140B14ED0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPetitionList@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B14F30 (86B)
void* CoreVec_ScalarDelete_140B14F30(CoreVecOwnerAt_58* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPetitionSignature@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x70ULL);
    }
    return self;
}

// 0x140B15050 (86B)
void* CoreVec_ScalarDelete_140B15050(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientPowerUpdatePower@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B150B0 (86B)
void* CoreVec_ScalarDelete_140B150B0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPlayerGuidLookupData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B15190 (86B)
void* CoreVec_ScalarDelete_140B15190(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamRafActivityStateChange@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B151F0 (86B)
void* CoreVec_ScalarDelete_140B151F0(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliRaidMarkerData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B15360 (86B)
void* CoreVec_ScalarDelete_140B15360(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClubFinderApplicantData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140B153C0 (86B)
void* CoreVec_ScalarDelete_140B153C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B15550 (86B)
void* CoreVec_ScalarDelete_140B15550(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamScenarioSpellUpdate@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B155B0 (86B)
void* CoreVec_ScalarDelete_140B155B0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamPetBattleFinalPet@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x60ULL);
    }
    return self;
}

// 0x140B15690 (86B)
void* CoreVec_ScalarDelete_140B15690(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AURaidTargetSymbol@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B15730 (86B)
void* CoreVec_ScalarDelete_140B15730(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamServerFirstAchievement@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B15840 (86B)
void* CoreVec_ScalarDelete_140B15840(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientServerPerfStat@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B158E0 (86B)
void* CoreVec_ScalarDelete_140B158E0(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamFactionStandingData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B15940 (86B)
void* CoreVec_ScalarDelete_140B15940(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamForcedReaction@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B159A0 (86B)
void* CoreVec_ScalarDelete_140B159A0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientSetupCurrencyRecord@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B15A00 (86B)
void* CoreVec_ScalarDelete_140B15A00(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamResearchHistory@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B15A90 (86B)
void* CoreVec_ScalarDelete_140B15A90(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientRestrictionData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B15BB0 (86B)
void* CoreVec_ScalarDelete_140B15BB0(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamSpawnRegionPlayerActivity@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140B15C40 (86B)
void* CoreVec_ScalarDelete_140B15C40(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamElaspedTimer@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B15CE0 (86B)
void* CoreVec_ScalarDelete_140B15CE0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientSummonRaidMemberValidateReason@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B15E00 (86B)
void* CoreVec_ScalarDelete_140B15E00(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUThreatInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140B15EA0 (86B)
void* CoreVec_ScalarDelete_140B15EA0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientTrainerListSpell@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x850ULL);
    }
    return self;
}

// 0x140B15F30 (86B)
void* CoreVec_ScalarDelete_140B15F30(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".E", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x140B160B0 (86B)
void* CoreVec_ScalarDelete_140B160B0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamVASTransferWowAccount@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140B16110 (86B)
void* CoreVec_ScalarDelete_140B16110(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".I", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x68ULL);
    }
    return self;
}

// 0x140B163D0 (86B)
void* CoreVec_ScalarDelete_140B163D0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClubFinderPendingApplicationData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B164B0 (86B)
void* CoreVec_ScalarDelete_140B164B0(CoreVecOwnerAt_58* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0xF0ULL);
    }
    return self;
}

// 0x140B165D0 (86B)
void* CoreVec_ScalarDelete_140B165D0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileEmissaryFaction@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B166E0 (86B)
void* CoreVec_ScalarDelete_140B166E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileFollowerArmamentExt@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B167C0 (86B)
void* CoreVec_ScalarDelete_140B167C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileFollowerEquipment@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B16820 (86B)
void* CoreVec_ScalarDelete_140B16820(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileFollowerXPItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B16880 (86B)
void* CoreVec_ScalarDelete_140B16880(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileItemBonusStat@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x1068ULL);
    }
    return self;
}

// 0x140B16930 (86B)
void* CoreVec_ScalarDelete_140B16930(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileQuestItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B16A40 (86B)
void* CoreVec_ScalarDelete_140B16A40(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileClientShipmentItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140B16AA0 (86B)
void* CoreVec_ScalarDelete_140B16AA0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUMobileClientShipmentType@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140B16B00 (86B)
void* CoreVec_ScalarDelete_140B16B00(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCharacterShipment@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140BD3CB0 (86B)
void* CoreVec_ScalarDelete_140BD3CB0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientSpamRecord@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140BD3D10 (86B)
void* CoreVec_ScalarDelete_140BD3D10(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientMOTDStruct@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C16D60 (86B)
void* CoreVec_ScalarDelete_140C16D60(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUHotfixUniqueID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140C16DC0 (86B)
void* CoreVec_ScalarDelete_140C16DC0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientCacheInfoEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x78ULL);
    }
    return self;
}

// 0x140C16F30 (86B)
void* CoreVec_ScalarDelete_140C16F30(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliPageTextInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140C21620 (86B)
void* CoreVec_ScalarDelete_140C21620(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUQuestGiverStatus@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C21740 (86B)
void* CoreVec_ScalarDelete_140C21740(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliPlayerSpawnTrackingUpdate@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C37980 (86B)
void* CoreVec_ScalarDelete_140C37980(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamEarnedAchievement@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C379E0 (86B)
void* CoreVec_ScalarDelete_140C379E0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientGuildAchievementMember@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140C37A40 (86B)
void* CoreVec_ScalarDelete_140C37A40(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGuildBankLogEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x140C37B30 (86B)
void* CoreVec_ScalarDelete_140C37B30(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGuildCriteriaProgress@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C37B90 (86B)
void* CoreVec_ScalarDelete_140C37B90(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientGuildEventEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C37C30 (86B)
void* CoreVec_ScalarDelete_140C37C30(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGuildKnownRecipes@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C37C90 (86B)
void* CoreVec_ScalarDelete_140C37C90(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVPlayerGUID@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140C37D60 (86B)
void* CoreVec_ScalarDelete_140C37D60(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGuildRankTabPermissions@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x140C37DC0 (86B)
void* CoreVec_ScalarDelete_140C37DC0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGuildRankData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C37EC0 (86B)
void* CoreVec_ScalarDelete_140C37EC0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientGuildRosterMemberData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C37F20 (86B)
void* CoreVec_ScalarDelete_140C37F20(CoreVecOwnerAt_28* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AULFGuildApplicationData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140C37F80 (86B)
void* CoreVec_ScalarDelete_140C37F80(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AULFGuildBrowseData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C38010 (86B)
void* CoreVec_ScalarDelete_140C38010(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AULFGuildRecruitData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x140C81480 (86B)
void* CoreVec_ScalarDelete_140C81480(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUDebugQuestLineInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C81570 (86B)
void* CoreVec_ScalarDelete_140C81570(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamNameCacheLookupResult@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C81610 (86B)
void* CoreVec_ScalarDelete_140C81610(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamAreaPOIClientUpdate@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x140C81670 (86B)
void* CoreVec_ScalarDelete_140C81670(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamWorldQuestClientUpdate@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424B34E0 (86B)
void* CoreVec_ScalarDelete_1424B34E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamGlyphBinding@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x1424B3580 (86B)
void* CoreVec_ScalarDelete_1424B3580(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCategoryCooldownMod@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424B35E0 (86B)
void* CoreVec_ScalarDelete_1424B35E0(CoreVecOwnerAt_48* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x60ULL);
    }
    return self;
}

// 0x1424B3640 (86B)
void* CoreVec_ScalarDelete_1424B3640(CoreVecOwnerAt_58* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamSpellLogPowerData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x88ULL);
    }
    return self;
}

// 0x1424B37E0 (86B)
void* CoreVec_ScalarDelete_1424B37E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUSpellHistoryEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424B38C0 (86B)
void* CoreVec_ScalarDelete_1424B38C0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUSpellChargeEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424B39C0 (86B)
void* CoreVec_ScalarDelete_1424B39C0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientSpellCooldownStruct@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x1424B3A80 (86B)
void* CoreVec_ScalarDelete_1424B3A80(CoreVecOwnerAt_50* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientSpellDispellData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x68ULL);
    }
    return self;
}

// 0x1424B3AE0 (86B)
void* CoreVec_ScalarDelete_1424B3AE0(CoreVecOwnerAt_68* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamSpellLogPowerData@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x98ULL);
    }
    return self;
}

// 0x1424B3CA0 (86B)
void* CoreVec_ScalarDelete_1424B3CA0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamClientSpellLogMissEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x1424B3EC0 (86B)
void* CoreVec_ScalarDelete_1424B3EC0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamWeeklySpellUse@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424CD2E0 (86B)
void* CoreVec_ScalarDelete_1424CD2E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamCliStructAddonPrefix@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424D3720 (86B)
void* CoreVec_ScalarDelete_1424D3720(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamInvItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x40ULL);
    }
    return self;
}

// 0x1424D3780 (86B)
void* CoreVec_ScalarDelete_1424D3780(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamInvItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50ULL);
    }
    return self;
}

// 0x1424D37E0 (86B)
void* CoreVec_ScalarDelete_1424D37E0(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamInvItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x208ULL);
    }
    return self;
}

// 0x1424D3840 (86B)
void* CoreVec_ScalarDelete_1424D3840(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamInvItem@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424D6A30 (86B)
void* CoreVec_ScalarDelete_1424D6A30(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamMoveStateChange@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}

// 0x1424E6A60 (86B)
void* CoreVec_ScalarDelete_1424E6A60(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".H", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58ULL);
    }
    return self;
}

// 0x1424E6AC0 (86B)
void* CoreVec_ScalarDelete_1424E6AC0(CoreVecOwnerAt_40* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, "._K", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x78ULL);
    }
    return self;
}

// 0x1424E6B20 (86B)
void* CoreVec_ScalarDelete_1424E6B20(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUBattlegroundPlayerPosition@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424E6B80 (86B)
void* CoreVec_ScalarDelete_1424E6B80(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUBattlegroundCapturePointInfo@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424F1840 (86B)
void* CoreVec_ScalarDelete_1424F1840(CoreVecOwnerAt_48* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVC3Vector@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x198ULL);
    }
    return self;
}

// 0x1424F18A0 (86B)
void* CoreVec_ScalarDelete_1424F18A0(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVC3Vector@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x1F8ULL);
    }
    return self;
}

// 0x1424F1980 (86B)
void* CoreVec_ScalarDelete_1424F1980(CoreVecOwnerAt_38* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AVC3Vector@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x188ULL);
    }
    return self;
}

// 0x1424FA430 (86B)
void* CoreVec_ScalarDelete_1424FA430(CoreVecOwnerAt_20* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUJamLFGListLockListEntry@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x38ULL);
    }
    return self;
}

// 0x1424FA500 (86B)
void* CoreVec_ScalarDelete_1424FA500(CoreVecOwnerAt_60* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientLFGProposalUpdatePlayer@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x80ULL);
    }
    return self;
}

// 0x1424FA560 (86B)
void* CoreVec_ScalarDelete_1424FA560(CoreVecOwnerAt_30* self, std::uint32_t flags) {
    if (self->vec.capacityAndFlag >= 0) {
        sub_14020B190(self->vec.data, ".?AUClientLFGReadyCheckUpdateMember@@", -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x48ULL);
    }
    return self;
}
