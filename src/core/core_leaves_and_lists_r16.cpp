#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct CoreVec2f { float x, y; };
struct CoreVec4f { float x, y, z, w; };
struct CoreMat4x4 { CoreVec4f r0, r1, r2, r3; };
struct CoreRectI { std::int32_t left, top, right, bottom; };
struct CorePointI { std::int32_t x, y; };

struct CoreKvEntry { char key[0x10]; char val[0x20]; std::uint32_t id; };
struct CoreKvTable { std::uint32_t count; CoreKvEntry* items; };
struct CoreKvOwner {
    std::uint8_t pad0[0x48];
    CoreKvTable* table;
};

struct CoreStreamDrainState {
    std::uint8_t pad0[0x70];
    std::uint32_t readOff;
    std::uint32_t avail;
    std::uint32_t eofFlag;
    std::uint8_t pad7C[0x0C];
    std::uint64_t startPos;
    std::uint8_t* outBuf;
    std::uint64_t* writtenOut;
    std::uint64_t* outAvailPtr;
    std::uint8_t padA8[0x08];
    std::uint64_t curPos;
    std::uint8_t padB8[0x08];
    std::uint64_t outPos;
    std::uint8_t padC8[0x392AA - 0xC8];
    std::uint8_t ringBuf[1];
};

struct CoreChunkedStream {
    std::uint64_t rem;
    std::uint8_t* ptr;
    std::uint8_t* (*refill)(void* ctx, std::uint64_t hint, std::uint64_t* outSize);
    std::uint64_t hint;
    void* ctx;
};

struct CoreCompactDelta {
    std::uint8_t pad0[0x20];
    std::uint64_t consumedA;
    std::uint64_t consumedB;
};

struct CoreCompactInnerVtbl {
    void* slots[0x58 / 8];
    bool (*isAtBoundary)(void* self);
};
struct CoreCompactInner { CoreCompactInnerVtbl* vtbl; };

struct CoreCompactStream {
    std::uint8_t pad0[0x08];
    CoreCompactInner* inner;
    std::uint8_t pad10[0x70];
    std::uint64_t totalB;
    std::uint8_t pad88[0x08];
    std::uint8_t* buf;
    std::uint8_t pad98[0x10];
    std::uint64_t buffered;
    std::uint64_t used;
};

struct CoreMruOwner {
    std::uint8_t pad0[0x1CB8];
    std::int32_t count;
    std::uint32_t pad1CBC;
    void** items;
};

struct CoreSlot32Elem {
    std::uint64_t key;
    std::uint8_t payload[0x18];
};

struct CoreSlot32Bucket {
    std::uint8_t pad0[0x908];
    CoreSlot32Elem* arr;
    std::uint64_t count;
};

struct CorePtrVecOwner {
    std::uint8_t pad0[0x358];
    void** arr;
    std::uint64_t count;
};

static inline std::uint32_t CoreSoftMulF32(std::uint32_t a, std::uint32_t b) {
    std::uint32_t sign = (a ^ b) & 0x80000000u;
    std::uint32_t ea = a & 0x7F800000u;
    std::uint32_t eb = b & 0x7F800000u;
    std::uint32_t ma = a & 0x7FFFFFu;
    std::uint32_t mb = b & 0x7FFFFFu;
    if (ma != 0u && mb != 0u) {
        std::uint32_t es = ea + eb;
        std::uint64_t p = (static_cast<std::uint64_t>((ma | 0xFF800000u) << 8) *
                           static_cast<std::uint64_t>((mb | 0xFF800000u) << 8)) >> 32;
        std::uint32_t norm = static_cast<std::uint32_t>(p) >> 31;
        std::uint32_t frac = (static_cast<std::uint32_t>(p) >> (norm + 7u)) & 0x7FFFFFu;
        std::uint32_t exp = es + ((norm + 0x181u) << 23);
        std::int32_t guard = static_cast<std::int32_t>(es - 0x40000000u);
        return ((exp | frac | sign) & static_cast<std::uint32_t>(~(guard >> 31)));
    }
    if (ea == 0u || eb == 0u) return 0u;
    std::uint32_t es = ea + eb - 0x3F800000u;
    std::int32_t guard = static_cast<std::int32_t>(es - 0x00800000u);
    return ((es | ma | mb | sign) & static_cast<std::uint32_t>(~(guard >> 31)));
}

