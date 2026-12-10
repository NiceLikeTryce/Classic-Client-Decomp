#include "wow/types.h"

namespace wow {

extern int check9(void* c);
extern void set9(bool flag);

bool sub_140249B20(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

bool sub_140249B60(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

bool sub_140249740(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

} // namespace wow
