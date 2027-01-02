#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B5B410(void* world, void* bounds, void* out_res); // 0x141B5B410
void sub_141AED800(void* node);                                // 0x141AED800
void sub_141B5B2C0(void* world, void* ref, void* out_res);     // 0x141B5B2C0
}

// ui 0x141AEE8A0 (640B): resolve enclosing terrain/WMO sector links for a scene node and tag them visible.
namespace {

struct PortalSector {
    std::uint8_t pad00[0xB8];
    std::uint32_t vis_flags;
};

struct PortalWorld {
    std::uint8_t pad000[0x488];
    std::uint8_t ref_block[16];
};

struct PortalOwner {
    std::uint8_t pad00[0x10];
    PortalWorld* worlds[2];
    std::uint32_t active_slot;
};

struct PortalSceneNode {
    std::uint32_t flags;
    std::uint32_t pad04;
    PortalOwner* owner;
    std::uint8_t pad10[0xD0 - 0x10];
    std::uint32_t group_id;
    std::uint32_t padD4;
    PortalSector* sector_a;
    PortalSector* sector_b;
    std::uint32_t count_a;
    std::uint32_t ids_a[3];
    std::uint32_t count_b;
    std::uint32_t ids_b[7];
    PortalSector* extra_sector;
    std::uint32_t extra_id;
    std::uint8_t pad12C[0x2B0 - 0x12C];
    std::uint8_t bounds[24];
};

struct QueryResult {
    std::uint32_t fail_flag;
    std::uint32_t found_flag;
    std::uint32_t group_id;
    std::uint32_t pad0C;
    std::uint32_t pad10;
    std::uint32_t pad14;
    PortalSector* sectors[2];
    std::uint32_t ids_a[2];
    std::uint32_t ids_b[2];
    PortalSector* extra_sector;
    std::uint32_t extra_id;
    std::uint8_t extra_flag;
};

inline void add_unique_id(std::uint32_t* arr, std::uint32_t& count, std::uint32_t id) {
    for (std::uint32_t i = 0; i < count; ++i) {
        if (arr[i] == id) {
            return;
        }
    }
    arr[count++] = id;
}

} // namespace

// 0x141AEE8A0 (640B) - ui_resolve_portal_links
extern "C" void ui_resolve_portal_links_141AEE8A0(PortalSceneNode* node) {
    node->group_id = 0;
    node->sector_a = nullptr;
    node->sector_b = nullptr;
    node->count_a = 0;
    node->count_b = 0;
    node->extra_sector = nullptr;
    node->extra_id = 0;

    PortalOwner* owner = node->owner;
    PortalWorld* world = owner->worlds[owner->active_slot];
    if (world == nullptr) {
        return;
    }

    if ((node->flags & 0x100U) != 0 || (node->flags & 0x40000U) == 0) {
        return;
    }

    QueryResult res{};
    res.ids_a[0] = 0xFFFFU;
    res.ids_a[1] = 0xFFFFU;
    res.ids_b[0] = 0xFFFFU;
    res.ids_b[1] = 0xFFFFU;
    sub_141B5B410(world, node->bounds, &res);

    if (res.fail_flag == 0 && res.found_flag != 0) {
        node->sector_a = res.sectors[0];
        if (node->sector_a != nullptr) {
            add_unique_id(node->ids_a, node->count_a, res.ids_a[0]);
            if (res.ids_a[1] != 0xFFFFU) {
                add_unique_id(node->ids_a, node->count_a, res.ids_a[1]);
            }
            sub_141AED800(node);
        }

        node->sector_b = res.sectors[1];
        if (node->sector_b != nullptr) {
            node->group_id = res.group_id;
            add_unique_id(node->ids_b, node->count_b, res.ids_b[0]);
            if (res.ids_b[1] != 0xFFFFU) {
                add_unique_id(node->ids_b, node->count_b, res.ids_b[1]);
            }
            sub_141B5B2C0(world, world->ref_block, &res);
        }
    }

    if (res.extra_sector != nullptr) {
        node->extra_sector = res.extra_sector;
        node->extra_id = res.extra_id;
    }

    if (node->sector_a != nullptr) {
        node->sector_a->vis_flags |= 0x80U;
    }
    if (node->sector_b != nullptr) {
        node->sector_b->vis_flags |= 0x80U;
    }
}
