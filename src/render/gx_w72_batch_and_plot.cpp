// Wave 72 render batch draw and ImGui plot-lines widget.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct RenderItem72 {
    u8  pad00[128];
    u8  params[144]; // +128..+271 (9 owords)
    u64 skipHandle;  // +272
    u8  isPrimary;   // +280
};
static_assert(offsetof(RenderItem72, params) == 128, "params mismatch");
static_assert(offsetof(RenderItem72, skipHandle) == 272, "skipHandle mismatch");
static_assert(offsetof(RenderItem72, isPrimary) == 280, "isPrimary mismatch");

struct RenderPass72 {
    u8  pad00[24];
    u8  header[32];  // +24..+55 (2 owords)
    u8  pad38[176];
    u8  secondary;   // +232
};
static_assert(offsetof(RenderPass72, header) == 24, "header mismatch");
static_assert(offsetof(RenderPass72, secondary) == 232, "secondary mismatch");

struct ImGuiWin72 {
    u8    pad00[209];
    u8    used;    // +209
    u8    padD2[2];
    u8    skip;    // +212
    u8    padD5[67];
    float curX;    // +280
    float curY;    // +284
    u8    pad120[520];
    u64   drawList;// +808
};
static_assert(offsetof(ImGuiWin72, used) == 209, "used mismatch");
static_assert(offsetof(ImGuiWin72, skip) == 212, "skip mismatch");
static_assert(offsetof(ImGuiWin72, curX) == 280, "curX mismatch");
static_assert(offsetof(ImGuiWin72, drawList) == 808, "drawList mismatch");

struct ImGuiCtx72 {
    u8          pad00[5744];
    float       framePadX;  // +5744 (float[1436])
    float       framePadY;  // +5748 (float[1437])
    float       rounding;   // +5752 (float[1438])
    u8          pad167C[12];
    float       innerPadX;  // +5768 (float[1442])
    u8          pad168C[1676];
    ImGuiWin72* curWindow;  // +7448 (qword[931])
};
static_assert(offsetof(ImGuiCtx72, framePadX) == 5744, "framePadX mismatch");
static_assert(offsetof(ImGuiCtx72, rounding) == 5752, "rounding mismatch");
static_assert(offsetof(ImGuiCtx72, innerPadX) == 5768, "innerPadX mismatch");
static_assert(offsetof(ImGuiCtx72, curWindow) == 7448, "curWindow mismatch");

extern "C" {
    extern u64 g_w72bp_pso_primary;
    extern u64 g_w72bp_vb_secondary;
    extern u64 g_w72bp_ib_secondary;
    extern u64 g_w72bp_pso_secondary;

    u8   w72bp_should_skip(RenderItem72* item);
    void w72bp_setup_primary(void** gx, RenderPass72* pass);
    void w72bp_set_vb(void** gx, u64 vb, u8 fmt);
    void w72bp_draw_secondary(void** gx, RenderItem72* item, u8* sec, i32 z, RenderPass72* pass);

    extern ImGuiCtx72* g_w72bp_imgui;
    void w72bp_calc_text_size(float* out, i32 labelId, i32 z, u8 hideAfterHash, float wrapW);
    void w72bp_item_size(const float* rect, float baseline);
    u8   w72bp_item_add(const float* rect, i32 id, const float* nav, u32 flags);
    u32  w72bp_get_color(i32 idx);
    void w72bp_render_frame(float x0, float y0, float x1, float y1, u32 col, u8 border, float rounding);
    void w72bp_draw_line(u64 drawList, const float* p0, const float* p1, u32 col, float thick, i32 flags);
}

