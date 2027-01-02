#include "wow/bnet.h"
#include <cstdint>

struct BnetLoopParser {
    std::uint8_t pad00[0x10];
    std::uint8_t inner[0x48]; // +0x10
    std::uint8_t out[0x20];   // +0x58
    std::int32_t state;       // +0x78
};

extern bool BnetParser_Step_140C85AF0(void* inner, void* out, void* parser); // 0x140C85AF0

// 0x140C8A4D0 (94B)
void BnetParser_SkipBalanced_140C8A4D0(BnetLoopParser* parser, std::int32_t depth) {
    while (depth > 0) {
        const std::int32_t st = parser->state;
        if (st == 7 || st == 9) ++depth;
        else if (st == 8 || st == 10) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) parser->state = 1;
    }
}

// 0x140C8A530 (94B)
void BnetParser_SkipBalanced_140C8A530(BnetLoopParser* parser, std::int32_t depth) {
    while (depth > 0) {
        const std::int32_t st = parser->state;
        if (st == 7 || st == 9) ++depth;
        else if (st == 8 || st == 10) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) parser->state = 1;
    }
}

// 0x140C8A590 (94B)
void BnetParser_SkipBalanced_140C8A590(BnetLoopParser* parser, std::int32_t depth) {
    while (depth > 0) {
        const std::int32_t st = parser->state;
        if (st == 7 || st == 9) ++depth;
        else if (st == 8 || st == 10) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) parser->state = 1;
    }
}

// 0x140C8A5F0 (94B)
void BnetParser_SkipObject_140C8A5F0(BnetLoopParser* parser) {
    std::int32_t depth = 0;
    do {
        const std::int32_t st = parser->state;
        if (st == 7 || st == 9) ++depth;
        else if (st == 8 || st == 10) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) parser->state = 1;
    } while (depth > 0);
}

// 0x140C8A650 (94B)
void BnetParser_SkipObject_140C8A650(BnetLoopParser* parser) {
    std::int32_t depth = 0;
    do {
        const std::int32_t st = parser->state;
        if (st == 7 || st == 9) ++depth;
        else if (st == 8 || st == 10) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) parser->state = 1;
    } while (depth > 0);
}

// 0x140C8A6B0 (94B)
void BnetParser_SkipObject_140C8A6B0(BnetLoopParser* parser) {
    std::int32_t depth = 0;
    do {
        const std::int32_t st = parser->state;
        if (st == 7 || st == 9) ++depth;
        else if (st == 8 || st == 10) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) parser->state = 1;
    } while (depth > 0);
}
