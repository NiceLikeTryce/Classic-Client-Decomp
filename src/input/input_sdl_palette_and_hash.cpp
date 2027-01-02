#include "wow/input.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cmath>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

namespace {

struct SdlStreamHdr {
    u32 pad0;
    u32 paramB;
    u32 paramA;
    i16 x0;
    i16 y0;
    i16 x1;
    i16 y1;
    u32 extra;
};
static_assert(sizeof(SdlStreamHdr) == 0x18, "SdlStreamHdr size");

struct SdlBaseHdr {
    u8 pad0[0x10];
    u16 itemCount;
};

struct SdlStreamBuf {
    SdlBaseHdr* base;
    u8* data;
    u64 cap;
    u64 pos;
    u16 specialCount;
};

struct SdlGammaEntry {
    u16 threshold;
    u16 value;
};

struct SdlSampleEntry {
    float samples[128];
    u32 hash;
};
static_assert(sizeof(SdlSampleEntry) == 0x204, "SdlSampleEntry size");

struct SdlSampleStore {
    u8 pad0[0x201C];
    i32 count;
    SdlSampleEntry* entries;
};

struct SdlWindow;
struct SdlVideoDevice {
    u8 pad0[0x70];
    void (*setWindowSize)(SdlVideoDevice* dev, SdlWindow* win);
    u8 pad78[0x250];
    u8 windowMagic;
};

struct SdlWindow {
    void* magic;
    u8 pad8[0x20];
    i32 width;
    i32 height;
    i32 minW;
    i32 minH;
    i32 maxW;
    i32 maxH;
    u32 flags;
    i32 windowedW;
    u8 pad48[0x08];
    i32 pendingW;
    i32 pendingH;
    u8 pad58[0x38];
    i32 pendingResizeFlag;
    u8 pad94[0x04];
    i32 isDestroyed;
};

struct SdlPoint2D {
    float x;
    float y;
};

struct SdlHapticDev {
    u8 pad0[0x08];
    i32 closed;
    u8 padC[0x6C];
    i32 nextTick;
    i32 dirty;
    i32 needsFlush;
    u32 queuedRumble;
};

struct SdlJoystick {
    u8 pad0[0x50];
    SdlHapticDev* haptic;
};

struct SdlWndData {
    u8 pad0[0x08];
    HWND hwnd;
};

struct SdlWindowEx {
    u8 pad0[0xC0];
    SdlWndData* driverData;
};

struct SdlWgiRumble {
    struct Vtbl {
        u8 pad0[0x38];
        i32 (*putVibration)(void* self, const double* vib4);
    }** comObj;
    u8 pad8[0x58];
    double vibration[4];
};

struct SdlRumbleBackend {
    u8 pad0[0x50];
    i32 hasXInput;
    u8 pad54[0x03];
    u8 userIndex;
    i32 hasWgi;
    u8 pad5C[0x04];
    SdlWgiRumble* wgi;
};

struct SdlRumbleJoy {
    u8 pad0[0xB8];
    SdlRumbleBackend* backend;
};

struct SdlGuid {
    u8 bytes[16];
};

struct SdlMappingEntry {
    u8 pad0[0x10];
    const char* name;
    const char* mapping;
};

struct SdlRectInt {
    i32 x;
    i32 y;
    i32 w;
    i32 h;
};

struct SdlRectFloat {
    float x;
    float y;
    float w;
    float h;
};

struct SdlRenderer {
    void* magic;
    u8 pad8[0x148];
    i32 outW;
    i32 outH;
    u8 pad158[0x38];
    float scaleX;
    float scaleY;
};

static inline bool sdl_buf_ensure(SdlStreamBuf* buf, u64 need,
                                  void* (*reallocFn)(void*, u64),
                                  void (*oomFn)(u32)) {
    u64 newCap = 0x1000;
    if (buf->cap != 0) {
        if (~buf->pos < need) {
            oomFn(0);
            return false;
        }
        newCap = buf->pos + need;
        u64 remain = (0xFFFFFFFFFFFFFFFFULL - need) - buf->pos;
        if (remain >= 0x10000ULL) {
            if (buf->cap >= newCap) {
                return true;
            }
            newCap = (newCap & 0xFFFFFFFFFFFF0000ULL) + 0x10000ULL;
        }
        if (newCap <= buf->cap) {
            return true;
        }
    }
    auto* next = static_cast<u8*>(reallocFn(buf->data, newCap));
    if (next == nullptr) {
        oomFn(0);
        return false;
    }
    buf->data = next;
    buf->cap = newCap;
    buf->base = reinterpret_cast<SdlBaseHdr*>(next);
    return true;
}

static inline bool sdl_buf_append(SdlStreamBuf* buf, const void* src, u64 len,
                                  void* (*reallocFn)(void*, u64),
                                  void (*memcpyFn)(void*, const void*, u64),
                                  void (*oomFn)(u32)) {
    if (!sdl_buf_ensure(buf, len, reallocFn, oomFn)) {
        return false;
    }
    memcpyFn(buf->data + buf->pos, src, len);
    buf->pos += len;
    return true;
}

} // namespace

