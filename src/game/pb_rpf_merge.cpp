// Auto-matched protobuf RepeatedPtrField<T>::MergeFrom clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern const char k_rpf_msg[];
extern void* rpf_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);
static __forceinline unsigned int rpf_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct RpfLogMessage {
    unsigned char buf[0x40];
    RpfLogMessage(int level, const char* file, int line);
    ~RpfLogMessage();
    RpfLogMessage& operator<<(const char* s);
};
struct RpfLogFinisher { void operator=(RpfLogMessage& msg); };
struct RpfElem_14191b7e0 {
    unsigned char data[0x28];
    RpfElem_14191b7e0();
    void MergeFrom(const RpfElem_14191b7e0& o);
};
struct Rpf_14191b7e0 {
    RpfElem_14191b7e0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_14191b7e0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_14191b7e0), 0xbu, "D:\\rpf_14191b7e0.h", rpf_fnv1a("D:\\rpf_14191b7e0.h"), 364);
        RpfElem_14191b7e0* obj = mem ? new (mem) RpfElem_14191b7e0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_14191b7e0& other);
};
void Rpf_14191b7e0::MergeFrom(const Rpf_14191b7e0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_14191b7e0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_14191b7e0* dst = Add();
        const RpfElem_14191b7e0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141bc1780 {
    unsigned char data[0x50];
    RpfElem_141bc1780();
    void MergeFrom(const RpfElem_141bc1780& o);
};
struct Rpf_141bc1780 {
    RpfElem_141bc1780** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141bc1780* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141bc1780), 0xbu, "D:\\rpf_141bc1780.h", rpf_fnv1a("D:\\rpf_141bc1780.h"), 364);
        RpfElem_141bc1780* obj = mem ? new (mem) RpfElem_141bc1780() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141bc1780& other);
};
void Rpf_141bc1780::MergeFrom(const Rpf_141bc1780& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141bc1780.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141bc1780* dst = Add();
        const RpfElem_141bc1780& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141bf1fa0 {
    unsigned char data[0x28];
    RpfElem_141bf1fa0();
    void MergeFrom(const RpfElem_141bf1fa0& o);
};
struct Rpf_141bf1fa0 {
    RpfElem_141bf1fa0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141bf1fa0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141bf1fa0), 0xbu, "D:\\rpf_141bf1fa0.h", rpf_fnv1a("D:\\rpf_141bf1fa0.h"), 364);
        RpfElem_141bf1fa0* obj = mem ? new (mem) RpfElem_141bf1fa0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141bf1fa0& other);
};
void Rpf_141bf1fa0::MergeFrom(const Rpf_141bf1fa0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141bf1fa0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141bf1fa0* dst = Add();
        const RpfElem_141bf1fa0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141dc62a0 {
    unsigned char data[0x28];
    RpfElem_141dc62a0();
    void MergeFrom(const RpfElem_141dc62a0& o);
};
struct Rpf_141dc62a0 {
    RpfElem_141dc62a0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141dc62a0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141dc62a0), 0xbu, "D:\\rpf_141dc62a0.h", rpf_fnv1a("D:\\rpf_141dc62a0.h"), 364);
        RpfElem_141dc62a0* obj = mem ? new (mem) RpfElem_141dc62a0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141dc62a0& other);
};
void Rpf_141dc62a0::MergeFrom(const Rpf_141dc62a0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141dc62a0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141dc62a0* dst = Add();
        const RpfElem_141dc62a0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141dd76e0 {
    unsigned char data[0x28];
    RpfElem_141dd76e0();
    void MergeFrom(const RpfElem_141dd76e0& o);
};
struct Rpf_141dd76e0 {
    RpfElem_141dd76e0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141dd76e0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141dd76e0), 0xbu, "D:\\rpf_141dd76e0.h", rpf_fnv1a("D:\\rpf_141dd76e0.h"), 364);
        RpfElem_141dd76e0* obj = mem ? new (mem) RpfElem_141dd76e0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141dd76e0& other);
};
void Rpf_141dd76e0::MergeFrom(const Rpf_141dd76e0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141dd76e0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141dd76e0* dst = Add();
        const RpfElem_141dd76e0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141df0cc0 {
    unsigned char data[0x70];
    RpfElem_141df0cc0();
    void MergeFrom(const RpfElem_141df0cc0& o);
};
struct Rpf_141df0cc0 {
    RpfElem_141df0cc0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141df0cc0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141df0cc0), 0xbu, "D:\\rpf_141df0cc0.h", rpf_fnv1a("D:\\rpf_141df0cc0.h"), 364);
        RpfElem_141df0cc0* obj = mem ? new (mem) RpfElem_141df0cc0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141df0cc0& other);
};
void Rpf_141df0cc0::MergeFrom(const Rpf_141df0cc0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141df0cc0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141df0cc0* dst = Add();
        const RpfElem_141df0cc0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e00550 {
    unsigned char data[0x58];
    RpfElem_141e00550();
    void MergeFrom(const RpfElem_141e00550& o);
};
struct Rpf_141e00550 {
    RpfElem_141e00550** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e00550* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e00550), 0xbu, "D:\\rpf_141e00550.h", rpf_fnv1a("D:\\rpf_141e00550.h"), 364);
        RpfElem_141e00550* obj = mem ? new (mem) RpfElem_141e00550() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e00550& other);
};
void Rpf_141e00550::MergeFrom(const Rpf_141e00550& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e00550.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e00550* dst = Add();
        const RpfElem_141e00550& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e006c0 {
    unsigned char data[0x68];
    RpfElem_141e006c0();
    void MergeFrom(const RpfElem_141e006c0& o);
};
struct Rpf_141e006c0 {
    RpfElem_141e006c0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e006c0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e006c0), 0xbu, "D:\\rpf_141e006c0.h", rpf_fnv1a("D:\\rpf_141e006c0.h"), 364);
        RpfElem_141e006c0* obj = mem ? new (mem) RpfElem_141e006c0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e006c0& other);
};
void Rpf_141e006c0::MergeFrom(const Rpf_141e006c0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e006c0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e006c0* dst = Add();
        const RpfElem_141e006c0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e00830 {
    unsigned char data[0x68];
    RpfElem_141e00830();
    void MergeFrom(const RpfElem_141e00830& o);
};
struct Rpf_141e00830 {
    RpfElem_141e00830** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e00830* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e00830), 0xbu, "D:\\rpf_141e00830.h", rpf_fnv1a("D:\\rpf_141e00830.h"), 364);
        RpfElem_141e00830* obj = mem ? new (mem) RpfElem_141e00830() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e00830& other);
};
void Rpf_141e00830::MergeFrom(const Rpf_141e00830& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e00830.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e00830* dst = Add();
        const RpfElem_141e00830& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e00c80 {
    unsigned char data[0x30];
    RpfElem_141e00c80();
    void MergeFrom(const RpfElem_141e00c80& o);
};
struct Rpf_141e00c80 {
    RpfElem_141e00c80** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e00c80* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e00c80), 0xbu, "D:\\rpf_141e00c80.h", rpf_fnv1a("D:\\rpf_141e00c80.h"), 364);
        RpfElem_141e00c80* obj = mem ? new (mem) RpfElem_141e00c80() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e00c80& other);
};
void Rpf_141e00c80::MergeFrom(const Rpf_141e00c80& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e00c80.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e00c80* dst = Add();
        const RpfElem_141e00c80& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e3e0f0 {
    unsigned char data[0x28];
    RpfElem_141e3e0f0();
    void MergeFrom(const RpfElem_141e3e0f0& o);
};
struct Rpf_141e3e0f0 {
    RpfElem_141e3e0f0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e3e0f0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e3e0f0), 0xbu, "D:\\rpf_141e3e0f0.h", rpf_fnv1a("D:\\rpf_141e3e0f0.h"), 364);
        RpfElem_141e3e0f0* obj = mem ? new (mem) RpfElem_141e3e0f0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e3e0f0& other);
};
void Rpf_141e3e0f0::MergeFrom(const Rpf_141e3e0f0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e3e0f0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e3e0f0* dst = Add();
        const RpfElem_141e3e0f0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e5bc00 {
    unsigned char data[0x28];
    RpfElem_141e5bc00();
    void MergeFrom(const RpfElem_141e5bc00& o);
};
struct Rpf_141e5bc00 {
    RpfElem_141e5bc00** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e5bc00* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e5bc00), 0xbu, "D:\\rpf_141e5bc00.h", rpf_fnv1a("D:\\rpf_141e5bc00.h"), 364);
        RpfElem_141e5bc00* obj = mem ? new (mem) RpfElem_141e5bc00() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e5bc00& other);
};
void Rpf_141e5bc00::MergeFrom(const Rpf_141e5bc00& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e5bc00.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e5bc00* dst = Add();
        const RpfElem_141e5bc00& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e5bd70 {
    unsigned char data[0x30];
    RpfElem_141e5bd70();
    void MergeFrom(const RpfElem_141e5bd70& o);
};
struct Rpf_141e5bd70 {
    RpfElem_141e5bd70** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e5bd70* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e5bd70), 0xbu, "D:\\rpf_141e5bd70.h", rpf_fnv1a("D:\\rpf_141e5bd70.h"), 364);
        RpfElem_141e5bd70* obj = mem ? new (mem) RpfElem_141e5bd70() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e5bd70& other);
};
void Rpf_141e5bd70::MergeFrom(const Rpf_141e5bd70& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e5bd70.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e5bd70* dst = Add();
        const RpfElem_141e5bd70& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e78410 {
    unsigned char data[0x28];
    RpfElem_141e78410();
    void MergeFrom(const RpfElem_141e78410& o);
};
struct Rpf_141e78410 {
    RpfElem_141e78410** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e78410* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e78410), 0xbu, "D:\\rpf_141e78410.h", rpf_fnv1a("D:\\rpf_141e78410.h"), 364);
        RpfElem_141e78410* obj = mem ? new (mem) RpfElem_141e78410() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e78410& other);
};
void Rpf_141e78410::MergeFrom(const Rpf_141e78410& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e78410.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e78410* dst = Add();
        const RpfElem_141e78410& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e78580 {
    unsigned char data[0x50];
    RpfElem_141e78580();
    void MergeFrom(const RpfElem_141e78580& o);
};
struct Rpf_141e78580 {
    RpfElem_141e78580** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e78580* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e78580), 0xbu, "D:\\rpf_141e78580.h", rpf_fnv1a("D:\\rpf_141e78580.h"), 364);
        RpfElem_141e78580* obj = mem ? new (mem) RpfElem_141e78580() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e78580& other);
};
void Rpf_141e78580::MergeFrom(const Rpf_141e78580& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e78580.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e78580* dst = Add();
        const RpfElem_141e78580& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e786f0 {
    unsigned char data[0x38];
    RpfElem_141e786f0();
    void MergeFrom(const RpfElem_141e786f0& o);
};
struct Rpf_141e786f0 {
    RpfElem_141e786f0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e786f0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e786f0), 0xbu, "D:\\rpf_141e786f0.h", rpf_fnv1a("D:\\rpf_141e786f0.h"), 364);
        RpfElem_141e786f0* obj = mem ? new (mem) RpfElem_141e786f0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e786f0& other);
};
void Rpf_141e786f0::MergeFrom(const Rpf_141e786f0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e786f0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e786f0* dst = Add();
        const RpfElem_141e786f0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e78860 {
    unsigned char data[0x28];
    RpfElem_141e78860();
    void MergeFrom(const RpfElem_141e78860& o);
};
struct Rpf_141e78860 {
    RpfElem_141e78860** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e78860* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e78860), 0xbu, "D:\\rpf_141e78860.h", rpf_fnv1a("D:\\rpf_141e78860.h"), 364);
        RpfElem_141e78860* obj = mem ? new (mem) RpfElem_141e78860() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e78860& other);
};
void Rpf_141e78860::MergeFrom(const Rpf_141e78860& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e78860.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e78860* dst = Add();
        const RpfElem_141e78860& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e789d0 {
    unsigned char data[0x30];
    RpfElem_141e789d0();
    void MergeFrom(const RpfElem_141e789d0& o);
};
struct Rpf_141e789d0 {
    RpfElem_141e789d0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e789d0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e789d0), 0xbu, "D:\\rpf_141e789d0.h", rpf_fnv1a("D:\\rpf_141e789d0.h"), 364);
        RpfElem_141e789d0* obj = mem ? new (mem) RpfElem_141e789d0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e789d0& other);
};
void Rpf_141e789d0::MergeFrom(const Rpf_141e789d0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e789d0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e789d0* dst = Add();
        const RpfElem_141e789d0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e78b40 {
    unsigned char data[0x30];
    RpfElem_141e78b40();
    void MergeFrom(const RpfElem_141e78b40& o);
};
struct Rpf_141e78b40 {
    RpfElem_141e78b40** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e78b40* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e78b40), 0xbu, "D:\\rpf_141e78b40.h", rpf_fnv1a("D:\\rpf_141e78b40.h"), 364);
        RpfElem_141e78b40* obj = mem ? new (mem) RpfElem_141e78b40() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e78b40& other);
};
void Rpf_141e78b40::MergeFrom(const Rpf_141e78b40& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e78b40.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e78b40* dst = Add();
        const RpfElem_141e78b40& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e8abb0 {
    unsigned char data[0x58];
    RpfElem_141e8abb0();
    void MergeFrom(const RpfElem_141e8abb0& o);
};
struct Rpf_141e8abb0 {
    RpfElem_141e8abb0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e8abb0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e8abb0), 0xbu, "D:\\rpf_141e8abb0.h", rpf_fnv1a("D:\\rpf_141e8abb0.h"), 364);
        RpfElem_141e8abb0* obj = mem ? new (mem) RpfElem_141e8abb0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e8abb0& other);
};
void Rpf_141e8abb0::MergeFrom(const Rpf_141e8abb0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e8abb0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e8abb0* dst = Add();
        const RpfElem_141e8abb0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141e8ad20 {
    unsigned char data[0x28];
    RpfElem_141e8ad20();
    void MergeFrom(const RpfElem_141e8ad20& o);
};
struct Rpf_141e8ad20 {
    RpfElem_141e8ad20** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141e8ad20* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141e8ad20), 0xbu, "D:\\rpf_141e8ad20.h", rpf_fnv1a("D:\\rpf_141e8ad20.h"), 364);
        RpfElem_141e8ad20* obj = mem ? new (mem) RpfElem_141e8ad20() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141e8ad20& other);
};
void Rpf_141e8ad20::MergeFrom(const Rpf_141e8ad20& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141e8ad20.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141e8ad20* dst = Add();
        const RpfElem_141e8ad20& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141eb5f00 {
    unsigned char data[0x30];
    RpfElem_141eb5f00();
    void MergeFrom(const RpfElem_141eb5f00& o);
};
struct Rpf_141eb5f00 {
    RpfElem_141eb5f00** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141eb5f00* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141eb5f00), 0xbu, "D:\\rpf_141eb5f00.h", rpf_fnv1a("D:\\rpf_141eb5f00.h"), 364);
        RpfElem_141eb5f00* obj = mem ? new (mem) RpfElem_141eb5f00() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141eb5f00& other);
};
void Rpf_141eb5f00::MergeFrom(const Rpf_141eb5f00& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141eb5f00.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141eb5f00* dst = Add();
        const RpfElem_141eb5f00& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141eb6070 {
    unsigned char data[0x50];
    RpfElem_141eb6070();
    void MergeFrom(const RpfElem_141eb6070& o);
};
struct Rpf_141eb6070 {
    RpfElem_141eb6070** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141eb6070* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141eb6070), 0xbu, "D:\\rpf_141eb6070.h", rpf_fnv1a("D:\\rpf_141eb6070.h"), 364);
        RpfElem_141eb6070* obj = mem ? new (mem) RpfElem_141eb6070() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141eb6070& other);
};
void Rpf_141eb6070::MergeFrom(const Rpf_141eb6070& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141eb6070.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141eb6070* dst = Add();
        const RpfElem_141eb6070& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141ed0a10 {
    unsigned char data[0x50];
    RpfElem_141ed0a10();
    void MergeFrom(const RpfElem_141ed0a10& o);
};
struct Rpf_141ed0a10 {
    RpfElem_141ed0a10** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141ed0a10* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141ed0a10), 0xbu, "D:\\rpf_141ed0a10.h", rpf_fnv1a("D:\\rpf_141ed0a10.h"), 364);
        RpfElem_141ed0a10* obj = mem ? new (mem) RpfElem_141ed0a10() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141ed0a10& other);
};
void Rpf_141ed0a10::MergeFrom(const Rpf_141ed0a10& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141ed0a10.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141ed0a10* dst = Add();
        const RpfElem_141ed0a10& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141edf5e0 {
    unsigned char data[0x38];
    RpfElem_141edf5e0();
    void MergeFrom(const RpfElem_141edf5e0& o);
};
struct Rpf_141edf5e0 {
    RpfElem_141edf5e0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141edf5e0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141edf5e0), 0xbu, "D:\\rpf_141edf5e0.h", rpf_fnv1a("D:\\rpf_141edf5e0.h"), 364);
        RpfElem_141edf5e0* obj = mem ? new (mem) RpfElem_141edf5e0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141edf5e0& other);
};
void Rpf_141edf5e0::MergeFrom(const Rpf_141edf5e0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141edf5e0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141edf5e0* dst = Add();
        const RpfElem_141edf5e0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141ee7f90 {
    unsigned char data[0x40];
    RpfElem_141ee7f90();
    void MergeFrom(const RpfElem_141ee7f90& o);
};
struct Rpf_141ee7f90 {
    RpfElem_141ee7f90** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141ee7f90* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141ee7f90), 0xbu, "D:\\rpf_141ee7f90.h", rpf_fnv1a("D:\\rpf_141ee7f90.h"), 364);
        RpfElem_141ee7f90* obj = mem ? new (mem) RpfElem_141ee7f90() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141ee7f90& other);
};
void Rpf_141ee7f90::MergeFrom(const Rpf_141ee7f90& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141ee7f90.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141ee7f90* dst = Add();
        const RpfElem_141ee7f90& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141ee8100 {
    unsigned char data[0x50];
    RpfElem_141ee8100();
    void MergeFrom(const RpfElem_141ee8100& o);
};
struct Rpf_141ee8100 {
    RpfElem_141ee8100** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141ee8100* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141ee8100), 0xbu, "D:\\rpf_141ee8100.h", rpf_fnv1a("D:\\rpf_141ee8100.h"), 364);
        RpfElem_141ee8100* obj = mem ? new (mem) RpfElem_141ee8100() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141ee8100& other);
};
void Rpf_141ee8100::MergeFrom(const Rpf_141ee8100& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141ee8100.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141ee8100* dst = Add();
        const RpfElem_141ee8100& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141f075f0 {
    unsigned char data[0x60];
    RpfElem_141f075f0();
    void MergeFrom(const RpfElem_141f075f0& o);
};
struct Rpf_141f075f0 {
    RpfElem_141f075f0** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141f075f0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141f075f0), 0xbu, "D:\\rpf_141f075f0.h", rpf_fnv1a("D:\\rpf_141f075f0.h"), 364);
        RpfElem_141f075f0* obj = mem ? new (mem) RpfElem_141f075f0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141f075f0& other);
};
void Rpf_141f075f0::MergeFrom(const Rpf_141f075f0& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141f075f0.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141f075f0* dst = Add();
        const RpfElem_141f075f0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_141f20a70 {
    unsigned char data[0x30];
    RpfElem_141f20a70();
    void MergeFrom(const RpfElem_141f20a70& o);
};
struct Rpf_141f20a70 {
    RpfElem_141f20a70** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_141f20a70* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_141f20a70), 0xbu, "D:\\rpf_141f20a70.h", rpf_fnv1a("D:\\rpf_141f20a70.h"), 364);
        RpfElem_141f20a70* obj = mem ? new (mem) RpfElem_141f20a70() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_141f20a70& other);
};
void Rpf_141f20a70::MergeFrom(const Rpf_141f20a70& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_141f20a70.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_141f20a70* dst = Add();
        const RpfElem_141f20a70& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_142233e30 {
    unsigned char data[0xb8];
    RpfElem_142233e30();
    void MergeFrom(const RpfElem_142233e30& o);
};
struct Rpf_142233e30 {
    RpfElem_142233e30** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_142233e30* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_142233e30), 0xbu, "D:\\rpf_142233e30.h", rpf_fnv1a("D:\\rpf_142233e30.h"), 364);
        RpfElem_142233e30* obj = mem ? new (mem) RpfElem_142233e30() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_142233e30& other);
};
void Rpf_142233e30::MergeFrom(const Rpf_142233e30& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_142233e30.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_142233e30* dst = Add();
        const RpfElem_142233e30& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct RpfElem_142234650 {
    unsigned char data[0xd0];
    RpfElem_142234650();
    void MergeFrom(const RpfElem_142234650& o);
};
struct Rpf_142234650 {
    RpfElem_142234650** elements;
    int current_size;
    int allocated_size;
    int total_size;
    void Reserve(int new_size);
    __forceinline RpfElem_142234650* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf_alloc(sizeof(RpfElem_142234650), 0xbu, "D:\\rpf_142234650.h", rpf_fnv1a("D:\\rpf_142234650.h"), 364);
        RpfElem_142234650* obj = mem ? new (mem) RpfElem_142234650() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf_142234650& other);
};
void Rpf_142234650::MergeFrom(const Rpf_142234650& other) {
    &other != this ? (void)0 : RpfLogFinisher() = RpfLogMessage(3, "D:\\rpf_142234650.h", 931) << k_rpf_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        RpfElem_142234650* dst = Add();
        const RpfElem_142234650& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
} // namespace wow
