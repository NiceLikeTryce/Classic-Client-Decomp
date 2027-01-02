#include "wow/net.h"

#include <cstdint>

namespace {
struct NetRecordSlot {
    std::uint64_t words[3];
};

struct NetSnapshotBlock {
    std::uint8_t header[0x20];
    std::uint8_t baseState[0x18];
    std::uint64_t revision;
    NetRecordSlot slots[20];
};
} // namespace

extern "C" {
// 0x1424D3570
void sub_1424D3570(void* dst, const void* src);
} // extern "C"

// 0x1424D3A30 (590B)
bool NetSnapshot_CopyBlock_1424D3A30(NetSnapshotBlock* dst, const NetSnapshotBlock* src) {
    sub_1424D3570(dst->baseState, src->baseState);
    dst->revision = src->revision;
    for (int i = 0; i < 20; ++i) {
        dst->slots[i] = src->slots[i];
    }
    return true;
}
