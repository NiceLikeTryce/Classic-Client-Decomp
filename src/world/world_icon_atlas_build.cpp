#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct WorldIconEntry {
    const char* name;
    u8 pad08[0x08];
};

struct WorldIconPixels {
    const u32* pixels;
};

struct WorldIconAtlas {
    u32 cells[0x3A][32 * 32];
};

extern "C" {
void world_atlas_register_exit(void (*fn)(), i32 flag); // 0x14024D820
void world_atlas_format_path(char* dst, i32 maxLen, const char* fmt, const char* name); // 0x14020C530
WorldIconPixels* world_atlas_load_image(
    const char* path, u32* outW, u32* outH, u32* outFmt,
    void* a, void* b, void* c, u8 d); // 0x1414C4B00
void world_atlas_release_image(WorldIconPixels** imgPtr); // 0x140A3C850
void world_atlas_upload_gpu(); // 0x141A32F30
void world_atlas_shutdown(i32 flags); // 0x14024D450
void world_atlas_atexit_cb(); // 0x141A32F00

extern i32 g_world_atlas_ready_a; // 0x143244150
extern i32 g_world_atlas_ready_b; // 0x143244154
extern u8 g_world_atlas_use_flag; // 0x143244158
extern i32 g_world_atlas_state_a; // 0x143245160
extern i32 g_world_atlas_state_b; // 0x143245164
extern void* g_world_atlas_ptr; // 0x143245168
extern i32 g_world_atlas_state_c; // 0x143245170
extern u8 g_world_atlas_dirty; // 0x143245180
extern const WorldIconEntry g_world_icon_entries[0x3A]; // 0x142828C00
extern const char g_world_icon_path_fmt[]; // 0x1428292A8
extern WorldIconAtlas g_world_icon_atlas; // 0x14320A150
}

static u32 avg4_rgba(u32 p00, u32 p01, u32 p10, u32 p11) {
    u32 rb = ((p00 & 0x00FF00FFu) + (p01 & 0x00FF00FFu) + (p10 & 0x00FF00FFu) + (p11 & 0x00FF00FFu) + 0x00020002u) >> 2;
    u32 g = (((p00 >> 2) & 0x3FC0u) + ((p01 >> 2) & 0x3FC0u) + ((p10 >> 2) & 0x3FC0u) + ((p11 >> 2) & 0x3FC0u) + 0x80u) & 0xFF00u;
    return (rb & 0x00FF00FFu) | g | 0xFF000000u;
}

// 0x141A327A0 (693B) - Load and box-downsample 58 32x32/64x64 world icons into atlas
void world_icon_atlas_build() {
    world_atlas_register_exit(world_atlas_atexit_cb, 0);
    g_world_atlas_ready_a = 1;
    g_world_atlas_ready_b = 1;
    g_world_atlas_state_a = 0;
    g_world_atlas_ptr = nullptr;
    g_world_atlas_state_b = 0;
    g_world_atlas_state_c = 0;

    char pathBuf[0x104];
    for (i32 idx = 0; idx < 0x3A; ++idx) {
        u32* dstCell = g_world_icon_atlas.cells[idx];
        const char* name = g_world_icon_entries[idx].name;
        if (!name) {
            std::memset(dstCell, 0, 0x1000);
            continue;
        }

        world_atlas_format_path(pathBuf, sizeof(pathBuf), g_world_icon_path_fmt, name);
        u32 width = 0;
        u32 height = 0;
        u32 fmt = 2;
        WorldIconPixels* img = world_atlas_load_image(pathBuf, &width, &height, &fmt, nullptr, nullptr, nullptr, 0);
        if (!img) {
            std::memset(dstCell, 0, 0x1000);
            continue;
        }

        if (width == 32 && height == 32) {
            std::memcpy(dstCell, img->pixels, 0x1000);
        } else if (width == 64 && height == 64) {
            const u32* row0 = img->pixels;
            const u32* row1 = img->pixels + 64;
            for (i32 y = 0; y < 32; ++y) {
                for (i32 x = 0; x < 32; ++x) {
                    dstCell[y * 32 + x] = avg4_rgba(row0[x * 2], row0[x * 2 + 1], row1[x * 2], row1[x * 2 + 1]);
                }
                row0 += 128;
                row1 += 128;
            }
        } else {
            std::memset(dstCell, 0, 0x1000);
        }
        world_atlas_release_image(&img);
    }

    g_world_atlas_dirty = 0;
    world_atlas_upload_gpu();
    world_atlas_shutdown(g_world_atlas_use_flag ? 0x10 : 0);
}
