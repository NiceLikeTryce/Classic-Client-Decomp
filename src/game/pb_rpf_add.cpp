// Auto-matched protobuf RepeatedPtrField<T>::Add() clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* rpfa_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);
static __forceinline unsigned int rpfa_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct RpfaElem_140385290 { unsigned char data[0x70]; RpfaElem_140385290(); };
struct Rpfa_140385290 {
    RpfaElem_140385290** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_140385290* Add();
};
RpfaElem_140385290* Rpfa_140385290::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_140385290), 0xbu, "D:\\rpfa_140385290.h", rpfa_fnv1a("D:\\rpfa_140385290.h"), 364);
    RpfaElem_140385290* obj = mem ? new (mem) RpfaElem_140385290() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_1403bf8b0 { unsigned char data[0x48]; RpfaElem_1403bf8b0(); };
struct Rpfa_1403bf8b0 {
    RpfaElem_1403bf8b0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_1403bf8b0* Add();
};
RpfaElem_1403bf8b0* Rpfa_1403bf8b0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_1403bf8b0), 0xbu, "D:\\rpfa_1403bf8b0.h", rpfa_fnv1a("D:\\rpfa_1403bf8b0.h"), 364);
    RpfaElem_1403bf8b0* obj = mem ? new (mem) RpfaElem_1403bf8b0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141c176c0 { unsigned char data[0x28]; RpfaElem_141c176c0(); };
struct Rpfa_141c176c0 {
    RpfaElem_141c176c0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141c176c0* Add();
};
RpfaElem_141c176c0* Rpfa_141c176c0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141c176c0), 0xbu, "D:\\rpfa_141c176c0.h", rpfa_fnv1a("D:\\rpfa_141c176c0.h"), 364);
    RpfaElem_141c176c0* obj = mem ? new (mem) RpfaElem_141c176c0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f340 { unsigned char data[0x28]; RpfaElem_141d9f340(); };
struct Rpfa_141d9f340 {
    RpfaElem_141d9f340** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f340* Add();
};
RpfaElem_141d9f340* Rpfa_141d9f340::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f340), 0xbu, "D:\\rpfa_141d9f340.h", rpfa_fnv1a("D:\\rpfa_141d9f340.h"), 364);
    RpfaElem_141d9f340* obj = mem ? new (mem) RpfaElem_141d9f340() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f410 { unsigned char data[0x28]; RpfaElem_141d9f410(); };
struct Rpfa_141d9f410 {
    RpfaElem_141d9f410** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f410* Add();
};
RpfaElem_141d9f410* Rpfa_141d9f410::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f410), 0xbu, "D:\\rpfa_141d9f410.h", rpfa_fnv1a("D:\\rpfa_141d9f410.h"), 364);
    RpfaElem_141d9f410* obj = mem ? new (mem) RpfaElem_141d9f410() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f4e0 { unsigned char data[0x38]; RpfaElem_141d9f4e0(); };
struct Rpfa_141d9f4e0 {
    RpfaElem_141d9f4e0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f4e0* Add();
};
RpfaElem_141d9f4e0* Rpfa_141d9f4e0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f4e0), 0xbu, "D:\\rpfa_141d9f4e0.h", rpfa_fnv1a("D:\\rpfa_141d9f4e0.h"), 364);
    RpfaElem_141d9f4e0* obj = mem ? new (mem) RpfaElem_141d9f4e0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f5c0 { unsigned char data[0x50]; RpfaElem_141d9f5c0(); };
struct Rpfa_141d9f5c0 {
    RpfaElem_141d9f5c0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f5c0* Add();
};
RpfaElem_141d9f5c0* Rpfa_141d9f5c0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f5c0), 0xbu, "D:\\rpfa_141d9f5c0.h", rpfa_fnv1a("D:\\rpfa_141d9f5c0.h"), 364);
    RpfaElem_141d9f5c0* obj = mem ? new (mem) RpfaElem_141d9f5c0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f6a0 { unsigned char data[0x28]; RpfaElem_141d9f6a0(); };
struct Rpfa_141d9f6a0 {
    RpfaElem_141d9f6a0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f6a0* Add();
};
RpfaElem_141d9f6a0* Rpfa_141d9f6a0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f6a0), 0xbu, "D:\\rpfa_141d9f6a0.h", rpfa_fnv1a("D:\\rpfa_141d9f6a0.h"), 364);
    RpfaElem_141d9f6a0* obj = mem ? new (mem) RpfaElem_141d9f6a0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f770 { unsigned char data[0x20]; RpfaElem_141d9f770(); };
