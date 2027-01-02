#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreSweepVec {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

extern CoreSweepVec g_coreSweepGlobalVec_142D24058; // 0x142D24058
extern CoreSweepVec g_coreSweepGlobalVec_1431A5C00; // 0x1431A5C00

// 0x1425B5B50 (56B)
void CoreSweepGlobal_Free_1425B5B50() {
    if (g_coreSweepGlobalVec_142D24058.cap >= 0) {
        sub_14020B190(g_coreSweepGlobalVec_142D24058.data, ".?AUGameClockCallbackData@@", -6, 0);
        g_coreSweepGlobalVec_142D24058.data = nullptr;
    }
}

// 0x1425C1470 (56B)
void CoreSweepGlobal_Free_1425C1470() {
    if (g_coreSweepGlobalVec_1431A5C00.cap >= 0) {
        sub_14020B190(g_coreSweepGlobalVec_1431A5C00.data, ".H", -6, 0);
        g_coreSweepGlobalVec_1431A5C00.data = nullptr;
    }
}

// 0x1402A8EB0 (135B)
void CoreSweepObj_Free_1402A8EB0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x28];
        CoreSweepVec vec0; // +0x28
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1402B75E0 (122B)
void CoreSweepObj_Free_1402B75E0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x48];
        CoreSweepVec vec0; // +0x48
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140365D50 (122B)
void CoreSweepObj_Free_140365D50(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x40];
        CoreSweepVec vec0; // +0x40
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1403A1310 (96B)
void CoreSweepObj_Free_1403A1310(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x38];
        CoreSweepVec vec0; // +0x38
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, "._W", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140405480 (103B)
void CoreSweepObj_Free_140405480(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x28];
        CoreSweepVec vec0; // +0x28
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUFrameData@Queue@Device@gxDx12Backend@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140475010 (82B)
void CoreSweepObj_Free_140475010(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, "._K", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14049FF41 (68B)
void CoreSweepObj_Free_14049FF41(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x38];
        CoreSweepVec vec0; // +0x38
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUpmResourceBarrier@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1404C5F60 (91B)
void CoreSweepObj_Free_1404C5F60(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0xA0];
        CoreSweepVec vec0; // +0xA0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".PEAUDisplayMode@pm_dxgi@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1404C5FC0 (126B)
void CoreSweepObj_Free_1404C5FC0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x138];
        CoreSweepVec vec0; // +0x138
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".PEAUDisplay@pm_dxgi@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1405C43D0 (55B)
void CoreSweepObj_Free_1405C43D0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14093DE00 (51B)
void CoreSweepObj_Free_14093DE00(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".PEAVCSimpleAnim@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1409B9710 (126B)
void CoreSweepObj_Free_1409B9710(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUTrailAnimPoint@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1409B9790 (102B)
void CoreSweepObj_Free_1409B9790(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUTrailSplinePoint@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A418A0 (51B)
void CoreSweepObj_Free_140A418A0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".E", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A418E0 (51B)
void CoreSweepObj_Free_140A418E0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".G", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A41AB0 (51B)
void CoreSweepObj_Free_140A41AB0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamChrCustomizationChoice@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A41BB0 (51B)
void CoreSweepObj_Free_140A41BB0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamCliBnetLicense@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A42210 (51B)
void CoreSweepObj_Free_140A42210(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamMythicPlusMember@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A42320 (51B)
void CoreSweepObj_Free_140A42320(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamScenarioSpellUpdate@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A43300 (53B)
void CoreSweepObj_Free_140A43300(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x40];
        CoreSweepVec vec0; // +0x40
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".I", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A435B0 (53B)
void CoreSweepObj_Free_140A435B0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x20];
        CoreSweepVec vec0; // +0x20
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUGdfSimPlayerResult@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A43730 (53B)
void CoreSweepObj_Free_140A43730(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x30];
        CoreSweepVec vec0; // +0x30
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamCliVASTargetRealm@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A43770 (53B)
void CoreSweepObj_Free_140A43770(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x28];
        CoreSweepVec vec0; // +0x28
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamCliVASTargetRealmWithFactionRestriction@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A437B0 (53B)
void CoreSweepObj_Free_140A437B0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x20];
        CoreSweepVec vec0; // +0x20
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUClientGMNamedPointsData@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A437F0 (53B)
void CoreSweepObj_Free_140A437F0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x50];
        CoreSweepVec vec0; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUHealHandlerEntry@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A43830 (53B)
void CoreSweepObj_Free_140A43830(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x30];
        CoreSweepVec vec0; // +0x30
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamClientWorldStateInfo@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A442C0 (53B)
void CoreSweepObj_Free_140A442C0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x30];
        CoreSweepVec vec0; // +0x30
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamFactionStandingData@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A44300 (53B)
void CoreSweepObj_Free_140A44300(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x20];
        CoreSweepVec vec0; // +0x20
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamForcedReaction@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A449D0 (53B)
void CoreSweepObj_Free_140A449D0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x20];
        CoreSweepVec vec0; // +0x20
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUClubFinderPendingApplicationData@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A45690 (53B)
void CoreSweepObj_Free_140A45690(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x28];
        CoreSweepVec vec0; // +0x28
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUMobileQuestItem@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A51DD0 (51B)
void CoreSweepObj_Free_140A51DD0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamItemInfo@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140E73AE0 (91B)
void CoreSweepObj_Free_140E73AE0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUGamePadConfigID@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140F41FF0 (145B)
void CoreSweepObj_Free_140F41FF0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUScriptedAnimationEffect@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140F61FE0 (70B)
void CoreSweepObj_Free_140F61FE0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141044DD0 (95B)
void CoreSweepObj_Free_141044DD0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUEventPair@?$UniqueEventCallbackContainer@UToysUpdatedEvent@ToyBoxInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1412BE770 (63B)
void CoreSweepObj_Free_1412BE770(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x88];
        CoreSweepVec vec0; // +0x88
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUChrCustomizationOptionChoice@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1413024E0 (64B)
void CoreSweepObj_Free_1413024E0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x18];
        CoreSweepVec vec0; // +0x18
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUPhaseShiftDataPhase@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141302520 (63B)
void CoreSweepObj_Free_141302520(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUPhaseShiftDataPhase@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1413EA2D8 (50B)
void CoreSweepObj_Free_1413EA2D8(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x-39
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUChrCustomizationOptionChoice@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1414BAA60 (95B)
void CoreSweepObj_Free_1414BAA60(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUEventPair@?$UniqueEventCallbackContainer@UHeirloomsUpdatedEvent@HeirloomInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14161B5B0 (73B)
void CoreSweepObj_Free_14161B5B0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141688CC5 (47B)
void CoreSweepObj_Free_141688CC5(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1416896E5 (47B)
void CoreSweepObj_Free_1416896E5(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1416897F5 (47B)
void CoreSweepObj_Free_1416897F5(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141689905 (47B)
void CoreSweepObj_Free_141689905(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14174A740 (51B)
void CoreSweepObj_Free_14174A740(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUPhaseShiftDataPhase@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14174A780 (128B)
void CoreSweepObj_Free_14174A780(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUMODIFIER_TREE_NODE@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141760C00 (107B)
void CoreSweepObj_Free_141760C00(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUCRITERIA_TREE_NODE@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14187AB50 (87B)
void CoreSweepObj_Free_14187AB50(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AVAdventureMapPOI@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1418F46C0 (51B)
void CoreSweepObj_Free_1418F46C0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AVJSVariable@browser@bnl@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141941B10 (135B)
void CoreSweepObj_Free_141941B10(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141941BA0 (121B)
void CoreSweepObj_Free_141941BA0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141B46DC0 (53B)
void CoreSweepObj_Free_141B46DC0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x18];
        CoreSweepVec vec0; // +0x18
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".PEAVCParticulateVolume@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141BF329E (89B)
void CoreSweepObj_Free_141BF329E(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141C30510 (109B)
void CoreSweepObj_Free_141C30510(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AVEntityId@protocol@bgs@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x141FC5240 (109B)
void CoreSweepObj_Free_141FC5240(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AV?$Closer@PEBU_CERT_CONTEXT@@@cssl@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1421830E0 (81B)
void CoreSweepObj_Free_1421830E0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14224DC00 (89B)
void CoreSweepObj_Free_14224DC00(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".PEAVDescriptorDatabase@protobuf@google@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x142443C70 (113B)
void CoreSweepObj_Free_142443C70(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AVCSimpleMessageFrameLine@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x142444220 (140B)
void CoreSweepObj_Free_142444220(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1424543F0 (127B)
void CoreSweepObj_Free_1424543F0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUTextureTile@CSimpleScene@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14247EFB0 (100B)
void CoreSweepObj_Free_14247EFB0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x142572D90 (133B)
void CoreSweepObj_Free_142572D90(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUSend@StandardNetworkImpl@bnl@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x142572E20 (131B)
void CoreSweepObj_Free_142572E20(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AV?$tuple@V?$time_point@Vhigh_resolution_clock@chrono@blz@@V?$duration@_JV?$ratio@$00$0DLJKMKAA@@blz@@@23@@chrono@blz@@VAction@bnl@@@blz@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140372840 (267B)
void CoreSweepObj_Free_140372840(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x60];
        CoreSweepVec vec0; // +0x60
        std::uint8_t pad0078[0x10];
        CoreSweepVec vec1; // +0x88
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140378D8D (291B)
void CoreSweepObj_Free_140378D8D(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x38];
        CoreSweepVec vec0; // +0x38
        std::uint8_t pad0050[0x10];
        CoreSweepVec vec1; // +0x60
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140378D90 (288B)
void CoreSweepObj_Free_140378D90(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x38];
        CoreSweepVec vec0; // +0x38
        std::uint8_t pad0050[0x10];
        CoreSweepVec vec1; // +0x60
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14037F440 (204B)
void CoreSweepObj_Free_14037F440(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x28];
        CoreSweepVec vec0; // +0x28
        std::uint8_t pad0040[0x10];
        CoreSweepVec vec1; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1403A57B1 (109B)
void CoreSweepObj_Free_1403A57B1(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x20];
        CoreSweepVec vec0; // +0x20
        std::uint8_t pad0038[0x10];
        CoreSweepVec vec1; // +0x48
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A065F0 (95B)
void CoreSweepObj_Free_140A065F0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x10];
        CoreSweepVec vec1; // +0x30
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A434E0 (91B)
void CoreSweepObj_Free_140A434E0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x30];
        CoreSweepVec vec0; // +0x30
        CoreSweepVec vec1; // +0x48
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".E", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A43540 (100B)
void CoreSweepObj_Free_140A43540(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x38];
        CoreSweepVec vec0; // +0x38
        std::uint8_t pad0050[0x110];
        CoreSweepVec vec1; // +0x160
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".?AUPhaseNameInfo@@", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUPhaseShiftDataPhase@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A5B610 (98B)
void CoreSweepObj_Free_140A5B610(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
        std::uint8_t pad0018[0x2B0];
        CoreSweepVec vec1; // +0x2C8
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".?AUJamWhoWord@@", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A85EC0 (109B)
void CoreSweepObj_Free_140A85EC0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x418];
        CoreSweepVec vec0; // +0x418
        CoreSweepVec vec1; // +0x430
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".I", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamItemMod@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140D425B0 (99B)
void CoreSweepObj_Free_140D425B0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
        std::uint8_t pad0028[0x18];
        CoreSweepVec vec1; // +0x40
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140D8D2D0 (95B)
void CoreSweepObj_Free_140D8D2D0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x10];
        CoreSweepVec vec1; // +0x30
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140DE3040 (94B)
void CoreSweepObj_Free_140DE3040(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
        std::uint8_t pad0018[0x10];
        CoreSweepVec vec1; // +0x28
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140DFB070 (94B)
void CoreSweepObj_Free_140DFB070(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
        std::uint8_t pad0018[0x10];
        CoreSweepVec vec1; // +0x28
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140EEB9F0 (129B)
void CoreSweepObj_Free_140EEB9F0(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
        CoreSweepVec vec1; // +0x18
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUMapLinkInfo@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140FCB550 (95B)
void CoreSweepObj_Free_140FCB550(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x20];
        CoreSweepVec vec0; // +0x20
        std::uint8_t pad0038[0x18];
        CoreSweepVec vec1; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140FCB5B0 (95B)
void CoreSweepObj_Free_140FCB5B0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
        std::uint8_t pad0028[0x28];
        CoreSweepVec vec1; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140FCB610 (95B)
void CoreSweepObj_Free_140FCB610(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x18];
        CoreSweepVec vec1; // +0x38
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140FCB670 (95B)
void CoreSweepObj_Free_140FCB670(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x20];
        CoreSweepVec vec1; // +0x40
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14040AA20 (138B)
void CoreSweepObj_Free_14040AA20(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x48];
        CoreSweepVec vec1; // +0x68
        std::uint8_t pad0080[0x8];
        CoreSweepVec vec2; // +0x88
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".?AU?$pair@PEAUpmSwapChain@@_N@blz@@", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".?AU?$EnqueuePair_@Udx12_traits@gxPrismBackend@@@gxPrismBackend@@", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUFrameData@?$Queue_@Udx12_traits@gxPrismBackend@@Ugraphics_queue_traits@2@@gxPrismBackend@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140A5B590 (127B)
void CoreSweepObj_Free_140A5B590(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
        std::uint8_t pad0018[0x10];
        CoreSweepVec vec1; // +0x28
        CoreSweepVec vec2; // +0x40
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".?AVPlayerGUID@@", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".I", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AUJamLFGSearchTerm@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140E5E2D0 (148B)
void CoreSweepObj_Free_140E5E2D0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x18];
        CoreSweepVec vec1; // +0x38
        std::uint8_t pad0050[0x20];
        CoreSweepVec vec2; // +0x70
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".D", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x14166D1A0 (133B)
void CoreSweepObj_Free_14166D1A0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
        CoreSweepVec vec1; // +0x28
        std::uint8_t pad0040[0x10];
        CoreSweepVec vec2; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".D", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1417DACA0 (133B)
void CoreSweepObj_Free_1417DACA0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
        CoreSweepVec vec1; // +0x28
        std::uint8_t pad0040[0x10];
        CoreSweepVec vec2; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".D", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1418237B0 (133B)
void CoreSweepObj_Free_1418237B0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x10];
        CoreSweepVec vec0; // +0x10
        CoreSweepVec vec1; // +0x28
        std::uint8_t pad0040[0x10];
        CoreSweepVec vec2; // +0x50
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".D", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1424B0540 (127B)
void CoreSweepObj_Free_1424B0540(std::uint8_t* raw) {
    struct Layout {
        CoreSweepVec vec0; // +0x0
        CoreSweepVec vec1; // +0x18
        CoreSweepVec vec2; // +0x30
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".H", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".H", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".H", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1424D1820 (147B)
void CoreSweepObj_Free_1424D1820(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x30];
        CoreSweepVec vec0; // +0x30
        std::uint8_t pad0048[0x158];
        CoreSweepVec vec1; // +0x1A0
        std::uint8_t pad01B8[0x68];
        CoreSweepVec vec2; // +0x220
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".?AUJamMonsterSplineFilterKey@@", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".I", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AVC3Vector@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x1424DA050 (156B)
void CoreSweepObj_Free_1424DA050(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x90];
        CoreSweepVec vec0; // +0x90
        CoreSweepVec vec1; // +0xA8
        std::uint8_t pad00C0[0x58];
        CoreSweepVec vec2; // +0x118
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".?AVC3Vector@@", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".?AVC2Vector@@", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".?AVC2Vector@@", -6, 0);
        self->vec0.data = nullptr;
    }
}

// 0x140D424E0 (200B)
void CoreSweepObj_Free_140D424E0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x8];
        CoreSweepVec vec0; // +0x8
        std::uint8_t pad0020[0x18];
        CoreSweepVec vec1; // +0x38
        std::uint8_t pad0050[0x18];
        CoreSweepVec vec2; // +0x68
        std::uint8_t pad0080[0x20];
        CoreSweepVec vec3; // +0xA0
    };
    Layout* self = reinterpret_cast<Layout*>(raw);
    if (self->vec3.cap >= 0) {
        sub_14020B190(self->vec3.data, ".D", -6, 0);
        self->vec3.data = nullptr;
    }
    if (self->vec2.cap >= 0) {
        sub_14020B190(self->vec2.data, ".D", -6, 0);
        self->vec2.data = nullptr;
    }
    if (self->vec1.cap >= 0) {
        sub_14020B190(self->vec1.data, ".D", -6, 0);
        self->vec1.data = nullptr;
    }
    if (self->vec0.cap >= 0) {
        sub_14020B190(self->vec0.data, ".D", -6, 0);
        self->vec0.data = nullptr;
    }
}
