#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ChatFilterPayload {
    u32 itemId; // +0x00
    u32 resolvedId; // +0x04
    u64 reserved08; // +0x08
    u64 reserved10; // +0x10
    u64 extraA; // +0x18
    u64 reserved20; // +0x20
    u8 flagA; // +0x28
    u8 flagB; // +0x29
    u8 extraFlag; // +0x2a
    u8 pad2b;
    u32 modeFlag; // +0x2c
    u32 extraB; // +0x30
    float blendVal; // +0x34
    u32 zeroVal; // +0x38
    i32 sentinel; // +0x3c
    u8 tailFlag; // +0x40
    u8 pad41[0x07];
    void* bufPtr; // +0x48
    u32 tailA; // +0x50
    u32 tailB; // +0x54
};

struct TempBufferHeader {
    u32 headerFlag; // +0x00
    u32 pad04;
    void* allocPtr; // +0x08
    u32 count; // +0x10
    u32 pad14;
    u32 cap; // +0x18
    u32 pad1c;
};

struct DbTextRow {
    i32 textOffset; // +0x00
};

extern "C" {
u32 core_resolve_item_variant(u32 itemId, u8 flagA, u8 flagB); // 0x141638030
DbTextRow* core_get_item_text_row(u32 itemId); // 0x141635d40
char* core_strncpy(char* dst, const char* src, std::size_t maxLen); // 0x1404ff180
void core_filter_append_name(ChatFilterPayload* payload, const char** namePtr); // 0x1417fb780
u8 core_filter_execute(ChatFilterPayload* payload, char* outBuf, u32 maxLen,
                       char* dstBuf, const char** outNamePtr, u8 lenArg,
                       u8 modeArg, const void* cbFn); // 0x1417f9390
void core_filter_callback(void); // 0x1417fac60
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern const char g_emptyStr[]; // 0x1425e1a15
extern const char g_filterFreeFile[]; // 0x142c35400
}

} // namespace

// 0x1417FA940 (383B)
extern "C" u8 core_format_filtered_item_name(u32 itemId, char* outBuf, u32 maxLen,
                                             char* dstBuf, u8 flagA, u8 flagB,
                                             u32 resolvedOverride, u32 paramA,
                                             u8 paramB, u64 paramC, u64 paramD,
                                             u32 paramE, u32 paramF, u32 paramG) {
    *outBuf = '\0';
    const u32 resolvedId = (resolvedOverride != 0)
        ? resolvedOverride
        : core_resolve_item_variant(itemId, flagA, flagB);

    TempBufferHeader tempBuf{};
    ChatFilterPayload payload{};
    payload.itemId = itemId;
    payload.resolvedId = resolvedId;
    payload.extraA = paramC;
    payload.extraB = paramE;
    payload.flagA = flagA;
    payload.flagB = flagB;
    payload.extraFlag = paramB;
    payload.modeFlag = paramA;
    payload.reserved20 = paramD;
    payload.bufPtr = &tempBuf;
    payload.blendVal = 0.0f;
    payload.zeroVal = 0;
    payload.sentinel = -1;
    payload.tailFlag = 0;
    payload.tailA = paramF;
    payload.tailB = paramG;

    DbTextRow* row = core_get_item_text_row(itemId);
    if (row != nullptr) {
        const char* name = (row->textOffset != 0)
            ? (reinterpret_cast<const char*>(row) + row->textOffset)
            : g_emptyStr;
        const char* copied = core_strncpy(reinterpret_cast<char*>(const_cast<char*>(name)),
                                          name, 0x24);
        core_filter_append_name(&payload, &copied);
    }

    const char* dstCopied = core_strncpy(dstBuf, dstBuf, 0x24);
    const u8 ok = core_filter_execute(&payload, outBuf, maxLen, dstBuf, &dstCopied,
                                      0x24, 0, reinterpret_cast<const void*>(core_filter_callback));
    if (tempBuf.allocPtr != nullptr) {
        core_mem_free(tempBuf.allocPtr, g_filterFreeFile, -2, 0);
    }
    return ok;
}

} // namespace core
} // namespace wow
