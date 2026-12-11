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

extern void T_sub_141C0D1A0(void*);
void sub_141C0D1A0(u8* p) { T_sub_141C0D1A0(*reinterpret_cast<void**>(p + 0x40)); }
extern void T_sub_141C31420(void*);
void sub_141C31420(u8* p) { T_sub_141C31420(p + (16)); }
extern void T_sub_141C38EF0(void*);
void sub_141C38EF0(u8* p) { T_sub_141C38EF0(p + (48)); }
extern void T_sub_141C3F160();
void sub_141C3F160() { T_sub_141C3F160(); }


void sub_141C37960(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[28](p); }

bool sub_1404C5620(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1404C56A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1408C5CD0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_140A05910(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141663110(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1417E85A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141944350(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141BBC3A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141BBC420(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C23EA0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C23F20(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C23FA0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C24020(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C240A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C24120(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1421E25F0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_14250A320(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

} // namespace wow
