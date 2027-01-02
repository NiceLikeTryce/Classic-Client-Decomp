#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct SortedKeyU16 {
    std::uint16_t key;
    std::uint16_t pad;
};
static_assert(sizeof(SortedKeyU16) == 4, "SortedKeyU16 size");

struct SortedKeyU32Pair {
    std::uint32_t key;
    std::uint32_t value;
};
static_assert(sizeof(SortedKeyU32Pair) == 8, "SortedKeyU32Pair size");

struct SortedKeyU32Entry16 {
    std::uint32_t key;
    std::uint32_t flags;
    std::uint64_t payload;
};
static_assert(sizeof(SortedKeyU32Entry16) == 16, "SortedKeyU32Entry16 size");

struct HeapKeyValue16 {
    std::uint32_t id;
    std::uint32_t priority;
    std::uint64_t payload;
};
static_assert(sizeof(HeapKeyValue16) == 16, "HeapKeyValue16 size");

struct RangeEntry12 {
    std::int32_t start;
    std::int32_t length;
    std::int32_t payload;
};
static_assert(sizeof(RangeEntry12) == 12, "RangeEntry12 size");

struct SortKeyPayload16 {
    std::uint32_t key;
    std::uint32_t pad;
    std::uint64_t payload;
};
static_assert(sizeof(SortKeyPayload16) == 16, "SortKeyPayload16 size");

struct RbIntNode {
    std::uint8_t header[0x08];
    RbIntNode* left;
    RbIntNode* right;
    std::uint8_t pad18[0x08];
    std::int32_t key;
};

struct HandleSlotDesc {
    std::uint8_t pad00[0x94];
    std::uint8_t kind;
    std::uint8_t pad95[0x03];
    std::int32_t objectIndex;
    std::uint32_t handleLow;
    std::uint8_t padA0[0x20];
    std::uint16_t handleGen;
    std::uint8_t padC2[0x0E];
};
static_assert(sizeof(HandleSlotDesc) == 0xD0, "HandleSlotDesc size");

struct HandleKind7Obj {
    std::uint8_t pad00[0x290];
    float primaryVec[4];
    float secondaryVec[4];
    std::uint8_t pad2B0[0x60];
};
static_assert(sizeof(HandleKind7Obj) == 0x310, "HandleKind7Obj size");

struct HandleKind9Obj {
    std::uint8_t pad00[0x1F0];
    float paramX;
    float paramY;
    float paramZ;
    float paramW;
    std::uint8_t pad200[0x00];
};

struct HandleContext {
    std::uint8_t pad00[0x4CC];
    std::int32_t disabledFlag;
    std::uint8_t pad4D0[0x31];
    std::uint8_t flag501;
    std::uint8_t pad502[0xFE];
    std::uint32_t state600;
    std::uint8_t pad604[0xFC];
    HandleSlotDesc* slots;
    std::uint8_t pad708[0x04];
    std::int32_t slotCount;
    std::uint8_t pad710[0x98];
    HandleKind7Obj* kind7Objects;
    std::uint8_t pad7B0[0x28];
    std::uint8_t* kind9Objects;
    std::uint8_t pad7E0[0x3C];
    std::uint8_t flag81C;
    std::uint8_t flag81D;
};

struct PackedPayload36 {
    std::uint32_t version;
    std::uint32_t dataA[2];
    std::uint32_t dataB;
    std::uint32_t dataC;
    std::uint32_t dataD;
    std::uint32_t dataE[2];
    std::uint32_t dataF;
};

struct EmbeddedMsgRecord {
    std::uint8_t pad00[0x20];
    std::uint8_t flag20;
    std::uint8_t pad21[0x03];
    std::uint32_t val24;
    std::uint32_t val28;
    std::uint32_t val2C;
};

struct MsgCopyWrapper {
    std::uint8_t pad00[0x20];
    PackedPayload36* ptr;
    PackedPayload36 inlineData;
};

