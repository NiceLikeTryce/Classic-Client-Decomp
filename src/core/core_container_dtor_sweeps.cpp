// Tier 1 core container destructor sweeps (blz::vector, TSFixedArray, TSHashTableReuse).
#include "wow/core.h"
#include <cstdint>

namespace wow {

extern "C" void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020B190

namespace {

constexpr int32_t kVecLine = -6;
constexpr int32_t kTsLine = -2;

extern const char kNameOptData[] = ".D";
extern const char kNameDetailDoodad[] = ".?AUDetailDoodad@CMapObjDetailDoodadLayer@@";
extern const char kNameDoodadLayer[] = ".?AUCMapObjDetailDoodadLayer@@";
extern const char kNameBuckEntry[] = ".?AUJamServerBuckDataEntry@@";
extern const char kNameBuckList[] = ".?AUJamServerBuckDataList@@";
extern const char kNameWowGuid[] = ".?AVWOWGUID@@";
extern const char kNameDebugFilter[] = ".?AUDebugMenuFilterInfo@@";
extern const char kNameSimpleAnimPtr[] = ".PEAVCSimpleAnim@@";
extern const char kNameSimpleAnimVec[] = ".?AV?$vector@PEAVCSimpleAnim@@V?$allocator@PEAVCSimpleAnim@@@blz@@@blz@@";
extern const char kNameUintVec[] = ".I";
extern const char kNameEmbUintVec[] = ".?AV?$embedded_vector@I$03V?$allocator@I@blz@@@blz@@";
extern const char kNameBnetFriend[] = ".?AUBnetFriend@@";
extern const char kNameSoundHash[] = ".?AV?$TSHashTableReuse@USE3CombinableSoundList@@VHASHKEY_NONE@@$07@@";
extern const char kNameAdapterInfo[] = ".?AUGxAdapterInfoDetails@@";
extern const char kNameSeriesTeam[] = ".?AUCommentatorSeriesTeam@@";
extern const char kNameTalkNode[] = ".?AU?$list_node@UTalkingHeadConversationLine@@@blz@@";
extern const char kNameDynEvent[] = ".?AUDropSimulationProgressiveEvent@@";
extern const char kNameDynStrHdr[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";
extern const char kNameSockAddrHdr[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
extern const char kNameAaBoxArr[] = ".?AV?$TSFixedArray@VCAaBox@@$07@@";
extern const char kNameM2PtrArr[] = ".?AV?$TSFixedArray@PEAVCM2Model2@@$07@@";
extern const char kNameMapObjArr[] = ".?AV?$TSFixedArray@PEAVCMapObjGroupInst@@$07@@";
extern const char kNameDbcTypesHdr[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
extern const char kNameAdvMapPoi[] = ".?AVAdventureMapPOI@@";
extern const char kNameToyEntry[] = ".?AVToyEntry@@";
extern const char kNameFriendOfFriend[] = ".?AUFriendOfFriendInfo@@";
extern const char kNameMapBanner[] = ".?AUMapBannerInfo@@";
extern const char kNameClubCandidate[] = ".?AUClubInvitationCandidateInfo@@";
extern const char kNameQuestPoiPt[] = ".?AUJamQuestPOIBlobPoint@@";
extern const char kNameGarrisonComb[] = ".?AUJamGarrisonAutoMissionEventCombatantInfo@@";
extern const char kNameSpellDmgLog[] = ".PEAVClientSpellNonMeleeDamageLog@@";
extern const char kNameLuaPathNode[] = ".?AV?$TSFixedArray@VLuaPathDataNode@@$07@@";
extern const char kNameScenePathArr[] = ".?AV?$TSFixedArray@UScenePath@CActorScene@@$07@@";
extern const char kNameIntArr[] = ".?AV?$TSFixedArray@H$07@@";
extern const char kNamePathDbNode[] = ".?AV?$TSFixedArray@VNode@PathDB@@$07@@";
extern const char kNameTalentSpec[] = ".?AV?$TSFixedArray@UTalentSpec@ClassTalentGrid@@$07@@";
extern const char kNameTalentGrid[] = ".?AV?$TSFixedArray@V?$TSGrowableArray@UTalentSpec@ClassTalentGrid@@$07@@$07@@";
extern const char kNameObjAllocHdr[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ObjectAlloc\\IObjectAlloc.h";
extern const char kNameObjHeapArr[] = ".?AV?$TSFixedArray@VCObjectHeap@@$07@@";
extern const char kNameBlzString[] = ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";

struct VecBuf {
    uint8_t* ptr;
    size_t count;
    int64_t capAndFlag;

    __forceinline void release(const char* tag) noexcept {
        if (capAndFlag >= 0) {
            sub_14020B190(ptr, tag, kVecLine, 0);
        }
    }

    __forceinline void releaseAndZero(const char* tag) noexcept {
        if (capAndFlag >= 0) {
            sub_14020B190(ptr, tag, kVecLine, 0);
            ptr = nullptr;
        }
    }
};

struct FixedArrHead {
    uint32_t capacity;
    uint32_t pad04;
    uint8_t* data;
    uint32_t count;
    uint32_t pad14;
    uint64_t reserved;

    __forceinline void releaseTs(const char* tag) noexcept {
        if (data) {
            sub_14020B190(data, tag, kTsLine, 0);
        }
    }
};

struct DynStrSlot {
    uint64_t pad00;
    void* ptr;
    uint32_t len;
    uint8_t isOwned;
    uint8_t pad15[3];

    __forceinline void release() noexcept {
        if (ptr && isOwned) {
            sub_14020B190(ptr, kNameDynStrHdr, 0x82, 0);
        }
    }
};

struct FourOptBufs {
    uint8_t pad00[0x08];
    VecBuf b0;
    uint8_t pad20[0x10];
    VecBuf b1;
    uint8_t pad48[0x10];
    VecBuf b2;
    uint8_t pad70[0x20];
    VecBuf b3;
};

struct ThreeOptBufs {
    uint8_t pad00[0x08];
    VecBuf b0;
    uint8_t pad20[0x10];
    VecBuf b1;
    uint8_t pad48[0x10];
    VecBuf b2;
};

struct ThreePackedBufs {
    VecBuf b0;
    uint8_t pad18[0x20];
    VecBuf b1;
    VecBuf b2;
};

struct FourFixedArr {
    FixedArrHead arr0;
    FixedArrHead arr1;
    FixedArrHead arr2;
    FixedArrHead arr3;
};

struct SockAddrEntry {
    void* ptr;
    uint8_t pad08[0x08];
    uint32_t family;
    uint32_t pad14[3];
};

struct TsListLink {
    TsListLink* next;
    TsListLink* prev;
};

struct SoundHashTable {
    uint8_t pad00[0x50];
    int32_t linkOffset;
    uint8_t pad54[0x0C];
    TsListLink* head;
};

struct TalkListNode {
    TsListLink link;
    uint8_t pad10[0x28];
    VecBuf strA;
    uint8_t pad50[0x10];
    VecBuf strB;
};

struct TalkListOwner {
    uint8_t pad00[0x18];
    TalkListNode* cursor;
    size_t count;
};

struct OptVecWithFlag {
    VecBuf buf;
    uint8_t hasValue;
    uint8_t pad19[7];
};

struct PoiVecOwner {
    uint32_t flags;
    uint32_t pad04;
    VecBuf items;
};

struct AdvMapPoiSet {
    VecBuf lists[4];
};

template <size_t Stride, size_t InnerOff, const char* InnerTag, const char* OuterTag>
static void DestroyNestedVec(VecBuf* vec) noexcept {
    uint8_t* base = vec->ptr;
    for (size_t i = 0; i < vec->count; ++i) {
        VecBuf* inner = reinterpret_cast<VecBuf*>(base + i * Stride + InnerOff);
        inner->releaseAndZero(InnerTag);
    }
    vec->releaseAndZero(OuterTag);
}

template <size_t Stride, size_t InnerOff, const char* InnerTag, const char* OuterTag>
static void DestroyNestedVecKeepOuter(VecBuf* vec) noexcept {
    uint8_t* base = vec->ptr;
    for (size_t i = 0; i < vec->count; ++i) {
        VecBuf* inner = reinterpret_cast<VecBuf*>(base + i * Stride + InnerOff);
        inner->releaseAndZero(InnerTag);
    }
    vec->count = 0;
    (void)OuterTag;
}

template <size_t Stride, size_t PtrOff, const char* InnerTag, const char* OuterTag>
static void DestroyFixedArrayPtrs(FixedArrHead* arr) noexcept {
    for (uint32_t i = 0; i < arr->capacity; ++i) {
        void* p = *reinterpret_cast<void**>(arr->data + static_cast<size_t>(i) * Stride + PtrOff);
        if (p) {
            sub_14020B190(p, InnerTag, kTsLine, 0);
        }
    }
    arr->releaseTs(OuterTag);
}

} // namespace

// 0x140FB1A60 (146B)
void FourOptBufs_Destroy(FourOptBufs* obj) noexcept {
    obj->b3.release(kNameOptData);
    obj->b2.release(kNameOptData);
    obj->b1.release(kNameOptData);
    obj->b0.release(kNameOptData);
}

// 0x141AEFB30 (142B)
void MapObjDetailDoodadVec_Destroy(VecBuf* vec) noexcept {
    DestroyNestedVec<0x28, 0x08, kNameDetailDoodad, kNameDoodadLayer>(vec);
}

// 0x140B67460 (142B)
void JamServerBuckDataVec_Destroy(VecBuf* vec) noexcept {
    DestroyNestedVec<0x80, 0x60, kNameBuckEntry, kNameBuckList>(vec);
}

// 0x140A97400 (142B)
void DebugMenuFilterVec_Destroy(VecBuf* vec) noexcept {
    DestroyNestedVec<0x20, 0x08, kNameWowGuid, kNameDebugFilter>(vec);
}

// 0x14093E4F0 (140B)
void SimpleAnimVecVec_Destroy(VecBuf* vec) noexcept {
    DestroyNestedVec<0x18, 0x00, kNameSimpleAnimPtr, kNameSimpleAnimVec>(vec);
}

// 0x14040B2E0 (140B)
void EmbeddedUintVecVec_Destroy(VecBuf* vec) noexcept {
    DestroyNestedVec<0x28, 0x00, kNameUintVec, kNameEmbUintVec>(vec);
}

struct BnetFriendElem {
    uint64_t id;
    VecBuf info;
    uint64_t meta;
};
struct GxAdapterElem {
    VecBuf name;
    uint8_t tail[0x18];
};
struct ToyEntryElem {
    uint64_t id;
    VecBuf label;
    uint8_t tail[0x20];
};
struct FriendOfFriendElem {
    uint64_t id;
    VecBuf label;
    uint8_t tail[0x18];
};
struct MapBannerElem {
    uint64_t idA;
    uint64_t idB;
    VecBuf label;
    uint8_t tail[0x10];
};

// 0x14193D060 (139B)
void BnetFriendVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<BnetFriendElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].info.release(kNameOptData);
    }
    vec->releaseAndZero(kNameBnetFriend);
}

// 0x1415242C0 (138B)
void SoundHashTable_Clear(SoundHashTable* tbl) noexcept {
    while (true) {
        TsListLink* node = tbl->head;
        if ((reinterpret_cast<uintptr_t>(node) & 1u) != 0 || node == nullptr) {
            break;
        }
        TsListLink* link = reinterpret_cast<TsListLink*>(reinterpret_cast<uint8_t*>(node) + tbl->linkOffset);
        if (link->next != nullptr) {
            const uintptr_t prevRaw = reinterpret_cast<uintptr_t>(link->prev);
            TsListLink* prevSlot = nullptr;
            if ((prevRaw & 1u) == 0 && prevRaw != 0) {
                const int32_t off = *reinterpret_cast<const int32_t*>(
                    reinterpret_cast<const uint8_t*>(link->next) + 8);
                const ptrdiff_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - off;
                prevSlot = reinterpret_cast<TsListLink*>(prevRaw + rel);
            } else {
                prevSlot = reinterpret_cast<TsListLink*>(prevRaw & ~uintptr_t(1));
            }
            prevSlot->next = link->next;
            link->next->prev = link->prev;
            link->next = nullptr;
            link->prev = nullptr;
        }
        sub_14020B190(node, kNameSoundHash, kTsLine, 0);
    }
}

// 0x140FF2900 (138B)
void GxAdapterInfoVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<GxAdapterElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].name.release(kNameOptData);
    }
    vec->releaseAndZero(kNameAdapterInfo);
}

