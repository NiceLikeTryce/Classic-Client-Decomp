#include "wow/player.h"

namespace {

struct ScopedPushHeader {
    uint64_t wordA;
    uint64_t wordB;
    uint8_t flag;
};

} // namespace

// 0x1412050B4
extern "C" void* sub_1412050B4(void* stream, uint64_t a, uint64_t b, uint8_t flag);
// 0x1411F8294
extern "C" void sub_1411F8294(void* slot, const void* item);
// 0x1411F8428
extern "C" void sub_1411F8428(void* slot, const void* item);
// 0x141242AF4
extern "C" void sub_141242AF4(void* stream);

// 0x1411f834c (219B) - player_push_scoped_item_a
extern "C" void* sub_1411F834C(void* stream, const void* item) {
    ScopedPushHeader hdr = {0x10u, 8u, 1u};
    void* slot = sub_1412050B4(stream, hdr.wordA, hdr.wordB, hdr.flag);
    bool pending = true;
    sub_1411F8294(slot, item);
    pending = false;
    if (pending) {
        sub_141242AF4(stream);
    }
    return stream;
}

// 0x1411f84e0 (219B) - player_push_scoped_item_b
extern "C" void* sub_1411F84E0(void* stream, const void* item) {
    ScopedPushHeader hdr = {0x10u, 8u, 1u};
    void* slot = sub_1412050B4(stream, hdr.wordA, hdr.wordB, hdr.flag);
    bool pending = true;
    sub_1411F8428(slot, item);
    pending = false;
    if (pending) {
        sub_141242AF4(stream);
    }
    return stream;
}
