#include "wow/world.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern const std::uint32_t gObjTypeFlags[256]; // 0x1427BD3C0
extern float gParticleBaseTime;                // 0x142BABA14
extern float gParticleEndTime;                 // 0x142BABA10
extern const void* kEmitterVtable;             // 0x1427C5718

struct IntrusiveNode;
extern void* gGroupListHead;                   // 0x142BBEE70
extern std::uint32_t gGuildMemberLimit;        // 0x1431F1984
extern const std::uint8_t* const* gGuildMemberPtrs; // 0x1431F4838

extern void* gPriorityListHead;                // 0x142BB9B48
extern void* gPriorityListFirst;               // 0x142BB9B50
extern std::int32_t gLinkOffsetA;              // 0x142BB6A30
extern void* gLinkHeadA;                       // 0x142BB6A38
extern const std::uint32_t gIdFilterTable[0x84]; // 0x1431B4750

struct WowGuid128 {
    std::uint64_t low;
    std::uint64_t high;
};

struct GuidEntryRef {
    void* objA;
    void* objB;
};
extern GuidEntryRef* gActiveRefVecData;        // 0x142F9D120
extern std::uint64_t gActiveRefVecCount;       // 0x142F9D128

struct GuidPairRecord {
    std::uint64_t a;
    std::uint64_t b;
    WowGuid128 guid;
};
extern GuidPairRecord* gActivePairVecData;     // 0x142F9D108
extern std::uint64_t gActivePairVecCount;      // 0x142F9D110

struct RbTreeNode {
    RbTreeNode* parent;
    RbTreeNode* left;
    RbTreeNode* right;
    std::uint8_t color;
    std::uint8_t pad[7];
    WowGuid128 key;
    const std::uint8_t* value;
};
extern RbTreeNode* gMapARoot;                  // 0x142BBD450
extern RbTreeNode* gMapBRoot;                  // 0x142BBD428

extern const std::uint32_t gSortPriorityLut[]; // 0x142810828
extern std::uint64_t gRangeOpenSentinel;       // 0x1429792B8

extern void* gNestedGroupHead;                 // 0x142BA7AD0
extern std::int32_t gNestedGroupNextOff;       // 0x142BA7AC0
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

constexpr float kFixedScale65536 = 65536.0f;           // 0x142781604
constexpr float kInv65536 = 1.52587890625e-05f;        // 0x14276D994

inline bool IsTaggedNull(u64 ptr) {
    return ptr == 0 || (ptr & 1ULL) != 0;
}

inline bool GuidEquals(const WowGuid128& a, const WowGuid128& b) {
    return a.low == b.low && a.high == b.high;
}

inline bool GuidLess(const WowGuid128& a, const WowGuid128& b) {
    return (a.high != b.high) ? (a.high < b.high) : (a.low < b.low);
}

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

inline void UnlinkNode(IntrusiveLink* link) {
    IntrusiveLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    const u64 nextRaw = reinterpret_cast<u64>(link->next);
    IntrusiveLink* slot = nullptr;
    if (!IsTaggedNull(nextRaw)) {
        const i32 delta = static_cast<i32>(reinterpret_cast<u64>(link)) -
                          static_cast<i32>(reinterpret_cast<u64>(prev->next));
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw + static_cast<i64>(delta));
    } else {
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw & ~1ULL);
    }
    slot->prev = prev;
    prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

struct Vec3f {
    float x;
    float y;
    float z;
};

struct UnitDescFlags {
    u8 pad0[0x164];
    u32 flags;
};

struct CullUnit {
    u8 pad0[0x20];
    u8 typeId;
    u8 pad1[0x167];
    const UnitDescFlags* desc;
};

struct CullSphere {
    CullUnit* unit;
    Vec3f center;
    float radius;
};

struct CullQuery {
    Vec3f normal;
    float maxDist;
    float negSlack;
    Vec3f origin;
    CullUnit* ignoreUnit;
    float bestDist;
    u32 pad2C;
    CullUnit* bestUnit;
    u8 filterByFlag;
};

