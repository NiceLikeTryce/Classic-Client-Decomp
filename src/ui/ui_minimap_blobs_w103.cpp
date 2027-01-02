#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using VoidFn = void (*)();
using VoidPtrFn = void (*)(void*);
using ReleaseTexFn = void (*)(void**, uint8_t);
using LoadTexFn = void* (*)(const char*, uint64_t, void*, int32_t, int32_t, uint8_t);
using CleanupCtxFn = void (*)(void*);
using ResolveObjFn = void* (*)(void*, uint32_t, const char*, uint32_t);
using GetUnitFacingFn = float (*)();
using GetPlayerStateFn = void* (*)();

struct MinimapBlobStyle {
    uint8_t pad00[0x160];
    uint32_t mask;          // +0x160
    uint8_t pad164[0x0C];
    const char* tex_paths[11]; // +0x170..+0x1C8 (strided 0x10 each in original)
};
static_assert(offsetof(MinimapBlobStyle, mask) == 0x160, "MinimapBlobStyle::mask mismatch");

struct MinimapFrameObj {
    uint8_t pad00[0x28];
    void* frame_vtbl;         // +0x28
    uint8_t pad30[0x2D4];
    float facing_rad;         // +0x304
    uint8_t facing_changed;   // +0x308
    uint8_t pad309[7];
    void* compass_tex;        // +0x310
    uint8_t pad318[0xC8];
    void* quest_inside;       // +0x3E0
    void* quest_outside;      // +0x3E8
    void* quest_out_sel;      // +0x3F0
    void* quest_ring;         // +0x3F8
    uint8_t pad400[0x10];
    void* bonus_inside;       // +0x410
    void* bonus_outside;      // +0x418
    void* bonus_out_sel;      // +0x420
    void* bonus_ring;         // +0x428
    uint8_t pad430[0x10];
    void* arch_inside;        // +0x440
    void* arch_outside;       // +0x448
    uint64_t pad450;
    void* arch_ring;          // +0x458
};
static_assert(offsetof(MinimapFrameObj, facing_rad) == 0x304, "MinimapFrameObj::facing_rad mismatch");
static_assert(offsetof(MinimapFrameObj, compass_tex) == 0x310, "MinimapFrameObj::compass_tex mismatch");
static_assert(offsetof(MinimapFrameObj, quest_inside) == 0x3E0, "MinimapFrameObj::quest_inside mismatch");
static_assert(offsetof(MinimapFrameObj, arch_ring) == 0x458, "MinimapFrameObj::arch_ring mismatch");

const auto fn_reset_minimap_tex = reinterpret_cast<VoidFn>(0x1408EF570ULL);
const auto fn_release_tex = reinterpret_cast<ReleaseTexFn>(0x1414C6480ULL);
const auto fn_load_tex = reinterpret_cast<LoadTexFn>(0x1414C2AA0ULL);
const auto fn_ctx_dtor = reinterpret_cast<CleanupCtxFn>(0x1405B84A0ULL);
const auto fn_get_camera = reinterpret_cast<GetPlayerStateFn>(0x1408EF330ULL);
const auto fn_get_player_wrap = reinterpret_cast<GetPlayerStateFn>(0x141BA16D0ULL);
const auto fn_resolve_obj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_get_facing_mgr = reinterpret_cast<GetPlayerStateFn>(0x14194B840ULL);
const auto fn_get_facing_val = reinterpret_cast<float (*)(void*)>(0x14194B870ULL);
const auto fn_free = reinterpret_cast<void (*)(void*, const char*, int32_t, int32_t)>(0x14020BD90ULL);
const auto fn_minimap_tooltip = reinterpret_cast<VoidPtrFn>(0x14185E650ULL);
const auto fn_cleanup_node = reinterpret_cast<void (*)(void*, void*)>(0x1408A7580ULL);
const auto fn_post_update = reinterpret_cast<VoidPtrFn>(0x1410418D0ULL);

static const char* const kMinimapFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp";

static void replace_blob_tex(void** slot, const char* path) {
    if (*slot) {
        fn_release_tex(slot, 1);
        *slot = nullptr;
    }
    struct TexLoadCtx {
        void* vtbl;
        void* self_a;
        void* self_b;
        uint64_t zero_18;
        uint32_t zero_20;
        uint32_t pad24;
    } ctx{};
    ctx.vtbl = reinterpret_cast<void*>(0x1425E6690ULL);
    ctx.self_a = &ctx.self_a;
    ctx.self_b = &ctx.self_a;
    *slot = fn_load_tex(path, 0x82001ULL, &ctx, 1, 1, 0);
    fn_ctx_dtor(&ctx);
}

