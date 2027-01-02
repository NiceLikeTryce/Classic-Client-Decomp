#include "wow/render.h"

#include <cstdint>

namespace wow {
namespace render {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SsoBuf {
    void* data; // +0x00
    u64 count; // +0x08
    i64 capAndFlag; // +0x10
};

struct ItemInspectCtx {
    u8 pad00[0x10];
    SsoBuf primaryBuf; // +0x10
    u8 pad28[0x08];
    SsoBuf secondaryBuf; // +0x30
    SsoBuf tertiaryBuf; // +0x48
};

struct ItemInfoHeader {
    u8 pad00[0x15f];
    u8 subclass; // +0x15f
};

extern "C" {
void* render_get_player_unit(void); // 0x141268af0
void render_inspect_ctx_init(ItemInspectCtx* ctx); // 0x140c497e0
void render_item_extract_ctx(const void* item, ItemInspectCtx* ctx); // 0x14132c410
i32 render_unit_matches_item(void* unit, ItemInspectCtx* ctx, u32* outParam); // 0x141265320
u8 render_item_is_blocked(const ItemInspectCtx* ctx); // 0x141a2a630
void render_item_info_wrap(void* infoHolder, const ItemInspectCtx* ctx); // 0x1409a5650
ItemInfoHeader* render_item_info_get(void* infoHolder); // 0x1409aa4e0
i32 render_item_check_slot(const ItemInspectCtx* ctx, i32 slotKind); // 0x14132a0f0
u8 render_item_has_flag(const ItemInfoHeader* info, u32 flag); // 0x1407e50a0
void render_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern i32 g_itemRestrictionMode; // 0x14317174c
extern const char g_freeFilePrimary[]; // 0x142be6768
extern const char g_freeFileSecondary[]; // 0x142bedb40
extern const char g_freeFileTertiary[]; // 0x142be7068
}

} // namespace

// 0x141A12DB0 (422B)
extern "C" i32 render_item_can_equip_visual(const void* item, u8 modeFlags, u32* outParam) {
    void* player = render_get_player_unit();
    if (player == nullptr || item == nullptr) {
        return 0;
    }

    ItemInspectCtx ctx{};
    render_inspect_ctx_init(&ctx);
    render_item_extract_ctx(item, &ctx);

    i32 allowed = 0;
    if (render_unit_matches_item(player, &ctx, outParam) != 0 &&
        render_item_is_blocked(&ctx) == 0) {
        if ((modeFlags & 1u) != 0) {
            u8 infoHolder[0x40]{};
            render_item_info_wrap(infoHolder, &ctx);
            if (render_item_info_get(infoHolder) != nullptr &&
                render_item_check_slot(&ctx, 0xf) != 0) {
                allowed = 1;
            }
        }
        if (allowed == 0 && (modeFlags & 2u) != 0) {
            u8 infoHolder[0x40]{};
            render_item_info_wrap(infoHolder, &ctx);
            ItemInfoHeader* info = render_item_info_get(infoHolder);
            if (info != nullptr && render_item_check_slot(&ctx, 0x10) != 0) {
                const u8 sub = info->subclass;
                if (sub != 0x16 && sub != 0x0d) {
                    allowed = 1;
                } else if (g_itemRestrictionMode != 0 ||
                           render_item_has_flag(info, 0x80000u) != 0) {
                    allowed = 1;
                }
            }
        }
    }

    if (ctx.tertiaryBuf.capAndFlag >= 0) {
        render_mem_free(ctx.tertiaryBuf.data, g_freeFilePrimary, -6, 0);
        ctx.tertiaryBuf.data = nullptr;
    }
    if (ctx.secondaryBuf.capAndFlag >= 0) {
        render_mem_free(ctx.secondaryBuf.data, g_freeFileSecondary, -6, 0);
        ctx.secondaryBuf.data = nullptr;
    }
    if (ctx.primaryBuf.capAndFlag >= 0) {
        render_mem_free(ctx.primaryBuf.data, g_freeFileTertiary, -6, 0);
    }
    return allowed;
}

} // namespace render
} // namespace wow
