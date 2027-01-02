#include "wow/player.h"

#include <cstring>

namespace {

struct PathIterator {
    uint8_t head[0xF8];
    uint64_t currentNode; // 0xF8
    uint8_t tail[0x3D0];
};

struct PathNodeOutput {
    uint64_t nodes[0x40];
    size_t count; // 0x200
};

} // namespace

// 0x1411C90D0
extern "C" bool sub_1411C90D0(PathIterator* iter);

// 0x1411c7d60 (250B) - player_collect_path_nodes
extern "C" void sub_1411C7D60(const PathIterator* src, uint32_t skipCount, uint32_t maxCount, PathNodeOutput* out) {
    PathIterator iter;
    std::memcpy(&iter, src, 0x4D0);

    size_t written = 0;
    for (;;) {
        if (skipCount != 0) {
            --skipCount;
        } else {
            if (written >= maxCount) {
                break;
            }
            out->nodes[written++] = iter.currentNode;
        }
        if (!sub_1411C90D0(&iter)) {
            break;
        }
    }
    out->count = written;
}