static void refresh_minimap_facing(MinimapFrameObj* frame) {
    fn_get_camera();
    uint8_t* wrap = static_cast<uint8_t*>(fn_get_player_wrap());
    uint8_t guid[16]{};
    for (int i = 0; i < 16; ++i) {
        guid[i] = wrap[0x98 + i];
    }
    void* obj = fn_resolve_obj(guid, 1, kMinimapFile, 0x3D1);
    float facing = 0.0f;
    if (obj) {
        using FacingFn = float (*)(void*);
        auto* vtbl = *reinterpret_cast<void***>(obj);
        facing = reinterpret_cast<FacingFn>(vtbl[0x1D0 / 8])(obj);
    } else {
        void* mgr = fn_get_facing_mgr();
        facing = fn_get_facing_val(mgr);
    }
    frame->facing_changed = (facing != frame->facing_rad) ? 1 : 0;
    frame->facing_rad = facing;
    *reinterpret_cast<float*>(0x1431D2B20ULL) = facing;
}

static void apply_minimap_blob_textures(MinimapFrameObj* frame, const uint8_t* style_raw) {
    fn_reset_minimap_tex();
    uint32_t mask = *reinterpret_cast<const uint32_t*>(style_raw + 0x160);
    struct SlotDesc {
        uint32_t bit;
        uint32_t src_off;
        uint32_t dst_off;
        const char* fallback;
    };
    static const SlotDesc kSlots[11] = {
        { 0x001, 0x170, 0x3E0, "Interface\\Minimap\\UI-QuestBlobMinimap-Inside" },
        { 0x002, 0x180, 0x3E8, "Interface\\Minimap\\UI-QuestBlobMinimap-Outside" },
        { 0x004, 0x190, 0x3F0, "Interface\\Minimap\\UI-QuestBlobMinimap-OutsideSelected" },
        { 0x008, 0x1A0, 0x3F8, "Interface\\Minimap\\UI-QuestBlob-MinimapRing" },
        { 0x010, 0x1B0, 0x410, "Interface\\Minimap\\UI-BonusObjectiveBlob-Inside" },
        { 0x020, 0x1C0, 0x418, "Interface\\Minimap\\UI-BonusObjectiveBlob-Outside" },
        { 0x040, 0x1D0, 0x420, "Interface\\Minimap\\UI-BonusObjectiveBlob-OutsideSelected" },
        { 0x080, 0x1E0, 0x428, "Interface\\Minimap\\UI-BonusObjectiveBlob-MinimapRing" },
        { 0x100, 0x1F0, 0x440, "Interface\\Minimap\\UI-ArchBlobMinimap-Inside" },
        { 0x200, 0x200, 0x448, "Interface\\Minimap\\UI-ArchBlobMinimap-Outside" },
        { 0x200, 0x210, 0x458, "Interface\\Minimap\\UI-ArchBlob-MinimapRing" },
    };
    for (const auto& s : kSlots) {
        const char* path = (mask & s.bit)
            ? *reinterpret_cast<const char* const*>(style_raw + s.src_off)
            : s.fallback;
        replace_blob_tex(
            reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(frame) + s.dst_off),
            path);
    }

    using FindRegionFn = void* (*)(void*, const char*);
    void** region_slot = &frame->frame_vtbl;
    auto* vtbl = *reinterpret_cast<void***>(region_slot);
    void* compass = reinterpret_cast<FindRegionFn>(vtbl[0x98 / 8])(region_slot, "MinimapCompassTexture");
    frame->compass_tex = compass ? (static_cast<uint8_t*>(compass) - 0x28) : nullptr;
}

} // namespace

// 0x14185487F (2209B) - MinimapFrameApplyStyleAndRefresh
uint8_t __fastcall MinimapFrameApplyStyleAndRefresh(MinimapFrameObj* frame, const uint8_t* style_raw) {
    *reinterpret_cast<uint8_t*>(0x1431DF728ULL) = 0;
    fn_post_update(reinterpret_cast<void*>(0x1431D2BB8ULL));
    fn_minimap_tooltip(frame);
    refresh_minimap_facing(frame);
    apply_minimap_blob_textures(frame, style_raw);
    return 1;
}

} // namespace wow
