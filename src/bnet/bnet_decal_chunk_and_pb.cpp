#include "wow/bnet.h"

#include <cstdint>

struct BnetChunkProxyNode {
    std::uint8_t pad00[0x0C];
    std::uint16_t refCount; // 0x0C
};

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);

// 0x141B708D0
void BnetDecal_Prepare_141B708D0(void* collector);
// 0x141A721A0
const void* BnetDecal_GetBounds_141A721A0(void* decal);
// 0x141B70160
std::int32_t BnetDecal_TestFrustum_141B70160(void* collector, const void* bounds);

// 0x141B6C470
void BnetChunkProxy_Init_141B6C470(
    void* outProxy,
    std::uint32_t zero,
    const void* geomRef,
    const float bounds[6],
    std::uint8_t alpha,
    std::uint8_t flag,
    void* bufA,
    void* bufB,
    const float anchor[3]);
// 0x141AAD6D0
BnetChunkProxyNode* BnetChunkScene_AddProxy_141AAD6D0(void* scene, const void* proxy);

// 0x1403CFB00
std::uint32_t PbInput_ReadTagFallback_1403CFB00(void* input);
// 0x14221D2B0
bool PbWire_SkipField_14221D2B0(void* input, std::uint32_t tag, void* unknownFields);
// 0x1419313E0
void* PbMsg_MutableSub_1419313E0(void* msg);
// 0x1403CFD40
bool PbInput_ReadVarint32_1403CFD40(void* input, std::uint32_t* outVal);
// 0x1403CF530
std::int32_t PbInput_PushLimit_1403CF530(void* input, std::uint32_t len);
// 0x141DADE40
bool PbSubMsg_MergePartial_141DADE40(void* subMsg, void* input);
// 0x1403CF470
void PbInput_PopLimit_1403CF470(void* input, std::int32_t oldLimit);
// 0x1403CFE70
bool PbInput_ReadVarint64_1403CFE70(void* input, std::uint64_t* outVal);

} // extern "C"

namespace {

struct BnetDecalOwner {
    std::uint8_t pad00[0x268];
    std::int32_t linkOffset; // 0x268
    std::uint8_t pad26C[0x0C];
    std::uintptr_t listHead; // 0x278
};

struct BnetDecalCollector {
    std::uint8_t pad00[0x20];
    BnetDecalOwner* owner;   // 0x20
    std::uint8_t pad28[0x248];
    std::uint32_t count;     // 0x270
    std::uint32_t pad274;
    void** items;            // 0x278
    std::uint32_t capacity;  // 0x280
    std::uint32_t pad284;
    std::uint32_t growStep;  // 0x288
};
static_assert(offsetof(BnetDecalCollector, items) == 0x278, "items offset");
static_assert(offsetof(BnetDecalCollector, capacity) == 0x280, "capacity offset");
static_assert(offsetof(BnetDecalCollector, growStep) == 0x288, "growStep offset");

struct BnetChunkEntry {
    std::uint32_t geomIndex; // 0x00
    std::uint8_t pad04[0x1C];
    float minX;              // 0x20
    float minY;              // 0x24
    float minZ;              // 0x28
    float maxX;              // 0x2C
    float maxY;              // 0x30
    float maxZ;              // 0x34
    std::uint16_t flags;     // 0x38
    std::uint8_t pad3A[0x06];
};
static_assert(sizeof(BnetChunkEntry) == 0x40, "BnetChunkEntry size");

struct BnetChunkCache {
    std::uint8_t pad00[0x20];
    void* scene;               // 0x20
    std::uint8_t pad28[0x70];
    BnetChunkProxyNode* inlineSlots[128]; // 0x98
    std::uint32_t mode;        // 0x498 (inline + 0x400; -1 = heap)
    std::uint8_t pad49C[0x54];
    BnetChunkEntry* entries;   // 0x4F0
    const std::uint8_t* alpha; // 0x4F8
    void* bufB;                // 0x500
    void* bufA;                // 0x508
    std::uint8_t pad510[0x20];
    std::uint8_t* geomBase;    // 0x530
    const std::uint32_t* geomOffsets; // 0x538
};
static_assert(offsetof(BnetChunkCache, inlineSlots) == 0x98, "inlineSlots offset");
static_assert(offsetof(BnetChunkCache, mode) == 0x498, "mode offset");
static_assert(offsetof(BnetChunkCache, entries) == 0x4F0, "entries offset");
static_assert(offsetof(BnetChunkCache, geomBase) == 0x530, "geomBase offset");

struct PbCodedInput {
    const std::uint8_t* cur;   // 0x08 (offset 0x08 from struct start)
    const std::uint8_t* end;   // 0x10
    std::int32_t totalBytes;   // 0x18
    std::uint32_t pad1C;
    std::uint32_t lastTag;     // 0x20
    std::uint8_t legitEof;     // 0x24
    std::uint8_t pad25[3];
    std::int32_t curLimit;     // 0x28
    std::int32_t bufferSizeAfterLimit; // 0x2C
    std::uint64_t pad30;
    std::int32_t recDepth;     // 0x38
    std::int32_t recLimit;     // 0x3C
};

struct PbCodedInputFull {
    std::uint64_t pad00;
    PbCodedInput s;
};
static_assert(offsetof(PbCodedInputFull, s.cur) == 0x08, "cur offset");
static_assert(offsetof(PbCodedInputFull, s.lastTag) == 0x20, "lastTag offset");
static_assert(offsetof(PbCodedInputFull, s.recDepth) == 0x38, "recDepth offset");

struct PbTwoFieldMsg {
    std::uint64_t pad00;
    std::uint8_t unknownFields[8]; // 0x08
    std::uint32_t hasBits;         // 0x10
    std::uint32_t pad14;
    std::uint64_t pad18;
    std::uint64_t field2Val;       // 0x20
};
static_assert(offsetof(PbTwoFieldMsg, hasBits) == 0x10, "hasBits offset");
static_assert(offsetof(PbTwoFieldMsg, field2Val) == 0x20, "field2Val offset");

} // namespace

