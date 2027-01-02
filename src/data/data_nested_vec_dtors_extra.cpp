#include "wow/data.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct DataOwnedVecHeader {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

// 0x140605B60 (142B)
void DataNestedVec_Destroy_140605B60(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x10];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
        std::uint8_t trail[0x8];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".PEAVCTexture@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUBolt@ComponentSpellVisuals@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140B66FC0 (142B)
void DataNestedVec_Destroy_140B66FC0(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x18];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamGarrisonAutoMissionEventCombatantInfo@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamGarrisonAutoMissionEventInfo@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140C2A290 (142B)
void DataNestedVec_Destroy_140C2A290(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x30];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
        std::uint8_t trail[0x8];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamQuestPOIBlobPoint@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamQuestPOIBlobData@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x1424E2270 (142B)
void DataNestedVec_Destroy_1424E2270(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x18];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamLFGLockListSlot@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamLFGLockList@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140C2A200 (142B)
void DataNestedVec_Destroy_140C2A200(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x8];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".H", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamQuestCompletionNPC@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x142399B80 (142B)
void DataNestedVec_Destroy_142399B80(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x8];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
        std::uint8_t trail[0x20];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".H", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUSBoltNode@CLightningGenerator@DayNight@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x1424A8E30 (142B)
void DataNestedVec_Destroy_1424A8E30(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x8];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUClientSpellModifierData@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUClientSpellModifier@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x1424FF2A0 (142B)
void DataNestedVec_Destroy_1424FF2A0(DataOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x20];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
        std::uint8_t trail[0x8];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamLFGListACStat@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUClientLFGListApplicantMember@@", -6, 0);
        outer->data = nullptr;
    }
}
