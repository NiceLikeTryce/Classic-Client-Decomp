// Tier 1 core struct/vector destructors (blz::string, blz::vector, TSFixedArray, Prism state).
#include "wow/core.h"
#include <cstdint>

namespace wow {

extern "C" void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020B190

namespace {

constexpr int32_t kVecFreeLine = -6;
constexpr int32_t kTsFreeLine = -2;

extern const char kNameString[] = ".?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@";
extern const char kNameJamLocation[] = ".?AUJamLocation@@";
extern const char kNameSpellPower[] = ".?AUJamSpellPowerData@@";
extern const char kNameSpellMiss[] = ".?AUJamSpellMissStatus@@";
extern const char kNameWowGuid[] = ".?AVWOWGUID@@";
extern const char kNameDisplayCard[] = ".?AUJamBattlepayDisplayCard@@";
extern const char kNameDeliverChoice[] = ".?AUJamBattlePayDeliverableChoice@@";
extern const char kNameRegionalChat[] = ".?AUJamRegionalChatEntity@@";
extern const char kNameNameOverride[] = ".?AUNameOverrideEntry@@";
extern const char kNameQuestObj[] = ".?AUJamCliQuestInfoObjective@@";
extern const char kNamePortalVerts[] = ".?AV?$TSFixedArray@VCPortalVerts@@$07@@";
extern const char kNamePortalView[] = ".?AV?$TSFixedArray@VCPortalView@@$07@@";
extern const char kNameUnloadedPortal[] = ".?AV?$TSFixedArray@VCUnloadedPortal@@$07@@";
extern const char kNameVec3Array[] = ".?AV?$TSFixedArray@VVec3@@$07@@";
extern const char kNamePickEdge[] = ".?AUPickEdge@CMeshGenerator@@";
extern const char kNameC2Vector[] = ".?AVC2Vector@@";
extern const char kNamePickTriangle[] = ".?AUPickTriangle@CMeshGenerator@@";
extern const char kNameBufferPair[] = ".?AU?$pair@QEBU?$StateObject@UpmBuffer@@@gxPrismBackend@@U?$StateTracker_@W4pmBufferState@@@2@@blz@@";
extern const char kNameStateAccum[] = ".?AVStateAccumulator@gxPrismBackend@@";
extern const char kNameGuildMember[] = ".?AUJamCliGuildMemberInfo@@";
extern const char kNameGuildMaster[] = ".?AUJamCliGuildMasterInfo@@";
extern const char kNamePeriodicTrig[] = ".?AV?$TSList@UPeriodicClientTrigger@@V?$TSGetLink@UPeriodicClientTrigger@@@@$07@@";
extern const char kNameOptData[] = ".D";

struct HeapBuffer {
    void* ptr;
    size_t count;
    int64_t capAndFlag;

    __forceinline void release(const char* tag) noexcept {
        if (capAndFlag >= 0) {
            sub_14020B190(ptr, tag, kVecFreeLine, 0);
        }
    }

    __forceinline void releaseAndZero(const char* tag) noexcept {
        if (capAndFlag >= 0) {
            sub_14020B190(ptr, tag, kVecFreeLine, 0);
            ptr = nullptr;
        }
    }
};

struct OptionalString40 {
    HeapBuffer buf;
    uint8_t pad18[0x10];
    uint8_t hasValue;
    uint8_t pad29[0x07];