struct ParticleKey {
    i32 color[4];
    float size;
    i32 uvX;
    i32 uvY;
    u32 pad;
    i32 dColor[4];
    float dSize;
    i32 dUvX;
    i32 dUvY;
};

struct ParticleOut {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    float scaleX;
    float scaleY;
    u32 uvX;
    u32 uvY;
    u32 flags;
};

struct ParticleDef {
    u8 pad0[0x50];
    float maxDuration;
};

struct ParticleEmitter {
    u8 pad0[0x18];
    const ParticleDef* def;
    u8 pad1[0x154];
    float midTime;
    const ParticleKey* keyA;
    const ParticleKey* keyB;
    u8 pad2[0x30];
    u16 texBase;
    u16 texMask;
    u8 pad3[0x20];
    float alphaScale;
};

struct EmitterSub {
    u8 pad0[0x4C];
    u32 mode;
};

struct EmitterChild;
struct EmitterOwner {
    u8 pad0[0x180];
    EmitterSub* sub;
    u8 pad1[0x08];
    Vec3f posRef;
    u8 pad2[0x3C];
    u8 rgba[16];
    u8 pad3[0x404];
    u32 baseTime;
    u8 pad4[0x21C];
    u32 intensity;
    u32 endTime;
    u8 pad5[0x64];
    EmitterChild* child;
    u8 pad6[0x1D];
    u8 flags;
};

struct GuildMemberRef {
    WowGuid128 guid;
    u32 memberIndex;
    u32 pad0;
};
static_assert(sizeof(GuildMemberRef) == 0x18);

struct GuildMemberData {
    u8 pad0[0x2A4];
    u8 statusFlags;
};

struct RelinkObj {
    u8 pad0[0x30];
    u32 targetId;
    u8 pad1[0x548];
    u32 matchCount;
    u8 pad2[0x18];
    u32 enabled;
};

struct RefObjA {
    u8 pad0[0x10];
    const WowGuid128* guidPtr;
};

struct RefObjB {
    u8 pad0[0x50];
    WowGuid128 guid;
};

struct ReplaceRecord;
struct NestedItemNode {
    ReplaceRecord* recs;
    u64 count;
};

struct NestedGroupNode {
    u8 pad0[0x10];
    i32 itemNextOff;
    u8 pad1[0x0C];
    NestedItemNode* firstItem;
};

struct LightParams {
    u8 rgba[16];
    u8 hasColor;
    u8 pad0[7];
    Vec3f offset;
    u8 hasOffset;
    u8 pad1[3];
    u32 a;
    u32 b;
    u32 c;
    float radiusA;
    float radiusB;
    float falloff;
    u32 intensity;
    u8 flagA;
    u8 flagB;
};

struct EmitterChild {
    const void* vtable;
    void* owner;
    void* posRef;
    u32 active;
    u32 pad0;
    void* colorRef;
    Vec3f offset;
    float radiusA;
    float falloff;
    float radiusB;
    u32 intensity;
    u8 flagA;
};

struct GroupListNode {
    u64 prev;
    GroupListNode* next;
    u32 groupId;
    u8 isCollapsed;
    u8 pad0[3];
    u32 totalMembers;
    u32 pad1;
    u32 memberCount;
    u32 pad2;
    const GuildMemberRef* members;
};

struct PriorityItem {
    u8 pad0[0x300];
    IntrusiveLink link;
    u8 pad1[0x30];
    i32 priority;
};

struct SortItem {
    WowGuid128 guid;
    i32 kind;
    u32 subOrder;
};

struct SortHolder {
    u8 pad0[0x10];
    const SortItem* items;
    u8 pad1[0xCC];
    i32 count;
};

struct SortOwner {
    const SortHolder* holder;
};

struct HttpRangeDesc {
    u8 pad0[0xB8];
    const char* methodA;
    const char* pathA;
    const char* methodB;
    const char* pathB;
    u64 offsetA;
    u64 lengthA;
    u64 offsetB;
    u64 lengthB;
};

