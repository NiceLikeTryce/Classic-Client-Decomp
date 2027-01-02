// Clean Tier 1 bnet reconstruction: range copy constructors for 0x40B and 0x4B0B records.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetExtSpan24 {
    void* data;
    u64 count;
    u64 capacityAndFlag;
};

struct BnetExtRec40 {
    u8 headBytes[0x1C];
    u8 flag1C;
    u8 flag1D;
    u8 pad1E[0x02];
    BnetExtSpan24 span20;
    u64 tail38;
};
static_assert(offsetof(BnetExtRec40, span20) == 0x20, "span20");
static_assert(sizeof(BnetExtRec40) == 0x40, "BnetExtRec40");

struct BnetExtRec4B0 {
    u8 headBytes[0x24];
    u8 matrixBytes[0x3A4];
    u8 midBytes[0x5C];
    u32 pad424;
    BnetExtSpan24 span428;
    BnetExtSpan24 span440;
    BnetExtSpan24 span458;
    BnetExtSpan24 span470;
    u32 val488;
    u32 pad48C;
    u64 val490;
    u8 flag498;
    u8 pad499[0x07];
    u8 tail4A0[0x10];
};
static_assert(offsetof(BnetExtRec4B0, matrixBytes) == 0x24, "matrixBytes");
static_assert(offsetof(BnetExtRec4B0, span428) == 0x428, "span428");
static_assert(offsetof(BnetExtRec4B0, span470) == 0x470, "span470");
static_assert(sizeof(BnetExtRec4B0) == 0x4B0, "BnetExtRec4B0");

extern "C" void BnetCopyExtSpan40(BnetExtSpan24* dst, const BnetExtSpan24* src);  // 0x1424FF6D0
extern "C" void BnetCopyExtSpan4B0A(BnetExtSpan24* dst, const BnetExtSpan24* src); // 0x140C0E280
extern "C" void BnetCopyExtSpan4B0B(BnetExtSpan24* dst, const BnetExtSpan24* src); // 0x140C0DB40

// 0x1424F52E0 (178B)
BnetExtRec40* CloneBnetExtRec40Range(
    const BnetExtRec40* first,
    const BnetExtRec40* last,
    BnetExtRec40* dst) {
    for (const BnetExtRec40* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        std::memcpy(dst->headBytes, cur->headBytes, sizeof(dst->headBytes));
        dst->flag1C = cur->flag1C;
        dst->flag1D = cur->flag1D;
        dst->span20 = {};
        BnetCopyExtSpan40(&dst->span20, &cur->span20);
        dst->tail38 = cur->tail38;
    }
    return dst;
}

// 0x1424F53A0 (508B)
BnetExtRec4B0* CloneBnetExtRec4B0Range(
    const BnetExtRec4B0* first,
    const BnetExtRec4B0* last,
    BnetExtRec4B0* dst) {
    for (const BnetExtRec4B0* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        std::memcpy(dst->headBytes, cur->headBytes, sizeof(dst->headBytes));
        std::memcpy(dst->matrixBytes, cur->matrixBytes, sizeof(dst->matrixBytes));
        std::memcpy(dst->midBytes, cur->midBytes, sizeof(dst->midBytes));
        dst->span428 = {};
        BnetCopyExtSpan4B0A(&dst->span428, &cur->span428);
        dst->span440 = {};
        BnetCopyExtSpan4B0A(&dst->span440, &cur->span440);
        dst->span458 = {};
        BnetCopyExtSpan4B0A(&dst->span458, &cur->span458);
        dst->span470 = {};
        BnetCopyExtSpan4B0B(&dst->span470, &cur->span470);
        dst->val488 = cur->val488;
        dst->val490 = cur->val490;
        dst->flag498 = cur->flag498;
        std::memcpy(dst->tail4A0, cur->tail4A0, sizeof(dst->tail4A0));
    }
    return dst;
}
