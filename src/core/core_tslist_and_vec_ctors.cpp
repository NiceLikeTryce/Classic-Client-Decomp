// Tier 1 core TSList node allocators and blz::vector constructor/assignment templates.
#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

extern "C" void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kExternalFlag = 0x8000000000000000ULL;
constexpr int32_t kVecTag = 0x0B;
constexpr int32_t kVecLine = -6;
constexpr int32_t kTsTag = 8;
constexpr int32_t kTsLine = -2;

extern const char kNameSpellCharge[] = ".?AUSpellChargeEntry@@";
extern const char kNameItemEnchant[] = ".?AUJamItemEnchantData@@";
extern const char kNameUint16[] = ".G";
extern const char kNameLfgSummary[] = ".?AUJamCliLFGSummaryMember@@";
extern const char kNameCommentator[] = ".?AUJamCommentatorPlayer@@";
extern const char kNameOptInt[] = ".?AV?$optional@H@blz@@";
extern const char kNameStringView[] = ".?AV?$basic_string_view@DU?$char_traits@D@blz@@@blz@@";
extern const char kNameFontHash[] = ".?AV?$TSList@UFONTHASHOBJ@@V?$TSGetExplicitLink@UFONTHASHOBJ@@@@$07@@";
extern const char kNameSpellChgHist[] = ".?AV?$TSList@USPELLCHARGEHISTORY@@V?$TSGetLink@USPELLCHARGEHISTORY@@@@$07@@";
extern const char kNameFaceData[] = ".?AV?$TSList@UFACEDATA@@V?$TSGetExplicitLink@UFACEDATA@@@@$07@@";
extern const char kNameModClick[] = ".?AV?$TSList@UMODIFIEDCLICK@@V?$TSGetExplicitLink@UMODIFIEDCLICK@@@@$07@@";
extern const char kNameMembersName[] = ".?AV?$TSList@UMEMBERSBYNAME@@V?$TSGetExplicitLink@UMEMBERSBYNAME@@@@$07@@";
extern const char kNameEventDate[] = ".?AV?$TSList@UEVENTDATEHASH@@V?$TSGetExplicitLink@UEVENTDATEHASH@@@@$07@@";
extern const char kNamePlayerPort[] = ".?AV?$TSList@UPlayerPortrait@@V?$TSGetExplicitLink@UPlayerPortrait@@@@$07@@";
extern const char kNameZoneSound[] = ".?AV?$TSList@UZONESOUNDOVERRIDELOOKUP@@V?$TSGetExplicitLink@UZONESOUNDOVERRIDELOOKUP@@@@$07@@";
extern const char kNameProfSpell[] = ".?AV?$TSList@UPROFICIENCYSPELL@@V?$TSGetExplicitLink@UPROFICIENCYSPELL@@@@$07@@";
extern const char kNameObjMgrFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";
extern const char kNameOsTcpFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";

__forceinline uint32_t fnv1a_32(const char* str) noexcept {
    uint32_t h = 0x811C9DC5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x01000193u;
    }
    return h;
}

template <size_t N>
struct PodBytes {
    uint8_t data[N];
};

template <typename T, const char* Tag>
struct CoreVec {
    T* data;
    size_t size;
    size_t capAndFlag;

    __declspec(noinline) void moveOrCopyFrom(CoreVec& src) noexcept {
        if (static_cast<int64_t>(src.capAndFlag) >= 0) {
            capAndFlag &= kCapMask;
            data = src.data;
            size = src.size;
            capAndFlag = src.capAndFlag & kCapMask;
            src.capAndFlag &= kExternalFlag;
            src.data = nullptr;
            src.size = 0;
            return;
        }
        size = 0;
        const size_t n = src.size;
        if (n > (capAndFlag & kCapMask) || static_cast<int64_t>(capAndFlag) >= 0) {
            data = static_cast<T*>(sub_14020B0A0(n * sizeof(T), kVecTag, Tag, fnv1a_32(Tag), kVecLine, 0));
            capAndFlag = n & kCapMask;
        }
        for (size_t i = 0; i < n; ++i) {
            std::memcpy(&data[i], &src.data[i], sizeof(T));
        }
        size = n;
    }