struct ReplaceRecord {
    u64 key;
    WowGuid128 value;
};
static_assert(sizeof(ReplaceRecord) == 0x18);

inline bool StrEquals(const char* a, const char* b) {
    while (*a == *b) {
        if (*a == '\0') {
            return true;
        }
        ++a;
        ++b;
    }
    return false;
}

inline RbTreeNode* RbLowerBound(RbTreeNode* root, RbTreeNode* sentinel, const WowGuid128& key) {
    RbTreeNode* best = sentinel;
    RbTreeNode* cur = root;
    while (cur != nullptr) {
        if (GuidLess(cur->key, key)) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    return best;
}

} // namespace

// 0x1413998F0 (433B)
extern "C" bool CullSphere_TestRayPlane(const CullSphere* sphere, CullQuery* query) {
    CullUnit* unit = sphere->unit;
    if (unit == query->ignoreUnit) {
        return true;
    }
    if (query->filterByFlag != 0) {
        if (((gObjTypeFlags[unit->typeId] >> 3) & 1u) != 0 && ((unit->desc->flags >> 3) & 1u) != 0) {
            return true;
        }
    }
    const float dx = sphere->center.x - query->origin.x;
    const float dy = sphere->center.y - query->origin.y;
    const float dz = sphere->center.z - query->origin.z;
    const float proj = dx * query->normal.x + dy * query->normal.y + dz * query->normal.z;
    if (proj > sphere->radius + query->maxDist || proj > query->bestDist) {
        return true;
    }
    const float reach = sphere->radius + query->negSlack;
    if (proj < -reach) {
        return true;
    }
    const float reachSq = reach * reach;
    float bestCandidate = proj;
    if (proj < 0.0f) {
        if (dx * dx + dy * dy + dz * dz > reachSq) {
            return true;
        }
        bestCandidate = -proj;
    } else {
        const float px = dx - query->normal.x * proj;
        const float py = dy - query->normal.y * proj;
        const float pz = dz - query->normal.z * proj;
        if (px * px + py * py + pz * pz > reachSq) {
            return true;
        }
    }
    query->bestDist = bestCandidate;
    query->bestUnit = unit;
    return true;
}

// 0x1414931D0 (430B)
extern "C" void Particle_SampleKeyframe(const ParticleEmitter* emitter, const float* state, ParticleOut* out) {
    const i32 alphaFix = static_cast<i32>(emitter->alphaScale * kFixedScale65536);
    const i32 maxDur = static_cast<i32>(emitter->def->maxDuration * kFixedScale65536);
    const i32 floorDur = static_cast<i32>(gParticleBaseTime);
    const i32 denom = (maxDur > floorDur) ? maxDur : floorDur;
    const i32 midFix = static_cast<i32>(emitter->midTime * kFixedScale65536);
    const i32 ageFix = static_cast<i32>(state[3] * kFixedScale65536);

    i32 t = static_cast<i32>((static_cast<i64>(ageFix) << 16) / static_cast<i64>(denom));
    if (t < 0) {
        t = 0;
    } else if (t > 0x10000) {
        t = 0x10000;
    }

    const ParticleKey* key = nullptr;
    i32 localT = 0;
    if (t < midFix) {
        key = emitter->keyA;
        localT = static_cast<i32>((static_cast<i64>(t) << 16) / static_cast<i64>(midFix));
    } else {
        key = emitter->keyB;
        const i32 endFix = static_cast<i32>(gParticleEndTime);
        localT = static_cast<i32>((static_cast<i64>(t - midFix) << 16) / static_cast<i64>(endFix - midFix));
    }

    const i32 b = (key->color[0] + localT * key->dColor[0]) >> 16;
    const i32 g = (key->color[1] + localT * key->dColor[1]) >> 16;
    const i32 r = (key->color[2] + localT * key->dColor[2]) >> 16;
    const i32 aRaw = key->color[3] + localT * key->dColor[3];
    const i32 a = static_cast<i32>((static_cast<i64>(aRaw) * static_cast<i64>(alphaFix)) >> 32);

    out->r = static_cast<u8>(r);
    out->g = static_cast<u8>(g);
    out->b = static_cast<u8>(b);
    out->a = static_cast<u8>(a);

    const float scale = key->size + (static_cast<float>(localT) * kInv65536) * key->dSize;
    out->scaleX = scale;
    out->scaleY = scale;

    const u32 uvX = static_cast<u32>((key->uvX + localT * key->dUvX) >> 16);
    const u32 uvY = static_cast<u32>((key->uvY + localT * key->dUvY) >> 16);
    out->uvX = (uvX + emitter->texBase) & emitter->texMask;
    out->uvY = (uvY + emitter->texBase) & emitter->texMask;
    out->flags = 0;
}

