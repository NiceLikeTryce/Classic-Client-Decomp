#include "wow/combat.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

using CalcHeightFn = float (*)(void*);
using BuildAnnulusFn = void (*)(void*, float, float, float, float, float);
using FinalizeMeshFn = void (*)(void*, uint8_t, void*, void*, float, uint8_t, float);
using UpdateOutlineFn = void (*)(void*, float, float, float, float, uint8_t, uint8_t);
using UnitFlagCheckFn = uint8_t (*)(void*);
using UnitSlotCheckFn = uint8_t (*)(void*, uint32_t);
using UnitEmitEffectFn = void (*)(
    void*, int32_t, uint32_t, int32_t, uint32_t, float, uint32_t, uint32_t, uint8_t, uint16_t, uint32_t, float);
using UnitStopFn = void (*)(void*, uint32_t);

struct RadialTelegraph {
    uint8_t pad00[0x34];
    float inner_radius;      // +0x34
    float outer_radius;      // +0x38
    float arc_angle;         // +0x3C
    float base_yaw;          // +0x40
    uint32_t full_circle;    // +0x44
    uint32_t render_mode;    // +0x48
    uint8_t pad4c[0xC4];
    uint8_t mesh_slot_a[0x88]; // +0x110
    uint8_t mesh_slot_b[0x88]; // +0x198
    uint8_t pad220[0x30];
    uint32_t state_flags;    // +0x250
};
static_assert(offsetof(RadialTelegraph, inner_radius) == 0x34, "RadialTelegraph::inner_radius mismatch");
static_assert(offsetof(RadialTelegraph, state_flags) == 0x250, "RadialTelegraph::state_flags mismatch");

struct AuraVisualLink {
    AuraVisualLink* prev;
    AuraVisualLink* next;
    void* owner;             // +0x10
    uint8_t pad18[0x10];
    void* target_unit;       // +0x28
    uint32_t pad30;
    uint8_t flags;           // +0x34
};
static_assert(offsetof(AuraVisualLink, flags) == 0x34, "AuraVisualLink::flags mismatch");

struct AuraEventCtx {
    uint8_t pad00[0x0C];
    int32_t event_kind;      // +0x0C
    uint64_t pad10;
    AuraVisualLink* link;    // +0x18
};
static_assert(offsetof(AuraEventCtx, link) == 0x18, "AuraEventCtx::link mismatch");

const auto fn_calc_height = reinterpret_cast<CalcHeightFn>(0x1410E3A00ULL);
const auto fn_build_annulus = reinterpret_cast<BuildAnnulusFn>(0x1410E4C30ULL);
const auto fn_finalize_mesh = reinterpret_cast<FinalizeMeshFn>(0x1410E2900ULL);
const auto fn_update_outline = reinterpret_cast<UpdateOutlineFn>(0x1410E3260ULL);
const auto fn_unit_check_a = reinterpret_cast<UnitFlagCheckFn>(0x141A574E0ULL);
const auto fn_unit_slot_ok = reinterpret_cast<UnitSlotCheckFn>(0x141A57340ULL);
const auto fn_unit_emit = reinterpret_cast<UnitEmitEffectFn>(0x141A579A0ULL);
const auto fn_unit_active = reinterpret_cast<UnitFlagCheckFn>(0x141A571C0ULL);
const auto fn_unit_stop = reinterpret_cast<UnitStopFn>(0x141A57B10ULL);

static void handle_aura_visual_event(void* unit, AuraEventCtx* ctx) {
    AuraVisualLink* link = ctx->link;
    uint8_t flags = link->flags;
    if ((flags & 1) == 0) {
        return;
    }
    bool bit1 = (flags & 2) != 0;
    if (ctx->event_kind == 0 && bit1) {
        fn_unit_emit(unit, -1, 0x9E, -1, 0, 1.0f, 1, 0, 0, 0, 0, 1.0f);
        return;
    }
    if (!bit1 && (flags & 4) && fn_unit_check_a(unit) && fn_unit_slot_ok(unit, 0x9F)) {
        link->flags = static_cast<uint8_t>((link->flags & ~4u) | 8u);
        fn_unit_emit(unit, -1, 0x9F, -1, 0, 1.0f, 1, 0, 0, 0, 0, 1.0f);
        return;
    }
    if (ctx->event_kind == 0 && link->owner && fn_unit_active(link->target_unit)) {
        fn_unit_stop(link->target_unit, 0);
        if (link->prev) {
            link->next->prev = link->prev;
            link->prev->next = link->next;
            link->prev = nullptr;
            link->next = nullptr;
        }
    }
}

} // namespace

// 0x1410E9750 (983B) - CombatUpdateRadialTelegraph
void __fastcall CombatUpdateRadialTelegraph(
    RadialTelegraph* tele,
    float inner_r,
    float outer_r,
    uint8_t force_rebuild,
    AuraEventCtx* opt_ctx,
    void* opt_unit) {
    constexpr float kEps = 0.0001f;
    if (!force_rebuild &&
        std::fabs(tele->inner_radius - inner_r) < kEps &&
        std::fabs(tele->outer_radius - outer_r) < kEps) {
        if (opt_ctx && opt_unit) {
            handle_aura_visual_event(opt_unit, opt_ctx);
        }
        return;
    }

    float start_ang = 0.0f;
    float end_ang = 6.2831855f;
    bool partial = false;
    float arc = tele->arc_angle;
    if (arc > 0.0f) {
        float half = arc * 0.5f;
        start_ang = tele->base_yaw - half;
        end_ang = tele->base_yaw + half;
        partial = true;
    } else if (arc < 0.0f) {
        float half = arc * 0.5f;
        constexpr float kPi = 3.1415927f;
        start_ang = tele->base_yaw + kPi + half;
        end_ang = tele->base_yaw + kPi - half;
        partial = true;
    }

    float h = fn_calc_height(tele);
    if (tele->render_mode == 0) {
        uint8_t* mesh = (tele->state_flags & 0x10) ? tele->mesh_slot_a : tele->mesh_slot_b;
        float height_arg = (std::fabs(h) >= kEps) ? h : 1.0f;
        fn_build_annulus(mesh, inner_r, outer_r, start_ang, end_ang, height_arg);
        void* verts = *reinterpret_cast<void**>(mesh + 0x18);
        void* inds = *reinterpret_cast<void**>(mesh + 0x20);
        fn_finalize_mesh(mesh, tele->render_mode == 1 ? 1 : 0, inds, verts, 0.0f, 0, h);
        tele->inner_radius = 0.0f;
        tele->outer_radius = *reinterpret_cast<float*>(mesh + 0x64);
    } else {
        fn_update_outline(tele, start_ang, end_ang, inner_r, outer_r, partial ? 1 : 0, 1);
    }

    tele->full_circle = partial ? 0u : 1u;
    tele->state_flags = (tele->state_flags | 0x21u) ^ 0x10u;
    if (opt_ctx && opt_unit) {
        handle_aura_visual_event(opt_unit, opt_ctx);
    }
}

} // namespace wow
