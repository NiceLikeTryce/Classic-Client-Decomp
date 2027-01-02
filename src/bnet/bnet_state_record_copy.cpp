// Clean Tier 1 bnet reconstruction: 0x490-byte state record range copy helpers.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetRecordSub60 {
    u8 bytes[0x18];
};

struct BnetStateRecord {
    u8 headBytes[0x20];
    u32 versionTag;
    u32 pad24;
    u8 midBlock[0x34];
    u32 pad5C;
    BnetRecordSub60 sub60;
    u8 bodyBytes[0x68];
    u8 matrixBytes[0x3A4];
    u8 flags[7];
    u8 pad48B[5];
};
static_assert(offsetof(BnetStateRecord, sub60) == 0x60, "sub60");
static_assert(offsetof(BnetStateRecord, bodyBytes) == 0x78, "bodyBytes");
static_assert(offsetof(BnetStateRecord, matrixBytes) == 0xE0, "matrixBytes");
static_assert(offsetof(BnetStateRecord, flags) == 0x484, "flags");
static_assert(sizeof(BnetStateRecord) == 0x490, "BnetStateRecord");

extern "C" void BnetCopyRecordSubPrimary(BnetRecordSub60* dst, const BnetRecordSub60* src);   // 0x1424F7750
struct DataRecordSubBlock;
extern "C" void BnetCopyRecordSubSecondary(DataRecordSubBlock* _p0, const DataRecordSubBlock* _p1); // 0x140B01080
static inline void Call_BnetCopyRecordSubSecondary(BnetRecordSub60* a0, const BnetRecordSub60* a1) { BnetCopyRecordSubSecondary(reinterpret_cast<DataRecordSubBlock*>(a0), reinterpret_cast<const DataRecordSubBlock*>(a1)); }

// 0x1424F4B80 (526B)
BnetStateRecord* CopyBnetStateRecordsPrimary(
    const BnetStateRecord* first,
    const BnetStateRecord* last,
    BnetStateRecord* dst) {
    for (const BnetStateRecord* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        std::memcpy(dst->headBytes, cur->headBytes, sizeof(dst->headBytes));
        dst->versionTag = cur->versionTag;
        std::memcpy(dst->midBlock, cur->midBlock, sizeof(dst->midBlock));
        BnetCopyRecordSubPrimary(&dst->sub60, &cur->sub60);
        std::memcpy(dst->bodyBytes, cur->bodyBytes, sizeof(dst->bodyBytes));
        std::memcpy(dst->matrixBytes, cur->matrixBytes, sizeof(dst->matrixBytes));
        std::memcpy(dst->flags, cur->flags, sizeof(dst->flags));
    }
    return dst;
}

// 0x1424F6660 (524B)
BnetStateRecord* CopyBnetStateRecordsSecondary(
    const BnetStateRecord* first,
    const BnetStateRecord* last,
    BnetStateRecord* dst) {
    for (const BnetStateRecord* cur = first; cur != last; ++cur, ++dst) {
        std::memcpy(dst->headBytes, cur->headBytes, sizeof(dst->headBytes));
        dst->versionTag = cur->versionTag;
        std::memcpy(dst->midBlock, cur->midBlock, sizeof(dst->midBlock));
        Call_BnetCopyRecordSubSecondary(&dst->sub60, &cur->sub60);
        std::memcpy(dst->bodyBytes, cur->bodyBytes, sizeof(dst->bodyBytes));
        std::memcpy(dst->matrixBytes, cur->matrixBytes, sizeof(dst->matrixBytes));
        std::memcpy(dst->flags, cur->flags, sizeof(dst->flags));
    }
    return dst;
}