// 0x141325290 (355B)
extern "C" void Emitter_ApplyParams(EmitterOwner* owner, const LightParams* params) {
    owner->sub->mode = params->a;
    owner->endTime = owner->baseTime + params->c;
    if (params->hasColor != 0) {
        std::memcpy(owner->rgba, params->rgba, sizeof(params->rgba));
    }
    owner->flags = static_cast<u8>((owner->flags & ~4u) | ((params->flagB << 2) & 4u));
    owner->intensity = params->intensity;

    const Vec3f off = params->hasOffset ? params->offset : Vec3f{0.0f, 0.0f, 0.0f};
    EmitterChild* child = owner->child;
    if (child != nullptr) {
        child->owner = owner;
        child->posRef = &owner->posRef;
        child->active = 1;
        child->colorRef = owner->rgba;
        child->offset = off;
        child->radiusA = (params->radiusA > 0.0f) ? params->radiusA : 0.0f;
        child->falloff = params->falloff;
        child->radiusB = (params->radiusB > 0.0f) ? params->radiusB : 0.0f;
        child->intensity = 0;
        child->flagA = static_cast<u8>((child->flagA & 0xFEu) | (params->flagA & 1u));
        child->vtable = &kEmitterVtable;
        child = owner->child;
    }
    child->intensity = params->b;
}

// 0x1419124F0 (346B)
extern "C" bool GroupList_GetInfoAtIndex(u32 index, WowGuid128* outGuid, u32* outGroupId,
                                         u8* outCollapsed, u32* outOnline, u32* outTotal, u32* outMeta) {
    u32 cursor = 0;
    const GroupListNode* node = IsTaggedNull(reinterpret_cast<u64>(gGroupListHead))
        ? nullptr
        : static_cast<const GroupListNode*>(gGroupListHead);
    while (!IsTaggedNull(reinterpret_cast<u64>(node))) {
        if (cursor++ == index) {
            *outGuid = {0, 0};
            *outGroupId = node->groupId;
            *outCollapsed = node->isCollapsed;
            *outOnline = 0;
            *outTotal = 0;
            *outMeta = node->totalMembers;
            for (u32 i = 0; i < node->memberCount; ++i) {
                const u32 memberIdx = node->members[i].memberIndex;
                if (memberIdx < gGuildMemberLimit) {
                    const auto* member = reinterpret_cast<const GuildMemberData*>(gGuildMemberPtrs[memberIdx]);
                    if (member != nullptr) {
                        ++(*outTotal);
                        if ((member->statusFlags & 1u) != 0) {
                            ++(*outOnline);
                        }
                    }
                }
            }
            return true;
        }
        if (node->isCollapsed == 0) {
            for (u32 i = 0; i < node->memberCount; ++i) {
                if (cursor++ == index) {
                    *outGuid = node->members[i].guid;
                    *outGroupId = node->groupId;
                    *outCollapsed = 0;
                    *outOnline = 0;
                    return true;
                }
            }
        }
        node = node->next;
    }
    return false;
}