// 0x140DE2C20 (138B)
void CommentatorSeriesTeamVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<GxAdapterElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].name.release(kNameOptData);
    }
    vec->releaseAndZero(kNameSeriesTeam);
}

// 0x141879A80 (135B)
void TalkingHeadLineList_EraseCursor(TalkListOwner* list) noexcept {
    TalkListNode* node = list->cursor;
    node->link.next->prev = node->link.prev;
    node->link.prev->next = node->link.next;
    node->strB.release(kNameOptData);
    node->strA.release(kNameOptData);
    sub_14020B190(node, kNameTalkNode, kVecLine, 0);
    --list->count;
}

// 0x140B66990 (135B)
void DropSimEventVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<DynStrSlot*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].release();
    }
    vec->releaseAndZero(kNameDynEvent);
}

// 0x140AACA90 (135B)
void SockAddrVec_Clear(VecBuf* vec) noexcept {
    SockAddrEntry* arr = reinterpret_cast<SockAddrEntry*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        if (arr[i].family == 3 && arr[i].ptr != nullptr) {
            sub_14020B190(arr[i].ptr, kNameSockAddrHdr, 0x25, 0);
        }
        arr[i].ptr = nullptr;
        arr[i].pad08[0] = 0;
        arr[i].family = 0;
    }
    vec->count = 0;
}

