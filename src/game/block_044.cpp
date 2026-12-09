#include "wow/types.h"

namespace wow {

struct Pod16 {
    u64 lo;
    u64 hi;
};

struct S44 {
    u8 pad[0x20];
    u32 id;
    u8 rest[1];
};

struct S44_16 {
    u8 pad[0x20];
    Pod16 v;
    u8 rest[1];
};

extern void copy44(void* dst, void* src);

bool sub_140B1E440(S44_16* dst, S44_16* src) {
    dst->v = src->v;
    copy44(dst->rest, src->rest);
    return true;
}

bool sub_140B1F820(S44_16* dst, S44_16* src) {
    dst->v = src->v;
    copy44(dst->rest, src->rest);
    return true;
}

} // namespace wow