    __declspec(noinline) void copyInitFrom(const CoreVec& src) noexcept {
        data = nullptr;
        size = 0;
        capAndFlag = 0;
        const size_t n = src.size;
        data = static_cast<T*>(sub_14020B0A0(n * sizeof(T), kVecTag, Tag, fnv1a_32(Tag), kVecLine, 0));
        capAndFlag = n & kCapMask;
        for (size_t i = 0; i < n; ++i) {
            std::memcpy(&data[i], &src.data[i], sizeof(T));
        }
        size = n;
    }
};

struct OptionalInt {
    int32_t value;
    uint8_t hasValue;
    uint8_t pad05[3];
};

struct CommentatorEntry {
    uint8_t header[0x10];
    CoreVec<PodBytes<0x20>, kNameCommentator> items;
};

struct TsLink {
    TsLink* next;
    TsLink* prev;
};

struct TsList {
    int32_t linkOffset;
    uint32_t pad04;
    TsLink sentinel;
};

struct ObjMgrNode {
    TsLink link;
    uint64_t zero10;
    uint64_t zero18;
    void* arg2;
    void* arg6;
    void* arg5;
    void* arg7;
    uint32_t pad40;
    uint32_t arg3;
    uint32_t sentinel48;
    uint32_t arg4;
    uint8_t flags50;
    uint8_t pad51[7];
};

struct OsTcpFreePool {
    uint8_t pad00[0x60];
    TsList freeList;
};

struct OsTcpPacket {
    TsLink link;
    uint64_t zero10;
    uint64_t zero18;
    uint8_t pad20[0x0C];
    uint32_t capacity;
};

static void UnlinkTs(TsLink* link) noexcept {
    if (!link->next) {
        return;
    }
    const uintptr_t prevRaw = reinterpret_cast<uintptr_t>(link->prev);
    TsLink* prevSlot = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        const int32_t off = *reinterpret_cast<const int32_t*>(
            reinterpret_cast<const uint8_t*>(link->next) + 8);
        const ptrdiff_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - off;
        prevSlot = reinterpret_cast<TsLink*>(prevRaw + rel);
    } else {
        prevSlot = reinterpret_cast<TsLink*>(prevRaw & ~uintptr_t(1));
    }
    prevSlot->next = link->next;
    link->next->prev = link->prev;
    link->next = nullptr;
    link->prev = nullptr;
}

static void InsertHeadTs(TsList* list, TsLink* link, void* owner) noexcept {
    TsLink* head = &list->sentinel;
    link->next = head;
    link->prev = head->prev;
    const uintptr_t tailRaw = reinterpret_cast<uintptr_t>(head->prev);
    if ((tailRaw & 1u) == 0 && tailRaw != 0) {
        int32_t off = list->linkOffset;
        if (off < 0) {
            const int32_t nextOff = *reinterpret_cast<const int32_t*>(
                reinterpret_cast<const uint8_t*>(head->next) + 8);
            off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(head)) - nextOff;
        }
        *reinterpret_cast<TsLink**>(tailRaw + off) = link;
    } else {
        *reinterpret_cast<TsLink**>(tailRaw & ~uintptr_t(1)) = link;
    }
    head->prev = static_cast<TsLink*>(owner);
}

template <size_t BaseSize, const char* Tag>
static void* AllocAndLinkTsNode(TsList* list, uint32_t extraBytes, uint32_t allocFlags) noexcept {
    uint8_t* raw = static_cast<uint8_t*>(sub_14020B0A0(
        static_cast<uint64_t>(extraBytes) + BaseSize, kTsTag, Tag, 0, kTsLine, allocFlags | 8u));
    std::memset(raw, 0, BaseSize);
    TsLink* link = reinterpret_cast<TsLink*>(raw + list->linkOffset);
    UnlinkTs(link);
    InsertHeadTs(list, link, raw);
    return raw;
}

} // namespace

