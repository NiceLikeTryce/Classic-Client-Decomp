#include "wow/types.h"

namespace wow {

struct HashTable112 {
    u64 cap;
    u64 pad;
    u64 count;
    float load_factor;
};
extern void rehash(HashTable112* t, u64 new_cap);

bool sub_141C24220(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

} // namespace wow