struct Matrix3x6Record {
    std::uint8_t pad00[0x20];
    std::uint32_t* ptr;
    std::uint32_t inlineMat[18];
};

struct SmallHeaderRecord {
    std::uint8_t header[0x28];
    char path[0x200];
    std::uint8_t pad228[0x04];
    std::uint32_t flags;
    std::uint64_t extraA;
    std::uint32_t extraB;
    std::uint32_t pad23C;
    std::uint64_t extraC;
};

struct ClearableRecord8D {
    std::uint8_t guid[0x10];
    std::uint32_t count;
    std::uint8_t flag14;
    std::uint8_t pad15[0x63];
    std::uint64_t entryHandleTail;
    std::uint64_t handleExtA;
    std::uint32_t handleExtB;
    std::uint8_t flag8C;
};

struct CopyVec8Item {
    std::uint8_t bytes[0x20];
};

struct TaggedIntSlot {
    std::int64_t value;
    std::uint16_t pad08[3];
    std::uint16_t flags;
};

struct TaggedIntHolder {
    TaggedIntSlot* slot;
};

struct IntrusiveListHead {
    void* head;
    std::uintptr_t tailOrSentinel;
};

struct DualListOwner {
    std::uint32_t tag00;
    std::uint8_t pad04[0x14];
    std::uint32_t tag18;
    std::uint8_t pad1C[0x14];
    std::uint32_t tag30;
    std::uint8_t pad34[0x04];
    IntrusiveListHead listA;
    std::uint32_t tag48;
    std::uint8_t pad4C[0x04];
    IntrusiveListHead listB;
    std::uint8_t pad60[0x08];
    std::uint64_t value68;
    std::uint64_t value70;
    float scale78;
    std::uint32_t pad7C;
    std::uint64_t count80;
    std::uint64_t value88;
    std::uint64_t value90;
    float scale98;
};

struct FlaggedState58 {
    std::uint8_t pad00[0x58];
    std::uint32_t flags;
};

struct VtableMsgBase {
    const void* vtable;
    std::uint8_t pad08[0x10];
    std::uint32_t status;
    std::uint8_t pad1C[0x04];
    std::uint8_t payload[0x10];
    std::uint32_t slotStateA;
    float slotStateB;
    float entryTagA;
    std::uint8_t flag3C;
    std::uint8_t pad3D[0x03];
    std::uint32_t entryTagC;
    std::uint32_t entryFlagB;
};

struct VtablePairBase {
    const void* vtable;
    std::uint8_t pad08[0x10];
    std::uint32_t status;
    std::uint8_t pad1C[0x04];
    std::uint8_t payload[0x10];
    std::uint32_t slotStateA;
    std::uint32_t slotStateB;
    std::uint32_t entryTagA;
    std::uint32_t entryTagB;
};

} // namespace wow

extern "C" {
extern wow::RbIntNode g_coreRbIntSentinel_142BBC530;     // 0x142BBC530
extern wow::HandleContext* g_handleContexts_142BE1108[1024]; // 0x142BE1108
extern const void* g_vtableMsgBase_14278E490;            // 0x14278E490
extern const void* g_vtablePairBase_142974B98;           // 0x142974B98
}

