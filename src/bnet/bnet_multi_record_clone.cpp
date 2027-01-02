// Clean Tier 1 bnet reconstruction: range copy constructors for 0x490B, 0x30B, and 0x90B records.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetOwnedSpan24 {
    void* data;
    u64 count;
    u64 capacityAndFlag;
};

struct BnetCopyRec490 {
    u8 headBytes[0x20];
    u32 versionTag;
    u32 pad24;
    u8 midBytes[0x34];
    u32 pad5C;
    BnetOwnedSpan24 span60;
    u8 bodyBytes[0x68];
    u8 matrixBytes[0x3A4];
    u8 flags[7];
    u8 pad48B[5];
};
static_assert(offsetof(BnetCopyRec490, span60) == 0x60, "span60");
static_assert(offsetof(BnetCopyRec490, matrixBytes) == 0xE0, "matrixBytes");
static_assert(sizeof(BnetCopyRec490) == 0x490, "BnetCopyRec490");

struct BnetCopyRec30 {
    u8 header[0x18];
    BnetOwnedSpan24 span18;
};
static_assert(sizeof(BnetCopyRec30) == 0x30, "BnetCopyRec30");

struct BnetInlineBuf20 {
    u8* ptr;
    u64 len;
    u64 capAndFlag;
    u8 inlineData[0x08];
};

struct BnetCopyRec90 {
    u32 kind;
    u32 pad04;
    u8 flag08;
    u8 pad09[0x07];
    BnetOwnedSpan24 span10;
    u8 flag28;
    u8 pad29[0x07];
    BnetOwnedSpan24 span30;
    BnetInlineBuf20 str48;
    u8 tailBytes[0x28];
};
static_assert(offsetof(BnetCopyRec90, span10) == 0x10, "span10");
static_assert(offsetof(BnetCopyRec90, span30) == 0x30, "span30");
static_assert(sizeof(BnetCopyRec90) == 0x90, "BnetCopyRec90");

struct BnetExtSpan24;
extern "C" void BnetCopyExtSpan4B0B(BnetExtSpan24* _p0, const BnetExtSpan24* _p1); // 0x140C0DB40
static inline void Call_BnetCopyExtSpan4B0B(BnetOwnedSpan24* a0, const BnetOwnedSpan24* a1) { BnetCopyExtSpan4B0B(reinterpret_cast<BnetExtSpan24*>(a0), reinterpret_cast<const BnetExtSpan24*>(a1)); }
extern "C" void BnetCopySpan30(BnetOwnedSpan24* dst, const BnetOwnedSpan24* src);  // 0x1424FFAF0
extern "C" void BnetCopySpan90A(BnetOwnedSpan24* dst, const BnetOwnedSpan24* src); // 0x1409C0FD0
extern "C" void BnetCopySpan90B(BnetOwnedSpan24* dst, const BnetOwnedSpan24* src); // 0x1409BE300

// 0x1424F55A0 (529B)
BnetCopyRec490* CloneBnetRec490Range(
    const BnetCopyRec490* first,
    const BnetCopyRec490* last,
    BnetCopyRec490* dst) {
    for (const BnetCopyRec490* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        std::memcpy(dst->headBytes, cur->headBytes, sizeof(dst->headBytes));
        dst->versionTag = cur->versionTag;
        std::memcpy(dst->midBytes, cur->midBytes, sizeof(dst->midBytes));
        dst->span60 = {};
        Call_BnetCopyExtSpan4B0B(&dst->span60, &cur->span60);
        std::memcpy(dst->bodyBytes, cur->bodyBytes, sizeof(dst->bodyBytes));
        std::memcpy(dst->matrixBytes, cur->matrixBytes, sizeof(dst->matrixBytes));
        std::memcpy(dst->flags, cur->flags, sizeof(dst->flags));
    }
    return dst;
}

// 0x1424F57C0 (118B)
BnetCopyRec30* CloneBnetRec30Range(
    const BnetCopyRec30* first,
    const BnetCopyRec30* last,
    BnetCopyRec30* dst) {
    for (const BnetCopyRec30* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        std::memcpy(dst->header, cur->header, sizeof(dst->header));
        dst->span18 = {};
        BnetCopySpan30(&dst->span18, &cur->span18);
    }
    return dst;
}

// 0x1424F5840 (269B)
BnetCopyRec90* CloneBnetRec90Range(
    const BnetCopyRec90* first,
    const BnetCopyRec90* last,
    BnetCopyRec90* dst) {
    for (const BnetCopyRec90* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        dst->kind = cur->kind;
        dst->flag08 = cur->flag08;
        dst->span10 = {};
        BnetCopySpan90A(&dst->span10, &cur->span10);
        dst->flag28 = cur->flag28;
        dst->span30 = {};
        dst->str48.ptr = dst->str48.inlineData;
        dst->str48.len = 0;
        dst->str48.capAndFlag = 0x8000000000000002ull;
        BnetCopySpan90B(&dst->span30, &cur->span30);
        dst->str48.len = 0;
        std::memcpy(dst->tailBytes, cur->tailBytes, sizeof(dst->tailBytes));
    }
    return dst;
}