// 0x141B618D0 (132B)
void FourWorldFixedArr_Destroy(FourFixedArr* set) noexcept {
    set->arr3.releaseTs(kNameMapObjArr);
    set->arr2.releaseTs(kNameM2PtrArr);
    set->arr1.releaseTs(kNameMapObjArr);
    set->arr0.releaseTs(kNameAaBoxArr);
}

// 0x14086BD20 (130B)
void DbcTypeRecordVec_Clear(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<DynStrSlot*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i].ptr, kNameDbcTypesHdr, 0x103, 0);
    }
    vec->count = 0;
}

// 0x14187AAC0 (129B)
void AdventureMapPoiSet_Destroy(AdvMapPoiSet* set) noexcept {
    for (int k = 3; k >= 0; --k) {
        VecBuf& v = set->lists[k];
        for (size_t i = 0; i < v.count; ++i) {
            v.ptr[i * 0x20 + 0x18] = 0;
        }
        v.releaseAndZero(kNameAdvMapPoi);
    }
}

// 0x1417DAD30 (128B)
void ToyEntryVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<ToyEntryElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].label.release(kNameOptData);
    }
    vec->releaseAndZero(kNameToyEntry);
}

// 0x140AEE1D0 (128B)
void ThreeDynStrings_Destroy(DynStrSlot slots[3]) noexcept {
    slots[2].release();
    slots[1].release();
    slots[0].release();
}

