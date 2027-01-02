#include "wow/sound.h"

#include <cstdint>

// Tier 5 (sound): FMOD channel attribute query wrapper.

namespace wow {

using u32 = std::uint32_t;
using i32 = std::int32_t;

extern "C" {

extern i32 sub_141C96AA0(void* mgr, void** outHandle); // 0x141c96aa0
extern i32 sub_141C91070(void* handle, u32* outVal); // 0x141c91070

} // extern "C"

// 0x141c76530 (368B) - sub_141C76530
i32 sub_141C76530(void* self, u32* outVal) {
    void* handle = nullptr;
    i32 err = sub_141C96AA0(self, &handle);
    if (err != 0) {
        if (outVal != nullptr) *outVal = 0u;
        return err;
    }
    return sub_141C91070(handle, outVal);
}

} // namespace wow