struct Rpfa_141d9f770 {
    RpfaElem_141d9f770** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f770* Add();
};
RpfaElem_141d9f770* Rpfa_141d9f770::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f770), 0xbu, "D:\\rpfa_141d9f770.h", rpfa_fnv1a("D:\\rpfa_141d9f770.h"), 364);
    RpfaElem_141d9f770* obj = mem ? new (mem) RpfaElem_141d9f770() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141d9f840 { unsigned char data[0x20]; RpfaElem_141d9f840(); };
struct Rpfa_141d9f840 {
    RpfaElem_141d9f840** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141d9f840* Add();
};
RpfaElem_141d9f840* Rpfa_141d9f840::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141d9f840), 0xbu, "D:\\rpfa_141d9f840.h", rpfa_fnv1a("D:\\rpfa_141d9f840.h"), 364);
    RpfaElem_141d9f840* obj = mem ? new (mem) RpfaElem_141d9f840() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141dc5ff0 { unsigned char data[0x58]; RpfaElem_141dc5ff0(); };
struct Rpfa_141dc5ff0 {
    RpfaElem_141dc5ff0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141dc5ff0* Add();
};
RpfaElem_141dc5ff0* Rpfa_141dc5ff0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141dc5ff0), 0xbu, "D:\\rpfa_141dc5ff0.h", rpfa_fnv1a("D:\\rpfa_141dc5ff0.h"), 364);
    RpfaElem_141dc5ff0* obj = mem ? new (mem) RpfaElem_141dc5ff0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141df0b40 { unsigned char data[0x70]; RpfaElem_141df0b40(); };
struct Rpfa_141df0b40 {
    RpfaElem_141df0b40** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141df0b40* Add();
};
RpfaElem_141df0b40* Rpfa_141df0b40::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141df0b40), 0xbu, "D:\\rpfa_141df0b40.h", rpfa_fnv1a("D:\\rpfa_141df0b40.h"), 364);
    RpfaElem_141df0b40* obj = mem ? new (mem) RpfaElem_141df0b40() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141df9f70 { unsigned char data[0x30]; RpfaElem_141df9f70(); };
struct Rpfa_141df9f70 {
    RpfaElem_141df9f70** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141df9f70* Add();
};
RpfaElem_141df9f70* Rpfa_141df9f70::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141df9f70), 0xbu, "D:\\rpfa_141df9f70.h", rpfa_fnv1a("D:\\rpfa_141df9f70.h"), 364);
    RpfaElem_141df9f70* obj = mem ? new (mem) RpfaElem_141df9f70() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e00130 { unsigned char data[0x58]; RpfaElem_141e00130(); };
struct Rpfa_141e00130 {
    RpfaElem_141e00130** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e00130* Add();
};
RpfaElem_141e00130* Rpfa_141e00130::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e00130), 0xbu, "D:\\rpfa_141e00130.h", rpfa_fnv1a("D:\\rpfa_141e00130.h"), 364);
    RpfaElem_141e00130* obj = mem ? new (mem) RpfaElem_141e00130() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e001e0 { unsigned char data[0x68]; RpfaElem_141e001e0(); };
struct Rpfa_141e001e0 {
    RpfaElem_141e001e0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e001e0* Add();
};
RpfaElem_141e001e0* Rpfa_141e001e0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e001e0), 0xbu, "D:\\rpfa_141e001e0.h", rpfa_fnv1a("D:\\rpfa_141e001e0.h"), 364);
    RpfaElem_141e001e0* obj = mem ? new (mem) RpfaElem_141e001e0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e00290 { unsigned char data[0x68]; RpfaElem_141e00290(); };
struct Rpfa_141e00290 {
    RpfaElem_141e00290** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e00290* Add();
};
RpfaElem_141e00290* Rpfa_141e00290::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e00290), 0xbu, "D:\\rpfa_141e00290.h", rpfa_fnv1a("D:\\rpfa_141e00290.h"), 364);
    RpfaElem_141e00290* obj = mem ? new (mem) RpfaElem_141e00290() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e003f0 { unsigned char data[0x68]; RpfaElem_141e003f0(); };
