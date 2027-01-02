// 0x141185400 (265B) - Player_LookupBoneTrackIndex  [real=0x141185400]
#include "wow/player.h"
#include <cstdint>

struct PlayerM2Array {
    uint16_t count;     // 0x00
    uint16_t ptrHi;     // 0x02
    uint32_t ptrLo;     // 0x04
};
static_assert(sizeof(PlayerM2Array) == 0x08, "PlayerM2Array size");

struct PlayerTrackRecord {
    uint16_t trackId;   // 0x00
    uint8_t pad02[0x3E];
};
static_assert(sizeof(PlayerTrackRecord) == 0x40, "PlayerTrackRecord size");

namespace {

template <typename T>
static const T* UnpackArrayPtr(const PlayerM2Array* arr) {
    uint64_t addr = (static_cast<uint64_t>(arr->ptrHi) << 32) | arr->ptrLo;
    return reinterpret_cast<const T*>(static_cast<uintptr_t>(addr));
}

} // namespace

// 0x141185400 (265B) - Player_LookupBoneTrackIndex
extern "C" uint16_t Player_LookupBoneTrackIndex(
    uint32_t trackId,
    const PlayerM2Array* hashArray,
    const PlayerM2Array* trackArray)
{
    const uint16_t kInvalid = 0xFFFFu;
    if (hashArray->count == 0) {
        uint32_t count = trackArray->count;
        if (count == 0) {
            return kInvalid;
        }
        const PlayerTrackRecord* tracks = UnpackArrayPtr<PlayerTrackRecord>(trackArray);
        for (uint32_t i = 0; i < count; ++i) {
            if (tracks[i].trackId == trackId) {
                return static_cast<uint16_t>(i);
            }
        }
        return kInvalid;
    }

    uint32_t tableSize = hashArray->count;
    const uint16_t* table = UnpackArrayPtr<uint16_t>(hashArray);
    const PlayerTrackRecord* tracks = UnpackArrayPtr<PlayerTrackRecord>(trackArray);

    uint32_t slot = trackId % tableSize;
    uint16_t idx = table[slot];
    uint32_t step = 1;
    while (idx != kInvalid) {
        if (tracks[idx].trackId == trackId) {
            return idx;
        }
        slot = (slot + step * step) % tableSize;
        ++step;
        idx = table[slot];
    }
    return kInvalid;
}
