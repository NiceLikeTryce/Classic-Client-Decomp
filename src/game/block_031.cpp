#include "wow/types.h"

namespace wow {

extern i32 T_sub_1407EDD70(void*);
bool sub_1407EDD70(void** a, void** b) { i32 x = T_sub_1407EDD70(*a); i32 y = T_sub_1407EDD70(*b); return x < y; }

} // namespace wow
