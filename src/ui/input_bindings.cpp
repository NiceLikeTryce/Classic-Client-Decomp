#include "wow/input.h"

namespace wow {

bool is_json_object_end(u8 ch) {
    return ch == kBindingJsonCloseBrace;
}

} // namespace wow
