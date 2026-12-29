// WoW Classic 1.14.2 Sound Engine Emitter Queue Processor (Tier 2/3 Sound).
// Rebuilds SE3Emitter::Update: IDA 0x14153AE90 -> REAL_VA 0x14153BA90 (5,226B, prot=0).
#include "wow/se3_emitter.h"
#include <cmath>

namespace wow {

extern "C" {
    extern u16              g_se3_remove_lock_14316FB00;
    extern u16              g_se3_add_lock_14316FAE8;
    extern u16              g_se3_move_lock_14316FAF0;
    extern u16              g_se3_curve_lock_14316FAF8;
    extern u16              g_se3_track_lock_14316FB08;

    extern SE3LinkNode*     g_se3_remove_queue_142BACD70;
    extern SE3LinkNode*     g_se3_add_queue_142BACD28;
    extern SE3LinkNode*     g_se3_move_queue_142BACD40;
    extern SE3LinkNode*     g_se3_curve_queue_142BACD58;
    extern SE3LinkNode*     g_se3_dirty_queue_142BACD88;

    extern u8               g_se3_dirty_142BACD90;
    extern u8               g_se3_track_chunks_14316FBF0;
    extern float            g_se3_cell_size_14316FBF8;
    extern float            g_se3_far_mult_14316FBF4;

    extern i32              g_se3_emitter_bucket_count_142BACCF8;
    extern SE3HashBucket*   g_se3_emitter_buckets_142BACCE0;
    extern void*            g_se3_emitter_table_142BACCB0;
    extern i32              g_se3_emitter_list_off_142BACCB8;
    extern SE3EmitterHashNode* g_se3_emitter_list_head_142BACCC8;

    extern i32              g_se3_chunk_bucket_count_142BACCA8;
    extern SE3HashBucket*   g_se3_chunk_buckets_142BACC90;
    extern void*            g_se3_chunk_table_142BACC60;
    extern i32              g_se3_dirty_link_off_142BACD00;
    extern SE3LinkNode*     g_se3_dirty_chunks_head_142BACD08;
    extern SE3ChunkNode*    g_se3_dirty_chunks_tail_142BACD10;
    extern SE3LinkNode*     g_se3_marked_head_142BACD80;
    extern u64              g_se3_grid_cb_142BACD98;

    extern u8               g_se3_remove_pool_14316FB88;
    extern u8               g_se3_add_pool_14316FB10;
    extern u8               g_se3_move_pool_14316FB38;
    extern u8               g_se3_curve_pool_14316FB60;
    extern u8               g_se3_mark_pool_14316FBB0;

    void                se3_lock_1404E0D10(u16* lock);
    void                se3_unlock_1404E0D40(u16* lock);
    void*               se3_slab_alloc_142362A20(void* pool, i32 a2, const char* tag, i32 a4, i32 a5);
    void                se3_slab_free_142362B20(void* pool, void* item, u64 a3, u64 a4);
    void*               se3_alloc_tagged_14020B0A0(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags);
    void                se3_free_sized_14020A260(void* ptr, u64 size);
    void                se3_smem_free_14020B190(void* ptr, const char* tag, u32 flags);
    void                se3_list_destroy_140255FC0(SE3ListBase* list);
    void                se3_hash_unlink_140996490(void* node);
    SE3ChunkNode*       se3_chunk_new_14153E300(void* table, u32 key, u32 a3, u32 a4);
    SE3EmitterHashNode* se3_emitter_node_new_14153E4C0(void* table, u32 key, u32 a3, u32 a4);
    void                se3_chunk_mark_dirty_14153BA00(SE3ChunkNode* chunk);
    void                se3_emitter_delete_141539B70(SE3EmitterObj* emitter, u64 flags);
    void                se3_voice_stop_1415326A0(u32 handle, u64 flags);
    void                se3_voice_move_14152FDC0(u32 handle);
    void                se3_curve_dtor_1409C4F40(void* curve);
    void                se3_curve_init_140A0A3F0(void* curve);
    void                se3_curve_reset_14152F6A0(void* curve);
    void                se3_curve_copy_14151AEC0(void* dst, const void* src);
    void                se3_posvec_copy_140C5B720(SE3BlzVector<SE3Vec3>* dst, const SE3BlzVector<SE3Vec3>* src);
    void*               se3_get_sound_kit_141524EE0(u32 sound_kit_id);
    float               se3_calc_radius_141525DB0(const void* curve, void* sound_kit);
    void                se3_add_cmd_dtor_1415398E0(SE3AddCmd* cmd, u64 flags);
    void                se3_mark_free_14153A590(SE3DirtyChunkMarker* m, u64 flags);
    void                se3_link_unlink_1405F3CA0(SE3LinkNode* node);
    SE3LinkNode*        se3_list_pop_head_1405F3C80(SE3ListBase* list);
}

namespace {

constexpr const char* kSourcePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Emitter.cpp";
constexpr const char* kTagMark = "MarkSoundChunk";
constexpr const char* kTagVec3 = "C3Vector";
constexpr const char* kTagList = "TSList<VSE3SoundEmitter>";
constexpr u32 kSentinelChunkKey = 0x75307530u;

inline bool is_valid_node(const void* p) noexcept {
    return p != nullptr && (reinterpret_cast<uintptr_t>(p) & 1u) == 0;
}

inline void unlink_node(SE3LinkNode* node) noexcept {
    if (!node->next) return;
    uintptr_t prev_raw = reinterpret_cast<uintptr_t>(node->prev);
    SE3LinkNode** prev_next_ptr = nullptr;
    if ((prev_raw & 1u) != 0 || !prev_raw) {
        prev_next_ptr = reinterpret_cast<SE3LinkNode**>(prev_raw & ~uintptr_t(1));
    } else {
        i32 off = static_cast<i32>(reinterpret_cast<uintptr_t>(node)) -
                  static_cast<i32>(reinterpret_cast<uintptr_t>(node->next->prev));
        prev_next_ptr = reinterpret_cast<SE3LinkNode**>(prev_raw + off);
    }
    *prev_next_ptr = node->next;
    node->next->prev = node->prev;
    node->next = nullptr;
    node->prev = nullptr;
}

inline void push_list_head(SE3LinkNode** head_slot, SE3LinkNode* node) noexcept {
    unlink_node(node);
    SE3LinkNode* cur = *head_slot;
    node->next = cur;
    node->prev = cur->prev;
    cur->prev = node;
    *head_slot = node;
}

inline void push_emitter_to_chunk(SE3ChunkNode* chunk, SE3EmitterObj* em) noexcept {
    unlink_node(&em->chunk_link);
    if (em->positions.count < 2) {
        SE3LinkNode* head = chunk->emitters.head;
        em->chunk_link.next = head;
        em->chunk_link.prev = head->prev;
        head->prev = &em->chunk_link;
        chunk->emitters.head = &em->chunk_link;
    } else {
        SE3LinkNode* sentinel = reinterpret_cast<SE3LinkNode*>(&chunk->emitters.tail);
        em->chunk_link.next = sentinel;
        em->chunk_link.prev = chunk->emitters.head;
        uintptr_t tail_raw = reinterpret_cast<uintptr_t>(chunk->emitters.head);
        if ((tail_raw & 1u) != 0 || !tail_raw) {
            *reinterpret_cast<SE3LinkNode**>(tail_raw & ~uintptr_t(1)) = &em->chunk_link;
        } else {
            i32 off = chunk->emitters.link_offset;
            if (off < 0) {
                off = static_cast<i32>(reinterpret_cast<uintptr_t>(sentinel)) -
                      static_cast<i32>(reinterpret_cast<uintptr_t>(chunk->emitters.tail->prev));
            }
            *reinterpret_cast<SE3LinkNode**>(tail_raw + off) = &em->chunk_link;
        }
        chunk->emitters.head = &em->chunk_link;
    }
}

inline void track_dirty_chunk(SE3ChunkNode* chunk) noexcept {
    if (!g_se3_track_chunks_14316FBF0) return;
    se3_lock_1404E0D10(&g_se3_track_lock_14316FB08);
    auto* m = static_cast<SE3DirtyChunkMarker*>(
        se3_slab_alloc_142362A20(&g_se3_mark_pool_14316FBB0, 0, kTagMark, -2, 1));
    m->link.next = nullptr;
    m->link.prev = nullptr;
    m->chunk = chunk;
    m->link.next = g_se3_marked_head_142BACD80;
    m->link.prev = g_se3_marked_head_142BACD80->prev;
    g_se3_marked_head_142BACD80->prev = &m->link;
    g_se3_marked_head_142BACD80 = &m->link;
    se3_unlock_1404E0D40(&g_se3_track_lock_14316FB08);
}

inline SE3EmitterHashNode* find_emitter_node(u32 key) noexcept {
    if (g_se3_emitter_bucket_count_142BACCF8 == -1) return nullptr;
    u32 idx = key % static_cast<u32>(g_se3_emitter_bucket_count_142BACCF8);
    const SE3HashBucket& b = g_se3_emitter_buckets_142BACCE0[idx];
    SE3LinkNode* cur = is_valid_node(b.head) ? b.head : nullptr;
    while (is_valid_node(cur)) {
        auto* node = reinterpret_cast<SE3EmitterHashNode*>(cur);
        if (node->key == key) return node;
        cur = *reinterpret_cast<SE3LinkNode**>(
            reinterpret_cast<u8*>(cur) + b.link_offset + 8);
    }
    return nullptr;
}

inline SE3ChunkNode* find_or_create_chunk(u32 chunk_key) noexcept {
    if (g_se3_chunk_bucket_count_142BACCA8 != -1) {
        u32 idx = chunk_key % static_cast<u32>(g_se3_chunk_bucket_count_142BACCA8);
        const SE3HashBucket& b = g_se3_chunk_buckets_142BACC90[idx];
        SE3LinkNode* cur = is_valid_node(b.head) ? b.head : nullptr;
        while (is_valid_node(cur)) {
            auto* c = reinterpret_cast<SE3ChunkNode*>(cur);
            if (c->hash_key == chunk_key) return c;
            cur = *reinterpret_cast<SE3LinkNode**>(
                reinterpret_cast<u8*>(cur) + b.link_offset + 8);
        }
    }
    SE3ChunkNode* c = se3_chunk_new_14153E300(&g_se3_chunk_table_142BACC60, chunk_key, 0, 0);
    c->hash_key = chunk_key;
    c->chunk_key = chunk_key;
    return c;
}

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

inline void destroy_emitter_obj(SE3EmitterObj* em) noexcept {
    se3_voice_stop_1415326A0(em->voice_handle, 0);
    se3_curve_dtor_1409C4F40(em->curve_data);
    if (em->positions.capacity_bits >= 0) {
        se3_smem_free_14020B190(em->positions.data, kTagVec3, 0xFFFFFFFAu);
        em->positions.data = nullptr;
    }
}

} // namespace

void se3_emitter_update_14153BA90() {
    // 1. Drain remove queue
    SE3ListBase remove_list{};
    remove_list.tail = reinterpret_cast<SE3LinkNode*>(&remove_list.tail);
    remove_list.head = reinterpret_cast<SE3LinkNode*>(
        reinterpret_cast<uintptr_t>(&remove_list.tail) + 1);
    se3_lock_1404E0D10(&g_se3_remove_lock_14316FB00);
    while (is_valid_node(g_se3_remove_queue_142BACD70)) {
        SE3LinkNode* n = g_se3_remove_queue_142BACD70;
        unlink_node(n);
        push_list_head(&remove_list.tail, n);
    }
    se3_unlock_1404E0D40(&g_se3_remove_lock_14316FB00);

    for (SE3LinkNode* cur = is_valid_node(remove_list.head) ? remove_list.head : nullptr;
         is_valid_node(cur);) {
        SE3LinkNode* next = cur->prev;
        auto* cmd = reinterpret_cast<SE3RemoveCmd*>(cur);
        g_se3_dirty_142BACD90 = 1;
        if (cmd->emitter_id == 0) {
            SE3EmitterHashNode* node = find_emitter_node(cmd->key);
            if (node) {
                se3_chunk_mark_dirty_14153BA00(node->emitter->chunk);
                if (node->emitter) se3_emitter_delete_141539B70(node->emitter, 1);
                se3_hash_unlink_140996490(node);
                se3_free_sized_14020A260(node, sizeof(SE3EmitterHashNode));
            }
        } else {
            auto* cur_node = is_valid_node(g_se3_emitter_list_head_142BACCC8)
                                 ? g_se3_emitter_list_head_142BACCC8
                                 : nullptr;
            while (cur_node) {
                auto* next_node = *reinterpret_cast<SE3EmitterHashNode**>(
                    reinterpret_cast<u8*>(cur_node) + g_se3_emitter_list_off_142BACCB8 + 8);
                if (!is_valid_node(next_node)) next_node = nullptr;
                SE3EmitterObj* em = cur_node->emitter;
                if (em->emitter_id == cmd->emitter_id) {
                    track_dirty_chunk(em->chunk);
                    destroy_emitter_obj(cur_node->emitter);
                    unlink_node(&cur_node->emitter->chunk_link);
                    se3_free_sized_14020A260(cur_node->emitter, sizeof(SE3EmitterObj));
                    se3_hash_unlink_140996490(cur_node);
                    se3_free_sized_14020A260(cur_node, sizeof(SE3EmitterHashNode));
                }
                cur_node = next_node;
            }
        }
        unlink_node(cur);
        se3_slab_free_142362B20(&g_se3_remove_pool_14316FB88, cur, 0, 0);
        cur = next;
    }

    // 2. Drain add queue
    SE3ListBase add_list{};
    add_list.tail = reinterpret_cast<SE3LinkNode*>(&add_list.tail);
    add_list.head = reinterpret_cast<SE3LinkNode*>(
        reinterpret_cast<uintptr_t>(&add_list.tail) + 1);
    se3_lock_1404E0D10(&g_se3_add_lock_14316FAE8);
    while (is_valid_node(g_se3_add_queue_142BACD28)) {
        SE3LinkNode* n = g_se3_add_queue_142BACD28;
        unlink_node(n);
        push_list_head(&add_list.tail, n);
    }
    se3_unlock_1404E0D40(&g_se3_add_lock_14316FAE8);

    for (SE3LinkNode* cur = is_valid_node(add_list.head) ? add_list.head : nullptr;
         is_valid_node(cur);) {
        SE3LinkNode* next = cur->prev;
        auto* cmd = reinterpret_cast<SE3AddCmd*>(cur);
        g_se3_dirty_142BACD90 = 1;
        void* kit = se3_get_sound_kit_141524EE0(cmd->sound_kit_id);
        if (kit) {
            float rad = se3_calc_radius_141525DB0(cmd->curve_data, kit);
            SE3ChunkNode* chunk =
                (rad <= (g_se3_cell_size_14316FBF8 * g_se3_far_mult_14316FBF4) * 33.333332f)
                    ? cmd->chunk
                    : find_or_create_chunk(kSentinelChunkKey);
            cmd->chunk = chunk;
            track_dirty_chunk(chunk);

            auto* em = static_cast<SE3EmitterObj*>(
                se3_alloc_tagged_14020B0A0(sizeof(SE3EmitterObj), 22, kSourcePath,
                                           fnv1a_32(kSourcePath), 770, 0));
            em->chunk_link = {};
            em->key = 0;
            em->emitter_id = 0;
            em->voice_handle = 0;
            em->chunk = nullptr;
            em->sound_kit_id = 0;
            em->position = {};
            em->positions = {};
            se3_curve_init_140A0A3F0(em->curve_data);
            se3_curve_reset_14152F6A0(em->curve_data);
            em->emitter_id = cmd->emitter_id;
            em->chunk = cmd->chunk;
            em->sound_kit_id = cmd->sound_kit_id;
            em->position = cmd->position;
            se3_curve_copy_14151AEC0(em->curve_data, cmd->curve_data);
            se3_posvec_copy_140C5B720(&em->positions, &cmd->positions);
            em->key = cmd->key;
            push_emitter_to_chunk(em->chunk, em);

            SE3EmitterHashNode* hnode = se3_emitter_node_new_14153E4C0(&g_se3_emitter_table_142BACCB0, cmd->emitter_id, 0, 0);
            hnode->key = cmd->emitter_id;
            hnode->emitter = em;
        }
        se3_add_cmd_dtor_1415398E0(cmd, 0);
        se3_slab_free_142362B20(&g_se3_add_pool_14316FB10, cur, 0, 0);
        cur = next;
    }

    // 3. Drain move queue
    SE3ListBase move_list{};
    move_list.tail = reinterpret_cast<SE3LinkNode*>(&move_list.tail);
    move_list.head = reinterpret_cast<SE3LinkNode*>(
        reinterpret_cast<uintptr_t>(&move_list.tail) + 1);
    se3_lock_1404E0D10(&g_se3_move_lock_14316FAF0);
    while (is_valid_node(g_se3_move_queue_142BACD40)) {
        SE3LinkNode* n = g_se3_move_queue_142BACD40;
        unlink_node(n);
        push_list_head(&move_list.tail, n);
    }
    se3_unlock_1404E0D40(&g_se3_move_lock_14316FAF0);

    for (SE3LinkNode* cur = is_valid_node(move_list.head) ? move_list.head : nullptr;
         is_valid_node(cur);) {
        SE3LinkNode* next = cur->prev;
        auto* cmd = reinterpret_cast<SE3MoveCmd*>(cur);
        SE3EmitterHashNode* node = find_emitter_node(cmd->key);
        if (node) {
            SE3ChunkNode* old_chunk = node->emitter->chunk;
            u32 old_key = old_chunk->chunk_key;
            i32 cx = 0;
            i32 cy = 0;
            uintptr_t cb_raw = static_cast<uintptr_t>(g_se3_grid_cb_142BACD98);
            void* cb_obj = nullptr;
            if ((cb_raw & 1u) != 0) {
                cb_obj = reinterpret_cast<void*>(cb_raw & ~uintptr_t(1));
            } else {
                cb_obj = &g_se3_grid_cb_142BACD98;
            }
            if (cb_obj) {
                i32* pcx = &cx;
                i32* pcy = &cy;
                auto fn = (*reinterpret_cast<void (***)(void*, SE3Vec3*, i32**, i32**)>(cb_obj))[1];
                fn(cb_obj, &cmd->position, &pcx, &pcy);
            }
            u32 new_key = static_cast<u32>(cy) | (static_cast<u32>(cx) << 16);
            track_dirty_chunk(old_chunk);
            if (old_key != new_key) {
                unlink_node(&node->emitter->chunk_link);
                SE3ChunkNode* new_chunk = find_or_create_chunk(new_key);
                push_emitter_to_chunk(new_chunk, node->emitter);
                node->emitter->chunk = new_chunk;
                track_dirty_chunk(new_chunk);
            }
            g_se3_dirty_142BACD90 = 1;
            node->emitter->position = cmd->position;
            se3_voice_move_14152FDC0(node->emitter->voice_handle);
        }
        unlink_node(cur);
        se3_slab_free_142362B20(&g_se3_move_pool_14316FB38, cur, 0, 0);
        cur = next;
    }

    // 4. Drain curve-update queue
    SE3ListBase curve_list{};
    curve_list.tail = reinterpret_cast<SE3LinkNode*>(&curve_list.tail);
    curve_list.head = reinterpret_cast<SE3LinkNode*>(
        reinterpret_cast<uintptr_t>(&curve_list.tail) + 1);
    se3_lock_1404E0D10(&g_se3_curve_lock_14316FAF8);
    while (is_valid_node(g_se3_curve_queue_142BACD58)) {
        SE3LinkNode* n = g_se3_curve_queue_142BACD58;
        se3_link_unlink_1405F3CA0(n);
        push_list_head(&curve_list.tail, n);
    }
    se3_unlock_1404E0D40(&g_se3_curve_lock_14316FAF8);

    for (SE3LinkNode* cur = is_valid_node(curve_list.head) ? curve_list.head : nullptr;
         is_valid_node(cur);) {
        SE3LinkNode* next = cur->prev;
        auto* cmd = reinterpret_cast<SE3CurveCmd*>(cur);
        SE3EmitterHashNode* node = find_emitter_node(cmd->key);
        if (node) {
            se3_posvec_copy_140C5B720(&node->emitter->positions, &cmd->positions);
        }
        if (cmd->positions.capacity_bits >= 0) {
            se3_smem_free_14020B190(cmd->positions.data, kTagVec3, 0xFFFFFFFAu);
            cmd->positions.data = nullptr;
        }
        se3_link_unlink_1405F3CA0(cur);
        se3_slab_free_142362B20(&g_se3_curve_pool_14316FB60, cur, 0, 0);
        cur = next;
    }

    // 5. Drain marked dirty chunk queue
    SE3ListBase mark_list{};
    mark_list.tail = reinterpret_cast<SE3LinkNode*>(&mark_list.tail);
    mark_list.head = reinterpret_cast<SE3LinkNode*>(
        reinterpret_cast<uintptr_t>(&mark_list.tail) + 1);
    se3_lock_1404E0D10(&g_se3_track_lock_14316FB08);
    while (is_valid_node(g_se3_dirty_queue_142BACD88)) {
        SE3LinkNode* n = g_se3_dirty_queue_142BACD88;
        se3_link_unlink_1405F3CA0(n);
        push_list_head(&mark_list.tail, n);
    }
    se3_unlock_1404E0D40(&g_se3_track_lock_14316FB08);

    for (SE3LinkNode* cur = is_valid_node(mark_list.head) ? mark_list.head : nullptr;
         is_valid_node(cur);) {
        SE3LinkNode* next = cur->prev;
        auto* m = reinterpret_cast<SE3DirtyChunkMarker*>(cur);
        SE3LinkNode* dlink = m->chunk
                                 ? reinterpret_cast<SE3LinkNode*>(reinterpret_cast<u8*>(m->chunk) + g_se3_dirty_link_off_142BACD00)
                                 : g_se3_dirty_chunks_head_142BACD08;
        if (dlink->next) se3_link_unlink_1405F3CA0(dlink);
        dlink->next = g_se3_dirty_chunks_head_142BACD08;
        dlink->prev = g_se3_dirty_chunks_head_142BACD08->prev;
        g_se3_dirty_chunks_head_142BACD08->prev = reinterpret_cast<SE3LinkNode*>(m->chunk);
        g_se3_dirty_chunks_head_142BACD08 = dlink;
        se3_mark_free_14153A590(m, 0);
        se3_slab_free_142362B20(&g_se3_mark_pool_14316FBB0, cur, 0, 0);
        cur = next;
    }

    // 6. Recompute dirty chunk bounds or prune empty chunks
    for (SE3ChunkNode* chunk = is_valid_node(g_se3_dirty_chunks_tail_142BACD10)
                                   ? g_se3_dirty_chunks_tail_142BACD10
                                   : nullptr;
         is_valid_node(chunk);) {
        auto* next_chunk = *reinterpret_cast<SE3ChunkNode**>(
            reinterpret_cast<u8*>(chunk) + g_se3_dirty_link_off_142BACD00 + 8);
        if (!is_valid_node(chunk->emitters.head)) {
            unlink_node(&chunk->dirty_link);
            for (SE3LinkNode* n = se3_list_pop_head_1405F3C80(&chunk->emitters); n;
                 n = se3_list_pop_head_1405F3C80(&chunk->emitters)) {
                auto* em = reinterpret_cast<SE3EmitterObj*>(n);
                destroy_emitter_obj(em);
                se3_link_unlink_1405F3CA0(n);
                se3_smem_free_14020B190(n, kTagList, 0xFFFFFFFEu);
            }
            unlink_node(&chunk->dirty_link);
            se3_list_destroy_140255FC0(&chunk->emitters);
            se3_hash_unlink_140996490(chunk);
            se3_free_sized_14020A260(chunk, sizeof(SE3ChunkNode));
        } else {
            bool first = true;
            for (SE3LinkNode* en = chunk->emitters.head; is_valid_node(en); en = en->prev) {
                auto* em = reinterpret_cast<SE3EmitterObj*>(en);
                void* kit = se3_get_sound_kit_141524EE0(em->sound_kit_id);
                if (!kit) continue;
                float r = se3_calc_radius_141525DB0(em->curve_data, kit);
                if (first) {
                    first = false;
                    chunk->min_x = em->position.x - r;
                    chunk->max_x = em->position.x + r;
                    chunk->min_y = em->position.y - r;
                    chunk->max_y = em->position.y + r;
                } else {
                    chunk->min_x = std::fmin(em->position.x - r, chunk->min_x);
                    chunk->max_x = std::fmax(em->position.x + r, chunk->max_x);
                    chunk->min_y = std::fmin(em->position.y - r, chunk->min_y);
                    chunk->max_y = std::fmax(em->position.y + r, chunk->max_y);
                }
            }
            unlink_node(&chunk->dirty_link);
        }
        chunk = next_chunk;
    }

    se3_list_destroy_140255FC0(&mark_list);
    se3_list_destroy_140255FC0(&curve_list);
    se3_list_destroy_140255FC0(&move_list);
    se3_list_destroy_140255FC0(&add_list);
    se3_list_destroy_140255FC0(&remove_list);
}

} // namespace wow
