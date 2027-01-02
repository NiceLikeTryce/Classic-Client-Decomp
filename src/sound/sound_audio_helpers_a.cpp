#include "wow/sound.h"

#include <cstdint>

extern "C" {
extern void sub_140A0A3F0(void* params); // 0x140a0a3f0
extern uint8_t sub_14157A8F0(uint32_t busIndex); // 0x14157a8f0
extern int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                             uint64_t b, uint8_t c, uint64_t d); // 0x14152b290
extern void sub_1409C4F40(void* params); // 0x1409c4f40
extern void sub_1415F3C90(uint8_t flag, float a, float b, float c); // 0x1415f3c90
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern float sub_14024DB30(); // 0x14024db30
extern void sub_14024D3B0(int32_t sizeMode); // 0x14024d3b0
extern uint32_t sub_141651960(); // 0x141651960
extern void sub_1410CF830(uint32_t id, uint32_t a, uint32_t b, int32_t* out2,
                          int32_t* out1, int32_t* out3, uint64_t z0, uint8_t z1, uint64_t z2); // 0x1410cf830
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0

extern int32_t g_sndActiveId_14316FCFC; // 0x14316fcfc
extern uint32_t g_sndActiveHandle_14316FD00; // 0x14316fd00
extern int32_t g_sndCursorDisabled_143171DA8; // 0x143171da8
extern uint8_t* g_sndGammaCvar_143171928; // 0x143171928
extern uint8_t* g_sndContrastCvar_143171938; // 0x143171938
extern uint8_t* g_sndBrightCvar_143170908; // 0x143170908
extern uint8_t* g_sndGammaValCvar_143170900; // 0x143170900
extern float g_sndSplineWeights_142BAD700[8]; // 0x142bad700
}

namespace {

struct SoundPlayParams {
    uint8_t bus;          // 0x00
    uint8_t pad01[0x13];
    uint32_t flags14;     // 0x14
    uint8_t pad18[0x120];
    uint32_t category;    // 0x138
    int32_t tag;          // 0x13C
    uint32_t pad140;
    uint32_t priority;    // 0x144
    uint8_t pad148[0x14];
    uint8_t enabled;      // 0x15C
    uint8_t pad15D[0x13];
};
static_assert(sizeof(SoundPlayParams) == 0x170, "SoundPlayParams size");

struct SoundCvarVal {
    uint8_t pad00[0x58];
    float fval;           // 0x58
    int32_t ival;         // 0x5C
};

struct SoundCubicSpline {
    uint8_t pad00[0x10];
    float inlinePts[2];   // 0x10
    const float* heapPts; // 0x18
    uint8_t pad20[0x128];
    int32_t inlineMode;   // 0x148
};

} // namespace

// 0x141553e40 (178B) - sound_play_ui_event_bus
extern "C" void sub_141553E40(int32_t soundId, int32_t tag) {
    if (soundId <= 0) {
        return;
    }
    g_sndActiveId_14316FCFC = soundId;
    SoundPlayParams params = {};
    sub_140A0A3F0(&params);
    const uint8_t bus = sub_14157A8F0(0u);
    params.bus = (bus == 0xffu) ? 0x16u : bus;
    params.flags14 = 1u;
    params.category = 0xbu;
    params.tag = tag;
    params.priority = 6u;
    params.enabled = 1u;
    sub_14152B290(soundId, 0u, &params, &g_sndActiveHandle_14316FD00, 0u, 1u, 0u);
    sub_1409C4F40(&params);
}

// 0x1415de1f0 (178B) - sound_apply_display_and_cursor_cvars
extern "C" bool sub_1415DE1F0() {
    if (g_sndCursorDisabled_143171DA8 != 0) {
        return false;
    }
    if (g_sndGammaCvar_143171928 != nullptr &&
        g_sndContrastCvar_143171938 != nullptr &&
        g_sndBrightCvar_143170908 != nullptr &&
        g_sndGammaValCvar_143170900 != nullptr) {
        auto* gamma = reinterpret_cast<SoundCvarVal*>(g_sndGammaCvar_143171928);
        auto* contrast = reinterpret_cast<SoundCvarVal*>(g_sndContrastCvar_143171938);
        auto* bright = reinterpret_cast<SoundCvarVal*>(g_sndBrightCvar_143170908);
        auto* gammaVal = reinterpret_cast<SoundCvarVal*>(g_sndGammaValCvar_143170900);
        sub_1415F3C90(gamma->ival != 0 ? 1u : 0u, contrast->fval, bright->fval, gammaVal->fval);
    }
    auto* cvar = static_cast<SoundCvarVal*>(sub_1406CCF60("cursorSizePreferred"));
    int32_t mode = -1;
    if (cvar != nullptr) {
        const int32_t v = cvar->ival;
        const uint32_t shifted = static_cast<uint32_t>(v + 1);
        mode = (shifted <= 5u) ? v : (((static_cast<int32_t>(shifted) >> 31) ^ -1) & 5) - 1;
    }
    if (mode == -1) {
        mode = (sub_14024DB30() > 1.3f) ? 1 : 0;
    }
    sub_14024D3B0(mode);
    return true;
}

// 0x14158fcb0 (177B) - sound_eval_cubic_spline_weights
extern "C" void sub_14158FCB0(const SoundCubicSpline* spline, uint32_t startIdx, float t,
                              const float* weights, float* outVec) {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    outVec[0] = 0.0f;
    outVec[1] = 0.0f;
    outVec[2] = 0.0f;
    const float* pts = (spline->inlineMode == -1) ? spline->heapPts : spline->inlinePts;
    for (uint32_t i = 0; i < 4u; ++i) {
        const float w = weights[i * 2u] * t + weights[i * 2u + 1u];
        const float* p = pts + static_cast<size_t>(i + startIdx) * 3u;
        x += p[0] * w;
        y += p[1] * w;
        z += p[2] * w;
        outVec[0] = x;
        outVec[1] = y;
        outVec[2] = z;
    }
}

// 0x14158fd70 (175B) - sound_eval_cubic_spline_global
extern "C" void sub_14158FD70(const SoundCubicSpline* spline, uint32_t startIdx, float t, float* outVec) {
    sub_14158FCB0(spline, startIdx, t, g_sndSplineWeights_142BAD700, outVec);
}

// 0x1415c3650 (174B) - sound_lua_get_active_timer_info
extern "C" int32_t sub_1415C3650(void* L) {
    int32_t a = 0;
    int32_t b = 0;
    int32_t c = 0;
    const uint32_t id = sub_141651960();
    sub_1410CF830(id, 0u, 0u, &b, &a, &c, 0u, 0u, 0u);
    lua_pushnum_14058fbf0(L, static_cast<double>(a) * 0.001);
    lua_pushnum_14058fbf0(L, static_cast<double>(b) * 0.001);
    lua_pushnum_14058fbf0(L, static_cast<double>(c));
    return 3;
}
