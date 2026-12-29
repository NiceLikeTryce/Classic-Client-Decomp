// Game/UI module: Recreate COM/UI dispatch parameter block cleanly.
// Exact 0xA9 (169B) implementation verified in IDA Pro (sub_14185C040 / 0x14185CC40).
#include "wow/types.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct DispParamBag {
    void* head;
    void* tail;
    u64   zero;
    i32   count;
};

struct DispParamOwner {
    u8    pad00[0x440];
    void* params;
};

extern "C" {
    void  disp_params_destroy(void** slot) noexcept;
    void* disp_params_create(i32 id, i32 flags, void* bag, i32 a, i32 b, u8 c, const void* table) noexcept;
    void  disp_bag_destroy(void* bag) noexcept;
    extern const void* g_disp_param_table;
}

extern "C" __declspec(noinline) i32 disp_params_reset_14185CC40(DispParamOwner* owner, i32 id) noexcept {
    if (owner->params) {
        disp_params_destroy(&owner->params);
        owner->params = nullptr;
    }
    struct LocalBag {
        u64          pad00;
        DispParamBag bag;
    } local{};
    local.bag.head = &local.bag;
    local.bag.tail = &local.bag;
    local.bag.zero = 0;
    local.bag.count = 0;
    owner->params = disp_params_create(id, 532481, &local, 1, 1, 0, g_disp_param_table);
    disp_bag_destroy(&local);
    return 1;
}

} // namespace wow
