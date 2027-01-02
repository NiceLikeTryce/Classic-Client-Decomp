#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

using AllocPoolFn = void* (*)(void*, uint32_t, const char*, int32_t, uint32_t);
using FreePoolFn = void (*)(void*, void*, uint32_t, uint32_t);
using ProjectGroundFn = float* (*)(void*, float*, const void*, const void*, void*);
using Db2GetU8Fn = uint8_t (*)(void*);
using CreateVisFn = void* (*)(void*, void*, uint32_t);
using SetVisCbFn = void (*)(void*, void*, void*);
using SetVisActiveFn = void (*)(void*, uint8_t);
using GetRandCtxFn = void* (*)();
using RandU32Fn = uint32_t (*)(void*);
using LookupDurFn = int32_t* (*)(void*, void*);
using TickChildFn = void (*)(void*, const uint32_t*);
using UpdateBeamFn = void (*)(void*, void*);
using ApplyFadeFn = void (*)(void*, uint32_t, float);

struct GroundDecalNode {
    GroundDecalNode* prev; // +0x00
    GroundDecalNode* next; // +0x08
    void* owner;           // +0x10
    float pos[3];          // +0x18..+0x23
    uint32_t pad24;        // +0x24
    void* visual;          // +0x28
    uint32_t expire_ms;    // +0x30
    uint8_t flags;         // +0x34
};
static_assert(offsetof(GroundDecalNode, visual) == 0x28, "GroundDecalNode::visual mismatch");
static_assert(offsetof(GroundDecalNode, flags) == 0x34, "GroundDecalNode::flags mismatch");

struct DecalTrack {
    uint16_t start_idx;    // +0x00
    uint16_t end_idx;      // +0x02
    uint32_t pad04;        // +0x04
    uint32_t start_ms;     // +0x08
    int32_t handle_id;     // +0x0C
};
static_assert(sizeof(DecalTrack) == 0x10, "DecalTrack size mismatch");

const auto fn_alloc_pool = reinterpret_cast<AllocPoolFn>(0x142363620ULL);
const auto fn_free_pool = reinterpret_cast<FreePoolFn>(0x142363720ULL);
const auto fn_proj_ground = reinterpret_cast<ProjectGroundFn>(0x1410E89F0ULL);
const auto fn_db2_u8 = reinterpret_cast<Db2GetU8Fn>(0x1410E1A00ULL);
const auto fn_create_vis = reinterpret_cast<CreateVisFn>(0x141A56320ULL);
const auto fn_set_cb_a = reinterpret_cast<SetVisCbFn>(0x141A57B20ULL);
const auto fn_set_cb_b = reinterpret_cast<SetVisCbFn>(0x141A58070ULL);
const auto fn_set_active = reinterpret_cast<SetVisActiveFn>(0x141A580D0ULL);
const auto fn_get_rand = reinterpret_cast<GetRandCtxFn>(0x140213FC0ULL);
const auto fn_rand_u32 = reinterpret_cast<RandU32Fn>(0x140618460ULL);
const auto fn_lookup_dur = reinterpret_cast<LookupDurFn>(0x141A4E5B0ULL);
const auto fn_tick_child = reinterpret_cast<TickChildFn>(0x1409D2F60ULL);
const auto fn_update_beam = reinterpret_cast<UpdateBeamFn>(0x1410ECE70ULL);
const auto fn_apply_fade = reinterpret_cast<ApplyFadeFn>(0x1414E0930ULL);

static float unit_rand() {
    uint32_t r = fn_rand_u32(fn_get_rand());
    uint32_t bits = (r & 0x007FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    *reinterpret_cast<uint32_t*>(&f) = bits;
    return f - 1.0f;
}

} // namespace