extern "C" {
extern u32 g_sdl_scale_x;
extern u32 g_sdl_scale_y;
extern u16 (*g_sdl_mul_div_fn)(i32 val, i32 unit, u32 scale);
extern SdlVideoDevice* g_sdl_video_dev;
extern const char g_sdl_err_no_video[];
extern const char g_sdl_err_invalid_win[];
extern const char g_sdl_err_bad_w[];
extern const char g_sdl_err_bad_h[];
extern const char g_sdl_err_bad_renderer[];
extern const char g_sdl_err_opacity[];
extern const char g_sdl_err_set_opacity[];
extern const char g_sdl_err_xinput[];
extern const char g_sdl_err_map_fmt[];
extern float g_sdl_dollar_inv_count;
extern float g_sdl_opacity_zero;
extern float g_sdl_opacity_255;
extern double g_sdl_u16_to_unit;
extern i32 (*g_sdl_xinput_set_state)(u32 userIdx, const u16* state);
extern u8 g_sdl_renderer_magic;

void* sdl_malloc_14031caa0(u64 sz); // 0x14031CAA0
void* sdl_realloc_14031cae0(void* ptr, u64 sz); // 0x14031CAE0
void sdl_memcpy_14031d360(void* dst, const void* src, u64 len); // 0x14031D360
void sdl_memset_14031d390(void* dst, i32 val, u64 len); // 0x14031D390
i32 sdl_snprintf_14031d3b0(char* dst, u64 cap, const char* fmt, ...); // 0x14031D3B0
u64 sdl_strlen_14031d580(const char* s); // 0x14031D580
void sdl_log_err_14031f670(const char* msg); // 0x14031F670
void sdl_out_of_mem_14031f870(u32 code); // 0x14031F870
void sdl_set_error_14031f950(const char* msg); // 0x14031F950
double sdl_cos_140326110(double a); // 0x140326110
double sdl_sin_140326390(double a); // 0x140326390
double sdl_sqrt_1403263b0(double x); // 0x1403263B0
i32 sdl_get_ticks_1403278b0(); // 0x1403278B0
void sdl_win_set_fullscreen_14032d7d0(SdlWindow* win, i32 mode); // 0x14032D7D0
i32 sdl_haptic_flush_14033bc90(SdlHapticDev* h); // 0x14033BC90
i32 sdl_haptic_send_14033bb50(SdlHapticDev* h, u16 lo, u16 hi); // 0x14033BB50
void sdl_send_win_event_140347e90(SdlWindow* win, u8 ev, i32 w, i32 h); // 0x140347E90
i32 sdl_renderer_set_viewport_140351fe0(SdlRenderer* r, const SdlRectFloat* rect, i32 flag); // 0x140351FE0
i32 sdl_stream_write_bytes_1403554a0(SdlStreamBuf* s, const void* data, u64 len); // 0x1403554A0
i32 sdl_stream_write_ext_140355500(SdlStreamBuf* s); // 0x140355500
i32 sdl_stream_pad_zero_140355b40(SdlStreamBuf* s, u64 count); // 0x140355B40
SdlMappingEntry* sdl_lookup_mapping_140318de0(SdlGuid guid, i32 flag); // 0x140318DE0
void sdl_guid_to_str_140312080(SdlGuid guid, char* dst, i32 dstLen); // 0x140312080
}

