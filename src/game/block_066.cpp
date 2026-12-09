#include "wow/types.h"

namespace wow {

struct Pod16 { u64 lo; u64 hi; };
extern void target_pod16(Pod16 v);

void sub_14109AD70(const Pod16* p) { target_pod16(*p); }

} // namespace wow