    __forceinline void clear() noexcept {
        if (hasValue) {
            buf.release(kNameOptData);
        }
        hasValue = 0;
    }
};

struct MultiOptionalRecord {
    uint8_t pad00[0x08];
    OptionalString40 strA;
    uint8_t flagB;
    uint8_t pad3A[0x02];
    uint8_t flagC;
    uint8_t pad3D[0x13];
    uint8_t flagD;
    uint8_t pad51[0x0B];
    uint8_t flagE;
    uint8_t pad5D[0x03];
    OptionalString40 strF;
    OptionalString40 strG;
    uint8_t flagH;
    uint8_t padC5[0x07];
    uint8_t flagI;
    uint8_t padCD[0x07];
    uint8_t flagJ;
    uint8_t padD5[0x03];
    OptionalString40 strK;
    uint8_t flagL;
    uint8_t pad10D[0x07];
    uint8_t flagM;
    uint8_t pad115[0x07];
    uint8_t flagN;
    uint8_t pad11D[0x03];
    OptionalString40 strO;
    uint8_t flagP;
    uint8_t pad155[0x07];
    uint8_t flagQ;
    uint8_t pad15D[0x03];
    OptionalString40 strR;
    uint8_t flagS;
    uint8_t pad195[0x07];
    uint8_t flagT;
    uint8_t pad19D[0x07];
    uint8_t flagU;
    uint8_t pad1A5[0x07];
    uint8_t flagV;
    uint8_t pad1AD[0x03];
    OptionalString40 strW;
    uint8_t pad1E0[0x04];
    uint8_t flagX;
    uint8_t pad1E5[0x04];
    uint8_t flagY;
};

struct JamCastPacket {
    uint8_t pad00[0x58];
    HeapBuffer guidVec;
    uint8_t pad70[0x200];
    HeapBuffer missVec;
    uint8_t pad288[0x200];
    HeapBuffer powerVec;
    uint8_t pad4A0[0x148];
    HeapBuffer optLocA;
    uint8_t pad600[0x08];
    HeapBuffer optLocB;
    uint8_t pad620[0x18];
    HeapBuffer optLocC;
};

struct SixStringBlock {
    uint8_t pad00[0x08];
    HeapBuffer s0;
    uint8_t pad20[0x10];
    HeapBuffer s1;
    uint8_t pad48[0x10];
    HeapBuffer s2;
    uint8_t pad70[0x10];
    HeapBuffer s3;
    uint8_t pad98[0x10];
    HeapBuffer s4;
    uint8_t padC0[0x18];
    HeapBuffer s5;
};

struct FourStringBlock {
    HeapBuffer s0;
    uint8_t pad18[0x10];
    OptionalString40 s1;
    OptionalString40 s2;
    uint8_t pad88[0x04];
    uint8_t hasOptA;
    uint8_t pad8D[0x07];
    uint8_t hasOptB;
    uint8_t pad95[0x07];
    uint8_t hasOptC;
    uint8_t pad9D[0x03];
    OptionalString40 s3;
};

struct FourStringAlt {
    HeapBuffer s0;
    uint8_t pad18[0x14];
    uint8_t hasOptA;
    uint8_t pad2D[0x07];
    uint8_t hasOptB;
    uint8_t pad35[0x07];
    uint8_t hasOptC;
    uint8_t pad3D[0x07];
    uint8_t hasOptD;
    uint8_t pad45[0x03];
    OptionalString40 s1;
    OptionalString40 s2;
    OptionalString40 s3;
};

struct FiveHeapSlot {
    HeapBuffer s0;
    HeapBuffer s1;
    HeapBuffer s2;
    HeapBuffer s3;
    uint8_t pad60[0x10];
    HeapBuffer s4;
};

struct FixedArrayHead {
    uint32_t capacity;
    uint32_t pad04;
    void* data;
    uint32_t count;
    uint32_t pad14;
    uint64_t reserved;

