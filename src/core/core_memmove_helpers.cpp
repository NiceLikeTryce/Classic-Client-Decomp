// Tier 1 core memory-move, string path/format, and ring-buffer helper routines.
#include "wow/core.h"
#include <cstdint>

namespace wow {

extern "C" void sub_1404FF230(void* dst, const void* src, u64 count); // 0x1404FF230

namespace {

struct RingBufferU32 {
    uint32_t* data;
    size_t capacity;
    size_t count;
    uint32_t* writePtr;
    uint32_t* readPtr;
};

struct TrackedEntry24 {
    uint64_t keyLo;
    uint64_t keyHi;
    uint8_t tag;
    uint8_t prevState;
    uint8_t curState;
    uint8_t pad13;
    uint32_t extra;
};

struct TrackedVec24 {
    TrackedEntry24* data;
    size_t size;
};

struct NamedNode {
    uint32_t id;
    uint8_t pad04[0x210];
    char name[0x8C];
    NamedNode* next;
};

struct KeyValueFmt {
    const char* key;
    size_t argCount;
    const char** args;
};

struct Entry48 {
    uint32_t id;
    uint8_t payload[0x2C];
};

struct EntryTable48 {
    int32_t count;
    uint32_t pad04;
    Entry48* items;
    uint8_t pad10[0x08];
    uint32_t cachedA;
    uint32_t cachedB;
    uint32_t cachedC;
};

struct SlidingRing {
    uint8_t storage[0x40000];
    uint8_t* writePos;
    uint8_t* readPos;
    uint8_t* reservedPtr;
    uint8_t* basePtr;
    int32_t available;
    int32_t lastAvail;
    uint32_t peakAvail;
};

struct SubBufDesc {
    uint8_t pad00[0x30];
    uint32_t used;
    uint32_t readOff;
    uint8_t* buffer;
};

struct SubBufOwner {
    uint8_t pad00[0x28];
    SubBufDesc* desc;
};

struct DeltaState {
    uint32_t slots[5];
    uint16_t count;
    uint16_t flags;
    uint64_t primary[5];
    uint64_t secondary[5];
};

struct SortedPtrList {
    uint32_t count;
    uint32_t pad04;
    uint64_t entries[1];
};

struct SortedPtrVec {
    SortedPtrList* owner;
    size_t size;
};

struct IdPair16 {
    uint8_t pad00[0x08];
    uint32_t id;
    uint32_t pad0C;
};

struct Group60 {
    uint8_t pad00[0x28];
    uint32_t groupId;
    uint8_t pad2C[0x1C];
    IdPair16* items;
    size_t itemCount;
    uint8_t pad58[0x08];
};

struct GroupVec60 {
    Group60* data;
    size_t size;
};

struct CopyPage4K {
    uint8_t pad00[0x20];
    uint32_t* bufPtr;
    uint32_t inlineBuf[0x401];
};

static size_t StrLen(const char* s) noexcept {
    size_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

static int32_t ClampI32(int32_t v, int32_t lo, int32_t hi) noexcept {
    if (v < lo) {
        return lo;
    }
    if (v > hi) {
        return hi;
    }
    return v;
}

static void CopyBytesNoAlias(uint8_t* dst, const uint8_t* src, size_t n) noexcept {
    sub_1404FF230(dst, src, n);
}

} // namespace

// 0x1422E7020 (687B)
void ImageI16_CopyWithBorderClamp(
    int32_t dstW,
    int32_t dstH,
    int32_t srcW,
    int32_t srcH,
    int32_t originX,
    int32_t originY,
    int16_t* dst,
    int64_t dstPitchBytes,
    const int16_t* src,
    int64_t srcPitchBytes) noexcept {
    const int32_t clampedSrcY = ClampI32(originY, 0, srcH - 1);
    const int32_t clampedSrcX = ClampI32(originX, 0, srcW - 1);
    const int64_t srcStride = srcPitchBytes >> 1;
    const int64_t dstStride = dstPitchBytes >> 1;

    const int16_t* srcRow = src + static_cast<int64_t>(clampedSrcY) * srcStride + clampedSrcX;
    const int32_t leftPad = ClampI32(-originX, 0, dstW - 1);
    const int32_t rightPad = ClampI32(dstW - srcW + originX, 0, dstW - 1);
    const int32_t topPad = ClampI32(-originY, 0, dstH - 1);
    const int32_t bottomPad = ClampI32(dstH - srcH + originY, 0, dstH - 1);

    const int32_t midRows = dstH - bottomPad - topPad;
    const int32_t midCols = dstW - rightPad - leftPad;
    int16_t* firstMidRow = dst + static_cast<int64_t>(topPad) * dstStride;
    int16_t* dstRow = firstMidRow;

    for (int32_t r = 0; r < midRows; ++r) {
        CopyBytesNoAlias(
            reinterpret_cast<uint8_t*>(dstRow + leftPad),
            reinterpret_cast<const uint8_t*>(srcRow),
            static_cast<uint64_t>(midCols) * 2u);
        if (leftPad > 0) {
            const int16_t edgeL = dstRow[leftPad];
            for (int32_t c = 0; c < leftPad; ++c) {
                dstRow[c] = edgeL;
            }
        }
        if (rightPad > 0) {
            const int16_t edgeR = dstRow[leftPad + midCols - 1];
            for (int32_t c = 0; c < rightPad; ++c) {
                dstRow[leftPad + midCols + c] = edgeR;
            }
        }
        srcRow += srcStride;
        dstRow += dstStride;
    }

    int16_t* topDst = dst;
    for (int32_t r = 0; r < topPad; ++r) {
        CopyBytesNoAlias(
            reinterpret_cast<uint8_t*>(topDst),
            reinterpret_cast<const uint8_t*>(firstMidRow),
            static_cast<uint64_t>(dstW) * 2u);
        topDst += dstStride;
    }

    int16_t* botDst = topDst + static_cast<int64_t>(midRows) * dstStride;
    for (int32_t r = 0; r < bottomPad; ++r) {
        CopyBytesNoAlias(
            reinterpret_cast<uint8_t*>(botDst),
            reinterpret_cast<const uint8_t*>(botDst - dstStride),
            static_cast<uint64_t>(dstW) * 2u);
        botDst += dstStride;
    }
}

// 0x1403E7610 (305B)
bool DeltaState_CompareAndCopy(DeltaState* dst, const DeltaState* src) noexcept {
    if (dst->flags != src->flags) {
        *dst = *src;
        return false;
    }

    const uint8_t start = static_cast<uint8_t>((~(src->flags >> 4)) & 1u);
    uint8_t limit = static_cast<uint8_t>(start + static_cast<uint8_t>(src->count));
    if (limit > 5) {
        limit = 5;
    }

    uint64_t diffMask = 0;
    for (uint8_t i = start; i < limit; ++i) {
        const uint32_t oldVal = dst->slots[i];
        const uint32_t newVal = src->slots[i];
        dst->slots[i] = newVal;
        diffMask |= static_cast<uint64_t>(oldVal ^ newVal);
    }

    if (diffMask != 0) {
        const uint64_t copyBytes = static_cast<uint64_t>(src->count) * sizeof(uint64_t);
        sub_1404FF230(dst->primary + start, src->primary + start, copyBytes);
        sub_1404FF230(dst->secondary + start, src->secondary + start, copyBytes);
        return false;
    }
    return true;
}

// 0x140886B40 (267B)
uint32_t* RingBufferU32_Erase(RingBufferU32* rb, uint32_t* pos) noexcept {
    if (pos == rb->readPtr) {
        uint32_t* next = pos + 1;
        if (next == rb->data + rb->capacity) {
            next = rb->data;
        }
        rb->readPtr = next;
        return pos;
    }

    uint32_t* tail = (rb->writePtr == rb->data) ? (rb->data + rb->capacity) : rb->writePtr;
    if (pos == tail - 1) {
        rb->writePtr = pos;
        uint32_t* prev = (pos == rb->data) ? (rb->data + rb->capacity) : pos;
        return prev - 1;
    }

    if (pos < rb->writePtr) {
        sub_1404FF230(pos, pos + 1, static_cast<uint64_t>(rb->writePtr - (pos + 1)) * 4u);
        uint32_t* prev = (rb->writePtr == rb->data) ? (rb->data + rb->capacity) : rb->writePtr;
        rb->writePtr = prev - 1;
        return pos;
    }

    for (uint32_t* p = pos; p != rb->readPtr; --p) {
        p[0] = p[-1];
    }
    uint32_t* nextRead = rb->readPtr + 1;
    if (nextRead == rb->data + rb->capacity) {
        nextRead = rb->data;
    }
    rb->readPtr = nextRead;
    return pos;
}

// 0x1401FFC80 (217B)
void Path_ReplaceExtensionWithDot(char* dst, size_t dstSize, const char* src, const char* newExt) noexcept {
    const char* lastDot = nullptr;
    const char* p = src;
    while (*p != '\0') {
        if (*p == '.') {
            lastDot = p;
        } else if (*p == '/' || *p == '\\') {
            lastDot = nullptr;
        }
        ++p;
    }

    const char* baseEnd = lastDot ? lastDot : p;
    const size_t stemLen = static_cast<uint32_t>(baseEnd - src);
    if (stemLen >= dstSize) {
        return;
    }
    if (src != dst) {
        sub_1404FF230(dst, src, stemLen);
    }
    if (*newExt == '\0') {
        dst[stemLen] = '\0';
        return;
    }

    size_t rem = dstSize - stemLen;
    dst[stemLen] = '.';
    char* out = dst + stemLen + 1;
    if (--rem == 0) {
        return;
    }
    for (size_t i = 0; i + 1 < rem; ++i) {
        const char ch = newExt[i];
        out[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    out[rem - 1] = '\0';
}

// 0x140B4F960 (216B)
bool CopyPage4K_CopyFrom(CopyPage4K* dst, const CopyPage4K* src) noexcept {
    if (dst == src) {
        return false;
    }
    dst->bufPtr = dst->inlineBuf;
    const uint32_t* srcBuf = src->bufPtr;
    if (reinterpret_cast<uintptr_t>(dst->bufPtr) <= reinterpret_cast<uintptr_t>(srcBuf + 0x3FF) &&
        reinterpret_cast<uintptr_t>(dst->bufPtr + 0x3FF) >= reinterpret_cast<uintptr_t>(srcBuf)) {
        for (size_t i = 0; i < 0x400; ++i) {
            dst->bufPtr[i] = src->bufPtr[i];
        }
    } else {
        sub_1404FF230(dst->bufPtr, srcBuf, 0x1000);
    }
    dst->bufPtr[0x400] = src->bufPtr[0x400];
    return true;
}

// 0x1404CEDC0 (201B)
void TrackedVec24_UpdateOrErase(TrackedVec24* vec, const TrackedEntry24* query) noexcept {
    for (size_t i = 0; i < vec->size; ++i) {
        TrackedEntry24& e = vec->data[i];
        if (e.tag == query->tag &&
            e.keyLo == query->keyLo &&
            e.keyHi == query->keyHi &&
            e.extra == query->extra &&
            e.curState == query->prevState) {
            if (e.prevState != 0x80) {
                e.curState = query->curState;
                if (e.prevState == e.curState) {
                    const size_t tail = vec->size - i - 1;
                    sub_1404FF230(&e, &e + 1, tail * sizeof(TrackedEntry24));
                    --vec->size;
                }
            }
            return;
        }
    }
}

// 0x141D63A60 (190B)
int32_t NamedList_CopyNameTruncated(NamedNode** head, uint32_t id, char* out, int32_t outCap) noexcept {
    if (!out) {
        return -5001;
    }
    NamedNode* cur = *head;
    while (cur != nullptr) {
        if (cur->id == id) {
            const size_t len = StrLen(cur->name);
            if (len < static_cast<size_t>(outCap)) {
                for (size_t i = 0; i <= len; ++i) {
                    out[i] = cur->name[i];
                }
                return 0;
            }
            const int32_t prefix = outCap - 4;
            sub_1404FF230(out, cur->name, static_cast<uint64_t>(prefix));
            out[prefix] = '.';
            out[prefix + 1] = '.';
            out[prefix + 2] = '.';
            out[prefix + 3] = '\0';
            return 0;
        }
        cur = cur->next;
    }
    return -5003;
}

// 0x14212F2C0 (185B)
size_t KeyValueFmt_Format(const KeyValueFmt* kv, char* out) noexcept {
    const size_t keyLen = StrLen(kv->key);
    sub_1404FF230(out, kv->key, keyLen);
    char* cur = out + keyLen;
    cur[0] = ' ';
    cur[1] = '=';
    cur += 2;
    for (size_t i = 0; i < kv->argCount; ++i) {
        *cur++ = ' ';
        const char* arg = kv->args[i];
        const size_t argLen = StrLen(arg);
        sub_1404FF230(cur, arg, argLen);
        cur += argLen;
    }
    *cur = '\0';
    return static_cast<size_t>(cur - out);
}

// 0x14201F260 (185B)
void EntryTable48_RemoveById(EntryTable48* tbl, uint32_t id) noexcept {
    if (id != 0) {
        for (int32_t i = 0; i < tbl->count; ++i) {
            if (tbl->items[i].id == id) {
                const size_t tail = static_cast<size_t>(tbl->count - i - 1);
                sub_1404FF230(&tbl->items[i], &tbl->items[i + 1], tail * sizeof(Entry48));
                --tbl->count;
                break;
            }
        }
    }
    if (tbl->cachedC == id) {
        tbl->cachedC = 0;
    }
    if (tbl->cachedA == id) {
        tbl->cachedA = 0;
    }
    if (tbl->cachedB == id) {
        tbl->cachedB = 0;
    }
}

// 0x14219F610 (182B)
int32_t SlidingRing_SlideAndAppend(SlidingRing* ring, uint8_t* dst, int32_t maxLen) noexcept {
    int32_t avail = static_cast<int32_t>(ring->writePos - ring->readPos) - ring->available;
    int32_t want = (maxLen <= 0x10000) ? maxLen : 0x10000;
    if (want < 4) {
        want = 0;
    }
    if (want < avail) {
        avail = want;
    }

    const uint64_t copyLen = static_cast<uint64_t>(avail);
    sub_1404FF230(dst, ring->writePos - copyLen, copyLen);

    const int32_t used = static_cast<int32_t>(ring->writePos - ring->readPos);
    uint8_t* newWrite = dst + copyLen;
    ring->writePos = newWrite;
    ring->readPos = newWrite - used;
    const int32_t nextAvail = used - avail;
    ring->available = nextAvail;
    ring->lastAvail = nextAvail;
    if (ring->peakAvail < static_cast<uint32_t>(nextAvail)) {
        ring->peakAvail = static_cast<uint32_t>(nextAvail);
    }
    return avail;
}

// 0x14219F6E0 (178B)
uint8_t* SlidingRing_SlideToBase(SlidingRing* ring) noexcept {
    int32_t avail = static_cast<int32_t>(ring->writePos - ring->readPos) - ring->available;
    const int32_t count = (avail < 0x10000) ? avail : 0x10000;
    uint8_t* base = ring->basePtr;
    sub_1404FF230(base, ring->writePos - count, static_cast<uint64_t>(count));

    const int32_t used = static_cast<int32_t>(ring->writePos - ring->readPos);
    uint8_t* newWrite = base + count;
    ring->writePos = newWrite;
    ring->readPos = newWrite - used;
    const int32_t nextAvail = used - count;
    ring->available = nextAvail;
    ring->lastAvail = nextAvail;
    if (ring->peakAvail < static_cast<uint32_t>(nextAvail)) {
        ring->peakAvail = static_cast<uint32_t>(nextAvail);
    }
    return ring->basePtr + count;
}

// 0x1401FFF90 (174B)
void Path_ReplaceExtensionRaw(char* dst, size_t dstSize, const char* src, const char* newExt) noexcept {
    const char* lastDot = nullptr;
    const char* p = src;
    while (*p != '\0') {
        if (*p == '.') {
            lastDot = p;
        } else if (*p == '/' || *p == '\\') {
            lastDot = nullptr;
        }
        ++p;
    }

    const char* baseEnd = lastDot ? lastDot : p;
    const size_t stemLen = static_cast<size_t>(baseEnd - src);
    if (stemLen >= dstSize) {
        return;
    }
    if (src != dst) {
        sub_1404FF230(dst, src, stemLen);
    }
    char* out = dst + stemLen;
    size_t rem = dstSize - stemLen;
    if (rem == 0) {
        return;
    }
    for (size_t i = 0; i + 1 < rem; ++i) {
        const char ch = newExt[i];
        out[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    out[rem - 1] = '\0';
}

// 0x1402A42F0 (163B)
void SortedPtrVec_Remove(void*, SortedPtrVec* vec, uint64_t key) noexcept {
    SortedPtrList* owner = vec->owner;
    uint64_t* first = owner->entries;
    uint64_t* last = first + owner->count;
    uint64_t* lo = first;
    uint64_t* hi = last;
    while (lo != hi) {
        const ptrdiff_t half = (hi - lo) / 2;
        uint64_t* mid = lo + half;
        if (*mid < key) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo != last && *lo == key) {
        owner->count = owner->count - 1;
        const size_t tailBytes = static_cast<size_t>(reinterpret_cast<uint8_t*>(owner->entries + vec->size) - reinterpret_cast<uint8_t*>(lo + 1));
        sub_1404FF230(lo, lo + 1, tailBytes & ~size_t(7));
        --vec->size;
    }
}

// 0x1418DDEE0 (146B)
void GroupVec60_RemoveItem(GroupVec60* vec, uint32_t itemId, uint32_t groupId) noexcept {
    for (size_t i = 0; i < vec->size; ++i) {
        Group60& g = vec->data[i];
        if (g.groupId == groupId) {
            for (size_t j = 0; j < g.itemCount; ++j) {
                if (g.items[j].id == itemId) {
                    const size_t tailBytes = (g.itemCount - j - 1) * sizeof(IdPair16);
                    sub_1404FF230(&g.items[j], &g.items[j + 1], tailBytes);
                    --g.itemCount;
                    return;
                }
            }
            return;
        }
    }
}

// 0x1404DF360 (146B)
size_t SafeStrAppendN(char* dst, size_t dstCap, const char* src, size_t maxSrcLen) noexcept {
    const size_t dstLen = StrLen(dst);
    char* out = dst + dstLen;
    size_t rem = (dstCap > dstLen) ? (dstCap - dstLen) : 0;
    size_t srcLen = 0;
    while (srcLen < maxSrcLen && src[srcLen] != '\0') {
        ++srcLen;
    }
    if (rem != 0) {
        const size_t avail = rem - 1;
        const size_t n = (srcLen < avail) ? srcLen : avail;
        sub_1404FF230(out, src, n);
        out[n] = '\0';
    }
    return srcLen + dstLen;
}

// 0x14219C7D0 (138B)
int32_t SubBuf_LinearizeRead(SubBufOwner* owner, uint8_t* dst, uint32_t* outSize) noexcept {
    if (!owner || !owner->desc) {
        return -2;
    }
    SubBufDesc* d = owner->desc;
    if (d->used != 0 && dst != nullptr) {
        const uint32_t firstPart = d->used - d->readOff;
        sub_1404FF230(dst, d->buffer + d->readOff, firstPart);
        sub_1404FF230(dst + firstPart, d->buffer, d->readOff);
    }
    if (outSize != nullptr) {
        *outSize = d->used;
    }
    return 0;
}

// 0x1404DF0A0 (131B)
size_t SafeStrAppend(char* dst, size_t dstCap, const char* src) noexcept {
    const size_t dstLen = StrLen(dst);
    char* out = dst + dstLen;
    size_t rem = (dstCap > dstLen) ? (dstCap - dstLen) : 0;
    const size_t srcLen = StrLen(src);
    if (rem != 0) {
        const size_t avail = rem - 1;
        const size_t n = (srcLen < avail) ? srcLen : avail;
        sub_1404FF230(out, src, n);
        out[n] = '\0';
    }
    return srcLen + dstLen;
}

} // namespace wow