// 0x140354450 (real 0x140355050, 1090B)
i32 sdl_stream_emit_record(SdlStreamBuf* stream, u16 typeWord, u32 paramB, u32 paramA,
                           i16 x0, i16 y0, i16 x1, i16 y1, u32 extra,
                           const void* payloadPtr, u16 payloadWord) {
    u16 sentinel = 0xFFFFu;
    u16 trailer = 0;
    SdlStreamHdr hdr;
    sdl_memset_14031d390(&hdr, 0, sizeof(hdr));
    hdr.x0 = g_sdl_mul_div_fn(x0, 4, g_sdl_scale_x);
    hdr.y0 = g_sdl_mul_div_fn(y0, 8, g_sdl_scale_y);
    hdr.x1 = g_sdl_mul_div_fn(x1, 4, g_sdl_scale_x);
    hdr.y1 = g_sdl_mul_div_fn(y1, 8, g_sdl_scale_y);
    hdr.extra = extra;
    hdr.paramB = paramB;
    hdr.paramA = paramA;

    u32 pad = static_cast<u32>(stream->pos) & 3u;
    if (!sdl_stream_pad_zero_140355b40(stream, pad)) {
        return 0;
    }
    stream->pos += pad;

    if (!sdl_buf_append(stream, &hdr, sizeof(hdr), sdl_realloc_14031cae0, sdl_memcpy_14031d360, sdl_out_of_mem_14031f870)) {
        return 0;
    }
    if (!sdl_buf_append(stream, &sentinel, sizeof(sentinel), sdl_realloc_14031cae0, sdl_memcpy_14031d360, sdl_out_of_mem_14031f870)) {
        return 0;
    }
    if (!sdl_buf_append(stream, &typeWord, sizeof(typeWord), sdl_realloc_14031cae0, sdl_memcpy_14031d360, sdl_out_of_mem_14031f870)) {
        return 0;
    }

    if (typeWord == 0x80u || (typeWord == 0x82u && payloadPtr != nullptr)) {
        if (!sdl_stream_write_ext_140355500(stream)) {
            return 0;
        }
    } else {
        if (!sdl_buf_append(stream, &sentinel, sizeof(sentinel), sdl_realloc_14031cae0, sdl_memcpy_14031d360, sdl_out_of_mem_14031f870)) {
            return 0;
        }
        if (!sdl_stream_write_bytes_1403554a0(stream, &payloadWord, sizeof(payloadWord))) {
            return 0;
        }
    }

    if (!sdl_buf_append(stream, &trailer, sizeof(trailer), sdl_realloc_14031cae0, sdl_memcpy_14031d360, sdl_out_of_mem_14031f870)) {
        return 0;
    }
    if (typeWord == 0x80u) {
        ++stream->specialCount;
    }
    ++stream->base->itemCount;
    return 1;
}