// 0x140B66350 (308B)
void SpellChargeEntryVec_MoveOrCopy(
    CoreVec<PodBytes<0x10>, kNameSpellCharge>* dst,
    CoreVec<PodBytes<0x10>, kNameSpellCharge>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140B645D0 (308B)
void JamItemEnchantDataVec_MoveOrCopy(
    CoreVec<PodBytes<0x10>, kNameItemEnchant>* dst,
    CoreVec<PodBytes<0x10>, kNameItemEnchant>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140B61590 (305B)
void Uint16Vec_MoveOrCopy(
    CoreVec<uint16_t, kNameUint16>* dst,
    CoreVec<uint16_t, kNameUint16>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140C0CB20 (303B)
void LfgSummaryMemberVec_MoveOrCopy(
    CoreVec<uint8_t, kNameLfgSummary>* dst,
    CoreVec<uint8_t, kNameLfgSummary>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140A24430 (280B)
CoreVec<uint16_t, kNameUint16>* Uint16Vec_FillInit(
    CoreVec<uint16_t, kNameUint16>* out,
    size_t count,
    const uint16_t* fillVal) noexcept {
    uint16_t* buf = static_cast<uint16_t*>(sub_14020B0A0(
        count * sizeof(uint16_t), kVecTag, kNameUint16, fnv1a_32(kNameUint16), kVecLine, 0));
    const uint16_t val = *fillVal;
    for (size_t i = 0; i < count; ++i) {
        buf[i] = val;
    }
    out->data = buf;
    out->size = count;
    out->capAndFlag = count & kCapMask;
    return out;
}

// 0x140AEA700 (248B)
CommentatorEntry* CommentatorEntry_CopyInit(CommentatorEntry* out, const CommentatorEntry* src) noexcept {
    std::memcpy(out->header, src->header, sizeof(out->header));
    out->items.copyInitFrom(src->items);
    return out;
}

// 0x141099360 (229B)
CoreVec<OptionalInt, kNameOptInt>* OptionalIntVec_CopyInit(
    CoreVec<OptionalInt, kNameOptInt>* out,
    const CoreVec<OptionalInt, kNameOptInt>* src) noexcept {
    out->data = nullptr;
    out->size = 0;
    out->capAndFlag = 0;
    const size_t n = src->size;
    OptionalInt* buf = static_cast<OptionalInt*>(sub_14020B0A0(
        n * sizeof(OptionalInt), kVecTag, kNameOptInt, fnv1a_32(kNameOptInt), kVecLine, 0));
    out->data = buf;
    out->capAndFlag = n & kCapMask;
    for (size_t i = 0; i < n; ++i) {
        buf[i].hasValue = src->data[i].hasValue;
        if (src->data[i].hasValue) {
            buf[i].value = src->data[i].value;
        }
    }
    out->size = n;
    return out;
}

// 0x142262C80 (227B)
CoreVec<PodBytes<0x10>, kNameStringView>* StringViewVec_CopyInit(
    CoreVec<PodBytes<0x10>, kNameStringView>* out,
    const CoreVec<PodBytes<0x10>, kNameStringView>* src) noexcept {
    out->copyInitFrom(*src);
    return out;
}

// 0x140AC7E60 (223B)
CoreVec<uint16_t, kNameUint16>* Uint16Vec_CopyInit(
    CoreVec<uint16_t, kNameUint16>* out,
    const CoreVec<uint16_t, kNameUint16>* src) noexcept {
    out->copyInitFrom(*src);
    return out;
}

// 0x1414C8650 (276B)
void* TsListFontHash_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x58, kNameFontHash>(list, extraBytes, flags);
}

// 0x1411079D0 (274B)
TsLink* TsListSpellChargeHistory_AcquireNode(uint8_t* owner) noexcept {
    TsLink* cached = *reinterpret_cast<TsLink**>(owner + 0x58);
    if ((reinterpret_cast<uintptr_t>(cached) & 1u) == 0 && cached != nullptr) {
        UnlinkTs(cached);
        UnlinkTs(cached);
    } else {
        cached = static_cast<TsLink*>(sub_14020B0A0(0x20, kTsTag, kNameSpellChgHist, 0, kTsLine, 8));
        cached->next = nullptr;
        cached->prev = nullptr;
    }
    TsLink* head = *reinterpret_cast<TsLink**>(owner + 0x38);
    cached->next = head;
    cached->prev = head->prev;
    head->prev = cached;
    *reinterpret_cast<TsLink**>(owner + 0x38) = cached;
    return cached;
}

// 0x140A1CA70 (268B)
void* TsListFaceData_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x50, kNameFaceData>(list, extraBytes, flags);
}

// 0x14027BAD0 (268B)
void* TsListModifiedClick_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x78, kNameModClick>(list, extraBytes, flags);
}

// 0x14190C070 (265B)
void* TsListMembersByName_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x58, kNameMembersName>(list, extraBytes, flags);
}