struct Rpfa_141e003f0 {
    RpfaElem_141e003f0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e003f0* Add();
};
RpfaElem_141e003f0* Rpfa_141e003f0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e003f0), 0xbu, "D:\\rpfa_141e003f0.h", rpfa_fnv1a("D:\\rpfa_141e003f0.h"), 364);
    RpfaElem_141e003f0* obj = mem ? new (mem) RpfaElem_141e003f0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e004a0 { unsigned char data[0x30]; RpfaElem_141e004a0(); };
struct Rpfa_141e004a0 {
    RpfaElem_141e004a0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e004a0* Add();
};
RpfaElem_141e004a0* Rpfa_141e004a0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e004a0), 0xbu, "D:\\rpfa_141e004a0.h", rpfa_fnv1a("D:\\rpfa_141e004a0.h"), 364);
    RpfaElem_141e004a0* obj = mem ? new (mem) RpfaElem_141e004a0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e5bb30 { unsigned char data[0x28]; RpfaElem_141e5bb30(); };
struct Rpfa_141e5bb30 {
    RpfaElem_141e5bb30** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e5bb30* Add();
};
RpfaElem_141e5bb30* Rpfa_141e5bb30::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e5bb30), 0xbu, "D:\\rpfa_141e5bb30.h", rpfa_fnv1a("D:\\rpfa_141e5bb30.h"), 364);
    RpfaElem_141e5bb30* obj = mem ? new (mem) RpfaElem_141e5bb30() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e6d4a0 { unsigned char data[0x30]; RpfaElem_141e6d4a0(); };
struct Rpfa_141e6d4a0 {
    RpfaElem_141e6d4a0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e6d4a0* Add();
};
RpfaElem_141e6d4a0* Rpfa_141e6d4a0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e6d4a0), 0xbu, "D:\\rpfa_141e6d4a0.h", rpfa_fnv1a("D:\\rpfa_141e6d4a0.h"), 364);
    RpfaElem_141e6d4a0* obj = mem ? new (mem) RpfaElem_141e6d4a0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e6d570 { unsigned char data[0x30]; RpfaElem_141e6d570(); };
struct Rpfa_141e6d570 {
    RpfaElem_141e6d570** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e6d570* Add();
};
RpfaElem_141e6d570* Rpfa_141e6d570::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e6d570), 0xbu, "D:\\rpfa_141e6d570.h", rpfa_fnv1a("D:\\rpfa_141e6d570.h"), 364);
    RpfaElem_141e6d570* obj = mem ? new (mem) RpfaElem_141e6d570() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141e6d640 { unsigned char data[0x20]; RpfaElem_141e6d640(); };
struct Rpfa_141e6d640 {
    RpfaElem_141e6d640** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141e6d640* Add();
};
RpfaElem_141e6d640* Rpfa_141e6d640::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141e6d640), 0xbu, "D:\\rpfa_141e6d640.h", rpfa_fnv1a("D:\\rpfa_141e6d640.h"), 364);
    RpfaElem_141e6d640* obj = mem ? new (mem) RpfaElem_141e6d640() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141ea8a50 { unsigned char data[0x68]; RpfaElem_141ea8a50(); };
struct Rpfa_141ea8a50 {
    RpfaElem_141ea8a50** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141ea8a50* Add();
};
RpfaElem_141ea8a50* Rpfa_141ea8a50::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141ea8a50), 0xbu, "D:\\rpfa_141ea8a50.h", rpfa_fnv1a("D:\\rpfa_141ea8a50.h"), 364);
    RpfaElem_141ea8a50* obj = mem ? new (mem) RpfaElem_141ea8a50() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141ea8b40 { unsigned char data[0x78]; RpfaElem_141ea8b40(); };
struct Rpfa_141ea8b40 {
    RpfaElem_141ea8b40** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141ea8b40* Add();
};
RpfaElem_141ea8b40* Rpfa_141ea8b40::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141ea8b40), 0xbu, "D:\\rpfa_141ea8b40.h", rpfa_fnv1a("D:\\rpfa_141ea8b40.h"), 364);
    RpfaElem_141ea8b40* obj = mem ? new (mem) RpfaElem_141ea8b40() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141ea8cc0 { unsigned char data[0x50]; RpfaElem_141ea8cc0(); };