// 0x14033AC10 (real 0x14033B810, 827B)
u32 sdl_map_linear_to_srgb_lut(u16 val) {
    static const SdlGammaEntry kLut[101] = {
        {0x0000, 0x0040}, {0x0202, 0x8040}, {0x0307, 0x0041}, {0x0399, 0x8041},
        {0x0448, 0x0042}, {0x0517, 0x8042}, {0x060E, 0x0043}, {0x0733, 0x8043},
        {0x0890, 0x0044}, {0x0A2E, 0x8044}, {0x0C1C, 0x0045}, {0x0E66, 0x8045},
        {0x111F, 0x0046}, {0x145D, 0x8046}, {0x1837, 0x0047}, {0x1CCC, 0x8047},
        {0x1E12, 0x0048}, {0x1F67, 0x8048}, {0x20CB, 0x0049}, {0x223F, 0x8049},
        {0x23C3, 0x004A}, {0x2558, 0x804A}, {0x2700, 0x004B}, {0x28BA, 0x804B},
        {0x2A87, 0x004C}, {0x2C69, 0x804C}, {0x2E61, 0x004D}, {0x306E, 0x804D},
        {0x3293, 0x004E}, {0x34D0, 0x804E}, {0x3727, 0x004F}, {0x3998, 0x804F},
        {0x3ADB, 0x0050}, {0x3C25, 0x8050}, {0x3D76, 0x0051}, {0x3ECF, 0x8051},
        {0x402F, 0x0052}, {0x4196, 0x8052}, {0x4306, 0x0053}, {0x447E, 0x8053},
        {0x45FE, 0x0054}, {0x4786, 0x8054}, {0x4917, 0x0055}, {0x4AB1, 0x8055},
        {0x4C54, 0x0056}, {0x4DFF, 0x8056}, {0x4FB5, 0x0057}, {0x5173, 0x8057},
        {0x533C, 0x0058}, {0x550F, 0x8058}, {0x56EB, 0x0059}, {0x58D3, 0x8059},
        {0x5AC4, 0x005A}, {0x5CC1, 0x805A}, {0x5EC9, 0x005B}, {0x60DD, 0x805B},
        {0x62FC, 0x005C}, {0x6526, 0x805C}, {0x675E, 0x005D}, {0x69A1, 0x805D},
        {0x6BF1, 0x005E}, {0x6E4E, 0x805E}, {0x70B8, 0x005F}, {0x7330, 0x805F},
        {0x75B6, 0x0060}, {0x784A, 0x8060}, {0x7AEC, 0x0061}, {0x7D9D, 0x8061},
        {0x805D, 0x0062}, {0x832D, 0x8062}, {0x860C, 0x0063}, {0x88FC, 0x8063},
        {0x8BFC, 0x0064}, {0x8F0C, 0x8064}, {0x922E, 0x0065}, {0x9562, 0x8065},
        {0x98A7, 0x0066}, {0x9BFF, 0x8066}, {0x9F69, 0x0067}, {0xA2E7, 0x8067},
        {0xA678, 0x0068}, {0xAA1D, 0x8068}, {0xADD7, 0x0069}, {0xB1A5, 0x8069},
        {0xB589, 0x006A}, {0xB983, 0x806A}, {0xBD93, 0x006B}, {0xC1B9, 0x806B},
        {0xC5F7, 0x006C}, {0xCA4D, 0x806C}, {0xCEBB, 0x006D}, {0xD342, 0x806D},
        {0xD7E2, 0x006E}, {0xDC9C, 0x806E}, {0xE171, 0x006F}, {0xE661, 0x806F},
        {0xEB6C, 0x0070}, {0xF094, 0x8070}, {0xF5D8, 0x0071}, {0xFB3B, 0x8071},
        {0xFFFF, 0x0072},
    };
    for (u32 i = 0; i < 101; ++i) {
        if (val <= kLut[i].threshold) {
            return kLut[i].value;
        }
    }
    return 0x72u;
}

// 0x14032EFE0 (real 0x14032FBE0, 403B)
i32 sdl_dollar_add_template(SdlSampleStore* store, const float* samples) {
    i32 idx = store->count;
    u64 newBytes = static_cast<u64>(idx + 1) * sizeof(SdlSampleEntry);
    auto* arr = static_cast<SdlSampleEntry*>(sdl_realloc_14031cae0(store->entries, newBytes));
    if (arr == nullptr) {
        sdl_out_of_mem_14031f870(0);
        return 0;
    }
    store->entries = arr;
    SdlSampleEntry* dst = &arr[idx];
    sdl_memcpy_14031d360(dst->samples, samples, sizeof(dst->samples));

    u32 hash = 0x1505u;
    for (u32 i = 0; i < 128; ++i) {
        hash = hash * 33u + static_cast<u32>(static_cast<i32>(dst->samples[i]));
    }
    dst->hash = hash;
    store->count = idx + 1;
    return idx;
}

