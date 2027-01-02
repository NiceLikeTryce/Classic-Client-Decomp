// Clean Tier 1 data reconstruction: full record state assignment helper.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataRecordSubBlock {
    u8 bytes[0x20];
};

struct DataRecordFullState {
    u8 headerBytes[0x20];
    u32 scalar20;
    u32 pad24;
    u8 vec28[0x10];
    u64 val38;
    u64 val40;
    u64 val48;
    u16 val50;
    u16 pad52;
    u8 val54[8];
    u32 pad5C;
    DataRecordSubBlock sub60;
    u8 tail80[0x60];
    u8 matrixE0[0x3A4];
    u8 flags484[7];
};
static_assert(offsetof(DataRecordFullState, scalar20) == 0x20, "scalar20");
static_assert(offsetof(DataRecordFullState, val54) == 0x54, "val54");
static_assert(offsetof(DataRecordFullState, sub60) == 0x60, "sub60");
static_assert(offsetof(DataRecordFullState, tail80) == 0x80, "tail80");
static_assert(offsetof(DataRecordFullState, matrixE0) == 0xE0, "matrixE0");
static_assert(offsetof(DataRecordFullState, flags484) == 0x484, "flags484");

extern "C" void BnetCopyRecordSubSecondary(DataRecordSubBlock* dst, const DataRecordSubBlock* src); // 0x140B01080

static inline void CopyIfChanged(u8& dst, u8 src) {
    if (dst != src) {
        dst = src;
    }
}

// 0x140BE4670 (604B)
bool AssignDataRecordFullState(DataRecordFullState* dst, const DataRecordFullState* src) {
    std::memcpy(dst->headerBytes, src->headerBytes, sizeof(dst->headerBytes));

    auto* dstRaw = reinterpret_cast<u8*>(dst);
    const auto* srcRaw = reinterpret_cast<const u8*>(src);
    CopyIfChanged(dstRaw[0x38], srcRaw[0x38]);
    CopyIfChanged(dstRaw[0x44], srcRaw[0x44]);
    CopyIfChanged(dstRaw[0x4C], srcRaw[0x4C]);
    CopyIfChanged(dstRaw[0x51], srcRaw[0x51]);
    CopyIfChanged(dstRaw[0x58], srcRaw[0x58]);
    dstRaw[0x78] = srcRaw[0x78];
    dstRaw[0x79] = srcRaw[0x79];
    CopyIfChanged(dstRaw[0x90], srcRaw[0x90]);
    CopyIfChanged(dstRaw[0xA8], srcRaw[0xA8]);
    CopyIfChanged(dstRaw[0xC0], srcRaw[0xC0]);
    CopyIfChanged(dstRaw[0xD8], srcRaw[0xD8]);

    std::memcpy(dst->matrixE0, src->matrixE0, sizeof(dst->matrixE0));
    std::memcpy(dst->flags484, src->flags484, sizeof(dst->flags484));

    dst->scalar20 = src->scalar20;
    std::memcpy(dst->vec28, src->vec28, sizeof(dst->vec28));
    dst->val38 = src->val38;
    dst->val40 = src->val40;
    dst->val48 = src->val48;
    dst->val50 = src->val50;
    std::memcpy(dst->val54, src->val54, sizeof(dst->val54));
    BnetCopyRecordSubSecondary(&dst->sub60, &src->sub60);
    std::memcpy(dst->tail80, src->tail80, sizeof(dst->tail80));
    return true;
}
