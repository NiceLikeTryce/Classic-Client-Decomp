#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct SsoString {
    char* data; // +0x00
    u64 length; // +0x08
    u64 capAndFlag; // +0x10
    char inlineBuf[0x10]; // +0x18..+0x27
};

struct ItemAttrEntry {
    u8 isPercent; // +0x00
    u8 isActive; // +0x01
    u8 pad02[0x06];
    u64 listData; // +0x08
    u64 listCount; // +0x10
    u64 listCap; // +0x18
    u32 itemId; // +0x20
    u32 pad24;
    SsoString label; // +0x28..+0x57
};

struct ItemRowText {
    i32 nameOffset; // +0x00
    u8 meta[8]; // +0x04
};

extern "C" {
void data_sso_clear(SsoString* str, i32 mode); // 0x1401feb10
void data_sso_assign_cstr(SsoString* str, const char* text, u64 len); // 0x140200320
void* data_item_get_field_ptr(void* ctx, const u32* keyPtr); // 0x1417e2a60
void data_item_append_attr(u64* listBase, const void* fieldPtr); // 0x1417e5e60
void* data_item_get_meta_ctx(u8* scratch, const void* record); // 0x1417e2680
u8 data_item_read_u8_flag(void* ctx, u32 fieldId, u8 fallback); // 0x1417df650
u8 data_item_read_u8_alt(void* ctx, u32 fieldId, u8 fallback); // 0x1417df5b0
u32 data_item_read_id(const u8* meta); // 0x1417e4370
extern const char g_emptyStr[]; // 0x1425e1a15
}

} // namespace

// 0x1417E5100 (396B)
extern "C" ItemAttrEntry* data_item_attr_entry_build(void* /*unused*/, ItemAttrEntry* outEntry,
                                                     u32 keyA, const ItemRowText* rowText,
                                                     u32 keyB, const void* record,
                                                     void* fieldCtx) {
    u32 keyC = 0x4fu;
    u32 keyD = 0x50u;
    keyA = 0x4du;
    keyB = 0x4eu;

    outEntry->listData = 0;
    outEntry->listCount = 0;
    outEntry->listCap = 0;
    outEntry->itemId = 0;
    outEntry->label.data = outEntry->label.inlineBuf;
    outEntry->label.length = 0;
    outEntry->label.capAndFlag = 0x800000000000000fULL;
    outEntry->label.inlineBuf[0] = '\0';
    data_sso_clear(&outEntry->label, 0);
    outEntry->label.data[0] = '\0';
    outEntry->label.length = 0;

    data_item_append_attr(&outEntry->listData, data_item_get_field_ptr(fieldCtx, &keyA));
    data_item_append_attr(&outEntry->listData, data_item_get_field_ptr(fieldCtx, &keyB));
    data_item_append_attr(&outEntry->listData, data_item_get_field_ptr(fieldCtx, &keyC));
    data_item_append_attr(&outEntry->listData, data_item_get_field_ptr(fieldCtx, &keyD));

    u8 metaScratch[0x40]{};
    outEntry->isPercent = data_item_read_u8_flag(
        data_item_get_meta_ctx(metaScratch, record), 0x51u, 1);
    outEntry->isActive = data_item_read_u8_alt(
        data_item_get_meta_ctx(metaScratch, record), 0x52u, 1);
    outEntry->itemId = data_item_read_id(rowText->meta);

    const char* nameStr = (rowText->nameOffset != 0)
        ? (reinterpret_cast<const char*>(rowText) + rowText->nameOffset)
        : g_emptyStr;
    data_sso_assign_cstr(&outEntry->label, nameStr, std::strlen(nameStr));
    return outEntry;
}

} // namespace data
} // namespace wow