extern "C" {

// 0x14150AA00 (2223B) draw primary and secondary render item lists
void __fastcall RenderDrawItemLists72(void** gx, RenderItem72** items, u32 count, RenderPass72* pass) {
    if (!count) return;
    RenderItem72* primary[32]{};
    RenderItem72* secondary[32]{};
    u32 pCount = 0;
    u32 sCount = 0;

    for (u32 i = 0; i < count; ++i) {
        RenderItem72* it = items[i];
        if (!it->skipHandle || !w72bp_should_skip(it)) {
            if (it->isPrimary) primary[pCount++] = it;
            else secondary[sCount++] = it;
        }
    }

    void** vtbl = reinterpret_cast<void**>(*gx);
    auto setPso = reinterpret_cast<void (__fastcall*)(void**, u64)>(vtbl[17]);
    if (pCount) {
        w72bp_setup_primary(gx, pass);
        setPso(gx, g_w72bp_pso_primary);
        auto lockCb = reinterpret_cast<u8* (__fastcall*)(void**, u8, u64, u64)>(vtbl[43]);
        auto unlockCb = reinterpret_cast<void (__fastcall*)(void**, u8, u64)>(vtbl[44]);
        auto draw = reinterpret_cast<void (__fastcall*)(void**, u32, u64)>(vtbl[40]);
        for (u32 i = 0; i < pCount; ++i) {
            u8* cb = lockCb(gx, 2, 1, 288);
            std::memcpy(cb + 48, pass->header, 32);
            std::memcpy(cb + 80, primary[i]->params, 144);
            unlockCb(gx, 2, 1);
            draw(gx, 6, 1);
        }
    }

    if (sCount) {
        w72bp_set_vb(gx, g_w72bp_vb_secondary, 2);
        auto setIb = reinterpret_cast<void (__fastcall*)(void**, u64, u8)>(vtbl[38]);
        setIb(gx, g_w72bp_ib_secondary, 1);
        setPso(gx, g_w72bp_pso_secondary);
        for (u32 i = 0; i < sCount; ++i) {
            w72bp_draw_secondary(gx, secondary[i], &pass->secondary, 0, pass);
        }
    }
}

// 0x140A2CDF0 (2222B) ImGui plot lines renderer with min/max normalization
void __fastcall ImGuiPlotLines72(
    i32   labelId,
    float (__fastcall* getter)(u64, i32),
    u64   userData,
    i32   valuesCount,
    i32   valuesOffset,
    float scaleMin,
    float scaleMax,
    u64   sizePacked) {
    ImGuiCtx72* ctx = g_w72bp_imgui;
    ImGuiWin72* win = ctx->curWindow;
    win->used = 1;
    if (win->skip) return;

    float labelSize[2]{};
    w72bp_calc_text_size(labelSize, labelId, 0, 1, -1.0f);

    float w = 0.0f, h = 0.0f;
    std::memcpy(&w, &sizePacked, 4);
    std::memcpy(&h, reinterpret_cast<const u8*>(&sizePacked) + 4, 4);

    const float x0 = win->curX;
    const float y0 = win->curY;
    const float x1 = x0 + w;
    const float y1 = y0 + h;
    const float extraW = (labelSize[0] <= 0.0f) ? 0.0f : (labelSize[0] + ctx->innerPadX);
    const float totalRect[4]{ x0, y0, x1 + extraW, y1 };
    w72bp_item_size(totalRect, y1);
    if (!w72bp_item_add(totalRect, 0, nullptr, 0)) return;

    const u32 bgCol = w72bp_get_color(7);
    w72bp_render_frame(x0, y0, x1, y1, bgCol, 1, ctx->rounding);

    const float innerMinX = x0 + ctx->framePadX;
    const float innerMaxX = x1 - ctx->framePadX;
    const float innerMinY = y0 + ctx->framePadY;
    const float innerMaxY = y1 - ctx->framePadY;

    i32 steps = valuesCount;
    if (static_cast<i32>(h) < valuesCount) steps = static_cast<i32>(h);
    const float invSteps = 1.0f / static_cast<float>(steps);
    const float invRange = 1.0f / (scaleMax - scaleMin);

    auto norm = [&](float v) -> float {
        const float t = (v - scaleMin) * invRange;
        const float clamped = (t >= 0.0f) ? std::fmin(t, 1.0f) : 0.0f;
        return 1.0f - clamped;
    };

    float prevT = norm(getter(userData, valuesOffset % valuesCount));
    float t0 = 0.0f;
    const float spanX = innerMaxX - innerMinX;
    const float spanY = innerMaxY - innerMinY;

    for (i32 n = 0; n < steps; ++n) {
        const float t1 = t0 + invSteps;
        const i32 idx = (valuesOffset + static_cast<i32>(static_cast<float>(valuesCount) * t0 + 0.5f) + 1) % valuesCount;
        const float nextT = norm(getter(userData, idx));

        const float p0[2]{ spanX * prevT + innerMinX, spanY * t0 + innerMinY };
        float py1 = spanY * t1 + innerMinY;
        if (py1 >= p0[1] + 2.0f) py1 -= 1.0f;
        const float p1[2]{ innerMaxX, py1 };

        const u32 lineCol = w72bp_get_color(42);
        w72bp_draw_line(win->drawList, p0, p1, lineCol, 0.0f, 0);
        prevT = nextT;
        t0 = t1;
    }
}

} // extern "C"

} // namespace wow
