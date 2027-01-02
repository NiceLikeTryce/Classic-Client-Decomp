#include "wow/ui.h"

namespace {

struct ExprParserState {
    uint8_t pad00[0x08];
    int32_t opCount;    // 0x08
    uint8_t ops[0x194]; // 0x0C
    const char* input;  // 0x1A0
};

} // namespace

// 0x1417F49B0
extern "C" int32_t sub_1417F49B0(ExprParserState* parser);
// 0x1417F4AA0
extern "C" int32_t sub_1417F4AA0(ExprParserState* parser, int32_t nextPos);

// 0x1417f48b0 (244B) - ui_parse_expr_ops
extern "C" int32_t sub_1417F48B0(ExprParserState* parser) {
    int32_t pos = sub_1417F49B0(parser);
    constexpr uint64_t kMulDivModMask = 0x842000000000ULL;

    for (;;) {
        uint8_t addOp = static_cast<uint8_t>(parser->input[pos]);
        if (addOp != '+' && addOp != '-') {
            break;
        }
        pos = sub_1417F4AA0(parser, pos + 1);
        for (;;) {
            int8_t ch = parser->input[pos];
            if (static_cast<uint8_t>(ch) > '/' || ((kMulDivModMask >> ch) & 1ULL) == 0) {
                break;
            }
            pos = sub_1417F4AA0(parser, pos + 1);
            if (ch == '%') {
                parser->ops[parser->opCount++] = 5;
            } else if (ch == '*') {
                parser->ops[parser->opCount++] = 3;
            } else if (ch == '/') {
                parser->ops[parser->opCount++] = 4;
            }
        }
        parser->ops[parser->opCount++] = (addOp == '+') ? 6 : 7;
    }
    return pos;
}
