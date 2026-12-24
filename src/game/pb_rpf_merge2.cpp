// Auto-matched protobuf RepeatedPtrField<T>::MergeFrom v2 clones (MSVC 14.28.29910)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern const char k_rpf2_msg[];
extern void* rpf2_vtbl;
extern void rpf2_unk_init(void* p);
extern void rpf2_shared_ctor(void* p);
extern void* rpf2_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);
static __forceinline unsigned int rpf2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct Rpf2LogMessage {
    unsigned char buf[0x40];
    Rpf2LogMessage(int level, const char* file, int line);
    ~Rpf2LogMessage();
    Rpf2LogMessage& operator<<(const char* s);
};
struct Rpf2LogFinisher { void operator=(Rpf2LogMessage& msg); };
struct Rpf2Elem_141d9f970 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned int f_20; unsigned char p_24[4];
    __forceinline Rpf2Elem_141d9f970() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_20 = 0; f_18 = 0; }
    void MergeFrom(const Rpf2Elem_141d9f970& o);
};
struct Rpf2_141d9f970 {
    Rpf2Elem_141d9f970** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141d9f970* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141d9f970), 0xbu, "D:\\rpf2_141d9f970.h", rpf2_fnv1a("D:\\rpf2_141d9f970.h"), 364);
        Rpf2Elem_141d9f970* obj = mem ? new (mem) Rpf2Elem_141d9f970() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141d9f970& other);
};
void Rpf2_141d9f970::MergeFrom(const Rpf2_141d9f970& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141d9f970.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141d9f970* dst = Add();
        const Rpf2Elem_141d9f970& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141d9fcd0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20; unsigned int f_28; unsigned char p_2c[4]; unsigned int f_30; unsigned char p_34[4];
    __forceinline Rpf2Elem_141d9fcd0() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_18 = 0; f_20 = 0; f_28 = 0; f_10 = 0; f_30 = 0; }
    void MergeFrom(const Rpf2Elem_141d9fcd0& o);
};
struct Rpf2_141d9fcd0 {
    Rpf2Elem_141d9fcd0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141d9fcd0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141d9fcd0), 0xbu, "D:\\rpf2_141d9fcd0.h", rpf2_fnv1a("D:\\rpf2_141d9fcd0.h"), 364);
        Rpf2Elem_141d9fcd0* obj = mem ? new (mem) Rpf2Elem_141d9fcd0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141d9fcd0& other);
};
void Rpf2_141d9fcd0::MergeFrom(const Rpf2_141d9fcd0& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141d9fcd0.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141d9fcd0* dst = Add();
        const Rpf2Elem_141d9fcd0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141dd7850 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned int f_20; unsigned char p_24[4];
    __forceinline Rpf2Elem_141dd7850() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
    void MergeFrom(const Rpf2Elem_141dd7850& o);
};
struct Rpf2_141dd7850 {
    Rpf2Elem_141dd7850** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141dd7850* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141dd7850), 0xbu, "D:\\rpf2_141dd7850.h", rpf2_fnv1a("D:\\rpf2_141dd7850.h"), 364);
        Rpf2Elem_141dd7850* obj = mem ? new (mem) Rpf2Elem_141dd7850() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141dd7850& other);
};
void Rpf2_141dd7850::MergeFrom(const Rpf2_141dd7850& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141dd7850.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141dd7850* dst = Add();
        const Rpf2Elem_141dd7850& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141df0e30 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20;
    __forceinline Rpf2Elem_141df0e30() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
    void MergeFrom(const Rpf2Elem_141df0e30& o);
};
struct Rpf2_141df0e30 {
    Rpf2Elem_141df0e30** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141df0e30* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141df0e30), 0xbu, "D:\\rpf2_141df0e30.h", rpf2_fnv1a("D:\\rpf2_141df0e30.h"), 364);
        Rpf2Elem_141df0e30* obj = mem ? new (mem) Rpf2Elem_141df0e30() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141df0e30& other);
};
void Rpf2_141df0e30::MergeFrom(const Rpf2_141df0e30& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141df0e30.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141df0e30* dst = Add();
        const Rpf2Elem_141df0e30& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141df0fe0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20;
    __forceinline Rpf2Elem_141df0fe0() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
    void MergeFrom(const Rpf2Elem_141df0fe0& o);
};
struct Rpf2_141df0fe0 {
    Rpf2Elem_141df0fe0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141df0fe0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141df0fe0), 0xbu, "D:\\rpf2_141df0fe0.h", rpf2_fnv1a("D:\\rpf2_141df0fe0.h"), 364);
        Rpf2Elem_141df0fe0* obj = mem ? new (mem) Rpf2Elem_141df0fe0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141df0fe0& other);
};
void Rpf2_141df0fe0::MergeFrom(const Rpf2_141df0fe0& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141df0fe0.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141df0fe0* dst = Add();
        const Rpf2Elem_141df0fe0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141e56e50 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned int f_20; unsigned char p_24[4];
    __forceinline Rpf2Elem_141e56e50() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
    void MergeFrom(const Rpf2Elem_141e56e50& o);
};
struct Rpf2_141e56e50 {
    Rpf2Elem_141e56e50** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141e56e50* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141e56e50), 0xbu, "D:\\rpf2_141e56e50.h", rpf2_fnv1a("D:\\rpf2_141e56e50.h"), 364);
        Rpf2Elem_141e56e50* obj = mem ? new (mem) Rpf2Elem_141e56e50() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141e56e50& other);
};
void Rpf2_141e56e50::MergeFrom(const Rpf2_141e56e50& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141e56e50.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141e56e50* dst = Add();
        const Rpf2Elem_141e56e50& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141e5bee0 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned int f_20; unsigned char p_24[4];
    __forceinline Rpf2Elem_141e5bee0() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
    void MergeFrom(const Rpf2Elem_141e5bee0& o);
};
struct Rpf2_141e5bee0 {
    Rpf2Elem_141e5bee0** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141e5bee0* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141e5bee0), 0xbu, "D:\\rpf2_141e5bee0.h", rpf2_fnv1a("D:\\rpf2_141e5bee0.h"), 364);
        Rpf2Elem_141e5bee0* obj = mem ? new (mem) Rpf2Elem_141e5bee0() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141e5bee0& other);
};
void Rpf2_141e5bee0::MergeFrom(const Rpf2_141e5bee0& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141e5bee0.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141e5bee0* dst = Add();
        const Rpf2Elem_141e5bee0& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
struct Rpf2Elem_141f3a160 {
    void* vtbl; unsigned long long unk;
    unsigned long long f_10; unsigned long long f_18; unsigned long long f_20;
    __forceinline Rpf2Elem_141f3a160() : vtbl(&rpf2_vtbl) { rpf2_unk_init(&unk); f_10 = 0; f_18 = 0; f_20 = 0; }
    void MergeFrom(const Rpf2Elem_141f3a160& o);
};
struct Rpf2_141f3a160 {
    Rpf2Elem_141f3a160** elements; int current_size; int allocated_size; int total_size;
    void Reserve(int new_size);
    __forceinline Rpf2Elem_141f3a160* Add() {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = rpf2_alloc(sizeof(Rpf2Elem_141f3a160), 0xbu, "D:\\rpf2_141f3a160.h", rpf2_fnv1a("D:\\rpf2_141f3a160.h"), 364);
        Rpf2Elem_141f3a160* obj = mem ? new (mem) Rpf2Elem_141f3a160() : nullptr;
        ++allocated_size;
        elements[current_size++] = obj;
        return obj;
    }
    void MergeFrom(const Rpf2_141f3a160& other);
};
void Rpf2_141f3a160::MergeFrom(const Rpf2_141f3a160& other) {
    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage(3, "D:\\rpf2_141f3a160.h", 931) << k_rpf2_msg;
    Reserve(current_size + other.current_size);
    for (int i = 0; i < other.current_size; ++i) {
        Rpf2Elem_141f3a160* dst = Add();
        const Rpf2Elem_141f3a160& src = *other.elements[i];
        dst->MergeFrom(src);
    }
}
} // namespace wow
