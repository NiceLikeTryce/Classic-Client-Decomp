#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;

struct ItemSubVTable {
    u8 pad00[0x148];
    u8 (*getDisplayFlags)(void* self); // +0x148
};

struct ItemSubObj {
    const ItemSubVTable* vtable; // +0x00
};

struct ItemRecord {
    u8 pad00[0x30];
    ItemSubObj* subObj; // +0x30
};

struct MessagePayload {
    u8 qualityColor; // +0x00
    u8 pad01[0x23];
    i32 messageFlags; // +0x24
    u8 pad28[0x137];
    u8 itemDisplayFlag; // +0x15F
    u8 pad160[0x10];
};

extern "C" void data_msg_payload_init(MessagePayload* msg); // 0x140A0A3F0
extern "C" void data_msg_payload_destroy(MessagePayload* msg); // 0x1409C4F40
extern "C" bool data_item_is_special_a(const ItemRecord* item); // 0x14157A9D0
extern "C" bool data_item_is_special_b(const ItemRecord* item); // 0x14157A9F0
extern "C" bool data_item_is_special_c(const ItemRecord* item); // 0x14157AA10
extern "C" void data_item_read_quality_b(const ItemRecord* item, i32* outQuality); // 0x14157A760
extern "C" void data_item_read_quality_c(const ItemRecord* item, i32* outQuality); // 0x14157A7E0
extern "C" u8 data_quality_to_color(u32 channel, i32 quality); // 0x14157A9A0
extern "C" i32 data_item_get_category(const ItemRecord* item); // 0x1413E8A30
extern "C" void data_msg_emit(u32 eventId, const char* sender, const MessagePayload* msg,
                              u32 arg4, void* arg5, u8 arg6, void* arg7); // 0x14152B290

} // namespace

// 0x141579990 (351B)
extern "C" void data_emit_item_event_message(u8 isAlt,
                                             const char* sender,
                                             u8 isSystem,
                                             const ItemRecord* item) {
    MessagePayload payload{};
    data_msg_payload_init(&payload);

    if (item != nullptr) {
        payload.itemDisplayFlag = item->subObj->vtable->getDisplayFlags(item->subObj);
    } else {
        payload.itemDisplayFlag = 0;
    }

    i32 quality = 7;
    if (data_item_is_special_a(item)) {
        quality = 0;
    } else if (data_item_is_special_b(item)) {
        data_item_read_quality_b(item, &quality);
    } else if (data_item_is_special_c(item)) {
        data_item_read_quality_c(item, &quality);
    }

    const i32 clamped = (quality > 7) ? 7 : quality;
    const u8 color = data_quality_to_color(5u, clamped);
    payload.qualityColor = (color == 0xFFu) ? 0x16u : color;
    if (isSystem != 0) {
        payload.messageFlags = 0x6E;
    }

    u32 eventId = static_cast<u32>(isAlt ^ 1u) + 0x1BA8u;
    if (item != nullptr && data_item_get_category(item) > 2) {
        eventId = 0xE23Eu;
    }

    data_msg_emit(eventId, isSystem != 0 ? nullptr : sender, &payload, 0, nullptr, 0, nullptr);
    data_msg_payload_destroy(&payload);
}
