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

bool sub_141C242A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24320(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C243A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24420(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C244A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24520(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C245A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24620(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C246A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24720(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C247A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_1414FCEB0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

} // namespace wow
