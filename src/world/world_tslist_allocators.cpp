// Tier 2 world TSList node allocators and AaBsp copy constructor.
#include "wow/world.h"
#include <cstdint>

namespace wow {

extern "C" void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0

namespace {

constexpr int32_t kTsTag = 8;
constexpr int32_t kTsLine = -2;
constexpr float kFloatMax = 3.4028234663852886e+38f;
constexpr float kNegFloatMax = -3.4028234663852886e+38f;

extern const char kNamePvsCell[] = ".?AV?$TSList@VPVSCell@@V?$TSGetExplicitLink@VPVSCell@@@@$07@@";
extern const char kNameAaBspFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldCommon\\AaBsp.cpp";
extern const char kNameSkySceneFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\SkyScene.cpp";
extern const char kNameQueryObj[] = ".?AV?$TSList@VQueryDataObject@@V?$TSGetExplicitLink@VQueryDataObject@@@@$07@@";
extern const char kNameMapAdt[] = ".?AV?$TSList@VCMapAdtFileData@@V?$TSGetExplicitLink@VCMapAdtFileData@@@@$07@@";
extern const char kNameSpellHist[] = ".?AV?$TSList@USPELLHISTORY@@V?$TSGetLink@USPELLHISTORY@@@@$07@@";
extern const char kNameTimeSync[] = ".?AV?$TSList@UTimeSyncEvent@@V?$TSGetLink@UTimeSyncEvent@@@@$07@@";
extern const char kNameMoveEvent[] = ".?AV?$TSList@VCPlayerMoveEvent@@V?$TSGetLink@VCPlayerMoveEvent@@@@$07@@";

__forceinline uint32_t fnv1a_32(const char* str) noexcept {
    uint32_t h = 0x811C9DC5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x01000193u;
    }
    return h;
}

struct TsLink {
    TsLink* next;
    TsLink* prev;
};

struct TsList {
    int32_t linkOffset;
    uint32_t pad04;
    TsLink sentinel;
};

struct PvsCell {
    uint8_t pad00[0x78];
    float minX;
    float minY;
    float maxX;
    float maxY;
    float minZ;
    float maxZ;
};

struct QueryDataObject {
    uint8_t pad00[0x88];
    uint64_t boundFlag;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct AaBspData {
    Vec4f* ownedPlanes;
    Vec4f* planes;
    uint16_t* indices;
    uint32_t planeCount;
    uint32_t indexCount;
    uint8_t pad20[0x4C];
    uint8_t boundsA[16];
    uint8_t boundsB[8];
};

static void UnlinkTsNode(TsLink* link) noexcept {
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

static void InsertHeadTsNode(TsList* list, TsLink* link, void* owner) noexcept {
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

static void ZeroBytes(uint8_t* ptr, size_t n) noexcept {
    for (size_t i = 0; i < n; ++i) {
        ptr[i] = 0;
    }
}

} // namespace

// 0x141B4F580 (410B)
PvsCell* PvsCellList_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t allocFlags) noexcept {
    uint8_t* raw = static_cast<uint8_t*>(sub_14020B0A0(
        static_cast<uint64_t>(extraBytes) + 0xB8u, kTsTag, kNamePvsCell, 0, kTsLine, allocFlags | 8u));
    ZeroBytes(raw, 0xB8);
    PvsCell* cell = reinterpret_cast<PvsCell*>(raw);
    cell->minX = kFloatMax;
    cell->minY = kFloatMax;
    cell->maxX = kFloatMax;
    cell->minZ = kNegFloatMax;
    cell->maxZ = kNegFloatMax;
    TsLink* link = reinterpret_cast<TsLink*>(raw + list->linkOffset);
    UnlinkTsNode(link);
    InsertHeadTsNode(list, link, raw);
    return cell;
}

// 0x141B87830 (344B)
void AaBsp_CopyFrom(AaBspData* dst, const AaBspData* src) noexcept {
    dst->planeCount = src->planeCount;
    const uint32_t planeHash = fnv1a_32(kNameAaBspFile);
    dst->planes = static_cast<Vec4f*>(sub_14020B0A0(
        static_cast<uint64_t>(dst->planeCount) * sizeof(Vec4f), 3, kNameAaBspFile, planeHash, 0x5F, 0));
    dst->ownedPlanes = dst->planes;
    for (uint32_t i = 0; i < dst->planeCount; ++i) {
        dst->planes[i] = src->planes[i];
    }

    dst->indexCount = src->indexCount;
    const uint32_t idxHash = fnv1a_32(kNameAaBspFile);
    dst->indices = static_cast<uint16_t*>(sub_14020B0A0(
        static_cast<uint64_t>(dst->indexCount) * sizeof(uint16_t), 3, kNameAaBspFile, idxHash, 0x67, 0));
    for (uint32_t i = 0; i < dst->indexCount; ++i) {
        dst->indices[i] = src->indices[i];
    }

    for (size_t i = 0; i < sizeof(dst->boundsA); ++i) {
        dst->boundsA[i] = src->boundsA[i];
    }
    for (size_t i = 0; i < sizeof(dst->boundsB); ++i) {
        dst->boundsB[i] = src->boundsB[i];
    }
}

struct SkySceneNode {
    uint32_t state;
    uint32_t id;
    void* owner;
    uint32_t flags10;
    uint8_t byte14;
    uint8_t byte15;
    uint16_t pad16;
    uint64_t zero18;
    uint32_t scaleBits;
    uint32_t pad24;
    uint8_t* bufAPtr;
    uint64_t bufACount;
    uint64_t bufACap;
    uint8_t inlineA[0x80];
    uint8_t* bufBPtr;
    uint64_t bufBCount;
    uint64_t bufBCap;
    uint8_t inlineB[0x600];
    uint64_t tailA;
    uint64_t tailB;
};

struct MapAdtFileData {
    uint8_t head[0x68];
    uint8_t mid[0x800];
    uint64_t extraA;
    uint64_t extraB;
    uint8_t flags878;
    uint8_t pad879[7];
    uint64_t tailA;
    uint64_t tailB;
};

// 0x141B00C00 (339B)
uint8_t* SkyScene_AllocNode(void** owner, uint32_t id) noexcept {
    const uint32_t hash = fnv1a_32(kNameSkySceneFile);
    SkySceneNode* node = static_cast<SkySceneNode*>(sub_14020B0A0(0x6E8, 0x27, kNameSkySceneFile, hash, 0x2F1, 0));
    node->byte14 &= 0xF8u;
    node->byte15 &= 0xF8u;
    node->owner = owner[0];
    node->bufAPtr = node->inlineA;
    node->state = 0;
    node->id = id;
    node->flags10 = 0xFFFFFFFFu;
    node->zero18 = 0;
    node->scaleBits = 0x3F800000u;
    node->bufACount = 0;
    node->bufACap = 0x8000000000000008ULL;
    node->bufBPtr = node->inlineB;
    node->bufBCount = 0;
    node->bufBCap = 0x8000000000000018ULL;
    node->tailA = 0;
    node->tailB = 0;

    TsList* list = reinterpret_cast<TsList*>(owner);
    uint8_t* raw = reinterpret_cast<uint8_t*>(node);
    TsLink* link = reinterpret_cast<TsLink*>(raw + list->linkOffset);
    UnlinkTsNode(link);
    link->next = list->sentinel.next;
    link->prev = list->sentinel.next->prev;
    list->sentinel.next->prev = reinterpret_cast<TsLink*>(node);
    list->sentinel.next = link;
    return raw;
}

// 0x141ACF8B0 (338B)
QueryDataObject* QueryDataObjectList_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t allocFlags) noexcept {
    uint8_t* raw = static_cast<uint8_t*>(sub_14020B0A0(
        static_cast<uint64_t>(extraBytes) + 0xB0u, kTsTag, kNameQueryObj, 0, kTsLine, allocFlags | 8u));
    ZeroBytes(raw, 0xB0);
    QueryDataObject* obj = reinterpret_cast<QueryDataObject*>(raw);
    obj->boundFlag = 0x7F7FFFFFULL;
    TsLink* link = reinterpret_cast<TsLink*>(raw + list->linkOffset);
    UnlinkTsNode(link);
    InsertHeadTsNode(list, link, raw);
    return obj;
}

// 0x141107AF0 (327B)
TsLink* SpellHistoryList_AcquireNode(TsList* list) noexcept {
    TsLink* node = *reinterpret_cast<TsLink**>(reinterpret_cast<uint8_t*>(list) + 0x28);
    if ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        UnlinkTsNode(node);
        UnlinkTsNode(node);
    } else {
        uint8_t* raw = static_cast<uint8_t*>(sub_14020B0A0(0x58, kTsTag, kNameSpellHist, 0, kTsLine, 8));
        ZeroBytes(raw + 0x48, 0x10);
        node = reinterpret_cast<TsLink*>(raw);
        node->next = nullptr;
        node->prev = nullptr;
    }
    node->next = list->sentinel.next;
    node->prev = list->sentinel.next->prev;
    list->sentinel.next->prev = node;
    list->sentinel.next = node;
    return node;
}

// 0x141A77610 (311B)
uint8_t* MapAdtFileDataList_AllocAndLink(void*, TsList* list, uint32_t extraBytes, uint32_t allocFlags) noexcept {
    MapAdtFileData* obj = static_cast<MapAdtFileData*>(sub_14020B0A0(
        static_cast<uint64_t>(extraBytes) + 0x890u, kTsTag, kNameMapAdt, 0, kTsLine, allocFlags | 8u));
    obj->flags878 &= 0xFEu;
    ZeroBytes(obj->head, sizeof(obj->head));
    obj->extraA = 0;
    obj->extraB = 0;
    obj->tailA = 0;
    obj->tailB = 0;
    uint8_t* raw = reinterpret_cast<uint8_t*>(obj);
    TsLink* link = reinterpret_cast<TsLink*>(raw + list->linkOffset);
    UnlinkTsNode(link);
    InsertHeadTsNode(list, link, raw);
    return raw;
}

} // namespace wow