// 0x14032C400 (real 0x14032D000, 393B)
void sdl_set_window_size(SdlWindow* win, i32 w, i32 h) {
    SdlVideoDevice* dev = g_sdl_video_dev;
    if (dev == nullptr) {
        sdl_set_error_14031f950(g_sdl_err_no_video);
        return;
    }
    if (win == nullptr || win->magic != &dev->windowMagic) {
        sdl_set_error_14031f950(g_sdl_err_invalid_win);
        return;
    }
    if (w <= 0) {
        sdl_set_error_14031f950(g_sdl_err_bad_w);
        return;
    }
    if (h <= 0) {
        sdl_set_error_14031f950(g_sdl_err_bad_h);
        return;
    }
    if (win->minW != 0 && w < win->minW) w = win->minW;
    if (win->maxW != 0 && w > win->maxW) w = win->maxW;
    if (win->minH != 0 && h < win->minH) h = win->minH;
    if (win->maxH != 0 && h > win->maxH) h = win->maxH;

    win->pendingW = w;
    win->pendingH = h;
    if ((win->flags & 1u) != 0) {
        if ((win->flags & 0x45u) == 5u && (win->flags & 0x1001u) != 0x1001u) {
            win->windowedW = 0;
            sdl_win_set_fullscreen_14032d7d0(win, 1);
        }
        return;
    }

    win->width = w;
    win->height = h;
    if (dev->setWindowSize != nullptr) {
        dev->setWindowSize(dev, win);
    }
    if (win->width == w && win->height == h && win->isDestroyed == 0) {
        win->pendingResizeFlag = 0;
        sdl_send_win_event_140347e90(win, 6, win->width, h);
    }
}

// 0x14032FF10 (real 0x140330B10, 335B)
float sdl_dollar_path_distance(const SdlPoint2D* path, const SdlPoint2D* tmpl, float angle) {
    float total = 0.0f;
    double rad = static_cast<double>(angle);
    for (u32 i = 0; i < 64; ++i) {
        double c0 = sdl_cos_140326110(rad);
        double s0 = sdl_sin_140326390(rad);
        double c1 = sdl_cos_140326110(rad);
        double s1 = sdl_sin_140326390(rad);
        float rx = static_cast<float>(path[i].x * c0 - path[i].y * s0);
        float ry = static_cast<float>(path[i].y * c1 + path[i].x * s1);
        float dx = rx - tmpl[i].x;
        float dy = ry - tmpl[i].y;
        total += static_cast<float>(sdl_sqrt_1403263b0(static_cast<double>(dy * dy + dx * dx)));
    }
    return total * g_sdl_dollar_inv_count;
}

// 0x140339F80 (real 0x14033AB80, 236B)
i32 sdl_joystick_rumble_throttled(SdlJoystick* joy, i32 unused, u16 lowFreq, u16 highFreq) {
    (void)unused;
    SdlHapticDev* hap = joy->haptic;
    if (hap->closed != 0) {
        sdl_out_of_mem_14031f870(4);
        return -1;
    }
    if (hap->dirty != 0) {
        if (sdl_haptic_flush_14033bc90(hap) < 0) {
            return -1;
        }
    }
    i32 now = sdl_get_ticks_1403278b0();
    if ((hap->nextTick - now + 30) > 0) {
        if (lowFreq == 0 && highFreq == 0) {
            hap->needsFlush = 1;
            return 0;
        }
        u32 packed = (static_cast<u32>(lowFreq) << 16) | static_cast<u32>(highFreq);
        if (packed > hap->queuedRumble) {
            hap->queuedRumble = packed;
        }
        hap->dirty = 1;
        hap->needsFlush = 0;
        return 0;
    }
    return sdl_haptic_send_14033bb50(hap, lowFreq, highFreq);
}

