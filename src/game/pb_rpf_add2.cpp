// Auto-matched protobuf RepeatedPtrField<T>::Add() inline-ctor clones (MSVC 14.28.29910)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* rpfa2_vtbl;
extern void rpfa2_unk_init(void* p);
extern void rpfa2_shared_ctor(void* p);
extern void* rpfa2_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);
static __forceinline unsigned int rpfa2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct Rpfa2Elem_141d9f340 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned int f_20; unsigned char p_24[4];
    __forceinline Rpfa2Elem_141d9f340() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_10 = 0; f_20 = 0; f_18 = 0; }
};
struct Rpfa2_141d9f340 {
    Rpfa2Elem_141d9f340** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141d9f340* Add();
};
Rpfa2Elem_141d9f340* Rpfa2_141d9f340::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141d9f340), 0xbu, "D:\\rpfa2_141d9f340.h", rpfa2_fnv1a("D:\\rpfa2_141d9f340.h"), 364);
    Rpfa2Elem_141d9f340* obj = mem ? new (mem) Rpfa2Elem_141d9f340() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141d9f410 {
    void* vtbl; unsigned long long unk;
    unsigned int f_10; unsigned long long f_14; unsigned long long f_1c; unsigned char p_24[4];
    __forceinline Rpfa2Elem_141d9f410() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_14 = 0; f_1c = 0; f_10 = 0; }
};
struct Rpfa2_141d9f410 {
    Rpfa2Elem_141d9f410** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141d9f410* Add();
};
Rpfa2Elem_141d9f410* Rpfa2_141d9f410::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141d9f410), 0xbu, "D:\\rpfa2_141d9f410.h", rpfa2_fnv1a("D:\\rpfa2_141d9f410.h"), 364);
    Rpfa2Elem_141d9f410* obj = mem ? new (mem) Rpfa2Elem_141d9f410() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141d9f4e0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20; unsigned int f_28; unsigned char p_2c[4]; unsigned int f_30; unsigned char p_34[4];
    __forceinline Rpfa2Elem_141d9f4e0() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_18 = 0; f_20 = 0; f_28 = 0; f_10 = 0; f_30 = 0; }
};
struct Rpfa2_141d9f4e0 {
    Rpfa2Elem_141d9f4e0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141d9f4e0* Add();
};
Rpfa2Elem_141d9f4e0* Rpfa2_141d9f4e0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141d9f4e0), 0xbu, "D:\\rpfa2_141d9f4e0.h", rpfa2_fnv1a("D:\\rpfa2_141d9f4e0.h"), 364);
    Rpfa2Elem_141d9f4e0* obj = mem ? new (mem) Rpfa2Elem_141d9f4e0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141d9f6a0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20;
    __forceinline Rpfa2Elem_141d9f6a0() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_10 = 0; f_20 = 0; f_18 = 0; }
};
struct Rpfa2_141d9f6a0 {
    Rpfa2Elem_141d9f6a0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141d9f6a0* Add();
};
Rpfa2Elem_141d9f6a0* Rpfa2_141d9f6a0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141d9f6a0), 0xbu, "D:\\rpfa2_141d9f6a0.h", rpfa2_fnv1a("D:\\rpfa2_141d9f6a0.h"), 364);
    Rpfa2Elem_141d9f6a0* obj = mem ? new (mem) Rpfa2Elem_141d9f6a0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141d9f770 {
    void* vtbl; unsigned long long unk;
    unsigned int f_10; unsigned long long f_14; unsigned int f_1c;
    __forceinline Rpfa2Elem_141d9f770() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_14 = 0; f_1c = 0; f_10 = 0; }
};
struct Rpfa2_141d9f770 {
    Rpfa2Elem_141d9f770** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141d9f770* Add();
};
Rpfa2Elem_141d9f770* Rpfa2_141d9f770::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141d9f770), 0xbu, "D:\\rpfa2_141d9f770.h", rpfa2_fnv1a("D:\\rpfa2_141d9f770.h"), 364);
    Rpfa2Elem_141d9f770* obj = mem ? new (mem) Rpfa2Elem_141d9f770() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141d9f840 {
    void* vtbl; unsigned long long unk;
    unsigned int f_10; unsigned long long f_14; unsigned int f_1c;
    __forceinline Rpfa2Elem_141d9f840() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_14 = 0; f_1c = 0; f_10 = 0; }
};
struct Rpfa2_141d9f840 {
    Rpfa2Elem_141d9f840** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141d9f840* Add();
};
Rpfa2Elem_141d9f840* Rpfa2_141d9f840::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141d9f840), 0xbu, "D:\\rpfa2_141d9f840.h", rpfa2_fnv1a("D:\\rpfa2_141d9f840.h"), 364);
    Rpfa2Elem_141d9f840* obj = mem ? new (mem) Rpfa2Elem_141d9f840() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141dc5ff0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20; unsigned long long f_28; unsigned long long f_30; unsigned int f_38; unsigned char p_3c[4]; unsigned long long f_40; unsigned long long f_48; unsigned char f_50; unsigned char p_51[7];
    __forceinline Rpfa2Elem_141dc5ff0() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_28 = 0; f_30 = 0; f_38 = 0; f_10 = 0; f_18 = 0; f_20 = 0; f_40 = 0; f_50 = 0; f_48 = 0; }
};
struct Rpfa2_141dc5ff0 {
    Rpfa2Elem_141dc5ff0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141dc5ff0* Add();
};
Rpfa2Elem_141dc5ff0* Rpfa2_141dc5ff0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141dc5ff0), 0xbu, "D:\\rpfa2_141dc5ff0.h", rpfa2_fnv1a("D:\\rpfa2_141dc5ff0.h"), 364);
    Rpfa2Elem_141dc5ff0* obj = mem ? new (mem) Rpfa2Elem_141dc5ff0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141df9f70 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20; unsigned int f_28; unsigned short f_2c; unsigned char p_2e[2];
    __forceinline Rpfa2Elem_141df9f70() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_10 = 0; f_28 = 0; f_18 = 0; f_20 = 0; f_2c = 0; }
};
struct Rpfa2_141df9f70 {
    Rpfa2Elem_141df9f70** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141df9f70* Add();
};
Rpfa2Elem_141df9f70* Rpfa2_141df9f70::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141df9f70), 0xbu, "D:\\rpfa2_141df9f70.h", rpfa2_fnv1a("D:\\rpfa2_141df9f70.h"), 364);
    Rpfa2Elem_141df9f70* obj = mem ? new (mem) Rpfa2Elem_141df9f70() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141e5bb30 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned int f_20; unsigned char p_24[4];
    __forceinline Rpfa2Elem_141e5bb30() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
};
struct Rpfa2_141e5bb30 {
    Rpfa2Elem_141e5bb30** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141e5bb30* Add();
};
Rpfa2Elem_141e5bb30* Rpfa2_141e5bb30::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141e5bb30), 0xbu, "D:\\rpfa2_141e5bb30.h", rpfa2_fnv1a("D:\\rpfa2_141e5bb30.h"), 364);
    Rpfa2Elem_141e5bb30* obj = mem ? new (mem) Rpfa2Elem_141e5bb30() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141e6d4a0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20; unsigned int f_28; unsigned char p_2c[4];
    __forceinline Rpfa2Elem_141e6d4a0() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; f_28 = 0; }
};
struct Rpfa2_141e6d4a0 {
    Rpfa2Elem_141e6d4a0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141e6d4a0* Add();
};
Rpfa2Elem_141e6d4a0* Rpfa2_141e6d4a0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141e6d4a0), 0xbu, "D:\\rpfa2_141e6d4a0.h", rpfa2_fnv1a("D:\\rpfa2_141e6d4a0.h"), 364);
    Rpfa2Elem_141e6d4a0* obj = mem ? new (mem) Rpfa2Elem_141e6d4a0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141e6d570 {
    void* vtbl; unsigned long long unk; unsigned char pad[0x20];
    __forceinline Rpfa2Elem_141e6d570() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); rpfa2_shared_ctor(this); }
};
struct Rpfa2_141e6d570 {
    Rpfa2Elem_141e6d570** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141e6d570* Add();
};
Rpfa2Elem_141e6d570* Rpfa2_141e6d570::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141e6d570), 0xbu, "D:\\rpfa2_141e6d570.h", rpfa2_fnv1a("D:\\rpfa2_141e6d570.h"), 364);
    Rpfa2Elem_141e6d570* obj = mem ? new (mem) Rpfa2Elem_141e6d570() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141e6d640 {
    void* vtbl; unsigned long long unk;
    unsigned int f_10; unsigned long long f_14; unsigned int f_1c;
    __forceinline Rpfa2Elem_141e6d640() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_14 = 0; f_1c = 0; f_10 = 0; }
};
struct Rpfa2_141e6d640 {
    Rpfa2Elem_141e6d640** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141e6d640* Add();
};
Rpfa2Elem_141e6d640* Rpfa2_141e6d640::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141e6d640), 0xbu, "D:\\rpfa2_141e6d640.h", rpfa2_fnv1a("D:\\rpfa2_141e6d640.h"), 364);
    Rpfa2Elem_141e6d640* obj = mem ? new (mem) Rpfa2Elem_141e6d640() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141ea8a50 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20; unsigned long long f_28; unsigned int f_30; unsigned char p_34[4]; unsigned long long f_38; unsigned long long f_40; unsigned char p_48[8]; unsigned long long f_50; unsigned long long f_58; unsigned long long f_60;
    __forceinline Rpfa2Elem_141ea8a50() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_20 = 0; f_28 = 0; f_30 = 0; f_38 = 0; f_40 = 0; f_10 = 0; f_18 = 0; f_50 = 0; f_58 = 0; f_60 = 0; }
};
struct Rpfa2_141ea8a50 {
    Rpfa2Elem_141ea8a50** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141ea8a50* Add();
};
Rpfa2Elem_141ea8a50* Rpfa2_141ea8a50::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141ea8a50), 0xbu, "D:\\rpfa2_141ea8a50.h", rpfa2_fnv1a("D:\\rpfa2_141ea8a50.h"), 364);
    Rpfa2Elem_141ea8a50* obj = mem ? new (mem) Rpfa2Elem_141ea8a50() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141ee2d90 {
    void* vtbl; unsigned long long unk; unsigned char pad[0x18];
    __forceinline Rpfa2Elem_141ee2d90() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); rpfa2_shared_ctor(this); }
};
struct Rpfa2_141ee2d90 {
    Rpfa2Elem_141ee2d90** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141ee2d90* Add();
};
Rpfa2Elem_141ee2d90* Rpfa2_141ee2d90::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141ee2d90), 0xbu, "D:\\rpfa2_141ee2d90.h", rpfa2_fnv1a("D:\\rpfa2_141ee2d90.h"), 364);
    Rpfa2Elem_141ee2d90* obj = mem ? new (mem) Rpfa2Elem_141ee2d90() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141ef3540 {
    void* vtbl; unsigned long long unk; unsigned char pad[0x18];
    __forceinline Rpfa2Elem_141ef3540() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); rpfa2_shared_ctor(this); }
};
struct Rpfa2_141ef3540 {
    Rpfa2Elem_141ef3540** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141ef3540* Add();
};
Rpfa2Elem_141ef3540* Rpfa2_141ef3540::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141ef3540), 0xbu, "D:\\rpfa2_141ef3540.h", rpfa2_fnv1a("D:\\rpfa2_141ef3540.h"), 364);
    Rpfa2Elem_141ef3540* obj = mem ? new (mem) Rpfa2Elem_141ef3540() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141f20740 {
    void* vtbl; unsigned long long unk;
    unsigned int f_10; unsigned long long f_14; unsigned int f_1c;
    __forceinline Rpfa2Elem_141f20740() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_14 = 0; f_1c = 0; f_10 = 0; }
};
struct Rpfa2_141f20740 {
    Rpfa2Elem_141f20740** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141f20740* Add();
};
Rpfa2Elem_141f20740* Rpfa2_141f20740::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141f20740), 0xbu, "D:\\rpfa2_141f20740.h", rpfa2_fnv1a("D:\\rpfa2_141f20740.h"), 364);
    Rpfa2Elem_141f20740* obj = mem ? new (mem) Rpfa2Elem_141f20740() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141f39f20 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20;
    __forceinline Rpfa2Elem_141f39f20() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
};
struct Rpfa2_141f39f20 {
    Rpfa2Elem_141f39f20** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141f39f20* Add();
};
Rpfa2Elem_141f39f20* Rpfa2_141f39f20::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141f39f20), 0xbu, "D:\\rpfa2_141f39f20.h", rpfa2_fnv1a("D:\\rpfa2_141f39f20.h"), 364);
    Rpfa2Elem_141f39f20* obj = mem ? new (mem) Rpfa2Elem_141f39f20() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141f5cf50 {
    void* vtbl; unsigned long long unk; unsigned char pad[0x18];
    __forceinline Rpfa2Elem_141f5cf50() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); rpfa2_shared_ctor(this); }
};
struct Rpfa2_141f5cf50 {
    Rpfa2Elem_141f5cf50** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141f5cf50* Add();
};
Rpfa2Elem_141f5cf50* Rpfa2_141f5cf50::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141f5cf50), 0xbu, "D:\\rpfa2_141f5cf50.h", rpfa2_fnv1a("D:\\rpfa2_141f5cf50.h"), 364);
    Rpfa2Elem_141f5cf50* obj = mem ? new (mem) Rpfa2Elem_141f5cf50() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_141f5d020 {
    void* vtbl; unsigned long long unk; unsigned char pad[0x50];
    __forceinline Rpfa2Elem_141f5d020() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); rpfa2_shared_ctor(this); }
};
struct Rpfa2_141f5d020 {
    Rpfa2Elem_141f5d020** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_141f5d020* Add();
};
Rpfa2Elem_141f5d020* Rpfa2_141f5d020::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_141f5d020), 0xbu, "D:\\rpfa2_141f5d020.h", rpfa2_fnv1a("D:\\rpfa2_141f5d020.h"), 364);
    Rpfa2Elem_141f5d020* obj = mem ? new (mem) Rpfa2Elem_141f5d020() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct Rpfa2Elem_142233d60 {
    void* vtbl; unsigned long long unk; unsigned char pad[0x18];
    __forceinline Rpfa2Elem_142233d60() : vtbl(&rpfa2_vtbl) { rpfa2_unk_init(&unk); rpfa2_shared_ctor(this); }
};
struct Rpfa2_142233d60 {
    Rpfa2Elem_142233d60** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    Rpfa2Elem_142233d60* Add();
};
Rpfa2Elem_142233d60* Rpfa2_142233d60::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa2_alloc(sizeof(Rpfa2Elem_142233d60), 0xbu, "D:\\rpfa2_142233d60.h", rpfa2_fnv1a("D:\\rpfa2_142233d60.h"), 364);
    Rpfa2Elem_142233d60* obj = mem ? new (mem) Rpfa2Elem_142233d60() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
} // namespace wow
