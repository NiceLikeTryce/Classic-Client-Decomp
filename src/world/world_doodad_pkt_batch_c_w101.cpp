#include "wow/world.h"
#include <cstdint>

namespace wow {

template <typename T>
static inline T& w101c_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnDsGetU8 = void(__fastcall*)(std::uintptr_t, void*);
using FnDsGetU16 = void(__fastcall*)(std::uintptr_t, void*);
using FnDsGetU32 = void(__fastcall*)(std::uintptr_t, void*);
using FnMemSetZero = void(__fastcall*)(void*, std::int32_t, std::uint64_t);
using FnBlzAllocRaw = std::uintptr_t(__fastcall*)(std::uint64_t, std::int32_t, std::uintptr_t, std::int32_t, std::int32_t, std::int32_t);
using FnBlzFreeRaw = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);

// 0x14148BC90 (1136B) - ObjectUpdateSkipDynamicFieldsPacket
std::uint64_t ObjectUpdateSkipDynamicFieldsPacket(std::uintptr_t ds) {
    auto get_u8 = reinterpret_cast<FnDsGetU8>(0x1405B9080ULL);
    auto get_u16 = reinterpret_cast<FnDsGetU16>(0x1405B90D0ULL);
    auto get_u32 = reinterpret_cast<FnDsGetU32>(0x1405B9120ULL);
    auto mem_zero = reinterpret_cast<FnMemSetZero>(0x140500610ULL);
    auto blz_alloc = reinterpret_cast<FnBlzAllocRaw>(0x14020BCA0ULL);
    auto blz_free = reinterpret_cast<FnBlzFreeRaw>(0x14020BD90ULL);

    std::uint16_t hdr_val = 0;
    get_u8(ds, &hdr_val);
    std::uint32_t block_count = static_cast<std::uint8_t>(hdr_val & 0xFFu);
    if (block_count > 0x93u) {
        return 0;
    }

    std::uint32_t mask_blocks[148] = {};
    for (std::uint32_t i = 0; i < block_count; ++i) {
        get_u32(ds, &mask_blocks[i]);
    }
    if (block_count < 0x93u) {
        mem_zero(&mask_blocks[block_count], 0, 4ULL * (147u - block_count));
    }

    std::uint32_t discard = 0;
    std::uint32_t total_bits = 32u * block_count;
    for (std::uint32_t bit = 0; bit < total_bits; ++bit) {
        if ((mask_blocks[bit >> 5] & (1u << (bit & 31u))) != 0) {
            get_u32(ds, &discard);
        }
    }

    std::uint8_t dyn_block_count = 0;
    get_u8(ds, &dyn_block_count);
    std::uint32_t dyn_masks[5] = {};
    for (std::uint32_t i = 0; i < dyn_block_count; ++i) {
        get_u32(ds, &dyn_masks[i]);
    }

    std::uint32_t dyn_total = 32u * static_cast<std::uint32_t>(dyn_block_count);
    for (std::uint32_t bit = 0; bit < dyn_total; ++bit) {
        if ((dyn_masks[bit >> 5] & (1u << (bit & 31u))) != 0) {
            std::int16_t dyn_hdr = 0;
            get_u16(ds, &dyn_hdr);
            std::uint32_t sub_count = static_cast<std::uint16_t>(dyn_hdr) & 0x7FFFu;
            if (dyn_hdr < 0) {
                std::uint32_t tab_flag = 0;
                get_u32(ds, &tab_flag);
            }

            std::uintptr_t sub_masks = 0;
            if (sub_count != 0) {
                sub_masks = blz_alloc(4ULL * sub_count, 8, 0, 0, -7, 0);
                for (std::uint32_t k = 0; k < sub_count; ++k) {
                    get_u32(ds, reinterpret_cast<void*>(sub_masks + 4ULL * k));
                }
                for (std::uint32_t k = 0; k < sub_count; ++k) {
                    std::uint32_t word = w101c_at<std::uint32_t>(sub_masks, 4ULL * k);
                    if (word != 0) {
                        for (std::uint32_t b = 0; b < 32u; ++b) {
                            if ((word & (1u << b)) != 0) {
                                get_u32(ds, &discard);
                            }
                        }
                    }
                }
            }
            if (sub_masks != 0) {
                blz_free(sub_masks, 0x142BE5E58ULL, 4294967294ULL);
            }
        }
    }
    return 1;
}

using FnFlushDoodadSlot = std::uint8_t(__fastcall*)();

// 0x141A8A600 (1070B) - WmoDoodadPoolFlushActiveSlots
std::uint8_t WmoDoodadPoolFlushActiveSlots() {
    auto flush_slot = reinterpret_cast<FnFlushDoodadSlot>(0x141B1EBA0ULL);
    std::uintptr_t head = *reinterpret_cast<const std::uintptr_t*>(0x142BC5648ULL);
    std::uint8_t result = static_cast<std::uint8_t>(head & 0xFFu);

    std::uintptr_t node = ((head & 1ULL) != 0 || head == 0) ? 0 : head;
    while (node != 0 && (node & 1ULL) == 0) {
        std::int32_t link_off = *reinterpret_cast<const std::int32_t*>(0x142BC5638ULL);
        std::uintptr_t next_raw = w101c_at<std::uintptr_t>(node, static_cast<std::uintptr_t>(link_off) + 8);
        std::uintptr_t next_node = ((next_raw & 1ULL) != 0 || next_raw == 0) ? 0 : next_raw;

        std::uint32_t slot_count = w101c_at<std::uint32_t>(node, 776);
        std::uint8_t layers = 0;
        if ((w101c_at<std::uint8_t>(node, 856) & 8u) != 0) {
            std::uint8_t cfg = w101c_at<std::uint8_t>(w101c_at<std::uintptr_t>(node, 488), 62);
            layers = cfg ? static_cast<std::uint8_t>(cfg - 1) : 2u;
        }
        result = layers;

        auto* layer_arr = reinterpret_cast<const std::uintptr_t*>(node + 112);
        std::uint32_t total_layers = static_cast<std::uint32_t>(layers) + 1u;
        for (std::uint32_t l = 0; l < total_layers; ++l) {
            std::uintptr_t entries = layer_arr[l];
            for (std::uint32_t s = 0; s < slot_count; ++s) {
                std::uintptr_t entry = w101c_at<std::uintptr_t>(entries, 8ULL * s);
                if (entry != 0 && w101c_at<std::uint16_t>(entry, 34) != 255) {
                    result = flush_slot();
                }
            }
        }
        node = next_node;
    }
    return result;
}

} // namespace wow
