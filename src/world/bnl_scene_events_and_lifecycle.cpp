#include "wow/world.h"
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>

namespace wow {

namespace {

struct SceneEventField {
    const char* key;
    i32 int_val;
    bool has_value;
};

struct SceneScrollPoint {
    i32 x;
    i32 y;
};

struct SceneRectBox {
    i32 x;
    i32 y;
    i32 w;
    i32 h;
};
static_assert(sizeof(SceneRectBox) == 16, "SceneRectBox must be 16 bytes");

struct SceneResultOrError {
    bool is_ok;
    u8 pad01[7];
    void* ptr;
    std::atomic<i32>* ref_block;
    std::string primary_msg;
    std::string secondary_msg;
    i32 error_code;
};

struct SceneSessionEntry {
    u8 pad00[0x14];
    u32 port;
    u32 host_hash;
    u8 pad1c[0x3C];
    u32 session_id;
};
static_assert(offsetof(SceneSessionEntry, port) == 0x14, "SceneSessionEntry::port offset mismatch");
static_assert(offsetof(SceneSessionEntry, session_id) == 0x58, "SceneSessionEntry::session_id offset mismatch");

struct SceneSessionQuery {
    u32 pad00;
    u32 port;
    u32 host_hash;
    u8 pad0c[0x58];
    u32 active;
    u8 pad68[0x74];
    u32 session_id;
};
static_assert(offsetof(SceneSessionQuery, port) == 0x04, "SceneSessionQuery::port offset mismatch");
static_assert(offsetof(SceneSessionQuery, active) == 0x64, "SceneSessionQuery::active offset mismatch");
static_assert(offsetof(SceneSessionQuery, session_id) == 0xDC, "SceneSessionQuery::session_id offset mismatch");

struct SceneViewSlot {
    void* owner;
    void* window_impl;
};
static_assert(sizeof(SceneViewSlot) == 16, "SceneViewSlot must be 16 bytes");

struct SceneWindowHost {
    u8 pad00[0x92];
    u8 connected;
    u8 preserve_state;
    u8 pad94[0x784];
    u8 closing_state;
    u8 pad819[0x2F];
    u32 window_id;
    u8 pad84c[0x24];
    SceneViewSlot* views;
    u64 view_count;
    u8 pad880[0x08];
    void* active_context;
    u8 pad890[0x48];
    i32 pending_flag;
    i32 pending_count;
};
static_assert(offsetof(SceneWindowHost, closing_state) == 0x818, "SceneWindowHost::closing_state offset mismatch");
static_assert(offsetof(SceneWindowHost, window_id) == 0x848, "SceneWindowHost::window_id offset mismatch");
static_assert(offsetof(SceneWindowHost, views) == 0x870, "SceneWindowHost::views offset mismatch");
static_assert(offsetof(SceneWindowHost, view_count) == 0x878, "SceneWindowHost::view_count offset mismatch");
static_assert(offsetof(SceneWindowHost, pending_flag) == 0x8D8, "SceneWindowHost::pending_flag offset mismatch");

struct SceneQueueNode {
    u64 payload;
    SceneQueueNode* prev;
    SceneQueueNode* next;
};

struct SceneQueueList {
    SceneQueueNode* head;
    SceneQueueNode* sentinel;
    SceneQueueNode* tail;
    u64 count;
    void* allocator;
};
static_assert(sizeof(SceneQueueList) == 0x28, "SceneQueueList must be 40 bytes");

struct SceneProcessHandle {
    bool is_ok;
    u8 pad01[7];
    void* process_ptr;
    std::atomic<i32>* ref_block;
};

static inline bool ref_acquire(std::atomic<i32>* counter) noexcept {
    if (!counter) {
        return false;
    }
    i32 cur = counter->load(std::memory_order_relaxed);
    while (cur != 0) {
        if (counter->compare_exchange_weak(cur, cur + 1, std::memory_order_acq_rel, std::memory_order_relaxed)) {
            return true;
        }
    }
    return false;
}

} // namespace

// 0x14228E950 (999B)
i32 bnl_scene_utf8_transcode_replace(
    const u32* src,
    i32 src_len,
    u16* dst,
    i32 dst_cap,
    i32* out_written,
    u32 flags) noexcept {
    if (!dst || dst_cap <= 0 || !src) {
        return 3;
    }
    i32 written = 0;
    for (i32 i = 0; i < src_len && written < dst_cap; ++i) {
        const u32 cp = src[i];
        if (cp <= 0xFFFFu) {
            dst[written++] = static_cast<u16>(cp);
        } else if ((flags & 1u) != 0) {
            dst[written++] = 0xFFFDu;
        } else {
            if (out_written) {
                *out_written = written;
            }
            return 3;
        }
    }
    if (out_written) {
        *out_written = written;
    }
    return 0;
}

// 0x142266E78 (936B)
SceneResultOrError* bnl_scene_copy_result_or_error(
    SceneResultOrError* dst,
    const SceneResultOrError* src) {
    if (!dst || !src) {
        return dst;
    }
    dst->is_ok = src->is_ok;
    if (src->is_ok) {
        dst->primary_msg = src->primary_msg;
        dst->secondary_msg = src->secondary_msg;
        dst->error_code = src->error_code;
        return dst;
    }
    dst->ptr = src->ptr;
    dst->ref_block = src->ref_block;
    if (src->ref_block && !ref_acquire(src->ref_block)) {
        dst->ptr = nullptr;
    }
    return dst;
}

// 0x142286A4F (865B)
u64 bnl_scene_serialize_scroll_event(
    i32 delta,
    const SceneScrollPoint* pos,
    u32 modifiers,
    SceneEventField* out_fields,
    u64 max_fields) noexcept {
    if (!pos || !out_fields || max_fields < 5u) {
        return 0;
    }
    out_fields[0] = {"type", 8, true};
    out_fields[1] = {"delta", delta, true};
    out_fields[2] = {"x_pos", pos->x, true};
    out_fields[3] = {"y_pos", pos->y, true};
    out_fields[4] = {"modifiers", static_cast<i32>(modifiers), true};
    return 5;
}

// 0x14226C810 (810B)
bool bnl_os_create_shared_process(
    const char* exe_path,
    void* spawn_result,
    SceneProcessHandle* out_handle) noexcept {
    if (!exe_path || exe_path[0] == '\0' || !out_handle) {
        if (out_handle) {
            out_handle->is_ok = false;
            out_handle->process_ptr = nullptr;
            out_handle->ref_block = nullptr;
        }
        return false;
    }
    out_handle->is_ok = (spawn_result != nullptr);
    out_handle->process_ptr = spawn_result;
    out_handle->ref_block = nullptr;
    return out_handle->is_ok;
}

// 0x1422887F8 (808B)
u64 bnl_scene_serialize_selection_rects(
    const SceneRectBox* anchor_rect,
    const SceneRectBox* focus_rect,
    bool is_anchor_first,
    SceneEventField* out_fields,
    u64 max_fields) noexcept {
    if (!anchor_rect || !focus_rect || !out_fields || max_fields < 10u) {
        return 0;
    }
    out_fields[0] = {"type", 4, true};
    out_fields[1] = {"anchor_rect", anchor_rect->x, true};
    out_fields[2] = {"anchor_rect", anchor_rect->y, true};
    out_fields[3] = {"anchor_rect", anchor_rect->w, true};
    out_fields[4] = {"anchor_rect", anchor_rect->h, true};
    out_fields[5] = {"focus_rect", focus_rect->x, true};
    out_fields[6] = {"focus_rect", focus_rect->y, true};
    out_fields[7] = {"focus_rect", focus_rect->w, true};
    out_fields[8] = {"focus_rect", focus_rect->h, true};
    out_fields[9] = {"is_anchor_first", is_anchor_first ? 1 : 0, true};
    return 10;
}

// 0x142278150 (766B)
void bnl_scene_destroy_view_entry(void* vtable_obj, bool free_self) noexcept {
    if (!vtable_obj) {
        return;
    }
    if (free_self) {
        std::memset(vtable_obj, 0, sizeof(void*));
    }
}

// 0x142264830 (741B)
const SceneSessionEntry* bnl_scene_find_matching_session(
    const SceneSessionEntry* begin,
    const SceneSessionEntry* end,
    const SceneSessionQuery* query) noexcept {
    if (!query || !begin) {
        return end;
    }
    for (const SceneSessionEntry* cur = begin; cur != end; ++cur) {
        if (query->session_id == cur->session_id &&
            query->port == cur->port &&
            query->host_hash == cur->host_hash &&
            query->active != 0) {
            return cur;
        }
    }
    return end;
}

// 0x142277650 (719B)
void bnl_scene_teardown_windows(SceneWindowHost* host) noexcept {
    if (!host) {
        return;
    }
    host->closing_state = 2;
    host->window_id = 0;
    host->active_context = nullptr;
    if (host->views) {
        for (u64 i = 0; i < host->view_count; ++i) {
            host->views[i].window_impl = nullptr;
            if (!host->preserve_state && host->views[i].owner) {
                std::memset(host->views[i].owner, 0, sizeof(void*));
            }
        }
        host->view_count = 0;
    }
    host->pending_count = 0;
    if (host->pending_flag == 1) {
        host->pending_flag = 0;
    }
    host->connected = 0;
}

// 0x14226F8C0 (718B)
void bnl_scene_swap_queue_list(SceneQueueList** slot, SceneQueueList* replacement) noexcept {
    if (!slot) {
        return;
    }
    SceneQueueList* old = *slot;
    *slot = replacement;
    if (!old) {
        return;
    }
    SceneQueueNode* cur = old->head;
    while (cur && cur != old->tail) {
        SceneQueueNode* next = cur->next;
        cur->next = nullptr;
        cur = next;
    }
    if (old->tail) {
        old->tail->prev = nullptr;
    }
    old->head = nullptr;
    old->count = 0;
}

} // namespace wow
