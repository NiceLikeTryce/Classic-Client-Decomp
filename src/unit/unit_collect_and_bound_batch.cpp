#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Mat4f {
    float m[4][4];
};

struct BatchEntry {
    Vec3f pos;
    std::uint8_t pad0C[0x14];
};

struct BatchCollector {
    std::uint8_t pad00[0x38];
    const std::uint32_t* indices;
    std::uint8_t pad40[0x28];
    std::uint8_t* items_base;
    std::uint32_t item_stride;
    std::uint8_t pad74[0x30];
    std::uint32_t emitted_count;
    std::uint8_t padA8[0x58];
    std::uint32_t mode;
    std::uint8_t pad104[0xDC];
    std::uint32_t flags;
    std::uint8_t pad1E4[0xE0];
    Vec3f bounds_min;
    Vec3f bounds_max;
};

static_assert(sizeof(BatchEntry) == 0x20);
static_assert(offsetof(BatchCollector, indices) == 0x38);
static_assert(offsetof(BatchCollector, items_base) == 0x68);
static_assert(offsetof(BatchCollector, item_stride) == 0x70);
static_assert(offsetof(BatchCollector, emitted_count) == 0xA4);
static_assert(offsetof(BatchCollector, mode) == 0x100);
static_assert(offsetof(BatchCollector, flags) == 0x1E0);
static_assert(offsetof(BatchCollector, bounds_min) == 0x2C4);
static_assert(offsetof(BatchCollector, bounds_max) == 0x2D0);

inline Vec3f transform_point(const Mat4f& m, const Vec3f& p) {
    Vec3f out;
    out.x = p.x * m.m[0][0] + p.y * m.m[1][0] + p.z * m.m[2][0] + m.m[3][0];
    out.y = p.x * m.m[0][1] + p.y * m.m[1][1] + p.z * m.m[2][1] + m.m[3][1];
    out.z = p.x * m.m[0][2] + p.y * m.m[1][2] + p.z * m.m[2][2] + m.m[3][2];
    return out;
}

} // namespace

extern "C" {

extern std::uint32_t g_unit_bounds_enabled_14311e780; // 0x14311e780
extern bool sub_14148BA90(BatchCollector* col, std::uint8_t* out_cursor, void* item, void* state, void* ctx); // 0x14148ba90
extern bool sub_14148B890(BatchCollector* col, std::uint8_t* out_cursor, void* item, void* state, void* ctx); // 0x14148b890
extern void sub_14148BC90(BatchCollector* col, std::uint8_t* out_cursor, void* item, void* state, void* ctx); // 0x14148bc90
extern void sub_14148E600(BatchCollector* col, std::uint8_t* out_cursor, void* item, void* state, void* ctx); // 0x14148e600
extern void sub_14159A530(void* out, const void* in);

// 0x141490270 (1986B) - unit_collect_and_bound_batch
void unit_collect_and_bound_batch(BatchCollector* col, std::uint8_t* out_buf, std::uint32_t count, const Mat4f* xform, void* ctx) {
    col->emitted_count = 0;
    std::uint8_t* cursor = out_buf;
    std::uint8_t state[0x28]{};

    const bool use_alt = (col->flags & 0x1000000U) != 0;
    if (col->mode <= 4U) {
        for (std::uint32_t i = 0; i < count; ++i) {
            void* item = col->items_base + (col->indices[i] * col->item_stride);
            const bool ok = use_alt
                ? sub_14148BA90(col, cursor, item, state, ctx)
                : sub_14148B890(col, cursor, item, state, ctx);
            if (!ok) {
                continue;
            }
            if ((col->flags & 4U) != 0) {
                sub_14148BC90(col, cursor, item, state, ctx);
            }
            cursor += 0x80;
            if ((col->flags & 8U) != 0) {
                sub_14148E600(col, cursor, item, state, ctx);
            }
            cursor += 0x80;
            ++col->emitted_count;
        }
    }

    const std::uint32_t entry_count = static_cast<std::uint32_t>((cursor - out_buf) >> 5);
    if (g_unit_bounds_enabled_14311e780 == 0 || entry_count == 0) {
        return;
    }

    const auto* entries = reinterpret_cast<const BatchEntry*>(out_buf);
    for (std::uint32_t i = 0; i < entry_count; ++i) {
        const Vec3f world = transform_point(*xform, entries[i].pos);
        Vec3f converted{};
        sub_14159A530(&converted, &world);
        if (converted.x < col->bounds_min.x) col->bounds_min.x = converted.x;
        if (converted.y < col->bounds_min.y) col->bounds_min.y = converted.y;
        if (converted.z < col->bounds_min.z) col->bounds_min.z = converted.z;
        if (converted.x > col->bounds_max.x) col->bounds_max.x = converted.x;
        if (converted.y > col->bounds_max.y) col->bounds_max.y = converted.y;
        if (converted.z > col->bounds_max.z) col->bounds_max.z = converted.z;
    }
}

} // extern "C"