// 0x141A419E0 (390B)
std::uint32_t* CoreSoftFloat_Sqrt_141A419E0(std::uint32_t* out, const std::uint32_t* in) {
    std::uint32_t bits = *in;
    std::int32_t signMask = ~((static_cast<std::int32_t>(bits)) >> 31);
    if (((bits << 1) & static_cast<std::uint32_t>(signMask)) == 0u) {
        *out = 0u;
        return out;
    }
    std::uint32_t mant = bits & 0x7FFFFFu;
    std::int32_t exp = static_cast<std::int32_t>(static_cast<std::uint8_t>(static_cast<std::int32_t>(bits) >> 23)) - 0x7F;
    std::uint32_t src = ((mant | 0xFF800000u) << 8) | (mant >> 15);
    std::uint32_t rem = 0u;
    std::uint32_t root = 0u;
    for (int i = 0; i < 16; ++i) {
        rem = (rem << 2) | (src >> 30);
        src <<= 2;
        root <<= 1;
        if (root < rem) {
            rem -= root + 1u;
            root += 2u;
        }
    }
    root >>= 1;
    std::int32_t odd = (exp << 31) >> 31;
    std::uint32_t scale = ((root * 0xB505u + 0xA2ECu) >> 8) | 0x3F800000u;
    std::int32_t halfExp = (exp + odd) / 2;
    std::uint32_t expBits = (static_cast<std::uint32_t>(halfExp << 23) + 0x3F800000u) | (static_cast<std::uint32_t>(odd) & 0x3504F3u);
    *out = CoreSoftMulF32(scale, expBits);
    return out;
}

// 0x141A411E0 (367B)
std::uint32_t* CoreSoftFloat_PowUInt_141A411E0(std::uint32_t* out, const std::uint32_t* basePtr, std::int32_t exp) {
    std::uint32_t cur = *basePtr;
    *out = 0x3F800000u;
    while (exp != 0) {
        if ((exp & 1) != 0) {
            *out = CoreSoftMulF32(*out, cur);
        }
        cur = CoreSoftMulF32(cur, cur);
        exp >>= 1;
    }
    return out;
}

// 0x1415A30C0 (370B)
CoreVec4f* CoreQuat_LerpNorm_1415A30C0(CoreVec4f* out, float t, const CoreVec4f* a, const CoreVec4f* b) {
    out->x = a->x + (b->x - a->x) * t;
    out->y = a->y + (b->y - a->y) * t;
    out->z = a->z + (b->z - a->z) * t;
    out->w = a->w + (b->w - a->w) * t;
    float d = out->x * out->x + out->y * out->y + out->z * out->z + out->w * out->w;
    static constexpr float kA = 1.021435022354126f;
    static constexpr float kB = 0.9590659737586975f;
    static constexpr float kC = 0.5325160026550293f;
    float s = kA - (d - kB) * kC;
    if (d <= 0.9152119755744934f) {
        s *= kA - (s * s * d - kB) * kC;
        if (d <= 0.6521196961402893f) {
            s *= kA - (s * s * d - kB) * kC;
        }
    }
    out->x *= s;
    out->y *= s;
    out->z *= s;
    out->w *= s;
    return out;
}

// 0x1422AA7D0 (366B)
void CoreImg_DownsampleStrided_1422AA7D0(std::uint8_t* dst, const std::uint8_t* src, std::int32_t dim, std::int32_t stride) {
    if (dim <= 0) return;
    std::int32_t rowStep = dim * stride * stride;
    std::int32_t rowBase = 0;
    for (std::int32_t y = 0; y < dim; ++y) {
        std::int32_t off = rowBase;
        for (std::int32_t x = 0; x < dim; ++x) {
            dst[x] = src[off];
            off += stride;
        }
        dst += dim;
        rowBase += rowStep;
    }
}

// 0x1417FB430 (359B)
bool CoreKvTable_LookupToken_1417FB430(CoreKvOwner* owner, char* outVal, std::uint32_t outCap,
                                       const char** cursor, const char* endPtr, std::uint32_t* outId) {
    char keyBuf[16];
    const char* p = *cursor + 1;
    std::int64_t avail = static_cast<std::int64_t>(endPtr - p) + 1;
    if (avail > 15) avail = 14;
    if (avail > 0) {
        std::size_t i = 0;
        while (i + 1 < static_cast<std::size_t>(avail)) {
            char c = p[i];
            keyBuf[i++] = c;
            if (c == '\0') goto keyDone;
        }
        keyBuf[i] = '\0';
    }
keyDone:
    CoreKvTable* tbl = owner->table;
    std::uint32_t found = tbl->count;
    for (std::uint32_t i = 0; i < tbl->count; ++i) {
        if (std::strcmp(tbl->items[i].key, keyBuf) == 0) { found = i; break; }
    }
    if (found == tbl->count) return false;
    std::size_t curLen = 0;
    while (curLen < outCap && outVal[curLen] != '\0') ++curLen;
    std::size_t rem = outCap - curLen;
    if (rem != 0) {
        const char* src = tbl->items[found].val;
        char* dst = outVal + curLen;
        while (*src != '\0' && rem > 1) {
            *dst++ = *src++;
            --rem;
        }
        *dst = '\0';
    }
    *outId = tbl->items[found].id;
    *cursor = endPtr + 1;
    return true;
}

