#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1404FF230(void* dst, const void* src, std::uint64_t count); // 0x1404FF230
void sub_1404FFA10(void* dst, std::int32_t val, std::uint64_t count); // 0x1404FFA10
int sub_140500070(const void* a, const void* b, std::uint64_t len); // 0x140500070
void sub_1401FEB10(void* str, std::uint64_t len); // 0x1401FEB10

extern std::uint32_t g_activeSlotCount_1431AD51C; // 0x1431AD51C
extern std::uint64_t g_activeSlots_1431AD520[80]; // 0x1431AD520
extern std::uint64_t g_lastRemovedSlot_1431AD790[2]; // 0x1431AD790
extern std::uint8_t* g_stackMgr_14329D1A8; // 0x14329D1A8
}

namespace {

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

struct BlzString {
    char* data;
    std::uint64_t size;
    std::uint64_t cap;
    char inlineBuf[16];
};

struct CodecState {
    std::uint64_t q00[4];
    std::uint64_t q20[12];
    std::uint64_t q80[4];
    std::uint64_t qA0[8];
    std::uint8_t padE0[0x20];
    std::uint64_t q100[4];
    std::uint64_t q120[8];
    std::uint64_t q160[8];
    std::uint64_t q1A0[4];
    std::uint64_t q1C0[4];
    std::uint64_t q1E0[4];
    std::uint64_t q200[4];
    std::uint64_t q220[2];
    std::uint64_t q230[4];
    std::uint64_t q250[4];
};

struct InlinePageBuf {
    std::uint8_t pad00[0x20];
    std::uint32_t* ptr;
    std::uint32_t inlineWords[1025];
};

struct TripleInt {
    std::uint32_t a;
    std::uint32_t b;
    std::uint32_t c;
};

struct NineTripleBlock {
    std::uint8_t head[0x24];
    TripleInt triples[9];
};

struct CodecRow {
    std::uint8_t lead[0x10];
    std::uint8_t tail[0x10];
    std::uint8_t rest[0x10];
};

struct StackNode {
    std::uint8_t pad00[0x408];
    StackNode* owner;
};

struct StackMgr {
    std::uint8_t pad00[0x1CB8];
    std::int32_t count;
    std::int32_t pad1CBC;
    StackNode** items;
};

struct StrHolderPtr {
    std::uint8_t pad00[0x30];
    BlzString text;
};

struct StrHolderOwner {
    std::uint8_t pad00[0x140];
    StrHolderPtr* holder;
};

struct StrView {
    const char* data;
    std::uint64_t len;
};

struct OffsetStrRule {
    std::uint8_t pad00[0x30];
    std::uint8_t flags;
    std::uint8_t pad31[0x0F];
    StrView expected;
    std::uint8_t pad50[0x18];
    std::int32_t offset;
};

struct PairKey {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct DualPlaneBuf {
    std::uint8_t* planeA;
    std::uint8_t* planeB;
    std::uint32_t size;
};

struct ZeroInit490 {
    std::uint8_t pad00[0x14];
    std::uint32_t state14;
    std::uint8_t pad18[0x24];
    std::uint32_t bufMetaA;
    std::uint32_t pad40;
    std::uint32_t bufferFlagA;
    std::uint32_t pad48;
    std::uint32_t bufMetaB;
    std::uint64_t bufferSlotA;
    std::uint32_t pad58;
    std::uint32_t bufMetaC;
    std::uint64_t bufferSlotB;
    std::uint32_t pad68;
    std::uint32_t bufMetaD;
    std::uint64_t bufferSlotC;
    std::uint64_t pairs78[128];
    std::uint8_t pad478[0x0C];
    std::uint64_t tail484;
};

struct ClearWithNegOnes {
    std::uint8_t pad00[0x58];
    std::uint8_t zeroArea[0x100];
    std::uint8_t pad158[0x88];
    std::uint32_t negArea[32];
};

struct TaggedDataTarget {
    std::uint8_t pad00[0x340];
    std::uint8_t block[0x200];
    std::uint64_t pad540;
    std::uint64_t zero548;
};

struct TaggedDataWrap {
    const std::uint32_t* kind;
    TaggedDataTarget* target;
};

struct Block512 {
    std::uint8_t bytes[0x200];
};

struct SizedHeader {
    std::uint32_t tag;
    std::uint32_t byteSize;
};

struct Zero60Block {
    std::uint8_t pad00[0x10];
    std::uint8_t area[0x60];
    std::uint32_t count;
};

static std::uint64_t CStrLen(const char* text) {
    std::uint64_t n = 0;
    while (text[n] != '\0') {
        ++n;
    }
    return n;
}

static void BlzStrAssignCStr(BlzString* dst, const char* text) {
    std::uint64_t len = CStrLen(text);
    std::uint64_t relOff = static_cast<std::uint64_t>(text - dst->data);
    sub_1401FEB10(dst, len);
    if (len != 0) {
        const char* src = (relOff < dst->size) ? (dst->data + relOff) : text;
        sub_1404FF230(dst->data, src, len);
    }
    dst->data[len] = '\0';
    dst->size = len;
}

} // namespace

// 0x1422BC270 (668B)
void CodecState_Reset(CodecState* state, std::int32_t resetHead, std::int32_t mode) {
    sub_1404FFA10(state->padE0, 0, 0x20);
    for (int i = 0; i < 4; ++i) {
        state->q230[i] = 0;
    }
    if (resetHead != 0) {
        for (int i = 0; i < 4; ++i) {
            state->q00[i] = 0;
        }
    }
    if (mode == 2) {
        return;
    }
    state->q220[0] = 0;
    state->q220[1] = 0;
    for (int i = 0; i < 8; ++i) {
        state->qA0[i] = 0;
    }
    for (int i = 0; i < 4; ++i) {
        state->q1E0[i] = 0x0202020202020202ULL;
        state->q200[i] = 0x0101010101010101ULL;
        state->q1A0[i] = 0xFFFFFFFFFFFFFFFFULL;
        state->q1C0[i] = 0x0404040404040404ULL;
    }
    if (resetHead == 0) {
        for (int i = 0; i < 8; ++i) {
            state->q120[i] = 0xFFFFFFFFFFFFFFFFULL;
        }
        for (int i = 0; i < 4; ++i) {
            state->q100[i] = 0;
            state->q00[i] = 0;
        }
    }
    for (int i = 0; i < 12; ++i) {
        state->q20[i] = 0x4040404040404040ULL;
    }
    for (int i = 0; i < 8; ++i) {
        state->q160[i] = 0x0303030303030303ULL;
    }
    for (int i = 0; i < 4; ++i) {
        state->q80[i] = 0;
        state->q250[i] = 0;
    }
}

// 0x14215D000 (224B)
const void** Mem_MergeNineByteKeys(const void** aBegin, const void** aEnd, const void** bBegin, const void** bEnd, const void** out) {
    while (aBegin != aEnd && bBegin != bEnd) {
        if (sub_140500070(*bBegin, *aBegin, 9) < 0) {
            *out++ = *bBegin++;
        } else {
            *out++ = *aBegin++;
        }
    }
    std::uint64_t aBytes = static_cast<std::uint64_t>(aEnd - aBegin) * sizeof(const void*);
    sub_1404FF230(out, aBegin, aBytes);
    out += (aEnd - aBegin);
    std::uint64_t bBytes = static_cast<std::uint64_t>(bEnd - bBegin) * sizeof(const void*);
    sub_1404FF230(out, bBegin, bBytes);
    return out + (bEnd - bBegin);
}

// 0x14031CB80 (213B)
std::uint64_t Str_CopyUtf8Safe(char* dst, const char* src, std::uint64_t dstCap) {
    std::uint64_t len = CStrLen(src);
    std::uint64_t copyLen = (dstCap - 1) < len ? (dstCap - 1) : len;
    if (copyLen == 0) {
        dst[0] = '\0';
        return 0;
    }
    std::uint8_t last = static_cast<std::uint8_t>(src[copyLen - 1]);
    if (static_cast<std::uint8_t>(last + 0x40) <= 0x34) {
        --copyLen;
    } else if (static_cast<std::uint8_t>(last - 0x80) <= 0x3F) {
        std::uint64_t pos = copyLen - 1;
        while (pos != 0) {
            std::uint8_t ch = static_cast<std::uint8_t>(src[pos]);
            std::uint64_t expected = 0;
            if (static_cast<std::uint8_t>(ch + 0x40) <= 0x1F) {
                expected = 2;
            } else if (static_cast<std::uint8_t>(ch + 0x20) <= 0x0F) {
                expected = 3;
            } else if (static_cast<std::uint8_t>(ch + 0x10) <= 0x04) {
                expected = 4;
            }
            if (expected != 0) {
                if (copyLen - pos != expected) {
                    copyLen = pos;
                }
                break;
            }
            --pos;
        }
    }
    sub_1404FF230(dst, src, copyLen);
    dst[copyLen] = '\0';
    return copyLen;
}

// 0x140B215B0 (202B)
bool InlinePageBuf_Copy(InlinePageBuf* dst, const InlinePageBuf* src) {
    dst->ptr = dst->inlineWords;
    const std::uint8_t* dstStart = reinterpret_cast<const std::uint8_t*>(dst->ptr);
    const std::uint8_t* dstEnd = dstStart + 0xFFC;
    const std::uint8_t* srcStart = reinterpret_cast<const std::uint8_t*>(src->ptr);
    const std::uint8_t* srcEnd = srcStart + 0xFFC;
    bool overlaps = (dstStart <= srcEnd && dstEnd >= srcStart) ||
        (dstStart <= reinterpret_cast<const std::uint8_t*>(&dst->ptr) && dstEnd >= reinterpret_cast<const std::uint8_t*>(&dst->ptr)) ||
        (dstStart <= reinterpret_cast<const std::uint8_t*>(&src->ptr) && dstEnd >= reinterpret_cast<const std::uint8_t*>(&src->ptr));
    if (overlaps) {
        for (int i = 0; i < 0x400; ++i) {
            dst->ptr[i] = src->ptr[i];
        }
    } else {
        sub_1404FF230(dst->ptr, src->ptr, 0x1000);
    }
    dst->ptr[0x400] = src->ptr[0x400];
    return true;
}

// 0x140981700 (197B)
BlzString* BlzStr_MoveConstruct(BlzString* dst, BlzString* src) {
    dst->data = dst->inlineBuf;
    dst->size = 0;
    dst->cap = kInlineBit | 0x0FULL;
    dst->inlineBuf[0] = '\0';
    if ((src->cap & kInlineBit) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = src->inlineBuf;
        src->size = 0;
        src->cap = kInlineBit | 0x0FULL;
        src->inlineBuf[0] = '\0';
        return dst;
    }
    sub_1401FEB10(dst, src->size);
    if (src->size != 0) {
        sub_1404FF230(dst->data, src->data, src->size);
    }
    dst->data[src->size] = '\0';
    dst->size = src->size;
    return dst;
}

// 0x1405C3D20 (190B)
NineTripleBlock* NineTripleBlock_Zero(NineTripleBlock* block) {
    for (int i = 0; i < 9; ++i) {
        sub_1404FFA10(&block->triples[i], 0, sizeof(TripleInt));
    }
    std::memset(block, 0, sizeof(*block));
    return block;
}

// 0x1423173C0 (179B)
void CodecRows_InitFilterLevels(CodecRow* rows, std::int32_t level) {
    std::int32_t shift = (level > 4 ? 1 : 0) + (level > 0 ? 1 : 0);
    std::int32_t limit = level > 0 ? (9 - level) : 0;
    std::int32_t idx = 0;
    for (std::int32_t row = 0; row <= 0x3F; ++row) {
        std::int32_t val = idx >> shift;
        if (level > 0 && val > limit) {
            val = limit;
        }
        if (val < 1) {
            val = 1;
        }
        sub_1404FFA10(rows[row].tail, val, 0x10);
        sub_1404FFA10(rows[row].lead, val + 4 + row * 2, 0x10);
        ++idx;
    }
}

// 0x1405A9570 (173B)
BlzString* BlzStr_InitCap20FromCStr(BlzString* dst, const char* text) {
    dst->data = dst->inlineBuf;
    dst->size = 0;
    dst->cap = kInlineBit | 0x20ULL;
    dst->inlineBuf[0] = '\0';
    std::uint64_t len = CStrLen(text);
    sub_1401FEB10(dst, len);
    if (len != 0) {
        sub_1404FF230(dst->data, text, len);
    }
    dst->data[len] = '\0';
    dst->size = len;
    return dst;
}

// 0x1418E6990 (167B)
BlzString* BlzStr_InitCapFFFromCStr(BlzString* dst, const char* text) {
    dst->data = dst->inlineBuf;
    dst->size = 0;
    dst->cap = kInlineBit | 0xFFULL;
    dst->inlineBuf[0] = '\0';
    std::uint64_t len = CStrLen(text);
    sub_1401FEB10(dst, len);
    if (len != 0) {
        sub_1404FF230(dst->data, text, len);
    }
    dst->data[len] = '\0';
    dst->size = len;
    return dst;
}

// 0x141FD5260 (165B)
void StackMgr_MoveNodeToTop(StackNode* node) {
    auto* mgr = reinterpret_cast<StackMgr*>(g_stackMgr_14329D1A8);
    std::int32_t count = mgr->count;
    StackNode* top = mgr->items[count - 1];
    if (top == node || top->owner == node) {
        return;
    }
    std::int32_t idx = count - 2;
    while (idx >= 0 && mgr->items[idx] != node) {
        --idx;
    }
    if (idx < 0) {
        return;
    }
    std::uint64_t moveBytes = static_cast<std::uint64_t>(count - idx - 1) * sizeof(StackNode*);
    sub_1404FF230(&mgr->items[idx], &mgr->items[idx + 1], moveBytes);
    mgr->items[mgr->count - 1] = node;
}

// 0x14039C9B0 (157B)
std::uint64_t BlzStr_AppendFromCallback(const char* src, std::uint64_t elemSize, std::uint64_t elemCount, StrHolderOwner* owner) {
    BlzString* str = &owner->holder->text;
    std::uint64_t totalBytes = elemSize * elemCount;
    std::uint64_t relOff = static_cast<std::uint64_t>(src - str->data);
    std::uint64_t nextLen = str->size + totalBytes;
    sub_1401FEB10(str, nextLen);
    if (totalBytes != 0) {
        const char* copyFrom = (relOff < str->size) ? (str->data + relOff) : src;
        sub_1404FF230(str->data + str->size, copyFrom, totalBytes);
    }
    str->data[nextLen] = '\0';
    str->size = nextLen;
    return totalBytes;
}

// 0x142139150 (150B)
std::uint64_t OffsetStrRule_ReadOrZero(const OffsetStrRule* rule, char* dst, std::uint64_t dstCap, const char* base) {
    const auto* actual = reinterpret_cast<const StrView*>(base + rule->offset);
    if ((rule->flags & 4) == 0) {
        std::uint64_t minLen = rule->expected.len < actual->len ? rule->expected.len : actual->len;
        int cmp = (minLen != 0) ? sub_140500070(actual->data, rule->expected.data, minLen) : 0;
        if (cmp == 0 && static_cast<std::uint32_t>(actual->len) == static_cast<std::uint32_t>(rule->expected.len)) {
            return 0;
        }
    }
    if (dst && dstCap >= actual->len) {
        sub_1404FF230(dst, actual->data, actual->len);
    }
    return actual->len;
}

// 0x140295750 (143B)
BlzString* BlzStr_AssignCStr(BlzString* dst, const char* text) {
    BlzStrAssignCStr(dst, text);
    return dst;
}

// 0x140A09920 (142B)
bool BlzStr_AssignCStrTrue(BlzString* dst, const char* text) {
    BlzStrAssignCStr(dst, text);
    return true;
}

// 0x140200290 (142B)
BlzString* BlzStr_AppendBytes(BlzString* dst, const char* src, std::uint64_t count) {
    std::uint64_t relOff = static_cast<std::uint64_t>(src - dst->data);
    std::uint64_t nextLen = dst->size + count;
    sub_1401FEB10(dst, nextLen);
    if (count != 0) {
        const char* copyFrom = (relOff < dst->size) ? (dst->data + relOff) : src;
        sub_1404FF230(dst->data + dst->size, copyFrom, count);
    }
    dst->data[nextLen] = '\0';
    dst->size = nextLen;
    return dst;
}

// 0x1416DD160 (136B)
void ActiveSlots_RemoveByPairKey(const PairKey* key) {
    auto* slots = reinterpret_cast<PairKey*>(g_activeSlots_1431AD520);
    for (std::uint32_t i = 0; i < 0x28; ++i) {
        if (slots[i].lo == key->lo && slots[i].hi == key->hi) {
            --g_activeSlotCount_1431AD51C;
            if (i != 0x27) {
                sub_1404FF230(&slots[i], &slots[i + 1], static_cast<std::uint64_t>(0x27 - i) * sizeof(PairKey));
            }
            g_lastRemovedSlot_1431AD790[0] = 0;
            g_lastRemovedSlot_1431AD790[1] = 0;
            return;
        }
    }
}

// 0x142529020 (133B)
void DualPlaneBuf_CopyAndZeroPad(DualPlaneBuf* buf, const void* srcA, const void* srcB, std::uint32_t len) {
    std::uint32_t copyLen = buf->size < len ? buf->size : len;
    sub_1404FF230(buf->planeA, srcA, copyLen);
    sub_1404FF230(buf->planeB, srcB, copyLen);
    if (copyLen < buf->size) {
        std::uint32_t rem = buf->size - copyLen;
        sub_1404FFA10(buf->planeA + copyLen, 0, rem);
        sub_1404FFA10(buf->planeB + copyLen, 0, rem);
    }
}

// 0x142230400 (131B)
void BlzStr_ResizeFill(BlzString* str, std::uint64_t newSize, char fillChar) {
    if (newSize < str->size) {
        str->data[newSize] = '\0';
        str->size = newSize;
        return;
    }
    std::uint64_t add = newSize - str->size;
    sub_1401FEB10(str, newSize);
    if (add != 0) {
        sub_1404FFA10(str->data + str->size, fillChar, add);
    }
    str->data[newSize] = '\0';
    str->size = newSize;
}

// 0x141C3EC10 (130B)
BlzString* BlzStr_SubstrConstruct(const BlzString* src, BlzString* dst, std::uint64_t offset, std::uint64_t count) {
    std::uint64_t avail = src->size - offset;
    std::uint64_t len = count < avail ? count : avail;
    dst->data = dst->inlineBuf;
    dst->size = 0;
    dst->cap = kInlineBit | 0x0FULL;
    dst->inlineBuf[0] = '\0';
    sub_1401FEB10(dst, len);
    if (len != 0) {
        sub_1404FF230(dst->data, src->data + offset, len);
    }
    dst->data[len] = '\0';
    dst->size = len;
    return dst;
}

// 0x14202E550 (106B)
ZeroInit490* ZeroInit490_Reset(ZeroInit490* obj) {
    sub_1404FFA10(obj, 0, 0x490);
    obj->state14 = 1;
    obj->tail484 = 0xFFFFFFFFFFFFFFFFULL;
    return obj;
}

// 0x1422E4C70 (98B)
void Mem_CopyStridedRows(std::uint8_t* dst, std::int64_t dstStride, const std::uint8_t* src, std::int64_t srcStride, std::int32_t rowBytes, std::int32_t rows) {
    for (std::int32_t i = 0; i < rows; ++i) {
        sub_1404FF230(dst, src, static_cast<std::uint64_t>(rowBytes));
        dst += dstStride;
        src += srcStride;
    }
}

// 0x14043B770 (96B)
void ClearWithNegOnes_Reset(ClearWithNegOnes* obj) {
    sub_1404FFA10(obj->zeroArea, 0, sizeof(obj->zeroArea));
    for (int i = 0; i < 32; ++i) {
        obj->negArea[i] = 0xFFFFFFFFu;
    }
}

// 0x140A52BD0 (85B)
std::uint8_t* Mem_CopyRange330(const std::uint8_t* begin, const std::uint8_t* end, std::uint8_t* dst) {
    std::int64_t count = (end - begin) / 0x14A;
    std::uint64_t bytes = static_cast<std::uint64_t>(count) * 0x14A;
    sub_1404FF230(dst, begin, bytes);
    return dst + bytes;
}

// 0x1424D4F80 (80B)
std::uint8_t* Mem_CopyRange192(const std::uint8_t* begin, const std::uint8_t* end, std::uint8_t* dst) {
    std::int64_t count = (end - begin) / 0xC0;
    std::uint64_t bytes = static_cast<std::uint64_t>(count) * 0xC0;
    sub_1404FF230(dst, begin, bytes);
    return dst + bytes;
}

// 0x140A52A90 (79B)
std::uint8_t* Mem_CopyRange1088(const std::uint8_t* begin, const std::uint8_t* end, std::uint8_t* dst) {
    std::int64_t count = (end - begin) / 0x440;
    std::uint64_t bytes = static_cast<std::uint64_t>(count) * 0x440;
    sub_1404FF230(dst, begin, bytes);
    return dst + bytes;
}

// 0x141D4E810 (75B)
std::int32_t TaggedData_ClearKind9(TaggedDataWrap* wrap) {
    if (*wrap->kind != 9) {
        return 0;
    }
    sub_1404FFA10(wrap->target->block, 0, sizeof(wrap->target->block));
    wrap->target->zero548 = 0;
    return 1;
}

// 0x140AAECE0 (65B)
void Mem_ZeroBlock512Range(Block512* begin, Block512* end) {
    for (Block512* cur = begin; cur != end; ++cur) {
        sub_1404FFA10(cur, 0, sizeof(Block512));
    }
}

// 0x14215A720 (54B)
void Mem_ZeroAndCopySizedHeader(const SizedHeader* src, void* dst, std::uint32_t totalBytes) {
    sub_1404FFA10(dst, 0, totalBytes);
    sub_1404FF230(dst, src, src->byteSize);
}

// 0x142316030 (37B)
void Zero60Block_Reset(Zero60Block* block) {
    sub_1404FFA10(block->area, 0, sizeof(block->area));
    block->count = 0;
}