    __forceinline void release(const char* tag) noexcept {
        if (data) {
            sub_14020B190(data, tag, kTsFreeLine, 0);
        }
    }
};

struct PortalArraySet {
    FixedArrayHead verts;
    FixedArrayHead views;
    FixedArrayHead unloaded;
    FixedArrayHead vec3A;
    FixedArrayHead vec3B;
    FixedArrayHead vec3C;
};

struct MeshPickArrays {
    HeapBuffer edges;
    HeapBuffer pointsA;
    HeapBuffer pointsB;
    HeapBuffer trisA;
    uint8_t pad60[0x10];
    HeapBuffer trisB;
};

struct NameOverrideItem {
    HeapBuffer label;
    uint8_t pad18[0x10];
    HeapBuffer value;
    uint8_t pad40[0x10];
};

struct QuestObjItem {
    uint8_t pad00[0x120];
    HeapBuffer text;
};

struct BattlepayCardItem {
    uint8_t pad00[0x3460];
    HeapBuffer text;
    uint8_t pad3478[0x1FB8];
};

struct BattlepayRoot {
    uint8_t pad00[0x130];
    BattlepayCardItem* cards;
    size_t cardCount;
    int64_t cardCap;
    uint8_t pad148[0x3438];
    HeapBuffer headerText;
};

struct RegionalChatItem {
    uint8_t pad00[0x10];
    HeapBuffer text;
};

struct RegionalChatEntity {
    uint64_t idLo;
    uint64_t idHi;
    uint8_t flag10;
    uint8_t pad11[0x7F];
    uint8_t flag90;
    uint8_t pad91[0x7F];
    uint64_t handle;
    RegionalChatItem* items;
    size_t itemCount;
    uint8_t pad128[0x08];
    uint16_t stateWord;
    uint8_t pad132[0x02];
    uint64_t stateQword;
    uint32_t stateDword;
};

struct PrismPairItem {
    void* key;
    void* statePtrA;
    uint8_t pad10[0x20];
    void* statePtrB;
    uint8_t pad38[0x18];
};

struct GuildMemberItem {
    uint8_t pad00[0x78];
    HeapBuffer name;
};

struct FourBufZero {
    uint8_t pad00[0x08];
    HeapBuffer b0;
    HeapBuffer b1;
    HeapBuffer b2;
    HeapBuffer b3;
};

struct TsListLink {
    TsListLink* next;
    TsListLink* prev;
};

struct TsListHeader {
    int32_t linkOffset;
    uint32_t pad04;
    TsListLink sentinel;
};

} // namespace

// 0x140D426E0 (475B)
void MultiOptionalRecord_Destroy(MultiOptionalRecord* rec) noexcept {
    rec->flagY = 0;
    rec->flagX = 0;
    rec->strW.clear();
    rec->flagV = 0;
    rec->flagU = 0;
    rec->flagT = 0;
    rec->flagS = 0;
    rec->strR.clear();
    rec->flagQ = 0;
    rec->flagP = 0;
    rec->strO.clear();
    rec->flagN = 0;
    rec->flagM = 0;
    rec->flagL = 0;
    rec->strK.clear();
    rec->flagJ = 0;
    rec->flagI = 0;
    rec->flagH = 0;
    rec->strG.clear();
    rec->strF.clear();
    rec->flagE = 0;
    rec->flagD = 0;
    rec->flagC = 0;
    rec->flagB = 0;
    rec->strA.clear();
}

// 0x1424A9160 (269B)
void JamCastPacket_Destroy(JamCastPacket* pkt) noexcept {
    pkt->optLocC.releaseAndZero(kNameJamLocation);
    pkt->optLocB.releaseAndZero(kNameOptData);
    pkt->optLocA.releaseAndZero(kNameJamLocation);
    pkt->powerVec.releaseAndZero(kNameSpellPower);
    pkt->missVec.releaseAndZero(kNameSpellMiss);
    pkt->guidVec.releaseAndZero(kNameWowGuid);
}

// 0x140FB1980 (218B)
void SixStringBlock_Destroy(SixStringBlock* blk) noexcept {
    blk->s5.release(kNameOptData);
    blk->s4.release(kNameOptData);
    blk->s3.release(kNameOptData);
    blk->s2.release(kNameOptData);
    blk->s1.release(kNameOptData);
    blk->s0.release(kNameOptData);
}

// 0x140A44A70 (213B)
void JamBattlepayRoot_Destroy(BattlepayRoot* root) noexcept {
    root->headerText.releaseAndZero(kNameDisplayCard);
    for (size_t i = 0; i < root->cardCount; ++i) {
        root->cards[i].text.releaseAndZero(kNameDisplayCard);
    }
    if (root->cardCap >= 0) {
        sub_14020B190(root->cards, kNameDeliverChoice, kVecFreeLine, 0);
        root->cards = nullptr;
    }
}

// 0x140E5E3F0 (208B)
void FourStringBlock_Destroy(FourStringBlock* blk) noexcept {
    blk->s3.clear();
    blk->hasOptC = 0;
    blk->hasOptB = 0;
    blk->hasOptA = 0;
    blk->s2.clear();
    blk->s1.clear();
    blk->s0.release(kNameOptData);
}

// 0x140E5E130 (206B)
void FourStringAlt_Destroy(FourStringAlt* blk) noexcept {
    blk->s3.clear();
    blk->s2.clear();
    blk->s1.clear();
    blk->hasOptD = 0;
    blk->hasOptC = 0;
    blk->hasOptB = 0;
    blk->hasOptA = 0;
    blk->s0.release(kNameOptData);
}

// 0x141B61960 (194B)
void PortalArraySet_Destroy(PortalArraySet* set) noexcept {
    set->vec3C.release(kNameVec3Array);
    set->vec3B.release(kNameVec3Array);
    set->vec3A.release(kNameVec3Array);
    set->unloaded.release(kNameUnloadedPortal);
    set->views.release(kNamePortalView);
    set->verts.release(kNamePortalVerts);
}

// 0x1410E0670 (192B)
void MeshPickArrays_Destroy(MeshPickArrays* pick) noexcept {
    pick->trisB.releaseAndZero(kNamePickTriangle);
    pick->trisA.releaseAndZero(kNameC2Vector);
    pick->pointsB.releaseAndZero(kNamePickEdge);
    pick->pointsA.releaseAndZero(kNameC2Vector);
    pick->edges.releaseAndZero(kNameC2Vector);
}

// 0x140B8FFA0 (178B)
void JamRegionalChatEntity_Reset(RegionalChatEntity* ent) noexcept {
    ent->handle = 0;
    ent->idLo = 0;
    ent->idHi = 0;
    ent->flag10 = 0;
    ent->flag90 = 0;
    for (size_t i = 0; i < ent->itemCount; ++i) {
        ent->items[i].text.releaseAndZero(kNameRegionalChat);
    }
    ent->itemCount = 0;
    ent->stateWord = 0;
    ent->stateQword = 0;
    ent->stateDword = 0;
}

// 0x140DE2CB0 (168B)
void NameOverrideVec_Destroy(HeapBuffer* vec) noexcept {
    NameOverrideItem* items = static_cast<NameOverrideItem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].value.release(kNameOptData);
        items[i].label.release(kNameOptData);
    }
    vec->releaseAndZero(kNameNameOverride);
}