// 0x142298560 (354B)
CoreMat4x4* CoreMat_OrthoRH_142298560(CoreMat4x4* out, float left, float right, float bottom, float top, float zNear, float zFar) {
    float invW = 1.0f / (right - left);
    float invH = 1.0f / (top - bottom);
    float invD = 1.0f / (zFar - zNear);
    out->r0 = { invW + invW, 0.0f, 0.0f, 0.0f };
    out->r1 = { 0.0f, invH + invH, 0.0f, 0.0f };
    out->r2 = { 0.0f, 0.0f, invD, 0.0f };
    out->r3 = { -(left + right) * invW, -(bottom + top) * invH, -(zNear * invD), 1.0f };
    return out;
}

// 0x142298C20 (348B)
CoreMat4x4* CoreMat_OrthoRevZ_142298C20(CoreMat4x4* out, float left, float right, float bottom, float top, float zNear, float zFar) {
    float invW = 1.0f / (right - left);
    float invH = 1.0f / (top - bottom);
    float invD = 1.0f / (zNear - zFar);
    out->r0 = { invW + invW, 0.0f, 0.0f, 0.0f };
    out->r1 = { 0.0f, invH + invH, 0.0f, 0.0f };
    out->r2 = { 0.0f, 0.0f, invD, 0.0f };
    out->r3 = { -(left + right) * invW, -(bottom + top) * invH, zNear * invD, 1.0f };
    return out;
}

// 0x1411D11F0 (313B)
std::uint64_t CoreGeom_RayRectEdgeI_1411D11F0(const CorePointI* dir, const CoreRectI* rect) {
    std::int32_t cx = (rect->left + rect->right) / 2;
    std::int32_t cy = (rect->top + rect->bottom) / 2;
    if (dir->x == 0 && dir->y == 0) {
        return (static_cast<std::uint64_t>(static_cast<std::uint32_t>(cy)) << 32) | static_cast<std::uint32_t>(cx);
    }
    std::int32_t hw = (rect->right - rect->left) / 2;
    std::int32_t hh = (rect->bottom - rect->top) / 2;
    std::int32_t dx = 0, dy = 0;
    if (dir->x == 0) {
        dy = hh;
    } else if (dir->y == 0) {
        dx = hw;
    } else {
        std::int32_t ax = dir->x < 0 ? -dir->x : dir->x;
        std::int32_t ay = dir->y < 0 ? -dir->y : dir->y;
        dx = hw;
        dy = (ay * hw) / ax;
        if (dy > hh) {
            dx = (ax * hh) / ay;
            dy = hh;
        }
    }
    std::int32_t px = cx + (dir->x > 0 ? -dx : dx);
    std::int32_t py = cy + (dir->y > 0 ? -dy : dy);
    return (static_cast<std::uint64_t>(static_cast<std::uint32_t>(py)) << 32) | static_cast<std::uint32_t>(px);
}

// 0x141D87920 (176B)
std::int32_t CoreStream_DrainToOut_141D87920(CoreStreamDrainState* st) {
    if (st->writtenOut != nullptr) {
        *st->writtenOut = st->curPos - st->startPos;
    }
    if (st->outAvailPtr != nullptr) {
        std::uint64_t space = *st->outAvailPtr - st->outPos;
        std::uint64_t copyLen = (space < st->avail) ? space : st->avail;
        std::memmove(st->outBuf + st->outPos, st->ringBuf + st->readOff, copyLen);
        st->readOff += static_cast<std::uint32_t>(copyLen);
        st->avail -= static_cast<std::uint32_t>(copyLen);
        st->outPos += copyLen;
        *st->outAvailPtr = st->outPos;
    }
    return (st->eofFlag != 0 && st->avail == 0) ? 1 : 0;
}