struct Rpfa_141ea8cc0 {
    RpfaElem_141ea8cc0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141ea8cc0* Add();
};
RpfaElem_141ea8cc0* Rpfa_141ea8cc0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141ea8cc0), 0xbu, "D:\\rpfa_141ea8cc0.h", rpfa_fnv1a("D:\\rpfa_141ea8cc0.h"), 364);
    RpfaElem_141ea8cc0* obj = mem ? new (mem) RpfaElem_141ea8cc0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141ed0960 { unsigned char data[0x50]; RpfaElem_141ed0960(); };
struct Rpfa_141ed0960 {
    RpfaElem_141ed0960** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141ed0960* Add();
};
RpfaElem_141ed0960* Rpfa_141ed0960::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141ed0960), 0xbu, "D:\\rpfa_141ed0960.h", rpfa_fnv1a("D:\\rpfa_141ed0960.h"), 364);
    RpfaElem_141ed0960* obj = mem ? new (mem) RpfaElem_141ed0960() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141ee2d90 { unsigned char data[0x28]; RpfaElem_141ee2d90(); };
struct Rpfa_141ee2d90 {
    RpfaElem_141ee2d90** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141ee2d90* Add();
};
RpfaElem_141ee2d90* Rpfa_141ee2d90::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141ee2d90), 0xbu, "D:\\rpfa_141ee2d90.h", rpfa_fnv1a("D:\\rpfa_141ee2d90.h"), 364);
    RpfaElem_141ee2d90* obj = mem ? new (mem) RpfaElem_141ee2d90() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141ef3540 { unsigned char data[0x28]; RpfaElem_141ef3540(); };
struct Rpfa_141ef3540 {
    RpfaElem_141ef3540** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141ef3540* Add();
};
RpfaElem_141ef3540* Rpfa_141ef3540::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141ef3540), 0xbu, "D:\\rpfa_141ef3540.h", rpfa_fnv1a("D:\\rpfa_141ef3540.h"), 364);
    RpfaElem_141ef3540* obj = mem ? new (mem) RpfaElem_141ef3540() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141f20740 { unsigned char data[0x20]; RpfaElem_141f20740(); };
struct Rpfa_141f20740 {
    RpfaElem_141f20740** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141f20740* Add();
};
RpfaElem_141f20740* Rpfa_141f20740::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141f20740), 0xbu, "D:\\rpfa_141f20740.h", rpfa_fnv1a("D:\\rpfa_141f20740.h"), 364);
    RpfaElem_141f20740* obj = mem ? new (mem) RpfaElem_141f20740() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141f20810 { unsigned char data[0x30]; RpfaElem_141f20810(); };
struct Rpfa_141f20810 {
    RpfaElem_141f20810** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141f20810* Add();
};
RpfaElem_141f20810* Rpfa_141f20810::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141f20810), 0xbu, "D:\\rpfa_141f20810.h", rpfa_fnv1a("D:\\rpfa_141f20810.h"), 364);
    RpfaElem_141f20810* obj = mem ? new (mem) RpfaElem_141f20810() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141f39f20 { unsigned char data[0x28]; RpfaElem_141f39f20(); };
struct Rpfa_141f39f20 {
    RpfaElem_141f39f20** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141f39f20* Add();
};
RpfaElem_141f39f20* Rpfa_141f39f20::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141f39f20), 0xbu, "D:\\rpfa_141f39f20.h", rpfa_fnv1a("D:\\rpfa_141f39f20.h"), 364);
    RpfaElem_141f39f20* obj = mem ? new (mem) RpfaElem_141f39f20() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141f5cf50 { unsigned char data[0x28]; RpfaElem_141f5cf50(); };
struct Rpfa_141f5cf50 {
    RpfaElem_141f5cf50** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141f5cf50* Add();
};
RpfaElem_141f5cf50* Rpfa_141f5cf50::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141f5cf50), 0xbu, "D:\\rpfa_141f5cf50.h", rpfa_fnv1a("D:\\rpfa_141f5cf50.h"), 364);
    RpfaElem_141f5cf50* obj = mem ? new (mem) RpfaElem_141f5cf50() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141f5d020 { unsigned char data[0x60]; RpfaElem_141f5d020(); };
