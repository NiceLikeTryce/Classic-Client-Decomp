#include "wow/world.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101a_at(void* base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

template <typename T>
static inline T& w101a_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnGxLockVertexBuf = std::uintptr_t(__fastcall*)(std::uintptr_t);
using FnGxUnlockVertexBuf = std::uint64_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);
using FnAssertFail = std::uint64_t(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, const char*);

// 0x141B6C490 (1406B) - TerrainVertexPackGxBuffer
std::uint64_t TerrainVertexPackGxBuffer(std::uintptr_t terrain_chunk, std::uintptr_t gx_buf, std::int8_t vertex_format) {
    std::uintptr_t gx_dev = *reinterpret_cast<const std::uintptr_t*>(0x142CB30C0ULL);

    if (vertex_format == 5) {
        std::uintptr_t map_data = w101a_at<std::uintptr_t>(terrain_chunk, 24);
        std::uintptr_t sub_chunks = w101a_at<std::uintptr_t>(map_data, 1368);
        std::uintptr_t src_verts = w101a_at<std::uintptr_t>(map_data, 1384);
        auto* node = w101a_at<std::uint64_t*>(w101a_at<std::uintptr_t>(terrain_chunk, 432), 80);

        std::uintptr_t vtbl = w101a_at<std::uintptr_t>(gx_dev, 0);
        std::uintptr_t dst_base = w101a_at<FnGxLockVertexBuf>(vtbl, 368)(gx_dev);

        std::uint32_t vert_cursor = 0;
        while (node != nullptr) {
            auto* desc = reinterpret_cast<const std::uint16_t*>(node[2]);
            std::uint32_t count = w101a_at<std::uint32_t>(reinterpret_cast<std::uintptr_t>(desc), 12);
            std::uint64_t base_vert = w101a_at<std::uint32_t>(reinterpret_cast<std::uintptr_t>(desc), 16) +
                                      w101a_at<std::uint32_t>(sub_chunks + 28ULL * desc[0], 24);
            std::uintptr_t src_base = src_verts + 44ULL * base_vert;

            for (std::uint32_t v = 0; v < count; ++v) {
                std::uintptr_t s = src_base + 44ULL * v;
                std::uint32_t color =
                    static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 34)) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 33)) << 8) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 32)) << 16) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 35)) << 24);

                std::uintptr_t d = dst_base + 36ULL * (vert_cursor + v);
                w101a_at<std::uint32_t>(d, 0) = w101a_at<std::uint32_t>(s, 8);
                w101a_at<std::uint32_t>(d, 4) = w101a_at<std::uint32_t>(s, 0);
                w101a_at<std::uint32_t>(d, 8) = w101a_at<std::uint32_t>(s, 4);
                w101a_at<std::uint32_t>(d, 12) = w101a_at<std::uint32_t>(s, 20);
                w101a_at<std::uint32_t>(d, 16) = w101a_at<std::uint32_t>(s, 12);
                w101a_at<std::uint32_t>(d, 20) = w101a_at<std::uint32_t>(s, 16);
                w101a_at<std::uint32_t>(d, 24) = color;
                w101a_at<std::uint32_t>(d, 28) = w101a_at<std::uint32_t>(s, 4);
                w101a_at<std::uint32_t>(d, 32) = 0;
            }
            vert_cursor += count;
            node = reinterpret_cast<std::uint64_t*>(node[0]);
        }
    } else if (vertex_format == 25) {
        std::uintptr_t map_data = w101a_at<std::uintptr_t>(terrain_chunk, 24);
        std::uintptr_t sub_chunks = w101a_at<std::uintptr_t>(map_data, 1368);
        std::uintptr_t src_verts = w101a_at<std::uintptr_t>(map_data, 1384);
        auto* node = w101a_at<std::uint64_t*>(w101a_at<std::uintptr_t>(terrain_chunk, 432), 80);

        std::uintptr_t vtbl = w101a_at<std::uintptr_t>(gx_dev, 0);
        std::uintptr_t dst_base = w101a_at<FnGxLockVertexBuf>(vtbl, 368)(gx_dev);

        std::uint32_t vert_cursor = 0;
        while (node != nullptr) {
            auto* desc = reinterpret_cast<const std::uint16_t*>(node[2]);
            std::uint32_t count = w101a_at<std::uint32_t>(reinterpret_cast<std::uintptr_t>(desc), 12);
            std::uint64_t base_vert = w101a_at<std::uint32_t>(reinterpret_cast<std::uintptr_t>(desc), 16) +
                                      w101a_at<std::uint32_t>(sub_chunks + 28ULL * desc[0], 24);
            std::uintptr_t src_base = src_verts + 44ULL * base_vert;

            for (std::uint32_t v = 0; v < count; ++v) {
                std::uintptr_t s = src_base + 44ULL * v;
                std::uint32_t color0 =
                    static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 42)) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 41)) << 8) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 40)) << 16) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 43)) << 24);
                std::uint32_t color1 =
                    static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 34)) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 33)) << 8) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 32)) << 16) |
                    (static_cast<std::uint32_t>(w101a_at<std::uint8_t>(s, 35)) << 24);

                std::uintptr_t d = dst_base + 56ULL * (vert_cursor + v);
                w101a_at<std::uint32_t>(d, 0) = w101a_at<std::uint32_t>(s, 8);
                w101a_at<std::uint32_t>(d, 4) = w101a_at<std::uint32_t>(s, 0);
                w101a_at<std::uint32_t>(d, 8) = w101a_at<std::uint32_t>(s, 4);
                w101a_at<std::uint32_t>(d, 12) = w101a_at<std::uint32_t>(s, 20);
                w101a_at<std::uint32_t>(d, 16) = w101a_at<std::uint32_t>(s, 12);
                w101a_at<std::uint32_t>(d, 20) = w101a_at<std::uint32_t>(s, 16);
                w101a_at<std::uint32_t>(d, 24) = color0;
                w101a_at<std::uint32_t>(d, 28) = color1;
                w101a_at<std::uint64_t>(d, 32) = w101a_at<std::uint64_t>(s, 24);
                w101a_at<std::uint32_t>(d, 40) = w101a_at<std::uint32_t>(s, 4);
                w101a_at<std::uint64_t>(d, 44) = 0;
                w101a_at<std::uint32_t>(d, 52) = 0;
            }
            vert_cursor += count;
            node = reinterpret_cast<std::uint64_t*>(node[0]);
        }
    } else {
        auto assert_fail = reinterpret_cast<FnAssertFail>(0x1402050D0ULL);
        return assert_fail(-2062548858, 0, 0, "gxBufVertexFormat invalid.");
    }

    std::uintptr_t vtbl = w101a_at<std::uintptr_t>(gx_dev, 0);
    return w101a_at<FnGxUnlockVertexBuf>(vtbl, 376)(gx_dev, gx_buf, 0);
}

