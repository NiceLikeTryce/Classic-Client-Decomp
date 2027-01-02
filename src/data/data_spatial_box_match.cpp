#include "wow/data.h"

#include <cstdint>

namespace {

using i16 = int16_t;
using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;

struct DataSpatialBox {
    u8 pad0[0x10];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    u8 meta[0x10];
};

struct DataSpatialQuery {
    float x;
    float y;
    u8 checkXY;
    u8 pad9[3];
    float z;
    u8 checkZ;
    u8 pad11[3];
    i32 factionId;
    i32 categoryId;
    i32 subGroupA;
    i32 subGroupB;
};

struct DataSpatialOpts {
    u8 pad0[0x08];
    i32 allowOutside;
};

struct DataSpatialResult {
    const DataSpatialBox* box;
    float centerDistSq;
    float outsideDistSq;
    float zDist;
    float zAbove;
    float zBelow;
    i32 factionMatchMode;
    i32 groupMatchMode;
    i32 categoryDepth;
    u8 matched;
};

extern "C" {
extern void* g_data_cat_db2_table; // 0x142D17140
extern void* g_data_faction_db2_table; // 0x142D16F50
i32 data_meta_get_category(const u8* meta); // 0x14165e2b0
i32 data_meta_get_faction(const u8* meta); // 0x14165e0a0
i32 data_meta_get_group_a(const u8* meta); // 0x14165e8e0
i32 data_meta_get_group_b(const u8* meta); // 0x14165e4c0
const u8* data_db2_find_row(void* table, i32 id, u32 zero, void* extra); // 0x1408644b0
u16 data_cat_get_parent(const u8* fieldPtr); // 0x14099d640
i16 data_faction_get_alt(const u8* fieldPtr); // 0x14022bcb0
}

} // namespace

// 0x14165EA60 (real 0x14165F660, 980B) — Spatial AABB + DB2 category/faction/group matcher
extern "C" DataSpatialResult* data_spatial_box_match(
    DataSpatialResult* out,
    const DataSpatialBox* box,
    const DataSpatialQuery* query,
    const DataSpatialOpts* opts) {
    constexpr float kHuge = 3.402823466e+38f;
    constexpr float kMaxZ = 10000.0f;

    const DataSpatialBox* resBox = box;
    float centerDistSq = kHuge;
    float outsideDistSq = 0.0f;
    float zDist = kHuge;
    float zAbove = kHuge;
    float zBelow = kHuge;
    i32 factionMode = 3;
    i32 groupMode = 3;
    i32 catDepth = -1;

    if (query->checkXY) {
        if (query->x >= box->minX && query->y >= box->minY &&
            query->x <= box->maxX && query->y <= box->maxY) {
            float cy = (box->maxY + box->minY) * 0.5f;
            float cx = (box->maxX + box->minX) * 0.5f;
            float dy = query->y - cy;
            float dx = query->x - cx;
            centerDistSq = dy * dy + dx * dx;
        } else {
            if (opts->allowOutside != 1) {
                out->matched = 0;
                return out;
            }
            float dx = 0.0f;
            if (query->x < box->minX) {
                dx = box->minX - query->x;
            } else if (query->x > box->maxX) {
                dx = query->x - box->minX;
            }
            float dy = 0.0f;
            if (query->y < box->minY) {
                dy = box->minY - query->y;
            } else if (query->y > box->maxY) {
                dy = query->y - box->minY;
            }
            outsideDistSq = dy * dy + dx * dx;
        }
    }

    if (query->checkZ) {
        if (query->z >= box->minZ && query->z <= box->maxZ) {
            float d = query->z - box->minZ;
            zAbove = 0.0f;
            zBelow = 0.0f;
            zDist = (d < kMaxZ) ? d : kMaxZ;
        } else {
            if (opts->allowOutside != 1) {
                out->matched = 0;
                return out;
            }
            if (query->z > box->maxZ) {
                float d = query->z - box->maxZ;
                zAbove = (d < kMaxZ) ? d : kMaxZ;
            } else if (query->z < box->minZ) {
                float d = box->minZ - query->z;
                zBelow = (d < kMaxZ) ? d : kMaxZ;
            }
        }
    } else {
        zAbove = 0.0f;
        zBelow = 0.0f;
    }

    if (query->categoryId > 0 && data_meta_get_category(box->meta) != 0) {
        i32 wantCat = data_meta_get_category(box->meta);
        i32 cur = query->categoryId;
        i32 depth = 0;
        for (;;) {
            if (cur == 0) {
                out->matched = 0;
                return out;
            }
            if (cur == wantCat) {
                catDepth = depth;
                break;
            }
            u32 extra = 0;
            const u8* row = data_db2_find_row(g_data_cat_db2_table, cur, 0, &extra);
            if (!row) {
                out->matched = 0;
                return out;
            }
            cur = data_cat_get_parent(row + 8);
            ++depth;
        }
        if (catDepth == -1) {
            out->matched = 0;
            return out;
        }
    }

    if (query->factionId >= 0 && data_meta_get_faction(box->meta) >= 0) {
        i32 boxFac = data_meta_get_faction(box->meta);
        if (query->factionId == boxFac) {
            factionMode = 0;
        } else {
            u32 extra = 0;
            const u8* row = data_db2_find_row(g_data_faction_db2_table, query->factionId, 0, &extra);
            if (!row) {
                out->matched = 0;
                return out;
            }
            const u8* altPtr = row + 0x18;
            if (data_faction_get_alt(altPtr) == data_meta_get_faction(box->meta)) {
                factionMode = 2;
            } else if (data_faction_get_alt(altPtr) == data_meta_get_faction(box->meta)) {
                factionMode = 1;
            } else {
                out->matched = 0;
                return out;
            }
        }
    }

    if (query->subGroupA != 0 || query->subGroupB != 0) {
        i32 ga = data_meta_get_group_a(box->meta);
        i32 gb = data_meta_get_group_b(box->meta);
        if (ga != 0 || gb != 0) {
            bool matchB = false;
            if (query->subGroupB > 0 && gb != 0) {
                if (gb != query->subGroupB) {
                    out->matched = 0;
                    return out;
                }
                matchB = true;
            }
            if (query->subGroupA != 0 && ga != 0) {
                if (ga != query->subGroupA) {
                    out->matched = 0;
                    return out;
                }
                groupMode = matchB ? 0 : 2;
            } else if (matchB) {
                groupMode = 1;
            }
        }
    }

    out->box = resBox;
    out->centerDistSq = centerDistSq;
    out->outsideDistSq = outsideDistSq;
    out->zDist = zDist;
    out->zAbove = zAbove;
    out->zBelow = zBelow;
    out->factionMatchMode = factionMode;
    out->groupMatchMode = groupMode;
    out->categoryDepth = catDepth;
    out->matched = 1;
    return out;
}