struct Rpfa_141f5d020 {
    RpfaElem_141f5d020** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141f5d020* Add();
};
RpfaElem_141f5d020* Rpfa_141f5d020::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141f5d020), 0xbu, "D:\\rpfa_141f5d020.h", rpfa_fnv1a("D:\\rpfa_141f5d020.h"), 364);
    RpfaElem_141f5d020* obj = mem ? new (mem) RpfaElem_141f5d020() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_141f751a0 { unsigned char data[0x28]; RpfaElem_141f751a0(); };
struct Rpfa_141f751a0 {
    RpfaElem_141f751a0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_141f751a0* Add();
};
RpfaElem_141f751a0* Rpfa_141f751a0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_141f751a0), 0xbu, "D:\\rpfa_141f751a0.h", rpfa_fnv1a("D:\\rpfa_141f751a0.h"), 364);
    RpfaElem_141f751a0* obj = mem ? new (mem) RpfaElem_141f751a0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_1421ee210 { unsigned char data[0xb8]; RpfaElem_1421ee210(); };
struct Rpfa_1421ee210 {
    RpfaElem_1421ee210** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_1421ee210* Add();
};
RpfaElem_1421ee210* Rpfa_1421ee210::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_1421ee210), 0xbu, "D:\\rpfa_1421ee210.h", rpfa_fnv1a("D:\\rpfa_1421ee210.h"), 364);
    RpfaElem_1421ee210* obj = mem ? new (mem) RpfaElem_1421ee210() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_1421ee2c0 { unsigned char data[0x40]; RpfaElem_1421ee2c0(); };
struct Rpfa_1421ee2c0 {
    RpfaElem_1421ee2c0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_1421ee2c0* Add();
};
RpfaElem_1421ee2c0* Rpfa_1421ee2c0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_1421ee2c0), 0xbu, "D:\\rpfa_1421ee2c0.h", rpfa_fnv1a("D:\\rpfa_1421ee2c0.h"), 364);
    RpfaElem_1421ee2c0* obj = mem ? new (mem) RpfaElem_1421ee2c0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_1421ee370 { unsigned char data[0x50]; RpfaElem_1421ee370(); };
struct Rpfa_1421ee370 {
    RpfaElem_1421ee370** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_1421ee370* Add();
};
RpfaElem_1421ee370* Rpfa_1421ee370::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_1421ee370), 0xbu, "D:\\rpfa_1421ee370.h", rpfa_fnv1a("D:\\rpfa_1421ee370.h"), 364);
    RpfaElem_1421ee370* obj = mem ? new (mem) RpfaElem_1421ee370() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_142233ba0 { unsigned char data[0x58]; RpfaElem_142233ba0(); };
struct Rpfa_142233ba0 {
    RpfaElem_142233ba0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_142233ba0* Add();
};
RpfaElem_142233ba0* Rpfa_142233ba0::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_142233ba0), 0xbu, "D:\\rpfa_142233ba0.h", rpfa_fnv1a("D:\\rpfa_142233ba0.h"), 364);
    RpfaElem_142233ba0* obj = mem ? new (mem) RpfaElem_142233ba0() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_142233c80 { unsigned char data[0x60]; RpfaElem_142233c80(); };
struct Rpfa_142233c80 {
    RpfaElem_142233c80** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_142233c80* Add();
};
RpfaElem_142233c80* Rpfa_142233c80::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_142233c80), 0xbu, "D:\\rpfa_142233c80.h", rpfa_fnv1a("D:\\rpfa_142233c80.h"), 364);
    RpfaElem_142233c80* obj = mem ? new (mem) RpfaElem_142233c80() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
struct RpfaElem_142233d60 { unsigned char data[0x28]; RpfaElem_142233d60(); };
struct Rpfa_142233d60 {
    RpfaElem_142233d60** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    RpfaElem_142233d60* Add();
};
RpfaElem_142233d60* Rpfa_142233d60::Add() {
    if (current_size < allocated_size) return elements[current_size++];
    if (allocated_size == total_size) Reserve(total_size + 1);
    void* mem = rpfa_alloc(sizeof(RpfaElem_142233d60), 0xbu, "D:\\rpfa_142233d60.h", rpfa_fnv1a("D:\\rpfa_142233d60.h"), 364);
    RpfaElem_142233d60* obj = mem ? new (mem) RpfaElem_142233d60() : nullptr;
    ++allocated_size;
    elements[current_size++] = obj;
    return obj;
}
} // namespace wow