using FnBlzAlloc6 = std::uintptr_t(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);

// 0x141B92F80 (1344B) - TerrainBlendMeshInsertSpatialGrid
std::uint64_t TerrainBlendMeshInsertSpatialGrid(std::uintptr_t mesh, const float* grid_min, float inv_cell, const std::uint32_t* axes, const std::int32_t* dims) {
    static constexpr char kSrcPath[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldCommon\\TerrainBlendMesh.cpp";
    auto blz_alloc = reinterpret_cast<FnBlzAlloc6>(0x14020BCA0ULL);

    std::uint64_t result = 0;
    std::uint32_t group_count = w101a_at<std::uint32_t>(mesh, 96);
    for (std::uint32_t i = 0; i < group_count; ++i) {
        result = i;
        std::uintptr_t group = w101a_at<std::uintptr_t>(mesh, 104) + 2052ULL * i;
        std::uint32_t vert_count = w101a_at<std::uint32_t>(group, 0);
        for (std::uint32_t v = 0; v < vert_count; ++v) {
            std::uint32_t ax0 = axes[0];
            std::uint32_t ax1 = axes[1];
            const auto* vtx = reinterpret_cast<const float*>(group + 4 + 64ULL * v);

            std::int32_t cx = static_cast<std::int32_t>((vtx[ax0] - grid_min[ax0]) * inv_cell);
            std::int32_t cy = static_cast<std::int32_t>((vtx[ax1] - grid_min[ax1]) * inv_cell);
            if (cx < 0) cx = 0;
            if (cy < 0) cy = 0;
            if (cx > dims[0] - 1) cx = dims[0] - 1;
            if (cy > dims[1] - 1) cy = dims[1] - 1;

            std::int64_t cell_idx = static_cast<std::int64_t>(cx + dims[0] * cy);
            std::uintptr_t grid = *reinterpret_cast<const std::uintptr_t*>(0x143254528ULL);
            std::uintptr_t bucket = w101a_at<std::uintptr_t>(grid, 8ULL * cell_idx);

            if (bucket == 0 || w101a_at<std::uint32_t>(bucket, 128) == 8) {
                std::uint32_t hash = 0x811C9DC5u;
                for (const char* p = kSrcPath; *p != '\0'; ++p) {
                    hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
                }
                std::uintptr_t node = blz_alloc(144, 39, kSrcPath, hash, 1733, 0);
                w101a_at<std::uint32_t>(node, 128) = 0;
                w101a_at<std::uintptr_t>(node, 136) = w101a_at<std::uintptr_t>(grid, 8ULL * cell_idx);
                w101a_at<std::uintptr_t>(grid, 8ULL * cell_idx) = node;
                grid = *reinterpret_cast<const std::uintptr_t*>(0x143254528ULL);
                bucket = node;
            }

            std::uint32_t slot = w101a_at<std::uint32_t>(bucket, 128);
            w101a_at<std::uintptr_t>(bucket, 8ULL * slot) = mesh;
            w101a_at<std::uint32_t>(bucket, 64ULL + 4ULL * slot) = i;
            w101a_at<std::uint32_t>(bucket, 96ULL + 4ULL * slot) = v;
            result = slot;
            w101a_at<std::uint32_t>(bucket, 128) = slot + 1;
        }
    }
    return result;
}

using FnGetWorldSimClock = std::uintptr_t(__fastcall*)();
using FnGuidToStr = void(__fastcall*)(const void*, char*, std::uint64_t);
using FnLogFmt = std::uint64_t(__cdecl*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uintptr_t, const char*, ...);

// 0x14119C9B0 (1295B) - CMovementDebugFormatMoverState
std::uint64_t CMovementDebugFormatMoverState(std::uintptr_t mover, std::uintptr_t log_ctx, std::int32_t arg3, std::int32_t arg4) {
    auto get_clock = reinterpret_cast<FnGetWorldSimClock>(0x141286A90ULL);
    auto guid_to_str = reinterpret_cast<FnGuidToStr>(0x1402B0400ULL);
    auto log_fmt = reinterpret_cast<FnLogFmt>(0x140202C60ULL);

    std::uintptr_t clock = get_clock();
    std::int32_t sim_time = clock ? (w101a_at<std::int32_t>(clock, 352) - w101a_at<std::int32_t>(clock, 348)) : 0;

    char transport_buf[128] = {};
    char guid_buf[128] = {};

    const auto* mover_guid = w101a_at<const std::uint8_t*>(mover, 56);
    const auto* active_guid = reinterpret_cast<const std::uint8_t*>(0x142F42C10ULL);
    bool is_active = (std::memcmp(mover_guid, active_guid, 16) == 0);
    const char* active_str = is_active ? "active mover" : "not active mover";

    guid_to_str(reinterpret_cast<const void*>(mover + 16), transport_buf, 128);
    guid_to_str(mover_guid, guid_buf, 128);

    std::uintptr_t spline = w101a_at<std::uintptr_t>(mover, 216);
    if (spline != 0) {
        return log_fmt(
            -2062548992, arg3, arg4, 0, 1, log_ctx,
            "guid (%s) (%s)\n"
            "move flags (0x%08x)(0x%08x)(0x%08x)\n"
            "loc (%.7f, %.7f, %.7f) facing (%g degrees)\n"
            "transport (%s)\n"
            "time moved (%u), time fallen (%u), sim time (%d)\n"
            "fall start elevation (%.7g), jump velocity (%.7g)\n"
            "spline {\n"
            "    flags (0x%08X)\n"
            "    elapsed (%d)\n"
            "    duration (%u)\n"
            "    destination (%g, %g, %g)\n"
            "}",
            guid_buf, active_str,
            w101a_at<std::uint32_t>(mover, 88),
            w101a_at<std::uint32_t>(mover, 92),
            w101a_at<std::uint32_t>(mover, 96),
            static_cast<double>(w101a_at<float>(mover, 32)),
            static_cast<double>(w101a_at<float>(mover, 36)),
            static_cast<double>(w101a_at<float>(mover, 40)),
            static_cast<double>(w101a_at<float>(mover, 48)),
            transport_buf,
            w101a_at<std::uint32_t>(mover, 120),
            w101a_at<std::uint32_t>(mover, 152),
            sim_time,
            static_cast<double>(w101a_at<float>(mover, 156)),
            static_cast<double>(w101a_at<float>(mover, 208)),
            w101a_at<std::uint32_t>(spline, 24),
            w101a_at<std::int32_t>(spline, 32),
            w101a_at<std::uint32_t>(spline, 36),
            static_cast<double>(w101a_at<float>(spline, 504)),
            static_cast<double>(w101a_at<float>(spline, 508)),
            static_cast<double>(w101a_at<float>(spline, 512)));
    }

    return log_fmt(
        -2062548992, arg3, arg4, 0, 1, log_ctx,
        "guid (%s) (%s)\n"
        "move flags (0x%08x)(0x%08x)(0x%08x)\n"
        "loc (%.7f, %.7f, %.7f) facing (%g degrees)\n"
        "transport (%s)\n"
        "time moved (%u), time fallen (%u), sim time (%d)\n"
        "fall start elevation (%.7g), jump velocity (%.7g)\n"
        "spline (none)\n"
        "direction (%.7f, %.7f, %.7f) at speed (%g),",
        guid_buf, active_str,
        w101a_at<std::uint32_t>(mover, 88),
        w101a_at<std::uint32_t>(mover, 92),
        w101a_at<std::uint32_t>(mover, 96),
        static_cast<double>(w101a_at<float>(mover, 32)),
        static_cast<double>(w101a_at<float>(mover, 36)),
        static_cast<double>(w101a_at<float>(mover, 40)),
        static_cast<double>(w101a_at<float>(mover, 48)),
        transport_buf,
        w101a_at<std::uint32_t>(mover, 120),
        w101a_at<std::uint32_t>(mover, 152),
        sim_time,
        static_cast<double>(w101a_at<float>(mover, 156)),
        static_cast<double>(w101a_at<float>(mover, 208)),
        static_cast<double>(w101a_at<float>(mover, 124)),
        static_cast<double>(w101a_at<float>(mover, 128)),
        static_cast<double>(w101a_at<float>(mover, 132)),
        static_cast<double>(w101a_at<float>(mover, 164)));
}

} // namespace wow
