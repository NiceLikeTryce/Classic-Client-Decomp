#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreOwnedVecHeader {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10 (negative = inline/static)
};

// 0x140B66A20 (154B)
void CoreNestedVec_Destroy_140B66A20(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x448];
        void* innerData;        // +0x448
        std::uint64_t innerCnt; // +0x450
        std::int64_t innerCap;  // +0x458
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamAvailableCharacterTemplateClass@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamAvailableCharacterTemplateSet@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140B66AC0 (154B)
void CoreNestedVec_Destroy_140B66AC0(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x3460];
        void* innerData;        // +0x3460
        std::uint64_t innerCnt; // +0x3468
        std::int64_t innerCap;  // +0x3470
        std::uint8_t trail[0x1FB8];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamBattlepayDisplayCard@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamBattlePayDeliverableChoice@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140B66C70 (154B)
void CoreNestedVec_Destroy_140B66C70(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x3450];
        void* innerData;        // +0x3450
        std::uint64_t innerCnt; // +0x3458
        std::int64_t innerCap;  // +0x3460
        std::uint8_t trail[0x1FB8];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamBattlepayDisplayCard@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamBattlePayShopEntry@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140B672C0 (154B)
void CoreNestedVec_Destroy_140B672C0(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0xE0];
        void* innerData;        // +0xE0
        std::uint64_t innerCnt; // +0xE8
        std::int64_t innerCap;  // +0xF0
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".H", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamMobileAreaPOI@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140BC99C0 (154B)
void CoreNestedVec_Destroy_140BC99C0(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x338];
        void* innerData;        // +0x338
        std::uint64_t innerCnt; // +0x340
        std::int64_t innerCap;  // +0x348
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUUnitAuraEffectDebugInfo@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUUnitAuraDebugInfo@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140C2A0C0 (154B)
void CoreNestedVec_Destroy_140C2A0C0(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x1788];
        void* innerData;        // +0x1788
        std::uint64_t innerCnt; // +0x1790
        std::int64_t innerCap;  // +0x1798
        std::uint8_t trail[0x8];
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamTreasureItem@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUClientGossipOptions@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140C2A160 (154B)
void CoreNestedVec_Destroy_140C2A160(CoreOwnedVecHeader* outer) {
    struct Elem {
        std::uint8_t lead[0x120];
        void* innerData;        // +0x120
        std::uint64_t innerCnt; // +0x128
        std::int64_t innerCap;  // +0x130
    };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".H", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamCliQuestInfoObjective@@", -6, 0);
        outer->data = nullptr;
    }
}
