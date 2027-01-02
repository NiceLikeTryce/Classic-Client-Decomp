#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreVecHeaderExtra {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

extern void CoreArrayElem_Dtor_140462EB0(void* elem); // 0x140462EB0
extern void CoreStrideElem_Dtor_1406DAA40(void* elem); // 0x1406DAA40
extern void CoreArrayElem_Dtor_140A44B50(void* elem); // 0x140A44B50
extern void CoreArrayElem_Dtor_14191DF20(void* elem); // 0x14191DF20
extern void CoreArrayElem_Dtor_141E99230(void* elem); // 0x141E99230

// 0x140B66D10 (142B)
void CoreNestedVec_Free_140B66D10(CoreVecHeaderExtra* outer) {
    struct Elem { std::uint8_t lead[0x40]; void* innerData; std::uint64_t innerCnt; std::int64_t innerCap; };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".H", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamCliBucketInfo@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140B670C0 (142B)
void CoreNestedVec_Free_140B670C0(CoreVecHeaderExtra* outer) {
    struct Elem { std::uint8_t lead[0x8]; void* innerData; std::uint64_t innerCnt; std::int64_t innerCap; std::uint8_t trail[0x18]; };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".H", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamGarrisonEncounter@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140BC97A0 (142B)
void CoreNestedVec_Free_140BC97A0(CoreVecHeaderExtra* outer) {
    struct Elem { std::uint8_t lead[0x48]; void* innerData; std::uint64_t innerCnt; std::int64_t innerCap; std::uint8_t trail[0x10]; };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamMythicPlusMember@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamMythicPlusMap@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140BC9830 (142B)
void CoreNestedVec_Free_140BC9830(CoreVecHeaderExtra* outer) {
    struct Elem { std::uint8_t lead[0x50]; void* innerData; std::uint64_t innerCnt; std::int64_t innerCap; std::uint8_t trail[0x10]; };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".?AUJamMythicPlusMember@@", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamMythicPlusSeason@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140C45830 (142B)
void CoreNestedVec_Free_140C45830(CoreVecHeaderExtra* outer) {
    struct Elem { std::uint8_t lead[0x8]; void* innerData; std::uint64_t innerCnt; std::int64_t innerCap; std::uint8_t trail[0x18]; };
    Elem* elems = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (elems[i].innerCap >= 0) {
            sub_14020B190(elems[i].innerData, ".I", -6, 0);
            elems[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamGuildRewardItem@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x14040ABA0 (53B)
void CoreOwnedBuf_Free_14040ABA0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140427690 (53B)
void CoreOwnedBuf_Free_140427690(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x18]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".PEBUD3d12Object@gxDx12Backend@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x1409E47E0 (53B)
void CoreOwnedBuf_Free_1409E47E0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x28]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUChrCustomizationOptionChoice@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A42670 (53B)
void CoreOwnedBuf_Free_140A42670(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x28]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamAuctionFavoriteInfo@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A42AB0 (53B)
void CoreOwnedBuf_Free_140A42AB0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x30]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".H", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A42B20 (53B)
void CoreOwnedBuf_Free_140A42B20(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUClubFinderClubPostingClubIDMap@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A42B60 (53B)
void CoreOwnedBuf_Free_140A42B60(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUClubFinderClubCacheData@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A43CE0 (53B)
void CoreOwnedBuf_Free_140A43CE0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AVWOWGUID@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A440A0 (53B)
void CoreOwnedBuf_Free_140A440A0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamRafActivityStateChange@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A454B0 (53B)
void CoreOwnedBuf_Free_140A454B0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUMobileFollowerArmamentExt@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x140A45690 (53B)
void CoreOwnedBuf_Free_140A45690(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x28]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUMobileQuestItem@@", -6, 0);
        h->data = nullptr;
    }
}

// 0x1410AD2E0 (53B)
void CoreOwnedBuf_Free_1410AD2E0(std::uint8_t* raw) {
    struct Holder { std::uint8_t pad00[0x8]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".H", -6, 0);
        h->data = nullptr;
    }
}

// 0x1403F3190 (99B)
void CorePtrArray_FreeAll_1403F3190(CoreVecHeaderExtra* vec) {
    void** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i], ".?AUCommandListState@gxDx11Backend@@", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAUCommandListState@gxDx11Backend@@", -6, 0);
}

// 0x1404267A0 (99B)
void CorePtrArray_FreeAll_1404267A0(CoreVecHeaderExtra* vec) {
    void** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i], ".?AUCommandListState@gxDx12Backend@@", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAUCommandListState@gxDx12Backend@@", -6, 0);
}

// 0x1404268E0 (99B)
void CorePtrArray_FreeAll_1404268E0(CoreVecHeaderExtra* vec) {
    void** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i], ".?AUResourceUsage@ResourceTable@gxDx12Backend@@", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAUResourceUsage@ResourceTable@gxDx12Backend@@", -6, 0);
}

// 0x1411E3C60 (99B)
void CorePtrArray_FreeAll_1411E3C60(CoreVecHeaderExtra* vec) {
    void** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i], ".?AUOSEVENT@@", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAUOSEVENT@@", -6, 0);
}

// 0x1419FB9D0 (99B)
void CorePtrArray_FreeAll_1419FB9D0(CoreVecHeaderExtra* vec) {
    void** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i], ".PEAVTooltipPostProcessDesc@TooltipTextPostProcessor@@", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAPEAVTooltipPostProcessDesc@TooltipTextPostProcessor@@", -6, 0);
}

// 0x141AA3EF0 (99B)
void CorePtrArray_FreeAll_141AA3EF0(CoreVecHeaderExtra* vec) {
    void** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i], ".H", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAH", -6, 0);
}

// 0x14046F870 (109B)
void CoreObjArray_DestroyAndFree_14046F870(CoreVecHeaderExtra* vec) {
    std::uint8_t* basePtr = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        CoreArrayElem_Dtor_140462EB0(basePtr + i * 0xD0u);
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AURootSignature@RtPipeline@gxDx12Backend@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140B66B60 (109B)
void CoreObjArray_DestroyAndFree_140B66B60(CoreVecHeaderExtra* vec) {
    std::uint8_t* basePtr = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        CoreArrayElem_Dtor_140A44B50(basePtr + i * 0x5468u);
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamBattlePayProduct@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140B66EB0 (109B)
void CoreObjArray_DestroyAndFree_140B66EB0(CoreVecHeaderExtra* vec) {
    std::uint8_t* basePtr = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        CoreStrideElem_Dtor_1406DAA40(basePtr + i * 0xC8u);
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamDebugDeletedItemInfo@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x141BE90A0 (109B)
void CoreObjArray_DestroyAndFree_141BE90A0(CoreVecHeaderExtra* vec) {
    std::uint8_t* basePtr = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        CoreArrayElem_Dtor_14191DF20(basePtr + i * 0x98u);
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AVClubStreamMessageVeiled@bgs@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x141E99190 (109B)
void CoreObjArray_DestroyAndFree_141E99190(CoreVecHeaderExtra* vec) {
    std::uint8_t* basePtr = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        CoreArrayElem_Dtor_141E99230(basePtr + i * 0x350u);
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUClubRecord@bgs@@", -6, 0);
        vec->data = nullptr;
    }
}
