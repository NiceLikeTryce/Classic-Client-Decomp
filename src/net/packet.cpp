#include "wow/types.h"

namespace wow {

u16 read_u16_le(const u8* buf) {
    return static_cast<u16>(buf[0]) | (static_cast<u16>(buf[1]) << 8);
}

} // namespace wow
