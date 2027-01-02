// 0x1411e1240 (265B) - player_compact_small_qword_array  [real=0x1411e1240]
// Matches 0x1411e1240: spills inline uint64_t array elements into heap storage via sub_1411E24B0 and marks inlineCount as -1.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerSmallQwordArr {
    uint32_t count;
    uint32_t pad04;
    uint64_t* data;
    uint32_t capA;
    uint32_t pad14;
    uint32_t capB;
    uint8_t pad1C[0x34];
    int32_t inlineCount;
};
static_assert(offsetof(PlayerSmallQwordArr, data) == 0x08, "data offset");
static_assert(offsetof(PlayerSmallQwordArr, capA) == 0x10, "capA offset");
static_assert(offsetof(PlayerSmallQwordArr, capB) == 0x18, "capB offset");
static_assert(offsetof(PlayerSmallQwordArr, inlineCount) == 0x50, "inlineCount offset");

} // namespace

extern "C" void sub_1404FF230(void* dst, const void* src, uint64_t byteCount);
extern "C" void sub_1411E24B0(PlayerSmallQwordArr* arr, uint32_t needed);

extern "C" void player_compact_small_qword_array(PlayerSmallQwordArr* arr) {
    uint32_t total = static_cast<uint32_t>(arr->inlineCount);
    uint32_t headCount = (total <= 4u) ? total : 4u;

    uint64_t headTmp[4]{};
    if (headCount != 0u) {
        sub_1404FF230(headTmp, arr, static_cast<uint64_t>(headCount) * 8u);
    }

    arr->count = 0u;
    arr->data = nullptr;
    arr->capA = 0u;
    arr->capB = 0u;
    sub_1411E24B0(arr, headCount);

    uint64_t* dst = arr->data + arr->count;
    for (uint32_t i = 0; i < headCount; ++i) {
        dst[i] = headTmp[i];
    }
    arr->count += headCount;

    uint32_t tailCount = total - headCount;
    const uint64_t* tailSrc = reinterpret_cast<const uint64_t*>(arr) + headCount;
    sub_1411E24B0(arr, tailCount);

    uint64_t* tailDst = arr->data + arr->count;
    for (uint32_t i = 0; i < tailCount; ++i) {
        tailDst[i] = tailSrc[i];
    }
    arr->count += tailCount;
    arr->inlineCount = -1;
}
