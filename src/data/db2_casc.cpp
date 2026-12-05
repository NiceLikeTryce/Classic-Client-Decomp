#include "wow/data.h"

namespace wow {

bool is_wdc3_header(u32 magic) {
    return magic == kWdc3Magic;
}

} // namespace wow