// 0x141B830C0 (435B)
void BnetDecal_CollectVisible(void* collectorPtr) {
    auto* col = reinterpret_cast<BnetDecalCollector*>(collectorPtr);
    BnetDecal_Prepare_141B708D0(col);

    BnetDecalOwner* owner = col->owner;
    std::uintptr_t cur = ((owner->listHead & 1u) == 0u && owner->listHead != 0u) ? owner->listHead : 0u;
    while (cur != 0u && (cur & 1u) == 0u) {
        std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + owner->linkOffset + 8);
        const void* bounds = BnetDecal_GetBounds_141A721A0(reinterpret_cast<void*>(cur));
        if (BnetDecal_TestFrustum_141B70160(col, bounds) == 0) {
            std::uint32_t need = col->count + 1u;
            if (need > col->capacity) {
                std::uint32_t step = col->growStep;
                if (step == 0u) {
                    if (need < 0x20u) {
                        step = need;
                        std::uint32_t x = col->count & need;
                        while (x != 0u) {
                            step = x;
                            x &= x - 1u;
                        }
                        if (step < 1u) step = 1u;
                    } else {
                        col->growStep = 0x20u;
                        step = 0x20u;
                    }
                }
                std::uint32_t rem = need % step;
                if (rem != 0u) {
                    need += step - rem;
                }
                void** oldBuf = col->items;
                col->items = nullptr;
                col->capacity = need;
                if (need != 0u) {
                    col->items = reinterpret_cast<void**>(
                        sub_14020B0A0(static_cast<std::uint64_t>(need) * 8u, 8, nullptr, 0u, -7, 0));
                }
                if (oldBuf) {
                    std::uint32_t copyN = (need < col->count) ? need : col->count;
                    for (std::uint32_t i = 0u; i < copyN; ++i) {
                        col->items[i] = oldBuf[i];
                    }
                    sub_14020B190(oldBuf, ".?AV?$TSGrowableArray@PEAVCMapDecal@@$07@@", -2, 0);
                }
            }
            col->items[col->count++] = reinterpret_cast<void*>(cur);
        }
        cur = next;
    }
}

