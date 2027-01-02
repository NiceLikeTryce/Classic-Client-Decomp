#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
}

namespace {

struct ChatDynString {
    char* ptr;            // 0x00
    uint64_t len;         // 0x08
    uint64_t capAndFlag;  // 0x10
    char inlineBuf[16];   // 0x18
};

struct ChatEntryObj {
    uint32_t id;          // 0x00
    uint32_t kind;        // 0x04
    ChatDynString text;   // 0x08..0x2F
    uint32_t flagA;       // 0x30
    uint32_t valB;        // 0x34
    uint8_t byteC;        // 0x38
    uint8_t pad39[3];
    uint32_t valD;        // 0x3C
};
static_assert(offsetof(ChatEntryObj, flagA) == 0x30, "flagA");

} // namespace

// 0x1417da630 (197B) - ui_move_construct_chat_entry
extern "C" ChatEntryObj* sub_1417DA630(ChatEntryObj* out, uint32_t kind, ChatDynString* srcStr, uint32_t flagA,
                                       uint32_t valB, uint8_t byteC, uint32_t valD) {
    out->id = 0xffffu;
    out->kind = kind;

    const int64_t srcCap = static_cast<int64_t>(srcStr->capAndFlag);
    if (srcCap >= 0) {
        out->text.ptr = srcStr->ptr;
        out->text.len = srcStr->len;
        out->text.capAndFlag = static_cast<uint64_t>(srcCap) & 0x7fffffffffffffffULL;

        srcStr->ptr = srcStr->inlineBuf;
        srcStr->capAndFlag = 0x800000000000000fULL;
        srcStr->len = 0u;
        srcStr->inlineBuf[0] = '\0';
    } else {
        sub_140200210(&out->text, srcStr->ptr, srcStr->len);
    }

    out->valB = valB;
    out->byteC = byteC;
    out->valD = valD;
    out->flagA = flagA;

    if (static_cast<int64_t>(srcStr->capAndFlag) >= 0) {
        sub_14020B190(srcStr->ptr, ".D", -6, 0u);
    }
    return out;
}