// 0x14193D0F0 (125B)
void FriendOfFriendVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<FriendOfFriendElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].label.release(kNameOptData);
    }
    vec->releaseAndZero(kNameFriendOfFriend);
}

// 0x140EEB970 (125B)
void MapBannerInfoVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<MapBannerElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].label.release(kNameOptData);
    }
    vec->releaseAndZero(kNameMapBanner);
}

// 0x140E5E370 (125B)
void ThreePackedBufs_Destroy(ThreePackedBufs* obj) noexcept {
    obj->b2.releaseAndZero(kNameOptData);
    obj->b1.releaseAndZero(kNameOptData);
    obj->b0.release(kNameOptData);
}

// 0x140D8CE70 (125B)
void ClubCandidateInfoVec_Destroy(VecBuf* vec) noexcept {
    auto* items = reinterpret_cast<FriendOfFriendElem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].label.release(kNameOptData);
    }
    vec->releaseAndZero(kNameClubCandidate);
}

// 0x140BE22D0 (124B)
void JamQuestPoiBlobVec_Clear(PoiVecOwner* owner) noexcept {
    owner->flags = 0;
    DestroyNestedVecKeepOuter<0x50, 0x30, kNameQuestPoiPt, kNameQuestPoiPt>(&owner->items);
}

