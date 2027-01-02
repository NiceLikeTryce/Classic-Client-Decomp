#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14027D160(void* dst, void* src); // 0x14027D160
}

namespace {

struct SmallStrSlot {
    std::uint8_t bytes[0x28];
};

struct RawSpan {
    std::uint64_t ptr;
    std::uint64_t size;
};

struct NineStrEntry {
    std::uint32_t headerA;
    std::uint32_t headerB;
    SmallStrSlot texts[9];
    std::uint8_t trailingFlag;
};

struct SixStrEntry {
    std::uint8_t leadFlag;
    std::uint8_t pad01[7];
    SmallStrSlot textsA[5];
    std::uint32_t midA;
    std::uint32_t midB;
    SmallStrSlot textB;
};

struct FourStrEntry {
    std::uint8_t leadFlag;
    std::uint8_t pad01[7];
    SmallStrSlot textsA[3];
    std::uint32_t midA;
    std::uint8_t midByte;
    std::uint8_t pad85[3];
    std::uint32_t midB;
    std::uint32_t pad8C;
    SmallStrSlot textB;
};

struct IntsAndStrEntry {
    std::uint32_t headInts[8];
    SmallStrSlot text;
    std::uint64_t tailPtr;
    std::uint16_t tailWord;
    std::uint8_t tailByteA;
    std::uint8_t tailByteB;
};

struct QuadStrEntry {
    SmallStrSlot texts[4];
    std::uint64_t tailPtr;
    std::uint8_t tailFlagA;
    std::uint8_t tailFlagB;
};

struct TwoStrGapA {
    std::uint8_t leadFlag;
    std::uint8_t pad01[3];
    std::uint32_t headInts[3];
    SmallStrSlot textA;
    std::uint32_t midInts[5];
    std::uint32_t pad4C;
    SmallStrSlot textB;
};

struct TwoStrGapB {
    std::uint8_t leadFlag;
    std::uint8_t pad01[3];
    std::uint32_t headInts[6];
    std::uint32_t pad1C;
    SmallStrSlot textA;
    std::uint32_t midA;
    std::uint32_t midB;
    SmallStrSlot textB;
};

struct StrAndBlock {
    SmallStrSlot text;
    std::uint64_t qA;
    std::uint64_t qB;
    std::uint32_t dC;
    std::uint32_t pad3C;
    std::uint64_t qD;
    std::uint64_t qE;
    std::uint8_t block[0x20];
    std::uint32_t tailInts[3];
};

struct SpanStrSpanEntry {
    RawSpan head;
    SmallStrSlot text;
    RawSpan tail;
    std::uint32_t id;
};

struct StrWithTag {
    SmallStrSlot text;
    std::uint32_t tag;
    std::uint32_t pad2C;
};

struct StrPairEntry {
    SmallStrSlot first;
    SmallStrSlot second;
};

struct StrPairIntsEntry {
    SmallStrSlot first;
    SmallStrSlot second;
    std::uint32_t values[8];
};

struct TwoIntStrEntry {
    std::uint32_t a;
    std::uint32_t b;
    SmallStrSlot text;
};

struct StrTwoIntEntry {
    SmallStrSlot text;
    std::uint32_t a;
    std::uint32_t b;
};

struct IntStrIntEntry {
    std::uint32_t a;
    std::uint32_t pad04;
    SmallStrSlot text;
    std::uint32_t b;
    std::uint32_t pad34;
};

struct SpanTwoStrIntEntry {
    RawSpan span;
    SmallStrSlot first;
    SmallStrSlot second;
    std::uint32_t value;
};

struct IntStrOnlyEntry {
    std::uint32_t id;
    std::uint32_t pad04;
    SmallStrSlot text;
};

struct TwoStrThreeByteEntry {
    SmallStrSlot first;
    SmallStrSlot second;
    std::uint8_t flags[3];
};

struct TwoIntTwoStrEntry {
    std::uint32_t a;
    std::uint32_t b;
    SmallStrSlot first;
    SmallStrSlot second;
};

struct IntTwoStrEntry {
    std::uint32_t a;
    std::uint32_t pad04;
    SmallStrSlot first;
    SmallStrSlot second;
};

struct StrDoubleByteEntry {
    SmallStrSlot text;
    std::uint32_t code;
    std::uint8_t tailBytes[8];
    std::uint8_t flag;
};

} // namespace

// 0x1416A1760 (206B)
NineStrEntry* SmallStr_MoveNineEntry(NineStrEntry* dst, NineStrEntry* src) {
    dst->headerA = src->headerA;
    dst->headerB = src->headerB;
    for (int i = 0; i < 9; ++i) {
        sub_14027D160(&dst->texts[i], &src->texts[i]);
    }
    dst->trailingFlag = src->trailingFlag;
    return dst;
}