// 0x141B3C7E0 (433B)
void* BnetChunkCache_GetOrCreateProxy(void* cachePtr, std::uint32_t index) {
    auto* cache = reinterpret_cast<BnetChunkCache*>(cachePtr);
    BnetChunkProxyNode** slots = (cache->mode == static_cast<std::uint32_t>(-1))
        ? reinterpret_cast<BnetChunkProxyNode**>(cache->inlineSlots[1])
        : cache->inlineSlots;

    if (reinterpret_cast<std::uintptr_t>(slots[index]) != static_cast<std::uintptr_t>(-1)) {
        return slots[index];
    }

    const BnetChunkEntry& entry = cache->entries[index];
    if ((entry.flags & 1u) != 0u) {
        slots[index] = nullptr;
        return nullptr;
    }

    const float kWorldHalf = 17066.666f;
    const float anchor[3] = { kWorldHalf, kWorldHalf, 0.0f };
    const float bounds[6] = {
        kWorldHalf - entry.maxZ,
        kWorldHalf - entry.maxX,
        entry.minY,
        kWorldHalf - entry.minZ,
        kWorldHalf - entry.minX,
        entry.maxY
    };
    const std::uint8_t alpha = cache->alpha ? cache->alpha[index] : 0x80u;
    const void* geomRef = ((entry.flags & 8u) != 0u)
        ? nullptr
        : (cache->geomBase + cache->geomOffsets[entry.geomIndex]);

    std::uint8_t proxyBuf[0x80]{};
    BnetChunkProxy_Init_141B6C470(proxyBuf, 0u, geomRef, bounds, alpha, 0u, cache->bufA, cache->bufB, anchor);
    BnetChunkProxyNode* node = BnetChunkScene_AddProxy_141AAD6D0(cache->scene, proxyBuf);
    ++node->refCount;
    slots[index] = node;
    return node;
}

// 0x141D901F0 (429B)
bool PbTwoFieldMsg_MergePartial(void* msgPtr, void* inputPtr) {
    auto* msg = reinterpret_cast<PbTwoFieldMsg*>(msgPtr);
    auto* in = reinterpret_cast<PbCodedInputFull*>(inputPtr);

    while (true) {
        std::uint32_t tag = 0u;
        if (in->s.cur < in->s.end && *in->s.cur > 0 && *in->s.cur < 0x80) {
            tag = *in->s.cur++;
            in->s.lastTag = tag;
        } else {
            tag = PbInput_ReadTagFallback_1403CFB00(in);
            in->s.lastTag = tag;
        }

        if (tag == 0u || (tag & 7u) == 4u) {
            return true;
        }

        std::uint32_t field = tag >> 3u;
        if (field == 1u && tag == 10u) {
            void* sub = PbMsg_MutableSub_1419313E0(msg);
            std::uint32_t len = 0u;
            if (in->s.cur < in->s.end && *in->s.cur < 0x80) {
                len = *in->s.cur++;
            } else if (!PbInput_ReadVarint32_1403CFD40(in, &len)) {
                return false;
            }
            if (++in->s.recDepth > in->s.recLimit) {
                return false;
            }
            std::int32_t oldLimit = PbInput_PushLimit_1403CF530(in, len);
            if (!PbSubMsg_MergePartial_141DADE40(sub, in) || !in->s.legitEof) {
                return false;
            }
            PbInput_PopLimit_1403CF470(in, oldLimit);
            if (in->s.recDepth > 0) {
                --in->s.recDepth;
            }
            if (in->s.cur < in->s.end && *in->s.cur == 0x10u) {
                ++in->s.cur;
                goto read_field2;
            }
            continue;
        }

        if (field == 2u && tag == 0x10u) {
        read_field2:
            if (in->s.cur < in->s.end && *in->s.cur < 0x80) {
                msg->field2Val = *in->s.cur++;
            } else if (!PbInput_ReadVarint64_1403CFE70(in, &msg->field2Val)) {
                return false;
            }
            msg->hasBits |= 2u;
            if (in->s.cur == in->s.end &&
                (in->s.bufferSizeAfterLimit != 0 || in->s.totalBytes == in->s.curLimit)) {
                in->s.lastTag = 0u;
                in->s.legitEof = 1u;
                return true;
            }
            continue;
        }

        if (!PbWire_SkipField_14221D2B0(in, tag, msg->unknownFields)) {
            return false;
        }
    }
}
