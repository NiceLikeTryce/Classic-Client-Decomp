#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

extern "C" {
i32 core_isdigit(i32 ch); // 0x14051cd60
i32 core_eval_condition_atom(const u8** cursor, const void* ctx); // 0x142491230
}

static inline i32 applyBoolOp(i32 op, i32 lhs, i32 rhs) {
    if (op == 1) {
        return (lhs != 0 && rhs != 0) ? 1 : 0;
    }
    if (op == 2) {
        return (lhs != 0 || rhs != 0) ? 1 : 0;
    }
    if (op == 3) {
        return (lhs != 0 && rhs == 0) ? 1 : 0;
    }
    return 0;
}

} // namespace

// 0x1424913F0 (415B)
extern "C" i32 core_eval_hex_rule(const char* hexRule, const void* ctx) {
    if (hexRule == nullptr) {
        return 0;
    }

    u8 decoded[0x200]{};
    u8* out = decoded;
    for (const char* p = hexRule; *p != '\0'; p += 2, ++out) {
        const u8 hiChar = static_cast<u8>(p[0]);
        const u8 hi = static_cast<u8>(hiChar - (core_isdigit(hiChar) != 0 ? '0' : '7'));
        const u8 loChar = static_cast<u8>(p[1]);
        const u8 lo = static_cast<u8>(loChar - (core_isdigit(loChar) != 0 ? '0' : '7'));
        *out = static_cast<u8>((hi << 4) | lo);
    }

    if (decoded[0] != 1) {
        return 0;
    }

    const u8* cursor = decoded + 1;
    i32 acc = core_eval_condition_atom(&cursor, ctx);

    for (i32 step = 0; step < 2; ++step) {
        const u8 op = *cursor++;
        if (op == 0) {
            return acc;
        }
        const i32 rhs = core_eval_condition_atom(&cursor, ctx);
        acc = applyBoolOp(op, acc, rhs);
    }
    return acc;
}

} // namespace core
} // namespace wow