// 0x1418F8F50 (261B)
void* TsListEventDateHash_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x50, kNameEventDate>(list, extraBytes, flags);
}

// 0x1419E4680 (253B)
void* TsListPlayerPortrait_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    uint8_t* raw = static_cast<uint8_t*>(AllocAndLinkTsNode<0x50, kNamePlayerPort>(list, extraBytes, flags));
    raw[0x48] = 1;
    return raw;
}

// 0x14155AF00 (249B)
void* TsListZoneSoundOverride_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x40, kNameZoneSound>(list, extraBytes, flags);
}

// 0x1412490E0 (245B)
void* TsListProficiencySpell_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t flags) noexcept {
    return AllocAndLinkTsNode<0x38, kNameProfSpell>(list, extraBytes, flags);
}

// 0x14147E230 (237B)
ObjMgrNode* ObjectMgrClient_AllocNode(
    TsList* list, void* arg2, uint32_t arg3, uint32_t arg4, void* arg5, void* arg6, void* arg7) noexcept {
    ObjMgrNode* node = static_cast<ObjMgrNode*>(sub_14020B0A0(
        sizeof(ObjMgrNode), 0x2B, kNameObjMgrFile, fnv1a_32(kNameObjMgrFile), 0x9C1, 0));
    node->flags50 &= 0xF8u;
    node->link.next = nullptr;
    node->link.prev = nullptr;
    node->zero10 = 0;
    node->zero18 = 0;
    node->arg2 = arg2;
    node->arg3 = arg3;
    node->arg4 = arg4;
    node->arg5 = arg5;
    node->arg6 = arg6;
    node->arg7 = arg7;
    node->sentinel48 = 0xFFFFFFFFu;

    TsLink* head = list->sentinel.next;
    node->link.next = head;
    node->link.prev = head->prev;
    head->prev = &node->link;
    list->sentinel.next = &node->link;
    return node;
}

// 0x1411DB680 (231B)
OsTcpPacket* OsTcp_AllocPacket(OsTcpFreePool* pool, uint32_t reqSize) noexcept {
    constexpr uint32_t kDefaultMtu = 0x5B4u;
    if (reqSize <= kDefaultMtu) {
        TsLink* head = pool->freeList.sentinel.next;
        if ((reinterpret_cast<uintptr_t>(head) & 1u) == 0 && head != nullptr) {
            TsLink* link = reinterpret_cast<TsLink*>(reinterpret_cast<uint8_t*>(head) + pool->freeList.linkOffset);
            UnlinkTs(link);
            return reinterpret_cast<OsTcpPacket*>(head);
        }
    }

    const uint32_t allocPayload = (reqSize > kDefaultMtu) ? reqSize : kDefaultMtu;
    OsTcpPacket* pkt = static_cast<OsTcpPacket*>(sub_14020B0A0(
        static_cast<uint64_t>(allocPayload) + 0x34u, 0x13, kNameOsTcpFile, fnv1a_32(kNameOsTcpFile), 0xE4B, 0));
    pkt->link.next = nullptr;
    pkt->link.prev = nullptr;
    pkt->zero10 = 0;
    pkt->zero18 = 0;
    pkt->capacity = allocPayload;
    return pkt;
}

} // namespace wow