// 0x140FB1590 (155B)
SixStrEntry* SmallStr_MoveSixEntry(SixStrEntry* dst, SixStrEntry* src) {
    dst->leadFlag = src->leadFlag;
    for (int i = 0; i < 5; ++i) {
        sub_14027D160(&dst->textsA[i], &src->textsA[i]);
    }
    dst->midA = src->midA;
    dst->midB = src->midB;
    sub_14027D160(&dst->textB, &src->textB);
    return dst;
}

// 0x140FB16F0 (130B)
FourStrEntry* SmallStr_MoveFourEntry(FourStrEntry* dst, FourStrEntry* src) {
    dst->leadFlag = src->leadFlag;
    for (int i = 0; i < 3; ++i) {
        sub_14027D160(&dst->textsA[i], &src->textsA[i]);
    }
    dst->midA = src->midA;
    dst->midByte = src->midByte;
    dst->midB = src->midB;
    sub_14027D160(&dst->textB, &src->textB);
    return dst;
}

// 0x1419365B0 (119B)
IntsAndStrEntry* SmallStr_MoveIntsAndStrEntry(IntsAndStrEntry* dst, IntsAndStrEntry* src) {
    for (int i = 0; i < 8; ++i) {
        dst->headInts[i] = src->headInts[i];
    }
    sub_14027D160(&dst->text, &src->text);
    dst->tailPtr = src->tailPtr;
    dst->tailWord = src->tailWord;
    dst->tailByteA = src->tailByteA;
    dst->tailByteB = src->tailByteB;
    return dst;
}

// 0x141FA6920 (114B)
QuadStrEntry* SmallStr_MoveQuadEntry(QuadStrEntry* dst, QuadStrEntry* src) {
    for (int i = 0; i < 4; ++i) {
        sub_14027D160(&dst->texts[i], &src->texts[i]);
    }
    dst->tailPtr = src->tailPtr;
    dst->tailFlagA = src->tailFlagA;
    dst->tailFlagB = src->tailFlagB;
    return dst;
}

// 0x140FB1870 (109B)
TwoStrGapA* SmallStr_MoveTwoStrGapA(TwoStrGapA* dst, TwoStrGapA* src) {
    dst->leadFlag = src->leadFlag;
    for (int i = 0; i < 3; ++i) {
        dst->headInts[i] = src->headInts[i];
    }
    sub_14027D160(&dst->textA, &src->textA);
    for (int i = 0; i < 5; ++i) {
        dst->midInts[i] = src->midInts[i];
    }
    sub_14027D160(&dst->textB, &src->textB);
    return dst;
}

// 0x140FB1630 (109B)
TwoStrGapB* SmallStr_MoveTwoStrGapB(TwoStrGapB* dst, TwoStrGapB* src) {
    dst->leadFlag = src->leadFlag;
    for (int i = 0; i < 6; ++i) {
        dst->headInts[i] = src->headInts[i];
    }
    sub_14027D160(&dst->textA, &src->textA);
    dst->midA = src->midA;
    dst->midB = src->midB;
    sub_14027D160(&dst->textB, &src->textB);
    return dst;
}

// 0x140F62960 (107B)
StrAndBlock* SmallStr_MoveStrAndBlock(StrAndBlock* dst, StrAndBlock* src) {
    sub_14027D160(&dst->text, &src->text);
    dst->qA = src->qA;
    dst->qB = src->qB;
    dst->dC = src->dC;
    dst->qD = src->qD;
    dst->qE = src->qE;
    std::memcpy(dst->block, src->block, sizeof(dst->block));
    dst->tailInts[0] = src->tailInts[0];
    dst->tailInts[1] = src->tailInts[1];
    dst->tailInts[2] = src->tailInts[2];
    return dst;
}

// 0x141F1D170 (106B)
SpanStrSpanEntry* SmallStr_MoveSpanStrSpan(SpanStrSpanEntry* dst, SpanStrSpanEntry* src) {
    dst->head = src->head;
    src->head.ptr = 0;
    src->head.size = 0;
    sub_14027D160(&dst->text, &src->text);
    dst->tail = src->tail;
    src->tail.ptr = 0;
    src->tail.size = 0;
    dst->id = src->id;
    return dst;
}

// 0x14167C300 (103B)
StrWithTag* SmallStr_MoveTwoTagged(StrWithTag* dst, StrWithTag* src) {
    for (int i = 0; i < 2; ++i) {
        sub_14027D160(&dst[i].text, &src[i].text);
        dst[i].tag = src[i].tag;
    }
    return dst;
}

// 0x140D922A0 (96B)
StrPairIntsEntry* SmallStr_MovePairInts(StrPairIntsEntry* dst, StrPairIntsEntry* src) {
    sub_14027D160(&dst->first, &src->first);
    sub_14027D160(&dst->second, &src->second);
    for (int i = 0; i < 8; ++i) {
        dst->values[i] = src->values[i];
    }
    return dst;
}

