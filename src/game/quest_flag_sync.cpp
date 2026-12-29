// Game module: Quest/objective completion flag synchronizer.
// 2 identical 0x13C (316B) copies (0x141B3E400, 0x141B3E540 = 632B) verified in IDA Pro.
#include "wow/types.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct QuestGroup {
    u8   pad00[0x10];
    u32  flags;
    u8   pad14[0x49C];
    u32* objective_ids;
    u8   pad4B8[0x10];
    u32  objective_count;
};

extern "C" {
    void* obj_lookup(u32 id) noexcept;
    u32   obj_is_done(void* obj) noexcept;
    u32   obj_is_ready(void* obj) noexcept;
    u32   obj_get_context_flags() noexcept;
    u32   obj_alloc_sync_token(i32 a, i32 b, i32 c, i32 d, i32 e) noexcept;
    void  obj_mark_token(void* obj, u32 token) noexcept;
}

extern "C" __declspec(noinline) void quest_group_sync_flags_141B3E400(QuestGroup* grp) noexcept {
    if ((grp->flags & 0x100000u) != 0) return;
    bool all_done = true;
    bool all_ready = true;
    for (u32 i = 0; i < grp->objective_count; ++i) {
        void* obj = obj_lookup(grp->objective_ids[i]);
        if (obj && !obj_is_done(obj)) {
            all_done = false;
            if (!obj_is_ready(obj)) {
                all_ready = false;
            }
        }
    }
    if (all_ready) grp->flags |= 0x80000u;
    if (all_done)  grp->flags |= 0x100000u;
    if (!all_ready && (obj_get_context_flags() & 0x10u) != 0) {
        u32 token = obj_alloc_sync_token(1, 1, 1, 0, 0);
        for (u32 i = 0; i < grp->objective_count; ++i) {
            void* obj = obj_lookup(grp->objective_ids[i]);
            if (obj && !obj_is_done(obj)) {
                obj_mark_token(obj, token);
            }
        }
    }
}

} // namespace wow