// 0x141770020 (323B)
extern "C" void PriorityList_InsertSorted(PriorityItem* item) {
    PriorityItem* scan = IsTaggedNull(reinterpret_cast<u64>(gPriorityListFirst))
        ? nullptr
        : static_cast<PriorityItem*>(gPriorityListFirst);
    while (!IsTaggedNull(reinterpret_cast<u64>(scan))) {
        if (scan->priority >= item->priority) {
            UnlinkNode(&item->link);
            IntrusiveLink* before = &scan->link;
            IntrusiveLink* prev = before->prev;
            item->link.prev = prev;
            item->link.next = prev->next;
            prev->next = reinterpret_cast<IntrusiveLink*>(item);
            before->prev = &item->link;
            return;
        }
        scan = IsTaggedNull(reinterpret_cast<u64>(scan->link.next))
            ? nullptr
            : reinterpret_cast<PriorityItem*>(scan->link.next);
    }
    IntrusiveLink* link = (item != nullptr)
        ? &item->link
        : static_cast<IntrusiveLink*>(gPriorityListHead);
    UnlinkNode(link);
    auto* head = static_cast<IntrusiveLink*>(gPriorityListHead);
    link->prev = head;
    link->next = head->next;
    head->next = reinterpret_cast<IntrusiveLink*>(item);
    gPriorityListHead = link;
}

// 0x141694730 (305B)
extern "C" void RelinkIfIdMatched(RelinkObj* obj) {
    obj->matchCount = 0;
    auto* link = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<u8*>(obj) + gLinkOffsetA);
    UnlinkNode(link);
    for (u32 i = 0; i < 0x84u; ++i) {
        u32 raw = gIdFilterTable[i];
        u32 id = ((raw & 0xF0000000u) == 0x40000000u) ? (raw & ~0x40000000u) : 0u;
        if (id == obj->targetId) {
            if (obj->enabled != 0 && obj->matchCount == 0) {
                UnlinkNode(link);
                auto* head = static_cast<IntrusiveLink*>(gLinkHeadA);
                link->prev = head;
                link->next = head->next;
                head->next = reinterpret_cast<IntrusiveLink*>(obj);
                gLinkHeadA = link;
            }
            ++obj->matchCount;
        }
    }
}

// 0x14138DC60 (249B)
extern "C" void RemoveGuidFromDualVectors(const WowGuid128* target) {
    for (u64 i = 0; i < gActiveRefVecCount; ++i) {
        WowGuid128 guid = {0, 0};
        if (gActiveRefVecData[i].objA != nullptr) {
            guid = *static_cast<const RefObjA*>(gActiveRefVecData[i].objA)->guidPtr;
        } else if (gActiveRefVecData[i].objB != nullptr) {
            guid = static_cast<const RefObjB*>(gActiveRefVecData[i].objB)->guid;
        }
        if (GuidEquals(*target, guid)) {
            const u64 last = gActiveRefVecCount - 1;
            const GuidEntryRef tmp = gActiveRefVecData[i];
            gActiveRefVecData[i] = gActiveRefVecData[last];
            gActiveRefVecData[last] = tmp;
            gActiveRefVecCount = last;
            break;
        }
    }
    for (u64 i = 0; i < gActivePairVecCount; ++i) {
        if (GuidEquals(*target, gActivePairVecData[i].guid)) {
            const u64 last = gActivePairVecCount - 1;
            const GuidPairRecord tmp = gActivePairVecData[i];
            gActivePairVecData[i] = gActivePairVecData[last];
            gActivePairVecData[last] = tmp;
            gActivePairVecCount = last;
            break;
        }
    }
}

