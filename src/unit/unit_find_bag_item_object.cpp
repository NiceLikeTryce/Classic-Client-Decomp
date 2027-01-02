#include "wow/unit.h"

#include <cstdint>

extern "C" {
bool sub_1413D0830(void* bag, std::uint32_t slot, std::uint32_t flags);                              // 0x1413D0830
void* sub_141484770(const void* guid, std::uint32_t type_mask, const char* file, std::uint32_t line);// 0x141484770
std::int32_t sub_14132ECF0(void* item, std::uint32_t a2);                                            // 0x14132ECF0
std::int32_t sub_14132AFD0(void* item);                                                              // 0x14132AFD0
void* sub_141268AF0();                                                                               // 0x141268AF0

std::uint8_t g_bag_find_tag_1417D16C0;        // 0x1417D16C0
std::uint32_t g_bag_slot_order_1417D1688[14]; // 0x1417D1688
}

// unit 0x1413CE920 (709B): recursively search player/bag inventory slots for a matching item object.
namespace {

using MatchFn = std::int32_t(__fastcall*)(void* item, void* user_data);

struct BagContainer {
    std::uint32_t slot_count;
    std::uint32_t pad04;
    const std::uint8_t* guids;
    std::uint8_t owner_guid[16];
    std::uint8_t is_root;
};

struct ItemDataDesc {
    std::uint8_t pad00[0x40];
    std::int32_t sort_order;
    std::uint8_t pad44[0x5C - 0x44];
    std::uint32_t item_flags;
    std::uint8_t pad60[0x104 - 0x60];
    std::uint32_t max_stack;
    std::uint32_t cur_stack;
};

struct ItemVtbl {
    std::uint8_t pad00[0x350];
    BagContainer*(__fastcall* get_bag)(void* self);
};

struct BagItemObj {
    ItemVtbl* vtbl;
    std::uint8_t pad08[0x14C - 0x08];
    std::uint32_t obj_flags;
    std::uint8_t pad150[0x188 - 0x150];
    ItemDataDesc* desc;
};

struct PlayerInv {
    std::uint8_t pad0000[0x21A2];
    std::uint8_t extra_bags;
};

struct PlayerObj {
    std::uint8_t pad00000[0x11EB8];
    PlayerInv* inv;
};

inline void copy16(void* dst, const void* src) {
    auto* d = reinterpret_cast<std::uint64_t*>(dst);
    const auto* s = reinterpret_cast<const std::uint64_t*>(src);
    d[0] = s[0];
    d[1] = s[1];
}

inline BagItemObj* find_bag_item(
    BagContainer* bag,
    MatchFn match_fn,
    void* user_data,
    std::uint8_t* out_guid,
    std::uint32_t* out_slot,
    std::uint32_t flags,
    std::uint8_t force_root_flags) {
    if (force_root_flags != 0 && bag->is_root != 0 && (flags & 0x47U) == 0) {
        flags |= 0x47U;
    }

    const std::uint64_t zero[2] = { 0, 0 };
    copy16(out_guid, zero);
    *out_slot = 0;

    BagItemObj* best = nullptr;
    std::uint32_t slot = (bag->is_root != 0) ? 0x17U : 0U;
    while (slot < bag->slot_count) {
        bool skip = (bag->is_root != 0 && !sub_1413D0830(bag, slot, flags));
        if (!skip) {
            std::uint64_t guid[2] = { 0, 0 };
            if (slot < bag->slot_count) {
                copy16(guid, bag->guids + slot * 16U);
            }
            auto* item = reinterpret_cast<BagItemObj*>(
                sub_141484770(guid, 2U, reinterpret_cast<const char*>(&g_bag_find_tag_1417D16C0), 0x1EBU));
            if (item != nullptr && (item->obj_flags & 0x10000U) == 0) {
                bool ok = true;
                if ((flags & 0x80U) == 0) {
                    const ItemDataDesc* data = item->desc;
                    if ((data->item_flags & 8U) == 0 && data->cur_stack != 0) {
                        if (data->max_stack == 0 || (data->item_flags & 0x10U) != 0) {
                            ok = false;
                        }
                    }
                }

                if (ok) {
                    BagContainer* sub = ((flags & 0x20U) != 0) ? item->vtbl->get_bag(item) : nullptr;
                    bool check_self = true;
                    if ((flags & 0x20U) != 0 && sub != nullptr && (flags & 0x10U) != 0) {
                        if (sub_14132ECF0(item, 0) == 0 || sub_14132AFD0(item) == 0) {
                            check_self = false;
                        }
                    }

                    BagItemObj* found = nullptr;
                    if (check_self && match_fn(item, user_data) != 0) {
                        copy16(out_guid, bag->owner_guid);
                        *out_slot = slot;
                        found = item;
                    } else if (sub != nullptr && (flags & 0x10U) == 0) {
                        found = find_bag_item(sub, match_fn, user_data, out_guid, out_slot, flags, force_root_flags);
                    }

                    if (found != nullptr) {
                        if ((flags & 0x100U) == 0) {
                            return found;
                        }
                        if (best == nullptr || found->desc->sort_order < best->desc->sort_order) {
                            best = found;
                        }
                    }
                }
            }
        }

        if (bag->is_root == 0) {
            ++slot;
            continue;
        }

        bool advanced = false;
        for (std::uint32_t i = 0; i < 7U; ++i) {
            std::uint32_t cur_slot = g_bag_slot_order_1417D1688[i * 2];
            if (i == 0) {
                std::uint32_t extra = 0;
                if (bag->is_root != 0) {
                    auto* player = reinterpret_cast<PlayerObj*>(sub_141268AF0());
                    if (player != nullptr) {
                        extra = player->inv->extra_bags;
                    }
                }
                cur_slot = extra + 0x16U;
            }
            if (cur_slot == slot) {
                slot = (i < 6U) ? g_bag_slot_order_1417D1688[(i + 1U) * 2] : bag->slot_count;
                advanced = true;
                break;
            }
        }
        if (!advanced) {
            ++slot;
        }
    }

    return best;
}

} // namespace

// 0x1413CE920 (709B) - unit_find_bag_item_object
extern "C" void* unit_find_bag_item_object_1413CE920(
    void* bag,
    void* match_fn,
    void* user_data,
    void* out_guid,
    std::uint32_t* out_slot,
    std::uint32_t flags,
    std::uint8_t force_root_flags) {
    return find_bag_item(
        reinterpret_cast<BagContainer*>(bag),
        reinterpret_cast<MatchFn>(match_fn),
        user_data,
        reinterpret_cast<std::uint8_t*>(out_guid),
        out_slot,
        flags,
        force_root_flags);
}
