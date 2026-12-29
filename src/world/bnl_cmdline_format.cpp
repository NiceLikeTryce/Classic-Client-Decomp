#include <wow/bnl_cmdline_format.h>
#include <cstring>

namespace wow {

extern void TactInlineStringCtorPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern TactInlineString* TactInlineStringAppendPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern const char g_tactAllocTagString[];

namespace bnl_cmdline_detail {

constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static void InitEmpty(TactInlineString* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacityAndFlags = kInlineBit | 15ULL;
    s->inlineBuf[0] = '\0';
}

static void FreeStr(TactInlineString* s) {
    if ((s->capacityAndFlags & kInlineBit) == 0) {
        TactFreeTagged(s->data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void AppendSlice(TactInlineString* dst, const char* src, size_t len) {
    const size_t newLen = dst->length + len;
    const size_t relOff = static_cast<size_t>(src - dst->data);
    TactInlineStringReserve(dst, newLen);
    if (len != 0) {
        const char* copySrc = (relOff < dst->length) ? (dst->data + relOff) : src;
        TactCopyBytes(dst->data + dst->length, copySrc, len);
    }
    dst->data[newLen] = '\0';
    dst->length = newLen;
}

static const BnlCmdLineFlagNode* NextNode(const BnlCmdLineFlagNode* node) {
    if (node->right != nullptr) {
        const BnlCmdLineFlagNode* cur = node->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    const BnlCmdLineFlagNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return (node->right != parent) ? parent : node;
}

} // namespace bnl_cmdline_detail

TactInlineString* BnlCommandLineFormatFlags(TactInlineString* outStr,
                                            const BnlCmdLineFlagMap* flagMap) {
    bnl_cmdline_detail::InitEmpty(outStr);

    const auto* endSentinel = reinterpret_cast<const BnlCmdLineFlagNode*>(flagMap);
    const BnlCmdLineFlagNode* cur = flagMap->beginNode;
    size_t remaining = flagMap->count;

    while (cur != endSentinel) {
        TactInlineString nameCopy{};
        TactInlineString valCopy{};
        TactInlineStringCtorPtrLen(&nameCopy, cur->flagName.data, cur->flagName.length);
        TactInlineStringCtorPtrLen(&valCopy, cur->flagValue.data, cur->flagValue.length);

        TactInlineString prefix{};
        bnl_cmdline_detail::InitEmpty(&prefix);
        TactInlineStringReserve(&prefix, 2);
        std::memcpy(prefix.data, "--", 3);
        prefix.length = 2;

        TactInlineString* combined = TactInlineStringAppendPtrLen(&prefix, nameCopy.data, nameCopy.length);

        TactInlineString token{};
        bnl_cmdline_detail::InitEmpty(&token);
        TactInlineStringReserve(&token, combined->length);
        if (combined->length != 0) {
            TactCopyBytes(token.data, combined->data, combined->length);
        }
        token.data[combined->length] = '\0';
        token.length = combined->length;
        bnl_cmdline_detail::FreeStr(&prefix);

        if (valCopy.length != 0) {
            bnl_cmdline_detail::AppendSlice(&token, "=", 1);
            bnl_cmdline_detail::AppendSlice(&token, valCopy.data, valCopy.length);
        }

        bnl_cmdline_detail::AppendSlice(outStr, token.data, token.length);
        bnl_cmdline_detail::FreeStr(&token);

        if (--remaining != 0) {
            TactInlineStringAppendPtrLen(outStr, " ", 1);
        }

        bnl_cmdline_detail::FreeStr(&valCopy);
        bnl_cmdline_detail::FreeStr(&nameCopy);

        cur = bnl_cmdline_detail::NextNode(cur);
    }

    return outStr;
}

} // namespace wow
