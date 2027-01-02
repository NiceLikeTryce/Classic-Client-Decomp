#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreOwnedVecSlice {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

struct CoreFixedArrayHeader {
    std::uint8_t pad00[0x10];
    std::uint32_t count; // +0x10
    std::uint32_t pad14;
    void* data;          // +0x18
    std::uint32_t cap;   // +0x20
};

struct CoreGlobalBufSlot {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

using CoreObjReleaseSlotFn = void (*)(void* self);
struct CoreObjReleaseVtbl { std::uint8_t pad00[0x10]; CoreObjReleaseSlotFn release; };

extern CoreGlobalBufSlot g_coreBufSlot_142C932E0; // 0x142C932E0
extern CoreGlobalBufSlot g_coreBufSlot_142CA9A70; // 0x142CA9A70

// 0x1403EAD40 (51B)
void CoreVecBuf_Free_1403EAD40(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUpmVertexAttributeDesc@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140426950 (51B)
void CoreVecBuf_Free_140426950(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".I", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1404269D0 (51B)
void CoreVecBuf_Free_1404269D0(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AU?$array@_K$03@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140A42250 (51B)
void CoreVecBuf_Free_140A42250(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamPvPTalent@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1414366D0 (51B)
void CoreVecBuf_Free_1414366D0(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".PEAVCScriptClass@ScriptUtil@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x141543000 (51B)
void CoreVecBuf_Free_141543000(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUSI3RTPCKey@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x141760B80 (51B)
void CoreVecBuf_Free_141760B80(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUCRITERIA_TREE_NODE@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x141760BC0 (51B)
void CoreVecBuf_Free_141760BC0(CoreOwnedVecSlice* vec) {
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUMODIFIER_TREE_NODE@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1404019C0 (126B)
void CoreComVec_Free_1404019C0(CoreOwnedVecSlice* vec) {
    struct Entry { void* ptr; std::uint64_t metaA; std::uint64_t metaB; };
    Entry* items = static_cast<Entry*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        void* obj = items[i].ptr;
        if (obj != nullptr) {
            items[i].ptr = nullptr;
            (*static_cast<CoreObjReleaseVtbl**>(obj))->release(obj);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUBufferPage@gxDx11Backend@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140426C60 (126B)
void CoreComVec_Free_140426C60(CoreOwnedVecSlice* vec) {
    struct Entry { void* ptr; std::uint64_t metaA; std::uint64_t metaB; };
    Entry* items = static_cast<Entry*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        void* obj = items[i].ptr;
        if (obj != nullptr) {
            items[i].ptr = nullptr;
            (*static_cast<CoreObjReleaseVtbl**>(obj))->release(obj);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUD3d12Object@gxDx12Backend@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140443EC0 (126B)
void CoreComVec_Free_140443EC0(CoreOwnedVecSlice* vec) {
    struct Entry { void* ptr; std::uint64_t metaA; std::uint64_t metaB; };
    Entry* items = static_cast<Entry*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        void* obj = items[i].ptr;
        if (obj != nullptr) {
            items[i].ptr = nullptr;
            (*static_cast<CoreObjReleaseVtbl**>(obj))->release(obj);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUDataUploadPage@gxDx12Backend@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1402125F0 (70B)
void CoreStrRange_Free_1402125F0(std::uint8_t* begin, std::uint8_t* end) {
    struct Elem { void* data; std::uint64_t len; std::int64_t cap; std::uint8_t trail[0x10]; };
    for (auto* p = reinterpret_cast<Elem*>(begin); p != reinterpret_cast<Elem*>(end); ++p) {
        if (p->cap >= 0) {
            sub_14020B190(p->data, ".D", -6, 0);
        }
    }
}

// 0x1403A0D80 (70B)
void CoreStrRange_Free_1403A0D80(std::uint8_t* begin, std::uint8_t* end) {
    struct Elem { void* data; std::uint64_t len; std::int64_t cap; std::uint8_t trail[0x20]; };
    for (auto* p = reinterpret_cast<Elem*>(begin); p != reinterpret_cast<Elem*>(end); ++p) {
        if (p->cap >= 0) {
            sub_14020B190(p->data, "._W", -6, 0);
        }
    }
}

// 0x1403E11B0 (70B)
void CoreStrRange_Free_1403E11B0(std::uint8_t* begin, std::uint8_t* end) {
    struct Elem { void* data; std::uint64_t len; std::int64_t cap; std::uint8_t trail[0x60]; };
    for (auto* p = reinterpret_cast<Elem*>(begin); p != reinterpret_cast<Elem*>(end); ++p) {
        if (p->cap >= 0) {
            sub_14020B190(p->data, ".D", -6, 0);
        }
    }
}

// 0x140D91860 (70B)
void CoreStrRange_Free_140D91860(std::uint8_t* begin, std::uint8_t* end) {
    struct Elem { void* data; std::uint64_t len; std::int64_t cap; std::uint8_t trail[0x18]; };
    for (auto* p = reinterpret_cast<Elem*>(begin); p != reinterpret_cast<Elem*>(end); ++p) {
        if (p->cap >= 0) {
            sub_14020B190(p->data, ".D", -6, 0);
        }
    }
}

// 0x141170DB0 (83B)
void CoreFixedArray8_Free_141170DB0(std::uint8_t* self) {
    struct Slot { std::uint8_t pad00[0x08]; void* ptr; std::uint8_t pad10[0x10]; };
    Slot* slots = reinterpret_cast<Slot*>(self);
    for (int i = 7; i >= 0; --i) {
        if (slots[i].ptr != nullptr) {
            sub_14020B190(slots[i].ptr, ".?AV?$TSFixedArray@VCModelBatch@@$07@@", -2, 0);
        }
    }
}

// 0x1425C7C80 (83B)
void CoreFixedArray8_Free_1425C7C80(std::uint8_t* self) {
    struct Slot { std::uint8_t pad00[0x08]; void* ptr; std::uint8_t pad10[0x10]; };
    Slot* slots = reinterpret_cast<Slot*>(self);
    for (int i = 7; i >= 0; --i) {
        if (slots[i].ptr != nullptr) {
            sub_14020B190(slots[i].ptr, ".?AV?$TSFixedArray@PEAVEventListInfo@@$07@@", -2, 0);
        }
    }
}

// 0x1425A9CA0 (56B)
void CoreGlobalBuf_Free_1425A9CA0() {
    if (g_coreBufSlot_142C932E0.cap >= 0) {
        sub_14020B190(g_coreBufSlot_142C932E0.data, ".?AUGxFrameStats@@", -6, 0);
        g_coreBufSlot_142C932E0.data = nullptr;
    }
}

// 0x1425AB2F0 (56B)
void CoreGlobalBuf_Free_1425AB2F0() {
    if (g_coreBufSlot_142CA9A70.cap >= 0) {
        sub_14020B190(g_coreBufSlot_142CA9A70.data, ".?AUJamChrCustomizationChoice@@", -6, 0);
        g_coreBufSlot_142CA9A70.data = nullptr;
    }
}

// 0x14139AE30 (55B)
void CoreFixedArray_Reset_14139AE30(CoreFixedArrayHeader* arr) {
    if (arr->data != nullptr) {
        sub_14020B190(arr->data, ".?AV?$TSFixedArray@VWOWGUID@@$07@@", -2, 0);
    }
    arr->cap = 0;
    arr->count = 0;
    arr->data = nullptr;
}

// 0x141B5B200 (55B)
void CoreFixedArray_Reset_141B5B200(CoreFixedArrayHeader* arr) {
    if (arr->data != nullptr) {
        sub_14020B190(arr->data, ".?AV?$TSFixedArray@PEAVCM2Model2@@$07@@", -2, 0);
    }
    arr->cap = 0;
    arr->count = 0;
    arr->data = nullptr;
}

// 0x140A7E400 (131B)
void CoreFlaggedVec_Free_140A7E400(CoreOwnedVecSlice* vec) {
    struct Elem { std::uint8_t lead[0x40]; void* ptr; std::uint8_t mid[0x4]; std::uint8_t owned; std::uint8_t tail[0xB]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].ptr != nullptr && items[i].owned != 0) {
            sub_14020B190(items[i].ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h", 0x82, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUClubFinderPostingFilter@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140B673D0 (131B)
void CoreFlaggedVec_Free_140B673D0(CoreOwnedVecSlice* vec) {
    struct Elem { std::uint8_t lead[0x38]; void* ptr; std::uint8_t mid[0x4]; std::uint8_t owned; std::uint8_t tail[0x2B]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].ptr != nullptr && items[i].owned != 0) {
            sub_14020B190(items[i].ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h", 0x82, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamRAFAcceptance@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x141702FF0 (131B)
void CoreFlaggedVec_Free_141702FF0(CoreOwnedVecSlice* vec) {
    struct Elem { std::uint8_t lead[0x48]; void* ptr; std::uint8_t mid[0x4]; std::uint8_t owned; std::uint8_t tail[0x3]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].ptr != nullptr && items[i].owned != 0) {
            sub_14020B190(items[i].ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h", 0x82, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJSONBnetChallengeSubmissionInput@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x14027DC60 (124B)
void CoreNestedHeadVec_Free_14027DC60(CoreOwnedVecSlice* vec) {
    struct Elem { void* data; std::uint64_t count; std::int64_t cap; std::uint8_t tail[0x20]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".D", -6, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AV?$basic_embedded_string@D$0CA@U?$char_traits@D@blz@@V?$allocator@D@2@@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1403A1370 (124B)
void CoreNestedHeadVec_Free_1403A1370(CoreOwnedVecSlice* vec) {
    struct Elem { void* data; std::uint64_t count; std::int64_t cap; std::uint8_t tail[0x20]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, "._W", -6, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AV?$basic_string@_WU?$char_traits@_W@blz@@V?$allocator@_W@2@@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140F89E10 (124B)
void CoreNestedHeadVec_Free_140F89E10(CoreOwnedVecSlice* vec) {
    struct Elem { void* data; std::uint64_t count; std::int64_t cap; std::uint8_t tail[0x20]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".D", -6, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUStoreSharedProductDisplayCard@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140F89D80 (138B)
void CoreNestedHeadVec_Free_140F89D80(CoreOwnedVecSlice* vec) {
    struct Elem { void* data; std::uint64_t count; std::int64_t cap; std::uint8_t tail[0x18]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".D", -6, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUStoreSharedProductDeliverableInfo@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x142443BE0 (138B)
void CoreNestedHeadVec_Free_142443BE0(CoreOwnedVecSlice* vec) {
    struct Elem { void* data; std::uint64_t count; std::int64_t cap; std::uint8_t tail[0x18]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".D", -6, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUMessageData@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140A44530 (109B)
void CorePairVec_Free_140A44530(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x830];
        CoreOwnedVecSlice second; // +0x830
        CoreOwnedVecSlice first; // +0x848
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUJamDebugAttribute@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUJamDebugAttributeDescription@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x140A445A0 (109B)
void CorePairVec_Free_140A445A0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x480];
        CoreOwnedVecSlice second; // +0x480
        CoreOwnedVecSlice first; // +0x498
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUJamDebugAttribute@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUJamDebugAttributeDescription@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x140AEDC90 (109B)
void CorePairVec_Free_140AEDC90(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x138];
        CoreOwnedVecSlice second; // +0x138
        std::uint8_t pad0150[0x8];
        CoreOwnedVecSlice first; // +0x158
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".E", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUJamGameRuleValuePair@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x140A454F0 (100B)
void CorePairVec_Free_140A454F0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x50];
        CoreOwnedVecSlice second; // +0x50
        std::uint8_t pad0068[0xB0];
        CoreOwnedVecSlice first; // +0x118
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".H", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".H", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x140A45560 (100B)
void CorePairVec_Free_140A45560(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x58];
        CoreOwnedVecSlice second; // +0x58
        std::uint8_t pad0070[0xB0];
        CoreOwnedVecSlice first; // +0x120
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".H", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".H", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x1424B05C0 (100B)
void CorePairVec_Free_1424B05C0(std::uint8_t* raw) {
    struct Layout {
        std::uint8_t pad0000[0x58];
        CoreOwnedVecSlice second; // +0x58
        std::uint8_t pad0070[0x20];
        CoreOwnedVecSlice first; // +0x90
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".M", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".M", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x140A44A10 (89B)
void CorePairVec_Free_140A44A10(std::uint8_t* raw) {
    struct Layout {
        CoreOwnedVecSlice second; // +0x0
        CoreOwnedVecSlice first; // +0x18
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUJamCriteriaProgress@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUJamEarnedAchievement@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x1410AD280 (89B)
void CorePairVec_Free_1410AD280(std::uint8_t* raw) {
    struct Layout {
        CoreOwnedVecSlice second; // +0x0
        CoreOwnedVecSlice first; // +0x18
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".I", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUJamItemMod@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x141C58BE0 (89B)
void CorePairVec_Free_141C58BE0(std::uint8_t* raw) {
    struct Layout {
        CoreOwnedVecSlice second; // +0x0
        CoreOwnedVecSlice first; // +0x18
    };
    Layout* rec = reinterpret_cast<Layout*>(raw);
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".PEAVLogEvent@LoggingSystem@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".PEAVLogSourceRegistrationData@LoggingSystem@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x1404A0520 (127B)
void CoreTripleD3dVec_Free_1404A0520(CoreOwnedVecSlice* arr) {
    if (arr[2].cap >= 0) { sub_14020B190(arr[2].data, ".PEAVComputeCmdList@pm_dx12@@", -6, 0); arr[2].data = nullptr; }
    if (arr[1].cap >= 0) { sub_14020B190(arr[1].data, ".PEAVResidencySet@pmD3DX12Residency@@", -6, 0); arr[1].data = nullptr; }
    if (arr[0].cap >= 0) { sub_14020B190(arr[0].data, ".PEAUID3D12CommandList@@", -6, 0); arr[0].data = nullptr; }
}

// 0x1404A05A0 (127B)
void CoreTripleD3dVec_Free_1404A05A0(CoreOwnedVecSlice* arr) {
    if (arr[2].cap >= 0) { sub_14020B190(arr[2].data, ".PEAVCopyCmdList@pm_dx12@@", -6, 0); arr[2].data = nullptr; }
    if (arr[1].cap >= 0) { sub_14020B190(arr[1].data, ".PEAVResidencySet@pmD3DX12Residency@@", -6, 0); arr[1].data = nullptr; }
    if (arr[0].cap >= 0) { sub_14020B190(arr[0].data, ".PEAUID3D12CommandList@@", -6, 0); arr[0].data = nullptr; }
}

// 0x140AEE250 (127B)
void CoreTripleD3dVec_Free_140AEE250(CoreOwnedVecSlice* arr) {
    if (arr[2].cap >= 0) { sub_14020B190(arr[2].data, ".?AUJamCliLFGSummaryMember@@", -6, 0); arr[2].data = nullptr; }
    if (arr[1].cap >= 0) { sub_14020B190(arr[1].data, ".I", -6, 0); arr[1].data = nullptr; }
    if (arr[0].cap >= 0) { sub_14020B190(arr[0].data, ".I", -6, 0); arr[0].data = nullptr; }
}