namespace wow {

namespace {

inline bool IsFiniteNonNeg(float v) noexcept {
    if (v < 0.0f) return false;
    std::uint32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return (bits & 0x7F800000u) != 0x7F800000u;
}

inline HandleContext* LookupHandleContext(std::uint64_t handle) noexcept {
    std::uint64_t idx = handle >> 48;
    if (idx >= 0x400u) return nullptr;
    return g_handleContexts_142BE1108[idx];
}

inline HandleSlotDesc* LookupHandleSlot(HandleContext* ctx, std::uint64_t handle) noexcept {
    std::int32_t slotIdx = static_cast<std::int32_t>(handle & 0xFFFFFFFFu);
    if (slotIdx < 0 || slotIdx >= ctx->slotCount) return nullptr;
    HandleSlotDesc* slot = &ctx->slots[slotIdx];
    if (slot->handleLow != static_cast<std::uint32_t>(slotIdx)) return nullptr;
    if (slot->handleGen != static_cast<std::uint16_t>((handle >> 32) & 0xFFFFu)) return nullptr;
    return slot;
}

} // namespace

// 0x1408811E0 (254B)
const SortedKeyU16* LowerBoundU16Key(const SortedKeyU16* first, const SortedKeyU16* last, const std::uint16_t* keyPtr) noexcept {
    if (first == last) return first;
    const std::uint16_t key = *keyPtr;
    while (first != last) {
        std::ptrdiff_t step = (last - first) / 2;
        const SortedKeyU16* mid = first + step;
        if (mid->key < key) {
            first = mid + 1;
        } else {
            last = mid;
        }
    }
    return first;
}

// 0x140881230 (companion inside 0x1408811E0 span)
const SortedKeyU32Pair* LowerBoundU32PairKey(const SortedKeyU32Pair* first, const SortedKeyU32Pair* last, const std::uint32_t* keyPtr) noexcept {
    if (first == last) return first;
    const std::uint32_t key = *keyPtr;
    while (first != last) {
        std::ptrdiff_t step = (last - first) / 2;
        const SortedKeyU32Pair* mid = first + step;
        if (mid->key < key) {
            first = mid + 1;
        } else {
            last = mid;
        }
    }
    return first;
}

// 0x140881280 (companion inside 0x1408811E0 span)
const SortedKeyU32Entry16* LowerBoundU32Entry16Key(const SortedKeyU32Entry16* first, const SortedKeyU32Entry16* last, const std::uint32_t* keyPtr) noexcept {
    if (first == last) return first;
    const std::uint32_t key = *keyPtr;
    while (first != last) {
        std::ptrdiff_t step = (last - first) / 2;
        const SortedKeyU32Entry16* mid = first + step;
        if (mid->key < key) {
            first = mid + 1;
        } else {
            last = mid;
        }
    }
    return first;
}

// 0x1419EE990 (231B)
void AdjustHeap16ByPriority(HeapKeyValue16* heap, std::ptrdiff_t holeIndex, std::ptrdiff_t bottom, const HeapKeyValue16* val) noexcept {
    const std::ptrdiff_t topIndex = holeIndex;
    std::ptrdiff_t idx = holeIndex * 2 + 2;
    while (idx < bottom) {
        if (heap[idx].priority <= heap[idx - 1].priority) {
            --idx;
        }
        heap[holeIndex] = heap[idx];
        holeIndex = idx;
        idx = idx * 2 + 2;
    }
    if (idx == bottom) {
        heap[holeIndex] = heap[bottom - 1];
        holeIndex = bottom - 1;
    }
    while (holeIndex > topIndex) {
        const std::ptrdiff_t parent = (holeIndex - 1) / 2;
        if (heap[parent].priority <= val->priority) break;
        heap[holeIndex] = heap[parent];
        holeIndex = parent;
    }
    heap[holeIndex] = *val;
}

// 0x141C48230 (224B)
const RangeEntry12* FindRangeEntryByEnd(const RangeEntry12* entries, std::size_t count, std::int32_t targetEnd) noexcept {
    std::size_t lo = 0;
    std::size_t hi = count;
    while (lo < hi) {
        const std::size_t mid = lo + ((hi - lo) >> 1);
        if (entries[mid].start + entries[mid].length < targetEnd) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo >= count || (entries[lo].start + entries[lo].length) != targetEnd) {
        return entries + (lo - 1);
    }
    return entries + lo;
}

// 0x141C48290 (128B)
const RangeEntry12* FindRangeEntryByStart(const RangeEntry12* entries, std::size_t count, std::int32_t targetStart) noexcept {
    std::size_t lo = 0;
    std::size_t hi = count;
    while (lo < hi) {
        const std::size_t mid = lo + ((hi - lo) >> 1);
        if (entries[mid].start < targetStart) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo >= count || entries[lo].start != targetStart) {
        return entries + (lo - 1);
    }
    return entries + lo;
}

// 0x141495280 (113B)
void InsertionSortKeyPayload16(SortKeyPayload16* begin, SortKeyPayload16* end) noexcept {
    for (SortKeyPayload16* it = begin + 1; it != end; ++it) {
        const SortKeyPayload16 cur = *it;
        SortKeyPayload16* dst = it;
        while (dst != begin && cur.key < (dst - 1)->key) {
            *dst = *(dst - 1);
            --dst;
        }
        *dst = cur;
    }
}

// 0x1410C3D70 (174B)
bool RbTreeContainsInt32(std::int32_t key) noexcept {
    RbIntNode* sentinel = &g_coreRbIntSentinel_142BBC530;
    RbIntNode* candidate = sentinel;
    RbIntNode* node = sentinel->left;
    while (node != nullptr) {
        if (node->key >= key) {
            candidate = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    if (candidate == sentinel || key < candidate->key) {
        return false;
    }
    return true;
}

// 0x1423C5340 (320B)
void SetHandleFlag501(std::uint16_t handleIdx, std::uint8_t value) noexcept {
    if (handleIdx >= 0x400u) return;
    HandleContext* ctx = g_handleContexts_142BE1108[handleIdx];
    if (ctx == nullptr || ctx->disabledFlag != 0) return;
    ctx->flag501 = value;
}

// 0x1423C5370 (companion inside 0x1423C5340 span)
void SetHandleFlag81C(std::uint16_t handleIdx, std::uint8_t value) noexcept {
    if (handleIdx >= 0x400u) return;
    HandleContext* ctx = g_handleContexts_142BE1108[handleIdx];
    if (ctx == nullptr || ctx->disabledFlag != 0) return;
    ctx->flag81C = value;
}

// 0x1423C53A0 (companion inside 0x1423C5340 span)
void SetHandleFlag81D(std::uint16_t handleIdx, std::uint8_t value) noexcept {
    if (handleIdx >= 0x400u) return;
    HandleContext* ctx = g_handleContexts_142BE1108[handleIdx];
    if (ctx == nullptr || ctx->disabledFlag != 0) return;
    ctx->flag81D = value;
}

// 0x1423C53D0 (companion inside 0x1423C5340 span)
std::uint32_t GetHandleState600(std::uint16_t handleIdx) noexcept {
    if (handleIdx >= 0x400u) return 0u;
    HandleContext* ctx = g_handleContexts_142BE1108[handleIdx];
    if (ctx == nullptr) return 0u;
    return ctx->state600;
}

// 0x1423DF2E0 (599B)
void SetHandleKind7PrimaryVec(std::uint64_t handle, const float* vec) noexcept {
    HandleContext* ctx = LookupHandleContext(handle);
    if (!ctx) return;
    HandleSlotDesc* slot = LookupHandleSlot(ctx, handle);
    if (!slot || slot->kind != 7) return;
    HandleKind7Obj* obj = &ctx->kind7Objects[slot->objectIndex];
    std::memcpy(obj->primaryVec, vec, sizeof(obj->primaryVec));
}

// 0x1423DF370 (companion inside 0x1423DF2E0 span)
void SetHandleKind7SecondaryVec(std::uint64_t handle, const float* vec) noexcept {
    HandleContext* ctx = LookupHandleContext(handle);
    if (!ctx) return;
    HandleSlotDesc* slot = LookupHandleSlot(ctx, handle);
    if (!slot || slot->kind != 7) return;
    HandleKind7Obj* obj = &ctx->kind7Objects[slot->objectIndex];
    std::memcpy(obj->secondaryVec, vec, sizeof(obj->secondaryVec));
}

// 0x1423DF400 (companion inside 0x1423DF2E0 span)
void SetHandleKind9XY(std::uint64_t handle, float x, float y) noexcept {
    HandleContext* ctx = LookupHandleContext(handle);
    if (!ctx) return;
    HandleSlotDesc* slot = LookupHandleSlot(ctx, handle);
    if (!slot) return;
    if (!IsFiniteNonNeg(x) || !IsFiniteNonNeg(y)) return;
    if (slot->kind != 9) return;
    HandleKind9Obj* obj = reinterpret_cast<HandleKind9Obj*>(ctx->kind9Objects + (static_cast<std::ptrdiff_t>(slot->objectIndex) << 9));
    obj->paramX = x;
    obj->paramY = y;
}

// 0x1423DF4E0 (companion inside 0x1423DF2E0 span)
void SetHandleKind9ZW(std::uint64_t handle, float z, float w) noexcept {
    HandleContext* ctx = LookupHandleContext(handle);
    if (!ctx) return;
    HandleSlotDesc* slot = LookupHandleSlot(ctx, handle);
    if (!slot) return;
    if (!IsFiniteNonNeg(z) || !IsFiniteNonNeg(w)) return;
    if (slot->kind != 9) return;
    HandleKind9Obj* obj = reinterpret_cast<HandleKind9Obj*>(ctx->kind9Objects + (static_cast<std::ptrdiff_t>(slot->objectIndex) << 9));
    obj->paramZ = z;
    obj->paramW = w;
}

// 0x140C4B2A0 (276B)
SmallHeaderRecord* InitSmallHeaderRecord(SmallHeaderRecord* dst, const void* header40, const char* path, std::uint32_t flags, std::uint64_t extraA, std::uint32_t extraB, std::uint64_t extraC) noexcept {
    std::memcpy(dst->header, header40, sizeof(dst->header));
    std::size_t i = 0;
    while (i < sizeof(dst->path)) {
        char ch = path[i];
        dst->path[i] = ch;
        ++i;
        if (ch == '\0') break;
    }
    if (i == sizeof(dst->path)) {
        dst->path[i - 1] = '\0';
    }
    dst->flags = flags;
    dst->extraA = extraA;
    dst->extraB = extraB;
    dst->extraC = extraC;
    return dst;
}

// 0x140B4CB40 (189B)
bool CopyEmbeddedMsg12(EmbeddedMsgRecord* dst, const EmbeddedMsgRecord* src) noexcept {
    if (dst == src) return false;
    dst->flag20 = src->flag20;
    dst->val24 = src->val24;
    dst->val28 = src->val28;
    return true;
}

// 0x140B4CB60 (companion inside 0x140B4CB40 span)
bool CopyEmbeddedMsg16(EmbeddedMsgRecord* dst, const EmbeddedMsgRecord* src) noexcept {
    if (dst == src) return false;
    dst->flag20 = src->flag20;
    dst->val24 = src->val24;
    dst->val28 = src->val28;
    dst->val2C = src->val2C;
    return true;
}

// 0x140B4CB90 (companion inside 0x140B4CB40 span)
bool CopyPackedPayload36(MsgCopyWrapper* dst, const MsgCopyWrapper* src) noexcept {
    if (dst == src) return false;
    dst->ptr = &dst->inlineData;
    const PackedPayload36* s = src->ptr;
    dst->inlineData.version = s->version;
    dst->inlineData.dataA[0] = s->dataA[0];
    dst->inlineData.dataA[1] = s->dataA[1];
    dst->inlineData.dataB = s->dataB;
    dst->inlineData.dataC = s->dataC;
    dst->inlineData.dataD = s->dataD;
    dst->inlineData.dataE[0] = s->dataE[0];
    dst->inlineData.dataE[1] = s->dataE[1];
    dst->inlineData.dataF = s->dataF;
    return true;
}

// 0x140B22280 (176B)
bool CopyMatrix3x6Dwords(Matrix3x6Record* dst, const Matrix3x6Record* src) noexcept {
    dst->ptr = dst->inlineMat;
    for (int col = 0; col < 6; ++col) {
        dst->inlineMat[col] = src->ptr[col];
        dst->inlineMat[col + 6] = src->ptr[col + 6];
        dst->inlineMat[col + 12] = src->ptr[col + 12];
    }
    return true;
}

// 0x140C39470 (157B)
void ClearRecord8D(ClearableRecord8D* rec) noexcept {
    std::memset(rec->guid, 0, sizeof(rec->guid));
    rec->count = 0;
    rec->flag14 = 0;
    rec->entryHandleTail = 0;
    rec->handleExtA = 0;
    rec->handleExtB = 0;
    rec->flag8C = 0;
}

// 0x140C5E2E0 (141B)
bool CopyVec8Item(CopyVec8Item* dst, const CopyVec8Item* src) noexcept {
    if (dst == src) return false;
    std::memcpy(dst->bytes, src->bytes, sizeof(dst->bytes));
    return true;
}

// 0x1424D6290 (206B)
VtableMsgBase* InitVtableMsgDefault(VtableMsgBase* self) noexcept {
    self->vtable = g_vtableMsgBase_14278E490;
    self->status = 0;
    self->slotStateA = 0;
    self->slotStateB = 0.0f;
    self->entryTagA = 0.0f;
    self->flag3C = 0;
    self->entryTagC = 0;
    self->entryFlagB = 0;
    return self;
}

// 0x1424C9660 (109B)
VtablePairBase* InitVtablePair(VtablePairBase* self, const void* payload16, std::uint32_t entryStateA, std::uint32_t entryStateB, std::uint32_t entryStateC, std::uint32_t bufMetaA) noexcept {
    self->vtable = g_vtablePairBase_142974B98;
    self->status = 0;
    std::memcpy(self->payload, payload16, sizeof(self->payload));
    self->slotStateA = entryStateA;
    self->slotStateB = entryStateB;
    self->entryTagA = entryStateC;
    self->entryTagB = bufMetaA;
    return self;
}

// 0x14250A610 (102B)
void StoreTaggedInt64(TaggedIntHolder* holder, std::int64_t value) noexcept {
    TaggedIntSlot* slot = holder->slot;
    if (!slot) return;
    std::memset(slot, 0, sizeof(*slot));
    slot->value = value;
    std::uint16_t flags = 0x0096u;
    if (value < 0) {
        if (value >= -0x80000000LL) {
            flags = 0x00B6u;
        }
    } else {
        flags = 0x0196u;
        if ((static_cast<std::uint64_t>(value) & 0xFFFFFFFF00000000ULL) == 0) {
            flags = 0x01D6u;
        }
        if ((static_cast<std::uint64_t>(value) & 0xFFFFFFFF80000000ULL) == 0) {
            flags |= 0x0020u;
        }
    }
    slot->flags = flags;
}

// 0x1410ADBA0 (112B)
DualListOwner* InitDualListOwner(DualListOwner* self, std::uint32_t zero) noexcept {
    self->listA.head = &self->listA;
    self->listA.tailOrSentinel = reinterpret_cast<std::uintptr_t>(&self->listA) | 1u;
    self->listB.head = &self->listB;
    self->listB.tailOrSentinel = reinterpret_cast<std::uintptr_t>(&self->listB) | 1u;
    self->tag00 = zero;
    self->tag18 = zero;
    self->tag30 = zero;
    self->tag48 = zero;
    self->value68 = zero;
    self->value70 = zero;
    self->scale78 = 1.0f;
    self->count80 = 8;
    self->value88 = zero;
    self->value90 = zero;
    self->scale98 = 1.0f;
    return self;
}

// 0x141191970 (125B)
void PromoteStateBit10To19(FlaggedState58* state) noexcept {
    if ((state->flags & (1u << 10)) != 0) {
        state->flags &= ~(1u << 10);
        state->flags |= (1u << 19);
    }
}

} // namespace wow