// 0x140D91910 (93B)
StrPairEntry* SmallStr_MovePairRange(StrPairEntry* begin, StrPairEntry* end, StrPairEntry* dst) {
    while (begin != end) {
        if (dst) {
            sub_14027D160(&dst->first, &begin->first);
            sub_14027D160(&dst->second, &begin->second);
        }
        ++dst;
        ++begin;
    }
    return dst;
}

// 0x14193BA80 (92B)
TwoIntStrEntry* SmallStr_MoveTwoIntStrRange(TwoIntStrEntry* begin, TwoIntStrEntry* end, TwoIntStrEntry* dst) {
    while (begin != end) {
        if (dst) {
            dst->a = begin->a;
            dst->b = begin->b;
            sub_14027D160(&dst->text, &begin->text);
        }
        ++dst;
        ++begin;
    }
    return dst;
}

// 0x14186CB60 (92B)
StrTwoIntEntry* SmallStr_MoveStrTwoIntRange(StrTwoIntEntry* begin, StrTwoIntEntry* end, StrTwoIntEntry* dst) {
    while (begin != end) {
        if (dst) {
            sub_14027D160(&dst->text, &begin->text);
            dst->a = begin->a;
            dst->b = begin->b;
        }
        ++dst;
        ++begin;
    }
    return dst;
}

// 0x14162FE90 (92B)
IntStrIntEntry* SmallStr_MoveIntStrIntRange(IntStrIntEntry* begin, IntStrIntEntry* end, IntStrIntEntry* dst) {
    while (begin != end) {
        if (dst) {
            dst->a = begin->a;
            sub_14027D160(&dst->text, &begin->text);
            dst->b = begin->b;
        }
        ++dst;
        ++begin;
    }
    return dst;
}

// 0x142263A10 (87B)
void SmallStr_MoveSpanTwoStrInt(SpanTwoStrIntEntry* dst, SpanTwoStrIntEntry* src) {
    if (!dst) {
        return;
    }
    dst->span = src->span;
    src->span.ptr = 0;
    src->span.size = 0;
    sub_14027D160(&dst->first, &src->first);
    sub_14027D160(&dst->second, &src->second);
    dst->value = src->value;
}

// 0x1418F92D0 (86B)
IntStrOnlyEntry* SmallStr_MoveIntStrRange(IntStrOnlyEntry* begin, IntStrOnlyEntry* end, IntStrOnlyEntry* dst) {
    while (begin != end) {
        if (dst) {
            dst->id = begin->id;
            sub_14027D160(&dst->text, &begin->text);
        }
        ++dst;
        ++begin;
    }
    return dst;
}

// 0x140D919F0 (86B)
StrWithTag* SmallStr_MoveTaggedRange(StrWithTag* begin, StrWithTag* end, StrWithTag* dst) {
    while (begin != end) {
        if (dst) {
            sub_14027D160(&dst->text, &begin->text);
            dst->tag = begin->tag;
        }
        ++dst;
        ++begin;
    }
    return dst;
}

// 0x1418DE3F0 (71B)
void SmallStr_MoveTwoStrThreeByte(TwoStrThreeByteEntry* dst, TwoStrThreeByteEntry* src) {
    if (!dst) {
        return;
    }
    sub_14027D160(&dst->first, &src->first);
    sub_14027D160(&dst->second, &src->second);
    dst->flags[0] = src->flags[0];
    dst->flags[1] = src->flags[1];
    dst->flags[2] = src->flags[2];
}

// 0x1418E99B0 (68B)
void SmallStr_MoveTwoIntTwoStr(TwoIntTwoStrEntry* dst, TwoIntTwoStrEntry* src) {
    if (!dst) {
        return;
    }
    dst->a = src->a;
    dst->b = src->b;
    sub_14027D160(&dst->first, &src->first);
    sub_14027D160(&dst->second, &src->second);
}

// 0x140A03410 (60B)
IntTwoStrEntry* SmallStr_MoveIntTwoStr(IntTwoStrEntry* dst, IntTwoStrEntry* src) {
    dst->a = src->a;
    sub_14027D160(&dst->first, &src->first);
    sub_14027D160(&dst->second, &src->second);
    return dst;
}

// 0x140E75D30 (58B)
StrDoubleByteEntry* SmallStr_MoveStrDoubleByte(StrDoubleByteEntry* dst, StrDoubleByteEntry* src) {
    sub_14027D160(&dst->text, &src->text);
    dst->code = src->code;
    std::memcpy(dst->tailBytes, src->tailBytes, sizeof(dst->tailBytes));
    dst->flag = src->flag;
    return dst;
}

// 0x142488FC0 (43B)
void SmallStr_MoveTaggedIfPresent(StrWithTag* dst, StrWithTag* src) {
    if (!dst) {
        return;
    }
    sub_14027D160(&dst->text, &src->text);
    dst->tag = src->tag;
}

// 0x14167D410 (41B)
StrWithTag* SmallStr_MoveTagged(StrWithTag* dst, StrWithTag* src) {
    sub_14027D160(&dst->text, &src->text);
    dst->tag = src->tag;
    return dst;
}