// 0x1410E4890 (928B) - CombatSpawnAndTickGroundDecal
int32_t __fastcall CombatSpawnAndTickGroundDecal(
    uint8_t* owner,
    void* db2_row,
    const void* pos_a,
    const void* pos_b,
    void* extra_ctx,
    float jitter_scale,
    const uint32_t* now_ms) {
    if (db2_row && *reinterpret_cast<void**>(owner + 0xF8)) {
        void* pool = reinterpret_cast<void*>(0x142F406E0ULL);
        auto* node = static_cast<GroundDecalNode*>(
            fn_alloc_pool(pool, 0, reinterpret_cast<const char*>(0x142C26008ULL), -2, 1));
        node->prev = nullptr;
        node->next = nullptr;
        node->owner = owner;
        node->visual = nullptr;
        node->expire_ms = 0;
        node->flags &= 0xF0;

        auto*& list_head = *reinterpret_cast<GroundDecalNode**>(owner + 0x78);
        node->prev = list_head;
        node->next = list_head->next;
        list_head->next = node;
        list_head = node;

        float projected[3]{};
        float* res = fn_proj_ground(owner, projected, pos_a, pos_b, extra_ctx);
        node->pos[0] = res[0];
        node->pos[1] = res[1];
        node->pos[2] = res[2];

        node->flags = static_cast<uint8_t>((node->flags & ~2u) | (fn_db2_u8(db2_row) & 2u));
        node->flags = static_cast<uint8_t>((node->flags & ~4u) | (fn_db2_u8(db2_row) & 4u));

        void* vis = fn_create_vis(extra_ctx, *reinterpret_cast<void**>(owner + 0xF8), 0);
        node->visual = vis;
        if (!vis) {
            if (node->prev) {
                node->next->prev = node->prev;
                node->prev->next = node->next;
                node->prev = nullptr;
                node->next = nullptr;
            }
            fn_free_pool(pool, node, 0, 0);
        } else {
            void* cb_a[2]{ owner, nullptr };
            fn_set_cb_a(vis, reinterpret_cast<void*>(0x1410E9BD0ULL), cb_a);
            void* cb_b[2]{ node, nullptr };
            fn_set_cb_b(node->visual, reinterpret_cast<void*>(0x1410E99A0ULL), cb_b);
            fn_set_active(node->visual, 1);

            int32_t dur_buf[4]{};
            int32_t* dur = fn_lookup_dur(dur_buf, extra_ctx);
            int32_t exp = static_cast<int32_t>(unit_rand() * jitter_scale) + *dur;
            node->expire_ms = (exp != 0) ? static_cast<uint32_t>(exp) : 1u;
        }
    }

    uint32_t child_cnt = *reinterpret_cast<uint32_t*>(owner + 0x30);
    auto* children = *reinterpret_cast<void***>(owner + 0x38);
    for (uint32_t i = 0; i < child_cnt; ++i) {
        if (children[i]) {
            uint32_t t = *now_ms;
            fn_tick_child(children[i], &t);
        }
    }

    uint32_t track_cnt = *reinterpret_cast<uint32_t*>(owner + 0x50);
    auto* tracks = *reinterpret_cast<DecalTrack**>(owner + 0x58);
    uint32_t base_ms = *reinterpret_cast<uint32_t*>(owner + 0x70);
    int32_t fade_dur = *reinterpret_cast<int32_t*>(0x142BA61B0ULL);
    for (uint32_t i = 0; i < track_cnt; ++i) {
        DecalTrack* tr = &tracks[i];
        if (tr->start_idx == 0xFFFF || tr->end_idx == 0xFFFF) {
            continue;
        }
        fn_update_beam(owner, tr);
        if (tr->handle_id == -1) {
            continue;
        }
        uint32_t start = (base_ms < tr->start_ms) ? base_ms : tr->start_ms;
        float t = static_cast<float>(static_cast<int32_t>(*now_ms - start)) /
                  static_cast<float>(fade_dur);
        float s = 0.0f;
        if (t >= 1.0f) {
            s = 1.0f;
        } else if (t > 0.0f) {
            s = (3.0f - 2.0f * t) * (t * t);
        }
        fn_apply_fade(*reinterpret_cast<void**>(0x142F40760ULL), static_cast<uint32_t>(tr->handle_id), 1.0f - s);
    }

    return static_cast<int32_t>(*now_ms) < static_cast<int32_t>(base_ms + static_cast<uint32_t>(fade_dur)) ? 1 : 0;
}

} // namespace wow