// 0x141871220 (236B)
extern "C" bool DualRbTree_LookupGuid(const WowGuid128* key, WowGuid128* outGuid, u8* outFlag) {
    RbTreeNode* nodeA = RbLowerBound(gMapARoot, reinterpret_cast<RbTreeNode*>(&gMapARoot), *key);
    if (nodeA == reinterpret_cast<RbTreeNode*>(&gMapARoot) || GuidLess(*key, nodeA->key)) {
        return false;
    }
    const auto* midKey = reinterpret_cast<const WowGuid128*>(nodeA->value);
    RbTreeNode* nodeB = RbLowerBound(gMapBRoot, reinterpret_cast<RbTreeNode*>(&gMapBRoot), *midKey);
    if (nodeB == reinterpret_cast<RbTreeNode*>(&gMapBRoot) || GuidLess(*midKey, nodeB->key)) {
        return false;
    }
    std::memcpy(outGuid, nodeB->value, sizeof(WowGuid128));
    *outFlag = nodeB->value[0x58];
    return true;
}

// 0x141884BE0 (235B)
extern "C" bool SortOwner_CompareIndices(const SortOwner* owner, u8 idxA, u8 idxB) {
    const SortHolder* holder = owner->holder;
    const SortItem* itemA = (static_cast<i32>(idxA) < holder->count) ? &holder->items[idxA] : nullptr;
    const SortItem* itemB = (static_cast<i32>(idxB) < holder->count) ? &holder->items[idxB] : nullptr;
    const auto* preferred = reinterpret_cast<const WowGuid128*>(holder);
    const i32 prioA = static_cast<i32>(gSortPriorityLut[itemA->kind]);
    const i32 prioB = static_cast<i32>(gSortPriorityLut[itemB->kind]);
    if (GuidEquals(*preferred, itemA->guid) || GuidEquals(*preferred, itemB->guid)) {
        return GuidEquals(*preferred, itemA->guid);
    }
    if (prioA != prioB) {
        return prioA > prioB;
    }
    if (itemA->subOrder != itemB->subOrder) {
        return itemA->subOrder > itemB->subOrder;
    }
    return idxA < idxB;
}

// 0x142559890 (231B)
extern "C" bool HttpRangeDesc_Overlaps(const HttpRangeDesc* a, const HttpRangeDesc* b) {
    if (!StrEquals(a->methodA, b->methodB)) {
        return false;
    }
    if (a->pathA != nullptr) {
        if (b->pathB == nullptr || !StrEquals(a->pathA, b->pathB)) {
            return false;
        }
    } else if (b->pathB != nullptr) {
        return false;
    }
    const u64 sentinel = gRangeOpenSentinel;
    if (a->offsetB == 0 && a->lengthB == sentinel) {
        return true;
    }
    if (b->lengthB != sentinel && b->offsetB + b->lengthB <= a->offsetB) {
        return false;
    }
    if (a->lengthB != sentinel && a->offsetB + a->lengthB <= b->offsetB) {
        return false;
    }
    return true;
}

// 0x14130F5A0 (228B)
extern "C" void NestedGroupList_ReplaceGuid(u64 key, const WowGuid128* matchGuid, const WowGuid128* newGuid) {
    NestedGroupNode* group = IsTaggedNull(reinterpret_cast<u64>(gNestedGroupHead))
        ? nullptr
        : static_cast<NestedGroupNode*>(gNestedGroupHead);
    while (!IsTaggedNull(reinterpret_cast<u64>(group))) {
        auto* groupLink = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<u8*>(group) + gNestedGroupNextOff);
        auto* nextGroup = reinterpret_cast<NestedGroupNode*>(groupLink->next);
        NestedItemNode* item = IsTaggedNull(reinterpret_cast<u64>(group->firstItem))
            ? nullptr
            : group->firstItem;
        while (!IsTaggedNull(reinterpret_cast<u64>(item))) {
            auto* itemLink = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<u8*>(item) + group->itemNextOff);
            auto* nextItem = reinterpret_cast<NestedItemNode*>(itemLink->next);
            for (u64 i = 0; i < item->count; ++i) {
                if (item->recs[i].key == key && GuidEquals(item->recs[i].value, *matchGuid)) {
                    item->recs[i].value = *newGuid;
                }
            }
            item = nextItem;
        }
        group = nextGroup;
    }
}