// 0x14059B890 (156B)
std::uint64_t CoreStream_ReadChunked_14059B890(CoreChunkedStream* s, std::uint8_t* dst, std::uint64_t len) {
    while (len != 0) {
        if (s->rem == 0) {
            std::uint64_t got = 0;
            std::uint8_t* buf = s->refill(s->ctx, s->hint, &got);
            if (buf == nullptr || got == 0) return len;
            s->rem = got;
            s->ptr = buf;
        }
        std::uint64_t take = (len < s->rem) ? len : s->rem;
        std::memmove(dst, s->ptr, take);
        s->rem -= take;
        s->ptr += take;
        dst += take;
        len -= take;
    }
    return 0;
}

// 0x141FC6BA0 (150B)
bool CoreStream_ConsumeCompact_141FC6BA0(CoreCompactStream* st, const CoreCompactDelta* delta) {
    st->used += delta->consumedA;
    st->totalB += delta->consumedB;
    if (!st->inner->vtbl->isAtBoundary(st->inner)) {
        std::memmove(st->buf, st->buf + st->used, st->buffered - st->used);
        st->buffered -= st->used;
        st->used = 0;
    }
    return delta->consumedA > 0 || delta->consumedB > 0;
}

// 0x141FD51E0 (123B)
extern CoreMruOwner* g_coreMruOwner_14329CBA8; // 0x14329CBA8
void CoreMru_Promote_141FD51E0(void* item) {
    CoreMruOwner* owner = g_coreMruOwner_14329CBA8;
    void** arr = owner->items;
    if (arr[0] == item) return;
    for (std::int32_t i = 0; i < owner->count; ++i) {
        if (arr[i] == item) {
            std::memmove(arr + 1, arr, static_cast<std::size_t>(i) * sizeof(void*));
            owner->items[0] = item;
            return;
        }
    }
}

// 0x14218E8B0 (109B)
std::int32_t CoreBuf_FramedCopyN_14218E8B0(std::uint8_t* flag, const void* src, std::uint64_t* ioLen,
                                           std::uint8_t* dst, std::uint64_t* ioCap) {
    std::uint64_t req = *ioLen;
    std::uint64_t cap = *ioCap;
    *ioCap = 0;
    *ioLen = 0;
    if (*flag == 0 && cap != 0) {
        dst[0] = 'N';
        *ioCap = 1;
        *flag = 1;
    }
    std::uint64_t rem = cap - *ioCap;
    std::uint64_t take = (rem < req) ? rem : req;
    std::memmove(dst + *ioCap, src, take);
    *ioLen = take;
    *ioCap += take;
    return 0;
}

// 0x141B3AD60 (109B)
std::uint16_t* CoreVecU16_EraseRange_141B3AD60(std::uint16_t** vec, std::uint16_t* first, std::uint16_t* last) {
    if (first == last) return last;
    std::size_t tailCount = static_cast<std::size_t>(vec[1] - last);
    std::memmove(first, last, tailCount * sizeof(std::uint16_t));
    vec[1] = first + tailCount;
    return first;
}

// 0x1411365E0 (105B)
struct CoreSlot32Stride { CoreSlot32Bucket bucket; };
bool CoreSlot32_Erase_1411365E0(std::uint8_t* base, std::uint64_t key, std::int32_t bucketIdx) {
    struct SlotHeader { std::uint8_t pad0[0x18]; };
    auto* hdr = reinterpret_cast<CoreSlot32Bucket*>(reinterpret_cast<SlotHeader*>(base) + bucketIdx);
    CoreSlot32Elem* arr = hdr->arr;
    CoreSlot32Elem* end = arr + hdr->count;
    for (CoreSlot32Elem* p = arr; p != end; ++p) {
        if (p->key == key) {
            std::memmove(p, p + 1, static_cast<std::size_t>(end - (p + 1)) * sizeof(CoreSlot32Elem));
            --hdr->count;
            return true;
        }
    }
    return false;
}

// 0x1404DF4D0 (101B)
std::uint64_t CoreStr_CopyBounded_1404DF4D0(char* dst, std::uint64_t dstCap, const char* src, std::uint64_t srcMax) {
    std::uint64_t len = 0;
    while (len < srcMax && src[len] != '\0') ++len;
    if (dstCap != 0) {
        std::uint64_t copyLen = (len < (dstCap - 1)) ? len : (dstCap - 1);
        std::memmove(dst, src, copyLen);
        dst[copyLen] = '\0';
    }
    return len;
}

// 0x14171F7D0 (94B)
void CorePtrVec_EraseFirst_14171F7D0(CorePtrVecOwner* owner, void* target) {
    void** arr = owner->arr;
    void** end = arr + owner->count;
    void** p = arr;
    while (p != end && *p != target) ++p;
    std::memmove(p, p + 1, static_cast<std::size_t>(end - (p + 1)) * sizeof(void*));
    --owner->count;
}