// 0x1409BD5A0 (168B)
void QuestObjVec_Destroy(uint8_t* owner) noexcept {
    HeapBuffer* vec = reinterpret_cast<HeapBuffer*>(owner + 0x2E20);
    QuestObjItem* items = static_cast<QuestObjItem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].text.releaseAndZero(kNameOptData);
    }
    vec->releaseAndZero(kNameQuestObj);
}

// 0x141383D90 (158B)
void FourBufZero_Destroy(FourBufZero* obj) noexcept {
    obj->b3.releaseAndZero(kNameOptData);
    obj->b2.releaseAndZero(kNameOptData);
    obj->b1.releaseAndZero(kNameOptData);
    obj->b0.releaseAndZero(kNameOptData);
}

// 0x14040B470 (155B)
void PrismStateAccumMap_Destroy(HeapBuffer* vec) noexcept {
    PrismPairItem* items = static_cast<PrismPairItem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        sub_14020B190(items[i].statePtrB, kNameBufferPair, kVecFreeLine, 0);
        sub_14020B190(items[i].statePtrA, kNameBufferPair, kVecFreeLine, 0);
    }
    vec->releaseAndZero(kNameStateAccum);
}

// 0x1410BDB90 (149B)
TsListLink* TsListPeriodicTrigger_DeleteNode(TsListHeader* list, TsListLink* node) noexcept {
    const TsListLink* probe = node ? node : &list->sentinel;
    TsListLink* nextLink = probe->next;
    const bool isEnd = ((reinterpret_cast<uintptr_t>(nextLink) & 1u) != 0) || (nextLink == nullptr);
    TsListLink* ret = isEnd ? nullptr : nextLink;

    if (node->next != nullptr) {
        uintptr_t prevRaw = reinterpret_cast<uintptr_t>(node->prev);
        TsListLink* prevSlot = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            const int32_t off = *reinterpret_cast<const int32_t*>(
                reinterpret_cast<const uint8_t*>(node->next) + 8);
            const ptrdiff_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - off;
            prevSlot = reinterpret_cast<TsListLink*>(prevRaw + rel);
        } else {
            prevSlot = reinterpret_cast<TsListLink*>(prevRaw & ~uintptr_t(1));
        }
        prevSlot->next = node->next;
        node->next->prev = node->prev;
        node->next = nullptr;
        node->prev = nullptr;
    }

    sub_14020B190(node, kNamePeriodicTrig, kTsFreeLine, 0);
    return ret;
}

// 0x140C45700 (148B)
void GuildMemberInfoVec_Destroy(HeapBuffer* vec) noexcept {
    GuildMemberItem* items = static_cast<GuildMemberItem*>(vec->ptr);
    for (size_t i = 0; i < vec->count; ++i) {
        items[i].name.releaseAndZero(kNameGuildMember);
    }
    vec->releaseAndZero(kNameGuildMaster);
}

} // namespace wow