// 0x140B8F6F0 (123B)
void JamGarrisonCombatantVec_Clear(VecBuf* vec) noexcept {
    DestroyNestedVecKeepOuter<0x30, 0x18, kNameGarrisonComb, kNameGarrisonComb>(vec);
}

// 0x1411047D0 (122B)
void ClientSpellDmgLogVec_Clear(VecBuf* vec) noexcept {
    DestroyNestedVecKeepOuter<0x48, 0x20, kNameSpellDmgLog, kNameSpellDmgLog>(vec);
}

// 0x1413A8240 (116B)
void ScenePathFixedArr_Destroy(FixedArrHead* arr) noexcept {
    DestroyFixedArrayPtrs<0x40, 0x20, kNameLuaPathNode, kNameScenePathArr>(arr);
}

// 0x1407052A0 (116B)
void PathDbNodeFixedArr_Destroy(FixedArrHead* arr) noexcept {
    DestroyFixedArrayPtrs<0x38, 0x18, kNameIntArr, kNamePathDbNode>(arr);
}

// 0x1416DEDF0 (115B)
void TalentGridFixedArr_Destroy(FixedArrHead* arr) noexcept {
    DestroyFixedArrayPtrs<0x20, 0x08, kNameTalentSpec, kNameTalentGrid>(arr);
}

// 0x1411F6460 (112B)
void ObjectHeapFixedArr_Destroy(FixedArrHead* arr) noexcept {
    for (uint32_t i = 0; i < arr->capacity; ++i) {
        void* p = *reinterpret_cast<void**>(arr->data + static_cast<size_t>(i) * 0x18);
        sub_14020B190(p, kNameObjAllocHdr, 0x26, 0);
    }
    arr->releaseTs(kNameObjHeapArr);
}

// 0x140FB1B80 (110B)
void ThreeOptBufs_Destroy(ThreeOptBufs* obj) noexcept {
    obj->b2.release(kNameOptData);
    obj->b1.release(kNameOptData);
    obj->b0.release(kNameOptData);
}

struct ThreeBufLayoutA {
    VecBuf first;
    uint8_t pad18[0x20];
    VecBuf second;
    uint8_t pad50[0x18];
    VecBuf third;
};

struct ThreeBufLayoutB {
    VecBuf first;
    uint8_t pad18[0x10];
    VecBuf second;
    uint8_t pad40[0x10];
    VecBuf third;
};

// 0x141F778F0 (109B)
void ThreeBufLayoutA_Destroy(ThreeBufLayoutA* obj) noexcept {
    obj->third.release(kNameOptData);
    obj->second.release(kNameOptData);
    obj->first.release(kNameOptData);
}

// 0x140D92300 (109B)
void ThreeBufLayoutB_Destroy(ThreeBufLayoutB* obj) noexcept {
    obj->third.release(kNameOptData);
    obj->second.release(kNameOptData);
    obj->first.release(kNameOptData);
}

} // namespace wow