// 0x1403340A0 (real 0x140334CA0, 235B)
i32 sdl_win32_set_window_opacity(void* unused, SdlWindowEx* win, float opacity) {
    (void)unused;
    HWND hwnd = win->driverData->hwnd;
    LONG style = GetWindowLongW(hwnd, GWL_EXSTYLE);
    bool isLayered = (style & WS_EX_LAYERED) != 0;
    if (opacity == g_sdl_opacity_zero) {
        if (isLayered) {
            if (!SetWindowLongW(hwnd, GWL_EXSTYLE, style & ~WS_EX_LAYERED)) {
                sdl_log_err_14031f670(g_sdl_err_opacity);
                return -1;
            }
        }
        return 0;
    }
    u8 alpha = static_cast<u8>(static_cast<i32>(opacity * g_sdl_opacity_255));
    if (!isLayered) {
        if (!SetWindowLongW(hwnd, GWL_EXSTYLE, style | WS_EX_LAYERED)) {
            sdl_log_err_14031f670(g_sdl_err_opacity);
            return -1;
        }
    }
    if (!SetLayeredWindowAttributes(hwnd, 0, alpha, LWA_ALPHA)) {
        sdl_log_err_14031f670(g_sdl_err_set_opacity);
        return -1;
    }
    return 0;
}

// 0x1403212F0 (real 0x140321EF0, 228B)
i32 sdl_xinput_wgi_rumble(SdlRumbleJoy* joy, u16 lowFreq, u16 highFreq) {
    SdlRumbleBackend* be = joy->backend;
    if (be->hasWgi != 0) {
        SdlWgiRumble* wgi = be->wgi;
        wgi->vibration[0] = static_cast<double>(lowFreq) * g_sdl_u16_to_unit;
        wgi->vibration[1] = static_cast<double>(highFreq) * g_sdl_u16_to_unit;
        double copy[4];
        copy[0] = wgi->vibration[0];
        copy[1] = wgi->vibration[1];
        copy[2] = wgi->vibration[2];
        copy[3] = wgi->vibration[3];
        if ((*wgi->comObj)->putVibration(wgi->comObj, copy) >= 0) {
            return 0;
        }
    }
    if (be->hasXInput != 0) {
        if (g_sdl_xinput_set_state == nullptr) {
            sdl_out_of_mem_14031f870(4);
            return -1;
        }
        u16 state[2] = {lowFreq, highFreq};
        if (g_sdl_xinput_set_state(be->userIndex, state) != 0) {
            sdl_set_error_14031f950(g_sdl_err_xinput);
            return -1;
        }
    }
    return 0;
}

// 0x140315A50 (real 0x140316650, 223B)
char* sdl_format_controller_mapping(const SdlGuid* guid) {
    SdlMappingEntry* entry = sdl_lookup_mapping_140318de0(*guid, 0);
    if (entry == nullptr) {
        return nullptr;
    }
    char guidStr[33];
    sdl_guid_to_str_140312080(*guid, guidStr, sizeof(guidStr));
    u64 total = sdl_strlen_14031d580(entry->name) +
                sdl_strlen_14031d580(entry->mapping) +
                sdl_strlen_14031d580(guidStr) + 3;
    auto* out = static_cast<char*>(sdl_malloc_14031caa0(total));
    if (out == nullptr) {
        sdl_out_of_mem_14031f870(0);
        return nullptr;
    }
    sdl_snprintf_14031d3b0(out, total, g_sdl_err_map_fmt, guidStr, entry->name, entry->mapping);
    return out;
}

// 0x140350F30 (real 0x140351B30, 212B)
i32 sdl_render_set_viewport(SdlRenderer* r, const SdlRectInt* rect) {
    if (r == nullptr || r->magic != &g_sdl_renderer_magic) {
        sdl_set_error_14031f950(g_sdl_err_bad_renderer);
        return -1;
    }
    SdlRectFloat frect;
    if (rect != nullptr) {
        frect.x = static_cast<float>(rect->x);
        frect.y = static_cast<float>(rect->y);
        frect.w = static_cast<float>(rect->w);
        frect.h = static_cast<float>(rect->h);
    } else {
        frect.x = 0.0f;
        frect.y = 0.0f;
        frect.w = static_cast<float>(r->outW) / r->scaleX;
        frect.h = static_cast<float>(r->outH) / r->scaleY;
    }
    return sdl_renderer_set_viewport_140351fe0(r, &frect, 1);
}
